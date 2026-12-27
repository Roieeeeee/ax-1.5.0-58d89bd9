// C / non-method helpers around 0x100840000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10084c734..0x100854c78 (8529 insns) ----
uint64_t sub_10084c734(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x550];
    uint64_t r_2a00;
    uint64_t r_2c38;
    uint64_t r_32a0;
    uint64_t r_3758;
    uint64_t r_4014;
    uint64_t r_e250;
    uint64_t r_e574;
    uint64_t r_eb88;
    uint64_t t_13d8;
    uint64_t t_1900;
    uint64_t t_2f88;
    uint64_t t_2fc0;
    uint64_t t_3344;
    uint64_t t_335c;
    uint64_t t_3474;
    uint64_t t_354c;
    uint64_t t_3760;
    uint64_t t_3948;
    uint64_t t_394c;
    uint64_t t_3954;
    uint64_t t_401c;
    uint64_t t_42f0;
    uint64_t t_4684;
    uint64_t t_4718;
    uint64_t t_4770;
    uint64_t t_4b48;
    uint64_t t_4be8;
    uint64_t t_4c5c;
    uint64_t t_c94;
    uint64_t t_e1a0;
    uint64_t t_e220;
    uint64_t t_e4c8;
    uint64_t t_ec50;
    uint64_t t_ec58;
    uint64_t v10_13a8;
    uint64_t v10_160c;
    uint64_t v10_2334;
    uint64_t v10_2ad4;
    uint64_t v10_2adc;
    uint64_t v10_2b90;
    uint64_t v10_2bf0;
    uint64_t v10_2c0c;
    uint64_t v10_3698;
    uint64_t v10_36c4;
    uint64_t v10_4a58;
    uint64_t v10_4aa0;
    uint64_t v10_4b8;
    uint64_t v10_4cc;
    uint64_t v10_6e4;
    uint64_t v10_76c;
    uint64_t v10_df4;
    uint64_t v10_e70c;
    uint64_t v10_e9e8;
    uint64_t v10_fd78;
    uint64_t v11_1484;
    uint64_t v11_14dc;
    uint64_t v11_2be4;
    uint64_t v11_3ef4;
    uint64_t v11_3f4c;
    uint64_t v11_435c;
    uint64_t v11_4360;
    uint64_t v11_e0bc;
    uint64_t v11_ed8c;
    uint64_t v12_3448;
    uint64_t v13_1658;
    uint64_t v13_1664;
    uint64_t v14_2424;
    uint64_t v14_2cfc;
    uint64_t v14_2d10;
    uint64_t v14_2f18;
    uint64_t v14_3540;
    uint64_t v14_3658;
    uint64_t v14_392c;
    uint64_t v14_4008;
    uint64_t v14_4208;
    uint64_t v14_4220;
    uint64_t v14_484c;
    uint64_t v14_ae4;
    uint64_t v14_bb8;
    uint64_t v14_e95c;
    uint64_t v14_fb14;
    uint64_t v14_fccc;
    uint64_t v15_2708;
    uint64_t v15_271c;
    uint64_t v15_43c4;
    uint64_t v15_49f4;
    uint64_t v15_4a10;
    uint64_t v15_e640;
    uint64_t v15_ea60;
    uint64_t v15_eb68;
    uint64_t v20_29bc;
    uint64_t v22_e3c0;
    uint64_t v8_1090;
    uint64_t v8_1134;
    uint64_t v8_11ec;
    uint64_t v8_126c;
    uint64_t v8_12a0;
    uint64_t v8_12cc;
    uint64_t v8_1360;
    uint64_t v8_13ac;
    uint64_t v8_148;
    uint64_t v8_15b0;
    uint64_t v8_16e0;
    uint64_t v8_18d8;
    uint64_t v8_1918;
    uint64_t v8_1970;
    uint64_t v8_19d0;
    uint64_t v8_1aa0;
    uint64_t v8_1aec;
    uint64_t v8_1b18;
    uint64_t v8_1b7c;
    uint64_t v8_1bf8;
    uint64_t v8_1d2c;
    uint64_t v8_1da0;
    uint64_t v8_1dd4;
    uint64_t v8_1e24;
    uint64_t v8_1ec4;
    uint64_t v8_1ef8;
    uint64_t v8_1f14;
    uint64_t v8_1f78;
    uint64_t v8_1fb8;
    uint64_t v8_1fe0;
    uint64_t v8_2040;
    uint64_t v8_2088;
    uint64_t v8_221c;
    uint64_t v8_247c;
    uint64_t v8_2498;
    uint64_t v8_2604;
    uint64_t v8_2620;
    uint64_t v8_2670;
    uint64_t v8_2694;
    uint64_t v8_2844;
    uint64_t v8_28c4;
    uint64_t v8_28e0;
    uint64_t v8_296c;
    uint64_t v8_2a54;
    uint64_t v8_2a80;
    uint64_t v8_2ac8;
    uint64_t v8_2ae0;
    uint64_t v8_2b08;
    uint64_t v8_2dec;
    uint64_t v8_2e18;
    uint64_t v8_3068;
    uint64_t v8_30ec;
    uint64_t v8_3148;
    uint64_t v8_32fc;
    uint64_t v8_3334;
    uint64_t v8_334;
    uint64_t v8_3464;
    uint64_t v8_3598;
    uint64_t v8_3738;
    uint64_t v8_3864;
    uint64_t v8_3890;
    uint64_t v8_38c;
    uint64_t v8_38cc;
    uint64_t v8_3968;
    uint64_t v8_3a0c;
    uint64_t v8_3a5c;
    uint64_t v8_3b0c;
    uint64_t v8_3d54;
    uint64_t v8_40dc;
    uint64_t v8_4158;
    uint64_t v8_4484;
    uint64_t v8_44a0;
    uint64_t v8_45c4;
    uint64_t v8_46d8;
    uint64_t v8_46f8;
    uint64_t v8_4740;
    uint64_t v8_492c;
    uint64_t v8_4ae4;
    uint64_t v8_4b2c;
    uint64_t v8_4b4;
    uint64_t v8_4ba0;
    uint64_t v8_4bc4;
    uint64_t v8_4c6c;
    uint64_t v8_4d0;
    uint64_t v8_4fc;
    uint64_t v8_574;
    uint64_t v8_604;
    uint64_t v8_78;
    uint64_t v8_948;
    uint64_t v8_a30;
    uint64_t v8_d4;
    uint64_t v8_d50;
    uint64_t v8_e1e0;
    uint64_t v8_e328;
    uint64_t v8_e718;
    uint64_t v8_ee40;
    uint64_t v8_efdc;
    uint64_t v8_f0d0;
    uint64_t v8_f174;
    uint64_t v8_f26c;
    uint64_t v8_f2c4;
    uint64_t v8_f4cc;
    uint64_t v8_f54c;
    uint64_t v8_f590;
    uint64_t v8_f5b4;
    uint64_t v8_f648;
    uint64_t v8_f6a0;
    uint64_t v8_f84c;
    uint64_t v8_f9b4;
    uint64_t v8_fa0;
    uint64_t v8_fa1c;
    uint64_t v8_fe34;
    uint64_t v8_ff34;
    uint64_t v9_11e0;
    uint64_t v9_1294;
    uint64_t v9_13a4;
    uint64_t v9_1760;
    uint64_t v9_1964;
    uint64_t v9_1b78;
    uint64_t v9_1d20;
    uint64_t v9_2084;
    uint64_t v9_20c0;
    uint64_t v9_2108;
    uint64_t v9_2130;
    uint64_t v9_2164;
    uint64_t v9_2188;
    uint64_t v9_21c8;
    uint64_t v9_2200;
    uint64_t v9_2508;
    uint64_t v9_2ad0;
    uint64_t v9_2c84;
    uint64_t v9_31bc;
    uint64_t v9_3280;
    uint64_t v9_34e0;
    uint64_t v9_3b00;
    uint64_t v9_3db0;
    uint64_t v9_4070;
    uint64_t v9_445c;
    uint64_t v9_47e0;
    uint64_t v9_489c;
    uint64_t v9_48c8;
    uint64_t v9_4bb8;
    uint64_t v9_4e8;
    uint64_t v9_6c;
    uint64_t v9_6e8;
    uint64_t v9_744;
    uint64_t v9_778;
    uint64_t v9_ed98;
    uint64_t v9_eedc;
    uint64_t v9_f0cc;
    uint64_t v9_f168;
    uint64_t v9_f2b8;
    uint64_t v9_f4c0;
L_10084c734:;
    *(uint64_t *)(frame + 0x2140) = 0x101c29af8;  /* 0x10084c76c */
    *(uint64_t *)(frame + 0x13c) = ((0x7e0d1a34 | ~ (0x73cd5728 & ~ 0x9fb0c144)) & 0x7e3ddeb5 < 0x383e4bc7 ? 1 : 0);  /* 0x10084c7b0 */
    *(uint64_t *)(frame + 0x2130) = 0x101c29b08;  /* 0x10084c7c0 */
    *(uint64_t *)(frame + 0x2120) = 0x101a2a2e0;  /* 0x10084c7cc */
    *(uint64_t *)(frame + 0x11c) = 0x1ea6b;  /* 0x10084c7dc */
    *(uint64_t *)(frame + 0x2110) = 0x101a2a2e0;  /* 0x10084c7e0 */
    *(uint64_t *)(frame + 0x10c) = 0x1ea6c;  /* 0x10084c7e8 */
    *(uint64_t *)(frame + 0x2100) = 0x101c29b18;  /* 0x10084c7f4 */
    *(uint64_t *)(frame + 0x20f0) = 0x101c29b28;  /* 0x10084c800 */
    *(uint64_t *)(frame + 0x20e0) = 0x101a2a2e0;  /* 0x10084c804 */
    *(uint64_t *)(frame + 0xdc) = 0x1ea70;  /* 0x10084c80c */
    *(uint64_t *)(frame + 0x20d0) = 0x101c29b38;  /* 0x10084c818 */
    *(uint64_t *)(frame + 0x20c0) = 0x101c29b48;  /* 0x10084c824 */
    *(uint64_t *)(frame + 0x20b0) = 0x101a2a2e0;  /* 0x10084c838 */
    *(uint64_t *)(frame + 0xac) = 0x1ea73;  /* 0x10084c848 */
    *(uint64_t *)(frame + 0x20a0) = 0x101c29b58;  /* 0x10084c854 */
    *(uint64_t *)(frame + 0x2090) = 0x101c29b68;  /* 0x10084c860 */
    *(uint64_t *)(frame + 0x2080) = 0x101c29b78;  /* 0x10084c86c */
    *(uint64_t *)(frame + 0x2070) = 0x101c29b88;  /* 0x10084c878 */
    *(uint64_t *)(frame + 0x2060) = 0x101a2a2e0;  /* 0x10084c87c */
    *(uint64_t *)(frame + 0x205c) = 0x1ea79;  /* 0x10084c884 */
    *(uint64_t *)(frame + 0x2050) = 0x101c29b98;  /* 0x10084c890 */
    *(uint64_t *)(frame + 0x2040) = 0x101c29ba8;  /* 0x10084c89c */
    *(uint64_t *)(frame + 0x2030) = 0x101a2a2e0;  /* 0x10084c8a0 */
    *(uint64_t *)(frame + 0x202c) = 0x1ea7c;  /* 0x10084c8a8 */
    *(uint64_t *)(frame + 0x2020) = 0x101c29bb8;  /* 0x10084c8b4 */
    *(uint64_t *)(frame + 0x2010) = 0x101c29bc8;  /* 0x10084c8c0 */
    *(uint64_t *)(frame + 0x2000) = 0x101a2a2e0;  /* 0x10084c8c4 */
    *(uint64_t *)(frame + 0x1ffc) = 0x1ea80;  /* 0x10084c8cc */
    *(uint64_t *)(frame + 0x1ff0) = 0x101c29bd8;  /* 0x10084c8d8 */
    *(uint64_t *)(frame + 0x1fe0) = 0x101c29be8;  /* 0x10084c8e4 */
    *(uint64_t *)(frame + 0x1fd0) = 0x101a2a2e0;  /* 0x10084c8e8 */
    *(uint64_t *)(frame + 0x1fcc) = 0x1ea83;  /* 0x10084c8f0 */
    *(uint64_t *)(frame + 0x1fc0) = 0x101c29bf8;  /* 0x10084c8fc */
    *(uint64_t *)(frame + 0x1fb0) = 0x101c29c08;  /* 0x10084c908 */
    *(uint64_t *)(frame + 0x1fa0) = 0x101a2a2e0;  /* 0x10084c90c */
    *(uint64_t *)(frame + 0x1f9c) = 0x1ea87;  /* 0x10084c914 */
    *(uint64_t *)(frame + 0x1f90) = 0x101c29c18;  /* 0x10084c920 */
    *(uint64_t *)(frame + 0x1f80) = 0x101c29c28;  /* 0x10084c92c */
    *(uint64_t *)(frame + 0x1f70) = 0x101a2a2e0;  /* 0x10084c930 */
    *(uint64_t *)(frame + 0x1f6c) = 0x1ea8a;  /* 0x10084c938 */
    *(uint64_t *)(frame + 0x1f60) = 0x101c29c38;  /* 0x10084c944 */
    *(uint64_t *)(frame + 0x1f50) = 0x101c29c48;  /* 0x10084c950 */
    *(uint64_t *)(frame + 0x1f40) = 0x101a2a2e0;  /* 0x10084c954 */
    *(uint64_t *)(frame + 0x1f3c) = 0x1ea8e;  /* 0x10084c95c */
    *(uint64_t *)(frame + 0x1f30) = 0x101a2a2e0;  /* 0x10084c960 */
    *(uint64_t *)(frame + 0x1f2c) = 0x1ea8f;  /* 0x10084c968 */
    *(uint64_t *)(frame + 0x1f20) = 0x101c29c58;  /* 0x10084c974 */
    *(uint64_t *)(frame + 0x1f10) = 0x101c29c68;  /* 0x10084c980 */
    *(uint64_t *)(frame + 0x1f00) = 0x101c29c78;  /* 0x10084c98c */
    *(uint64_t *)(frame + 0x1ef0) = 0x101a2a2e0;  /* 0x10084c990 */
    *(uint64_t *)(frame + 0x1eec) = 0x1ea93;  /* 0x10084c998 */
    *(uint64_t *)(frame + 0x1ee0) = 0x101c29c88;  /* 0x10084c9a4 */
    *(uint64_t *)(frame + 0x1ed0) = 0x101c29c98;  /* 0x10084c9b0 */
    *(uint64_t *)(frame + 0x1ec0) = 0x101a2a2e0;  /* 0x10084c9b4 */
    *(uint64_t *)(frame + 0x1ebc) = 0x1ea96;  /* 0x10084c9bc */
    *(uint64_t *)(frame + 0x1eb0) = 0x101c29ca8;  /* 0x10084c9c8 */
    *(uint64_t *)(frame + 0x1ea0) = 0x101c29cb8;  /* 0x10084c9d4 */
    *(uint64_t *)(frame + 0x1e90) = 0x101a2a2e0;  /* 0x10084c9d8 */
    *(uint64_t *)(frame + 0x1e8c) = 0x1ea99;  /* 0x10084c9e0 */
    *(uint64_t *)(frame + 0x1e80) = 0x101c29cc8;  /* 0x10084c9ec */
    *(uint64_t *)(frame + 0x1e70) = 0x101c29cd8;  /* 0x10084c9f8 */
    *(uint64_t *)(frame + 0x1e60) = 0x101c29ce8;  /* 0x10084ca04 */
    *(uint64_t *)(frame + 0x1e50) = 0x101a2a2e0;  /* 0x10084ca08 */
    *(uint64_t *)(frame + 0x1e4c) = 0x1ea9d;  /* 0x10084ca10 */
    *(uint64_t *)(frame + 0x1e40) = 0x101c29cf8;  /* 0x10084ca1c */
    *(uint64_t *)(frame + 0x1e30) = 0x101c29d08;  /* 0x10084ca28 */
    *(uint64_t *)(frame + 0x1e20) = 0x101a2a2e0;  /* 0x10084ca2c */
    *(uint64_t *)(frame + 0x1e1c) = 0x1eaa0;  /* 0x10084ca34 */
    *(uint64_t *)(frame + 0x1e10) = 0x101a2a2e0;  /* 0x10084ca38 */
    *(uint64_t *)(frame + 0x1e0c) = 0x1ec24;  /* 0x10084ca40 */
    *(uint64_t *)(frame + 0x1e00) = 0x101a2a2e0;  /* 0x10084ca44 */
    *(uint64_t *)(frame + 0x1dfc) = 0x1eaa2;  /* 0x10084ca4c */
    *(uint64_t *)(frame + 0x1df0) = 0x101a2a2e0;  /* 0x10084ca50 */
    *(uint64_t *)(frame + 0x1dec) = 0x1ec21;  /* 0x10084ca58 */
    *(uint64_t *)(frame + 0x1de0) = 0x101a2a2e0;  /* 0x10084ca5c */
    *(uint64_t *)(frame + 0x1ddc) = 0x1eaa4;  /* 0x10084ca64 */
    *(uint64_t *)(frame + 0x1dd0) = 0x101c29d18;  /* 0x10084ca70 */
    *(uint64_t *)(frame + 0x1dc0) = 0x101c29d28;  /* 0x10084ca7c */
    *(uint64_t *)(frame + 0x1db0) = 0x101a2a2e0;  /* 0x10084ca80 */
    *(uint64_t *)(frame + 0x1dac) = 0x1eaa7;  /* 0x10084ca88 */
    *(uint64_t *)(frame + 0x1da0) = 0x101c29d38;  /* 0x10084ca94 */
    *(uint64_t *)(frame + 0x1d90) = 0x101c29d48;  /* 0x10084caa0 */
    *(uint64_t *)(frame + 0x1d80) = 0x101a2a2e0;  /* 0x10084caa4 */
    *(uint64_t *)(frame + 0x1d7c) = 0x1ec21;  /* 0x10084caa8 */
    *(uint64_t *)(frame + 0x1d70) = 0x101a2a2e0;  /* 0x10084caac */
    *(uint64_t *)(frame + 0x1d6c) = 0x1eaab;  /* 0x10084cab4 */
    *(uint64_t *)(frame + 0x1d60) = 0x101a2a2e0;  /* 0x10084cab8 */
    *(uint64_t *)(frame + 0x1d5c) = 0x1ec1e;  /* 0x10084cac0 */
    *(uint64_t *)(frame + 0x1d50) = 0x101a2a2e0;  /* 0x10084cac4 */
    *(uint64_t *)(frame + 0x1d4c) = 0x1eaad;  /* 0x10084cacc */
    *(uint64_t *)(frame + 0x1d40) = 0x101c29d58;  /* 0x10084cae0 */
    *(uint64_t *)(frame + 0x1d30) = 0x101c29d68;  /* 0x10084cae4 */
    *(uint64_t *)(frame + 0x1d20) = 0x101c29d78;  /* 0x10084caf8 */
    *(uint64_t *)(frame + 0x1d10) = 0x101c29d88;  /* 0x10084cafc */
    *(uint64_t *)(frame + 0x1d00) = 0x101a2a2e0;  /* 0x10084cb00 */
    *(uint64_t *)(frame + 0x1cfc) = 0x1eab3;  /* 0x10084cb08 */
    *(uint64_t *)(frame + 0x1cf0) = 0x101a2a2e0;  /* 0x10084cb0c */
    *(uint64_t *)(frame + 0x1cec) = 0x1eab4;  /* 0x10084cb14 */
    *(uint64_t *)(frame + 0x1ce0) = 0x101c29d98;  /* 0x10084cb28 */
    *(uint64_t *)(frame + 0x1cd0) = 0x101c29da8;  /* 0x10084cb2c */
    *(uint64_t *)(frame + 0x1cc0) = 0x101c29db8;  /* 0x10084cb40 */
    *(uint64_t *)(frame + 0x1cb0) = 0x101c29dc8;  /* 0x10084cb44 */
    *(uint64_t *)(frame + 0x1ca0) = 0x101a2a2e0;  /* 0x10084cb48 */
    *(uint64_t *)(frame + 0x1c9c) = 0x1eaba;  /* 0x10084cb50 */
    *(uint64_t *)(frame + 0x1c90) = 0x101a2a2e0;  /* 0x10084cb54 */
    *(uint64_t *)(frame + 0x1c8c) = 0x1eabb;  /* 0x10084cb5c */
    *(uint64_t *)(frame + 0x1c80) = 0x101c29dd8;  /* 0x10084cb70 */
    *(uint64_t *)(frame + 0x1c70) = 0x101c29de8;  /* 0x10084cb74 */
    *(uint64_t *)(frame + 0x1c60) = 0x101c29df8;  /* 0x10084cb88 */
    *(uint64_t *)(frame + 0x1c50) = 0x101c29e08;  /* 0x10084cb8c */
    *(uint64_t *)(frame + 0x1c40) = 0x101c29e18;  /* 0x10084cba0 */
    *(uint64_t *)(frame + 0x1c30) = 0x101c29e28;  /* 0x10084cba4 */
    *(uint64_t *)(frame + 0x1c20) = 0x101c29e38;  /* 0x10084cbb0 */
    *(uint64_t *)(frame + 0x1c10) = 0x101a2a2e0;  /* 0x10084cbb4 */
    *(uint64_t *)(frame + 0x1c0c) = 0x1eac5;  /* 0x10084cbbc */
    *(uint64_t *)(frame + 0x1c00) = 0x101c29e48;  /* 0x10084cbd0 */
    *(uint64_t *)(frame + 0x1bf0) = 0x101c29e58;  /* 0x10084cbd4 */
    *(uint64_t *)(frame + 0x1be0) = 0x101a2a2e0;  /* 0x10084cbd8 */
    *(uint64_t *)(frame + 0x1bdc) = 0x1eac8;  /* 0x10084cbe8 */
    *(uint64_t *)(frame + 0x1bd0) = 0x101c29e68;  /* 0x10084cbec */
    *(uint64_t *)(frame + 0x1bc0) = 0x101c29e78;  /* 0x10084cc00 */
    *(uint64_t *)(frame + 0x1bb0) = 0x101c29e88;  /* 0x10084cc04 */
    *(uint64_t *)(frame + 0x1ba0) = 0x101c29e98;  /* 0x10084cc18 */
    *(uint64_t *)(frame + 0x1b90) = 0x101c29ea8;  /* 0x10084cc1c */
    *(uint64_t *)(frame + 0x1b80) = 0x101a2a2e0;  /* 0x10084cc20 */
    *(uint64_t *)(frame + 0x1b7c) = 0x1eace;  /* 0x10084cc28 */
    *(uint64_t *)(frame + 0x1b70) = 0x101a2a2e0;  /* 0x10084cc2c */
    *(uint64_t *)(frame + 0x1b6c) = 0x1eacf;  /* 0x10084cc34 */
    *(uint64_t *)(frame + 0x1b60) = 0x101c29eb8;  /* 0x10084cc48 */
    *(uint64_t *)(frame + 0x1b50) = 0x101c29ec8;  /* 0x10084cc4c */
    *(uint64_t *)(frame + 0x1b40) = 0x101c29ed8;  /* 0x10084cc60 */
    *(uint64_t *)(frame + 0x1b30) = 0x101c29ee8;  /* 0x10084cc64 */
    *(uint64_t *)(frame + 0x1b20) = 0x101a2a2e0;  /* 0x10084cc68 */
    *(uint64_t *)(frame + 0x1b1c) = 0x1ead5;  /* 0x10084cc78 */
    *(uint64_t *)(frame + 0x1b10) = 0x101c29ef8;  /* 0x10084cc7c */
    *(uint64_t *)(frame + 0x1b00) = 0x101c29f08;  /* 0x10084cc88 */
    *(uint64_t *)(frame + 0x1af0) = 0x101a2a2e0;  /* 0x10084cc8c */
    *(uint64_t *)(frame + 0x1aec) = 0x1ead8;  /* 0x10084cc94 */
    *(uint64_t *)(frame + 0x1ae0) = 0x101c29f18;  /* 0x10084cca8 */
    *(uint64_t *)(frame + 0x1ad0) = 0x101c29f28;  /* 0x10084ccac */
    *(uint64_t *)(frame + 0x1ac0) = 0x101a2a2e0;  /* 0x10084ccb0 */
    *(uint64_t *)(frame + 0x1abc) = 0x1eadd;  /* 0x10084ccc0 */
    *(uint64_t *)(frame + 0x1ab0) = 0x101c29f38;  /* 0x10084ccc4 */
    *(uint64_t *)(frame + 0x1aa0) = 0x101c29f48;  /* 0x10084ccd8 */
    *(uint64_t *)(frame + 0x1a90) = 0x101c29f58;  /* 0x10084ccdc */
    *(uint64_t *)(frame + 0x1a80) = 0x101c29f68;  /* 0x10084ccf0 */
    *(uint64_t *)(frame + 0x1a70) = 0x101c29f78;  /* 0x10084ccf4 */
    *(uint64_t *)(frame + 0x1a60) = 0x101a2a2e0;  /* 0x10084ccf8 */
    *(uint64_t *)(frame + 0x1a5c) = 0x1eae4;  /* 0x10084cd08 */
    *(uint64_t *)(frame + 0x1a50) = 0x101c29f88;  /* 0x10084cd0c */
    *(uint64_t *)(frame + 0x1a40) = 0x101c29f98;  /* 0x10084cd18 */
    *(uint64_t *)(frame + 0x1a30) = 0x101a2a2e0;  /* 0x10084cd1c */
    *(uint64_t *)(frame + 0x1a2c) = 0x1eae7;  /* 0x10084cd24 */
    *(uint64_t *)(frame + 0x1a20) = 0x101a2a2e0;  /* 0x10084cd28 */
    *(uint64_t *)(frame + 0x1a1c) = 0x1eae8;  /* 0x10084cd38 */
    *(uint64_t *)(frame + 0x1a10) = 0x101c29fa8;  /* 0x10084cd3c */
    *(uint64_t *)(frame + 0x1a00) = 0x101c29fb8;  /* 0x10084cd50 */
    *(uint64_t *)(frame + 0x19f0) = 0x101c29fc8;  /* 0x10084cd54 */
    *(uint64_t *)(frame + 0x19e0) = 0x101c29fd8;  /* 0x10084cd60 */
    *(uint64_t *)(frame + 0x19d0) = 0x101a2a2e0;  /* 0x10084cd64 */
    *(uint64_t *)(frame + 0x19cc) = 0x1eaee;  /* 0x10084cd6c */
    *(uint64_t *)(frame + 0x19c0) = 0x101c29fe8;  /* 0x10084cd80 */
    *(uint64_t *)(frame + 0x19b0) = 0x101c29ff8;  /* 0x10084cd84 */
    *(uint64_t *)(frame + 0x19a0) = 0x101c2a008;  /* 0x10084cd90 */
    *(uint64_t *)(frame + 0x1990) = 0x101a2a2e0;  /* 0x10084cd94 */
    *(uint64_t *)(frame + 0x198c) = 0x1eaf3;  /* 0x10084cd9c */
    *(uint64_t *)(frame + 0x1980) = 0x101c2a018;  /* 0x10084cdb0 */
    *(uint64_t *)(frame + 0x1970) = 0x101c2a028;  /* 0x10084cdb4 */
    *(uint64_t *)(frame + 0x1960) = 0x101a2a2e0;  /* 0x10084cdb8 */
    *(uint64_t *)(frame + 0x195c) = 0x1eaf6;  /* 0x10084cdc8 */
    *(uint64_t *)(frame + 0x1950) = 0x101c2a038;  /* 0x10084cdcc */
    *(uint64_t *)(frame + 0x1940) = 0x101a2a2e0;  /* 0x10084cdd0 */
    *(uint64_t *)(frame + 0x193c) = 0x1eaf8;  /* 0x10084cde0 */
    *(uint64_t *)(frame + 0x1930) = 0x101c2a048;  /* 0x10084cde4 */
    *(uint64_t *)(frame + 0x1920) = 0x101c2a058;  /* 0x10084cdf0 */
    *(uint64_t *)(frame + 0x1910) = 0x101a2a2e0;  /* 0x10084cdf4 */
    *(uint64_t *)(frame + 0x190c) = 0x1ead5;  /* 0x10084cdf8 */
    *(uint64_t *)(frame + 0x1900) = 0x101a2a2e0;  /* 0x10084cdfc */
    *(uint64_t *)(frame + 0x18fc) = 0x1eafc;  /* 0x10084ce04 */
    *(uint64_t *)(frame + 0x18f0) = 0x101c2a068;  /* 0x10084ce10 */
    *(uint64_t *)(frame + 0x18e0) = 0x101c2a078;  /* 0x10084ce1c */
    *(uint64_t *)(frame + 0x18d0) = 0x101a2a2e0;  /* 0x10084ce20 */
    *(uint64_t *)(frame + 0x18cc) = 0x1eaff;  /* 0x10084ce28 */
    *(uint64_t *)(frame + 0x18c0) = 0x101c2a088;  /* 0x10084ce34 */
    *(uint64_t *)(frame + 0x18b0) = 0x101c2a098;  /* 0x10084ce40 */
    *(uint64_t *)(frame + 0x18a0) = 0x101a2a2e0;  /* 0x10084ce44 */
    *(uint64_t *)(frame + 0x189c) = 0x1ead2;  /* 0x10084ce4c */
    *(uint64_t *)(frame + 0x1890) = 0x101a2a2e0;  /* 0x10084ce50 */
    *(uint64_t *)(frame + 0x188c) = 0x1eb03;  /* 0x10084ce58 */
    *(uint64_t *)(frame + 0x1880) = 0x101a2a2e0;  /* 0x10084ce5c */
    *(uint64_t *)(frame + 0x187c) = 0x1eb08;  /* 0x10084ce64 */
    *(uint64_t *)(frame + 0x1870) = 0x101a2a2e0;  /* 0x10084ce68 */
    *(uint64_t *)(frame + 0x186c) = 0x1eb05;  /* 0x10084ce70 */
    *(uint64_t *)(frame + 0x1860) = 0x101c2a0a8;  /* 0x10084ce7c */
    *(uint64_t *)(frame + 0x1850) = 0x101c2a0b8;  /* 0x10084ce88 */
    *(uint64_t *)(frame + 0x1840) = 0x101a2a2e0;  /* 0x10084ce8c */
    *(uint64_t *)(frame + 0x183c) = 0x1eb08;  /* 0x10084ce90 */
    *(uint64_t *)(frame + 0x1830) = 0x101c2a0c8;  /* 0x10084ce9c */
    *(uint64_t *)(frame + 0x1820) = 0x101c2a0d8;  /* 0x10084cea8 */
    *(uint64_t *)(frame + 0x1810) = 0x101c2a0e8;  /* 0x10084ceb4 */
    *(uint64_t *)(frame + 0x1800) = 0x101c2a0f8;  /* 0x10084cec0 */
    *(uint64_t *)(frame + 0x17f0) = 0x101c2a108;  /* 0x10084cecc */
    *(uint64_t *)(frame + 0x17e0) = 0x101a2a2e0;  /* 0x10084ced0 */
    *(uint64_t *)(frame + 0x17dc) = 0x1eb0f;  /* 0x10084ced8 */
    *(uint64_t *)(frame + 0x17d0) = 0x101c2a118;  /* 0x10084cee4 */
    *(uint64_t *)(frame + 0x17c0) = 0x101c2a128;  /* 0x10084cef0 */
    *(uint64_t *)(frame + 0x17b0) = 0x101a2a2e0;  /* 0x10084cef4 */
    *(uint64_t *)(frame + 0x17ac) = 0x1eb12;  /* 0x10084cefc */
    *(uint64_t *)(frame + 0x17a0) = 0x101c2a138;  /* 0x10084cf08 */
    *(uint64_t *)(frame + 0x1790) = 0x101c2a148;  /* 0x10084cf14 */
    *(uint64_t *)(frame + 0x1770) = 0x101c2a158;  /* 0x10084cf20 */
    *(uint64_t *)(frame + 0x1760) = 0x101c2a168;  /* 0x10084cf2c */
    *(uint64_t *)(frame + 0x174c) = 0x1eb18;  /* 0x10084cf34 */
    *(uint64_t *)(frame + 0x1740) = 0x101c2a178;  /* 0x10084cf48 */
    *(uint64_t *)(frame + 0x1730) = 0x101c2a188;  /* 0x10084cf4c */
    *(uint64_t *)(frame + 0x1720) = 0x101c2a198;  /* 0x10084cf60 */
    *(uint64_t *)(frame + 0x1710) = 0x101c2a1a8;  /* 0x10084cf64 */
    *(uint64_t *)(frame + 0x16fc) = 0x1eb1f;  /* 0x10084cf6c */
    *(uint64_t *)(frame + 0x16f0) = 0x101c2a1b8;  /* 0x10084cf78 */
    *(uint64_t *)(frame + 0x16e0) = 0x101c2a1c8;  /* 0x10084cf84 */
    *(uint64_t *)(frame + 0x16d0) = 0x101c2a1d8;  /* 0x10084cf90 */
    *(uint64_t *)(frame + 0x16c0) = 0x101c2a1e8;  /* 0x10084cf9c */
    *(uint64_t *)(frame + 0x16b0) = 0x101c2a1f8;  /* 0x10084cfa8 */
    *(uint64_t *)(frame + 0x169c) = 0x1eb26;  /* 0x10084cfb0 */
    *(uint64_t *)(frame + 0x1690) = 0x101c2a208;  /* 0x10084cfbc */
    *(uint64_t *)(frame + 0x1680) = 0x101c2a218;  /* 0x10084cfc8 */
    *(uint64_t *)(frame + 0x166c) = 0x1eb29;  /* 0x10084cfd8 */
    *(uint64_t *)(frame + 0x1660) = 0x101c2a228;  /* 0x10084cfdc */
    *(uint64_t *)(frame + 0x1650) = 0x101c2a238;  /* 0x10084cfe8 */
    *(uint64_t *)(frame + 0x163c) = 0x1eb2c;  /* 0x10084cff0 */
    *(uint64_t *)(frame + 0x1630) = 0x101c2a248;  /* 0x10084cffc */
    *(uint64_t *)(frame + 0x1620) = 0x101c2a258;  /* 0x10084d008 */
    *(uint64_t *)(frame + 0x1610) = 0x101c2a268;  /* 0x10084d014 */
    *(uint64_t *)(frame + 0x1600) = 0x101c2a278;  /* 0x10084d020 */
    *(uint64_t *)(frame + 0x15ec) = 0x1eb32;  /* 0x10084d028 */
    *(uint64_t *)(frame + 0x15e0) = 0x101c2a288;  /* 0x10084d034 */
    *(uint64_t *)(frame + 0x15d0) = 0x101c2a298;  /* 0x10084d040 */
    *(uint64_t *)(frame + 0x14fc) = 0x1eb42;  /* 0x10084d048 */
    *(uint64_t *)(frame + 0x14bc) = 0x1eb46;  /* 0x10084d050 */
    *(uint64_t *)(frame + 0x147c) = 0x1eb4b;  /* 0x10084d058 */
    *(uint64_t *)(frame + 0x135c) = 0x1eb5d;  /* 0x10084d064 */
    *(uint64_t *)(frame + 0x1350) = 0x101c2a408;  /* 0x10084d070 */
    *(uint64_t *)(frame + 0x1130) = 0x101c2a5a8;  /* 0x10084d07c */
    *(uint64_t *)(frame + 0x10fc) = 0x1eb89;  /* 0x10084d084 */
    *(uint64_t *)(frame + 0x1080) = 0x101c2a618;  /* 0x10084d098 */
    *(uint64_t *)(frame + 0x880) = 0x101c2ab88;  /* 0x10084d0a4 */
    *(uint64_t *)(frame + 0x8d0) = 0x101c2ab48;  /* 0x10084d0b0 */
    *(uint64_t *)(frame + 0x8c0) = 0x101c2ab58;  /* 0x10084d0bc */
    *(uint64_t *)(frame + 0x890) = 0x101a2a2e0;  /* 0x10084d0c0 */
    *(uint64_t *)(frame + 0x88c) = 0x1ec1e;  /* 0x10084d0c4 */
    *(uint64_t *)(frame + 0x8b0) = 0x101c2ab68;  /* 0x10084d0d0 */
    *(uint64_t *)(frame + 0x8a0) = 0x101c2ab78;  /* 0x10084d0dc */
    *(uint64_t *)(frame + 0x90c) = 0x1ec15;  /* 0x10084d0e8 */
    *(uint64_t *)(frame + 0x8e0) = 0x101a2a2e0;  /* 0x10084d0ec */
    *(uint64_t *)(frame + 0x8dc) = 0x1ec18;  /* 0x10084d0f4 */
    *(uint64_t *)(frame + 0x900) = 0x101c2ab28;  /* 0x10084d100 */
    *(uint64_t *)(frame + 0x8f0) = 0x101c2ab38;  /* 0x10084d10c */
    *(uint64_t *)(frame + 0x9bc) = 0x1ec0a;  /* 0x10084d114 */
    *(uint64_t *)(frame + 0x920) = 0x101c2ab18;  /* 0x10084d120 */
    *(uint64_t *)(frame + 0x910) = 0x101a2a2e0;  /* 0x10084d124 */
    *(uint64_t *)(frame + 0x930) = 0x101c2ab08;  /* 0x10084d130 */
    *(uint64_t *)(frame + 0x93c) = 0x1ec1b;  /* 0x10084d13c */
    *(uint64_t *)(frame + 0x96c) = 0x1ec0f;  /* 0x10084d140 */
    *(uint64_t *)(frame + 0x960) = 0x101c2aae8;  /* 0x10084d144 */
    *(uint64_t *)(frame + 0x950) = 0x101c2aaf8;  /* 0x10084d150 */
    *(uint64_t *)(frame + 0x940) = 0x101a2a2e0;  /* 0x10084d154 */
    *(uint64_t *)(frame + 0x97c) = 0x1ec0e;  /* 0x10084d15c */
    *(uint64_t *)(frame + 0x980) = 0x101a2a2e0;  /* 0x10084d168 */
    *(uint64_t *)(frame + 0x970) = 0x101a2a2e0;  /* 0x10084d16c */
    *(uint64_t *)(frame + 0x9b0) = 0x101c2aac8;  /* 0x10084d170 */
    *(uint64_t *)(frame + 0x9a0) = 0x101c2aad8;  /* 0x10084d17c */
    *(uint64_t *)(frame + 0x990) = 0x101a2a2e0;  /* 0x10084d180 */
    *(uint64_t *)(frame + 0x98c) = 0x1ec0f;  /* 0x10084d184 */
    *(uint64_t *)(frame + 0x9cc) = 0x1ec0f;  /* 0x10084d18c */
    *(uint64_t *)(frame + 0x9d0) = 0x101a2a2e0;  /* 0x10084d198 */
    *(uint64_t *)(frame + 0x9c0) = 0x101a2a2e0;  /* 0x10084d19c */
    *(uint64_t *)(frame + 0xa10) = 0x101c2aaa8;  /* 0x10084d1a0 */
    *(uint64_t *)(frame + 0x9ec) = 0x1ec06;  /* 0x10084d1a8 */
    *(uint64_t *)(frame + 0x9e0) = 0x101a2a2e0;  /* 0x10084d1ac */
    *(uint64_t *)(frame + 0x9dc) = 0x1ec08;  /* 0x10084d1b4 */
    *(uint64_t *)(frame + 0xa00) = 0x101c2aab8;  /* 0x10084d1c0 */
    *(uint64_t *)(frame + 0x9f0) = 0x101a2a2e0;  /* 0x10084d1cc */
    *(uint64_t *)(frame + 0xb70) = 0x101c2a9a8;  /* 0x10084d1d0 */
    *(uint64_t *)(frame + 0xa1c) = 0x1ec03;  /* 0x10084d1d8 */
    *(uint64_t *)(frame + 0xa20) = 0x101a2a2e0;  /* 0x10084d1e4 */
    *(uint64_t *)(frame + 0xa9c) = 0x1ebfb;  /* 0x10084d1e8 */
    *(uint64_t *)(frame + 0xa5c) = 0x1ebff;  /* 0x10084d1f4 */
    *(uint64_t *)(frame + 0xa30) = 0x101a2a2e0;  /* 0x10084d1f8 */
    *(uint64_t *)(frame + 0xa2c) = 0x1ebd4;  /* 0x10084d1fc */
    *(uint64_t *)(frame + 0xa50) = 0x101c2aa88;  /* 0x10084d208 */
    *(uint64_t *)(frame + 0xa40) = 0x101c2aa98;  /* 0x10084d214 */
    *(uint64_t *)(frame + 0xa70) = 0x101c2aa78;  /* 0x10084d220 */
    *(uint64_t *)(frame + 0xa60) = 0x101a2a2e0;  /* 0x10084d22c */
    *(uint64_t *)(frame + 0xa90) = 0x101c2aa58;  /* 0x10084d230 */
    *(uint64_t *)(frame + 0xa80) = 0x101c2aa68;  /* 0x10084d23c */
    *(uint64_t *)(frame + 0x1780) = 0x101a2a2e0;  /* 0x10084d248 */
    *(uint64_t *)(frame + 0xac0) = 0x101c2aa38;  /* 0x10084d24c */
    *(uint64_t *)(frame + 0xab0) = 0x101c2aa48;  /* 0x10084d258 */
    *(uint64_t *)(frame + 0xaa0) = 0x101a2a2e0;  /* 0x10084d25c */
    *(uint64_t *)(frame + 0xb20) = 0x101c2a9e8;  /* 0x10084d268 */
    *(uint64_t *)(frame + 0xad0) = 0x101a2a2e0;  /* 0x10084d26c */
    *(uint64_t *)(frame + 0xacc) = 0x1ebf8;  /* 0x10084d274 */
    *(uint64_t *)(frame + 0xaf0) = 0x101c2aa18;  /* 0x10084d280 */
    *(uint64_t *)(frame + 0xae0) = 0x101c2aa28;  /* 0x10084d28c */
    *(uint64_t *)(frame + 0xb10) = 0x101c2a9f8;  /* 0x10084d298 */
    *(uint64_t *)(frame + 0xb00) = 0x101c2aa08;  /* 0x10084d2a4 */
    *(uint64_t *)(frame + 0xb40) = 0x101c2a9d8;  /* 0x10084d2b0 */
    *(uint64_t *)(frame + 0xb30) = 0x101a2a2e0;  /* 0x10084d2b4 */
    *(uint64_t *)(frame + 0xb2c) = 0x1ebf1;  /* 0x10084d2bc */
    *(uint64_t *)(frame + 0xb60) = 0x101c2a9b8;  /* 0x10084d2c4 */
    *(uint64_t *)(frame + 0xb50) = 0x101c2a9c8;  /* 0x10084d2d0 */
    *(uint64_t *)(frame + 0xbac) = 0x1ebe8;  /* 0x10084d2d8 */
    *(uint64_t *)(frame + 0xb7c) = 0x1ebeb;  /* 0x10084d2e0 */
    *(uint64_t *)(frame + 0xb80) = 0x101a2a2e0;  /* 0x10084d2ec */
    *(uint64_t *)(frame + 0xba0) = 0x101c2a988;  /* 0x10084d2f0 */
    *(uint64_t *)(frame + 0xb90) = 0x101c2a998;  /* 0x10084d2fc */
    *(uint64_t *)(frame + 0xc50) = 0x101c2a8f8;  /* 0x10084d308 */
    *(uint64_t *)(frame + 0xbc0) = 0x101c2a978;  /* 0x10084d314 */
    *(uint64_t *)(frame + 0xbb0) = 0x101a2a2e0;  /* 0x10084d31c */
    *(uint64_t *)(frame + 0xbdc) = 0x1ebe5;  /* 0x10084d320 */
    *(uint64_t *)(frame + 0xbd0) = 0x101c2a968;  /* 0x10084d32c */
    *(uint64_t *)(frame + 0x177c) = 0x1eb15;  /* 0x10084d338 */
    *(uint64_t *)(frame + 0xc40) = 0x101c2a908;  /* 0x10084d33c */
    *(uint64_t *)(frame + 0xbf0) = 0x101c2a958;  /* 0x10084d348 */
    *(uint64_t *)(frame + 0xbe0) = 0x101a2a2e0;  /* 0x10084d34c */
    *(uint64_t *)(frame + 0xc10) = 0x101c2a938;  /* 0x10084d358 */
    *(uint64_t *)(frame + 0xc00) = 0x101c2a948;  /* 0x10084d364 */
    *(uint64_t *)(frame + 0xc30) = 0x101c2a918;  /* 0x10084d370 */
    *(uint64_t *)(frame + 0xc20) = 0x101c2a928;  /* 0x10084d37c */
    *(uint64_t *)(frame + 0xcb0) = 0x101a2a2e0;  /* 0x10084d380 */
    *(uint64_t *)(frame + 0xcac) = 0x1ebd5;  /* 0x10084d388 */
    *(uint64_t *)(frame + 0xc60) = 0x101a2a2e0;  /* 0x10084d38c */
    *(uint64_t *)(frame + 0xc5c) = 0x1ebdc;  /* 0x10084d394 */
    *(uint64_t *)(frame + 0xc80) = 0x101c2a8d8;  /* 0x10084d3a0 */
    *(uint64_t *)(frame + 0xc70) = 0x101c2a8e8;  /* 0x10084d3ac */
    *(uint64_t *)(frame + 0xca0) = 0x101c2a8b8;  /* 0x10084d3b8 */
    *(uint64_t *)(frame + 0xc90) = 0x101c2a8c8;  /* 0x10084d3c4 */
    *(uint64_t *)(frame + 0xcd0) = 0x101c2a8a8;  /* 0x10084d3d0 */
    *(uint64_t *)(frame + 0xcc0) = 0x101a2a2e0;  /* 0x10084d3d8 */
    *(uint64_t *)(frame + 0xcbc) = 0x1ebd4;  /* 0x10084d3dc */
    *(uint64_t *)(frame + 0xcf0) = 0x101a2a2e0;  /* 0x10084d3e0 */
    *(uint64_t *)(frame + 0xcec) = 0x1ebd1;  /* 0x10084d3e8 */
    *(uint64_t *)(frame + 0xce0) = 0x101c2a898;  /* 0x10084d3f4 */
    *(uint64_t *)(frame + 0xd70) = 0x101c2a828;  /* 0x10084d400 */
    *(uint64_t *)(frame + 0xd00) = 0x101a2a2e0;  /* 0x10084d404 */
    *(uint64_t *)(frame + 0xcfc) = 0x1ebd0;  /* 0x10084d40c */
    *(uint64_t *)(frame + 0xd20) = 0x101c2a878;  /* 0x10084d418 */
    *(uint64_t *)(frame + 0xd10) = 0x101c2a888;  /* 0x10084d424 */
    *(uint64_t *)(frame + 0xd40) = 0x101c2a858;  /* 0x10084d430 */
    *(uint64_t *)(frame + 0xd30) = 0x101c2a868;  /* 0x10084d43c */
    *(uint64_t *)(frame + 0xd60) = 0x101c2a838;  /* 0x10084d448 */
    *(uint64_t *)(frame + 0xd50) = 0x101c2a848;  /* 0x10084d454 */
    *(uint64_t *)(frame + 0xdbc) = 0x1ebc7;  /* 0x10084d458 */
    *(uint64_t *)(frame + 0xd90) = 0x101c2a818;  /* 0x10084d464 */
    *(uint64_t *)(frame + 0xd80) = 0x101a2a2e0;  /* 0x10084d468 */
    *(uint64_t *)(frame + 0xd7c) = 0x1ebc7;  /* 0x10084d46c */
    *(uint64_t *)(frame + 0xdb0) = 0x101a2a2e0;  /* 0x10084d470 */
    *(uint64_t *)(frame + 0xdac) = 0x1ebc4;  /* 0x10084d478 */
    *(uint64_t *)(frame + 0xda0) = 0x101c2a808;  /* 0x10084d484 */
    *(uint64_t *)(frame + 0xdd0) = 0x101a2a2e0;  /* 0x10084d490 */
    *(uint64_t *)(frame + 0xdcc) = 0x1ebc2;  /* 0x10084d498 */
    *(uint64_t *)(frame + 0xdc0) = 0x101a2a2e0;  /* 0x10084d49c */
    *(uint64_t *)(frame + 0xdf0) = 0x101c2a7f8;  /* 0x10084d4a8 */
    *(uint64_t *)(frame + 0xde0) = 0x101a2a2e0;  /* 0x10084d4ac */
    *(uint64_t *)(frame + 0xddc) = 0x1eb8d;  /* 0x10084d4b4 */
    *(uint64_t *)(frame + 0xe10) = 0x101a2a2e0;  /* 0x10084d4b8 */
    *(uint64_t *)(frame + 0xe0c) = 0x1ebbe;  /* 0x10084d4c0 */
    *(uint64_t *)(frame + 0xe00) = 0x101c2a7e8;  /* 0x10084d4cc */
    *(uint64_t *)(frame + 0xe50) = 0x101c2a7c8;  /* 0x10084d4d4 */
    *(uint64_t *)(frame + 0xe2c) = 0x1eb90;  /* 0x10084d4d8 */
    *(uint64_t *)(frame + 0xe20) = 0x101a2a2e0;  /* 0x10084d4dc */
    *(uint64_t *)(frame + 0xe1c) = 0x1ebbd;  /* 0x10084d4e4 */
    *(uint64_t *)(frame + 0xe40) = 0x101c2a7d8;  /* 0x10084d4f0 */
    *(uint64_t *)(frame + 0xe30) = 0x101a2a2e0;  /* 0x10084d4fc */
    *(uint64_t *)(frame + 0xe70) = 0x101c2a7b8;  /* 0x10084d500 */
    *(uint64_t *)(frame + 0xe5c) = 0x1ebb9;  /* 0x10084d508 */
    *(uint64_t *)(frame + 0xe60) = 0x101a2a2e0;  /* 0x10084d514 */
    *(uint64_t *)(frame + 0xf50) = 0x101c2a708;  /* 0x10084d518 */
    *(uint64_t *)(frame + 0xe8c) = 0x1ebb6;  /* 0x10084d520 */
    *(uint64_t *)(frame + 0xe80) = 0x101a2a2e0;  /* 0x10084d524 */
    *(uint64_t *)(frame + 0xe7c) = 0x1ebb7;  /* 0x10084d52c */
    *(uint64_t *)(frame + 0xf0c) = 0x1ebad;  /* 0x10084d534 */
    *(uint64_t *)(frame + 0xea0) = 0x101c2a7a8;  /* 0x10084d540 */
    *(uint64_t *)(frame + 0xe90) = 0x101a2a2e0;  /* 0x10084d544 */
    *(uint64_t *)(frame + 0xec0) = 0x101c2a788;  /* 0x10084d550 */
    *(uint64_t *)(frame + 0xeb0) = 0x101c2a798;  /* 0x10084d55c */
    *(uint64_t *)(frame + 0xee0) = 0x101c2a768;  /* 0x10084d568 */
    *(uint64_t *)(frame + 0xed0) = 0x101c2a778;  /* 0x10084d574 */
    *(uint64_t *)(frame + 0xf00) = 0x101c2a748;  /* 0x10084d580 */
    *(uint64_t *)(frame + 0xef0) = 0x101c2a758;  /* 0x10084d58c */
    *(uint64_t *)(frame + 0xf20) = 0x101c2a738;  /* 0x10084d598 */
    *(uint64_t *)(frame + 0xf10) = 0x101a2a2e0;  /* 0x10084d5a4 */
    *(uint64_t *)(frame + 0xf40) = 0x101c2a718;  /* 0x10084d5a8 */
    *(uint64_t *)(frame + 0xf30) = 0x101c2a728;  /* 0x10084d5b4 */
    *(uint64_t *)(frame + 0xfb0) = 0x101c2a6c8;  /* 0x10084d5c0 */
    *(uint64_t *)(frame + 0xf8c) = 0x1eba4;  /* 0x10084d5c8 */
    *(uint64_t *)(frame + 0xf60) = 0x101a2a2e0;  /* 0x10084d5cc */
    *(uint64_t *)(frame + 0xf5c) = 0x1eba7;  /* 0x10084d5d4 */
    *(uint64_t *)(frame + 0xf80) = 0x101c2a6e8;  /* 0x10084d5e0 */
    *(uint64_t *)(frame + 0xf70) = 0x101c2a6f8;  /* 0x10084d5ec */
    *(uint64_t *)(frame + 0xfa0) = 0x101c2a6d8;  /* 0x10084d5f8 */
    *(uint64_t *)(frame + 0xf90) = 0x101a2a2e0;  /* 0x10084d604 */
    *(uint64_t *)(frame + 0x1030) = 0x101c2a658;  /* 0x10084d608 */
    *(uint64_t *)(frame + 0xfbc) = 0x1eba1;  /* 0x10084d610 */
    *(uint64_t *)(frame + 0xfc0) = 0x101a2a2e0;  /* 0x10084d61c */
    *(uint64_t *)(frame + 0xfe0) = 0x101c2a6a8;  /* 0x10084d620 */
    *(uint64_t *)(frame + 0xfd0) = 0x101c2a6b8;  /* 0x10084d62c */
    *(uint64_t *)(frame + 0x1000) = 0x101c2a688;  /* 0x10084d638 */
    *(uint64_t *)(frame + 0xff0) = 0x101c2a698;  /* 0x10084d644 */
    *(uint64_t *)(frame + 0x1020) = 0x101c2a668;  /* 0x10084d650 */
    *(uint64_t *)(frame + 0x1010) = 0x101c2a678;  /* 0x10084d65c */
    *(uint64_t *)(frame + 0x1070) = 0x101c2a628;  /* 0x10084d668 */
    *(uint64_t *)(frame + 0x103c) = 0x1eb98;  /* 0x10084d670 */
    *(uint64_t *)(frame + 0x1040) = 0x101a2a2e0;  /* 0x10084d67c */
    *(uint64_t *)(frame + 0x1060) = 0x101c2a638;  /* 0x10084d680 */
    *(uint64_t *)(frame + 0x1050) = 0x101c2a648;  /* 0x10084d68c */
    *(uint64_t *)(frame + 0x109c) = 0x1eb90;  /* 0x10084d698 */
    *(uint64_t *)(frame + 0x108c) = 0x1eb91;  /* 0x10084d6a0 */
    *(uint64_t *)(frame + 0x1090) = 0x101a2a2e0;  /* 0x10084d6ac */
    *(uint64_t *)(frame + 0x1750) = 0x101a2a2e0;  /* 0x10084d6b0 */
    *(uint64_t *)(frame + 0x10c0) = 0x101c2a5f8;  /* 0x10084d6b4 */
    *(uint64_t *)(frame + 0x10b0) = 0x101c2a608;  /* 0x10084d6c0 */
    *(uint64_t *)(frame + 0x10a0) = 0x101a2a2e0;  /* 0x10084d6c4 */
    *(uint64_t *)(frame + 0x10e0) = 0x101c2a5e8;  /* 0x10084d6d0 */
    *(uint64_t *)(frame + 0x10d0) = 0x101a2a2e0;  /* 0x10084d6d4 */
    *(uint64_t *)(frame + 0x10cc) = 0x1eb8c;  /* 0x10084d6dc */
    *(uint64_t *)(frame + 0x10f0) = 0x101c2a5d8;  /* 0x10084d6e8 */
    *(uint64_t *)(frame + 0x1100) = 0x101a2a2e0;  /* 0x10084d6f4 */
    *(uint64_t *)(frame + 0x1700) = 0x101a2a2e0;  /* 0x10084d6f8 */
    *(uint64_t *)(frame + 0x1120) = 0x101c2a5b8;  /* 0x10084d6fc */
    *(uint64_t *)(frame + 0x1110) = 0x101c2a5c8;  /* 0x10084d708 */
    *(uint64_t *)(frame + 0x11ac) = 0x1eb7c;  /* 0x10084d710 */
    *(uint64_t *)(frame + 0x114c) = 0x1eb84;  /* 0x10084d718 */
    *(uint64_t *)(frame + 0x1140) = 0x101a2a2e0;  /* 0x10084d71c */
    *(uint64_t *)(frame + 0x113c) = 0x1eb85;  /* 0x10084d724 */
    *(uint64_t *)(frame + 0x1160) = 0x101c2a598;  /* 0x10084d730 */
    *(uint64_t *)(frame + 0x1150) = 0x101a2a2e0;  /* 0x10084d73c */
    *(uint64_t *)(frame + 0x1180) = 0x101c2a578;  /* 0x10084d740 */
    *(uint64_t *)(frame + 0x1170) = 0x101c2a588;  /* 0x10084d74c */
    *(uint64_t *)(frame + 0x11a0) = 0x101c2a558;  /* 0x10084d758 */
    *(uint64_t *)(frame + 0x1190) = 0x101c2a568;  /* 0x10084d764 */
    *(uint64_t *)(frame + 0x11d0) = 0x101c2a538;  /* 0x10084d770 */
    *(uint64_t *)(frame + 0x11c0) = 0x101c2a548;  /* 0x10084d77c */
    *(uint64_t *)(frame + 0x11b0) = 0x101a2a2e0;  /* 0x10084d784 */
    *(uint64_t *)(frame + 0x120c) = 0x1eb75;  /* 0x10084d788 */
    *(uint64_t *)(frame + 0x11dc) = 0x1eb79;  /* 0x10084d790 */
    *(uint64_t *)(frame + 0x11e0) = 0x101a2a2e0;  /* 0x10084d79c */
    *(uint64_t *)(frame + 0x1200) = 0x101c2a518;  /* 0x10084d7a0 */
    *(uint64_t *)(frame + 0x11f0) = 0x101c2a528;  /* 0x10084d7ac */
    *(uint64_t *)(frame + 0x1230) = 0x101c2a4f8;  /* 0x10084d7b8 */
    *(uint64_t *)(frame + 0x1220) = 0x101c2a508;  /* 0x10084d7c4 */
    *(uint64_t *)(frame + 0x1210) = 0x101a2a2e0;  /* 0x10084d7cc */
    *(uint64_t *)(frame + 0x130c) = 0x1eb63;  /* 0x10084d7d0 */
    *(uint64_t *)(frame + 0x128c) = 0x1eb6c;  /* 0x10084d7d8 */
    *(uint64_t *)(frame + 0x1240) = 0x101a2a2e0;  /* 0x10084d7dc */
    *(uint64_t *)(frame + 0x123c) = 0x1eb72;  /* 0x10084d7e4 */
    *(uint64_t *)(frame + 0x1260) = 0x101c2a4d8;  /* 0x10084d7f0 */
    *(uint64_t *)(frame + 0x1250) = 0x101c2a4e8;  /* 0x10084d7fc */
    *(uint64_t *)(frame + 0x1280) = 0x101c2a4b8;  /* 0x10084d808 */
    *(uint64_t *)(frame + 0x1270) = 0x101c2a4c8;  /* 0x10084d814 */
    *(uint64_t *)(frame + 0x12a0) = 0x101c2a4a8;  /* 0x10084d820 */
    *(uint64_t *)(frame + 0x1290) = 0x101a2a2e0;  /* 0x10084d82c */
    *(uint64_t *)(frame + 0x12c0) = 0x101c2a488;  /* 0x10084d830 */
    *(uint64_t *)(frame + 0x12b0) = 0x101c2a498;  /* 0x10084d83c */
    *(uint64_t *)(frame + 0x12e0) = 0x101c2a468;  /* 0x10084d848 */
    *(uint64_t *)(frame + 0x12d0) = 0x101c2a478;  /* 0x10084d854 */
    *(uint64_t *)(frame + 0x1300) = 0x101c2a448;  /* 0x10084d860 */
    *(uint64_t *)(frame + 0x12f0) = 0x101c2a458;  /* 0x10084d86c */
    *(uint64_t *)(frame + 0x16a0) = 0x101a2a2e0;  /* 0x10084d878 */
    *(uint64_t *)(frame + 0x1330) = 0x101c2a428;  /* 0x10084d87c */
    *(uint64_t *)(frame + 0x1320) = 0x101c2a438;  /* 0x10084d888 */
    *(uint64_t *)(frame + 0x1310) = 0x101a2a2e0;  /* 0x10084d88c */
    *(uint64_t *)(frame + 0x1340) = 0x101c2a418;  /* 0x10084d898 */
    *(uint64_t *)(frame + 0x1360) = 0x101a2a2e0;  /* 0x10084d8a4 */
    *(uint64_t *)(frame + 0x1470) = 0x101c2a388;  /* 0x10084d8a8 */
    *(uint64_t *)(frame + 0x1380) = 0x101a2a2e0;  /* 0x10084d8ac */
    *(uint64_t *)(frame + 0x137c) = 0x1ec1b;  /* 0x10084d8b0 */
    *(uint64_t *)(frame + 0x1370) = 0x101a2a2e0;  /* 0x10084d8b4 */
    *(uint64_t *)(frame + 0x136c) = 0x1eb5c;  /* 0x10084d8bc */
    *(uint64_t *)(frame + 0x13a0) = 0x101c2a3f8;  /* 0x10084d8c8 */
    *(uint64_t *)(frame + 0x1390) = 0x101a2a2e0;  /* 0x10084d8d0 */
    *(uint64_t *)(frame + 0x138c) = 0x1eb5a;  /* 0x10084d8d4 */
    *(uint64_t *)(frame + 0x13bc) = 0x1eb57;  /* 0x10084d8d8 */
    *(uint64_t *)(frame + 0x13b0) = 0x101c2a3e8;  /* 0x10084d8e4 */
    *(uint64_t *)(frame + 0x13c0) = 0x101a2a2e0;  /* 0x10084d8ec */
    *(uint64_t *)(frame + 0x13fc) = 0x1eb53;  /* 0x10084d8f0 */
    *(uint64_t *)(frame + 0x13e0) = 0x101c2a3d8;  /* 0x10084d8fc */
    *(uint64_t *)(frame + 0x13d0) = 0x101a2a2e0;  /* 0x10084d900 */
    *(uint64_t *)(frame + 0x13cc) = 0x1eb5a;  /* 0x10084d904 */
    *(uint64_t *)(frame + 0x13f0) = 0x101c2a3c8;  /* 0x10084d910 */
    *(uint64_t *)(frame + 0x1400) = 0x101a2a2e0;  /* 0x10084d91c */
    *(uint64_t *)(frame + 0x1430) = 0x101c2a3a8;  /* 0x10084d920 */
    *(uint64_t *)(frame + 0x1420) = 0x101c2a3b8;  /* 0x10084d92c */
    *(uint64_t *)(frame + 0x1410) = 0x101a2a2e0;  /* 0x10084d930 */
    *(uint64_t *)(frame + 0x140c) = 0x1eb5a;  /* 0x10084d934 */
    *(uint64_t *)(frame + 0x144c) = 0x1ec1b;  /* 0x10084d940 */
    *(uint64_t *)(frame + 0x1440) = 0x101a2a2e0;  /* 0x10084d944 */
    *(uint64_t *)(frame + 0x143c) = 0x1eb4f;  /* 0x10084d94c */
    *(uint64_t *)(frame + 0x1460) = 0x101c2a398;  /* 0x10084d958 */
    *(uint64_t *)(frame + 0x1450) = 0x101a2a2e0;  /* 0x10084d964 */
    *(uint64_t *)(frame + 0x1670) = 0x101a2a2e0;  /* 0x10084d968 */
    *(uint64_t *)(frame + 0x14b0) = 0x101c2a368;  /* 0x10084d96c */
    *(uint64_t *)(frame + 0x1490) = 0x101a2a2e0;  /* 0x10084d970 */
    *(uint64_t *)(frame + 0x148c) = 0x1eb49;  /* 0x10084d978 */
    *(uint64_t *)(frame + 0x1480) = 0x101a2a2e0;  /* 0x10084d97c */
    *(uint64_t *)(frame + 0x14a0) = 0x101c2a378;  /* 0x10084d988 */
    *(uint64_t *)(frame + 0x14c0) = 0x101a2a2e0;  /* 0x10084d994 */
    *(uint64_t *)(frame + 0x1640) = 0x101a2a2e0;  /* 0x10084d998 */
    *(uint64_t *)(frame + 0x14e0) = 0x101c2a358;  /* 0x10084d99c */
    *(uint64_t *)(frame + 0x14d0) = 0x101a2a2e0;  /* 0x10084d9a8 */
    *(uint64_t *)(frame + 0x14cc) = 0x1eb15;  /* 0x10084d9ac */
    *(uint64_t *)(frame + 0x14f0) = 0x101c2a348;  /* 0x10084d9b8 */
    *(uint64_t *)(frame + 0x1500) = 0x101a2a2e0;  /* 0x10084d9c4 */
    *(uint64_t *)(frame + 0x15f0) = 0x101a2a2e0;  /* 0x10084d9c8 */
    *(uint64_t *)(frame + 0x1520) = 0x101c2a328;  /* 0x10084d9cc */
    *(uint64_t *)(frame + 0x1510) = 0x101c2a338;  /* 0x10084d9d8 */
    *(uint64_t *)(frame + 0x153c) = 0x1eb3e;  /* 0x10084d9e0 */
    *(uint64_t *)(frame + 0x1530) = 0x101c2a318;  /* 0x10084d9ec */
    *(uint64_t *)(frame + 0x15c0) = 0x101c2a2a8;  /* 0x10084d9f8 */
    *(uint64_t *)(frame + 0x1560) = 0x101c2a2f8;  /* 0x10084d9fc */
    *(uint64_t *)(frame + 0x1550) = 0x101c2a308;  /* 0x10084da08 */
    *(uint64_t *)(frame + 0x1540) = 0x101a2a2e0;  /* 0x10084da0c */
    *(uint64_t *)(frame + 0x15a0) = 0x101c2a2c8;  /* 0x10084da10 */
    *(uint64_t *)(frame + 0x1570) = 0x101a2a2e0;  /* 0x10084da1c */
    *(uint64_t *)(frame + 0x156c) = 0x1eb3b;  /* 0x10084da24 */
    *(uint64_t *)(frame + 0x1590) = 0x101c2a2d8;  /* 0x10084da28 */
    *(uint64_t *)(frame + 0x1580) = 0x101c2a2e8;  /* 0x10084da34 */
    *(uint64_t *)(frame + 0x15b0) = 0x101c2a2b8;  /* 0x10084da40 */
    *(uint64_t *)(frame + 0x870) = 0x101c2ab98;  /* 0x10084da44 */
    *(uint64_t *)(frame + 0x860) = 0x101a2a2e0;  /* 0x10084da48 */
    *(uint64_t *)(frame + 0x85c) = 0x1ec21;  /* 0x10084da4c */
    *(uint64_t *)(frame + 0x850) = 0x101c2aba8;  /* 0x10084da58 */
    *(uint64_t *)(frame + 0x840) = 0x101c2abb8;  /* 0x10084da64 */
    *(uint64_t *)(frame + 0x830) = 0x101a2a2e0;  /* 0x10084da68 */
    *(uint64_t *)(frame + 0x82c) = 0x1ec24;  /* 0x10084da6c */
    *(uint64_t *)(frame + 0x820) = 0x101c2abc8;  /* 0x10084da78 */
    *(uint64_t *)(frame + 0x810) = 0x101c2abd8;  /* 0x10084da84 */
    *(uint64_t *)(frame + 0x800) = 0x101a2a2e0;  /* 0x10084da88 */
    *(uint64_t *)(frame + 0x7fc) = 0x1ea69;  /* 0x10084da90 */
    *(uint64_t *)(frame + 0x7f0) = 0x101a2a2e0;  /* 0x10084da94 */
    *(uint64_t *)(frame + 0x7ec) = 0x1ea6d;  /* 0x10084da9c */
    *(uint64_t *)(frame + 0x7e0) = 0x101a2a2e0;  /* 0x10084daa0 */
    *(uint64_t *)(frame + 0x7dc) = 0x1ea71;  /* 0x10084daa8 */
    *(uint64_t *)(frame + 0x7d0) = 0x101a2a2e0;  /* 0x10084daac */
    *(uint64_t *)(frame + 0x7cc) = 0x1ea74;  /* 0x10084dab4 */
    *(uint64_t *)(frame + 0x7c0) = 0x101a2a2e0;  /* 0x10084dab8 */
    *(uint64_t *)(frame + 0x7bc) = 0x1ea77;  /* 0x10084dac0 */
    *(uint64_t *)(frame + 0x7b0) = 0x101a2a2e0;  /* 0x10084dac4 */
    *(uint64_t *)(frame + 0x7ac) = 0x1ea7a;  /* 0x10084dacc */
    *(uint64_t *)(frame + 0x7a0) = 0x101a2a2e0;  /* 0x10084dad0 */
    *(uint64_t *)(frame + 0x79c) = 0x1ea7e;  /* 0x10084dad8 */
    *(uint64_t *)(frame + 0x790) = 0x101a2a2e0;  /* 0x10084dadc */
    *(uint64_t *)(frame + 0x78c) = 0x1ea81;  /* 0x10084dae4 */
    *(uint64_t *)(frame + 0x780) = 0x101a2a2e0;  /* 0x10084dae8 */
    *(uint64_t *)(frame + 0x77c) = 0x1ea85;  /* 0x10084daf0 */
    *(uint64_t *)(frame + 0x770) = 0x101a2a2e0;  /* 0x10084daf4 */
    *(uint64_t *)(frame + 0x76c) = 0x1ea88;  /* 0x10084dafc */
    *(uint64_t *)(frame + 0x760) = 0x101a2a2e0;  /* 0x10084db00 */
    *(uint64_t *)(frame + 0x75c) = 0x1ea8c;  /* 0x10084db08 */
    *(uint64_t *)(frame + 0x750) = 0x101a2a2e0;  /* 0x10084db0c */
    *(uint64_t *)(frame + 0x74c) = 0x1ea90;  /* 0x10084db14 */
    *(uint64_t *)(frame + 0x740) = 0x101a2a2e0;  /* 0x10084db18 */
    *(uint64_t *)(frame + 0x73c) = 0x1ea94;  /* 0x10084db20 */
    *(uint64_t *)(frame + 0x730) = 0x101a2a2e0;  /* 0x10084db24 */
    *(uint64_t *)(frame + 0x72c) = 0x1ea97;  /* 0x10084db2c */
    *(uint64_t *)(frame + 0x720) = 0x101a2a2e0;  /* 0x10084db30 */
    *(uint64_t *)(frame + 0x71c) = 0x1ea9e;  /* 0x10084db38 */
    *(uint64_t *)(frame + 0x710) = 0x101a2a2e0;  /* 0x10084db3c */
    *(uint64_t *)(frame + 0x70c) = 0x1eaa5;  /* 0x10084db44 */
    *(uint64_t *)(frame + 0x700) = 0x101a2a2e0;  /* 0x10084db48 */
    *(uint64_t *)(frame + 0x6fc) = 0x1eaa8;  /* 0x10084db50 */
    *(uint64_t *)(frame + 0x6f0) = 0x101a2a2e0;  /* 0x10084db54 */
    *(uint64_t *)(frame + 0x6ec) = 0x1eaae;  /* 0x10084db5c */
    *(uint64_t *)(frame + 0x6e0) = 0x101a2a2e0;  /* 0x10084db60 */
    *(uint64_t *)(frame + 0x6dc) = 0x1eab1;  /* 0x10084db68 */
    *(uint64_t *)(frame + 0x6d0) = 0x101a2a2e0;  /* 0x10084db6c */
    *(uint64_t *)(frame + 0x6cc) = 0x1eab5;  /* 0x10084db74 */
    *(uint64_t *)(frame + 0x6c0) = 0x101a2a2e0;  /* 0x10084db78 */
    *(uint64_t *)(frame + 0x6bc) = 0x1eab8;  /* 0x10084db80 */
    *(uint64_t *)(frame + 0x6b0) = 0x101a2a2e0;  /* 0x10084db84 */
    *(uint64_t *)(frame + 0x6ac) = 0x1eabc;  /* 0x10084db8c */
    *(uint64_t *)(frame + 0x6a0) = 0x101a2a2e0;  /* 0x10084db90 */
    *(uint64_t *)(frame + 0x69c) = 0x1eac0;  /* 0x10084db98 */
    *(uint64_t *)(frame + 0x690) = 0x101a2a2e0;  /* 0x10084db9c */
    *(uint64_t *)(frame + 0x68c) = 0x1eac3;  /* 0x10084dba4 */
    *(uint64_t *)(frame + 0x680) = 0x101a2a2e0;  /* 0x10084dba8 */
    *(uint64_t *)(frame + 0x67c) = 0x1eac6;  /* 0x10084dbb0 */
    *(uint64_t *)(frame + 0x670) = 0x101a2a2e0;  /* 0x10084dbb4 */
    *(uint64_t *)(frame + 0x66c) = 0x1eac9;  /* 0x10084dbbc */
    *(uint64_t *)(frame + 0x660) = 0x101a2a2e0;  /* 0x10084dbc0 */
    *(uint64_t *)(frame + 0x65c) = 0x1eacc;  /* 0x10084dbc8 */
    *(uint64_t *)(frame + 0x650) = 0x101a2a2e0;  /* 0x10084dbcc */
    *(uint64_t *)(frame + 0x64c) = 0x1ead0;  /* 0x10084dbd4 */
    *(uint64_t *)(frame + 0x640) = 0x101a2a2e0;  /* 0x10084dbd8 */
    *(uint64_t *)(frame + 0x63c) = 0x1ead3;  /* 0x10084dbe0 */
    *(uint64_t *)(frame + 0x630) = 0x101a2a2e0;  /* 0x10084dbe4 */
    *(uint64_t *)(frame + 0x62c) = 0x1ead6;  /* 0x10084dbec */
    *(uint64_t *)(frame + 0x620) = 0x101a2a2e0;  /* 0x10084dbf0 */
    *(uint64_t *)(frame + 0x61c) = 0x1eadb;  /* 0x10084dbf8 */
    *(uint64_t *)(frame + 0x610) = 0x101a2a2e0;  /* 0x10084dbfc */
    *(uint64_t *)(frame + 0x60c) = 0x1eadf;  /* 0x10084dc04 */
    *(uint64_t *)(frame + 0x600) = 0x101a2a2e0;  /* 0x10084dc08 */
    *(uint64_t *)(frame + 0x5fc) = 0x1eae2;  /* 0x10084dc10 */
    *(uint64_t *)(frame + 0x5f0) = 0x101a2a2e0;  /* 0x10084dc14 */
    *(uint64_t *)(frame + 0x5ec) = 0x1eae5;  /* 0x10084dc1c */
    *(uint64_t *)(frame + 0x5e0) = 0x101a2a2e0;  /* 0x10084dc20 */
    *(uint64_t *)(frame + 0x5dc) = 0x1eae9;  /* 0x10084dc28 */
    *(uint64_t *)(frame + 0x5d0) = 0x101a2a2e0;  /* 0x10084dc2c */
    *(uint64_t *)(frame + 0x5cc) = 0x1eaec;  /* 0x10084dc34 */
    *(uint64_t *)(frame + 0x5c0) = 0x101a2a2e0;  /* 0x10084dc38 */
    *(uint64_t *)(frame + 0x5bc) = 0x1eaf0;  /* 0x10084dc40 */
    *(uint64_t *)(frame + 0x5b0) = 0x101a2a2e0;  /* 0x10084dc44 */
    *(uint64_t *)(frame + 0x5ac) = 0x1eaf4;  /* 0x10084dc4c */
    *(uint64_t *)(frame + 0x5a0) = 0x101a2a2e0;  /* 0x10084dc50 */
    *(uint64_t *)(frame + 0x59c) = 0x1eaf9;  /* 0x10084dc58 */
    *(uint64_t *)(frame + 0x590) = 0x101a2a2e0;  /* 0x10084dc5c */
    *(uint64_t *)(frame + 0x58c) = 0x1eafd;  /* 0x10084dc64 */
    *(uint64_t *)(frame + 0x580) = 0x101a2a2e0;  /* 0x10084dc68 */
    *(uint64_t *)(frame + 0x57c) = 0x1eb00;  /* 0x10084dc70 */
    *(uint64_t *)(frame + 0x570) = 0x101a2a2e0;  /* 0x10084dc74 */
    *(uint64_t *)(frame + 0x56c) = 0x1eb06;  /* 0x10084dc7c */
    *(uint64_t *)(frame + 0x560) = 0x101a2a2e0;  /* 0x10084dc80 */
    *(uint64_t *)(frame + 0x55c) = 0x1eb09;  /* 0x10084dc88 */
    *(uint64_t *)(frame + 0x550) = 0x101a2a2e0;  /* 0x10084dc8c */
    *(uint64_t *)(frame + 0x54c) = 0x1eb0c;  /* 0x10084dc94 */
    *(uint64_t *)(frame + 0x540) = 0x101a2a2e0;  /* 0x10084dc98 */
    *(uint64_t *)(frame + 0x53c) = 0x1eb10;  /* 0x10084dca0 */
    *(uint64_t *)(frame + 0x530) = 0x101a2a2e0;  /* 0x10084dca4 */
    *(uint64_t *)(frame + 0x52c) = 0x1eb13;  /* 0x10084dcac */
    *(uint64_t *)(frame + 0x520) = 0x101a2a2e0;  /* 0x10084dcb0 */
    *(uint64_t *)(frame + 0x51c) = 0x1eb16;  /* 0x10084dcb8 */
    *(uint64_t *)(frame + 0x510) = 0x101a2a2e0;  /* 0x10084dcbc */
    *(uint64_t *)(frame + 0x50c) = 0x1eb19;  /* 0x10084dcc4 */
    *(uint64_t *)(frame + 0x500) = 0x101a2a2e0;  /* 0x10084dcc8 */
    *(uint64_t *)(frame + 0x4fc) = 0x1eb1c;  /* 0x10084dcd0 */
    *(uint64_t *)(frame + 0x4f0) = 0x101a2a2e0;  /* 0x10084dcd4 */
    *(uint64_t *)(frame + 0x4ec) = 0x1eb21;  /* 0x10084dcdc */
    *(uint64_t *)(frame + 0x4e0) = 0x101a2a2e0;  /* 0x10084dce0 */
    *(uint64_t *)(frame + 0x4dc) = 0x1eb24;  /* 0x10084dce8 */
    *(uint64_t *)(frame + 0x4d0) = 0x101a2a2e0;  /* 0x10084dcec */
    *(uint64_t *)(frame + 0x4cc) = 0x1eb27;  /* 0x10084dcf4 */
    *(uint64_t *)(frame + 0x4c0) = 0x101a2a2e0;  /* 0x10084dcf8 */
    *(uint64_t *)(frame + 0x4bc) = 0x1eb2a;  /* 0x10084dd00 */
    *(uint64_t *)(frame + 0x4b0) = 0x101a2a2e0;  /* 0x10084dd04 */
    *(uint64_t *)(frame + 0x4ac) = 0x1eb2d;  /* 0x10084dd0c */
    *(uint64_t *)(frame + 0x4a0) = 0x101a2a2e0;  /* 0x10084dd10 */
    *(uint64_t *)(frame + 0x49c) = 0x1eb30;  /* 0x10084dd18 */
    *(uint64_t *)(frame + 0x490) = 0x101a2a2e0;  /* 0x10084dd1c */
    *(uint64_t *)(frame + 0x48c) = 0x1eb33;  /* 0x10084dd24 */
    *(uint64_t *)(frame + 0x480) = 0x101a2a2e0;  /* 0x10084dd28 */
    *(uint64_t *)(frame + 0x47c) = 0x1eb36;  /* 0x10084dd30 */
    *(uint64_t *)(frame + 0x470) = 0x101a2a2e0;  /* 0x10084dd34 */
    *(uint64_t *)(frame + 0x46c) = 0x1eb39;  /* 0x10084dd3c */
    *(uint64_t *)(frame + 0x460) = 0x101a2a2e0;  /* 0x10084dd40 */
    *(uint64_t *)(frame + 0x45c) = 0x1eb3c;  /* 0x10084dd48 */
    *(uint64_t *)(frame + 0x450) = 0x101a2a2e0;  /* 0x10084dd4c */
    *(uint64_t *)(frame + 0x44c) = 0x1eb3f;  /* 0x10084dd54 */
    *(uint64_t *)(frame + 0x440) = 0x101a2a2e0;  /* 0x10084dd58 */
    *(uint64_t *)(frame + 0x43c) = 0x1eb43;  /* 0x10084dd60 */
    *(uint64_t *)(frame + 0x430) = 0x101a2a2e0;  /* 0x10084dd64 */
    *(uint64_t *)(frame + 0x42c) = 0x1eb47;  /* 0x10084dd6c */
    *(uint64_t *)(frame + 0x420) = 0x101a2a2e0;  /* 0x10084dd70 */
    *(uint64_t *)(frame + 0x41c) = 0x1eb4c;  /* 0x10084dd78 */
    *(uint64_t *)(frame + 0x410) = 0x101a2a2e0;  /* 0x10084dd7c */
    *(uint64_t *)(frame + 0x40c) = 0x1eb50;  /* 0x10084dd84 */
    *(uint64_t *)(frame + 0x400) = 0x101a2a2e0;  /* 0x10084dd88 */
    *(uint64_t *)(frame + 0x3fc) = 0x1eb54;  /* 0x10084dd90 */
    *(uint64_t *)(frame + 0x3f0) = 0x101a2a2e0;  /* 0x10084dd94 */
    *(uint64_t *)(frame + 0x3ec) = 0x1eb58;  /* 0x10084dd9c */
    *(uint64_t *)(frame + 0x3e0) = 0x101a2a2e0;  /* 0x10084dda0 */
    *(uint64_t *)(frame + 0x3dc) = 0x1eb5e;  /* 0x10084dda8 */
    *(uint64_t *)(frame + 0x3d0) = 0x101a2a2e0;  /* 0x10084ddac */
    *(uint64_t *)(frame + 0x3cc) = 0x1eb61;  /* 0x10084ddb4 */
    *(uint64_t *)(frame + 0x3c0) = 0x101a2a2e0;  /* 0x10084ddb8 */
    *(uint64_t *)(frame + 0x3bc) = 0x1eb64;  /* 0x10084ddc0 */
    *(uint64_t *)(frame + 0x3b0) = 0x101a2a2e0;  /* 0x10084ddc4 */
    *(uint64_t *)(frame + 0x3ac) = 0x1eb67;  /* 0x10084ddcc */
    *(uint64_t *)(frame + 0x3a0) = 0x101a2a2e0;  /* 0x10084ddd0 */
    *(uint64_t *)(frame + 0x39c) = 0x1eb6a;  /* 0x10084ddd8 */
    *(uint64_t *)(frame + 0x390) = 0x101a2a2e0;  /* 0x10084dddc */
    *(uint64_t *)(frame + 0x38c) = 0x1eb6d;  /* 0x10084dde4 */
    *(uint64_t *)(frame + 0x380) = 0x101a2a2e0;  /* 0x10084dde8 */
    *(uint64_t *)(frame + 0x37c) = 0x1eb70;  /* 0x10084ddf0 */
    *(uint64_t *)(frame + 0x370) = 0x101a2a2e0;  /* 0x10084ddf4 */
    *(uint64_t *)(frame + 0x36c) = 0x1eb73;  /* 0x10084ddfc */
    *(uint64_t *)(frame + 0x360) = 0x101a2a2e0;  /* 0x10084de00 */
    *(uint64_t *)(frame + 0x35c) = 0x1eb76;  /* 0x10084de08 */
    *(uint64_t *)(frame + 0x350) = 0x101a2a2e0;  /* 0x10084de0c */
    *(uint64_t *)(frame + 0x34c) = 0x1eb7a;  /* 0x10084de14 */
    *(uint64_t *)(frame + 0x340) = 0x101a2a2e0;  /* 0x10084de18 */
    *(uint64_t *)(frame + 0x33c) = 0x1eb7d;  /* 0x10084de20 */
    *(uint64_t *)(frame + 0x330) = 0x101a2a2e0;  /* 0x10084de24 */
    *(uint64_t *)(frame + 0x32c) = 0x1eb80;  /* 0x10084de2c */
    *(uint64_t *)(frame + 0x320) = 0x101a2a2e0;  /* 0x10084de30 */
    *(uint64_t *)(frame + 0x31c) = 0x1eb87;  /* 0x10084de38 */
    *(uint64_t *)(frame + 0x310) = 0x101a2a2e0;  /* 0x10084de3c */
    *(uint64_t *)(frame + 0x30c) = 0x1eb8a;  /* 0x10084de44 */
    *(uint64_t *)(frame + 0x300) = 0x101a2a2e0;  /* 0x10084de48 */
    *(uint64_t *)(frame + 0x2fc) = 0x1eb8e;  /* 0x10084de50 */
    *(uint64_t *)(frame + 0x2f0) = 0x101a2a2e0;  /* 0x10084de54 */
    *(uint64_t *)(frame + 0x2ec) = 0x1eb92;  /* 0x10084de5c */
    *(uint64_t *)(frame + 0x2e0) = 0x101a2a2e0;  /* 0x10084de60 */
    *(uint64_t *)(frame + 0x2dc) = 0x1eb95;  /* 0x10084de68 */
    *(uint64_t *)(frame + 0x2d0) = 0x101a2a2e0;  /* 0x10084de6c */
    *(uint64_t *)(frame + 0x2cc) = 0x1eb99;  /* 0x10084de74 */
    *(uint64_t *)(frame + 0x2c0) = 0x101a2a2e0;  /* 0x10084de78 */
    *(uint64_t *)(frame + 0x2bc) = 0x1eb9c;  /* 0x10084de80 */
    *(uint64_t *)(frame + 0x2b0) = 0x101a2a2e0;  /* 0x10084de84 */
    *(uint64_t *)(frame + 0x2ac) = 0x1eb9f;  /* 0x10084de8c */
    *(uint64_t *)(frame + 0x2a0) = 0x101a2a2e0;  /* 0x10084de90 */
    *(uint64_t *)(frame + 0x29c) = 0x1eba2;  /* 0x10084de98 */
    *(uint64_t *)(frame + 0x290) = 0x101a2a2e0;  /* 0x10084de9c */
    *(uint64_t *)(frame + 0x28c) = 0x1eba5;  /* 0x10084dea4 */
    *(uint64_t *)(frame + 0x280) = 0x101a2a2e0;  /* 0x10084dea8 */
    *(uint64_t *)(frame + 0x27c) = 0x1eba8;  /* 0x10084deb0 */
    *(uint64_t *)(frame + 0x270) = 0x101a2a2e0;  /* 0x10084deb4 */
    *(uint64_t *)(frame + 0x26c) = 0x1ebab;  /* 0x10084debc */
    *(uint64_t *)(frame + 0x260) = 0x101a2a2e0;  /* 0x10084dec0 */
    *(uint64_t *)(frame + 0x25c) = 0x1ebae;  /* 0x10084dec8 */
    *(uint64_t *)(frame + 0x250) = 0x101a2a2e0;  /* 0x10084decc */
    *(uint64_t *)(frame + 0x24c) = 0x1ebb1;  /* 0x10084ded4 */
    *(uint64_t *)(frame + 0x240) = 0x101a2a2e0;  /* 0x10084ded8 */
    *(uint64_t *)(frame + 0x23c) = 0x1ebb4;  /* 0x10084dee0 */
    *(uint64_t *)(frame + 0x230) = 0x101a2a2e0;  /* 0x10084dee4 */
    *(uint64_t *)(frame + 0x22c) = 0x1ebba;  /* 0x10084deec */
    *(uint64_t *)(frame + 0x220) = 0x101a2a2e0;  /* 0x10084def0 */
    *(uint64_t *)(frame + 0x21c) = 0x1ebbf;  /* 0x10084def8 */
    *(uint64_t *)(frame + 0x210) = 0x101a2a2e0;  /* 0x10084defc */
    *(uint64_t *)(frame + 0x20c) = 0x1ebc5;  /* 0x10084df04 */
    *(uint64_t *)(frame + 0x200) = 0x101a2a2e0;  /* 0x10084df08 */
    *(uint64_t *)(frame + 0x1fc) = 0x1ebc8;  /* 0x10084df10 */
    *(uint64_t *)(frame + 0x1f0) = 0x101a2a2e0;  /* 0x10084df14 */
    *(uint64_t *)(frame + 0x1ec) = 0x1ebcb;  /* 0x10084df1c */
    *(uint64_t *)(frame + 0x1e0) = 0x101a2a2e0;  /* 0x10084df20 */
    *(uint64_t *)(frame + 0x1dc) = 0x1ebce;  /* 0x10084df28 */
    *(uint64_t *)(frame + 0x1d0) = 0x101a2a2e0;  /* 0x10084df2c */
    *(uint64_t *)(frame + 0x1cc) = 0x1ebd2;  /* 0x10084df34 */
    *(uint64_t *)(frame + 0x1c0) = 0x101a2a2e0;  /* 0x10084df38 */
    *(uint64_t *)(frame + 0x1bc) = 0x1ebd7;  /* 0x10084df40 */
    *(uint64_t *)(frame + 0x1b0) = 0x101a2a2e0;  /* 0x10084df44 */
    *(uint64_t *)(frame + 0x1ac) = 0x1ebda;  /* 0x10084df4c */
    *(uint64_t *)(frame + 0x1a0) = 0x101a2a2e0;  /* 0x10084df50 */
    *(uint64_t *)(frame + 0x19c) = 0x1ebdd;  /* 0x10084df58 */
    *(uint64_t *)(frame + 0x190) = 0x101a2a2e0;  /* 0x10084df5c */
    *(uint64_t *)(frame + 0x18c) = 0x1ebe0;  /* 0x10084df64 */
    *(uint64_t *)(frame + 0x180) = 0x101a2a2e0;  /* 0x10084df68 */
    *(uint64_t *)(frame + 0x17c) = 0x1ebe3;  /* 0x10084df70 */
    *(uint64_t *)(frame + 0x170) = 0x101a2a2e0;  /* 0x10084df74 */
    *(uint64_t *)(frame + 0x16c) = 0x1ebe6;  /* 0x10084df7c */
    *(uint64_t *)(frame + 0x160) = 0x101a2a2e0;  /* 0x10084df80 */
    *(uint64_t *)(frame + 0x15c) = 0x1ebe9;  /* 0x10084df88 */
    *(uint64_t *)(frame + 0x150) = 0x101a2a2e0;  /* 0x10084df8c */
    *(uint64_t *)(frame + 0x14c) = 0x1ebec;  /* 0x10084df94 */
    *(uint64_t *)(frame + 0x140) = 0x101a2a2e0;  /* 0x10084df98 */
    *(uint64_t *)(frame + 0x13c) = 0x1ebef;  /* 0x10084dfa0 */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x10084dfa4 */
    *(uint64_t *)(frame + 0x12c) = 0x1ebf2;  /* 0x10084dfac */
    *(uint64_t *)(frame + 0x120) = 0x101a2a2e0;  /* 0x10084dfb0 */
    *(uint64_t *)(frame + 0x11c) = 0x1ebf6;  /* 0x10084dfb8 */
    *(uint64_t *)(frame + 0x110) = 0x101a2a2e0;  /* 0x10084dfbc */
    *(uint64_t *)(frame + 0x10c) = 0x1ebf9;  /* 0x10084dfc4 */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x10084dfc8 */
    *(uint64_t *)(frame + 0xfc) = 0x1ebfd;  /* 0x10084dfd0 */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x10084dfd4 */
    *(uint64_t *)(frame + 0xec) = 0x1ec00;  /* 0x10084dfdc */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x10084dfe0 */
    *(uint64_t *)(frame + 0xdc) = 0x1ec04;  /* 0x10084dfe8 */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x10084dfec */
    *(uint64_t *)(frame + 0xcc) = 0x1ec0b;  /* 0x10084dff4 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x10084dff8 */
    *(uint64_t *)(frame + 0xbc) = 0x1ec10;  /* 0x10084e000 */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x10084e004 */
    *(uint64_t *)(frame + 0xac) = 0x1ec13;  /* 0x10084e00c */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x10084e010 */
    *(uint64_t *)(frame + 0x9c) = 0x1ec16;  /* 0x10084e018 */
    *(uint64_t *)(frame + 0x90) = 0x101a2a2e0;  /* 0x10084e01c */
    *(uint64_t *)(frame + 0x8c) = 0x1ec19;  /* 0x10084e024 */
    *(uint64_t *)(frame + 0x80) = 0x101a2a2e0;  /* 0x10084e028 */
    *(uint64_t *)(frame + 0x7c) = 0x1ec1c;  /* 0x10084e030 */
    *(uint64_t *)(frame + 0x70) = 0x101a2a2e0;  /* 0x10084e034 */
    *(uint64_t *)(frame + 0x6c) = 0x1ec1f;  /* 0x10084e03c */
    *(uint64_t *)(frame + 0x60) = 0x101a2a2e0;  /* 0x10084e040 */
    *(uint64_t *)(frame + 0x5c) = 0x1ec22;  /* 0x10084e048 */
    *(uint64_t *)(frame + 0x50) = 0x101a2a2e0;  /* 0x10084e04c */
    *(uint64_t *)(frame + 0x4c) = 0x1ec25;  /* 0x10084e054 */
    if (((0x7e0d1a34 | ~ (0x73cd5728 & ~ 0x9fb0c144)) & 0x7e3ddeb5 < 0x383e4bc7 ) goto L_10084e060;  /* 0x10084e05c */
    goto L_10084e078;  /* 0x10084e05c */
    /* 0x10084e088: eon w11, w11, w12 */
    uint64_t v11_e0bc = ((0xf01bbf93 | ~ 0x888a729d) - 0xcfade26d | 0x95f3772a madd (0xf01bbf93 | ~ 0x888a729d) - 0xcfade26d & 0x95f3772a == 0xb1466be ? 1 : 0);  /* 0x10084e0bc */
    *(uint64_t *)(frame + 0x12c) = v11_e0bc;  /* 0x10084e0d8 */
    goto *(dispatch_101c29b08[v11_e0bc]);  /* table 101c29b08, 64 entries; first: 0x10084e0ec, 0x10084e078, 0x10084e1ac, 0x10084e190, 0x10084e240, 0x10084e1ac ... */  /* 0x10084e0e8 */
    *(uint64_t *)(frame + 0x38) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10084e0f0 */
    *(uint64_t *)(frame + 0x10) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10084e0fc */
    *(uint64_t *)(frame + 0x8) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10084e108 */
    *(uint64_t *)(frame + 0x28) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10084e114 */
    *(uint64_t *)(frame + 0x30) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10084e114 */
    *(uint64_t *)(frame + 0xfc) = ((0xfc347bb3ff19aef0 | ~ 0xcba2fbd3) > 0xfe4bde61 ? 1 : 0);  /* 0x10084e17c */
    if (((0xfc347bb3ff19aef0 | ~ 0xcba2fbd3) > 0xfe4bde61 ) goto L_10084e190;  /* 0x10084e18c */
    goto L_10084e1ac;  /* 0x10084e18c */
    uint64_t t_e1a0 = sub_100860320(0x101c2a2a8, 0x101c2a2b8, 0x101c2a9b8, a3, a4, a5);  /* 0x10084e1a0 */
    _objc_retainAutoreleasedReturnValue(t_e1a0);  /* 0x10084e1a8 */
    uint64_t v8_e1e0 = (0x640233e5 | ~ 0x26eb26ab + 0x26eb26ab) + 0x1 ^ 0x6c2d8daf + (0x77af5790 & ~ (0x640233e5 | ~ 0x26eb26ab + 0x26eb26ab) + 0x1 ^ 0x6c2d8daf ^ 0x77af5790 - 0x77af5790);  /* 0x10084e1e0 */
    uint64_t t_e220 = sub_100860320(0, 0x101c2a2b8, 0x101c2a9b8, a3, a4, a5);  /* 0x10084e220 */
    _objc_retainAutoreleasedReturnValue(t_e220);  /* 0x10084e228 */
    *(uint64_t *)(frame + 0xec) = ((v8_e1e0 | 0x437d578) madd (v8_e1e0 & 0x437d578) < 0x403e5329 ? 1 : 0);  /* 0x10084e22c */
    if (((v8_e1e0 | 0x437d578) madd (v8_e1e0 & 0x437d578) < 0x403e5329 ) goto L_10084e1ac;  /* 0x10084e23c */
    goto L_10084e240;  /* 0x10084e23c */
    id r_e250 = [0 mutableCopy:0x101c2a9b8];  /* 0x10084e250 */
    *(uint64_t *)(frame + 0x20) = r_e250;  /* 0x10084e254 */
    _objc_release(0);  /* 0x10084e25c */
    /* 0x10084e2a4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xcc) = ((0x4a15fd13 | ~ 0xa0f22da1) ^ 0x942e9d46 >> 0x3d | ~ 0xd90f907 < 0x637d54af ? 1 : 0);  /* 0x10084e2c8 */
    if (((0x4a15fd13 | ~ 0xa0f22da1) ^ 0x942e9d46 >> 0x3d | ~ 0xd90f907 < 0x637d54af ) goto L_100853664;  /* 0x10084e2d8 */
    goto L_100853664;  /* 0x10084e2d8 */
    /* 0x10084e30c: umull x8, w8, w9 */
    uint64_t v8_e328 = (0xdded2a03 & ~ 0x67a977bf) - (0x67a977bf & ~ 0xdded2a03) >> 0x3c & ~ 0x35cc1019 << 0x1 - (0xdded2a03 & ~ 0x67a977bf) - (0x67a977bf & ~ 0xdded2a03) >> 0x3c ^ 0x35cc1019;  /* 0x10084e328 */
    *(uint64_t *)(frame + 0x1e3c) = ((v8_e328 | 0x765a0492) madd (v8_e328 & 0x765a0492) > 0xb79cda02 ? 1 : 0);  /* 0x10084e360 */
    if (((v8_e328 | 0x765a0492) madd (v8_e328 & 0x765a0492) > 0xb79cda02 ) goto L_10084e380;  /* 0x10084e374 */
    goto L_10084e378;  /* 0x10084e374 */
    _objc_release(0);  /* 0x10084e37c */
    uint64_t v22_e3c0 = ((0x50083385 / 0x7b5a2809) + (0x69aec360 | ~ (0x50083385 / 0x7b5a2809)) madd 0xa46cdb85 & 0xd45b0d67 != 0x925e2f94 ? 1 : 0);  /* 0x10084e3c0 */
    _objc_release(0);  /* 0x10084e3c8 */
    *(uint64_t *)(frame + 0x1e2c) = v22_e3c0;  /* 0x10084e3cc */
    goto *(dispatch_101c29d08[v22_e3c0]);  /* table 101c29d08, 64 entries; first: 0x10084e380, 0x1008526a0, 0x100852e2c, 0x100852e24, 0x100852e5c, 0x100852e2c ... */  /* 0x10084e3dc */
    *(uint64_t *)(frame + 0x1b9c) = ((0xb12ec985 | ~ (0x3c2a3e5fb4c1c5 & ~ 0x9bfd1f8e)) != 0x48e5223f ? 1 : 0);  /* 0x10084e45c */
    if (((0xb12ec985 | ~ (0x3c2a3e5fb4c1c5 & ~ 0x9bfd1f8e)) != 0x48e5223f ) goto L_10084e480;  /* 0x10084e470 */
    goto L_10084e474;  /* 0x10084e470 */
    _dispatch_time(0x0, 0x165a0bc00, 0x101c2a9b8);  /* 0x10084e47c */
    uint64_t t_e4c8 = (uint64_t)_dispatch_time(0x0, 0x165a0bc00, 0x101c2a9b8);  /* 0x10084e4c8 */
    _dispatch_get_global_queue(0x21, 0x0, 0x101c2a9b8);  /* 0x10084e4d8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10084e4e0 */
    *(uint64_t *)(frame + 0x1b8c) = 0x0;  /* 0x10084e4e4 */
    goto L_10084e4f8;  /* dispatch[0] */  /* 0x10084e4f4 */
    _dispatch_after(t_e4c8, 0, 0x101931940);  /* 0x10084e50c */
    *(uint64_t *)(frame + 0x1b5c) = 0x0;  /* 0x10084e558 */
    goto L_100854788;  /* dispatch[0] */  /* 0x10084e56c */
    id r_e574 = objc_msgSend(*(uint64_t *)(frame + 0x18), 0);  /* 0x10084e574 */
    *(uint64_t *)(frame + 0x12dc) = ((0x40890040 | ~ (0x164b9f07d | ~ 0xad74fabf)) >= (v22_e3c0 + 0x61) ? 1 : 0);  /* 0x10084e5dc */
    /* 0x10084e614: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x12cc) = ((0x808e11cd & ~ 0x808e11cc - 0x808e11cd + 0x1) & 0xa0bfe26f != 0xb5856dc ? 1 : 0);  /* 0x10084e638 */
    uint64_t v15_e640 = *(uint64_t *)((*(uint64_t *)(0 + 0x1200)) + ((0x808e11cd & ~ 0x808e11cc - 0x808e11cd + 0x1) & 0xa0bfe26f != 0xb5856dc ? 1 : 0));  /* 0x10084e640 */
    goto *(v15_e640);  /* unresolved indirect jump */  /* 0x10084e648 */
    *(uint64_t *)(frame + 0x12bc) = r_e574;  /* 0x10084e64c */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x11f0)) + r_e574));  /* unresolved indirect jump */  /* 0x10084e65c */
    *(uint64_t *)(frame + 0x12ac) = 0x1;  /* 0x10084e6a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x11e0)) + 0x1));  /* unresolved indirect jump */  /* 0x10084e6b4 */
    uint64_t v10_e70c = (0x25b889b0 & ~ 0x689f7f2a - 0x25b889b0 + 0x4d27f69a) | ~ 0xbd66adba * (0x25b889b0 & ~ 0x689f7f2a - 0x25b889b0 + 0x4d27f69a) & ~ 0xbd66adba;  /* 0x10084e70c */
    uint64_t v8_e718 = (0x25b889b0 & ~ 0x689f7f2a - 0x25b889b0 + 0x4d27f69a) | 0xbd66adba madd (0x25b889b0 & ~ 0x689f7f2a - 0x25b889b0 + 0x4d27f69a) & 0xbd66adba;  /* 0x10084e718 */
    *(uint64_t *)(frame + 0x92c) = ((v8_e718 | 0x80c192) & 0x8da0c597 < 0x5055b662 ? 1 : 0);  /* 0x10084e744 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x860)) + ((v8_e718 | 0x80c192) & 0x8da0c597 < 0x5055b662 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084e758 */
    *(uint64_t *)(0x6066dea3) = 0;  /* 0x10084e75c */
    *(uint64_t *)(0x6066dea3) = 0;  /* 0x10084e760 */
    *(uint64_t *)(frame + 0x1f7c) = 0;  /* 0x10084e764 */
    goto *(*(uint64_t *)(*(uint64_t *)(0 + 0x1eb0)));  /* unresolved indirect jump */  /* 0x10084e774 */
    _SecItemCopyMatching(r_e250, 0x6066dea3, 0x101931940);  /* 0x10084e780 */
    *(uint64_t *)(frame + 0x1f5c) = 0x1;  /* 0x10084e7c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1e90)) + 0x1));  /* unresolved indirect jump */  /* 0x10084e7d8 */
    *(uint64_t *)(frame + 0x1f4c) = 0x0;  /* 0x10084e7f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1e80)) + 0x0));  /* unresolved indirect jump */  /* 0x10084e800 */
    *(uint64_t *)(frame + 0x1f4c) = 0x0;  /* 0x10084e818 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1e80)) + 0x0));  /* unresolved indirect jump */  /* 0x10084e828 */
    *(uint64_t *)(frame + 0x1f1c) = ((0x6461a3e2 / 0x30762de9) | 0x6dd89914 + 0x12f9ea51e - 0xa804c43f - 0x395cece3 > 0xe32a2cfe ? 1 : 0);  /* 0x10084e88c */
    *(uint64_t *)(frame + 0x1f0c) = 0x0;  /* 0x10084e8a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1e40)) + 0x0));  /* unresolved indirect jump */  /* 0x10084e8b0 */
    *(uint64_t *)(frame + 0x1efc) = ((*(uint64_t *)(0x6066dea3)) == 0x0 ? 1 : 0);  /* 0x10084e8bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1e30)) + ((*(uint64_t *)(0x6066dea3)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084e8cc */
    *(uint64_t *)(frame + 0x1edc) = 0x1;  /* 0x10084e91c */
    uint64_t v14_e95c = (0x26a1797e / 0xd761dc48) + 0x980d51fd + (0xa8f828c4 & ~ (0x26a1797e / 0xd761dc48) + 0x980d51fd ^ 0xa8f828c4 - 0xa8f828c4);  /* 0x10084e95c */
    /* 0x10084e960: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1ecc) = ((v14_e95c >> 0x3f) > 0x7b0b916c ? 1 : 0);  /* 0x10084e970 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1e00)) + ((v14_e95c >> 0x3f) > 0x7b0b916c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084e980 */
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)(0x6066dea3);  /* 0x10084e984 */
    /* 0x10084e9bc: umull x10, w10, w11 */
    uint64_t v10_e9e8 = (0xeca78630 | ~ 0x120a9f94) >> 0x3a & 0xc1ab0416 + (0xeca78630 | ~ 0x120a9f94) >> 0x3a | 0xc1ab0416 ^ 0x6df40c7 + (0xeca78630 | ~ 0x120a9f94) >> 0x3a & 0xc1ab0416 + (0xeca78630 | ~ 0x120a9f94) >> 0x3a | 0xc1ab0416 & 0x6df40c7;  /* 0x10084e9e8 */
    *(uint64_t *)(frame + 0x1eac) = (v10_e9e8 < 0xb876c844 ? 1 : 0);  /* 0x10084e9fc */
    /* 0x10084ea48: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x1e9c) = ((0x3154c022 & ~ 0x53c38e8c) << 0x1 - 0x62974eae >> 0x3d > 0x3149165 ? 1 : 0);  /* 0x10084ea58 */
    uint64_t v15_ea60 = *(uint64_t *)((*(uint64_t *)(0 + 0x1dd0)) + ((0x3154c022 & ~ 0x53c38e8c) << 0x1 - 0x62974eae >> 0x3d > 0x3149165 ? 1 : 0));  /* 0x10084ea60 */
    goto *(v15_ea60);  /* unresolved indirect jump */  /* 0x10084ea68 */
    *(uint64_t *)(frame + 0x1e7c) = 0 >> 0x1f;  /* 0x10084ea78 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1db0)) + 0 >> 0x1f));  /* unresolved indirect jump */  /* 0x10084ea8c */
    *(uint64_t *)(frame + 0x1e6c) = (0 == 0x0 ? 1 : 0);  /* 0x10084ea98 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1da0)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084eaa8 */
    /* 0x10084eaf4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x134c) = 0x1;  /* 0x10084eb18 */
    uint64_t v15_eb68 = (0xf14264dd & ~ 0x1400080) | (0x1400080 & ~ 0xf14264dd) ^ (0xf14264dd & ~ 0x33819d15) | (0x33819d15 & ~ 0xf14264dd) ^ 0xf6f73e11;  /* 0x10084eb68 */
    *(uint64_t *)(frame + 0x133c) = (v15_eb68 < 0x8bdae430 ? 1 : 0);  /* 0x10084eb74 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1270)) + (v15_eb68 < 0x8bdae430 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084eb84 */
    id r_eb88 = [0x4008000000000211 class:0x33819d15 & ~ 0xf14264dd];  /* 0x10084eb88 */
    *(uint64_t *)(frame + 0x132c) = 0x1;  /* 0x10084eb9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1260)) + 0x8));  /* unresolved indirect jump */  /* 0x10084ebac */
    *(uint64_t *)(frame + 0x1e5c) = (r_eb88 == (-25300) ? 1 : 0);  /* 0x10084ebc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1d90)) + (r_eb88 == (-25300) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084ebd0 */
    /* 0x10084ec08: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1d3c) = ((0x1ed094bf / 0xc7682f71) + 0x5aa315b9 >> 0x3d * 0x885b72ee == 0x834fbe4b ? 1 : 0);  /* 0x10084ec28 */
    *(uint64_t *)(frame + 0x1d2c) = 0x1;  /* 0x10084ec34 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1c60)) + 0x8));  /* unresolved indirect jump */  /* 0x10084ec44 */
    uint64_t t_ec50 = sub_1001b04a0(0x1018df0db, 0x91, r_eb88, a3, a4, a5);  /* 0x10084ec50 */
    uint64_t t_ec58 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ec50);  /* 0x10084ec58 */
    *(uint64_t *)(frame + 0x38) = t_ec58;  /* 0x10084ec5c */
    /* 0x10084ec94: umull x9, w8, w9 */
    /* 0x10084ecb8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1d1c) = 0x0;  /* 0x10084ecd8 */
    /* 0x10084ed10: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x1d0c) = 0x1;  /* 0x10084ed28 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1c40)) + 0x1));  /* unresolved indirect jump */  /* 0x10084ed38 */
    _objc_retainAutorelease(t_ec58, 0x91, r_eb88);  /* 0x10084ed40 */
    /* 0x10084ed74: umull x9, w9, w10 */
    uint64_t v11_ed8c = (0xfef7bbbf & ~ (0xbef5b3bb & ~ 0x70b2b83e)) >> 0x3e & ~ 0x48097179 * (0x48097179 & ~ (0xfef7bbbf & ~ (0xbef5b3bb & ~ 0x70b2b83e)) >> 0x3e);  /* 0x10084ed8c */
    uint64_t v9_ed98 = (0xfef7bbbf & ~ (0xbef5b3bb & ~ 0x70b2b83e)) >> 0x3e | 0x48097179 madd (0xfef7bbbf & ~ (0xbef5b3bb & ~ 0x70b2b83e)) >> 0x3e & 0x1;  /* 0x10084ed98 */
    *(uint64_t *)(frame + 0x1cdc) = ((v9_ed98 + 0xe5735e20) > 0x495a2dc2 ? 1 : 0);  /* 0x10084edb8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1c10)) + ((v9_ed98 + 0xe5735e20) > 0x495a2dc2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10084edc8 */
    goto L_1008524d0;  /* 0x10084edd0 */
L_10084edd4:;
    uint64_t v8_ee40 = (0x71d868e7 | ~ 0x42da0539) + 0x83ff92d1 - (0x83ff92d1 & ~ (0x71d868e7 | ~ 0x42da0539)) & 0xe403638b | ~ (0x71d868e7 | ~ 0x42da0539) + 0x83ff92d1 - (0x83ff92d1 & ~ (0x71d868e7 | ~ 0x42da0539)) | ~ 0x1bfc9c74;  /* 0x10084ee40 */
    *(uint64_t *)(frame + 0x10ec) = ((v8_ee40 + 0xd31c4007) < 0x76d26674 ? 1 : 0);  /* 0x10084ee60 */
    if (((v8_ee40 + 0xd31c4007) < 0x76d26674 ) goto L_100854b38;  /* 0x10084ee74 */
    goto L_100854b54;  /* 0x10084ee74 */
    /* 0x10084eec8: umull x9, w9, w10 */
    uint64_t v9_eedc = ((0x36e8d434 / 0x8ae891f7) | 0xc3f90b02 madd (0x36e8d434 / 0x8ae891f7) & 0xc3f90b02 | 0x35968048 >> 0x3d > 0x76cf6029 ? 1 : 0);  /* 0x10084eedc */
    *(uint64_t *)(frame + 0x107c) = v9_eedc;  /* 0x10084eee0 */
    /* 0x10084ef10: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x106c) = 0x1;  /* 0x10084ef34 */
    goto L_10084eef0;  /* dispatch[1] */  /* 0x10084ef44 */
    /* indirect call through *(uint64_t *)(t_ec58) */  /* 0x10084ef48 */
    /* 0x10084ef80: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x105c) = 0x1;  /* 0x10084ef98 */
    uint64_t v8_efdc = (0x9eec3fc1 & ~ 0x4df761f8 - 0x172079dfa) + (0x2bb5d8e8 & ~ (0x9eec3fc1 & ~ 0x4df761f8 - 0x172079dfa) ^ 0x2bb5d8e8 - 0x2bb5d8e8);  /* 0x10084efdc */
    /* 0x10084efe8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x104c) = ((0x26d9de8f & ~ (v8_efdc >> 0x3a)) | (v8_efdc >> 0x3a) & ~ 0x26d9de8f != 0xc9692f3 ? 1 : 0);  /* 0x10084f00c */
    if (((0x26d9de8f & ~ (v8_efdc >> 0x3a)) | (v8_efdc >> 0x3a) & ~ 0x26d9de8f != 0xc9692f3 ) goto L_10084f020;  /* 0x10084f01c */
    goto L_10084efb0;  /* 0x10084f01c */
    _getpid();  /* 0x10084f020 */
    /* 0x10084f044: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x102c) = 0x0;  /* 0x10084f074 */
    uint64_t v9_f0cc = (0x948e9887 / 0x50b800bf) - 0xbde943d3 | 0x6aca7f7b madd (0x948e9887 / 0x50b800bf) - 0xbde943d3 & 0x6aca7f7b | ~ 0x9bd38ab6;  /* 0x10084f0cc */
    uint64_t v8_f0d0 = (0x948e9887 / 0x50b800bf) - 0xbde943d3 | 0x6aca7f7b madd (0x948e9887 / 0x50b800bf) - 0xbde943d3 & 0x6aca7f7b | 0x9bd38ab6;  /* 0x10084f0d0 */
    *(uint64_t *)(frame + 0x101c) = ((v9_f0cc & v8_f0d0) < 0xf64cc985 ? 1 : 0);  /* 0x10084f0e8 */
    if (((v9_f0cc & v8_f0d0) < 0xf64cc985 ) goto L_10084f0fc;  /* 0x10084f0f8 */
    goto L_10084f094;  /* 0x10084f0f8 */
    *(uint64_t *)(frame + 0x100c) = (0 > 0x0 ? 1 : 0);  /* 0x10084f104 */
    if ((0 > 0x0 ) goto L_10084f118;  /* 0x10084f114 */
    goto L_10084f208;  /* 0x10084f114 */
    uint64_t v9_f168 = (0xfd20648df30c08f & ~ 0x72d3ad1c - 0x1fa40c918d142e22) & ~ 0x3f5b63bf * (0x3f5b63bf & ~ (0xfd20648df30c08f & ~ 0x72d3ad1c - 0x1fa40c918d142e22));  /* 0x10084f168 */
    uint64_t v8_f174 = (0xfd20648df30c08f & ~ 0x72d3ad1c - 0x1fa40c918d142e22) | 0x3f5b63bf madd (0xfd20648df30c08f & ~ 0x72d3ad1c - 0x1fa40c918d142e22) & 0x3f5b63bf;  /* 0x10084f174 */
    *(uint64_t *)(frame + 0xffc) = (v8_f174 != 0x73fb0878 ? 1 : 0);  /* 0x10084f188 */
    /* 0x10084f1c8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xfec) = ((0x6f05d6d7 | (0x82a99ef0 & ~ 0x8b712cd8 + 0xf9a6f233) - 0x0 + 0x0) < 0xcccd654 ? 1 : 0);  /* 0x10084f1ec */
    if (((0x6f05d6d7 | (0x82a99ef0 & ~ 0x8b712cd8 + 0xf9a6f233) - 0x0 + 0x0) < 0xcccd654 ) goto L_10084f1a0;  /* 0x10084f1fc */
    goto L_10084f200;  /* 0x10084f1fc */
    _kill(0, 0x9, r_eb88);  /* 0x10084f204 */
    uint64_t v8_f26c = ((0xffdc5a3e & ~ 0xc7901a3e) * 0xe15505c2 | 0xa5250b88 madd (0xffdc5a3e & ~ 0xc7901a3e) * 0xe15505c2 & 0xa5250b88 < 0x3c7e1cdc ? 1 : 0);  /* 0x10084f26c */
    *(uint64_t *)(frame + 0xfdc) = v8_f26c;  /* 0x10084f270 */
    /* 0x10084f2a8: umull x8, w8, w9 */
    uint64_t v9_f2b8 = (0xb09939 | ~ 0x6c266140) & (0x6c266140 | ~ 0xb09939) >> 0x38 & ~ 0xe692d5c7 * (0xe692d5c7 & ~ (0xb09939 | ~ 0x6c266140) & (0x6c266140 | ~ 0xb09939) >> 0x38);  /* 0x10084f2b8 */
    uint64_t v8_f2c4 = (0xb09939 | ~ 0x6c266140) & (0x6c266140 | ~ 0xb09939) >> 0x38 | 0xe692d5c7 madd (0xb09939 | ~ 0x6c266140) & (0x6c266140 | ~ 0xb09939) >> 0x38 & 0xe692d5c7;  /* 0x10084f2c4 */
    /* 0x10084f2d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xfcc) = ((v8_f2c4 >> 0x3e) > 0x7d0749ca ? 1 : 0);  /* 0x10084f2e8 */
    if (((v8_f2c4 >> 0x3e) > 0x7d0749ca ) goto L_10084f280;  /* 0x10084f2f8 */
    goto L_10084f2fc;  /* 0x10084f2f8 */
    *(uint64_t *)(frame + 0xfac) = ((0xe803300b & ~ 0xdf4fd3d6) << 0x1 - 0x374ce3dd < 0xc3490329 ? 1 : 0);  /* 0x10084f350 */
    if (((0xe803300b & ~ 0xdf4fd3d6) << 0x1 - 0x374ce3dd < 0xc3490329 ) goto L_10084f37c;  /* 0x10084f370 */
    goto L_10084f374;  /* 0x10084f370 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x0;  /* 0x10084f378 */
    /* 0x10084f3b8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x0;  /* 0x10084f3d4 */
    *(uint64_t *)(frame + 0xf9c) = ((0xefd4eb7e | ~ 0x607b0000) * 0x3c1a0000 >> 0x0 > 0xb7e30000 ? 1 : 0);  /* 0x10084f3d8 */
    if (((0xefd4eb7e | ~ 0x607b0000) * 0x3c1a0000 >> 0x0 > 0xb7e30000 ) goto L_10084f374;  /* 0x10084f3e8 */
    goto L_10084f3ec;  /* 0x10084f3e8 */
    *(uint64_t *)(frame + 0xf7c) = ((0x3cf2d60000000000 | ~ 0xd9290000) < 0xccc70000 ? 1 : 0);  /* 0x10084f464 */
    uint64_t v9_f4c0 = (0x67f30000 | ~ 0x200eb91516e5e1aa + 0x200eb91516e5e1aa) + 0x0 | ~ 0xff420000 * (0x67f30000 | ~ 0x200eb91516e5e1aa + 0x200eb91516e5e1aa) + 0x0 & ~ 0xff420000;  /* 0x10084f4c0 */
    uint64_t v8_f4cc = (0x67f30000 | ~ 0x200eb91516e5e1aa + 0x200eb91516e5e1aa) + 0x0 | 0xff420000 madd (0x67f30000 | ~ 0x200eb91516e5e1aa + 0x200eb91516e5e1aa) + 0x0 & 0xff420000;  /* 0x10084f4cc */
    *(uint64_t *)(frame + 0xf6c) = ((v8_f4cc | 0x775c0000) == 0x27800000 ? 1 : 0);  /* 0x10084f4ec */
    if (((v8_f4cc | 0x775c0000) == 0x27800000 ) goto L_10084f500;  /* 0x10084f4fc */
    goto L_10084f940;  /* 0x10084f4fc */
    goto L_10084f8d0;  /* 0x10084f500 */
L_10084f504:;
    /* 0x10084f520: umull x8, w8, w9 */
    uint64_t v8_f54c = (0x949194141a411f50 & ~ 0xcca10000) - (0xcca10000 & ~ 0x949194141a411f50) + 0xce100000 - (0xce100000 & (0x949194141a411f50 & ~ 0xcca10000) - (0xcca10000 & ~ 0x949194141a411f50));  /* 0x10084f54c */
    *(uint64_t *)(frame + 0xf4c) = (v8_f54c < 0x5ba10000 ? 1 : 0);  /* 0x10084f560 */
    uint64_t v8_f590 = (0x165a0bc00 & ~ 0x9a0c14bc) | (0x9a0c14bc & ~ 0x165a0bc00) ^ (0x165a0bc00 & ~ 0x3c3ae58d) | (0x3c3ae58d & ~ 0x165a0bc00);  /* 0x10084f590 */
    uint64_t v8_f5b4 = (v8_f590 | ~ (0x9a0c14bc | ~ 0x3c3ae58d)) & 0x734791a3 | ~ (v8_f590 | ~ (0x9a0c14bc | ~ 0x3c3ae58d)) | ~ 0x734791a3 & 0x47530000;  /* 0x10084f5b4 */
    *(uint64_t *)(frame + 0xf3c) = ((v8_f5b4 + 0x7d9f0000) < 0xd3f90000 ? 1 : 0);  /* 0x10084f5d4 */
    if (((v8_f5b4 + 0x7d9f0000) < 0xd3f90000 ) goto L_10084f504;  /* 0x10084f5e4 */
    goto L_10084f95c;  /* 0x10084f5e4 */
    _nanosleep((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, r_eb88);  /* 0x10084f5f0 */
    uint64_t v8_f648 = (0x5d990000 & ~ (0x5e6632d / 0x2c077a3e) madd 0xc5e70000) | (0x5e6632d / 0x2c077a3e) madd 0xc5e70000 & ~ 0x5d990000 ^ (0x5d990000 & ~ 0xe0e90000) | (0xe0e90000 & ~ 0x5d990000);  /* 0x10084f648 */
    *(uint64_t *)(frame + 0xf2c) = ((v8_f648 | ~ (0x5e6632d / 0x2c077a3e) madd 0xc5e70000 | ~ 0xe0e90000) < 0xa3570000 ? 1 : 0);  /* 0x10084f664 */
    if (((v8_f648 | ~ (0x5e6632d / 0x2c077a3e) madd 0xc5e70000 | ~ 0xe0e90000) < 0xa3570000 ) goto L_1001b067c;  /* 0x10084f678 */
    goto L_1001b0600;  /* 0x10084f678 */
    uint64_t v8_f6a0 = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x27054119 - 0x2bd7e698 - (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 ^ 0xdf050000;  /* 0x10084f6a0 */
    *(uint64_t *)(frame + 0xf1c) = ((frame + 0xd0) & ~ (v8_f6a0 & ~ 0) + (frame + 0xd0) | ~ (v8_f6a0 & ~ 0) < 0x3a30000 ? 1 : 0);  /* 0x10084f6c4 */
    if (((frame + 0xd0) & ~ (v8_f6a0 & ~ 0) + (frame + 0xd0) | ~ (v8_f6a0 & ~ 0) < 0x3a30000 ) goto L_10084f9ec;  /* 0x10084f6d4 */
    goto L_10084f9ec;  /* 0x10084f6d4 */
    /* 0x10084f6f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xefc) = 0x0;  /* 0x10084f728 */
    /* 0x10084f748: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xeec) = 0x1;  /* 0x10084f784 */
    goto L_1001b067c;  /* dispatch[1] */  /* 0x10084f794 */
    *(uint64_t *)(frame + 0xedc) = (0 == 0x0 ? 1 : 0);  /* 0x10084f7a0 */
    if ((0 == 0x0 ) goto L_1001b067c;  /* 0x10084f7b0 */
    goto L_1001b0600;  /* 0x10084f7b0 */
    *(uint64_t *)(frame + 0xecc) = ((0x49940000 ^ (0x49940000 & ~ 0x551a0000) | (0x551a0000 & ~ 0x49940000)) > 0xf48f0000 ? 1 : 0);  /* 0x10084f7e4 */
    *(uint64_t *)(frame + 0xebc) = ((frame + 0xd0 + 0x6fef381c370000) - (frame + 0xd0) & 0x6fef381c370000 + 0xdbc80000 < 0x1ef40000 ? 1 : 0);  /* 0x10084f844 */
    uint64_t v8_f84c = dispatch_table_101c2a7f8[((frame + 0xd0 + 0x6fef381c370000) - (frame + 0xd0) & 0x6fef381c370000 + 0xdbc80000 < 0x1ef40000 ? 1 : 0)];  /* 0x10084f84c */
    goto *(v8_f84c);  /* unresolved indirect jump */  /* 0x10084f854 */
    ___error(0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, r_eb88);  /* 0x10084f858 */
    *(uint64_t *)(frame + 0xeac) = ((0x80830000 | (0x179caf9aa & ~ 0x8aa30000)) & 0x9d1d0000 == 0x14970000 ? 1 : 0);  /* 0x10084f8b8 */
    if (((0x80830000 | (0x179caf9aa & ~ 0x8aa30000)) & 0x9d1d0000 == 0x14970000 ) goto L_1001b067c;  /* 0x10084f8cc */
    goto L_1001b0600;  /* 0x10084f8cc */
L_10084f8d0:;
    *(uint64_t *)(frame + 0xe9c) = 0x0;  /* 0x10084f92c */
    goto L_1001b0600;  /* dispatch[0] */  /* 0x10084f93c */
    *(uint64_t *)(frame + 0xe6c) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x10084f948 */
    if (((*(uint32_t *)(0)) == 0x0 ) goto L_10084fae8;  /* 0x10084f958 */
    goto L_10084fae8;  /* 0x10084f958 */
    uint64_t v8_f9b4 = (0x3d260000 & ~ 0xed045cd5) | (0xed045cd5 & ~ 0x3d260000) ^ (0x3d260000 & ~ 0x85710000) | (0x85710000 & ~ 0x3d260000) | ~ (0xed045cd5 | ~ 0x85710000);  /* 0x10084f9b4 */
    /* 0x10084f9c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe4c) = ((v8_f9b4 >> 0x0) | 0x9600000 < 0x50210000 ? 1 : 0);  /* 0x10084f9e4 */
    uint64_t v8_fa1c = (0x900e71b2 & ~ 0x26932ba0 - 0x900e71b2 + 0xb69d5a12) | 0xc45e0000 & ~ (0x900e71b2 & ~ 0x26932ba0 - 0x900e71b2 + 0xb69d5a12) ^ 0xc45e0000;  /* 0x10084fa1c */
    *(uint64_t *)(frame + 0xe3c) = ((v8_fa1c + 0xb6750000) ^ 0x9bb30000 < 0xe63a0000 ? 1 : 0);  /* 0x10084fa48 */
    if (((v8_fa1c + 0xb6750000) ^ 0x9bb30000 < 0xe63a0000 ) goto L_10084fba4;  /* 0x10084fa58 */
    goto L_10084fba4;  /* 0x10084fa58 */
    *(uint64_t *)(frame + 0xd9c) = ((0xedff35fa & ~ 0x47100000) - (0x47100000 & ~ 0xedff35fa) > 0xa7270000 ? 1 : 0);  /* 0x10084fac0 */
    *(uint64_t *)(frame + 0xd8c) = ((0x91deec09c4a10000 | ~ 0xd0480000) & ~ (0x91deec09c4a10000 & ~ 0xd0480000) > 0x614d0000 ? 1 : 0);  /* 0x10084fb0c */
    uint64_t v14_fb14 = dispatch_table_101a2a2e0[((0x91deec09c4a10000 | ~ 0xd0480000) & ~ (0x91deec09c4a10000 & ~ 0xd0480000) > 0x614d0000 ? 1 : 0)];  /* 0x10084fb14 */
    goto *(v14_fb14);  /* unresolved indirect jump */  /* 0x10084fb1c */
    goto L_10084fb28;  /* 0x10084fb20 */
L_10084fb24:;
L_10084fb28:;
    /* 0x10084fb58: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xd6c) = 0x1;  /* 0x10084fb7c */
    *(uint64_t *)(frame + 0xd5c) = 0x0;  /* 0x10084fbe4 */
    goto L_10084fe5c;  /* dispatch[0] */  /* 0x10084fbf4 */
    *(uint64_t *)(frame + 0xd4c) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10084fbfc */
    goto *(dispatch_101c2a8d8[(sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10]);  /* table 101c2a8d8, 64 entries; first: 0x10084fee8, 0x10084fee8, 0x10084ff40, 0x10084fee8, 0x10084ff90, 0x10084ff90 ... */  /* 0x10084fc0c */
    /* 0x10084fc40: umull x10, w10, w11 */
    /* 0x10084fc70: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xd3c) = ((0xcde68824 / 0x266bafac) >> 0x0 >> 0x0 - 0x39910000 - 0x80f00000 + 0x39910000 >> 0x0 >> 0x0 < 0xeeef0000 ? 1 : 0);  /* 0x10084fc88 */
    uint64_t v14_fccc = (0xfd630000 & ~ 0x1264bfffa) | ~ (0xfd630000 | ~ 0x1264bfffa) & ~ 0xada70000 << 0x0 - (0xfd630000 & ~ 0x1264bfffa) | ~ (0xfd630000 | ~ 0x1264bfffa) ^ 0xada70000;  /* 0x10084fccc */
    *(uint64_t *)(frame + 0xd2c) = (v14_fccc != 0x332f0000 ? 1 : 0);  /* 0x10084fcd8 */
    if ((v14_fccc != 0x332f0000 ) goto L_1001b067c;  /* 0x10084fce8 */
    goto L_1001b0600;  /* 0x10084fce8 */
    _objc_end_catch(0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, r_eb88);  /* 0x10084fcec */
    goto L_10085098c;  /* 0x10084fcf0 */
L_10084fcf4:;
    *(uint64_t *)(frame + 0xa0c) = ((0x281a52cc161c0000 & ~ 0x3b430000) - (0x3b430000 & ~ 0x281a52cc161c0000) > 0xc5620000 ? 1 : 0);  /* 0x10084fd6c */
    uint64_t v10_fd78 = dispatch_table_101a2a2e0[((0x281a52cc161c0000 & ~ 0x3b430000) - (0x3b430000 & ~ 0x281a52cc161c0000) > 0xc5620000 ? 1 : 0)];  /* 0x10084fd78 */
    goto *(v10_fd78);  /* unresolved indirect jump */  /* 0x10084fd80 */
    /* indirect call through *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x10084fd8c */
    *(uint64_t *)(frame + 0xc9c) = ((0x822bffecad780000 & ~ 0x10340000) * 0x121b0000 < 0xc4740000 ? 1 : 0);  /* 0x10084fde8 */
    uint64_t v8_fe34 = (0xf2590000 | ~ (0x60a53488 | ~ 0xdb990000)) + (0xf2590000 | ~ (0x60a53488 | ~ 0xdb990000)) ^ 0x8f530000 - (0xf2590000 | ~ (0x60a53488 | ~ 0xdb990000)) & ~ 0x8f530000;  /* 0x10084fe34 */
    *(uint64_t *)(frame + 0xc8c) = (v8_fe34 < 0x18610000 ? 1 : 0);  /* 0x10084fe48 */
    if ((v8_fe34 < 0x18610000 ) goto L_100850298;  /* 0x10084fe58 */
    goto L_100850234;  /* 0x10084fe58 */
    _getpid();  /* 0x10084fe5c */
    *(uint64_t *)(frame + 0xc7c) = 0x1;  /* 0x10084fec0 */
    goto L_1001b067c;  /* dispatch[1] */  /* 0x10084fee4 */
    *(uint64_t *)(frame + 0xc6c) = ((0x7e7d7de7 & ~ 0x4e454d67) + 0x28b20000 - 0xa5f20000 - 0x28b20000 ^ 0xeccc0000 < 0x6730000 ? 1 : 0);  /* 0x10084ff2c */
    uint64_t v8_ff34 = dispatch_table_101c2a988[((0x7e7d7de7 & ~ 0x4e454d67) + 0x28b20000 - 0xa5f20000 - 0x28b20000 ^ 0xeccc0000 < 0x6730000 ? 1 : 0)];  /* 0x10084ff34 */
    goto *(v8_ff34);  /* unresolved indirect jump */  /* 0x10084ff3c */
    *(uint64_t *)(frame + 0xc4c) = 0x0;  /* 0x10084ff7c */
    /* 0x10084ffc4: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0xc3c) = 0x0;  /* 0x10084ffe4 */
    goto L_1008503b0;  /* dispatch[0] */  /* 0x10084fff4 */
    *(uint64_t *)(frame + 0xc2c) = (0 > 0x0 ? 1 : 0);  /* 0x100850000 */
    if ((0 > 0x0 ) goto L_1008503b0;  /* 0x100850010 */
    goto L_10085040c;  /* 0x100850010 */
    uint64_t v9_6c = (0x31f853ea & ~ 0x7c3dd402) - 0xfc530000 - 0xd9090000 + 0xfc530000 * 0x35e00000 | ~ 0xd5d30000 * (0x31f853ea & ~ 0x7c3dd402) - 0xfc530000 - 0xd9090000 + 0xfc530000 * 0x35e00000 & ~ 0xd5d30000;  /* 0x10085006c */
    uint64_t v8_78 = (0x31f853ea & ~ 0x7c3dd402) - 0xfc530000 - 0xd9090000 + 0xfc530000 * 0x35e00000 | 0xd5d30000 madd (0x31f853ea & ~ 0x7c3dd402) - 0xfc530000 - 0xd9090000 + 0xfc530000 * 0x35e00000 & 0xd5d30000;  /* 0x100850078 */
    *(uint64_t *)(frame + 0xc1c) = (v8_78 == 0xd0150000 ? 1 : 0);  /* 0x10085008c */
    uint64_t v8_d4 = ((0x4763468 & ~ 0x768d1c82 - 0x77715d52) + 0x34400000 - (0x34400000 & (0x4763468 & ~ 0x768d1c82 - 0x77715d52)) == 0xb990000 ? 1 : 0);  /* 0x1008500d4 */
    *(uint64_t *)(frame + 0xc0c) = v8_d4;  /* 0x1008500d8 */
    goto *(dispatch_101c2a9d8[v8_d4]);  /* table 101c2a9d8, 64 entries; first: 0x100850478, 0x100850514, 0x10085057c, 0x10085057c, 0x10085057c, 0x100850594 ... */  /* 0x1008500e8 */
    _kill(0, 0x0, r_eb88);  /* 0x1008500f0 */
    uint64_t v8_148 = (0x206e1765 | ~ 0xa405a945) - 0x7ec30000 + 0x231780000 | ~ 0x1b00000 & (0x1b00000 | ~ (0x206e1765 | ~ 0xa405a945) - 0x7ec30000 + 0x231780000);  /* 0x100850148 */
    *(uint64_t *)(frame + 0xbfc) = (v8_148 == 0x16210000 ? 1 : 0);  /* 0x10085015c */
    /* 0x10085018c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbec) = 0x1;  /* 0x1008501b0 */
    goto L_10085057c;  /* dispatch[1] */  /* 0x1008501c0 */
    /* 0x1008501f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbcc) = ((0x5601609e / 0x47b5adf2) madd 0x2adc0000 >> 0x0 < 0xa2df0000 ? 1 : 0);  /* 0x10085020c */
    if (((0x5601609e / 0x47b5adf2) madd 0x2adc0000 >> 0x0 < 0xa2df0000 ) goto L_1008505b0;  /* 0x100850228 */
    goto L_1008507bc;  /* 0x100850228 */
    *(uint64_t *)(t_ec58) = 0x8e7a461a;  /* 0x100850230 */
    *(uint64_t *)(t_ec58) = 0x8e7a461a;  /* 0x100850280 */
    *(uint64_t *)(frame + 0xbbc) = 0x1;  /* 0x100850284 */
    goto L_100850714;  /* dispatch[1] */  /* 0x100850294 */
    *(uint64_t *)(frame + 0xb9c) = ((0x23af75f7b & ~ 0x230441b61) == 0x3981461a ? 1 : 0);  /* 0x1008502dc */
    /* 0x1008502f0: eon w8, w8, w9 */
    /* 0x100850320: umull x8, w8, w9 */
    uint64_t v8_334 = ((0x56e1496e | ~ 0x58ad461a) + 0xb429461a - (0xb429461a & ~ (0x56e1496e | ~ 0x58ad461a)) >> 0x8e7a461a < 0x10d1461a ? 1 : 0);  /* 0x100850334 */
    *(uint64_t *)(frame + 0xb8c) = v8_334;  /* 0x100850338 */
    goto *(dispatch_101c2aa38[v8_334]);  /* table 101c2aa38, 64 entries; first: 0x100850718, 0x10085034c, 0x1008507a0, 0x10085034c, 0x1008507bc, 0x100850350 ... */  /* 0x100850348 */
    goto L_100850718;  /* 0x10085034c */
L_100850350:;
    /* 0x100850388: eon w8, w8, w10 */
    uint64_t v8_38c = (0x5e3e9a5d & ~ 0x83e7461a) | ~ (0x5e3e9a5d | ~ 0x83e7461a) & ~ (0x5e3e9a5d & ~ 0x83e7461a) | ~ (0x5e3e9a5d | ~ 0x83e7461a);  /* 0x10085038c */
    *(uint64_t *)(frame + 0xb6c) = ((v8_38c & 0x8605461a) > 0x2f06461a ? 1 : 0);  /* 0x1008503ac */
    *(uint64_t *)(frame + 0xb5c) = 0x1;  /* 0x1008503f8 */
    goto L_100850350;  /* dispatch[1] */  /* 0x100850408 */
    _nanosleep(t_ec58, t_ec58, r_eb88);  /* 0x100850414 */
    *(uint64_t *)(frame + 0xb4c) = 0x0;  /* 0x100850460 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a509a)) + 0x0));  /* unresolved indirect jump */  /* 0x100850474 */
    uint64_t v8_4b4 = (frame + 0xd0) & ~ (0x173959597 & ~ 0) | ~ (0x173959597 | ~ 0) | (0x173959597 & ~ 0) | ~ (0x173959597 | ~ 0) & ~ (frame + 0xd0);  /* 0x1008504b4 */
    uint64_t v10_4b8 = (frame + 0xd0) & ~ (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 | (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & ~ (frame + 0xd0);  /* 0x1008504b8 */
    uint64_t v10_4cc = (frame + 0xd0) & ~ (v8_4b4 ^ v10_4b8) | ~ (0x173959597 & ~ 0) | ~ (0x173959597 | ~ 0) | ~ (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1008504cc */
    uint64_t v8_4d0 = (v8_4b4 ^ v10_4b8) | ~ (0x173959597 & ~ 0) | ~ (0x173959597 | ~ 0) | ~ (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & ~ (frame + 0xd0);  /* 0x1008504d0 */
    uint64_t v9_4e8 = (v8_4b4 ^ v10_4b8) | ~ (0x173959597 & ~ 0) | ~ (0x173959597 | ~ 0) | ~ (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 | ~ (frame + 0x0);  /* 0x1008504e8 */
    uint64_t v8_4fc = ((v10_4cc | v8_4d0) ^ (frame + 0xd0) & ~ (frame + 0x0) | (frame + 0x0) & ~ (frame + 0xd0) | ~ v9_4e8 > 0x881e461a ? 1 : 0);  /* 0x1008504fc */
    *(uint64_t *)(frame + 0xb3c) = v8_4fc;  /* 0x100850500 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a508a)) + v8_4fc));  /* unresolved indirect jump */  /* 0x100850510 */
    uint64_t v8_574 = ((0x138227559 & ~ 0x1cdf33343) | 0x5d96461a madd (0x138227559 & ~ 0x1cdf33343) & 0x5d96461a + 0xf563461a > 0xa008461a ? 1 : 0);  /* 0x100850574 */
    *(uint64_t *)(frame + 0xb1c) = v8_574;  /* 0x100850578 */
    *(uint64_t *)(frame + 0xb0c) = 0x8e7a461a;  /* 0x100850580 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a505a)) + 0x8));  /* unresolved indirect jump */  /* 0x100850590 */
    *(uint64_t *)(frame + 0xafc) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x10085059c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a504a)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008505ac */
    ___error(0, t_ec58, r_eb88);  /* 0x1008505b0 */
    /* 0x1008505d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xaec) = ((0xb68edd17 & ~ 0x2374b23) >> 0x8e7a461a + 0x97f5461a == 0x4874461a ? 1 : 0);  /* 0x1008505f8 */
    uint64_t v8_604 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a503a)) + ((0xb68edd17 & ~ 0x2374b23) >> 0x8e7a461a + 0x97f5461a == 0x4874461a ? 1 : 0));  /* 0x100850604 */
    goto *(v8_604);  /* unresolved indirect jump */  /* 0x10085060c */
L_100850610:;
    *(uint64_t *)(frame + 0xadc) = 0x1;  /* 0x100850674 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a502a)) + 0x1));  /* unresolved indirect jump */  /* 0x100850684 */
    uint64_t v10_6e4 = (0x4cc1461a & ~ 0xf7cd673e) | (0xf7cd673e & ~ 0x4cc1461a) ^ (0x4cc1461a & ~ 0xfe41461a) | (0xfe41461a & ~ 0x4cc1461a) & 0x3f41461a;  /* 0x1008506e4 */
    uint64_t v9_6e8 = (0x4cc1461a & ~ 0xf7cd673e) | (0xf7cd673e & ~ 0x4cc1461a) ^ (0x4cc1461a & ~ 0xfe41461a) | (0xfe41461a & ~ 0x4cc1461a) | 0x3f41461a;  /* 0x1008506e8 */
    *(uint64_t *)(frame + 0xabc) = ((v10_6e4 + v9_6e8) > 0x594e461a ? 1 : 0);  /* 0x100850700 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a500a)) + ((v10_6e4 + v9_6e8) > 0x594e461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100850710 */
    goto L_100850610;  /* 0x100850714 */
L_100850718:;
    uint64_t v9_744 = (0x88668628 | ~ 0xb451549a + 0xb451549a) + 0x8e7a461a | 0x4234461a & ~ (0x88668628 | ~ 0xb451549a + 0xb451549a) + 0x8e7a461a & 0x4234461a;  /* 0x100850744 */
    uint64_t v10_76c = (v9_744 - 0xb68461a) - 0xed85461a + 0xb68461a & ~ 0x165a0bc00 * (0x165a0bc00 & ~ (v9_744 - 0xb68461a) - 0xed85461a + 0xb68461a);  /* 0x10085076c */
    uint64_t v9_778 = (v9_744 - 0xb68461a) - 0xed85461a + 0xb68461a | 0x165a0bc00 madd (v9_744 - 0xb68461a) - 0xed85461a + 0xb68461a & 0x165a0bc00;  /* 0x100850778 */
    *(uint64_t *)(frame + 0xaac) = (v9_778 < 0xbd7461a ? 1 : 0);  /* 0x10085078c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4ffa)) + (v9_778 < 0xbd7461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10085079c */
    *(uint64_t *)(frame + 0xa8c) = ((*(uint32_t *)(0)) == 0x8e7a461a ? 1 : 0);  /* 0x1008507a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4fda)) + ((*(uint32_t *)(0)) == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008507b8 */
    /* 0x1008507f0: umull x9, w8, w9 */
    /* 0x100850808: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0xa7c) = 0x0;  /* 0x10085081c */
    *(uint64_t *)(frame + 0xa6c) = 0x0;  /* 0x10085085c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4fba)) + 0x0));  /* unresolved indirect jump */  /* 0x10085086c */
    *(uint64_t *)(frame + 0xa4c) = 0x1;  /* 0x1008508f0 */
    /* 0x100850910: umull x8, w8, w9 */
    uint64_t v8_948 = ((0x18ee461a & ~ (0x33936430 >> 0x8e7a461a)) | (0x33936430 >> 0x8e7a461a) & ~ 0x18ee461a | ~ 0x4320461a == 0x51aa461a ? 1 : 0);  /* 0x100850948 */
    *(uint64_t *)(frame + 0xa3c) = v8_948;  /* 0x10085094c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4f8a)) + v8_948));  /* unresolved indirect jump */  /* 0x10085095c */
    *(uint64_t *)(frame + 0x9ac) = 0x8e7a461a;  /* 0x100850968 */
    *(uint64_t *)(frame + 0x99c) = 0;  /* 0x100850970 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x8e7a4eea)));  /* unresolved indirect jump */  /* 0x100850980 */
L_10085098c:;
    *(uint64_t *)(frame + 0x95c) = 0x1;  /* 0x1008509e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4eaa)) + 0x1));  /* unresolved indirect jump */  /* 0x1008509f4 */
    _objc_release(0x165a0bc00);  /* 0x1008509fc */
    _objc_release(0x165a0bc00);  /* 0x100850a24 */
    *(uint64_t *)(frame + 0x94c) = ((0x4508461a ^ (0x4508461a & ~ 0x1c29461a) | (0x1c29461a & ~ 0x4508461a)) < 0xed81461a ? 1 : 0);  /* 0x100850a28 */
    uint64_t v8_a30 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a4e9a)) + ((0x4508461a ^ (0x4508461a & ~ 0x1c29461a) | (0x1c29461a & ~ 0x4508461a)) < 0xed81461a ? 1 : 0));  /* 0x100850a30 */
    goto *(v8_a30);  /* unresolved indirect jump */  /* 0x100850a38 */
L_100850a40:;
    /* 0x100850a5c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x182c) = ((0xa1057ad7 >> 0x8e7a461a) | 0x7010461a ^ 0x3026461a < 0x21a461a ? 1 : 0);  /* 0x100850a8c */
    *(uint64_t *)(frame + 0x181c) = ((0x29cd0645 / 0xdcd1b355) & 0x49bd461a * 0xa63f461a & 0x9fa4461a > 0xc2af461a ? 1 : 0);  /* 0x100850adc */
    uint64_t v14_ae4 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5d6a)) + ((0x29cd0645 / 0xdcd1b355) & 0x49bd461a * 0xa63f461a & 0x9fa4461a > 0xc2af461a ? 1 : 0));  /* 0x100850ae4 */
    goto *(v14_ae4);  /* unresolved indirect jump */  /* 0x100850aec */
    *(uint64_t *)(frame + 0x180c) = 0x4508461a;  /* 0x100850af0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5d5a)) + 0x4508461a));  /* unresolved indirect jump */  /* 0x100850b00 */
    /* 0x100850b40: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x17fc) = ((0x4503287e4a61600 >> 0x8e7a461a) | 0x3533461a * 0xca82461a != 0x8ee9461a ? 1 : 0);  /* 0x100850b70 */
    uint64_t v14_bb8 = (0xb888b902 & ~ 0xc5b5eeb6) | 0x4b42461a & 0x4b76461a & ~ 0xa03c461a | ~ (0xb888b902 & ~ 0xc5b5eeb6) | 0x4b42461a & 0x4b76461a | 0xa03c461a;  /* 0x100850bb8 */
    *(uint64_t *)(frame + 0x17ec) = (v14_bb8 == 0x404f461a ? 1 : 0);  /* 0x100850bc4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5d3a)) + (v14_bb8 == 0x404f461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100850bd4 */
    _objc_end_catch(0, t_ec58, r_eb88);  /* 0x100850bd8 */
    goto L_10085243c;  /* 0x100850bdc */
L_100850be0:;
    *(uint64_t *)(frame + 0x14ac) = 0x0;  /* 0x100850c24 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a59fa)) + 0x0));  /* unresolved indirect jump */  /* 0x100850c34 */
    *(uint64_t *)(frame + 0x149c) = 0x1;  /* 0x100850c80 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a59ea)) + 0x1));  /* unresolved indirect jump */  /* 0x100850c90 */
    uint64_t t_c94 = sub_1001850e0(0, t_ec58, r_eb88, a3, a4, a5);  /* 0x100850c94 */
    *(uint64_t *)(frame + 0x1b0c) = 0x0;  /* 0x100850ce4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x165a0bc00 + 0x1a40)) + 0x0));  /* unresolved indirect jump */  /* 0x100850cfc */
    uint64_t v8_d50 = (0x8ae0f290 / 0x50ee1193) ^ 0x94c7461a | (frame + 0xd0) madd (0x8ae0f290 / 0x50ee1193) ^ 0x94c7461a & (frame + 0xd0) * 0x8993461a;  /* 0x100850d50 */
    *(uint64_t *)(frame + 0x1afc) = (v8_d50 > 0xb4d0461a ? 1 : 0);  /* 0x100850d68 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a604a)) + (v8_d50 > 0xb4d0461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100850d78 */
    /* indirect call through *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x100850d7c */
    _getpid();  /* 0x100850d88 */
    /* 0x100850da8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1adc) = ((0x8c008800 >> 0x8e7a461a) | 0x2013461a madd (0x8c008800 >> 0x8e7a461a) & 0x2013461a ^ 0x2813461a < 0xfbbe461a ? 1 : 0);  /* 0x100850dec */
    uint64_t v10_df4 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a602a)) + ((0x8c008800 >> 0x8e7a461a) | 0x2013461a madd (0x8c008800 >> 0x8e7a461a) & 0x2013461a ^ 0x2813461a < 0xfbbe461a ? 1 : 0));  /* 0x100850df4 */
    goto *(v10_df4);  /* unresolved indirect jump */  /* 0x100850e04 */
    *(uint64_t *)(frame + 0x1acc) = 0x1;  /* 0x100850e50 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a601a)) + 0x1));  /* unresolved indirect jump */  /* 0x100850e60 */
    *(uint64_t *)(frame + 0x1acc) = 0x1;  /* 0x100850eac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a601a)) + 0x1));  /* unresolved indirect jump */  /* 0x100850ebc */
    *(uint64_t *)(frame + 0x1aac) = (0 > 0x8e7a461a ? 1 : 0);  /* 0x100850ec8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5ffa)) + (0 > 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100850ed8 */
    *(uint64_t *)(frame + 0x1a9c) = 0x0;  /* 0x100850f44 */
    /* 0x100850f74: umull x8, w8, w9 */
    uint64_t v8_fa0 = (0x15e062b93 >> 0x8e7a461a) | 0x834f461a madd (0x15e062b93 >> 0x8e7a461a) & 0x834f461a & ~ 0x5b5e461a - (0x5b5e461a & ~ (0x15e062b93 >> 0x8e7a461a) | 0x834f461a madd (0x15e062b93 >> 0x8e7a461a) & 0x834f461a);  /* 0x100850fa0 */
    *(uint64_t *)(frame + 0x1a8c) = (v8_fa0 > 0xf258461a ? 1 : 0);  /* 0x100850fb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5fda)) + (v8_fa0 > 0xf258461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100850fc4 */
    _kill(0, 0x8e7a461a, r_eb88);  /* 0x100850fcc */
    *(uint64_t *)(frame + 0x1a7c) = 0x1;  /* 0x100851030 */
    uint64_t v8_1090 = (0x602f461a | ~ 0x38ac0d4e50dff1 + 0x38ac0d4e50dff1) - 0xa4c0461a + 0x8e7a461a + 0x3d96461a - (0x3d96461a & (0x602f461a | ~ 0x38ac0d4e50dff1 + 0x38ac0d4e50dff1) - 0xa4c0461a + 0x8e7a461a);  /* 0x100851090 */
    *(uint64_t *)(frame + 0x1a6c) = (v8_1090 < 0xb913461a ? 1 : 0);  /* 0x1008510a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5fba)) + (v8_1090 < 0xb913461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008510b4 */
    *(uint64_t *)(frame + 0x1a4c) = 0;  /* 0x1008510b8 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x8e7a5f9a)));  /* unresolved indirect jump */  /* 0x1008510c8 */
L_1008510cc:;
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(0x19008f61a);  /* 0x100851128 */
    *(uint64_t *)(frame + 0x1a3c) = ((0xd761461a | ~ (0x4080141c | ~ 0xf8f461a) & ~ 0x800418) + 0x5dc6461a < 0xf38b461a ? 1 : 0);  /* 0x10085112c */
    uint64_t v8_1134 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f8a)) + ((0xd761461a | ~ (0x4080141c | ~ 0xf8f461a) & ~ 0x800418) + 0x5dc6461a < 0xf38b461a ? 1 : 0));  /* 0x100851134 */
    goto *(v8_1134);  /* unresolved indirect jump */  /* 0x10085113c */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(0x19008f61a);  /* 0x100851148 */
    goto L_1008510cc;  /* 0x10085114c */
L_100851150:;
    *(uint64_t *)(frame + 0x1a0c) = 0x1;  /* 0x1008511b0 */
    /* 0x1008511d0: umull x8, w8, w9 */
    uint64_t v9_11e0 = (0xffffffffc82a388d >> (*(uint32_t *)(0x19008f61a))) & ~ 0x1c29461a * (0x1c29461a & ~ (0xffffffffc82a388d >> (*(uint32_t *)(0x19008f61a))));  /* 0x1008511e0 */
    uint64_t v8_11ec = (0xffffffffc82a388d >> (*(uint32_t *)(0x19008f61a))) | 0x1c29461a madd (0xffffffffc82a388d >> (*(uint32_t *)(0x19008f61a))) & 0x1c29461a;  /* 0x1008511ec */
    *(uint64_t *)(frame + 0x19fc) = (v8_11ec == 0x3f830000 ? 1 : 0);  /* 0x100851200 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f4a)) + (v8_11ec == 0x3f830000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100851210 */
    _nanosleep((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, r_eb88);  /* 0x10085121c */
    /* 0x100851230: eon w8, w8, w9 */
    /* 0x10085124c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x19ec) = ((0x89921f9e & ~ 0x77e70000) >> (*(uint32_t *)(0x19008f61a)) != 0x8de80000 ? 1 : 0);  /* 0x100851264 */
    uint64_t v8_126c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f3a)) + ((0x89921f9e & ~ 0x77e70000) >> (*(uint32_t *)(0x19008f61a)) != 0x8de80000 ? 1 : 0));  /* 0x10085126c */
    goto *(v8_126c);  /* unresolved indirect jump */  /* 0x100851274 */
    uint64_t v9_1294 = (0x116970eef & ~ (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) * (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & ~ 0x116970eef;  /* 0x100851294 */
    uint64_t v8_12a0 = (0x116970eef | (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) madd (0x116970eef & (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1008512a0 */
    uint64_t v8_12cc = ((v8_12a0 + 0xc4390000) + (frame + 0xd0) - (frame + 0xd0) & ~ (v8_12a0 + 0xc4390000) ^ (frame + 0xd0) > 0x739f0000 ? 1 : 0);  /* 0x1008512cc */
    *(uint64_t *)(frame + 0x19dc) = v8_12cc;  /* 0x1008512d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f2a)) + v8_12cc));  /* unresolved indirect jump */  /* 0x1008512e0 */
    *(uint64_t *)(frame + 0x19bc) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1008512ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5f0a)) + (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008512fc */
    uint64_t v8_1360 = ((0xdfff7d53 & ~ 0x20830000) << (*(uint32_t *)(0x19008f61a)) - 0xff7c7d53 | ~ 0x81d20000 * 0x6bbb0000 < 0x71150000 ? 1 : 0);  /* 0x100851360 */
    *(uint64_t *)(frame + 0x19ac) = v8_1360;  /* 0x100851364 */
    /* 0x10085139c: umull x8, w8, w9 */
    uint64_t v9_13a4 = (0x9bb3654f & ~ 0xa6d4479d) << (*(uint32_t *)(0x19008f61a)) - 0x3d6722d2 + 0x17fa0000 >> (*(uint32_t *)(0x19008f61a)) & ~ ((0x4508461a ^ (0x4508461a & ~ 0x1c29461a) | (0x1c29461a & ~ 0x4508461a)) < 0xed81461a ? 1 : 0);  /* 0x1008513a4 */
    uint64_t v10_13a8 = (0x9bb3654f & ~ 0xa6d4479d) << (*(uint32_t *)(0x19008f61a)) - 0x3d6722d2 + 0x17fa0000 >> (*(uint32_t *)(0x19008f61a)) ^ ((0x4508461a ^ (0x4508461a & ~ 0x1c29461a) | (0x1c29461a & ~ 0x4508461a)) < 0xed81461a ? 1 : 0);  /* 0x1008513a8 */
    uint64_t v8_13ac = (0x9bb3654f & ~ 0xa6d4479d) << (*(uint32_t *)(0x19008f61a)) - 0x3d6722d2 + 0x17fa0000 >> (*(uint32_t *)(0x19008f61a)) + v10_13a8;  /* 0x1008513ac */
    *(uint64_t *)(frame + 0x199c) = ((v8_13ac - v9_13a4) == 0x92790000 ? 1 : 0);  /* 0x1008513c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5eea)) + ((v8_13ac - v9_13a4) == 0x92790000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008513d4 */
    uint64_t t_13d8 = (uint64_t)___error(0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, r_eb88);  /* 0x1008513d8 */
    *(uint64_t *)(frame + 0x197c) = 0x1;  /* 0x10085141c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5eca)) + 0x1));  /* unresolved indirect jump */  /* 0x100851434 */
    *(uint64_t *)(frame + 0x196c) = ((0x6fe9e16db3f00000 | ~ 0xd3100000) ^ 0xc0510000 < 0xa89d0000 ? 1 : 0);  /* 0x10085147c */
    uint64_t v11_1484 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5eba)) + ((0x6fe9e16db3f00000 | ~ 0xd3100000) ^ 0xc0510000 < 0xa89d0000 ? 1 : 0));  /* 0x100851484 */
    goto *(v11_1484);  /* unresolved indirect jump */  /* 0x10085148c */
    *(uint64_t *)(frame + 0x196c) = ((0x6fe9e16db3f00000 | ~ 0xd3100000) ^ 0xc0510000 < 0xa89d0000 ? 1 : 0);  /* 0x1008514d4 */
    uint64_t v11_14dc = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5eba)) + ((0x6fe9e16db3f00000 | ~ 0xd3100000) ^ 0xc0510000 < 0xa89d0000 ? 1 : 0));  /* 0x1008514dc */
    goto *(v11_14dc);  /* unresolved indirect jump */  /* 0x1008514e4 */
    *(uint64_t *)(frame + 0x194c) = ((*(uint32_t *)(t_13d8)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1008514f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5e9a)) + ((*(uint32_t *)(t_13d8)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100851500 */
    /* 0x100851528: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x192c) = ((0xd7accfbf & ~ 0xc02cc62a) >> (*(uint32_t *)(0x19008f61a)) + 0xd4d90000 == 0x15b0000 ? 1 : 0);  /* 0x100851550 */
    *(uint64_t *)(frame + 0x191c) = ((0x8640f04fa997af08 | 0) madd (0x8640f04fa997af08 & 0) | 0xef60000 != 0x19000000 ? 1 : 0);  /* 0x1008515a8 */
    uint64_t v8_15b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1850)) + ((0x8640f04fa997af08 | 0) madd (0x8640f04fa997af08 & 0) | 0xef60000 != 0x19000000 ? 1 : 0));  /* 0x1008515b0 */
    goto *(v8_15b0);  /* unresolved indirect jump */  /* 0x1008515b8 */
    /* 0x100851600: umull x11, w10, w11 */
    uint64_t v10_160c = (0x930a0000 >> (*(uint32_t *)(0x19008f61a))) + (0x4c475d77 & ~ 0xa2d33496) | (0xa2d33496 & ~ 0x4c475d77) | 0xa18e0000 - (0x930a0000 >> (*(uint32_t *)(0x19008f61a)));  /* 0x10085160c */
    *(uint64_t *)(frame + 0x185c) = (0x781a0000 != v10_160c ? 1 : 0);  /* 0x100851620 */
    uint64_t v13_1658 = (0xdf0c4d89 / 0xe1f96d97) & 0x9d580000 + (0xdf0c4d89 / 0xe1f96d97) | 0x9d580000 & ~ 0x8b060000 << (*(uint32_t *)(0x19008f61a));  /* 0x100851658 */
    uint64_t v13_1664 = ((v13_1658 - (0xdf0c4d89 / 0xe1f96d97) & 0x9d580000 + (0xdf0c4d89 / 0xe1f96d97) | 0x9d580000 ^ 0x8b060000) == 0xbed0000 ? 1 : 0);  /* 0x100851664 */
    *(uint64_t *)(frame + 0x184c) = v13_1664;  /* 0x100851668 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1780)) + v13_1664));  /* unresolved indirect jump */  /* 0x100851678 */
    goto L_100850a40;  /* 0x10085167c */
L_100851680:;
    uint64_t v8_16e0 = ((0x27880000 & ~ (0x750f0000 & ~ 0x8fb3b21fcba3d3a7) | (0x8fb3b21fcba3d3a7 & ~ 0x750f0000)) | ~ 0x2ed80000 > 0x2a040000 ? 1 : 0);  /* 0x1008516e0 */
    *(uint64_t *)(frame + 0x176c) = v8_16e0;  /* 0x1008516e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_13d8 + 0x16a0)) + v8_16e0));  /* unresolved indirect jump */  /* 0x100851710 */
    *(uint64_t *)(frame + 0x175c) = ((0xc4e867fc & ~ 0xd4480000 - 0xd588cff8) - 0xc9c70000 > 0x346b0000 ? 1 : 0);  /* 0x100851758 */
    uint64_t v9_1760 = *(uint64_t *)((*(uint64_t *)(t_13d8 + 0x1690)) + ((0xc4e867fc & ~ 0xd4480000 - 0xd588cff8) - 0xc9c70000 > 0x346b0000 ? 1 : 0));  /* 0x100851760 */
    goto *(v9_1760);  /* unresolved indirect jump */  /* 0x100851768 */
    /* 0x1008517b0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x173c) = ((0xffffffff55cbcadf >> (*(uint32_t *)(0x19008f61a))) != 0xff9c0000 ? 1 : 0);  /* 0x1008517c8 */
    *(uint64_t *)(frame + 0x172c) = 0x1;  /* 0x100851828 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_13d8 + 0x1660)) + 0x1));  /* unresolved indirect jump */  /* 0x100851838 */
    /* indirect call through *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x10085183c */
    *(uint64_t *)(frame + 0x171c) = ((0xf2426edc / 0xc864ea16) - 0xd14f0000 + 0xc83d0000 & 0xde620000 != 0x1a970000 ? 1 : 0);  /* 0x100851888 */
    uint64_t v8_18d8 = (0x465780bc & ~ 0x409980bc) + (0xb1ea0000 | ~ (0x465780bc & ~ 0x409980bc)) + (*(uint32_t *)(0x19008f61a)) | 0xd5ea0000 & ~ (0x465780bc & ~ 0x409980bc) + (0xb1ea0000 | ~ (0x465780bc & ~ 0x409980bc)) + (*(uint32_t *)(0x19008f61a)) ^ 0xd5ea0000;  /* 0x1008518d8 */
    *(uint64_t *)(frame + 0x170c) = (v8_18d8 > 0xd58c0000 ? 1 : 0);  /* 0x1008518ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1640)) + (v8_18d8 > 0xd58c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008518fc */
    uint64_t t_1900 = (uint64_t)_getpid();  /* 0x100851900 */
    *(uint64_t *)(frame + 0x16ec) = (t_1900 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x10085190c */
    uint64_t v8_1918 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1620)) + (t_1900 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100851918 */
    goto *(v8_1918);  /* unresolved indirect jump */  /* 0x100851920 */
    uint64_t v9_1964 = (0x5760734c / 0x1839879a) & 0x9d3c0000 + 0xd7470000 | ~ 0x1e6d0000 * (0x5760734c / 0x1839879a) & 0x9d3c0000 + 0xd7470000 & ~ 0x1e6d0000;  /* 0x100851964 */
    uint64_t v8_1970 = (0x5760734c / 0x1839879a) & 0x9d3c0000 + 0xd7470000 | 0x1e6d0000 madd (0x5760734c / 0x1839879a) & 0x9d3c0000 + 0xd7470000 & 0x1e6d0000;  /* 0x100851970 */
    *(uint64_t *)(frame + 0x16dc) = (v8_1970 > 0x8d5b0000 ? 1 : 0);  /* 0x100851984 */
    /* 0x1008519bc: umull x8, w8, w9 */
    uint64_t v8_19d0 = (0x7709762 / 0x99d3675e) + 0x42a70000 >> (*(uint32_t *)(0x19008f61a)) + (0x9870000 & ~ (0x7709762 / 0x99d3675e) + 0x42a70000 >> (*(uint32_t *)(0x19008f61a)) ^ 0x9870000 - 0x9870000);  /* 0x1008519d0 */
    *(uint64_t *)(frame + 0x16cc) = (v8_19d0 < 0xc33b0000 ? 1 : 0);  /* 0x1008519e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1600)) + (v8_19d0 < 0xc33b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008519f4 */
    _kill(t_1900, *(uint32_t *)(0x19008f61a), r_eb88);  /* 0x1008519fc */
    /* 0x100851a30: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x16bc) = ((0xe9c77f7f >> (*(uint32_t *)(0x19008f61a))) == 0x829e0000 ? 1 : 0);  /* 0x100851a48 */
    uint64_t v8_1aa0 = ((0x9e83e0a2 & ~ 0x3f669ced) | (0x3f669ced & ~ 0x9e83e0a2) + 0x89470000 - 0x213b0000 - 0x89470000 * 0x28b00000 != 0x40080000 ? 1 : 0);  /* 0x100851aa0 */
    *(uint64_t *)(frame + 0x16ac) = v8_1aa0;  /* 0x100851aa4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x15e0)) + v8_1aa0));  /* unresolved indirect jump */  /* 0x100851ab4 */
    uint64_t v8_1aec = (0x12fd80bc / 0x1e4093cd) + (0x12fd80bc / 0x1e4093cd) ^ 0xe8750000 - (0x12fd80bc / 0x1e4093cd) & ~ 0xe8750000 + 0x96250000;  /* 0x100851aec */
    /* 0x100851af8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x168c) = ((v8_1aec >> (*(uint32_t *)(0x19008f61a))) < 0x858a0000 ? 1 : 0);  /* 0x100851b10 */
    uint64_t v8_1b18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x15c0)) + ((v8_1aec >> (*(uint32_t *)(0x19008f61a))) < 0x858a0000 ? 1 : 0));  /* 0x100851b18 */
    goto *(v8_1b18);  /* unresolved indirect jump */  /* 0x100851b44 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100851b4c */
    uint64_t v9_1b78 = 0x5810000 ^ (0x1116d473d & ~ 0xabae0000) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x1bac3473d - 0x25600000;  /* 0x100851b78 */
    uint64_t v8_1b7c = (0x1116d473d & ~ 0xabae0000) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x1bac3473d - 0x25600000 & ~ v9_1b78;  /* 0x100851b7c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100851b94 */
    *(uint64_t *)(frame + 0x167c) = (v8_1b7c > 0x7fad0000 ? 1 : 0);  /* 0x100851b98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x15b0)) + (v8_1b7c > 0x7fad0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100851ba8 */
    uint64_t v8_1bf8 = (0xe3cf94c6 & ~ 0x1873a6c3) & 0xbf270000 | 0xd0d80000 madd (0xe3cf94c6 & ~ 0x1873a6c3) & 0xbf270000 & 0xd0d80000 & 0x93df0000;  /* 0x100851bf8 */
    *(uint64_t *)(frame + 0x165c) = (v8_1bf8 > 0xa1310000 ? 1 : 0);  /* 0x100851c0c */
    *(uint64_t *)(frame + 0x164c) = 0x1;  /* 0x100851c70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1580)) + 0x1));  /* unresolved indirect jump */  /* 0x100851c80 */
    *(uint64_t *)(frame + 0x162c) = 0x0;  /* 0x100851cd4 */
    uint64_t v9_1d20 = (frame + 0xd0 + 0x11a19461a + 0xfffffffff5e2ba6f) - 0xd2a10000 - (frame + 0xd0) | ~ (frame + 0x8e7a461a) * (frame + 0xd0 + 0x11a19461a + 0xfffffffff5e2ba6f) - 0xd2a10000 - (frame + 0xd0) & ~ (frame + 0x8e7a461a);  /* 0x100851d20 */
    uint64_t v8_1d2c = (frame + 0xd0 + 0x11a19461a + 0xfffffffff5e2ba6f) - 0xd2a10000 - (frame + 0xd0) | (frame + 0x8e7a461a) madd (frame + 0xd0 + 0x11a19461a + 0xfffffffff5e2ba6f) - 0xd2a10000 - (frame + 0xd0) & (frame + 0x8e7a461a);  /* 0x100851d2c */
    *(uint64_t *)(frame + 0x161c) = (v8_1d2c != 0x5a790000 ? 1 : 0);  /* 0x100851d40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1550)) + (v8_1d2c != 0x5a790000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100851d50 */
    _nanosleep(*(uint64_t *)(frame + 0x40), *(uint64_t *)(frame + 0x40), r_eb88);  /* 0x100851d5c */
    uint64_t v8_1da0 = (0x65040000 & ~ 0x1955de2065009f38) | (0x1955de2065009f38 & ~ 0x65040000) ^ (0x65040000 & ~ 0x17390000) | (0x17390000 & ~ 0x65040000);  /* 0x100851da0 */
    *(uint64_t *)(frame + 0x160c) = ((v8_1da0 | ~ (0x1955de2065009f38 | ~ 0x17390000)) + 0x9ede0000 < 0xf4dc0000 ? 1 : 0);  /* 0x100851dc8 */
    uint64_t v8_1dd4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1540)) + ((v8_1da0 | ~ (0x1955de2065009f38 | ~ 0x17390000)) + 0x9ede0000 < 0xf4dc0000 ? 1 : 0));  /* 0x100851dd4 */
    goto *(v8_1dd4);  /* unresolved indirect jump */  /* 0x100851ddc */
    /* 0x100851e10: umull x8, w8, w9 */
    uint64_t v8_1e24 = ((t_13d8 - 0x63d1e6f6) - 0x32730f7c + (t_13d8 + 0xc05c0000) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) < 0xeb9d0000 ? 1 : 0);  /* 0x100851e24 */
    *(uint64_t *)(frame + 0x15fc) = v8_1e24;  /* 0x100851e28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1530)) + v8_1e24));  /* unresolved indirect jump */  /* 0x100851e38 */
    /* 0x100851e80: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15dc) = ((0xff6d8fad >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) > 0xe570000 ? 1 : 0);  /* 0x100851e98 */
    uint64_t v8_1ec4 = (0x581b9724 | ~ ((0x4508461a ^ (0x4508461a & ~ 0x1c29461a) | (0x1c29461a & ~ 0x4508461a)) < 0xed81461a ? 1 : 0)) + 0x44c60000;  /* 0x100851ec4 */
    *(uint64_t *)(frame + 0x15cc) = ((v8_1ec4 | 0x4508461a) madd (v8_1ec4 & 0x4508461a) != 0x84940000 ? 1 : 0);  /* 0x100851ef0 */
    uint64_t v8_1ef8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1500)) + ((v8_1ec4 | 0x4508461a) madd (v8_1ec4 & 0x4508461a) != 0x84940000 ? 1 : 0));  /* 0x100851ef8 */
    goto *(v8_1ef8);  /* unresolved indirect jump */  /* 0x100851f00 */
    *(uint64_t *)(frame + 0x15bc) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x100851f0c */
    uint64_t v8_1f14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x14f0)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x100851f14 */
    goto *(v8_1f14);  /* unresolved indirect jump */  /* 0x100851f1c */
    uint64_t v8_1f78 = (0x56c6fbd0 & ~ 0x8ef8803) & 0x3ca0000 | ~ (0x56c6fbd0 & ~ 0x8ef8803) | ~ 0x3ca0000 + 0x10e3a0000 - 0xe50b0000 - 0xeb210000;  /* 0x100851f78 */
    *(uint64_t *)(frame + 0x15ac) = (v8_1f78 == 0xa9b10000 ? 1 : 0);  /* 0x100851f8c */
    uint64_t v8_1fb8 = (0xffffffffd1df3113 & ~ (frame + 0xd0)) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - (0xffffffffd1df3113 ^ (frame + 0xd0));  /* 0x100851fb8 */
    uint64_t v8_1fe0 = ((v8_1fb8 + (0xe5830000 | ~ v8_1fb8)) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & 0x2c20000 < 0xa6b40000 ? 1 : 0);  /* 0x100851fe0 */
    *(uint64_t *)(frame + 0x159c) = v8_1fe0;  /* 0x100851fe4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x14d0)) + v8_1fe0));  /* unresolved indirect jump */  /* 0x100851ff4 */
    ___error(0, *(uint64_t *)(frame + 0x40), r_eb88);  /* 0x100851ff8 */
    /* 0x10085202c: umull x8, w8, w9 */
    uint64_t v8_2040 = ((0xce31112a / 0x76e2d4b7) madd 0x78a30000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) == 0x40b90000 ? 1 : 0);  /* 0x100852040 */
    *(uint64_t *)(frame + 0x158c) = v8_2040;  /* 0x100852044 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x14c0)) + v8_2040));  /* unresolved indirect jump */  /* 0x100852060 */
    uint64_t v9_2084 = (0x701781d & ~ 0xd0a195f) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0xa0b6142 & (sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100852084 */
    uint64_t v8_2088 = (0x701781d & ~ 0xd0a195f) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0xa0b6142 ^ (sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100852088 */
    *(uint64_t *)(frame + 0x157c) = ((v8_2088 + v9_2084) & ~ (0x2ee80000 ^ (v8_2088 + v9_2084)) & 0x8ff0000 < 0x97bc0000 ? 1 : 0);  /* 0x1008520b8 */
    uint64_t v9_20c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x14b0)) + ((v8_2088 + v9_2084) & ~ (0x2ee80000 ^ (v8_2088 + v9_2084)) & 0x8ff0000 < 0x97bc0000 ? 1 : 0));  /* 0x1008520c0 */
    goto *(v9_20c0);  /* unresolved indirect jump */  /* 0x1008520c8 */
    *(uint64_t *)(frame + 0x155c) = 0;  /* 0x1008520cc */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1490)));  /* unresolved indirect jump */  /* 0x1008520dc */
    uint64_t v9_2108 = (0x2180af41 / 0x61fbd37b) | 0xdca60000 + (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & (0x2180af41 / 0x61fbd37b) | 0xdca60000;  /* 0x100852108 */
    *(uint64_t *)(frame + 0x154c) = ((v9_2108 ^ 0x26b80000) > 0xd0300000 ? 1 : 0);  /* 0x100852128 */
    uint64_t v9_2130 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1480)) + ((v9_2108 ^ 0x26b80000) > 0xd0300000 ? 1 : 0));  /* 0x100852130 */
    goto *(v9_2130);  /* unresolved indirect jump */  /* 0x100852138 */
    /* 0x100852158: umull x10, w9, w10 */
    uint64_t v9_2164 = (0x330f0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (0xfa53efa3 / 0x3ef63299) - (0x330f0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x100852164 */
    uint64_t v9_2188 = (v9_2164 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) * 0x83c20000 | 0xdfcd0000 & ~ (v9_2164 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) * 0x83c20000 ^ 0xdfcd0000;  /* 0x100852188 */
    *(uint64_t *)(frame + 0x152c) = (v9_2188 != 0x79960000 ? 1 : 0);  /* 0x10085219c */
    uint64_t v9_21c8 = (0x8f4cf18c & ~ 0x7595bd85) - (0x7595bd85 & ~ 0x8f4cf18c) | 0x84560000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1008521c8 */
    /* 0x1008521d4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x151c) = ((v9_21c8 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xb70000 > 0x84580000 ? 1 : 0);  /* 0x1008521f8 */
    uint64_t v9_2200 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1450)) + ((v9_21c8 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xb70000 > 0x84580000 ? 1 : 0));  /* 0x100852200 */
    goto *(v9_2200);  /* unresolved indirect jump */  /* 0x100852208 */
    *(uint64_t *)(frame + 0x150c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x100852214 */
    uint64_t v8_221c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1440)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10085221c */
    goto *(v8_221c);  /* unresolved indirect jump */  /* 0x100852224 */
    *(uint64_t *)(frame + 0x14ec) = 0x1;  /* 0x100852284 */
    *(uint64_t *)(frame + 0x14dc) = 0x0;  /* 0x1008522c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1410)) + 0x0));  /* unresolved indirect jump */  /* 0x1008522d8 */
    /* 0x100852330: umull x10, w10, w11 */
    uint64_t v10_2334 = (0xff070000 | ~ (0xbe2d9bb3 & ~ 0xcb20f713) & ~ (0xcb20f713 & ~ 0xbe2d9bb3)) + 0xfd330000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100852334 */
    *(uint64_t *)(frame + 0x13ec) = (v10_2334 < 0x5ac20000 ? 1 : 0);  /* 0x100852348 */
    *(uint64_t *)(frame + 0x13dc) = 0x0;  /* 0x10085239c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1310)) + 0x0));  /* unresolved indirect jump */  /* 0x1008523ac */
    *(uint64_t *)(frame + 0x142c) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1008523d0 */
    uint64_t v14_2424 = ((0x230c0000 | ~ (0x11c01415 | ~ 0x7ffefd7f)) madd (0x230c0000 & ~ (0x11c01415 | ~ 0x7ffefd7f)) - 0xcabc0000 | 0x60a70000 > 0x7ac80000 ? 1 : 0);  /* 0x100852424 */
    *(uint64_t *)(frame + 0x141c) = v14_2424;  /* 0x100852428 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1350)) + v14_2424));  /* unresolved indirect jump */  /* 0x100852438 */
L_10085243c:;
    _objc_release(t_ec58);  /* 0x100852440 */
    uint64_t v8_247c = (0xa1454810 & ~ 0xda070000) | ~ (0xa1454810 | ~ 0xda070000) ^ 0xd73f0000 + (0xa1454810 & ~ 0xda070000) | ~ (0xa1454810 | ~ 0xda070000) & 0xd73f0000;  /* 0x10085247c */
    *(uint64_t *)(frame + 0x8ac) = (v8_247c == 0xfef80000 ? 1 : 0);  /* 0x100852490 */
    uint64_t v8_2498 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x7e0)) + (v8_247c == 0xfef80000 ? 1 : 0));  /* 0x100852498 */
    goto *(v8_2498);  /* unresolved indirect jump */  /* 0x1008524a4 */
    _objc_release(0x4508461a);  /* 0x1008524ac */
    _objc_release(0x4508461a);  /* 0x1008524b4 */
    *(uint64_t *)(frame + 0x89c) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1008524bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x7d0)) + 0x8));  /* unresolved indirect jump */  /* 0x1008524cc */
L_1008524d0:;
    /* 0x100852504: umull x9, w9, w10 */
    uint64_t v9_2508 = (0xd1d147a3 & ~ 0x6466c699) - (0x6466c699 & ~ 0xd1d147a3) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100852508 */
    *(uint64_t *)(frame + 0x87c) = ((v9_2508 + 0x7e860000) > 0x31520000 ? 1 : 0);  /* 0x100852528 */
    *(uint64_t *)(frame + 0x86c) = 0x0;  /* 0x10085258c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x7a0)) + 0x0));  /* unresolved indirect jump */  /* 0x10085259c */
L_1008525a0:;
    /* 0x1008525bc: eon w8, w8, w9 */
    uint64_t v8_2604 = (0x5e650000 & ~ 0xcaf43da) | (0xcaf43da & ~ 0x5e650000) ^ 0x15900000 | ~ (0x8d768352 | ~ 0x4bf50000) + 0x7f510000 & 0xd3700000;  /* 0x100852604 */
    *(uint64_t *)(frame + 0x84c) = (v8_2604 > 0x4d500000 ? 1 : 0);  /* 0x100852618 */
    uint64_t v8_2620 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x780)) + (v8_2604 > 0x4d500000 ? 1 : 0));  /* 0x100852620 */
    goto *(v8_2620);  /* unresolved indirect jump */  /* 0x100852628 */
    _objc_release(((0x4508461a ^ (0x4508461a & ~ 0x1c29461a) | (0x1c29461a & ~ 0x4508461a)) < 0xed81461a ? 1 : 0));  /* 0x100852630 */
    uint64_t v8_2670 = (0x7952de8f & ~ 0xa3c7ff87) - (0xa3c7ff87 & ~ 0x7952de8f) | 0xfab70000 ^ 0xa4810000 + 0x5bfa0000 - (0x5bfa0000 & (0x7952de8f & ~ 0xa3c7ff87) - (0xa3c7ff87 & ~ 0x7952de8f) | 0xfab70000 ^ 0xa4810000);  /* 0x100852670 */
    _objc_release(((0x4508461a ^ (0x4508461a & ~ 0x1c29461a) | (0x1c29461a & ~ 0x4508461a)) < 0xed81461a ? 1 : 0));  /* 0x100852688 */
    *(uint64_t *)(frame + 0x83c) = (v8_2670 < 0xaa530000 ? 1 : 0);  /* 0x10085268c */
    uint64_t v8_2694 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x770)) + (v8_2670 < 0xaa530000 ? 1 : 0));  /* 0x100852694 */
    goto *(v8_2694);  /* unresolved indirect jump */  /* 0x10085269c */
    *(uint64_t *)(frame + 0x81c) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1008526b4 */
    /* 0x100852704: umull x15, w15, w13 */
    uint64_t v15_2708 = (0xdb860000 & ~ 0x72150000) | (0x72150000 & ~ 0xdb860000) ^ (0xdb860000 & ~ 0xf690000) | (0xf690000 & ~ 0xdb860000) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100852708 */
    *(uint64_t *)(frame + 0x80c) = (v15_2708 == 0xabf30000 ? 1 : 0);  /* 0x100852714 */
    uint64_t v15_271c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x740)) + (v15_2708 == 0xabf30000 ? 1 : 0));  /* 0x10085271c */
    goto *(v15_271c);  /* unresolved indirect jump */  /* 0x100852724 */
    __Unwind_Resume(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), *(uint64_t *)(frame + 0x40), r_eb88);  /* 0x10085272c */
    *(uint64_t *)(frame + 0x1bfc) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100852734 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b30)) + 0x8));  /* unresolved indirect jump */  /* 0x100852744 */
    *(uint64_t *)(frame + 0x1bec) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100852748 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b20)) + 0x8));  /* unresolved indirect jump */  /* 0x100852758 */
    *(uint64_t *)(frame + 0x1bec) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10085275c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b20)) + 0x8));  /* unresolved indirect jump */  /* 0x10085276c */
    *(uint64_t *)(frame + 0x1bcc) = 0x0;  /* 0x1008527bc */
    *(uint64_t *)(frame + 0x1bbc) = 0x1;  /* 0x100852820 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1af0)) + 0x1));  /* unresolved indirect jump */  /* 0x100852830 */
    *(uint64_t *)(frame + 0x1bac) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10085283c */
    uint64_t v8_2844 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1ae0)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x100852844 */
    goto *(v8_2844);  /* unresolved indirect jump */  /* 0x10085284c */
    /* 0x100852858: svc #0x80 */
    /* 0x100852860: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) goto L_10085287c;  /* 0x100852868 */
L_10085286c:;
    /* 0x100852878: svc #0x80 */
L_10085287c:;
    uint64_t v8_28c4 = (0x118e0000 | (0x19e232ca2 ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ 0xbfde0000) + 0xc88b0000 - (0x118e0000 | (0x19e232ca2 ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ 0xbfde0000) & 0xc88b0000;  /* 0x1008528c4 */
    *(uint64_t *)(frame + 0x17cc) = (v8_28c4 < 0xfdc40000 ? 1 : 0);  /* 0x1008528d8 */
    uint64_t v8_28e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1700)) + (v8_28c4 < 0xfdc40000 ? 1 : 0));  /* 0x1008528e0 */
    goto *(v8_28e0);  /* unresolved indirect jump */  /* 0x1008528e8 */
    return ((0x4508461a ^ (0x4508461a & ~ 0x1c29461a) | (0x1c29461a & ~ 0x4508461a)) < 0xed81461a ? 1 : 0);  /* 0x10085290c */
    *(uint64_t *)(frame + 0x18bc) = ((0x288a0000 & ~ 0x288a0000) > 0x8eeb0000 ? 1 : 0);  /* 0x100852964 */
    uint64_t v8_296c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x17f0)) + ((0x288a0000 & ~ 0x288a0000) > 0x8eeb0000 ? 1 : 0));  /* 0x10085296c */
    goto *(v8_296c);  /* unresolved indirect jump */  /* 0x100852974 */
    _objc_begin_catch(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085297c */
    /* 0x1008529a8: umull x8, w8, w9 */
    uint64_t v20_29bc = ((0x8e5ce28e & ~ 0xf7cf3da) | 0x91c60000 - 0x34140000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) == 0x87680000 ? 1 : 0);  /* 0x1008529bc */
    _objc_begin_catch(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1008529c4 */
    *(uint64_t *)(frame + 0x18ac) = v20_29bc;  /* 0x1008529c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x17e0)) + v20_29bc));  /* unresolved indirect jump */  /* 0x1008529dc */
    id r_2a00 = objc_msgSend(r_e250, frame + 0xd0);  /* 0x100852a00 */
    uint64_t v8_2a54 = (0xc4f30000 & ~ (0xbd81671a & ~ 0x56f87578) | ~ 0xfff9777a + 0xa64a0000) | (0xbd81671a & ~ 0x56f87578) | ~ 0xfff9777a + 0xa64a0000 & ~ 0xc4f30000;  /* 0x100852a54 */
    /* 0x100852a60: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x201c) = ((v8_2a54 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) == 0x2ab20000 ? 1 : 0);  /* 0x100852a78 */
    uint64_t v8_2a80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1f50)) + ((v8_2a54 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) == 0x2ab20000 ? 1 : 0));  /* 0x100852a80 */
    goto *(v8_2a80);  /* unresolved indirect jump */  /* 0x100852a88 */
    _objc_release(0x91c60000);  /* 0x100852a90 */
    /* 0x100852ab8: umull x8, w8, w9 */
    uint64_t v8_2ac8 = (0x5b97d585 | ~ 0x74ff5f07) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ 0x1cf80000 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100852ac8 */
    uint64_t v9_2ad0 = 0xe62b0000 & ~ (v8_2ac8 - (0x5b97d585 | ~ 0x74ff5f07) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ^ 0x1cf80000);  /* 0x100852ad0 */
    uint64_t v10_2ad4 = (v8_2ac8 - (0x5b97d585 | ~ 0x74ff5f07) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ^ 0x1cf80000) & ~ 0xe62b0000;  /* 0x100852ad4 */
    uint64_t v10_2adc = (v8_2ac8 - (0x5b97d585 | ~ 0x74ff5f07) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ^ 0x1cf80000) & 0xe62b0000;  /* 0x100852adc */
    uint64_t v8_2ae0 = (v8_2ac8 - (0x5b97d585 | ~ 0x74ff5f07) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ^ 0x1cf80000) | 0xe62b0000;  /* 0x100852ae0 */
    _objc_release(0x91c60000);  /* 0x100852afc */
    *(uint64_t *)(frame + 0x200c) = ((v8_2ae0 madd v10_2adc) < 0xdcee0000 ? 1 : 0);  /* 0x100852b00 */
    uint64_t v8_2b08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1f40)) + ((v8_2ae0 madd v10_2adc) < 0xdcee0000 ? 1 : 0));  /* 0x100852b08 */
    goto *(v8_2b08);  /* unresolved indirect jump */  /* 0x100852b10 */
    uint64_t v10_2b90 = ((0xff0e0000 & ~ 0x1d25c375e) | (0x1d25c375e & ~ 0xff0e0000) ^ 0xdf2c0000 | ~ (0x1d25c375e | ~ 0x20630000) > 0xd3df0000 ? 1 : 0);  /* 0x100852b90 */
    *(uint64_t *)(frame + 0x1fec) = v10_2b90;  /* 0x100852b94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1f20)) + v10_2b90));  /* unresolved indirect jump */  /* 0x100852ba4 */
    /* 0x100852bd4: umull x10, w10, w11 */
    uint64_t v11_2be4 = (0xd6ff78db & ~ (0xd4f778db & ~ 0x96480000)) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ 0x45440000 * (0x45440000 & ~ (0xd6ff78db & ~ (0xd4f778db & ~ 0x96480000)) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x100852be4 */
    uint64_t v10_2bf0 = (0xd6ff78db & ~ (0xd4f778db & ~ 0x96480000)) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0x45440000 madd (0xd6ff78db & ~ (0xd4f778db & ~ 0x96480000)) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & 0x45440000;  /* 0x100852bf0 */
    *(uint64_t *)(frame + 0x1fdc) = (v10_2bf0 < 0x8eda0000 ? 1 : 0);  /* 0x100852c04 */
    uint64_t v10_2c0c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1f10)) + (v10_2bf0 < 0x8eda0000 ? 1 : 0));  /* 0x100852c0c */
    goto *(v10_2c0c);  /* unresolved indirect jump */  /* 0x100852c14 */
    id r_2c38 = objc_msgSend(r_e250, frame + 0xd0);  /* 0x100852c38 */
    uint64_t v9_2c84 = (0x602ef94e & ~ 0x58abac9a) & ~ 0x35ae0000 - (0x602ef94e & ~ 0x58abac9a) & 0x35ae0000 + 0xea670000 - (0x602ef94e & ~ 0x58abac9a) & ~ 0x35ae0000 - (0x602ef94e & ~ 0x58abac9a) & 0x35ae0000 & 0xea670000;  /* 0x100852c84 */
    *(uint64_t *)(frame + 0x1fbc) = ((v9_2c84 | 0x6f720000) madd (v9_2c84 & 0x6f720000) == 0x10f20000 ? 1 : 0);  /* 0x100852cbc */
    /* 0x100852cf8: umull x14, w14, w12 */
    uint64_t v14_2cfc = (0xb7022 / 0x4014577) + 0xde7b0000 + (0xfc330000 | ~ (0xb7022 / 0x4014577)) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100852cfc */
    *(uint64_t *)(frame + 0x1fac) = (v14_2cfc != 0x33910000 ? 1 : 0);  /* 0x100852d08 */
    uint64_t v14_2d10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1ee0)) + (v14_2cfc != 0x33910000 ? 1 : 0));  /* 0x100852d10 */
    goto *(v14_2d10);  /* unresolved indirect jump */  /* 0x100852d18 */
    *(uint64_t *)(frame + 0x1f8c) = 0x1;  /* 0x100852d78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1ec0)) + 0x1));  /* unresolved indirect jump */  /* 0x100852d88 */
    *(uint64_t *)(0x34140000) = 0;  /* 0x100852d8c */
    *(uint64_t *)(frame + 0x1f7c) = 0;  /* 0x100852d90 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1eb0)));  /* unresolved indirect jump */  /* 0x100852da0 */
    uint64_t v8_2dec = (0x76c30000 & ~ (0xf1779735 & ~ 0x599e4ce6 - 0xf1779735 + 0x1403adbd3)) | (0xf1779735 & ~ 0x599e4ce6 - 0xf1779735 + 0x1403adbd3) & ~ 0x76c30000;  /* 0x100852dec */
    *(uint64_t *)(frame + 0x1dcc) = ((v8_2dec + 0x97f20000) > 0xcd800000 ? 1 : 0);  /* 0x100852e0c */
    uint64_t v8_2e18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1d00)) + ((v8_2dec + 0x97f20000) > 0xcd800000 ? 1 : 0));  /* 0x100852e18 */
    goto *(v8_2e18);  /* unresolved indirect jump */  /* 0x100852e20 */
    _objc_release(0x91c60000);  /* 0x100852e28 */
    _objc_release(0x91c60000);  /* 0x100852e44 */
    *(uint64_t *)(frame + 0x1dbc) = 0x1;  /* 0x100852e48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1cf0)) + 0x1));  /* unresolved indirect jump */  /* 0x100852e58 */
    *(uint64_t *)(frame + 0x1d9c) = 0x1;  /* 0x100852eb0 */
    *(uint64_t *)(frame + 0x1d8c) = ((0x64d0f22deb70000 & ~ 0x64d0f224ca30000) != 0xbac10000 ? 1 : 0);  /* 0x100852f10 */
    uint64_t v14_2f18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1cc0)) + ((0x64d0f22deb70000 & ~ 0x64d0f224ca30000) != 0xbac10000 ? 1 : 0));  /* 0x100852f18 */
    goto *(v14_2f18);  /* unresolved indirect jump */  /* 0x100852f20 */
    _dispatch_time(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x91c60000, *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x70)));  /* 0x100852f2c */
    uint64_t t_2f88 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), 0x91c60000, *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x70)));  /* 0x100852f88 */
    _dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x70)));  /* 0x100852f98 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100852fa0 */
    *(uint64_t *)(frame + 0x110c) = ((0x48814501 & ~ 0x90aaa9eb) | ~ 0xd8abedeb ^ 0x2d5f0000 madd 0x7ca10000 < 0x1a940000 ? 1 : 0);  /* 0x100852fa4 */
    if (((0x48814501 & ~ 0x90aaa9eb) | ~ 0xd8abedeb ^ 0x2d5f0000 madd 0x7ca10000 < 0x1a940000 ) goto L_100852f30;  /* 0x100852fb4 */
    goto L_10084edd4;  /* 0x100852fb4 */
    uint64_t t_2fc0 = sub_100af9a94(0x1, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x70)), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x100852fc0 */
    *(uint64_t *)(frame + 0x1b3c) = ((0xfff73ed2 & ~ 0xf2da0000 - 0x10d247da4) < 0x44cb0000 ? 1 : 0);  /* 0x100853060 */
    uint64_t v8_3068 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1a70)) + ((0xfff73ed2 & ~ 0xf2da0000 - 0x10d247da4) < 0x44cb0000 ? 1 : 0));  /* 0x100853068 */
    goto *(v8_3068);  /* unresolved indirect jump */  /* 0x100853074 */
    /* 0x100853080: svc #0x80 */
    /* 0x100853088: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) goto L_1008530a4;  /* 0x100853090 */
L_100853094:;
    /* 0x1008530a0: svc #0x80 */
L_1008530a4:;
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x100837000;  /* 0x1008530b4 */
    uint64_t v8_30ec = (0x25de0bc8 / 0x66522ccd) | 0xaa8a0000 ^ 0xada60000 + 0xb8ab0000 - (0x25de0bc8 / 0x66522ccd) | 0xaa8a0000 ^ 0xada60000 & 0xb8ab0000;  /* 0x1008530ec */
    /* 0x100853108: svc #0x80 */
    /* 0x100853110: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) goto L_10085312c;  /* 0x100853118 */
L_10085311c:;
    /* 0x100853128: svc #0x80 */
L_10085312c:;
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x100837000;  /* 0x10085313c */
    *(uint64_t *)(frame + 0x1b2c) = (v8_30ec < 0x5c020000 ? 1 : 0);  /* 0x100853140 */
    uint64_t v8_3148 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1a60)) + (v8_30ec < 0x5c020000 ? 1 : 0));  /* 0x100853148 */
    goto *(v8_3148);  /* unresolved indirect jump */  /* 0x100853150 */
    *(uint64_t *)(frame + 0x18ec) = ((0x1f9de31a7 & ~ 0x179ce31a7) > 0xe7d50000 ? 1 : 0);  /* 0x1008531b0 */
    uint64_t v9_31bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1820)) + ((0x1f9de31a7 & ~ 0x179ce31a7) > 0xe7d50000 ? 1 : 0));  /* 0x1008531bc */
    goto *(v9_31bc);  /* unresolved indirect jump */  /* 0x1008531c4 */
    *(uint64_t *)(frame + 0x18dc) = 0x1;  /* 0x100853228 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1810)) + 0x1));  /* unresolved indirect jump */  /* 0x100853238 */
    uint64_t v9_3280 = ((0x686f6edd7f7c1bc8 & ~ 0x71580000) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x686f6edd0e241bc8 > 0x8ab10000 ? 1 : 0);  /* 0x100853280 */
    *(uint64_t *)(frame + 0x1ccc) = v9_3280;  /* 0x100853284 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1c00)) + v9_3280));  /* unresolved indirect jump */  /* 0x100853294 */
    id r_32a0 = objc_msgSend(t_ec58, *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) + 0x178));  /* 0x1008532a0 */
    uint64_t v8_32fc = (0xb0800000 & ~ (0x4cdf82ac & ~ 0xaaa10000 - 0x1335e0558)) | (0x4cdf82ac & ~ 0xaaa10000 - 0x1335e0558) & ~ 0xb0800000 ^ 0x61150000;  /* 0x1008532fc */
    *(uint64_t *)(frame + 0x1cbc) = ((v8_32fc | ~ (0x4cdf82ac & ~ 0xaaa10000 - 0x1335e0558) | ~ 0x51950000) * 0x8c620000 == 0x839c0000 ? 1 : 0);  /* 0x10085332c */
    uint64_t v8_3334 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1bf0)) + ((v8_32fc | ~ (0x4cdf82ac & ~ 0xaaa10000 - 0x1335e0558) | ~ 0x51950000) * 0x8c620000 == 0x839c0000 ? 1 : 0));  /* 0x100853334 */
    goto *(v8_3334);  /* unresolved indirect jump */  /* 0x10085333c */
    uint64_t t_3344 = sub_100825990(r_32a0, *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) + 0x178), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x100853344 */
    uint64_t t_335c = sub_100825990(r_32a0, *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) + 0x178), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x10085335c */
    *(uint64_t *)(frame + 0x1cac) = 0x0;  /* 0x100853360 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1be0)) + 0x0));  /* unresolved indirect jump */  /* 0x100853370 */
    *(uint64_t *)(frame + 0x1c7c) = 0x1;  /* 0x10085340c */
    *(uint64_t *)(frame + 0x1c6c) = ((0x5bd81d7d / 0x12dfc750) & ~ 0x77b10000 - (0x77b10000 & ~ (0x5bd81d7d / 0x12dfc750)) != 0xa20b0000 ? 1 : 0);  /* 0x100853440 */
    uint64_t v12_3448 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1ba0)) + ((0x5bd81d7d / 0x12dfc750) & ~ 0x77b10000 - (0x77b10000 & ~ (0x5bd81d7d / 0x12dfc750)) != 0xa20b0000 ? 1 : 0));  /* 0x100853448 */
    goto *(v12_3448);  /* unresolved indirect jump */  /* 0x100853450 */
    *(uint64_t *)(frame + 0x1c5c) = (t_335c == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10085345c */
    uint64_t v8_3464 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b90)) + (t_335c == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x100853464 */
    goto *(v8_3464);  /* unresolved indirect jump */  /* 0x10085346c */
    uint64_t t_3474 = sub_100008000(r_32a0, *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) + 0x178), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x100853474 */
    /* 0x1008534cc: umull x9, w9, w10 */
    uint64_t v9_34e0 = ((0x4004f70963c2cfdc & ~ 0x4004f709844ccfdc) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) == 0x4ae40000 ? 1 : 0);  /* 0x1008534e0 */
    *(uint64_t *)(frame + 0x1c4c) = v9_34e0;  /* 0x1008534e4 */
    *(uint64_t *)(frame + 0x1c3c) = ((0xf5bfe021 & ~ 0x8b340000) | ~ 0xffbfe021 * 0x74f0000 < 0x7ce80000 ? 1 : 0);  /* 0x100853538 */
    uint64_t v14_3540 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b70)) + ((0xf5bfe021 & ~ 0x8b340000) | ~ 0xffbfe021 * 0x74f0000 < 0x7ce80000 ? 1 : 0));  /* 0x100853540 */
    goto *(v14_3540);  /* unresolved indirect jump */  /* 0x100853548 */
    uint64_t t_354c = sub_1001badf4(t_3474, *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) + 0x178), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x10085354c */
    /* 0x10085356c: umull x8, w8, w9 */
    uint64_t v8_3598 = ((0xddf137d9 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x5f6d0000 | 0x94780000 > 0x4b360000 ? 1 : 0);  /* 0x100853598 */
    *(uint64_t *)(frame + 0x1c2c) = v8_3598;  /* 0x10085359c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b60)) + v8_3598));  /* unresolved indirect jump */  /* 0x1008535ac */
    *(uint64_t *)(frame + 0x13ac) = ((0x9e796f25 / 0x6f8c777) | 0x5b810000 * 0x715e0000 | 0x714a0000 < 0x19da0000 ? 1 : 0);  /* 0x100853608 */
    /* 0x100853640: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x139c) = ((0xfffffffff0810000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) < 0x2e390000 ? 1 : 0);  /* 0x100853650 */
    uint64_t v14_3658 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x12d0)) + ((0xfffffffff0810000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) < 0x2e390000 ? 1 : 0));  /* 0x100853658 */
    goto *(v14_3658);  /* unresolved indirect jump */  /* 0x100853660 */
    /* 0x100853694: eon w10, w10, w9 */
    uint64_t v10_3698 = (0x24ef0699 | ~ 0xe123c7b7) & 0xfc30000 & ~ (0x24ef0699 | ~ 0xe123c7b7) & ~ 0xfc30000 + (0x101a20000 & ~ (0x24ef0699 | ~ 0xe123c7b7) & 0xfc30000 & ~ (0x24ef0699 | ~ 0xe123c7b7) & ~ 0xfc30000);  /* 0x100853698 */
    /* 0x1008536a4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xbc) = ((v10_3698 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) < 0xbabb0000 ? 1 : 0);  /* 0x1008536bc */
    uint64_t v10_36c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1ff0)) + ((v10_3698 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) < 0xbabb0000 ? 1 : 0));  /* 0x1008536c4 */
    goto *(v10_36c4);  /* unresolved indirect jump */  /* 0x1008536cc */
    /* 0x100853724: umull x8, w8, w9 */
    uint64_t v8_3738 = ((0xbfbdc7c7 & ~ 0xbe400000) | ~ (0xbfbdc7c7 | ~ 0xbe400000) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) != 0x8420000 ? 1 : 0);  /* 0x100853738 */
    *(uint64_t *)(frame + 0x209c) = v8_3738;  /* 0x10085373c */
    *(uint64_t *)(frame + 0x208c) = 0;  /* 0x100853740 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1fc0)));  /* unresolved indirect jump */  /* 0x100853750 */
    id r_3758 = [t_354c numberWithBool:*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)];  /* 0x100853758 */
    uint64_t t_3760 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3758);  /* 0x100853760 */
    *(uint64_t *)(frame + 0x207c) = ((0xec0c0000 | ~ 0xdcfd7bde + 0x1b8c87bde) & ~ 0xfb80000 > 0x7770000 ? 1 : 0);  /* 0x1008537c8 */
    *(uint64_t *)(frame + 0x206c) = 0x0;  /* 0x100853818 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1fa0)) + 0x0));  /* unresolved indirect jump */  /* 0x100853828 */
    uint64_t v8_3864 = (0x5d8baa56 & ~ 0x272cc9c7) | ~ (0x5d8baa56 | ~ 0x272cc9c7) | 0xe1830000 & 0x9590000 + (0x5d8baa56 & ~ 0x272cc9c7) | ~ (0x5d8baa56 | ~ 0x272cc9c7) | 0xe1830000 | 0x9590000;  /* 0x100853864 */
    *(uint64_t *)(frame + 0x204c) = ((v8_3864 | ~ 0xe6390000) > 0x8c4d0000 ? 1 : 0);  /* 0x100853888 */
    uint64_t v8_3890 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1f80)) + ((v8_3864 | ~ 0xe6390000) > 0x8c4d0000 ? 1 : 0));  /* 0x100853890 */
    goto *(v8_3890);  /* unresolved indirect jump */  /* 0x100853898 */
    *(uint64_t *)(frame + 0x203c) = 0;  /* 0x10085389c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1f70)));  /* unresolved indirect jump */  /* 0x1008538ac */
    goto L_1008525a0;  /* 0x1008538b8 */
L_1008538bc:;
    *(uint64_t *)(frame + 0x117c) = (t_3760 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1008538c4 */
    uint64_t v8_38cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x10b0)) + (t_3760 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x1008538cc */
    goto *(v8_38cc);  /* unresolved indirect jump */  /* 0x1008538d4 */
    *(uint64_t *)(frame + 0x116c) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1008538ec */
    uint64_t v14_392c = ((0x1773115149385452 & ~ 0xc30b0000) - (0xc30b0000 & ~ 0x1773115149385452) & 0xc26e0000 | 0x58790000 > 0x65880000 ? 1 : 0);  /* 0x10085392c */
    *(uint64_t *)(frame + 0x115c) = v14_392c;  /* 0x100853930 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1090)) + v14_392c));  /* unresolved indirect jump */  /* 0x100853940 */
    uint64_t t_3948 = sub_100008000(0xb3790000, @selector(numberWithBool:), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x100853948 */
    uint64_t t_394c = sub_1001badf4(t_3948, @selector(numberWithBool:), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x10085394c */
    uint64_t t_3954 = sub_100825990(0xb3790000, @selector(numberWithBool:), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x100853954 */
    *(uint64_t *)(frame + 0x112c) = (t_3954 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x100853960 */
    uint64_t v8_3968 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1060)) + (t_3954 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x100853968 */
    goto *(v8_3968);  /* unresolved indirect jump */  /* 0x100853970 */
    *(uint64_t *)(frame + 0xd1c) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100853998 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xc50)) + 0x8));  /* unresolved indirect jump */  /* 0x1008539a8 */
    /* 0x1008539b4: svc #0x80 */
    /* 0x1008539bc: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) goto L_1008539d8;  /* 0x1008539c4 */
L_1008539c8:;
    /* 0x1008539d4: svc #0x80 */
L_1008539d8:;
    uint64_t v8_3a0c = (0x6cff0000 & (0x10040000 | (0xd19450f1 & ~ 0x306c0000))) | (0x10040000 | (0xd19450f1 & ~ 0x306c0000)) & ~ 0x6cff0000 + 0x32910000;  /* 0x100853a0c */
    /* 0x100853a30: svc #0x80 */
    /* 0x100853a38: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) goto L_100853a54;  /* 0x100853a40 */
L_100853a44:;
    /* 0x100853a50: svc #0x80 */
L_100853a54:;
    *(uint64_t *)(frame + 0xd0c) = ((v8_3a0c - 0xa3ff0000) - 0x32910000 == 0xa5c60000 ? 1 : 0);  /* 0x100853a54 */
    uint64_t v8_3a5c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xc40)) + ((v8_3a0c - 0xa3ff0000) - 0x32910000 == 0xa5c60000 ? 1 : 0));  /* 0x100853a5c */
    goto *(v8_3a5c);  /* unresolved indirect jump */  /* 0x100853a64 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x100837000;  /* 0x100853a78 */
    uint64_t v9_3b00 = (0x13fea48ce | ~ 0xef780000) & (0xef780000 | ~ 0x13fea48ce) | ~ 0x8bd10000 * (0x13fea48ce | ~ 0xef780000) & (0xef780000 | ~ 0x13fea48ce) & ~ 0x8bd10000;  /* 0x100853b00 */
    uint64_t v8_3b0c = (0x8bd10000 | ~ (0x13fea48ce | ~ 0xef780000) & (0xef780000 | ~ 0x13fea48ce)) madd (0x8bd10000 & ~ (0x13fea48ce | ~ 0xef780000) & (0xef780000 | ~ 0x13fea48ce));  /* 0x100853b0c */
    *(uint64_t *)(frame + 0xcdc) = (v8_3b0c < 0x88510000 ? 1 : 0);  /* 0x100853b28 */
    *(uint64_t *)(frame + 0xccc) = 0x1;  /* 0x100853b8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xc00)) + 0x1));  /* unresolved indirect jump */  /* 0x100853b9c */
    *(uint64_t *)(frame + 0x111c) = 0x0;  /* 0x100853bf0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x92720000 + 0x1050)) + 0x0));  /* unresolved indirect jump */  /* 0x100853c04 */
    *(uint64_t *)(frame + 0x146c) = ((0xa0590000 | ~ 0xbaa20000) & (0xbaa20000 | ~ 0xa0590000) > 0xa7aa0000 ? 1 : 0);  /* 0x100853c6c */
    *(uint64_t *)(frame + 0x145c) = 0x1;  /* 0x100853cc8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1390)) + 0x1));  /* unresolved indirect jump */  /* 0x100853cd8 */
    /* 0x100853d28: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8cc) = ((0xbf406ede24a0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) ^ 0x608d0000 > 0x7a8d0000 ? 1 : 0);  /* 0x100853d4c */
    uint64_t v8_3d54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x800)) + ((0xbf406ede24a0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) ^ 0x608d0000 > 0x7a8d0000 ? 1 : 0));  /* 0x100853d54 */
    goto *(v8_3d54);  /* unresolved indirect jump */  /* 0x100853d60 */
    /* 0x100853d90: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x11bc) = ((v8_3d54 + 0x7004180) & 0x8d250000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) != 0x55110000 ? 1 : 0);  /* 0x100853da8 */
    uint64_t v9_3db0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x10f0)) + ((v8_3d54 + 0x7004180) & 0x8d250000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) != 0x55110000 ? 1 : 0));  /* 0x100853db0 */
    goto *(v9_3db0);  /* unresolved indirect jump */  /* 0x100853db8 */
    *(uint64_t *)(frame + 0x119c) = ((0x67040000 & ~ 0xaaae893bde7b0000) | (0xaaae893bde7b0000 & ~ 0x67040000) * 0x573c0000 == 0x38a60000 ? 1 : 0);  /* 0x100853e20 */
    *(uint64_t *)(frame + 0x118c) = 0x0;  /* 0x100853e80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x10c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100853e90 */
    /* 0x100853ec8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x122c) = ((0xffffffffe6bdc1fb >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0x99a20000 != 0xf2fd0000 ? 1 : 0);  /* 0x100853eec */
    uint64_t v11_3ef4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1160)) + ((0xffffffffe6bdc1fb >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0x99a20000 != 0xf2fd0000 ? 1 : 0));  /* 0x100853ef4 */
    goto *(v11_3ef4);  /* unresolved indirect jump */  /* 0x100853efc */
    /* 0x100853f2c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x121c) = ((0xc1c31013 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) > 0x85030000 ? 1 : 0);  /* 0x100853f44 */
    uint64_t v11_3f4c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1150)) + ((0xc1c31013 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) > 0x85030000 ? 1 : 0));  /* 0x100853f4c */
    goto *(v11_3f4c);  /* unresolved indirect jump */  /* 0x100853f54 */
    *(uint64_t *)(frame + 0x11fc) = 0x0;  /* 0x100853fb8 */
    *(uint64_t *)(frame + 0x11ec) = ((0x3ba05703 / 0x3d46d799) madd 0x9fcc0000 & 0x5e290000 > 0xab590000 ? 1 : 0);  /* 0x100854000 */
    uint64_t v14_4008 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1120)) + ((0x3ba05703 / 0x3d46d799) madd 0x9fcc0000 & 0x5e290000 > 0xab590000 ? 1 : 0));  /* 0x100854008 */
    goto *(v14_4008);  /* unresolved indirect jump */  /* 0x100854010 */
    id r_4014 = objc_msgSend(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(0xc8e30000 + 0x178));  /* 0x100854014 */
    uint64_t t_401c = sub_100825990(r_4014, *(uint64_t *)(0xc8e30000 + 0x178), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x10085401c */
    /* 0x100854050: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x11cc) = ((0x14958ffdb >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) < 0x73a70000 ? 1 : 0);  /* 0x100854068 */
    uint64_t v9_4070 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1100)) + ((0x14958ffdb >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) < 0x73a70000 ? 1 : 0));  /* 0x100854070 */
    goto *(v9_4070);  /* unresolved indirect jump */  /* 0x100854078 */
    goto L_10085098c;  /* 0x100854080 */
L_100854084:;
    *(uint64_t *)(t_401c) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x100837000;  /* 0x100854090 */
    uint64_t v8_40dc = ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) - 0x1080000) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1008540dc */
    *(uint64_t *)(t_401c) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x100837000;  /* 0x1008540ec */
    *(uint64_t *)(frame + 0x17bc) = v8_40dc;  /* 0x1008540f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x16f0)) + v8_40dc));  /* unresolved indirect jump */  /* 0x100854100 */
    uint64_t v8_4158 = (0x63506607 / 0xdf617e78) + 0x35680000 - (0x63506607 / 0xdf617e78) & 0x35680000 ^ 0x511a0000 + (0x63506607 / 0xdf617e78) + 0x35680000 - (0x63506607 / 0xdf617e78) & 0x35680000 & 0x511a0000;  /* 0x100854158 */
    *(uint64_t *)(frame + 0x179c) = ((v8_4158 | 0xbe5d0000) madd (v8_4158 & 0xbe5d0000) > 0x4eca0000 ? 1 : 0);  /* 0x100854198 */
    uint64_t v14_4208 = (0xd43d065 & ~ 0x8761eb52) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x8a223b37 + 0xf52a0000 | 0x232e0000;  /* 0x100854208 */
    *(uint64_t *)(frame + 0x178c) = ((v14_4208 + 0xac420000) < 0x23bd0000 ? 1 : 0);  /* 0x100854218 */
    uint64_t v14_4220 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x16c0)) + ((v14_4208 + 0xac420000) < 0x23bd0000 ? 1 : 0));  /* 0x100854220 */
    goto *(v14_4220);  /* unresolved indirect jump */  /* 0x100854228 */
    /* 0x100854274: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x12fc) = ((0x10191ccd4 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) * 0x97e10000 < 0x63ef0000 ? 1 : 0);  /* 0x100854298 */
    *(uint64_t *)(frame + 0x12ec) = 0x0;  /* 0x1008542d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x658e0000 + 0x1220)) + 0x0));  /* unresolved indirect jump */  /* 0x1008542e4 */
    uint64_t t_42f0 = sub_100af9a94((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x1008542f0 */
    goto L_1008543e0;  /* 0x1008542fc */
L_100854300:;
    _objc_begin_catch(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100854300 */
    /* 0x100854344: umull x11, w11, w12 */
    uint64_t v11_435c = (0x8d006be3 / 0x528142f4) | 0x99400000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) + (0x8d006be3 / 0x528142f4) | 0x99400000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ^ 0xe2e80000;  /* 0x10085435c */
    uint64_t v11_4360 = v11_435c - (0x8d006be3 / 0x528142f4) | 0x99400000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ 0xe2e80000;  /* 0x100854360 */
    *(uint64_t *)(frame + 0xdfc) = (v11_4360 > 0xccd20000 ? 1 : 0);  /* 0x100854374 */
    /* 0x1008543b8: umull x15, w15, w13 */
    uint64_t v15_43c4 = ((0x118cc4505 & ~ 0xf4f40000) - (0xf4f40000 & ~ 0x118cc4505) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) > 0x92d0000 ? 1 : 0);  /* 0x1008543c4 */
    *(uint64_t *)(frame + 0xdec) = v15_43c4;  /* 0x1008543c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xd20)) + v15_43c4));  /* unresolved indirect jump */  /* 0x1008543dc */
L_1008543e0:;
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1008543e0 */
    uint64_t v9_445c = (0x99da0000 & ~ 0xc7dfbdfd) | (0xc7dfbdfd & ~ 0x99da0000) ^ 0x1a1e0000 & 0x411b0000 | (0x99da0000 & ~ 0xc7dfbdfd) | (0xc7dfbdfd & ~ 0x99da0000) ^ 0x24600000 & ~ 0x411b0000;  /* 0x10085445c */
    uint64_t v8_4484 = (v9_445c ^ 0x7780000) | ~ (0x99da0000 & ~ 0xc7dfbdfd) | (0xc7dfbdfd & ~ 0x99da0000) ^ 0x1a1e0000 | ~ 0xce640000 | 0xd8870000;  /* 0x100854484 */
    *(uint64_t *)(frame + 0x10bc) = (v8_4484 != 0xcec50000 ? 1 : 0);  /* 0x100854498 */
    uint64_t v8_44a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xff0)) + (v8_4484 != 0xcec50000 ? 1 : 0));  /* 0x1008544a0 */
    goto *(v8_44a0);  /* unresolved indirect jump */  /* 0x1008544c8 */
    /* 0x1008544d4: svc #0x80 */
    /* 0x1008544dc: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) goto L_1008544f8;  /* 0x1008544e4 */
L_1008544e8:;
    /* 0x1008544f4: svc #0x80 */
L_1008544f8:;
    *(uint64_t *)(t_ec58) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x100837000;  /* 0x100854508 */
    /* 0x100854580: svc #0x80 */
    /* 0x100854588: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) goto L_1008545a4;  /* 0x100854590 */
L_100854594:;
    /* 0x1008545a0: svc #0x80 */
L_1008545a4:;
    *(uint64_t *)(t_ec58) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x100837000;  /* 0x1008545b4 */
    *(uint64_t *)(frame + 0x10ac) = ((0xfc198dbbaef60000 | ~ 0xe12a0000) & ~ 0xa0220000 < 0x9dac0000 ? 1 : 0);  /* 0x1008545b8 */
    uint64_t v8_45c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xfe0)) + ((0xfc198dbbaef60000 | ~ 0xe12a0000) & ~ 0xa0220000 < 0x9dac0000 ? 1 : 0));  /* 0x1008545c4 */
    goto *(v8_45c4);  /* unresolved indirect jump */  /* 0x1008545cc */
    _objc_release(0xb300000);  /* 0x1008545d4 */
    _objc_release(0xd0620000);  /* 0x1008545dc */
    _objc_autoreleaseReturnValue(0x4d710000);  /* 0x1008545e4 */
    _objc_release(0xb300000);  /* 0x100854654 */
    _objc_release(0xd0620000);  /* 0x10085465c */
    _objc_autoreleaseReturnValue(0x4d710000);  /* 0x100854664 */
    *(uint64_t *)(frame + 0x8bc) = 0x0;  /* 0x100854668 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6420000 + 0x7f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100854678 */
    uint64_t t_4684 = sub_1001b04a0(*(uint64_t *)((*(uint64_t *)(0x6420000 + 0x7f0)) + 0x0) + 0x96640000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x100854684 */
    _objc_retainAutoreleasedReturnValue(t_4684);  /* 0x10085468c */
    uint64_t v8_46d8 = (0x7e452280 & ~ 0xaa20d2f1) | (0xaa20d2f1 & ~ 0x7e452280) + 0x37010000 + (0x7e452280 & ~ 0xaa20d2f1) | (0xaa20d2f1 & ~ 0x7e452280) + 0x37010000 ^ 0xdeab0000;  /* 0x1008546d8 */
    uint64_t v8_46f8 = ((v8_46d8 - (0x7e452280 & ~ 0xaa20d2f1) | (0xaa20d2f1 & ~ 0x7e452280) + 0x37010000 & ~ 0xdeab0000) + 0xc2b80000 < 0x89520000 ? 1 : 0);  /* 0x1008546f8 */
    *(uint64_t *)(frame + 0x125c) = v8_46f8;  /* 0x1008546fc */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x100854708 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6420000 + 0x1190)) + v8_46f8));  /* unresolved indirect jump */  /* 0x100854710 */
    uint64_t t_4718 = sub_100825990(0x684f0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x100854718 */
    /* 0x10085473c: umull x8, w8, w9 */
    uint64_t v8_4740 = (0xfeea2bbd >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x100854740 */
    uint64_t t_4770 = sub_100825990(0x684f0000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x68)), a4, a5);  /* 0x100854770 */
    *(uint64_t *)(frame + 0x1c1c) = ((v8_4740 ^ 0x6f930000) + 0xb12a0000 < 0xcfa40000 ? 1 : 0);  /* 0x100854774 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6420000 + 0x1b50)) + ((v8_4740 ^ 0x6f930000) + 0xb12a0000 < 0xcfa40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100854784 */
    _objc_release(0x6420000);  /* 0x10085478c */
    _objc_release(0x6420000);  /* 0x100854794 */
    *(uint64_t *)(frame + 0x1b4c) = 0;  /* 0x100854798 */
    goto *(*(uint64_t *)(*(uint64_t *)(((v8_4740 ^ 0x6f930000) + 0xb12a0000 < 0xcfa40000 ? 1 : 0) + 0x1a80)));  /* unresolved indirect jump */  /* 0x1008547a8 */
    uint64_t v9_47e0 = (0x5e870000 & ~ (0x70699014 | ~ (0x74ef9735 | ~ 0xf0699816))) | (0x70699014 | ~ (0x74ef9735 | ~ 0xf0699816)) & ~ 0x5e870000;  /* 0x1008547e0 */
    *(uint64_t *)(frame + 0x127c) = ((v9_47e0 - 0x3ff70000) & 0x1cf30000 == 0xab690000 ? 1 : 0);  /* 0x10085480c */
    /* 0x100854840: umull x15, w14, w12 */
    uint64_t v14_484c = (0x8c0f8bd0 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (0x8c0f8bd0 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0xf1be1c92);  /* 0x10085484c */
    *(uint64_t *)(frame + 0x126c) = (0xbc710000 < v14_484c ? 1 : 0);  /* 0x100854858 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6420000 + 0x11a0)) + (0xbc710000 < v14_484c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100854868 */
    uint64_t v9_489c = (0x82010000 & ~ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10085489c */
    *(uint64_t *)(frame + 0x129c) = ((v9_489c - (0x82010000 ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)))) & 0xe22b0000 != 0xd670000 ? 1 : 0);  /* 0x1008548c0 */
    uint64_t v9_48c8 = *(uint64_t *)((*(uint64_t *)(0x6420000 + 0x11d0)) + ((v9_489c - (0x82010000 ^ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)))) & 0xe22b0000 != 0xd670000 ? 1 : 0));  /* 0x1008548c8 */
    goto *(v9_48c8);  /* unresolved indirect jump */  /* 0x1008548d0 */
    *(uint64_t *)(frame + 0x131c) = ((0xc035ddbe & ~ 0xd6ef8e19) + 0xbd440000 ^ 0x15c10000 + 0xc3380000 > 0xd3200000 ? 1 : 0);  /* 0x100854924 */
    uint64_t v8_492c = *(uint64_t *)((*(uint64_t *)(0x6420000 + 0x1250)) + ((0xc035ddbe & ~ 0xd6ef8e19) + 0xbd440000 ^ 0x15c10000 + 0xc3380000 > 0xd3200000 ? 1 : 0));  /* 0x10085492c */
    goto *(v8_492c);  /* unresolved indirect jump */  /* 0x100854934 */
    *(uint64_t *)(frame + 0x8fc) = ((0x8aed88fa348c3cd8 & ~ 0x8aed88fa80fa3cd8) madd 0xf9d20000 < 0x4eb20000 ? 1 : 0);  /* 0x1008549a4 */
    uint64_t v15_49f4 = (0xdabd0000 & ~ 0x8251b195cbb3b78) | (0x8251b195cbb3b78 & ~ 0xdabd0000) ^ (0xdabd0000 & ~ 0xaccd0000) | (0xaccd0000 & ~ 0xdabd0000);  /* 0x1008549f4 */
    uint64_t v15_4a10 = (0x3dc30000 | ~ (v15_49f4 | ~ (0x8251b195cbb3b78 | ~ 0xaccd0000)) & ~ 0x199e0000) & ~ (v15_49f4 | ~ (0x8251b195cbb3b78 | ~ 0xaccd0000)) & ~ 0x199e0000 & ~ 0x3dc30000;  /* 0x100854a10 */
    *(uint64_t *)(frame + 0x8ec) = (v15_4a10 != 0xe48a0000 ? 1 : 0);  /* 0x100854a1c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6420000 + 0x820)) + (v15_4a10 != 0xe48a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100854a2c */
    /* 0x100854a4c: umull x11, w10, w11 */
    uint64_t v10_4a58 = (0x4e650000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (0x218cbb98 / 0x7905f6dc) - (0x4e650000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x100854a58 */
    *(uint64_t *)(frame + 0x9fc) = ((0xdabd0000 | v10_4a58) madd (0xdabd0000 & v10_4a58) + 0xaccd0000 != 0x4fb00000 ? 1 : 0);  /* 0x100854a98 */
    uint64_t v10_4aa0 = dispatch_table_1f2b94c8ad50a824[((0xdabd0000 | v10_4a58) madd (0xdabd0000 & v10_4a58) + 0xaccd0000 != 0x4fb00000 ? 1 : 0)];  /* 0x100854aa0 */
    goto *(v10_4aa0);  /* unresolved indirect jump */  /* 0x100854aa8 */
    _objc_retain(0xdabd0000 & ~ 0xaccd0000);  /* 0x100854aac */
    uint64_t v8_4ae4 = (0xc1efc30bb3bc00 & ((v8_4740 ^ 0x6f930000) + 0xb12a0000 < 0xcfa40000 ? 1 : 0)) + (0xc1efc30bb3bc00 | ((v8_4740 ^ 0x6f930000) + 0xb12a0000 < 0xcfa40000 ? 1 : 0));  /* 0x100854ae4 */
    _objc_retain(0);  /* 0x100854b20 */
    *(uint64_t *)(frame + 0x91c) = ((v8_4ae4 - 0x917e0000) + 0x917e0000 | 0 madd (v8_4ae4 - 0x917e0000) + 0x917e0000 & 0 > 0x20e80000 ? 1 : 0);  /* 0x100854b24 */
    uint64_t v8_4b2c = *(uint64_t *)((*(uint64_t *)(0x6420000 + 0x850)) + ((v8_4ae4 - 0x917e0000) + 0x917e0000 | 0 madd (v8_4ae4 - 0x917e0000) + 0x917e0000 & 0 > 0x20e80000 ? 1 : 0));  /* 0x100854b2c */
    goto *(v8_4b2c);  /* unresolved indirect jump */  /* 0x100854b34 */
    uint64_t t_4b48 = (uint64_t)_dispatch_after(((v8_4ae4 - 0x917e0000) + 0x917e0000 | 0 madd (v8_4ae4 - 0x917e0000) + 0x917e0000 & 0 > 0x20e80000 ? 1 : 0), 0x6420000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101931000);  /* 0x100854b48 */
    _objc_release(0x6420000);  /* 0x100854b50 */
    uint64_t v8_4ba0 = (0x917e0000 & ~ 0x5a4804eb52ed728) | (0x5a4804eb52ed728 & ~ 0x917e0000) ^ (0x917e0000 & ~ 0x0) | (0x0 & ~ 0x917e0000) | ~ (0x5a4804eb52ed728 | ~ 0x0);  /* 0x100854ba0 */
    uint64_t v9_4bb8 = (v8_4ba0 & ~ ((v8_4740 ^ 0x6f930000) + 0xb12a0000 < 0xcfa40000 ? 1 : 0)) & ~ 0 * (0 & (v8_4ba0 & ~ ((v8_4740 ^ 0x6f930000) + 0xb12a0000 < 0xcfa40000 ? 1 : 0)));  /* 0x100854bb8 */
    uint64_t v8_4bc4 = (0 | ~ (v8_4ba0 & ~ ((v8_4740 ^ 0x6f930000) + 0xb12a0000 < 0xcfa40000 ? 1 : 0))) madd (0 & ~ (v8_4ba0 & ~ ((v8_4740 ^ 0x6f930000) + 0xb12a0000 < 0xcfa40000 ? 1 : 0)));  /* 0x100854bc4 */
    uint64_t t_4be8 = (uint64_t)_dispatch_after(((v8_4ae4 - 0x917e0000) + 0x917e0000 | 0 madd (v8_4ae4 - 0x917e0000) + 0x917e0000 & 0 > 0x20e80000 ? 1 : 0), 0x6420000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101931000);  /* 0x100854be8 */
    _objc_release(0x6420000);  /* 0x100854bf0 */
    *(uint64_t *)(frame + 0x10dc) = (v8_4bc4 > 0xff860000 ? 1 : 0);  /* 0x100854bf4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x79d00000 + 0x1010)) + (v8_4bc4 > 0xff860000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100854c04 */
    _objc_retainAutorelease(0, 0x6420000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101931000);  /* 0x100854c0c */
    uint64_t t_4c5c = (uint64_t)_objc_retainAutorelease(0, 0x6420000, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101931000);  /* 0x100854c5c */
    *(uint64_t *)(frame + 0x124c) = ((0 - 0x6961600d) - 0x917e0000 + 0 ^ 0x2b310000 + 0x88e40000 < 0x5c1d0000 ? 1 : 0);  /* 0x100854c64 */
    uint64_t v8_4c6c = *(uint64_t *)((*(uint64_t *)(0x6420000 + 0x1180)) + ((0 - 0x6961600d) - 0x917e0000 + 0 ^ 0x2b310000 + 0x88e40000 < 0x5c1d0000 ? 1 : 0));  /* 0x100854c6c */
    goto *(v8_4c6c);  /* unresolved indirect jump */  /* 0x100854c74 */
}
