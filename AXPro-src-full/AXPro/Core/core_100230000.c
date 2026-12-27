// C / non-method helpers around 0x100230000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100238df0..0x100257698 (31274 insns) ----
uint64_t sub_100238df0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xac0];
    uint64_t r_114c;
    uint64_t r_1298;
    uint64_t r_13c8;
    uint64_t r_14c0;
    uint64_t r_15ec;
    uint64_t r_1888;
    uint64_t r_19c4;
    uint64_t r_1a6c;
    uint64_t r_1b7c;
    uint64_t r_1b8c;
    uint64_t r_2398;
    uint64_t r_2d8;
    uint64_t r_3198;
    uint64_t r_3288;
    uint64_t r_34f8;
    uint64_t r_3b88;
    uint64_t r_3f0;
    uint64_t r_3f0c;
    uint64_t r_40d4;
    uint64_t r_422c;
    uint64_t r_4468;
    uint64_t r_4a40;
    uint64_t r_58;
    uint64_t r_5c0;
    uint64_t r_5c60;
    uint64_t r_5d58;
    uint64_t r_6048;
    uint64_t r_6838;
    uint64_t r_68d8;
    uint64_t r_6a34;
    uint64_t r_6c78;
    uint64_t r_6d60;
    uint64_t r_6dc;
    uint64_t r_6e4c;
    uint64_t r_6eac;
    uint64_t r_6f80;
    uint64_t r_700;
    uint64_t r_72a4;
    uint64_t r_77a8;
    uint64_t r_7e28;
    uint64_t r_7eac;
    uint64_t r_848;
    uint64_t r_8f9c;
    uint64_t r_b0a4;
    uint64_t r_b0dc;
    uint64_t r_b18;
    uint64_t r_b340;
    uint64_t r_b3cc;
    uint64_t r_b494;
    uint64_t r_bffc;
    uint64_t r_c2e0;
    uint64_t r_c448;
    uint64_t r_e300;
    uint64_t r_e5cc;
    uint64_t r_e7e0;
    uint64_t r_ebe8;
    uint64_t r_effc;
    uint64_t r_f438;
    uint64_t r_ff0c;
    uint64_t t_1098;
    uint64_t t_109c;
    uint64_t t_16b8;
    uint64_t t_1ac0;
    uint64_t t_1ac4;
    uint64_t t_2070;
    uint64_t t_2178;
    uint64_t t_21ac;
    uint64_t t_21b4;
    uint64_t t_23a0;
    uint64_t t_24e0;
    uint64_t t_2560;
    uint64_t t_2628;
    uint64_t t_2678;
    uint64_t t_267c;
    uint64_t t_30d4;
    uint64_t t_31a8;
    uint64_t t_31ac;
    uint64_t t_3290;
    uint64_t t_33cc;
    uint64_t t_33d4;
    uint64_t t_3c88;
    uint64_t t_3c90;
    uint64_t t_3da8;
    uint64_t t_3e40;
    uint64_t t_3e48;
    uint64_t t_3f8;
    uint64_t t_3fbc;
    uint64_t t_3fc4;
    uint64_t t_40c;
    uint64_t t_40dc;
    uint64_t t_416c;
    uint64_t t_4174;
    uint64_t t_419c;
    uint64_t t_41a4;
    uint64_t t_4234;
    uint64_t t_4298;
    uint64_t t_42a0;
    uint64_t t_4350;
    uint64_t t_4358;
    uint64_t t_478c;
    uint64_t t_4878;
    uint64_t t_48ec;
    uint64_t t_4914;
    uint64_t t_4a48;
    uint64_t t_4bcc;
    uint64_t t_4e38;
    uint64_t t_4ed8;
    uint64_t t_4ee8;
    uint64_t t_4ef0;
    uint64_t t_4f68;
    uint64_t t_4f78;
    uint64_t t_4f80;
    uint64_t t_53e4;
    uint64_t t_53f0;
    uint64_t t_5438;
    uint64_t t_5468;
    uint64_t t_5548;
    uint64_t t_5834;
    uint64_t t_595c;
    uint64_t t_5b4c;
    uint64_t t_5b54;
    uint64_t t_5c68;
    uint64_t t_5d38;
    uint64_t t_5d40;
    uint64_t t_5d60;
    uint64_t t_5e18;
    uint64_t t_5e20;
    uint64_t t_60;
    uint64_t t_6020;
    uint64_t t_6028;
    uint64_t t_6050;
    uint64_t t_6210;
    uint64_t t_6218;
    uint64_t t_6368;
    uint64_t t_63e0;
    uint64_t t_640c;
    uint64_t t_6418;
    uint64_t t_67d4;
    uint64_t t_67d8;
    uint64_t t_6dc0;
    uint64_t t_6ddc;
    uint64_t t_6e4;
    uint64_t t_70f0;
    uint64_t t_725c;
    uint64_t t_72b0;
    uint64_t t_733c;
    uint64_t t_7410;
    uint64_t t_75d4;
    uint64_t t_75dc;
    uint64_t t_7644;
    uint64_t t_7654;
    uint64_t t_7668;
    uint64_t t_7884;
    uint64_t t_797c;
    uint64_t t_7980;
    uint64_t t_79ec;
    uint64_t t_7ae8;
    uint64_t t_7af0;
    uint64_t t_8b10;
    uint64_t t_8d54;
    uint64_t t_8d5c;
    uint64_t t_8e30;
    uint64_t t_8e38;
    uint64_t t_8fa4;
    uint64_t t_9068;
    uint64_t t_9070;
    uint64_t t_9208;
    uint64_t t_9210;
    uint64_t t_9240;
    uint64_t t_9788;
    uint64_t t_98e0;
    uint64_t t_99b4;
    uint64_t t_99bc;
    uint64_t t_9a60;
    uint64_t t_9a70;
    uint64_t t_9a78;
    uint64_t t_9af4;
    uint64_t t_9dc0;
    uint64_t t_9dc4;
    uint64_t t_a24;
    uint64_t t_a2c;
    uint64_t t_a668;
    uint64_t t_a66c;
    uint64_t t_b000;
    uint64_t t_b02c;
    uint64_t t_b20;
    uint64_t t_b49c;
    uint64_t t_b57c;
    uint64_t t_b584;
    uint64_t t_b670;
    uint64_t t_b678;
    uint64_t t_b7b4;
    uint64_t t_c4d8;
    uint64_t t_c608;
    uint64_t t_c68;
    uint64_t t_c684;
    uint64_t t_c70;
    uint64_t t_c738;
    uint64_t t_c958;
    uint64_t t_d83c;
    uint64_t t_e7e8;
    uint64_t t_e7f4;
    uint64_t t_e7fc;
    uint64_t t_e8e8;
    uint64_t t_ea78;
    uint64_t t_ea80;
    uint64_t t_ebf0;
    uint64_t t_efe0;
    uint64_t t_efe8;
    uint64_t t_eff0;
    uint64_t t_f004;
    uint64_t t_f334;
    uint64_t t_f33c;
    uint64_t t_f440;
    uint64_t t_f540;
    uint64_t t_f548;
    uint64_t t_f790;
    uint64_t t_f838;
    uint64_t t_f8bc;
    uint64_t t_fa54;
    uint64_t t_fa64;
    uint64_t t_fa6c;
    uint64_t t_fa84;
    uint64_t t_fa98;
    uint64_t t_fdac;
    uint64_t t_fdb4;
    uint64_t v0_1574;
    uint64_t v0_35b8;
    uint64_t v0_3fb4;
    uint64_t v0_4784;
    uint64_t v0_4e30;
    uint64_t v0_5b44;
    uint64_t v0_5e10;
    uint64_t v0_6018;
    uint64_t v0_655c;
    uint64_t v0_7590;
    uint64_t v0_796c;
    uint64_t v0_7c3c;
    uint64_t v0_7d18;
    uint64_t v0_7d7c;
    uint64_t v0_7d88;
    uint64_t v0_aff4;
    uint64_t v0_bc88;
    uint64_t v0_f1e8;
    uint64_t v0_f3b4;
    uint64_t v0_f4a4;
    uint64_t v0_f60;
    uint64_t v0_fd70;
    uint64_t v10_13a0;
    uint64_t v10_14c8;
    uint64_t v10_17f8;
    uint64_t v10_199c;
    uint64_t v10_1c90;
    uint64_t v10_1f48;
    uint64_t v10_24ac;
    uint64_t v10_250;
    uint64_t v10_256c;
    uint64_t v10_26ac;
    uint64_t v10_2830;
    uint64_t v10_2ec;
    uint64_t v10_3060;
    uint64_t v10_354c;
    uint64_t v10_3d00;
    uint64_t v10_40bc;
    uint64_t v10_41d0;
    uint64_t v10_49c8;
    uint64_t v10_4ae0;
    uint64_t v10_4d28;
    uint64_t v10_4d30;
    uint64_t v10_4dc4;
    uint64_t v10_584c;
    uint64_t v10_5930;
    uint64_t v10_5bdc;
    uint64_t v10_5e84;
    uint64_t v10_69c0;
    uint64_t v10_69cc;
    uint64_t v10_6a6c;
    uint64_t v10_7200;
    uint64_t v10_7214;
    uint64_t v10_8468;
    uint64_t v10_8bc;
    uint64_t v10_9d0;
    uint64_t v10_a368;
    uint64_t v10_a374;
    uint64_t v10_a394;
    uint64_t v10_a40c;
    uint64_t v10_a750;
    uint64_t v10_a7ac;
    uint64_t v10_ab14;
    uint64_t v10_ac6c;
    uint64_t v10_b1c4;
    uint64_t v10_b2c0;
    uint64_t v10_c340;
    uint64_t v10_c348;
    uint64_t v10_cc20;
    uint64_t v10_d024;
    uint64_t v10_d19c;
    uint64_t v10_d464;
    uint64_t v10_da3c;
    uint64_t v10_db14;
    uint64_t v10_df68;
    uint64_t v10_e6e0;
    uint64_t v10_ee88;
    uint64_t v10_f0;
    uint64_t v10_f078;
    uint64_t v10_f138;
    uint64_t v10_f34;
    uint64_t v10_f620;
    uint64_t v10_fcd0;
    uint64_t v10_fdf0;
    uint64_t v11_182c;
    uint64_t v11_1adc;
    uint64_t v11_22c4;
    uint64_t v11_31b8;
    uint64_t v11_33c4;
    uint64_t v11_3464;
    uint64_t v11_4038;
    uint64_t v11_5864;
    uint64_t v11_5aec;
    uint64_t v11_6aa8;
    uint64_t v11_70c4;
    uint64_t v11_70d8;
    uint64_t v11_8478;
    uint64_t v11_abcc;
    uint64_t v11_ad28;
    uint64_t v11_b2bc;
    uint64_t v11_b984;
    uint64_t v11_bd60;
    uint64_t v11_c330;
    uint64_t v11_cc04;
    uint64_t v11_cf88;
    uint64_t v11_d08;
    uint64_t v11_d274;
    uint64_t v12_17ec;
    uint64_t v12_1ad0;
    uint64_t v12_1f4c;
    uint64_t v12_3184;
    uint64_t v12_bae4;
    uint64_t v12_bb98;
    uint64_t v12_c238;
    uint64_t v12_c374;
    uint64_t v12_cd34;
    uint64_t v12_d10;
    uint64_t v12_d350;
    uint64_t v12_d57c;
    uint64_t v12_ec;
    uint64_t v12_f094;
    uint64_t v12_fe08;
    uint64_t v13_1a00;
    uint64_t v13_1f98;
    uint64_t v13_2238;
    uint64_t v13_2434;
    uint64_t v13_244c;
    uint64_t v13_4978;
    uint64_t v13_56bc;
    uint64_t v13_5e14;
    uint64_t v13_96c0;
    uint64_t v13_b078;
    uint64_t v13_b470;
    uint64_t v13_b4f0;
    uint64_t v13_b974;
    uint64_t v13_bd44;
    uint64_t v13_c7a4;
    uint64_t v13_c7f8;
    uint64_t v13_c89c;
    uint64_t v13_cc1c;
    uint64_t v13_db7c;
    uint64_t v13_dde4;
    uint64_t v13_debc;
    uint64_t v13_ef0;
    uint64_t v13_f5cc;
    uint64_t v14_10d0;
    uint64_t v14_10d8;
    uint64_t v14_10f8;
    uint64_t v14_1638;
    uint64_t v14_1650;
    uint64_t v14_16c8;
    uint64_t v14_1840;
    uint64_t v14_1d3c;
    uint64_t v14_1db4;
    uint64_t v14_1dc;
    uint64_t v14_21b8;
    uint64_t v14_25d0;
    uint64_t v14_25ec;
    uint64_t v14_26f8;
    uint64_t v14_2c4;
    uint64_t v14_2f4c;
    uint64_t v14_32ac;
    uint64_t v14_32c;
    uint64_t v14_3460;
    uint64_t v14_3f9c;
    uint64_t v14_4108;
    uint64_t v14_4160;
    uint64_t v14_4218;
    uint64_t v14_4548;
    uint64_t v14_4568;
    uint64_t v14_457c;
    uint64_t v14_4640;
    uint64_t v14_481c;
    uint64_t v14_483c;
    uint64_t v14_4a28;
    uint64_t v14_51c;
    uint64_t v14_51e4;
    uint64_t v14_51f8;
    uint64_t v14_5320;
    uint64_t v14_5340;
    uint64_t v14_5994;
    uint64_t v14_59a8;
    uint64_t v14_59f8;
    uint64_t v14_5ac4;
    uint64_t v14_61e8;
    uint64_t v14_6240;
    uint64_t v14_6254;
    uint64_t v14_64ac;
    uint64_t v14_6768;
    uint64_t v14_6780;
    uint64_t v14_67a4;
    uint64_t v14_6c74;
    uint64_t v14_705c;
    uint64_t v14_71b8;
    uint64_t v14_71d0;
    uint64_t v14_7258;
    uint64_t v14_7290;
    uint64_t v14_734c;
    uint64_t v14_768;
    uint64_t v14_7b38;
    uint64_t v14_7b58;
    uint64_t v14_7b8;
    uint64_t v14_7e70;
    uint64_t v14_7e80;
    uint64_t v14_7e98;
    uint64_t v14_8060;
    uint64_t v14_8328;
    uint64_t v14_8c60;
    uint64_t v14_8c78;
    uint64_t v14_8c8c;
    uint64_t v14_8d28;
    uint64_t v14_9048;
    uint64_t v14_98d0;
    uint64_t v14_9d80;
    uint64_t v14_9d94;
    uint64_t v14_b070;
    uint64_t v14_b650;
    uint64_t v14_b968;
    uint64_t v14_bc0;
    uint64_t v14_c5e4;
    uint64_t v14_c5f8;
    uint64_t v14_c660;
    uint64_t v14_c678;
    uint64_t v14_d04;
    uint64_t v14_d0c;
    uint64_t v14_d670;
    uint64_t v14_e27c;
    uint64_t v14_e540;
    uint64_t v14_f510;
    uint64_t v14_f530;
    uint64_t v14_f5e4;
    uint64_t v14_f6b0;
    uint64_t v14_fcc;
    uint64_t v14_fee8;
    uint64_t v15_112c;
    uint64_t v15_148c;
    uint64_t v15_15c;
    uint64_t v15_15d8;
    uint64_t v15_1a88;
    uint64_t v15_1d5c;
    uint64_t v15_2324;
    uint64_t v15_2338;
    uint64_t v15_3028;
    uint64_t v15_31f8;
    uint64_t v15_3258;
    uint64_t v15_3274;
    uint64_t v15_360;
    uint64_t v15_3754;
    uint64_t v15_3bcc;
    uint64_t v15_3be4;
    uint64_t v15_3cc;
    uint64_t v15_3dc4;
    uint64_t v15_3de4;
    uint64_t v15_3dec;
    uint64_t v15_3e10;
    uint64_t v15_3fcc;
    uint64_t v15_40a0;
    uint64_t v15_4384;
    uint64_t v15_43ac;
    uint64_t v15_4434;
    uint64_t v15_4450;
    uint64_t v15_4668;
    uint64_t v15_4738;
    uint64_t v15_474c;
    uint64_t v15_476c;
    uint64_t v15_4b3c;
    uint64_t v15_53b8;
    uint64_t v15_5988;
    uint64_t v15_6194;
    uint64_t v15_6250;
    uint64_t v15_62c4;
    uint64_t v15_6c84;
    uint64_t v15_6d30;
    uint64_t v15_6ddc;
    uint64_t v15_6e00;
    uint64_t v15_716c;
    uint64_t v15_726c;
    uint64_t v15_7348;
    uint64_t v15_7abc;
    uint64_t v15_7c80;
    uint64_t v15_7cb0;
    uint64_t v15_93d4;
    uint64_t v15_93f8;
    uint64_t v15_947c;
    uint64_t v15_a5bc;
    uint64_t v15_af8;
    uint64_t v15_b254;
    uint64_t v15_c37c;
    uint64_t v15_c40;
    uint64_t v15_c58;
    uint64_t v15_e90;
    uint64_t v15_eb38;
    uint64_t v15_ece8;
    uint64_t v15_f218;
    uint64_t v15_f24c;
    uint64_t v15_f310;
    uint64_t v15_f6bc;
    uint64_t v15_fc0;
    uint64_t v15_fe84;
    uint64_t v15_fef4;
    uint64_t v16_1120;
    uint64_t v16_1608;
    uint64_t v16_1b68;
    uint64_t v16_240;
    uint64_t v16_2a8c;
    uint64_t v16_2c14;
    uint64_t v16_3bc8;
    uint64_t v16_40bc;
    uint64_t v16_4158;
    uint64_t v16_4378;
    uint64_t v16_53c0;
    uint64_t v16_58c4;
    uint64_t v16_5a60;
    uint64_t v16_5f18;
    uint64_t v16_5f28;
    uint64_t v16_601c;
    uint64_t v16_6bec;
    uint64_t v16_7ab8;
    uint64_t v16_7d8c;
    uint64_t v16_a5d8;
    uint64_t v16_b234;
    uint64_t v16_b240;
    uint64_t v16_d630;
    uint64_t v16_d764;
    uint64_t v16_e8bc;
    uint64_t v16_ed00;
    uint64_t v16_f0e0;
    uint64_t v16_f244;
    uint64_t v16_fb90;
    uint64_t v16_fbe0;
    uint64_t v16_fc1c;
    uint64_t v17_1c54;
    uint64_t v17_35b4;
    uint64_t v17_366c;
    uint64_t v17_3db4;
    uint64_t v17_3de0;
    uint64_t v17_58f4;
    uint64_t v17_5cf0;
    uint64_t v17_5d14;
    uint64_t v17_5f08;
    uint64_t v17_6be0;
    uint64_t v17_7d78;
    uint64_t v17_8144;
    uint64_t v17_8f78;
    uint64_t v17_bc7c;
    uint64_t v17_bc9c;
    uint64_t v17_ccac;
    uint64_t v17_f0f0;
    uint64_t v17_f3c;
    uint64_t v17_fd60;
    uint64_t v1_1424;
    uint64_t v1_3db8;
    uint64_t v1_3dc0;
    uint64_t v1_5900;
    uint64_t v1_59b8;
    uint64_t v1_5ce4;
    uint64_t v1_5eb4;
    uint64_t v1_60c0;
    uint64_t v1_7db0;
    uint64_t v1_8134;
    uint64_t v1_8158;
    uint64_t v1_bc8c;
    uint64_t v1_c098;
    uint64_t v1_cca0;
    uint64_t v1_ccd8;
    uint64_t v1_d700;
    uint64_t v20_107c;
    uint64_t v20_122c;
    uint64_t v20_26a8;
    uint64_t v20_2ef0;
    uint64_t v20_2fd0;
    uint64_t v20_5950;
    uint64_t v20_6264;
    uint64_t v20_78b4;
    uint64_t v20_aedc;
    uint64_t v20_af00;
    uint64_t v20_af1c;
    uint64_t v20_b0d4;
    uint64_t v20_b8b4;
    uint64_t v20_d788;
    uint64_t v20_d854;
    uint64_t v20_e08c;
    uint64_t v21_5d50;
    uint64_t v21_5f2c;
    uint64_t v21_63bc;
    uint64_t v21_b0e4;
    uint64_t v23_7814;
    uint64_t v25_a14;
    uint64_t v27_11e8;
    uint64_t v28_2568;
    uint64_t v28_54f8;
    uint64_t v28_787c;
    uint64_t v2_12a8;
    uint64_t v2_e120;
    uint64_t v2_fa78;
    uint64_t v3_5c8c;
    uint64_t v8_10a0;
    uint64_t v8_10f4;
    uint64_t v8_11c4;
    uint64_t v8_12b4;
    uint64_t v8_1330;
    uint64_t v8_13d0;
    uint64_t v8_140c;
    uint64_t v8_14a0;
    uint64_t v8_14c0;
    uint64_t v8_1500;
    uint64_t v8_1550;
    uint64_t v8_15f4;
    uint64_t v8_16a0;
    uint64_t v8_1868;
    uint64_t v8_18e8;
    uint64_t v8_198c;
    uint64_t v8_19a8;
    uint64_t v8_1a0;
    uint64_t v8_1a34;
    uint64_t v8_1a54;
    uint64_t v8_1acc;
    uint64_t v8_1b80;
    uint64_t v8_1c1c;
    uint64_t v8_1c7c;
    uint64_t v8_1d6c;
    uint64_t v8_1d88;
    uint64_t v8_1dcc;
    uint64_t v8_1ddc;
    uint64_t v8_1df0;
    uint64_t v8_1e1c;
    uint64_t v8_1e54;
    uint64_t v8_1e8c;
    uint64_t v8_1fb0;
    uint64_t v8_1fd0;
    uint64_t v8_2030;
    uint64_t v8_2074;
    uint64_t v8_20d8;
    uint64_t v8_20f0;
    uint64_t v8_2120;
    uint64_t v8_214c;
    uint64_t v8_215c;
    uint64_t v8_2188;
    uint64_t v8_2228;
    uint64_t v8_224c;
    uint64_t v8_22ec;
    uint64_t v8_2398;
    uint64_t v8_23d4;
    uint64_t v8_23ec;
    uint64_t v8_24;
    uint64_t v8_245c;
    uint64_t v8_24b8;
    uint64_t v8_2500;
    uint64_t v8_254;
    uint64_t v8_2604;
    uint64_t v8_2634;
    uint64_t v8_2670;
    uint64_t v8_268c;
    uint64_t v8_2718;
    uint64_t v8_2738;
    uint64_t v8_2778;
    uint64_t v8_2788;
    uint64_t v8_2798;
    uint64_t v8_27b4;
    uint64_t v8_27f4;
    uint64_t v8_2898;
    uint64_t v8_2910;
    uint64_t v8_2944;
    uint64_t v8_2958;
    uint64_t v8_295c;
    uint64_t v8_2978;
    uint64_t v8_29fc;
    uint64_t v8_2a34;
    uint64_t v8_2a5c;
    uint64_t v8_2a70;
    uint64_t v8_2a84;
    uint64_t v8_2ab0;
    uint64_t v8_2ae0;
    uint64_t v8_2af8;
    uint64_t v8_2b08;
    uint64_t v8_2ba8;
    uint64_t v8_2bb0;
    uint64_t v8_2be8;
    uint64_t v8_2c10;
    uint64_t v8_2c60;
    uint64_t v8_2c88;
    uint64_t v8_2d90;
    uint64_t v8_2db8;
    uint64_t v8_2ddc;
    uint64_t v8_2e24;
    uint64_t v8_2ed8;
    uint64_t v8_30a8;
    uint64_t v8_30f0;
    uint64_t v8_316c;
    uint64_t v8_3174;
    uint64_t v8_319c;
    uint64_t v8_31c0;
    uint64_t v8_32f0;
    uint64_t v8_3300;
    uint64_t v8_3354;
    uint64_t v8_3374;
    uint64_t v8_33b4;
    uint64_t v8_34a8;
    uint64_t v8_34c4;
    uint64_t v8_34fc;
    uint64_t v8_3538;
    uint64_t v8_3544;
    uint64_t v8_357c;
    uint64_t v8_35f0;
    uint64_t v8_3670;
    uint64_t v8_36d4;
    uint64_t v8_374;
    uint64_t v8_37a4;
    uint64_t v8_37c0;
    uint64_t v8_3830;
    uint64_t v8_3884;
    uint64_t v8_389c;
    uint64_t v8_38b8;
    uint64_t v8_38e4;
    uint64_t v8_3914;
    uint64_t v8_3924;
    uint64_t v8_3938;
    uint64_t v8_39e4;
    uint64_t v8_3b74;
    uint64_t v8_3bfc;
    uint64_t v8_3c74;
    uint64_t v8_3d0;
    uint64_t v8_3d0c;
    uint64_t v8_3d28;
    uint64_t v8_3d64;
    uint64_t v8_3d9c;
    uint64_t v8_3e10;
    uint64_t v8_3e30;
    uint64_t v8_3ef8;
    uint64_t v8_3f0;
    uint64_t v8_407c;
    uint64_t v8_418;
    uint64_t v8_41dc;
    uint64_t v8_4428;
    uint64_t v8_444c;
    uint64_t v8_44ec;
    uint64_t v8_45a0;
    uint64_t v8_468;
    uint64_t v8_46fc;
    uint64_t v8_47b4;
    uint64_t v8_4888;
    uint64_t v8_4900;
    uint64_t v8_49d4;
    uint64_t v8_4a04;
    uint64_t v8_4a58;
    uint64_t v8_4a7c;
    uint64_t v8_4b80;
    uint64_t v8_4bb4;
    uint64_t v8_4bc4;
    uint64_t v8_4c6c;
    uint64_t v8_4cac;
    uint64_t v8_4d1c;
    uint64_t v8_4d94;
    uint64_t v8_4d9c;
    uint64_t v8_4dc8;
    uint64_t v8_4de8;
    uint64_t v8_4e10;
    uint64_t v8_4ec8;
    uint64_t v8_4f00;
    uint64_t v8_4f28;
    uint64_t v8_4f4c;
    uint64_t v8_4f60;
    uint64_t v8_4f7c;
    uint64_t v8_4fa8;
    uint64_t v8_5064;
    uint64_t v8_50c8;
    uint64_t v8_50f8;
    uint64_t v8_5198;
    uint64_t v8_51a4;
    uint64_t v8_5238;
    uint64_t v8_523c;
    uint64_t v8_5258;
    uint64_t v8_5268;
    uint64_t v8_526c;
    uint64_t v8_52b8;
    uint64_t v8_52d8;
    uint64_t v8_534;
    uint64_t v8_5344;
    uint64_t v8_5350;
    uint64_t v8_535c;
    uint64_t v8_539c;
    uint64_t v8_53d0;
    uint64_t v8_5418;
    uint64_t v8_541c;
    uint64_t v8_5454;
    uint64_t v8_54f0;
    uint64_t v8_55e0;
    uint64_t v8_55f8;
    uint64_t v8_560;
    uint64_t v8_563c;
    uint64_t v8_56ac;
    uint64_t v8_56d8;
    uint64_t v8_5774;
    uint64_t v8_57e8;
    uint64_t v8_58a0;
    uint64_t v8_58d4;
    uint64_t v8_5934;
    uint64_t v8_59bc;
    uint64_t v8_5ae8;
    uint64_t v8_5b04;
    uint64_t v8_5b1c;
    uint64_t v8_5b48;
    uint64_t v8_5bb8;
    uint64_t v8_5c3c;
    uint64_t v8_5d0c;
    uint64_t v8_5d38;
    uint64_t v8_5e6c;
    uint64_t v8_5e90;
    uint64_t v8_5e94;
    uint64_t v8_5f4;
    uint64_t v8_5fa8;
    uint64_t v8_61f8;
    uint64_t v8_6350;
    uint64_t v8_63a8;
    uint64_t v8_63b0;
    uint64_t v8_63d4;
    uint64_t v8_63f8;
    uint64_t v8_6550;
    uint64_t v8_6558;
    uint64_t v8_6578;
    uint64_t v8_65a4;
    uint64_t v8_65b0;
    uint64_t v8_6610;
    uint64_t v8_668;
    uint64_t v8_6684;
    uint64_t v8_66cc;
    uint64_t v8_6718;
    uint64_t v8_671c;
    uint64_t v8_6738;
    uint64_t v8_6748;
    uint64_t v8_67c;
    uint64_t v8_689c;
    uint64_t v8_6900;
    uint64_t v8_6904;
    uint64_t v8_6974;
    uint64_t v8_6978;
    uint64_t v8_69fc;
    uint64_t v8_6b98;
    uint64_t v8_6bcc;
    uint64_t v8_6cd0;
    uint64_t v8_6da0;
    uint64_t v8_6e1c;
    uint64_t v8_6e5c;
    uint64_t v8_6e88;
    uint64_t v8_6ea0;
    uint64_t v8_6f10;
    uint64_t v8_6f18;
    uint64_t v8_6f8c;
    uint64_t v8_6fd8;
    uint64_t v8_6ff4;
    uint64_t v8_70b0;
    uint64_t v8_70b4;
    uint64_t v8_70dc;
    uint64_t v8_7100;
    uint64_t v8_7188;
    uint64_t v8_728c;
    uint64_t v8_72bc;
    uint64_t v8_72c;
    uint64_t v8_72e0;
    uint64_t v8_7314;
    uint64_t v8_7380;
    uint64_t v8_7398;
    uint64_t v8_73f8;
    uint64_t v8_73fc;
    uint64_t v8_7450;
    uint64_t v8_7458;
    uint64_t v8_74d4;
    uint64_t v8_74e0;
    uint64_t v8_7520;
    uint64_t v8_757c;
    uint64_t v8_761c;
    uint64_t v8_764;
    uint64_t v8_7644;
    uint64_t v8_764c;
    uint64_t v8_7680;
    uint64_t v8_76ac;
    uint64_t v8_76f0;
    uint64_t v8_78ac;
    uint64_t v8_79d8;
    uint64_t v8_7b68;
    uint64_t v8_7cc0;
    uint64_t v8_7de8;
    uint64_t v8_7e18;
    uint64_t v8_7ee8;
    uint64_t v8_7f18;
    uint64_t v8_7fb8;
    uint64_t v8_7fd4;
    uint64_t v8_7ffc;
    uint64_t v8_8080;
    uint64_t v8_80f4;
    uint64_t v8_8110;
    uint64_t v8_81c0;
    uint64_t v8_8214;
    uint64_t v8_8264;
    uint64_t v8_82a8;
    uint64_t v8_8318;
    uint64_t v8_847c;
    uint64_t v8_8684;
    uint64_t v8_8710;
    uint64_t v8_875c;
    uint64_t v8_87ac;
    uint64_t v8_8824;
    uint64_t v8_8840;
    uint64_t v8_88bc;
    uint64_t v8_8954;
    uint64_t v8_8978;
    uint64_t v8_8ab0;
    uint64_t v8_8ac0;
    uint64_t v8_8af8;
    uint64_t v8_8b1c;
    uint64_t v8_8b4;
    uint64_t v8_8bb0;
    uint64_t v8_8c1c;
    uint64_t v8_8e90;
    uint64_t v8_8eec;
    uint64_t v8_9164;
    uint64_t v8_918;
    uint64_t v8_91c4;
    uint64_t v8_92c0;
    uint64_t v8_9318;
    uint64_t v8_938;
    uint64_t v8_94d4;
    uint64_t v8_9510;
    uint64_t v8_9578;
    uint64_t v8_95d8;
    uint64_t v8_9720;
    uint64_t v8_9758;
    uint64_t v8_9774;
    uint64_t v8_983c;
    uint64_t v8_9a44;
    uint64_t v8_9ad8;
    uint64_t v8_9b98;
    uint64_t v8_9bc0;
    uint64_t v8_9d0;
    uint64_t v8_9d4;
    uint64_t v8_9e98;
    uint64_t v8_9f10;
    uint64_t v8_9f28;
    uint64_t v8_9f44;
    uint64_t v8_9f90;
    uint64_t v8_a02c;
    uint64_t v8_a124;
    uint64_t v8_a244;
    uint64_t v8_a338;
    uint64_t v8_a378;
    uint64_t v8_a458;
    uint64_t v8_a534;
    uint64_t v8_a554;
    uint64_t v8_a638;
    uint64_t v8_a6a8;
    uint64_t v8_a6c0;
    uint64_t v8_a748;
    uint64_t v8_a89c;
    uint64_t v8_a8d8;
    uint64_t v8_a8f0;
    uint64_t v8_aaa0;
    uint64_t v8_aaf0;
    uint64_t v8_ab18;
    uint64_t v8_ab60;
    uint64_t v8_ac70;
    uint64_t v8_ac94;
    uint64_t v8_accc;
    uint64_t v8_ad98;
    uint64_t v8_b0bc;
    uint64_t v8_b3a4;
    uint64_t v8_b410;
    uint64_t v8_b730;
    uint64_t v8_b898;
    uint64_t v8_b91c;
    uint64_t v8_b9d4;
    uint64_t v8_ba94;
    uint64_t v8_bac0;
    uint64_t v8_bacc;
    uint64_t v8_bbe8;
    uint64_t v8_bc1c;
    uint64_t v8_bc4;
    uint64_t v8_bd98;
    uint64_t v8_bdd8;
    uint64_t v8_be38;
    uint64_t v8_be60;
    uint64_t v8_bf10;
    uint64_t v8_bf54;
    uint64_t v8_bfa8;
    uint64_t v8_c058;
    uint64_t v8_c06c;
    uint64_t v8_c080;
    uint64_t v8_c22c;
    uint64_t v8_c2a0;
    uint64_t v8_c470;
    uint64_t v8_c4e8;
    uint64_t v8_c508;
    uint64_t v8_c744;
    uint64_t v8_c8b8;
    uint64_t v8_c924;
    uint64_t v8_c944;
    uint64_t v8_c974;
    uint64_t v8_ca24;
    uint64_t v8_ca44;
    uint64_t v8_ca6c;
    uint64_t v8_cadc;
    uint64_t v8_cb24;
    uint64_t v8_cdf4;
    uint64_t v8_ce2c;
    uint64_t v8_cfd0;
    uint64_t v8_cff0;
    uint64_t v8_d0a8;
    uint64_t v8_d0f8;
    uint64_t v8_d178;
    uint64_t v8_d1a8;
    uint64_t v8_d280;
    uint64_t v8_d2b4;
    uint64_t v8_d314;
    uint64_t v8_d328;
    uint64_t v8_d3b4;
    uint64_t v8_d3e0;
    uint64_t v8_d4f4;
    uint64_t v8_d564;
    uint64_t v8_d6f8;
    uint64_t v8_da84;
    uint64_t v8_daac;
    uint64_t v8_db58;
    uint64_t v8_dcd8;
    uint64_t v8_dd0;
    uint64_t v8_de4c;
    uint64_t v8_dec8;
    uint64_t v8_e004;
    uint64_t v8_e0cc;
    uint64_t v8_e100;
    uint64_t v8_e298;
    uint64_t v8_e39c;
    uint64_t v8_e48c;
    uint64_t v8_e58;
    uint64_t v8_e58c;
    uint64_t v8_e684;
    uint64_t v8_e6f4;
    uint64_t v8_eac;
    uint64_t v8_ebc8;
    uint64_t v8_ec4c;
    uint64_t v8_ed8c;
    uint64_t v8_edc;
    uint64_t v8_edd0;
    uint64_t v8_ee30;
    uint64_t v8_ef20;
    uint64_t v8_ef34;
    uint64_t v8_efbc;
    uint64_t v8_efd0;
    uint64_t v8_f128;
    uint64_t v8_f13c;
    uint64_t v8_f554;
    uint64_t v8_f578;
    uint64_t v8_f6d0;
    uint64_t v8_f714;
    uint64_t v8_f80c;
    uint64_t v8_f92c;
    uint64_t v8_fa2c;
    uint64_t v8_fb38;
    uint64_t v8_fd90;
    uint64_t v8_fe8;
    uint64_t v8_ff94;
    uint64_t v8_fffc;
    uint64_t v9_10;
    uint64_t v9_1004;
    uint64_t v9_1030;
    uint64_t v9_10e0;
    uint64_t v9_11b0;
    uint64_t v9_14b4;
    uint64_t v9_1714;
    uint64_t v9_1760;
    uint64_t v9_17ec;
    uint64_t v9_180;
    uint64_t v9_190c;
    uint64_t v9_19ac;
    uint64_t v9_1a18;
    uint64_t v9_1c94;
    uint64_t v9_1cec;
    uint64_t v9_1dd8;
    uint64_t v9_1f0c;
    uint64_t v9_1f74;
    uint64_t v9_1f90;
    uint64_t v9_1fe8;
    uint64_t v9_2070;
    uint64_t v9_20fc;
    uint64_t v9_2140;
    uint64_t v9_26c8;
    uint64_t v9_26fc;
    uint64_t v9_2714;
    uint64_t v9_2928;
    uint64_t v9_2a20;
    uint64_t v9_2a40;
    uint64_t v9_2cb8;
    uint64_t v9_2cdc;
    uint64_t v9_2d00;
    uint64_t v9_2d44;
    uint64_t v9_2d5c;
    uint64_t v9_2d9c;
    uint64_t v9_2dd8;
    uint64_t v9_30;
    uint64_t v9_3100;
    uint64_t v9_3120;
    uint64_t v9_3314;
    uint64_t v9_34dc;
    uint64_t v9_35b0;
    uint64_t v9_3688;
    uint64_t v9_36ec;
    uint64_t v9_3890;
    uint64_t v9_3988;
    uint64_t v9_39b0;
    uint64_t v9_3d08;
    uint64_t v9_40d0;
    uint64_t v9_41fc;
    uint64_t v9_4614;
    uint64_t v9_49d0;
    uint64_t v9_4aec;
    uint64_t v9_4d34;
    uint64_t v9_4d90;
    uint64_t v9_4db0;
    uint64_t v9_4f44;
    uint64_t v9_4fd0;
    uint64_t v9_4fe0;
    uint64_t v9_4ff4;
    uint64_t v9_503c;
    uint64_t v9_5048;
    uint64_t v9_5418;
    uint64_t v9_5754;
    uint64_t v9_57bc;
    uint64_t v9_5928;
    uint64_t v9_5a8;
    uint64_t v9_5aac;
    uint64_t v9_5de8;
    uint64_t v9_5e60;
    uint64_t v9_5f9c;
    uint64_t v9_610;
    uint64_t v9_65ec;
    uint64_t v9_6628;
    uint64_t v9_6634;
    uint64_t v9_6638;
    uint64_t v9_679c;
    uint64_t v9_6884;
    uint64_t v9_69d0;
    uint64_t v9_6d1c;
    uint64_t v9_6d58;
    uint64_t v9_6f00;
    uint64_t v9_70c8;
    uint64_t v9_73bc;
    uint64_t v9_74ec;
    uint64_t v9_7cd8;
    uint64_t v9_81a8;
    uint64_t v9_81ac;
    uint64_t v9_81f8;
    uint64_t v9_8680;
    uint64_t v9_88b0;
    uint64_t v9_8948;
    uint64_t v9_8a8;
    uint64_t v9_8b8;
    uint64_t v9_8b84;
    uint64_t v9_8ec;
    uint64_t v9_94c0;
    uint64_t v9_9934;
    uint64_t v9_9cc;
    uint64_t v9_a120;
    uint64_t v9_a13c;
    uint64_t v9_a19c;
    uint64_t v9_a1e8;
    uint64_t v9_a260;
    uint64_t v9_a310;
    uint64_t v9_a364;
    uint64_t v9_a3e8;
    uint64_t v9_a424;
    uint64_t v9_a440;
    uint64_t v9_a508;
    uint64_t v9_a658;
    uint64_t v9_a6e0;
    uint64_t v9_a7e8;
    uint64_t v9_a8b8;
    uint64_t v9_a944;
    uint64_t v9_a960;
    uint64_t v9_aa34;
    uint64_t v9_ab00;
    uint64_t v9_ab34;
    uint64_t v9_ac60;
    uint64_t v9_ae74;
    uint64_t v9_ba00;
    uint64_t v9_ba38;
    uint64_t v9_ba88;
    uint64_t v9_bc10;
    uint64_t v9_be80;
    uint64_t v9_bf28;
    uint64_t v9_bfd8;
    uint64_t v9_c060;
    uint64_t v9_c208;
    uint64_t v9_c2c0;
    uint64_t v9_c40;
    uint64_t v9_c6e4;
    uint64_t v9_ca4;
    uint64_t v9_cb68;
    uint64_t v9_cb88;
    uint64_t v9_cba8;
    uint64_t v9_cea4;
    uint64_t v9_cf08;
    uint64_t v9_d0ec;
    uint64_t v9_d110;
    uint64_t v9_d20;
    uint64_t v9_d470;
    uint64_t v9_d5f8;
    uint64_t v9_d8;
    uint64_t v9_d818;
    uint64_t v9_d960;
    uint64_t v9_d9c0;
    uint64_t v9_dc;
    uint64_t v9_dccc;
    uint64_t v9_df98;
    uint64_t v9_e5d8;
    uint64_t v9_e674;
    uint64_t v9_e7c;
    uint64_t v9_e8;
    uint64_t v9_e98;
    uint64_t v9_ea6c;
    uint64_t v9_eba4;
    uint64_t v9_ec78;
    uint64_t v9_ee14;
    uint64_t v9_f050;
    uint64_t v9_f160;
    uint64_t v9_f2a0;
    uint64_t v9_f328;
    uint64_t v9_f628;
    uint64_t v9_fdb8;
    uint64_t v9_fddc;
    uint64_t v9_fde0;
    uint64_t v9_fe00;
    uint64_t v9_ff7c;
L_100238df0:;
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12e8) = 0x101b4ae98;  /* 0x100238e2c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12e4) = 0;  /* 0x100238e30 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12d8) = 0x101b4aea8;  /* 0x100238e4c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12c8) = 0x101a2a2e0;  /* 0x100238e58 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12c4) = 0x2722;  /* 0x100238e68 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12b8) = 0x101b4aeb8;  /* 0x100238e74 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12a8) = 0x101b4aec8;  /* 0x100238e80 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1298) = 0x101a2a2e0;  /* 0x100238e90 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1294) = 0x2725;  /* 0x100238ea0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1288) = 0x101b4aed8;  /* 0x100238eac */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1278) = 0x101b4aee8;  /* 0x100238eb8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1268) = 0x101b4aef8;  /* 0x100238ec4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1258) = 0x101b4af08;  /* 0x100238ed0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1248) = 0x101b4af18;  /* 0x100238edc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1238) = 0x101a2a2e0;  /* 0x100238ee8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1234) = 0x272b;  /* 0x100238ef0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1228) = 0x101a2a2e0;  /* 0x100238ef4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1224) = 0x272c;  /* 0x100238efc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1218) = 0x101b4af28;  /* 0x100238f10 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1208) = 0x101b4af38;  /* 0x100238f14 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11f8) = 0x101a2a2e0;  /* 0x100238f18 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11f4) = 0x272f;  /* 0x100238f20 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11e8) = 0x101a2a2e0;  /* 0x100238f24 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11e4) = 0x2730;  /* 0x100238f2c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11d8) = 0x101b4af48;  /* 0x100238f40 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11c8) = 0x101b4af58;  /* 0x100238f44 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11b8) = 0x101a2a2e0;  /* 0x100238f48 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11b4) = 0x2733;  /* 0x100238f58 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11a8) = 0x101b4af68;  /* 0x100238f5c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1198) = 0x101b4af78;  /* 0x100238f70 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1188) = 0x101b4af88;  /* 0x100238f74 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1178) = 0x101b4af98;  /* 0x100238f88 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1168) = 0x101b4afa8;  /* 0x100238f8c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1158) = 0x101a2a2e0;  /* 0x100238f90 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1154) = 0x2739;  /* 0x100238f98 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1148) = 0x101a2a2e0;  /* 0x100238f9c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1144) = 0x2740;  /* 0x100238fa4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1138) = 0x101b4afb8;  /* 0x100238fb8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1128) = 0x101b4afc8;  /* 0x100238fbc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1118) = 0x101a2a2e0;  /* 0x100238fc0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1114) = 0x273d;  /* 0x100238fd0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1108) = 0x101b4afd8;  /* 0x100238fd4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x10f8) = 0x101b4afe8;  /* 0x100238fe0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x10e8) = 0x101a2a2e0;  /* 0x100238fe4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x10e4) = 0x2740;  /* 0x100238fe8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x10d8) = 0x101b4aff8;  /* 0x100238ff4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x10c8) = 0x101b4b008;  /* 0x100239000 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x10b8) = 0x101a2a2e0;  /* 0x100239004 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x10b4) = 0x2743;  /* 0x10023900c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x10a8) = 0x101a2a2e0;  /* 0x100239010 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x10a4) = 0x2744;  /* 0x100239018 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1098) = 0x101b4b018;  /* 0x100239024 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1088) = 0x101b4b028;  /* 0x100239030 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1078) = 0x101b4b038;  /* 0x10023903c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1068) = 0x101b4b048;  /* 0x100239048 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1058) = 0x101b4b058;  /* 0x100239054 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1048) = 0x101a2a2e0;  /* 0x100239058 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1044) = 0x274a;  /* 0x100239060 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1038) = 0x101b4b068;  /* 0x10023906c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1028) = 0x101b4b078;  /* 0x100239078 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1018) = 0x101a2a2e0;  /* 0x10023907c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1014) = 0x2751;  /* 0x100239084 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1008) = 0x101a2a2e0;  /* 0x100239088 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1004) = 0x274e;  /* 0x100239090 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xff8) = 0x101b4b088;  /* 0x10023909c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xfe8) = 0x101b4b098;  /* 0x1002390a8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xfd8) = 0x101a2a2e0;  /* 0x1002390ac */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xfd4) = 0x2751;  /* 0x1002390b0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xfc8) = 0x101b4b0a8;  /* 0x1002390bc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xfb8) = 0x101b4b0b8;  /* 0x1002390c8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xfa8) = 0x101a2a2e0;  /* 0x1002390cc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xfa4) = 0x2754;  /* 0x1002390d4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf98) = 0x101b4b0c8;  /* 0x1002390e0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf88) = 0x101b4b0d8;  /* 0x1002390ec */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf78) = 0x101a2a2e0;  /* 0x1002390f0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf74) = 0x2757;  /* 0x1002390f8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf68) = 0x101b4b0e8;  /* 0x100239104 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf58) = 0x101b4b0f8;  /* 0x100239110 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf48) = 0x101b4b108;  /* 0x10023911c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf38) = 0x101b4b118;  /* 0x100239128 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf28) = 0x101a2a2e0;  /* 0x10023912c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf24) = 0x275d;  /* 0x100239134 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf18) = 0x101b4b128;  /* 0x100239140 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf08) = 0x101a2a2e0;  /* 0x100239144 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf04) = 0x275f;  /* 0x10023914c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xef8) = 0x101b4b138;  /* 0x100239158 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xee8) = 0x101b4b148;  /* 0x100239164 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xed8) = 0x101a2a2e0;  /* 0x100239168 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xed4) = 0x2f09;  /* 0x100239170 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xec8) = 0x101a2a2e0;  /* 0x100239174 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xec4) = 0x2764;  /* 0x10023917c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xeb8) = 0x101b4b158;  /* 0x100239188 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xea8) = 0x101b4b168;  /* 0x100239194 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe98) = 0x101b4b178;  /* 0x1002391a0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe88) = 0x101b4b188;  /* 0x1002391ac */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe78) = 0x101a2a2e0;  /* 0x1002391b0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe74) = 0x276a;  /* 0x1002391b8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe68) = 0x101a2a2e0;  /* 0x1002391bc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe64) = 0x276b;  /* 0x1002391c4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe58) = 0x101b4b198;  /* 0x1002391d0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe48) = 0x101a2a2e0;  /* 0x1002391d4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe44) = 0x276d;  /* 0x1002391dc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe38) = 0x101b4b1a8;  /* 0x1002391e8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe28) = 0x101b4b1b8;  /* 0x1002391f4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe18) = 0x101a2a2e0;  /* 0x1002391f8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe14) = 0x2f09;  /* 0x1002391fc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe08) = 0x101a2a2e0;  /* 0x100239200 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe04) = 0x2771;  /* 0x100239210 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xdf8) = 0x101b4b1c8;  /* 0x100239214 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xde8) = 0x101b4b1d8;  /* 0x100239220 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xdd8) = 0x101a2a2e0;  /* 0x100239224 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xdd4) = 0x2f05;  /* 0x10023922c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xdc8) = 0x101b4b1e8;  /* 0x100239240 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xdb8) = 0x101b4b1f8;  /* 0x100239244 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xda8) = 0x101a2a2e0;  /* 0x100239248 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xda4) = 0x2777;  /* 0x100239258 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xd98) = 0x101b4b208;  /* 0x10023925c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xd88) = 0x101b4b218;  /* 0x100239268 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xd78) = 0x101a2a2e0;  /* 0x10023926c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xd74) = 0x277a;  /* 0x100239274 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xd68) = 0x101b4b228;  /* 0x100239288 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xd58) = 0x101b4b238;  /* 0x10023928c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xd48) = 0x101a2a2e0;  /* 0x100239290 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xd44) = 0x277e;  /* 0x1002392a0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xd38) = 0x101b4b248;  /* 0x1002392a4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xd28) = 0x101b4b258;  /* 0x1002392b8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xd18) = 0x101b4b268;  /* 0x1002392bc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xd08) = 0x101b4b278;  /* 0x1002392d0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xcf8) = 0x101b4b288;  /* 0x1002392d4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xce8) = 0x101a2a2e0;  /* 0x1002392d8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xce4) = 0x2785;  /* 0x1002392e8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xcd8) = 0x101b4b298;  /* 0x1002392ec */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xcc8) = 0x101b4b2a8;  /* 0x100239300 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xcb8) = 0x101b4b2b8;  /* 0x100239304 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xca8) = 0x101b4b2c8;  /* 0x100239318 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc98) = 0x101b4b2d8;  /* 0x10023931c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc88) = 0x101b4b2e8;  /* 0x100239330 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc78) = 0x101b4b2f8;  /* 0x100239334 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc68) = 0x101a2a2e0;  /* 0x100239338 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc64) = 0x278e;  /* 0x100239348 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc58) = 0x101b4b308;  /* 0x10023934c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc48) = 0x101b4b318;  /* 0x100239360 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc38) = 0x101b4b328;  /* 0x100239364 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc28) = 0x101b4b338;  /* 0x100239378 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc18) = 0x101b4b348;  /* 0x10023937c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc08) = 0x101a2a2e0;  /* 0x100239380 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc04) = 0x2794;  /* 0x100239390 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xbf8) = 0x101b4b358;  /* 0x100239394 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xbe8) = 0x101b4b368;  /* 0x1002393a0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xbd8) = 0x101a2a2e0;  /* 0x1002393a4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xbd4) = 0x2797;  /* 0x1002393ac */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xbc8) = 0x101b4b378;  /* 0x1002393c0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xbb8) = 0x101b4b388;  /* 0x1002393c4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xba8) = 0x101a2a2e0;  /* 0x1002393c8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xba4) = 0x279b;  /* 0x1002393d8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb98) = 0x101b4b398;  /* 0x1002393dc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb88) = 0x101b4b3a8;  /* 0x1002393e8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb78) = 0x101a2a2e0;  /* 0x1002393ec */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb74) = 0x279e;  /* 0x1002393f4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb68) = 0x101b4b3b8;  /* 0x100239400 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb58) = 0x101a2a2e0;  /* 0x100239404 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb54) = 0x27a0;  /* 0x10023940c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb48) = 0x101b4b3c8;  /* 0x100239420 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb38) = 0x101b4b3d8;  /* 0x100239424 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb28) = 0x101a2a2e0;  /* 0x100239428 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb24) = 0x27a4;  /* 0x100239438 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb18) = 0x101b4b3e8;  /* 0x10023943c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb08) = 0x101b4b3f8;  /* 0x100239448 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xaf4) = 0x27a7;  /* 0x100239450 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xae8) = 0x101b4b408;  /* 0x10023945c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xad8) = 0x101b4b418;  /* 0x100239468 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xac8) = 0x101b4b428;  /* 0x100239474 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xab8) = 0x101b4b438;  /* 0x100239480 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xaa4) = 0x27ad;  /* 0x100239488 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xa94) = 0x27ae;  /* 0x100239498 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xa88) = 0x101b4b448;  /* 0x10023949c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xa78) = 0x101b4b458;  /* 0x1002394b0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xa68) = 0x101b4b468;  /* 0x1002394b4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xa58) = 0x101b4b478;  /* 0x1002394c8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xa48) = 0x101b4b488;  /* 0x1002394cc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xa38) = 0x101b4b498;  /* 0x1002394e0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xa28) = 0x101b4b4a8;  /* 0x1002394e4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xa18) = 0x101b4b4b8;  /* 0x1002394f8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xa08) = 0x101b4b4c8;  /* 0x1002394fc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x9f4) = 0x27ba;  /* 0x100239504 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x9e8) = 0x101b4b4d8;  /* 0x100239510 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x9d8) = 0x101b4b4e8;  /* 0x10023951c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x9c4) = 0x27bd;  /* 0x100239524 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x9b8) = 0x101b4b4f8;  /* 0x100239530 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x9a8) = 0x101b4b508;  /* 0x10023953c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x998) = 0x101b4b518;  /* 0x100239548 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x984) = 0x27c1;  /* 0x100239550 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x974) = 0x27c2;  /* 0x100239558 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x968) = 0x101b4b528;  /* 0x100239564 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x958) = 0x101b4b538;  /* 0x100239570 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x938) = 0x101b4b548;  /* 0x10023957c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x928) = 0x101b4b558;  /* 0x100239588 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x914) = 0x27c9;  /* 0x100239590 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x908) = 0x101b4b568;  /* 0x10023959c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8f8) = 0x101b4b578;  /* 0x1002395a8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8e8) = 0x101b4b588;  /* 0x1002395b4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8d8) = 0x101b4b598;  /* 0x1002395c0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8c8) = 0x101b4b5a8;  /* 0x1002395cc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8b8) = 0x101b4b5b8;  /* 0x1002395d8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8a4) = 0x27d2;  /* 0x1002395e8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x898) = 0x101b4b5c8;  /* 0x1002395ec */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x888) = 0x101b4b5d8;  /* 0x100239600 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x878) = 0x101b4b5e8;  /* 0x100239604 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x868) = 0x101b4b5f8;  /* 0x100239618 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x858) = 0x101b4b608;  /* 0x10023961c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x844) = 0x27d9;  /* 0x100239624 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x838) = 0x101b4b618;  /* 0x100239630 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x828) = 0x101b4b628;  /* 0x10023963c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x814) = 0x27dc;  /* 0x100239644 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x808) = 0x101b4b638;  /* 0x100239650 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7f8) = 0x101b4b648;  /* 0x10023965c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7e4) = 0x27df;  /* 0x100239664 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7d8) = 0x101b4b658;  /* 0x100239678 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7c8) = 0x101b4b668;  /* 0x10023967c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7b4) = 0x27e3;  /* 0x100239684 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7a8) = 0x101b4b678;  /* 0x100239690 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x798) = 0x101b4b688;  /* 0x10023969c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x788) = 0x101b4b698;  /* 0x1002396a8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x778) = 0x101b4b6a8;  /* 0x1002396b4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x768) = 0x101b4b6b8;  /* 0x1002396c0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x754) = 0x27ea;  /* 0x1002396c8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x748) = 0x101b4b6c8;  /* 0x1002396d4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x738) = 0x101b4b6d8;  /* 0x1002396e0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x724) = 0x27ed;  /* 0x1002396f0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x718) = 0x101b4b6e8;  /* 0x1002396f4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x708) = 0x101b4b6f8;  /* 0x100239708 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6f8) = 0x101b4b708;  /* 0x10023970c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6e8) = 0x101b4b718;  /* 0x100239720 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6d8) = 0x101b4b728;  /* 0x100239724 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6c4) = 0x27f3;  /* 0x10023972c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6b8) = 0x101b4b738;  /* 0x100239738 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6a8) = 0x101b4b748;  /* 0x100239744 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3dcc) = 0x28ab;  /* 0x10023976c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3d20) = 0x101b4bdd8;  /* 0x100239780 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3af0) = 0x101b4bf88;  /* 0x10023978c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3abc) = 0x28e3;  /* 0x100239794 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3a5c) = 0x28ea;  /* 0x10023979c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xaf8) = 0x101a2a2e0;  /* 0x100239810 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3a60) = 0x101a2a2e0;  /* 0x100239824 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3ac0) = 0x101a2a2e0;  /* 0x100239854 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xaa8) = 0x101a2a2e0;  /* 0x100239858 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3b0c) = 0x28dd;  /* 0x100239870 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3b10) = 0x101a2a2e0;  /* 0x100239884 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3bac) = 0x28d2;  /* 0x100239888 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3b2c) = 0x28db;  /* 0x100239890 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3b20) = 0x101a2a2e0;  /* 0x100239894 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3b1c) = 0x28dc;  /* 0x10023989c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3b30) = 0x101a2a2e0;  /* 0x1002398b4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xa98) = 0x101a2a2e0;  /* 0x100239900 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3bb0) = 0x101a2a2e0;  /* 0x100239914 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3c4c) = 0x28c6;  /* 0x100239950 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3c20) = 0x101a2a2e0;  /* 0x100239954 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3c1c) = 0x28c9;  /* 0x10023995c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3c50) = 0x101a2a2e0;  /* 0x10023998c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3ccc) = 0x28bd;  /* 0x1002399b0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3ca0) = 0x101a2a2e0;  /* 0x1002399b4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3c9c) = 0x28c0;  /* 0x1002399bc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3cd0) = 0x101a2a2e0;  /* 0x1002399ec */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x9f8) = 0x101a2a2e0;  /* 0x1002399f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3d9c) = 0x28ae;  /* 0x100239a08 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3d3c) = 0x28b6;  /* 0x100239a10 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3d30) = 0x101a2a2e0;  /* 0x100239a14 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3d2c) = 0x28b7;  /* 0x100239a1c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3d40) = 0x101a2a2e0;  /* 0x100239a34 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x9c8) = 0x101a2a2e0;  /* 0x100239a68 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3da0) = 0x101a2a2e0;  /* 0x100239a7c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3ddc) = 0x28a9;  /* 0x100239a84 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3de0) = 0x101a2a2e0;  /* 0x100239a90 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3dd0) = 0x101a2a2e0;  /* 0x100239a94 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3e1c) = 0x28a4;  /* 0x100239aa0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3df0) = 0x101a2a2e0;  /* 0x100239aa4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3dec) = 0x28a8;  /* 0x100239aac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3e20) = 0x101a2a2e0;  /* 0x100239adc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x988) = 0x101a2a2e0;  /* 0x100239ae0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3e7c) = 0x289e;  /* 0x100239af8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x478) = 0x101b4b8a8;  /* 0x100239b10 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3e90) = 0x101b4bce8;  /* 0x100239b20 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3e80) = 0x101a2a2e0;  /* 0x100239b24 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3ee0) = 0x101b4bca8;  /* 0x100239b30 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3eb0) = 0x101a2a2e0;  /* 0x100239b34 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3eac) = 0x289b;  /* 0x100239b3c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3ed0) = 0x101b4bcb8;  /* 0x100239b48 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3ec0) = 0x101b4bcc8;  /* 0x100239b54 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3efc) = 0x2895;  /* 0x100239b60 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x464) = 0x281d;  /* 0x100239b70 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3f10) = 0x101b4bc88;  /* 0x100239b80 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3f00) = 0x101a2a2e0;  /* 0x100239b84 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3f30) = 0x101b4bc68;  /* 0x100239b90 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3f20) = 0x101b4bc78;  /* 0x100239b9c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3f80) = 0x101b4bc28;  /* 0x100239ba8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3f50) = 0x101a2a2e0;  /* 0x100239bac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3f4c) = 0x288f;  /* 0x100239bb4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3f70) = 0x101b4bc38;  /* 0x100239bc0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3f60) = 0x101b4bc48;  /* 0x100239bcc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3f9c) = 0x2889;  /* 0x100239bd8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3fec) = 0x2883;  /* 0x100239be8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3fe0) = 0x101b4bbd8;  /* 0x100239bec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3fb0) = 0x101b4bc08;  /* 0x100239bf8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3fa0) = 0x101a2a2e0;  /* 0x100239bfc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3fd0) = 0x101b4bbe8;  /* 0x100239c08 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3fc0) = 0x101b4bbf8;  /* 0x100239c14 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3ffc) = 0x2882;  /* 0x100239c28 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3ff0) = 0x101a2a2e0;  /* 0x100239c2c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x434) = 0x2820;  /* 0x100239c30 */
    *(uint64_t *)((sp + 0x8) + 0x2a4) = 0x2880;  /* 0x100239c40 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x4000) = 0x101a2a2e0;  /* 0x100239c44 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x74) = 0x101b4bb78;  /* 0x100239c48 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x44) = 0x101b4bb98;  /* 0x100239c4c */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x14) = 0x101b4bbc8;  /* 0x100239c58 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x4) = 0x101a2a2e0;  /* 0x100239c5c */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x34) = 0x101b4bba8;  /* 0x100239c68 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x24) = 0x101b4bbb8;  /* 0x100239c74 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x64) = 0x101b4bb88;  /* 0x100239c80 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x54) = 0x101a2a2e0;  /* 0x100239c84 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x50) = 0x287a;  /* 0x100239c8c */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0xb4) = 0x101a2a2e0;  /* 0x100239c90 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0xb0) = 0x2974;  /* 0x100239c98 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x84) = 0x101a2a2e0;  /* 0x100239c9c */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x80) = 0x2877;  /* 0x100239ca4 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0xa4) = 0x101b4bb58;  /* 0x100239cb0 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x94) = 0x101b4bb68;  /* 0x100239cbc */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0xc4) = 0x101a2a2e0;  /* 0x100239ccc */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0xc0) = 0x2872;  /* 0x100239cd4 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0xe4) = 0x101b4bb48;  /* 0x100239ce4 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0xd4) = 0x101a2a2e0;  /* 0x100239ce8 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0xd0) = 0x2977;  /* 0x100239cec */
    *(uint64_t *)((sp + 0x8) + 0x3a8) = 0x101a2a2e0;  /* 0x100239cf0 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0x100) = 0x286e;  /* 0x100239cf8 */
    *(uint64_t *)((sp + 0x8) + 0x2a4 + 0xf4) = 0x101b4bb38;  /* 0x100239d04 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x4c) = 0x2868;  /* 0x100239d10 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x20) = 0x101a2a2e0;  /* 0x100239d14 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1c) = 0x286c;  /* 0x100239d1c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7c) = 0x2977;  /* 0x100239d38 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x70) = 0x101b4bae8;  /* 0x100239d3c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x60) = 0x101b4baf8;  /* 0x100239d48 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x50) = 0x101a2a2e0;  /* 0x100239d4c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x80) = 0x101a2a2e0;  /* 0x100239d64 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xac) = 0x2861;  /* 0x100239d68 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xdc) = 0x285e;  /* 0x100239d80 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xc0) = 0x101b4bab8;  /* 0x100239d90 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xb0) = 0x101a2a2e0;  /* 0x100239d94 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x230) = 0x101b4b9d8;  /* 0x100239da0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xf0) = 0x101a2a2e0;  /* 0x100239da4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xec) = 0x2977;  /* 0x100239da8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xe0) = 0x101a2a2e0;  /* 0x100239dac */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x10c) = 0x2978;  /* 0x100239db8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x100) = 0x101a2a2e0;  /* 0x100239dbc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0xfc) = 0x285c;  /* 0x100239dc4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x130) = 0x101b4ba88;  /* 0x100239dcc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x120) = 0x101b4ba98;  /* 0x100239dd8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x110) = 0x101a2a2e0;  /* 0x100239ddc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x170) = 0x101b4ba58;  /* 0x100239de8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x140) = 0x101a2a2e0;  /* 0x100239dec */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x13c) = 0x2858;  /* 0x100239df4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x160) = 0x101b4ba68;  /* 0x100239e00 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x150) = 0x101b4ba78;  /* 0x100239e0c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1b0) = 0x101b4ba28;  /* 0x100239e18 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x180) = 0x101a2a2e0;  /* 0x100239e1c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x17c) = 0x2853;  /* 0x100239e24 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1a0) = 0x101b4ba38;  /* 0x100239e30 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x190) = 0x101b4ba48;  /* 0x100239e3c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1d0) = 0x101a2a2e0;  /* 0x100239e40 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1cc) = 0x284d;  /* 0x100239e48 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1c0) = 0x101b4ba18;  /* 0x100239e54 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1f0) = 0x101b4ba08;  /* 0x100239e60 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1e0) = 0x101a2a2e0;  /* 0x100239e64 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1dc) = 0x284b;  /* 0x100239e6c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x210) = 0x101a2a2e0;  /* 0x100239e70 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x20c) = 0x2847;  /* 0x100239e78 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x200) = 0x101b4b9f8;  /* 0x100239e84 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x220) = 0x101b4b9e8;  /* 0x100239e90 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x23c) = 0x2978;  /* 0x100239e9c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x2b0) = 0x101b4b998;  /* 0x100239ea0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x250) = 0x101b4b9c8;  /* 0x100239eac */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x240) = 0x101a2a2e0;  /* 0x100239eb4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x27c) = 0x2840;  /* 0x100239eb8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x270) = 0x101a2a2e0;  /* 0x100239ebc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x26c) = 0x2841;  /* 0x100239ec0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x260) = 0x101b4b9b8;  /* 0x100239ecc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x2a0) = 0x101b4b9a8;  /* 0x100239ed8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x290) = 0x101a2a2e0;  /* 0x100239edc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x28c) = 0x2841;  /* 0x100239ee0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x280) = 0x101a2a2e0;  /* 0x100239ee4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x2d0) = 0x101a2a2e0;  /* 0x100239eec */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x2cc) = 0x2841;  /* 0x100239ef0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x2c0) = 0x101a2a2e0;  /* 0x100239ef4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x2bc) = 0x283c;  /* 0x100239efc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x2dc) = 0x283a;  /* 0x100239f04 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x2ec) = 0x2978;  /* 0x100239f10 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x2e0) = 0x101a2a2e0;  /* 0x100239f14 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x2fc) = 0x2838;  /* 0x100239f20 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x2f0) = 0x101a2a2e0;  /* 0x100239f2c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x354) = 0x280c;  /* 0x100239f30 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x300) = 0x101a2a2e0;  /* 0x100239f44 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x320) = 0x101a2a2e0;  /* 0x100239f54 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x31c) = 0x2834;  /* 0x100239f5c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x348) = 0x101a2a2e0;  /* 0x100239f60 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x344) = 0x2831;  /* 0x100239f68 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x364) = 0x282f;  /* 0x100239f7c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x368) = 0x101a2a2e0;  /* 0x100239f88 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x358) = 0x101a2a2e0;  /* 0x100239f8c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x978) = 0x101a2a2e0;  /* 0x100239f90 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x3b4) = 0x282a;  /* 0x100239fa8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x3a4) = 0x282b;  /* 0x100239fb0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x3a8) = 0x101a2a2e0;  /* 0x100239fbc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x948) = 0x101a2a2e0;  /* 0x100239fc0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x3b8) = 0x101a2a2e0;  /* 0x100239fd4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x3f8) = 0x101a2a2e0;  /* 0x100239fd8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x3f4) = 0x2825;  /* 0x100239fe0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x408) = 0x101a2a2e0;  /* 0x100239ffc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x404) = 0x2823;  /* 0x10023a004 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x438) = 0x101a2a2e0;  /* 0x10023a01c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x468) = 0x101a2a2e0;  /* 0x10023a034 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x944) = 0x27c6;  /* 0x10023a038 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x918) = 0x101a2a2e0;  /* 0x10023a03c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8a8) = 0x101a2a2e0;  /* 0x10023a040 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x848) = 0x101a2a2e0;  /* 0x10023a044 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x818) = 0x101a2a2e0;  /* 0x10023a048 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7e8) = 0x101a2a2e0;  /* 0x10023a04c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7b8) = 0x101a2a2e0;  /* 0x10023a050 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x758) = 0x101a2a2e0;  /* 0x10023a054 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x728) = 0x101a2a2e0;  /* 0x10023a058 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6c8) = 0x101a2a2e0;  /* 0x10023a05c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x698) = 0x101a2a2e0;  /* 0x10023a060 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x694) = 0x27c6;  /* 0x10023a064 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x688) = 0x101a2a2e0;  /* 0x10023a068 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x684) = 0x27f7;  /* 0x10023a070 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x658) = 0x101a2a2e0;  /* 0x10023a08c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x654) = 0x27fa;  /* 0x10023a094 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x648) = 0x101a2a2e0;  /* 0x10023a098 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x644) = 0x27c3;  /* 0x10023a0a0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x638) = 0x101a2a2e0;  /* 0x10023a0a4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x634) = 0x27fc;  /* 0x10023a0ac */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x628) = 0x101a2a2e0;  /* 0x10023a0b0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x614) = 0x27fe;  /* 0x10023a0b8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x624) = 0x27ff;  /* 0x10023a0c0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x618) = 0x101a2a2e0;  /* 0x10023a0c4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x604) = 0x27ff;  /* 0x10023a0c8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x608) = 0x101a2a2e0;  /* 0x10023a110 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x584) = 0x2808;  /* 0x10023a128 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x588) = 0x101a2a2e0;  /* 0x10023a140 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x558) = 0x101a2a2e0;  /* 0x10023a148 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x554) = 0x280b;  /* 0x10023a150 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x548) = 0x101a2a2e0;  /* 0x10023a154 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x544) = 0x280c;  /* 0x10023a158 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x538) = 0x101b4b808;  /* 0x10023a164 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x528) = 0x101b4b818;  /* 0x10023a170 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x518) = 0x101a2a2e0;  /* 0x10023a174 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x514) = 0x280f;  /* 0x10023a17c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x508) = 0x101b4b828;  /* 0x10023a188 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x4f8) = 0x101b4b838;  /* 0x10023a194 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x4e8) = 0x101a2a2e0;  /* 0x10023a198 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x4e4) = 0x2814;  /* 0x10023a1a0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x4d8) = 0x101b4b848;  /* 0x10023a1ac */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x4c8) = 0x101b4b858;  /* 0x10023a1b8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x4b8) = 0x101b4b868;  /* 0x10023a1c4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x4a8) = 0x101b4b878;  /* 0x10023a1d0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x498) = 0x101b4b888;  /* 0x10023a1dc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x488) = 0x101b4b898;  /* 0x10023a1e8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3a30) = 0x101a2a2e0;  /* 0x10023a1ec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3a2c) = 0x28ed;  /* 0x10023a1f4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3a20) = 0x101b4c028;  /* 0x10023a200 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3a10) = 0x101b4c038;  /* 0x10023a20c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3a00) = 0x101b4c048;  /* 0x10023a218 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x39f0) = 0x101a2a2e0;  /* 0x10023a21c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x39ec) = 0x28f1;  /* 0x10023a224 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x39e0) = 0x101b4c058;  /* 0x10023a230 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x39d0) = 0x101b4c068;  /* 0x10023a23c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x39c0) = 0x101a2a2e0;  /* 0x10023a240 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x39bc) = 0x28c6;  /* 0x10023a244 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x39b0) = 0x101a2a2e0;  /* 0x10023a248 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x39ac) = 0x28f5;  /* 0x10023a250 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x39a0) = 0x101a2a2e0;  /* 0x10023a254 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x399c) = 0x28f6;  /* 0x10023a25c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3990) = 0x101b4c078;  /* 0x10023a268 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3980) = 0x101b4c088;  /* 0x10023a274 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3970) = 0x101a2a2e0;  /* 0x10023a278 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x396c) = 0x28c3;  /* 0x10023a280 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3960) = 0x101a2a2e0;  /* 0x10023a284 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x395c) = 0x28fa;  /* 0x10023a28c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3950) = 0x101a2a2e0;  /* 0x10023a290 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x394c) = 0x28ff;  /* 0x10023a298 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3940) = 0x101a2a2e0;  /* 0x10023a2a8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x393c) = 0x28fc;  /* 0x10023a2b0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3910) = 0x101a2a2e0;  /* 0x10023a2c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x390c) = 0x28ff;  /* 0x10023a2c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3900) = 0x101b4c0b8;  /* 0x10023a2d8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x38e0) = 0x101b4c0d8;  /* 0x10023a2f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x38c0) = 0x101b4c0f8;  /* 0x10023a308 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x38a0) = 0x101b4c118;  /* 0x10023a318 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3890) = 0x101a2a2e0;  /* 0x10023a31c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x388c) = 0x2908;  /* 0x10023a324 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3880) = 0x101b4c128;  /* 0x10023a338 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3860) = 0x101a2a2e0;  /* 0x10023a340 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x385c) = 0x290b;  /* 0x10023a348 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3850) = 0x101a2a2e0;  /* 0x10023a34c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x384c) = 0x290c;  /* 0x10023a354 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3820) = 0x101a2a2e0;  /* 0x10023a370 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x381c) = 0x290f;  /* 0x10023a380 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x37b0) = 0x101a2a2e0;  /* 0x10023a3c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x37ac) = 0x2918;  /* 0x10023a3cc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3770) = 0x101a2a2e0;  /* 0x10023a3f4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x376c) = 0x291d;  /* 0x10023a3fc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3740) = 0x101a2a2e0;  /* 0x10023a418 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x373c) = 0x2920;  /* 0x10023a420 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3730) = 0x101a2a2e0;  /* 0x10023a424 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x372c) = 0x2921;  /* 0x10023a42c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3700) = 0x101a2a2e0;  /* 0x10023a448 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x36fc) = 0x2925;  /* 0x10023a458 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x36a0) = 0x101a2a2e0;  /* 0x10023a490 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x369c) = 0x292c;  /* 0x10023a4a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3670) = 0x101a2a2e0;  /* 0x10023a4b4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x366c) = 0x292f;  /* 0x10023a4bc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3630) = 0x101a2a2e0;  /* 0x10023a4e4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x362c) = 0x2933;  /* 0x10023a4ec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3600) = 0x101a2a2e0;  /* 0x10023a508 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x35fc) = 0x290c;  /* 0x10023a50c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x35f0) = 0x101a2a2e0;  /* 0x10023a510 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x35ec) = 0x2937;  /* 0x10023a518 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x35e0) = 0x101b4c2f8;  /* 0x10023a524 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x35d0) = 0x101b4c308;  /* 0x10023a530 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x35c0) = 0x101a2a2e0;  /* 0x10023a534 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x35bc) = 0x293a;  /* 0x10023a53c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x35b0) = 0x101b4c318;  /* 0x10023a548 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x35a0) = 0x101b4c328;  /* 0x10023a554 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3598) = 0x101a2a2e0;  /* 0x10023a558 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3594) = 0x293e;  /* 0x10023a560 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3588) = 0x101b4c338;  /* 0x10023a56c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3578) = 0x101b4c348;  /* 0x10023a578 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3568) = 0x101a2a2e0;  /* 0x10023a57c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3564) = 0x2974;  /* 0x10023a580 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3558) = 0x101a2a2e0;  /* 0x10023a584 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3554) = 0x2942;  /* 0x10023a58c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3548) = 0x101a2a2e0;  /* 0x10023a590 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3544) = 0x2972;  /* 0x10023a598 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3538) = 0x101a2a2e0;  /* 0x10023a59c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3534) = 0x2944;  /* 0x10023a5a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3508) = 0x101a2a2e0;  /* 0x10023a5c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3504) = 0x2971;  /* 0x10023a5c8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x34f8) = 0x101a2a2e0;  /* 0x10023a5cc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x34f4) = 0x2948;  /* 0x10023a5d4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x34b4) = 0x294c;  /* 0x10023a5f4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x34a4) = 0x294d;  /* 0x10023a5fc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x34c8) = 0x101a2a2e0;  /* 0x10023a608 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x34c4) = 0x2950;  /* 0x10023a620 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x34b8) = 0x101a2a2e0;  /* 0x10023a624 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x34a8) = 0x101a2a2e0;  /* 0x10023a628 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3474) = 0x2950;  /* 0x10023a62c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3478) = 0x101a2a2e0;  /* 0x10023a638 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3448) = 0x101a2a2e0;  /* 0x10023a64c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3444) = 0x2971;  /* 0x10023a650 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3438) = 0x101a2a2e0;  /* 0x10023a654 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3434) = 0x2954;  /* 0x10023a65c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3408) = 0x101a2a2e0;  /* 0x10023a678 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x33f4) = 0x2958;  /* 0x10023a680 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x33b4) = 0x295c;  /* 0x10023a6a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3404) = 0x295f;  /* 0x10023a6c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x33f8) = 0x101a2a2e0;  /* 0x10023a6c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x33c8) = 0x101a2a2e0;  /* 0x10023a6c8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x33c4) = 0x295f;  /* 0x10023a6cc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x33b8) = 0x101a2a2e0;  /* 0x10023a6d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3388) = 0x101a2a2e0;  /* 0x10023a6d4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3384) = 0x295f;  /* 0x10023a6d8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3378) = 0x101a2a2e0;  /* 0x10023a6dc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3374) = 0x2971;  /* 0x10023a6e0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3328) = 0x101a2a2e0;  /* 0x10023a714 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3324) = 0x2966;  /* 0x10023a71c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3318) = 0x101a2a2e0;  /* 0x10023a720 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3314) = 0x2967;  /* 0x10023a728 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x32c8) = 0x101a2a2e0;  /* 0x10023a75c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x32c4) = 0x296d;  /* 0x10023a764 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3298) = 0x101a2a2e0;  /* 0x10023a780 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3294) = 0x2970;  /* 0x10023a788 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3288) = 0x101a2a2e0;  /* 0x10023a78c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3284) = 0x2973;  /* 0x10023a794 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3278) = 0x101a2a2e0;  /* 0x10023a798 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3274) = 0x2972;  /* 0x10023a79c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3268) = 0x101a2a2e0;  /* 0x10023a7a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3264) = 0x2974;  /* 0x10023a7a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3258) = 0x101a2a2e0;  /* 0x10023a7a8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3254) = 0x297b;  /* 0x10023a7b8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3248) = 0x101b4c4d8;  /* 0x10023a7bc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3238) = 0x101b4c4e8;  /* 0x10023a7c8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3228) = 0x101a2a2e0;  /* 0x10023a7cc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3224) = 0x2977;  /* 0x10023a7d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3218) = 0x101a2a2e0;  /* 0x10023a7d4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3214) = 0x2978;  /* 0x10023a7d8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3208) = 0x101b4c4f8;  /* 0x10023a7e4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x31f8) = 0x101b4c508;  /* 0x10023a7f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x31e8) = 0x101a2a2e0;  /* 0x10023a7f4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x31d8) = 0x101b4c518;  /* 0x10023a804 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x31c4) = 0x297d;  /* 0x10023a80c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x31b8) = 0x101b4c528;  /* 0x10023a818 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x31a8) = 0x101b4c538;  /* 0x10023a824 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3188) = 0x101b4c548;  /* 0x10023a830 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3178) = 0x101b4c558;  /* 0x10023a83c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3168) = 0x101b4c568;  /* 0x10023a848 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3158) = 0x101b4c578;  /* 0x10023a854 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3144) = 0x2986;  /* 0x10023a85c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3138) = 0x101b4c588;  /* 0x10023a868 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3128) = 0x101b4c598;  /* 0x10023a874 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3118) = 0x101b4c5a8;  /* 0x10023a880 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3108) = 0x101b4c5b8;  /* 0x10023a88c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x30f8) = 0x101b4c5c8;  /* 0x10023a898 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x30e8) = 0x101b4c5d8;  /* 0x10023a8a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x30d8) = 0x101b4c5e8;  /* 0x10023a8b0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x30c4) = 0x298f;  /* 0x10023a8c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x30b8) = 0x101b4c5f8;  /* 0x10023a8c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x30a8) = 0x101b4c608;  /* 0x10023a8d8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3098) = 0x101b4c618;  /* 0x10023a8dc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3084) = 0x2993;  /* 0x10023a8e4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3078) = 0x101b4c628;  /* 0x10023a8f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3068) = 0x101b4c638;  /* 0x10023a8fc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3058) = 0x101b4c648;  /* 0x10023a908 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3048) = 0x101b4c658;  /* 0x10023a914 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3034) = 0x2999;  /* 0x10023a91c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3028) = 0x101b4c668;  /* 0x10023a928 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3018) = 0x101b4c678;  /* 0x10023a934 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3004) = 0x299c;  /* 0x10023a93c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ff8) = 0x101b4c688;  /* 0x10023a950 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2fe8) = 0x101b4c698;  /* 0x10023a954 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2fd4) = 0x29a0;  /* 0x10023a95c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2fc4) = 0x29a1;  /* 0x10023a964 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2fb8) = 0x101b4c6a8;  /* 0x10023a970 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2fa8) = 0x101b4c6b8;  /* 0x10023a97c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2f98) = 0x101b4c6c8;  /* 0x10023a988 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2f88) = 0x101b4c6d8;  /* 0x10023a994 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2f78) = 0x101b4c6e8;  /* 0x10023a9a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2f68) = 0x101b4c6f8;  /* 0x10023a9ac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2f58) = 0x101b4c708;  /* 0x10023a9b8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2f48) = 0x101b4c718;  /* 0x10023a9c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2f38) = 0x101b4c728;  /* 0x10023a9d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2f24) = 0x29ad;  /* 0x10023a9e0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2f18) = 0x101b4c738;  /* 0x10023a9e4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2f08) = 0x101b4c748;  /* 0x10023a9f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ef4) = 0x29b0;  /* 0x10023a9f8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ee8) = 0x101b4c758;  /* 0x10023aa04 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ed8) = 0x101b4c768;  /* 0x10023aa10 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ec8) = 0x101b4c778;  /* 0x10023aa1c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2eb8) = 0x101b4c788;  /* 0x10023aa28 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ea8) = 0x101b4c798;  /* 0x10023aa34 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e94) = 0x29b6;  /* 0x10023aa3c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e88) = 0x101b4c7a8;  /* 0x10023aa48 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e78) = 0x101b4c7b8;  /* 0x10023aa54 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e64) = 0x29b9;  /* 0x10023aa5c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e58) = 0x101b4c7c8;  /* 0x10023aa70 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e48) = 0x101b4c7d8;  /* 0x10023aa74 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e24) = 0x29be;  /* 0x10023aa7c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e18) = 0x101b4c7e8;  /* 0x10023aa88 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e08) = 0x101b4c7f8;  /* 0x10023aa94 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2df8) = 0x101b4c808;  /* 0x10023aaa0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2680) = 0x101b4ccd8;  /* 0x10023aaac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2510) = 0x101b4cdf8;  /* 0x10023aac0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2280) = 0x101b4cfd8;  /* 0x10023aacc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x21a0) = 0x101a2a2e0;  /* 0x10023aad0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x12c8) = 0x101b4dac8;  /* 0x10023aae4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x11d4) = 0x2bb8;  /* 0x10023aaec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1174) = 0x2bbf;  /* 0x10023aaf4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1168) = 0x101b4dbc8;  /* 0x10023ab00 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xed4) = 0x2bee;  /* 0x10023ab18 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xac0) = 0x101a2a2e0;  /* 0x10023ab3c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xabc) = 0x2c39;  /* 0x10023ab40 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xab0) = 0x101a2a2e0;  /* 0x10023ab44 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xacc) = 0x2c36;  /* 0x10023ab4c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xadc) = 0x2c39;  /* 0x10023ab58 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xad0) = 0x101a2a2e0;  /* 0x10023ab5c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xae0) = 0x101a2a2e0;  /* 0x10023ab74 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xb0c) = 0x2c32;  /* 0x10023ab78 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x31e4) = 0x2f02;  /* 0x10023ab90 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xb10) = 0x101a2a2e0;  /* 0x10023aba4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xb38) = 0x101a2a2e0;  /* 0x10023abb4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xb34) = 0x2c2e;  /* 0x10023abbc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xde4) = 0x2bfe;  /* 0x10023abc4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xb74) = 0x2bfe;  /* 0x10023abc8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xb68) = 0x101a2a2e0;  /* 0x10023abcc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xb64) = 0x2c2b;  /* 0x10023abd4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xb78) = 0x101a2a2e0;  /* 0x10023abec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xba4) = 0x2c27;  /* 0x10023abf8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xba8) = 0x101a2a2e0;  /* 0x10023ac04 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xc14) = 0x2c20;  /* 0x10023ac28 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xbe8) = 0x101a2a2e0;  /* 0x10023ac2c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xbe4) = 0x2c23;  /* 0x10023ac34 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xc18) = 0x101a2a2e0;  /* 0x10023ac64 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x31c8) = 0x101a2a2e0;  /* 0x10023ac80 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xcc4) = 0x2c13;  /* 0x10023ac98 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xc94) = 0x2c17;  /* 0x10023aca0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xc98) = 0x101a2a2e0;  /* 0x10023acac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xcc8) = 0x101a2a2e0;  /* 0x10023acdc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd64) = 0x2c08;  /* 0x10023ace0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd04) = 0x2c0f;  /* 0x10023ace8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xcf8) = 0x101a2a2e0;  /* 0x10023acec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xcf4) = 0x2c10;  /* 0x10023acf4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd08) = 0x101a2a2e0;  /* 0x10023ad0c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3198) = 0x101a2a2e0;  /* 0x10023ad40 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd68) = 0x101a2a2e0;  /* 0x10023ad54 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xdb8) = 0x101a2a2e0;  /* 0x10023ad7c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xdb4) = 0x2c01;  /* 0x10023ad84 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xde8) = 0x101a2a2e0;  /* 0x10023ad9c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xe24) = 0x2bfa;  /* 0x10023ada8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xdf8) = 0x101a2a2e0;  /* 0x10023adac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xdf4) = 0x2bfd;  /* 0x10023adb4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xe28) = 0x101a2a2e0;  /* 0x10023ade4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3194) = 0x2f02;  /* 0x10023ae18 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xee4) = 0x2bf1;  /* 0x10023ae24 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xea8) = 0x101a2a2e0;  /* 0x10023ae28 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xea4) = 0x2bf1;  /* 0x10023ae2c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xed8) = 0x101a2a2e0;  /* 0x10023ae44 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1068) = 0x101b4dc78;  /* 0x10023ae48 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xef4) = 0x2bec;  /* 0x10023ae50 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xef8) = 0x101a2a2e0;  /* 0x10023ae58 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xee8) = 0x101a2a2e0;  /* 0x10023ae5c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf14) = 0x2bea;  /* 0x10023ae60 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf04) = 0x2bbb;  /* 0x10023ae68 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf08) = 0x101a2a2e0;  /* 0x10023ae74 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3148) = 0x101a2a2e0;  /* 0x10023ae78 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf38) = 0x101b4dd58;  /* 0x10023ae7c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf28) = 0x101b4dd68;  /* 0x10023ae88 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf18) = 0x101a2a2e0;  /* 0x10023ae8c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf54) = 0x2bbe;  /* 0x10023ae98 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf48) = 0x101a2a2e0;  /* 0x10023ae9c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf44) = 0x2be7;  /* 0x10023aea4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf58) = 0x101a2a2e0;  /* 0x10023aebc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf84) = 0x2be3;  /* 0x10023aec8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf88) = 0x101a2a2e0;  /* 0x10023aed4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1014) = 0x2bda;  /* 0x10023af10 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xfe8) = 0x101a2a2e0;  /* 0x10023af14 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xfe4) = 0x2bdd;  /* 0x10023af1c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1018) = 0x101a2a2e0;  /* 0x10023af4c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x30c8) = 0x101a2a2e0;  /* 0x10023af50 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x10c4) = 0x2bcd;  /* 0x10023af68 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1074) = 0x2bd3;  /* 0x10023af70 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1078) = 0x101a2a2e0;  /* 0x10023af7c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x10c8) = 0x101a2a2e0;  /* 0x10023afc4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1104) = 0x2bc9;  /* 0x10023afc8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x10f4) = 0x2bca;  /* 0x10023afd0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x10f8) = 0x101a2a2e0;  /* 0x10023afdc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3088) = 0x101a2a2e0;  /* 0x10023afe0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1108) = 0x101a2a2e0;  /* 0x10023aff4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1148) = 0x101a2a2e0;  /* 0x10023aff8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1144) = 0x2bc4;  /* 0x10023b000 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1178) = 0x101a2a2e0;  /* 0x10023b024 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3038) = 0x101a2a2e0;  /* 0x10023b028 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1188) = 0x101a2a2e0;  /* 0x10023b038 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1184) = 0x2bbe;  /* 0x10023b03c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x11a8) = 0x101b4dba8;  /* 0x10023b048 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1198) = 0x101b4dbb8;  /* 0x10023b054 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x11c8) = 0x101b4db88;  /* 0x10023b060 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x11d8) = 0x101a2a2e0;  /* 0x10023b06c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1238) = 0x101b4db38;  /* 0x10023b070 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x11e4) = 0x2bb7;  /* 0x10023b078 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x11e8) = 0x101a2a2e0;  /* 0x10023b084 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1208) = 0x101b4db68;  /* 0x10023b088 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x11f8) = 0x101b4db78;  /* 0x10023b094 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1228) = 0x101b4db48;  /* 0x10023b0a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1218) = 0x101b4db58;  /* 0x10023b0ac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1298) = 0x101b4daf8;  /* 0x10023b0b8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1274) = 0x2bae;  /* 0x10023b0c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1248) = 0x101a2a2e0;  /* 0x10023b0c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1244) = 0x2bb1;  /* 0x10023b0cc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1268) = 0x101b4db18;  /* 0x10023b0d8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1258) = 0x101b4db28;  /* 0x10023b0e4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1288) = 0x101b4db08;  /* 0x10023b0f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1278) = 0x101a2a2e0;  /* 0x10023b0fc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3008) = 0x101a2a2e0;  /* 0x10023b100 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x12b8) = 0x101b4dad8;  /* 0x10023b104 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x12a8) = 0x101b4dae8;  /* 0x10023b110 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x12e4) = 0x2ba5;  /* 0x10023b118 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x12d4) = 0x2ba6;  /* 0x10023b120 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x12d8) = 0x101a2a2e0;  /* 0x10023b12c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2fd8) = 0x101a2a2e0;  /* 0x10023b130 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1328) = 0x101b4da88;  /* 0x10023b134 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x12f8) = 0x101b4dab8;  /* 0x10023b140 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x12e8) = 0x101a2a2e0;  /* 0x10023b144 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1318) = 0x101b4da98;  /* 0x10023b150 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1308) = 0x101b4daa8;  /* 0x10023b15c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x21d0) = 0x101b4d068;  /* 0x10023b160 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1364) = 0x2b9c;  /* 0x10023b168 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1338) = 0x101a2a2e0;  /* 0x10023b16c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1334) = 0x2b9f;  /* 0x10023b174 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1358) = 0x101b4da68;  /* 0x10023b180 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1348) = 0x101b4da78;  /* 0x10023b18c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1378) = 0x101b4da58;  /* 0x10023b1a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1368) = 0x101a2a2e0;  /* 0x10023b1a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1398) = 0x101b4da38;  /* 0x10023b1b0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1388) = 0x101b4da48;  /* 0x10023b1bc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1638) = 0x101b4d898;  /* 0x10023b1c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x13b4) = 0x2b96;  /* 0x10023b1c8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x13a8) = 0x101b4da28;  /* 0x10023b1d4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1418) = 0x101b4d9c8;  /* 0x10023b1dc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x13c8) = 0x101b4da18;  /* 0x10023b1e8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x13b8) = 0x101a2a2e0;  /* 0x10023b1ec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x13e8) = 0x101b4d9f8;  /* 0x10023b1f8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x13d8) = 0x101b4da08;  /* 0x10023b204 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1408) = 0x101b4d9d8;  /* 0x10023b210 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x13f8) = 0x101b4d9e8;  /* 0x10023b21c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1468) = 0x101a2a2e0;  /* 0x10023b220 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1464) = 0x2b8a;  /* 0x10023b228 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1438) = 0x101a2a2e0;  /* 0x10023b22c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1434) = 0x2ef3;  /* 0x10023b234 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1458) = 0x101b4d998;  /* 0x10023b240 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1448) = 0x101b4d9a8;  /* 0x10023b24c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x14a8) = 0x101a2a2e0;  /* 0x10023b258 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x14a4) = 0x2b86;  /* 0x10023b25c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1478) = 0x101a2a2e0;  /* 0x10023b260 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1474) = 0x2ef6;  /* 0x10023b264 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1498) = 0x101b4d978;  /* 0x10023b270 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1488) = 0x101b4d988;  /* 0x10023b27c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x14e8) = 0x101a2a2e0;  /* 0x10023b280 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x14e4) = 0x2b82;  /* 0x10023b288 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x14b8) = 0x101a2a2e0;  /* 0x10023b28c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x14b4) = 0x2b85;  /* 0x10023b294 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x14d8) = 0x101b4d958;  /* 0x10023b2a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x14c8) = 0x101b4d968;  /* 0x10023b2ac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x14f8) = 0x101a2a2e0;  /* 0x10023b2c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x14f4) = 0x2b86;  /* 0x10023b2c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1528) = 0x101a2a2e0;  /* 0x10023b2c8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1524) = 0x2b7e;  /* 0x10023b2d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1538) = 0x101a2a2e0;  /* 0x10023b2f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1534) = 0x2ef6;  /* 0x10023b2f4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1564) = 0x2b7a;  /* 0x10023b300 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1568) = 0x101a2a2e0;  /* 0x10023b30c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1578) = 0x101a2a2e0;  /* 0x10023b320 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1574) = 0x2ef9;  /* 0x10023b324 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x15a4) = 0x2b76;  /* 0x10023b33c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2fc8) = 0x101a2a2e0;  /* 0x10023b340 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x15a8) = 0x101a2a2e0;  /* 0x10023b354 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x15d8) = 0x101a2a2e0;  /* 0x10023b364 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x15d4) = 0x2b73;  /* 0x10023b36c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1614) = 0x2b76;  /* 0x10023b378 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1608) = 0x101a2a2e0;  /* 0x10023b37c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1604) = 0x2b70;  /* 0x10023b384 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1618) = 0x101a2a2e0;  /* 0x10023b39c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2f28) = 0x101a2a2e0;  /* 0x10023b3a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1644) = 0x2b6c;  /* 0x10023b3ac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x220c) = 0x2a99;  /* 0x10023b3c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x21e0) = 0x101a2a2e0;  /* 0x10023b3c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x21dc) = 0x2a9c;  /* 0x10023b3cc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2210) = 0x101a2a2e0;  /* 0x10023b3fc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ef8) = 0x101a2a2e0;  /* 0x10023b430 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x228c) = 0x2a90;  /* 0x10023b43c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2290) = 0x101a2a2e0;  /* 0x10023b444 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x22bc) = 0x2a8c;  /* 0x10023b448 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x22c0) = 0x101a2a2e0;  /* 0x10023b45c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x235c) = 0x2a81;  /* 0x10023b460 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x22fc) = 0x2a88;  /* 0x10023b468 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x22d0) = 0x101a2a2e0;  /* 0x10023b46c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x22cc) = 0x2a8b;  /* 0x10023b474 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2300) = 0x101a2a2e0;  /* 0x10023b4a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e98) = 0x101a2a2e0;  /* 0x10023b4d8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2360) = 0x101a2a2e0;  /* 0x10023b4ec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x23bc) = 0x2a79;  /* 0x10023b4f8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2390) = 0x101a2a2e0;  /* 0x10023b4fc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x238c) = 0x2a7c;  /* 0x10023b504 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x23c0) = 0x101a2a2e0;  /* 0x10023b534 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x243c) = 0x2a70;  /* 0x10023b558 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2410) = 0x101a2a2e0;  /* 0x10023b55c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x240c) = 0x2a73;  /* 0x10023b564 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x247c) = 0x2a6c;  /* 0x10023b584 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2440) = 0x101a2a2e0;  /* 0x10023b594 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2480) = 0x101a2a2e0;  /* 0x10023b5c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x24ac) = 0x2a69;  /* 0x10023b5d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x24b0) = 0x101a2a2e0;  /* 0x10023b5dc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e68) = 0x101a2a2e0;  /* 0x10023b5f8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x252c) = 0x2a5f;  /* 0x10023b610 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2530) = 0x101a2a2e0;  /* 0x10023b624 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x258c) = 0x2a58;  /* 0x10023b628 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x253c) = 0x2a5e;  /* 0x10023b630 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2540) = 0x101a2a2e0;  /* 0x10023b63c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e38) = 0x101a2a2e0;  /* 0x10023b670 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2590) = 0x101a2a2e0;  /* 0x10023b684 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x25c0) = 0x101a2a2e0;  /* 0x10023b694 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x25bc) = 0x2a55;  /* 0x10023b69c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x25f0) = 0x101b4cd58;  /* 0x10023b6a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x25e0) = 0x101b4cd68;  /* 0x10023b6b0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x260c) = 0x2a4f;  /* 0x10023b6b8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2600) = 0x101b4cd48;  /* 0x10023b6c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e34) = 0x29bd;  /* 0x10023b6d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2670) = 0x101b4cce8;  /* 0x10023b6d4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2620) = 0x101b4cd38;  /* 0x10023b6e0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2610) = 0x101a2a2e0;  /* 0x10023b6e4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2640) = 0x101b4cd18;  /* 0x10023b6f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2630) = 0x101b4cd28;  /* 0x10023b6fc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2660) = 0x101b4ccf8;  /* 0x10023b708 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2650) = 0x101b4cd08;  /* 0x10023b714 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x26c0) = 0x101a2a2e0;  /* 0x10023b718 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x26bc) = 0x2a42;  /* 0x10023b720 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2690) = 0x101a2a2e0;  /* 0x10023b724 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x268c) = 0x2a46;  /* 0x10023b72c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x26b0) = 0x101b4ccb8;  /* 0x10023b738 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x26a0) = 0x101b4ccc8;  /* 0x10023b744 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2700) = 0x101a2a2e0;  /* 0x10023b748 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x26fc) = 0x2a3d;  /* 0x10023b750 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x26d0) = 0x101a2a2e0;  /* 0x10023b754 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x26cc) = 0x2a41;  /* 0x10023b75c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x26f0) = 0x101b4cc98;  /* 0x10023b768 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x26e0) = 0x101b4cca8;  /* 0x10023b774 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2760) = 0x101b4cc58;  /* 0x10023b77c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x273c) = 0x2f02;  /* 0x10023b780 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2710) = 0x101a2a2e0;  /* 0x10023b784 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x270c) = 0x2a3c;  /* 0x10023b78c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2730) = 0x101b4cc78;  /* 0x10023b798 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2720) = 0x101b4cc88;  /* 0x10023b7a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2750) = 0x101b4cc68;  /* 0x10023b7b0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2740) = 0x101a2a2e0;  /* 0x10023b7bc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x27d0) = 0x101b4cc18;  /* 0x10023b7c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x27a0) = 0x101a2a2e0;  /* 0x10023b7c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x279c) = 0x2a33;  /* 0x10023b7cc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2770) = 0x101a2a2e0;  /* 0x10023b7d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x276c) = 0x2a36;  /* 0x10023b7d4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2790) = 0x101b4cc38;  /* 0x10023b7e0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2780) = 0x101b4cc48;  /* 0x10023b7ec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x27c0) = 0x101b4cc28;  /* 0x10023b7f4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x27b0) = 0x101a2a2e0;  /* 0x10023b800 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x27ac) = 0x2a36;  /* 0x10023b804 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x27ec) = 0x2a36;  /* 0x10023b808 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x27dc) = 0x2a2f;  /* 0x10023b810 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x27e0) = 0x101a2a2e0;  /* 0x10023b81c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2888) = 0x101b4cbc8;  /* 0x10023b820 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2844) = 0x29fd;  /* 0x10023b824 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2800) = 0x101a2a2e0;  /* 0x10023b828 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x27fc) = 0x2a2d;  /* 0x10023b830 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x27f0) = 0x101a2a2e0;  /* 0x10023b834 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2818) = 0x101b4cc08;  /* 0x10023b840 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2810) = 0x101a2a2e0;  /* 0x10023b844 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x280c) = 0x2a2b;  /* 0x10023b84c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2838) = 0x101a2a2e0;  /* 0x10023b850 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2834) = 0x2a28;  /* 0x10023b858 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2828) = 0x101b4cbf8;  /* 0x10023b864 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2854) = 0x2a26;  /* 0x10023b86c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2858) = 0x101a2a2e0;  /* 0x10023b878 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2848) = 0x101a2a2e0;  /* 0x10023b87c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e28) = 0x101a2a2e0;  /* 0x10023b880 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2878) = 0x101b4cbd8;  /* 0x10023b884 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2868) = 0x101b4cbe8;  /* 0x10023b890 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2924) = 0x2a18;  /* 0x10023b898 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x28c4) = 0x2a1f;  /* 0x10023b8a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2898) = 0x101a2a2e0;  /* 0x10023b8a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2894) = 0x2a22;  /* 0x10023b8ac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x28b8) = 0x101b4cba8;  /* 0x10023b8b8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x28a8) = 0x101b4cbb8;  /* 0x10023b8c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x28d8) = 0x101b4cb98;  /* 0x10023b8d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x28c8) = 0x101a2a2e0;  /* 0x10023b8dc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x28f8) = 0x101b4cb78;  /* 0x10023b8e0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x28e8) = 0x101b4cb88;  /* 0x10023b8ec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2918) = 0x101b4cb58;  /* 0x10023b8f8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2908) = 0x101b4cb68;  /* 0x10023b904 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2948) = 0x101b4cb38;  /* 0x10023b910 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2938) = 0x101b4cb48;  /* 0x10023b91c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2928) = 0x101a2a2e0;  /* 0x10023b924 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2984) = 0x2a11;  /* 0x10023b928 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2954) = 0x2a14;  /* 0x10023b930 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2958) = 0x101a2a2e0;  /* 0x10023b93c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2978) = 0x101b4cb18;  /* 0x10023b940 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2968) = 0x101b4cb28;  /* 0x10023b94c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2de8) = 0x101b4c818;  /* 0x10023b958 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2998) = 0x101b4cb08;  /* 0x10023b964 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2988) = 0x101a2a2e0;  /* 0x10023b96c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x29b4) = 0x2a0e;  /* 0x10023b970 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x29a8) = 0x101b4caf8;  /* 0x10023b97c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a28) = 0x101b4ca88;  /* 0x10023b988 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a18) = 0x101b4ca98;  /* 0x10023b98c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x29c8) = 0x101b4cae8;  /* 0x10023b998 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x29b8) = 0x101a2a2e0;  /* 0x10023b99c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x29e8) = 0x101b4cac8;  /* 0x10023b9a8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x29d8) = 0x101b4cad8;  /* 0x10023b9b4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a08) = 0x101b4caa8;  /* 0x10023b9c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x29f8) = 0x101b4cab8;  /* 0x10023b9cc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a64) = 0x2a00;  /* 0x10023b9d8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a38) = 0x101a2a2e0;  /* 0x10023b9dc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a34) = 0x2a05;  /* 0x10023b9e4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a58) = 0x101b4ca68;  /* 0x10023b9f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a48) = 0x101b4ca78;  /* 0x10023b9fc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a94) = 0x29fd;  /* 0x10023ba00 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a88) = 0x101b4ca48;  /* 0x10023ba04 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a78) = 0x101b4ca58;  /* 0x10023ba10 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a68) = 0x101a2a2e0;  /* 0x10023ba14 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b58) = 0x101a2a2e0;  /* 0x10023ba18 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2aa4) = 0x29fc;  /* 0x10023ba28 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a98) = 0x101a2a2e0;  /* 0x10023ba2c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b54) = 0x29f0;  /* 0x10023ba30 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ac8) = 0x101b4ca28;  /* 0x10023ba34 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ab8) = 0x101b4ca38;  /* 0x10023ba40 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2aa8) = 0x101a2a2e0;  /* 0x10023ba44 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b48) = 0x101b4c9b8;  /* 0x10023ba50 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ad8) = 0x101a2a2e0;  /* 0x10023ba54 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ad4) = 0x29f9;  /* 0x10023ba5c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2af8) = 0x101b4ca08;  /* 0x10023ba68 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ae8) = 0x101b4ca18;  /* 0x10023ba74 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b18) = 0x101b4c9e8;  /* 0x10023ba80 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b08) = 0x101b4c9f8;  /* 0x10023ba8c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b38) = 0x101b4c9c8;  /* 0x10023ba98 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b28) = 0x101b4c9d8;  /* 0x10023baa4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2dd8) = 0x101a2a2e0;  /* 0x10023baa8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b78) = 0x101a2a2e0;  /* 0x10023baac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b74) = 0x29f0;  /* 0x10023bab0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b68) = 0x101a2a2e0;  /* 0x10023bab4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b64) = 0x29ef;  /* 0x10023babc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b98) = 0x101a2a2e0;  /* 0x10023bac0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b94) = 0x29bc;  /* 0x10023bac8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b88) = 0x101a2a2e0;  /* 0x10023bacc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b84) = 0x29ed;  /* 0x10023bad4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2bd8) = 0x101a2a2e0;  /* 0x10023bad8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2bd4) = 0x29e8;  /* 0x10023bae0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ba8) = 0x101a2a2e0;  /* 0x10023bae4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ba4) = 0x29eb;  /* 0x10023baec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2bc8) = 0x101b4c998;  /* 0x10023baf8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2bb8) = 0x101b4c9a8;  /* 0x10023bb04 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c14) = 0x29e4;  /* 0x10023bb14 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2be8) = 0x101a2a2e0;  /* 0x10023bb18 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2be4) = 0x29bd;  /* 0x10023bb1c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c08) = 0x101b4c978;  /* 0x10023bb28 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2bf8) = 0x101b4c988;  /* 0x10023bb34 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c54) = 0x29e0;  /* 0x10023bb3c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c28) = 0x101b4c968;  /* 0x10023bb48 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c18) = 0x101a2a2e0;  /* 0x10023bb4c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c48) = 0x101b4c948;  /* 0x10023bb58 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c38) = 0x101b4c958;  /* 0x10023bb64 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c78) = 0x101b4c928;  /* 0x10023bb6c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c68) = 0x101b4c938;  /* 0x10023bb78 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c58) = 0x101a2a2e0;  /* 0x10023bb7c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2dd4) = 0x29c5;  /* 0x10023bb80 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c88) = 0x101a2a2e0;  /* 0x10023bb8c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c84) = 0x29dd;  /* 0x10023bb94 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ca8) = 0x101b4c908;  /* 0x10023bba0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c98) = 0x101b4c918;  /* 0x10023bbac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2cc8) = 0x101b4c8e8;  /* 0x10023bbb8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2cb8) = 0x101b4c8f8;  /* 0x10023bbc4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ce8) = 0x101b4c8c8;  /* 0x10023bbd0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2cd8) = 0x101b4c8d8;  /* 0x10023bbdc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2dc8) = 0x101b4c828;  /* 0x10023bbe0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d04) = 0x29d4;  /* 0x10023bbe8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2cf8) = 0x101b4c8b8;  /* 0x10023bbf4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2db8) = 0x101b4c838;  /* 0x10023bbf8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d48) = 0x101b4c878;  /* 0x10023bbfc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d18) = 0x101b4c8a8;  /* 0x10023bc08 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d08) = 0x101a2a2e0;  /* 0x10023bc0c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d38) = 0x101b4c888;  /* 0x10023bc18 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d28) = 0x101b4c898;  /* 0x10023bc24 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2da8) = 0x101b4c848;  /* 0x10023bc28 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d64) = 0x29cd;  /* 0x10023bc30 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d58) = 0x101a2a2e0;  /* 0x10023bc34 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d54) = 0x29ce;  /* 0x10023bc3c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d98) = 0x101b4c858;  /* 0x10023bc40 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d88) = 0x101b4c868;  /* 0x10023bc44 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d78) = 0x101a2a2e0;  /* 0x10023bc48 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d74) = 0x29cc;  /* 0x10023bc50 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d68) = 0x101a2a2e0;  /* 0x10023bc54 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x21b0) = 0x101b4d088;  /* 0x10023bc60 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x219c) = 0x2aa0;  /* 0x10023bc70 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2190) = 0x101b4d098;  /* 0x10023bc74 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2180) = 0x101b4d0a8;  /* 0x10023bc80 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2170) = 0x101a2a2e0;  /* 0x10023bc84 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x216c) = 0x2a79;  /* 0x10023bc88 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2160) = 0x101a2a2e0;  /* 0x10023bc8c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x215c) = 0x2aa4;  /* 0x10023bc94 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2150) = 0x101b4d0b8;  /* 0x10023bca0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2140) = 0x101b4d0c8;  /* 0x10023bcac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2130) = 0x101a2a2e0;  /* 0x10023bcb0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x212c) = 0x2aa7;  /* 0x10023bcb8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2120) = 0x101b4d0d8;  /* 0x10023bcc4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2110) = 0x101b4d0e8;  /* 0x10023bcd0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2100) = 0x101a2a2e0;  /* 0x10023bcd4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x20fc) = 0x2a76;  /* 0x10023bcdc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x20f0) = 0x101a2a2e0;  /* 0x10023bce0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x20ec) = 0x2aab;  /* 0x10023bce8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x20e0) = 0x101b4d0f8;  /* 0x10023bcf4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x20d0) = 0x101b4d108;  /* 0x10023bd00 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x20c0) = 0x101a2a2e0;  /* 0x10023bd04 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x20bc) = 0x2ab0;  /* 0x10023bd0c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x20b0) = 0x101a2a2e0;  /* 0x10023bd10 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x20ac) = 0x2aaf;  /* 0x10023bd18 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x20a0) = 0x101a2a2e0;  /* 0x10023bd1c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x209c) = 0x2ab0;  /* 0x10023bd20 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2090) = 0x101b4d118;  /* 0x10023bd2c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2080) = 0x101b4d128;  /* 0x10023bd38 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2070) = 0x101b4d138;  /* 0x10023bd44 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2060) = 0x101b4d148;  /* 0x10023bd50 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2050) = 0x101b4d158;  /* 0x10023bd5c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2040) = 0x101b4d168;  /* 0x10023bd68 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2030) = 0x101b4d178;  /* 0x10023bd74 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2020) = 0x101a2a2e0;  /* 0x10023bd78 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x201c) = 0x2ab9;  /* 0x10023bd80 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2010) = 0x101a2a2e0;  /* 0x10023bd84 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x200c) = 0x2aba;  /* 0x10023bd8c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2000) = 0x101b4d188;  /* 0x10023bd98 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ff0) = 0x101b4d198;  /* 0x10023bda4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1fe0) = 0x101a2a2e0;  /* 0x10023bda8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1fdc) = 0x2abd;  /* 0x10023bdb0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1fd0) = 0x101b4d1a8;  /* 0x10023bdbc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1fc0) = 0x101b4d1b8;  /* 0x10023bdc8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1fb0) = 0x101a2a2e0;  /* 0x10023bdcc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1fac) = 0x2ac0;  /* 0x10023bdd4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1fa0) = 0x101b4d1c8;  /* 0x10023bde0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1f90) = 0x101b4d1d8;  /* 0x10023bdec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1f80) = 0x101b4d1e8;  /* 0x10023bdf8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1f70) = 0x101b4d1f8;  /* 0x10023be04 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1f60) = 0x101b4d208;  /* 0x10023be10 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1f50) = 0x101b4d218;  /* 0x10023be1c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1f40) = 0x101a2a2e0;  /* 0x10023be20 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1f3c) = 0x2ac9;  /* 0x10023be28 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1f30) = 0x101b4d228;  /* 0x10023be34 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1f20) = 0x101b4d238;  /* 0x10023be40 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1f10) = 0x101b4d248;  /* 0x10023be4c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1f00) = 0x101b4d258;  /* 0x10023be58 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ef0) = 0x101b4d268;  /* 0x10023be64 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ee0) = 0x101a2a2e0;  /* 0x10023be68 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1edc) = 0x2ad0;  /* 0x10023be70 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ed0) = 0x101b4d278;  /* 0x10023be7c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ec0) = 0x101b4d288;  /* 0x10023be88 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1eb0) = 0x101a2a2e0;  /* 0x10023be8c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1eac) = 0x2ad3;  /* 0x10023be94 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ea0) = 0x101b4d298;  /* 0x10023bea0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e90) = 0x101b4d2a8;  /* 0x10023beac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e80) = 0x101a2a2e0;  /* 0x10023beb0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e7c) = 0x2ad6;  /* 0x10023beb8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e70) = 0x101b4d2b8;  /* 0x10023bec4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e60) = 0x101b4d2c8;  /* 0x10023bed0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e50) = 0x101a2a2e0;  /* 0x10023bed4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e4c) = 0x2ada;  /* 0x10023bedc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e40) = 0x101b4d2d8;  /* 0x10023bee8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e30) = 0x101b4d2e8;  /* 0x10023bef4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e20) = 0x101b4d2f8;  /* 0x10023bf00 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e10) = 0x101b4d308;  /* 0x10023bf0c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e00) = 0x101b4d318;  /* 0x10023bf18 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1df0) = 0x101b4d328;  /* 0x10023bf24 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1de0) = 0x101b4d338;  /* 0x10023bf30 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1dd0) = 0x101a2a2e0;  /* 0x10023bf34 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1dcc) = 0x2ae3;  /* 0x10023bf3c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1dc0) = 0x101b4d348;  /* 0x10023bf48 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1db0) = 0x101b4d358;  /* 0x10023bf54 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1da0) = 0x101a2a2e0;  /* 0x10023bf58 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d9c) = 0x2ae6;  /* 0x10023bf60 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d90) = 0x101b4d368;  /* 0x10023bf6c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d80) = 0x101b4d378;  /* 0x10023bf78 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d70) = 0x101b4d388;  /* 0x10023bf84 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d60) = 0x101b4d398;  /* 0x10023bf90 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d50) = 0x101b4d3a8;  /* 0x10023bf9c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d40) = 0x101a2a2e0;  /* 0x10023bfa0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d3c) = 0x2aec;  /* 0x10023bfa8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d30) = 0x101b4d3b8;  /* 0x10023bfb4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d20) = 0x101b4d3c8;  /* 0x10023bfc0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d10) = 0x101a2a2e0;  /* 0x10023bfc4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d0c) = 0x2abd;  /* 0x10023bfc8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d00) = 0x101a2a2e0;  /* 0x10023bfcc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1cfc) = 0x2af0;  /* 0x10023bfd4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1cf0) = 0x101b4d3d8;  /* 0x10023bfe8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ce0) = 0x101b4d3e8;  /* 0x10023bfec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1cd8) = 0x101a2a2e0;  /* 0x10023bff0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1cd4) = 0x2af3;  /* 0x10023c000 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1cc8) = 0x101b4d3f8;  /* 0x10023c004 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1cc0) = 0x101b4d408;  /* 0x10023c010 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1cb8) = 0x101a2a2e0;  /* 0x10023c014 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1cb4) = 0x2af7;  /* 0x10023c01c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ca8) = 0x101b4d418;  /* 0x10023c030 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c98) = 0x101b4d428;  /* 0x10023c034 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c88) = 0x101a2a2e0;  /* 0x10023c038 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c84) = 0x2f02;  /* 0x10023c03c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c78) = 0x101a2a2e0;  /* 0x10023c040 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c74) = 0x2afb;  /* 0x10023c048 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c68) = 0x101b4d438;  /* 0x10023c054 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c58) = 0x101b4d448;  /* 0x10023c060 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c48) = 0x101a2a2e0;  /* 0x10023c064 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c44) = 0x2efc;  /* 0x10023c06c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c38) = 0x101a2a2e0;  /* 0x10023c070 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c34) = 0x2aff;  /* 0x10023c078 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c28) = 0x101b4d458;  /* 0x10023c084 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c18) = 0x101b4d468;  /* 0x10023c090 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c08) = 0x101a2a2e0;  /* 0x10023c094 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c04) = 0x2b0a;  /* 0x10023c09c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1bf8) = 0x101a2a2e0;  /* 0x10023c0a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1bf4) = 0x2b03;  /* 0x10023c0a8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1be8) = 0x101b4d478;  /* 0x10023c0b4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1bd8) = 0x101b4d488;  /* 0x10023c0c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1bc8) = 0x101a2a2e0;  /* 0x10023c0c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1bc4) = 0x2b0a;  /* 0x10023c0c8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1bb8) = 0x101a2a2e0;  /* 0x10023c0cc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1bb4) = 0x2b07;  /* 0x10023c0d4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ba8) = 0x101b4d498;  /* 0x10023c0e0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b98) = 0x101b4d4a8;  /* 0x10023c0ec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b88) = 0x101a2a2e0;  /* 0x10023c0f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b84) = 0x2b0a;  /* 0x10023c0f4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b78) = 0x101b4d4b8;  /* 0x10023c108 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b68) = 0x101b4d4c8;  /* 0x10023c10c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b58) = 0x101a2a2e0;  /* 0x10023c110 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b54) = 0x2efc;  /* 0x10023c114 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b48) = 0x101a2a2e0;  /* 0x10023c118 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b44) = 0x2b0e;  /* 0x10023c120 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b38) = 0x101b4d4d8;  /* 0x10023c12c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b28) = 0x101b4d4e8;  /* 0x10023c138 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b18) = 0x101a2a2e0;  /* 0x10023c13c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b14) = 0x2b11;  /* 0x10023c144 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b08) = 0x101b4d4f8;  /* 0x10023c150 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1af8) = 0x101b4d508;  /* 0x10023c15c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ae8) = 0x101a2a2e0;  /* 0x10023c160 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ae4) = 0x2b15;  /* 0x10023c168 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ad8) = 0x101a2a2e0;  /* 0x10023c16c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ad4) = 0x2b16;  /* 0x10023c174 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ac8) = 0x101b4d518;  /* 0x10023c180 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1ab8) = 0x101b4d528;  /* 0x10023c18c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1aa8) = 0x101b4d538;  /* 0x10023c198 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a98) = 0x101b4d548;  /* 0x10023c1a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a88) = 0x101a2a2e0;  /* 0x10023c1a8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a84) = 0x2b1c;  /* 0x10023c1b0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a78) = 0x101b4d558;  /* 0x10023c1bc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a68) = 0x101b4d568;  /* 0x10023c1c8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a58) = 0x101b4d578;  /* 0x10023c1d4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a48) = 0x101b4d588;  /* 0x10023c1e0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a38) = 0x101a2a2e0;  /* 0x10023c1e4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a34) = 0x2b22;  /* 0x10023c1ec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a28) = 0x101b4d598;  /* 0x10023c1f8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a18) = 0x101b4d5a8;  /* 0x10023c204 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a08) = 0x101a2a2e0;  /* 0x10023c208 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a04) = 0x2b25;  /* 0x10023c210 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x19f8) = 0x101b4d5b8;  /* 0x10023c21c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x19e8) = 0x101b4d5c8;  /* 0x10023c228 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x19d8) = 0x101a2a2e0;  /* 0x10023c22c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x19d4) = 0x2b29;  /* 0x10023c234 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x19c8) = 0x101a2a2e0;  /* 0x10023c238 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x19c4) = 0x2b2b;  /* 0x10023c240 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x19b8) = 0x101b4d5d8;  /* 0x10023c24c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x19a8) = 0x101b4d5e8;  /* 0x10023c258 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1998) = 0x101a2a2e0;  /* 0x10023c25c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1994) = 0x2b2f;  /* 0x10023c264 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1988) = 0x101b4d5f8;  /* 0x10023c270 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1978) = 0x101b4d608;  /* 0x10023c27c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1968) = 0x101a2a2e0;  /* 0x10023c280 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1964) = 0x2b32;  /* 0x10023c288 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1958) = 0x101b4d618;  /* 0x10023c294 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1948) = 0x101b4d628;  /* 0x10023c2a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1938) = 0x101b4d638;  /* 0x10023c2ac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1928) = 0x101b4d648;  /* 0x10023c2b8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1918) = 0x101b4d658;  /* 0x10023c2c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1908) = 0x101a2a2e0;  /* 0x10023c2c8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1904) = 0x2b39;  /* 0x10023c2d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x18f8) = 0x101b4d668;  /* 0x10023c2dc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x18e8) = 0x101b4d678;  /* 0x10023c2e8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x18d8) = 0x101b4d688;  /* 0x10023c2f4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x18c8) = 0x101a2a2e0;  /* 0x10023c2f8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x18c4) = 0x2b3e;  /* 0x10023c300 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x18b8) = 0x101b4d698;  /* 0x10023c30c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x18a8) = 0x101b4d6a8;  /* 0x10023c318 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1898) = 0x101b4d6b8;  /* 0x10023c324 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1888) = 0x101b4d6c8;  /* 0x10023c330 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1878) = 0x101b4d6d8;  /* 0x10023c33c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1868) = 0x101b4d6e8;  /* 0x10023c348 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1858) = 0x101b4d6f8;  /* 0x10023c354 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1848) = 0x101a2a2e0;  /* 0x10023c358 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1844) = 0x2b47;  /* 0x10023c360 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1838) = 0x101b4d708;  /* 0x10023c36c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1828) = 0x101b4d718;  /* 0x10023c378 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1818) = 0x101b4d728;  /* 0x10023c384 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1808) = 0x101b4d738;  /* 0x10023c390 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x17f8) = 0x101b4d748;  /* 0x10023c39c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x17e8) = 0x101a2a2e0;  /* 0x10023c3a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x17e4) = 0x2b4e;  /* 0x10023c3a8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x17d8) = 0x101b4d758;  /* 0x10023c3b4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x17c8) = 0x101b4d768;  /* 0x10023c3c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x17b8) = 0x101b4d778;  /* 0x10023c3cc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x17a8) = 0x101a2a2e0;  /* 0x10023c3d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x17a4) = 0x2b53;  /* 0x10023c3d8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1798) = 0x101b4d788;  /* 0x10023c3e4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1788) = 0x101b4d798;  /* 0x10023c3f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1778) = 0x101b4d7a8;  /* 0x10023c3fc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1768) = 0x101b4d7b8;  /* 0x10023c408 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1758) = 0x101b4d7c8;  /* 0x10023c414 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1748) = 0x101b4d7d8;  /* 0x10023c420 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1738) = 0x101b4d7e8;  /* 0x10023c42c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1728) = 0x101b4d7f8;  /* 0x10023c438 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1718) = 0x101b4d808;  /* 0x10023c444 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1708) = 0x101a2a2e0;  /* 0x10023c448 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1704) = 0x2b5f;  /* 0x10023c450 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x16f8) = 0x101b4d818;  /* 0x10023c45c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x16e8) = 0x101b4d828;  /* 0x10023c468 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x16d8) = 0x101b4d838;  /* 0x10023c474 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x16c8) = 0x101b4d848;  /* 0x10023c480 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x16b8) = 0x101b4d858;  /* 0x10023c48c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x16a8) = 0x101b4d868;  /* 0x10023c498 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1698) = 0x101b4d878;  /* 0x10023c4a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1688) = 0x101a2a2e0;  /* 0x10023c4a8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1684) = 0x2b68;  /* 0x10023c4b0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1678) = 0x101b4d888;  /* 0x10023c4bc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1668) = 0x101a2a2e0;  /* 0x10023c4c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1664) = 0x2b6a;  /* 0x10023c4c8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1658) = 0x101a2a2e0;  /* 0x10023c4cc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1654) = 0x2ef9;  /* 0x10023c4d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1648) = 0x101a2a2e0;  /* 0x10023c4d4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xaac) = 0x2c38;  /* 0x10023c4dc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xaa0) = 0x101a2a2e0;  /* 0x10023c4e0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa9c) = 0x2c39;  /* 0x10023c4e4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa90) = 0x101b4e058;  /* 0x10023c4f8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa80) = 0x101b4e068;  /* 0x10023c4fc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa70) = 0x101a2a2e0;  /* 0x10023c500 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa6c) = 0x2ef3;  /* 0x10023c504 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa60) = 0x101b4e078;  /* 0x10023c510 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa50) = 0x101b4e088;  /* 0x10023c51c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa40) = 0x101b4e098;  /* 0x10023c528 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa30) = 0x101b4e0a8;  /* 0x10023c534 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa20) = 0x101a2a2e0;  /* 0x10023c538 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa1c) = 0x2c42;  /* 0x10023c540 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa10) = 0x101b4e0b8;  /* 0x10023c54c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa00) = 0x101b4e0c8;  /* 0x10023c558 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x9f0) = 0x101a2a2e0;  /* 0x10023c55c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x9ec) = 0x2c45;  /* 0x10023c564 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x9e0) = 0x101b4e0d8;  /* 0x10023c570 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x9d0) = 0x101a2a2e0;  /* 0x10023c574 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x9cc) = 0x2c47;  /* 0x10023c57c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x9c0) = 0x101b4e0e8;  /* 0x10023c588 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x9b0) = 0x101b4e0f8;  /* 0x10023c594 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x9a0) = 0x101b4e108;  /* 0x10023c5a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x990) = 0x101a2a2e0;  /* 0x10023c5a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x98c) = 0x2c4c;  /* 0x10023c5ac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x980) = 0x101b4e118;  /* 0x10023c5b8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x970) = 0x101b4e128;  /* 0x10023c5c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x960) = 0x101a2a2e0;  /* 0x10023c5c8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x95c) = 0x2e3a;  /* 0x10023c5d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x950) = 0x101b4e138;  /* 0x10023c5dc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x940) = 0x101b4e148;  /* 0x10023c5e8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x930) = 0x101a2a2e0;  /* 0x10023c5ec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x92c) = 0x2c52;  /* 0x10023c5f4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x920) = 0x101b4e158;  /* 0x10023c600 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x910) = 0x101b4e168;  /* 0x10023c60c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x900) = 0x101b4e178;  /* 0x10023c618 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x8f0) = 0x101b4e188;  /* 0x10023c624 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x8e0) = 0x101a2a2e0;  /* 0x10023c628 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x8dc) = 0x2c58;  /* 0x10023c630 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x8d0) = 0x101b4e198;  /* 0x10023c63c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x8c0) = 0x101b4e1a8;  /* 0x10023c648 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x8b0) = 0x101b4e1b8;  /* 0x10023c654 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x8a0) = 0x101b4e1c8;  /* 0x10023c660 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x890) = 0x101a2a2e0;  /* 0x10023c664 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x88c) = 0x2c5e;  /* 0x10023c66c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x880) = 0x101b4e1d8;  /* 0x10023c678 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x870) = 0x101b4e1e8;  /* 0x10023c684 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x860) = 0x101a2a2e0;  /* 0x10023c688 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x85c) = 0x2c62;  /* 0x10023c690 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x850) = 0x101a2a2e0;  /* 0x10023c694 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x84c) = 0x2c63;  /* 0x10023c69c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x840) = 0x101b4e1f8;  /* 0x10023c6a8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x830) = 0x101b4e208;  /* 0x10023c6b4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x820) = 0x101b4e218;  /* 0x10023c6c0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x810) = 0x101b4e228;  /* 0x10023c6cc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x800) = 0x101a2a2e0;  /* 0x10023c6d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x7fc) = 0x2c69;  /* 0x10023c6d8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x7f0) = 0x101b4e238;  /* 0x10023c6e4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x7e0) = 0x101b4e248;  /* 0x10023c6f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x7d0) = 0x101b4e258;  /* 0x10023c6fc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x7c0) = 0x101b4e268;  /* 0x10023c708 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x7b0) = 0x101a2a2e0;  /* 0x10023c70c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x7ac) = 0x2c6f;  /* 0x10023c714 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x7a0) = 0x101b4e278;  /* 0x10023c720 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x790) = 0x101b4e288;  /* 0x10023c72c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x780) = 0x101b4e298;  /* 0x10023c738 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x770) = 0x101b4e2a8;  /* 0x10023c744 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x760) = 0x101a2a2e0;  /* 0x10023c748 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x75c) = 0x2c75;  /* 0x10023c750 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x750) = 0x101b4e2b8;  /* 0x10023c75c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x740) = 0x101b4e2c8;  /* 0x10023c768 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x730) = 0x101a2a2e0;  /* 0x10023c76c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x72c) = 0x2c78;  /* 0x10023c774 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x720) = 0x101b4e2d8;  /* 0x10023c780 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x710) = 0x101b4e2e8;  /* 0x10023c78c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x700) = 0x101b4e2f8;  /* 0x10023c798 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x6f0) = 0x101b4e308;  /* 0x10023c7a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x6e0) = 0x101a2a2e0;  /* 0x10023c7a8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x6dc) = 0x2c7e;  /* 0x10023c7b0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x6d0) = 0x101a2a2e0;  /* 0x10023c7b4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x6cc) = 0x2c80;  /* 0x10023c7bc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x6c0) = 0x101b4e318;  /* 0x10023c7c8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x6b0) = 0x101b4e328;  /* 0x10023c7d4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x6a0) = 0x101b4e338;  /* 0x10023c7e0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x690) = 0x101b4e348;  /* 0x10023c7ec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x680) = 0x101a2a2e0;  /* 0x10023c7f0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x67c) = 0x2c86;  /* 0x10023c7f8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x670) = 0x101b4e358;  /* 0x10023c804 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x660) = 0x101b4e368;  /* 0x10023c810 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x650) = 0x101a2a2e0;  /* 0x10023c814 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x64c) = 0x2c89;  /* 0x10023c81c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x640) = 0x101b4e378;  /* 0x10023c828 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x630) = 0x101b4e388;  /* 0x10023c834 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x620) = 0x101a2a2e0;  /* 0x10023c838 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x61c) = 0x2c8d;  /* 0x10023c840 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x610) = 0x101b4e398;  /* 0x10023c84c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x600) = 0x101b4e3a8;  /* 0x10023c858 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x5f0) = 0x101b4e3b8;  /* 0x10023c864 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x5e0) = 0x101b4e3c8;  /* 0x10023c870 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x5d0) = 0x101a2a2e0;  /* 0x10023c874 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x5cc) = 0x2c93;  /* 0x10023c87c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x5c0) = 0x101b4e3d8;  /* 0x10023c888 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x5b0) = 0x101b4e3e8;  /* 0x10023c894 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x5a0) = 0x101b4e3f8;  /* 0x10023c8a0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x590) = 0x101b4e408;  /* 0x10023c8ac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x580) = 0x101a2a2e0;  /* 0x10023c8b0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x57c) = 0x2c99;  /* 0x10023c8b8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x570) = 0x101b4e418;  /* 0x10023c8c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x560) = 0x101b4e428;  /* 0x10023c8d0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x550) = 0x101a2a2e0;  /* 0x10023c8d4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x54c) = 0x2c9c;  /* 0x10023c8dc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x540) = 0x101b4e438;  /* 0x10023c8e8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x530) = 0x101b4e448;  /* 0x10023c8f4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x520) = 0x101b4e458;  /* 0x10023c900 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x510) = 0x101b4e468;  /* 0x10023c90c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x500) = 0x101b4e478;  /* 0x10023c918 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x4f0) = 0x101a2a2e0;  /* 0x10023c91c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x4ec) = 0x2ca2;  /* 0x10023c924 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x4e0) = 0x101a2a2e0;  /* 0x10023c928 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x4dc) = 0x2ca9;  /* 0x10023c930 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x4d0) = 0x101b4e488;  /* 0x10023c93c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x4c0) = 0x101b4e498;  /* 0x10023c948 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x4b0) = 0x101a2a2e0;  /* 0x10023c94c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x4ac) = 0x2ca6;  /* 0x10023c954 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x4a0) = 0x101b4e4a8;  /* 0x10023c960 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x490) = 0x101b4e4b8;  /* 0x10023c96c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x480) = 0x101a2a2e0;  /* 0x10023c970 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x47c) = 0x2ca9;  /* 0x10023c974 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x470) = 0x101b4e4c8;  /* 0x10023c980 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x460) = 0x101b4e4d8;  /* 0x10023c98c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x450) = 0x101a2a2e0;  /* 0x10023c990 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x44c) = 0x2cac;  /* 0x10023c998 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x440) = 0x101b4e4e8;  /* 0x10023c9a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x430) = 0x101b4e4f8;  /* 0x10023c9b0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x420) = 0x101a2a2e0;  /* 0x10023c9b4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x41c) = 0x2caf;  /* 0x10023c9bc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x410) = 0x101b4e508;  /* 0x10023c9c8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x400) = 0x101b4e518;  /* 0x10023c9d4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3f0) = 0x101a2a2e0;  /* 0x10023c9d8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3ec) = 0x2cb3;  /* 0x10023c9e0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3e0) = 0x101b4e528;  /* 0x10023c9ec */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3d0) = 0x101b4e538;  /* 0x10023c9f8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3c0) = 0x101b4e548;  /* 0x10023ca04 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3b0) = 0x101b4e558;  /* 0x10023ca10 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3a0) = 0x101b4e568;  /* 0x10023ca1c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x390) = 0x101a2a2e0;  /* 0x10023ca20 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x38c) = 0x2cba;  /* 0x10023ca28 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x380) = 0x101b4e578;  /* 0x10023ca34 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x370) = 0x101b4e588;  /* 0x10023ca40 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x360) = 0x101b4e598;  /* 0x10023ca4c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x350) = 0x101b4e5a8;  /* 0x10023ca58 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x340) = 0x101b4e5b8;  /* 0x10023ca64 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x330) = 0x101a2a2e0;  /* 0x10023ca68 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x32c) = 0x2cc1;  /* 0x10023ca70 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x320) = 0x101b4e5c8;  /* 0x10023ca7c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x310) = 0x101b4e5d8;  /* 0x10023ca88 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x300) = 0x101b4e5e8;  /* 0x10023ca94 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2f0) = 0x101a2a2e0;  /* 0x10023ca98 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2ec) = 0x2cc6;  /* 0x10023caa0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2e0) = 0x101b4e5f8;  /* 0x10023caac */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2d0) = 0x101b4e608;  /* 0x10023cab8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2c0) = 0x101b4e618;  /* 0x10023cac4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2b0) = 0x101b4e628;  /* 0x10023cad0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x2a0) = 0x101b4e638;  /* 0x10023cadc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x290) = 0x101b4e648;  /* 0x10023cae8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x280) = 0x101b4e658;  /* 0x10023caf4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x270) = 0x101a2a2e0;  /* 0x10023caf8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x26c) = 0x2ccf;  /* 0x10023cb00 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x260) = 0x101b4e668;  /* 0x10023cb0c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x250) = 0x101b4e678;  /* 0x10023cb18 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x240) = 0x101a2a2e0;  /* 0x10023cb1c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x23c) = 0x2cd2;  /* 0x10023cb24 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x230) = 0x101b4e688;  /* 0x10023cb30 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x220) = 0x101b4e698;  /* 0x10023cb3c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x210) = 0x101b4e6a8;  /* 0x10023cb48 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x200) = 0x101b4e6b8;  /* 0x10023cb54 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1f0) = 0x101b4e6c8;  /* 0x10023cb60 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1e0) = 0x101b4e6d8;  /* 0x10023cb6c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1d0) = 0x101b4e6e8;  /* 0x10023cb78 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1c0) = 0x101a2a2e0;  /* 0x10023cb7c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1bc) = 0x2cdb;  /* 0x10023cb84 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1b0) = 0x101b4e6f8;  /* 0x10023cb90 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x1a0) = 0x101b4e708;  /* 0x10023cb9c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x190) = 0x101b4e718;  /* 0x10023cba8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x180) = 0x101b4e728;  /* 0x10023cbb4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x170) = 0x101b4e738;  /* 0x10023cbc0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x160) = 0x101a2a2e0;  /* 0x10023cbc4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x15c) = 0x2ce2;  /* 0x10023cbcc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x150) = 0x101b4e748;  /* 0x10023cbd8 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x140) = 0x101b4e758;  /* 0x10023cbe4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x130) = 0x101b4e768;  /* 0x10023cbf0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x120) = 0x101b4e778;  /* 0x10023cbfc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x110) = 0x101b4e788;  /* 0x10023cc08 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x100) = 0x101a2a2e0;  /* 0x10023cc0c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xfc) = 0x2ce8;  /* 0x10023cc14 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xf0) = 0x101a2a2e0;  /* 0x10023cc18 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xec) = 0x2cea;  /* 0x10023cc20 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xe0) = 0x101b4e798;  /* 0x10023cc2c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd0) = 0x101b4e7a8;  /* 0x10023cc38 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xc0) = 0x101b4e7b8;  /* 0x10023cc44 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xb0) = 0x101b4e7c8;  /* 0x10023cc50 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xa0) = 0x101a2a2e0;  /* 0x10023cc54 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x9c) = 0x2cf0;  /* 0x10023cc5c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x90) = 0x101b4e7d8;  /* 0x10023cc68 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x80) = 0x101b4e7e8;  /* 0x10023cc74 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x70) = 0x101b4e7f8;  /* 0x10023cc80 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x60) = 0x101b4e808;  /* 0x10023cc8c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x50) = 0x101a2a2e0;  /* 0x10023cc90 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x4c) = 0x2cf6;  /* 0x10023cc98 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x40) = 0x101b4e818;  /* 0x10023cca4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x30) = 0x101b4e828;  /* 0x10023ccb0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x20) = 0x101b4e838;  /* 0x10023ccbc */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x10) = 0x101b4e848;  /* 0x10023ccc8 */
    *(uint64_t *)((sp + 0x4) + 0x298) = 0x101a2a2e0;  /* 0x10023cccc */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x100) = 0x2cfc;  /* 0x10023ccd4 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0xf4) = 0x101b4e858;  /* 0x10023cce0 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0xe4) = 0x101b4e868;  /* 0x10023ccec */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0xd4) = 0x101b4e878;  /* 0x10023ccf8 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0xc4) = 0x101b4e888;  /* 0x10023cd04 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0xb4) = 0x101a2a2e0;  /* 0x10023cd08 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0xb0) = 0x2d02;  /* 0x10023cd10 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0xa4) = 0x101b4e898;  /* 0x10023cd1c */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x94) = 0x101b4e8a8;  /* 0x10023cd28 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x84) = 0x101a2a2e0;  /* 0x10023cd2c */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x80) = 0x2d05;  /* 0x10023cd34 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x74) = 0x101b4e8b8;  /* 0x10023cd40 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x64) = 0x101b4e8c8;  /* 0x10023cd4c */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x54) = 0x101b4e8d8;  /* 0x10023cd58 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x44) = 0x101a2a2e0;  /* 0x10023cd5c */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x40) = 0x2d09;  /* 0x10023cd64 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x34) = 0x101b4e8e8;  /* 0x10023cd70 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x24) = 0x101b4e8f8;  /* 0x10023cd7c */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x14) = 0x101a2a2e0;  /* 0x10023cd80 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x10) = 0x2e3a;  /* 0x10023cd84 */
    *(uint64_t *)((sp + 0x4) + 0x194 + 0x4) = 0x101a2a2e0;  /* 0x10023cd88 */
    *(uint64_t *)((sp + 0x4) + 0x194) = 0x2d0d;  /* 0x10023cd90 */
    *(uint64_t *)(frame + 0x4180) = 0x101a2a2e0;  /* 0x10023cd94 */
    *(uint64_t *)(frame + 0x417c) = 0x2d13;  /* 0x10023cd9c */
    *(uint64_t *)(frame + 0x4170) = 0x101a2a2e0;  /* 0x10023cda0 */
    *(uint64_t *)(frame + 0x416c) = 0x2d0f;  /* 0x10023cdb0 */
    *(uint64_t *)(frame + 0x4160) = 0x101b4e908;  /* 0x10023cdb4 */
    *(uint64_t *)(frame + 0x4150) = 0x101b4e918;  /* 0x10023cdc0 */
    *(uint64_t *)(frame + 0x413c) = 0x2d12;  /* 0x10023cdc8 */
    *(uint64_t *)(frame + 0x412c) = 0x2d13;  /* 0x10023cdcc */
    *(uint64_t *)(frame + 0x410c) = 0x2d15;  /* 0x10023cdd4 */
    *(uint64_t *)(frame + 0x4140) = 0x101a2a2e0;  /* 0x10023ce28 */
    *(uint64_t *)(frame + 0x25d4) = 0x2eff;  /* 0x10023ce34 */
    *(uint64_t *)(frame + 0x2514) = 0x2f02;  /* 0x10023ce64 */
    *(uint64_t *)(frame + 0x24b4) = 0x2f05;  /* 0x10023ce70 */
    *(uint64_t *)(frame + 0x2434) = 0x2726;  /* 0x10023ce78 */
    *(uint64_t *)(frame + 0x2074) = 0x27f4;  /* 0x10023ce80 */
    *(uint64_t *)(frame + 0x2068) = 0x101a2a2e0;  /* 0x10023ce84 */
    *(uint64_t *)(frame + 0x2094) = 0x27ee;  /* 0x10023ce8c */
    *(uint64_t *)(frame + 0x2088) = 0x101a2a2e0;  /* 0x10023ce90 */
    *(uint64_t *)(frame + 0x2084) = 0x27f1;  /* 0x10023ce98 */
    *(uint64_t *)(frame + 0x2078) = 0x101a2a2e0;  /* 0x10023ce9c */
    *(uint64_t *)(frame + 0x20b4) = 0x27e7;  /* 0x10023cea4 */
    *(uint64_t *)(frame + 0x20a8) = 0x101a2a2e0;  /* 0x10023cea8 */
    *(uint64_t *)(frame + 0x20a4) = 0x27eb;  /* 0x10023ceb0 */
    *(uint64_t *)(frame + 0x2098) = 0x101a2a2e0;  /* 0x10023ceb4 */
    *(uint64_t *)(frame + 0x20d4) = 0x27e0;  /* 0x10023cebc */
    *(uint64_t *)(frame + 0x20c8) = 0x101a2a2e0;  /* 0x10023cec0 */
    *(uint64_t *)(frame + 0x20c4) = 0x27e4;  /* 0x10023cec8 */
    *(uint64_t *)(frame + 0x20b8) = 0x101a2a2e0;  /* 0x10023cecc */
    *(uint64_t *)(frame + 0x20f4) = 0x27da;  /* 0x10023ced4 */
    *(uint64_t *)(frame + 0x20e8) = 0x101a2a2e0;  /* 0x10023ced8 */
    *(uint64_t *)(frame + 0x20e4) = 0x27dd;  /* 0x10023cee0 */
    *(uint64_t *)(frame + 0x20d8) = 0x101a2a2e0;  /* 0x10023cee4 */
    *(uint64_t *)(frame + 0x2114) = 0x27d4;  /* 0x10023ceec */
    *(uint64_t *)(frame + 0x2108) = 0x101a2a2e0;  /* 0x10023cef0 */
    *(uint64_t *)(frame + 0x2104) = 0x27d7;  /* 0x10023cef8 */
    *(uint64_t *)(frame + 0x20f8) = 0x101a2a2e0;  /* 0x10023cefc */
    *(uint64_t *)(frame + 0x2134) = 0x27cd;  /* 0x10023cf04 */
    *(uint64_t *)(frame + 0x2128) = 0x101a2a2e0;  /* 0x10023cf08 */
    *(uint64_t *)(frame + 0x2124) = 0x27d0;  /* 0x10023cf10 */
    *(uint64_t *)(frame + 0x2118) = 0x101a2a2e0;  /* 0x10023cf14 */
    *(uint64_t *)(frame + 0x2154) = 0x27c7;  /* 0x10023cf1c */
    *(uint64_t *)(frame + 0x2148) = 0x101a2a2e0;  /* 0x10023cf20 */
    *(uint64_t *)(frame + 0x2144) = 0x27ca;  /* 0x10023cf28 */
    *(uint64_t *)(frame + 0x2138) = 0x101a2a2e0;  /* 0x10023cf2c */
    *(uint64_t *)(frame + 0x2174) = 0x27be;  /* 0x10023cf34 */
    *(uint64_t *)(frame + 0x2168) = 0x101a2a2e0;  /* 0x10023cf38 */
    *(uint64_t *)(frame + 0x2164) = 0x27c4;  /* 0x10023cf40 */
    *(uint64_t *)(frame + 0x2158) = 0x101a2a2e0;  /* 0x10023cf44 */
    *(uint64_t *)(frame + 0x2194) = 0x27b8;  /* 0x10023cf4c */
    *(uint64_t *)(frame + 0x2188) = 0x101a2a2e0;  /* 0x10023cf50 */
    *(uint64_t *)(frame + 0x2184) = 0x27bb;  /* 0x10023cf58 */
    *(uint64_t *)(frame + 0x2178) = 0x101a2a2e0;  /* 0x10023cf5c */
    *(uint64_t *)(frame + 0x21b4) = 0x27b2;  /* 0x10023cf64 */
    *(uint64_t *)(frame + 0x21a8) = 0x101a2a2e0;  /* 0x10023cf68 */
    *(uint64_t *)(frame + 0x21a4) = 0x27b5;  /* 0x10023cf70 */
    *(uint64_t *)(frame + 0x2198) = 0x101a2a2e0;  /* 0x10023cf74 */
    *(uint64_t *)(frame + 0x21d4) = 0x27ab;  /* 0x10023cf7c */
    *(uint64_t *)(frame + 0x21c8) = 0x101a2a2e0;  /* 0x10023cf80 */
    *(uint64_t *)(frame + 0x21c4) = 0x27af;  /* 0x10023cf88 */
    *(uint64_t *)(frame + 0x21b8) = 0x101a2a2e0;  /* 0x10023cf8c */
    *(uint64_t *)(frame + 0x21f4) = 0x27a5;  /* 0x10023cf94 */
    *(uint64_t *)(frame + 0x21e8) = 0x101a2a2e0;  /* 0x10023cf98 */
    *(uint64_t *)(frame + 0x21e4) = 0x27a8;  /* 0x10023cfa0 */
    *(uint64_t *)(frame + 0x21d8) = 0x101a2a2e0;  /* 0x10023cfa4 */
    *(uint64_t *)(frame + 0x2214) = 0x279c;  /* 0x10023cfac */
    *(uint64_t *)(frame + 0x2208) = 0x101a2a2e0;  /* 0x10023cfb0 */
    *(uint64_t *)(frame + 0x2204) = 0x27a1;  /* 0x10023cfb8 */
    *(uint64_t *)(frame + 0x21f8) = 0x101a2a2e0;  /* 0x10023cfbc */
    *(uint64_t *)(frame + 0x2234) = 0x2795;  /* 0x10023cfc4 */
    *(uint64_t *)(frame + 0x2228) = 0x101a2a2e0;  /* 0x10023cfc8 */
    *(uint64_t *)(frame + 0x2224) = 0x2798;  /* 0x10023cfd0 */
    *(uint64_t *)(frame + 0x2218) = 0x101a2a2e0;  /* 0x10023cfd4 */
    *(uint64_t *)(frame + 0x2254) = 0x278f;  /* 0x10023cfdc */
    *(uint64_t *)(frame + 0x2248) = 0x101a2a2e0;  /* 0x10023cfe0 */
    *(uint64_t *)(frame + 0x2244) = 0x2792;  /* 0x10023cfe8 */
    *(uint64_t *)(frame + 0x2238) = 0x101a2a2e0;  /* 0x10023cfec */
    *(uint64_t *)(frame + 0x2274) = 0x2789;  /* 0x10023cff4 */
    *(uint64_t *)(frame + 0x2268) = 0x101a2a2e0;  /* 0x10023cff8 */
    *(uint64_t *)(frame + 0x2264) = 0x278c;  /* 0x10023d000 */
    *(uint64_t *)(frame + 0x2258) = 0x101a2a2e0;  /* 0x10023d004 */
    *(uint64_t *)(frame + 0x2294) = 0x2783;  /* 0x10023d00c */
    *(uint64_t *)(frame + 0x2288) = 0x101a2a2e0;  /* 0x10023d010 */
    *(uint64_t *)(frame + 0x2284) = 0x2786;  /* 0x10023d018 */
    *(uint64_t *)(frame + 0x2278) = 0x101a2a2e0;  /* 0x10023d01c */
    *(uint64_t *)(frame + 0x22b4) = 0x277c;  /* 0x10023d024 */
    *(uint64_t *)(frame + 0x22a8) = 0x101a2a2e0;  /* 0x10023d028 */
    *(uint64_t *)(frame + 0x22a4) = 0x277f;  /* 0x10023d030 */
    *(uint64_t *)(frame + 0x2298) = 0x101a2a2e0;  /* 0x10023d034 */
    *(uint64_t *)(frame + 0x22d4) = 0x2775;  /* 0x10023d03c */
    *(uint64_t *)(frame + 0x22c8) = 0x101a2a2e0;  /* 0x10023d040 */
    *(uint64_t *)(frame + 0x22c4) = 0x2778;  /* 0x10023d048 */
    *(uint64_t *)(frame + 0x22b8) = 0x101a2a2e0;  /* 0x10023d04c */
    *(uint64_t *)(frame + 0x22f4) = 0x276e;  /* 0x10023d054 */
    *(uint64_t *)(frame + 0x22e8) = 0x101a2a2e0;  /* 0x10023d058 */
    *(uint64_t *)(frame + 0x22e4) = 0x2772;  /* 0x10023d060 */
    *(uint64_t *)(frame + 0x22d8) = 0x101a2a2e0;  /* 0x10023d064 */
    *(uint64_t *)(frame + 0x2314) = 0x2765;  /* 0x10023d06c */
    *(uint64_t *)(frame + 0x2308) = 0x101a2a2e0;  /* 0x10023d070 */
    *(uint64_t *)(frame + 0x2304) = 0x2768;  /* 0x10023d078 */
    *(uint64_t *)(frame + 0x22f8) = 0x101a2a2e0;  /* 0x10023d07c */
    *(uint64_t *)(frame + 0x2334) = 0x275b;  /* 0x10023d084 */
    *(uint64_t *)(frame + 0x2328) = 0x101a2a2e0;  /* 0x10023d088 */
    *(uint64_t *)(frame + 0x2324) = 0x2760;  /* 0x10023d090 */
    *(uint64_t *)(frame + 0x2318) = 0x101a2a2e0;  /* 0x10023d094 */
    *(uint64_t *)(frame + 0x2354) = 0x2755;  /* 0x10023d09c */
    *(uint64_t *)(frame + 0x2348) = 0x101a2a2e0;  /* 0x10023d0a0 */
    *(uint64_t *)(frame + 0x2344) = 0x2758;  /* 0x10023d0a8 */
    *(uint64_t *)(frame + 0x2338) = 0x101a2a2e0;  /* 0x10023d0ac */
    *(uint64_t *)(frame + 0x2374) = 0x274f;  /* 0x10023d0b4 */
    *(uint64_t *)(frame + 0x2368) = 0x101a2a2e0;  /* 0x10023d0b8 */
    *(uint64_t *)(frame + 0x2364) = 0x2752;  /* 0x10023d0c0 */
    *(uint64_t *)(frame + 0x2358) = 0x101a2a2e0;  /* 0x10023d0c4 */
    *(uint64_t *)(frame + 0x2394) = 0x2748;  /* 0x10023d0cc */
    *(uint64_t *)(frame + 0x2388) = 0x101a2a2e0;  /* 0x10023d0d0 */
    *(uint64_t *)(frame + 0x2384) = 0x274b;  /* 0x10023d0d8 */
    *(uint64_t *)(frame + 0x2378) = 0x101a2a2e0;  /* 0x10023d0dc */
    *(uint64_t *)(frame + 0x23b4) = 0x2741;  /* 0x10023d0e4 */
    *(uint64_t *)(frame + 0x23a8) = 0x101a2a2e0;  /* 0x10023d0e8 */
    *(uint64_t *)(frame + 0x23a4) = 0x2745;  /* 0x10023d0f0 */
    *(uint64_t *)(frame + 0x2398) = 0x101a2a2e0;  /* 0x10023d0f4 */
    *(uint64_t *)(frame + 0x23d4) = 0x273b;  /* 0x10023d0fc */
    *(uint64_t *)(frame + 0x23c8) = 0x101a2a2e0;  /* 0x10023d100 */
    *(uint64_t *)(frame + 0x23c4) = 0x273e;  /* 0x10023d108 */
    *(uint64_t *)(frame + 0x23b8) = 0x101a2a2e0;  /* 0x10023d10c */
    *(uint64_t *)(frame + 0x23f4) = 0x2734;  /* 0x10023d114 */
    *(uint64_t *)(frame + 0x23e8) = 0x101a2a2e0;  /* 0x10023d118 */
    *(uint64_t *)(frame + 0x23e4) = 0x2737;  /* 0x10023d120 */
    *(uint64_t *)(frame + 0x23d8) = 0x101a2a2e0;  /* 0x10023d124 */
    *(uint64_t *)(frame + 0x2414) = 0x272d;  /* 0x10023d12c */
    *(uint64_t *)(frame + 0x2408) = 0x101a2a2e0;  /* 0x10023d130 */
    *(uint64_t *)(frame + 0x2404) = 0x2731;  /* 0x10023d138 */
    *(uint64_t *)(frame + 0x23f8) = 0x101a2a2e0;  /* 0x10023d13c */
    *(uint64_t *)(frame + 0x2424) = 0x2729;  /* 0x10023d144 */
    *(uint64_t *)(frame + 0x2428) = 0x101a2a2e0;  /* 0x10023d150 */
    *(uint64_t *)(frame + 0x2418) = 0x101a2a2e0;  /* 0x10023d154 */
    *(uint64_t *)(frame + 0x4130) = 0x101a2a2e0;  /* 0x10023d158 */
    *(uint64_t *)(frame + 0x2478) = 0x101b4fb18;  /* 0x10023d15c */
    *(uint64_t *)(frame + 0x2448) = 0x101a2a2e0;  /* 0x10023d160 */
    *(uint64_t *)(frame + 0x2444) = 0x2723;  /* 0x10023d168 */
    *(uint64_t *)(frame + 0x2438) = 0x101a2a2e0;  /* 0x10023d16c */
    *(uint64_t *)(frame + 0x2468) = 0x101b4fb28;  /* 0x10023d178 */
    *(uint64_t *)(frame + 0x2458) = 0x101a2a2e0;  /* 0x10023d17c */
    *(uint64_t *)(frame + 0x2454) = 0x2720;  /* 0x10023d184 */
    *(uint64_t *)(frame + 0x2484) = 0x2f09;  /* 0x10023d190 */
    *(uint64_t *)(frame + 0x2488) = 0x101a2a2e0;  /* 0x10023d19c */
    *(uint64_t *)(frame + 0x24a8) = 0x101b4faf8;  /* 0x10023d1a0 */
    *(uint64_t *)(frame + 0x2498) = 0x101b4fb08;  /* 0x10023d1ac */
    *(uint64_t *)(frame + 0x4120) = 0x101a2a2e0;  /* 0x10023d1b8 */
    *(uint64_t *)(frame + 0x24d8) = 0x101b4fad8;  /* 0x10023d1bc */
    *(uint64_t *)(frame + 0x24c8) = 0x101b4fae8;  /* 0x10023d1c8 */
    *(uint64_t *)(frame + 0x24b8) = 0x101a2a2e0;  /* 0x10023d1cc */
    *(uint64_t *)(frame + 0x24f8) = 0x101b4fac8;  /* 0x10023d1d8 */
    *(uint64_t *)(frame + 0x24e8) = 0x101a2a2e0;  /* 0x10023d1dc */
    *(uint64_t *)(frame + 0x24e4) = 0x2f08;  /* 0x10023d1e4 */
    *(uint64_t *)(frame + 0x2508) = 0x101b4fab8;  /* 0x10023d1f0 */
    *(uint64_t *)(frame + 0x2518) = 0x101a2a2e0;  /* 0x10023d1fc */
    *(uint64_t *)(frame + 0x411c) = 0x2e3a;  /* 0x10023d200 */
    *(uint64_t *)(frame + 0x2548) = 0x101a2a2e0;  /* 0x10023d204 */
    *(uint64_t *)(frame + 0x2544) = 0x2efc;  /* 0x10023d208 */
    *(uint64_t *)(frame + 0x2538) = 0x101b4fa98;  /* 0x10023d214 */
    *(uint64_t *)(frame + 0x25a4) = 0x2ef6;  /* 0x10023d21c */
    *(uint64_t *)(frame + 0x2578) = 0x101a2a2e0;  /* 0x10023d228 */
    *(uint64_t *)(frame + 0x2574) = 0x2ef9;  /* 0x10023d22c */
    *(uint64_t *)(frame + 0x2598) = 0x101b4fa58;  /* 0x10023d238 */
    *(uint64_t *)(frame + 0x2588) = 0x101b4fa68;  /* 0x10023d244 */
    *(uint64_t *)(frame + 0x25c8) = 0x101b4fa38;  /* 0x10023d24c */
    *(uint64_t *)(frame + 0x25b8) = 0x101b4fa48;  /* 0x10023d258 */
    *(uint64_t *)(frame + 0x25a8) = 0x101a2a2e0;  /* 0x10023d25c */
    *(uint64_t *)(frame + 0x2694) = 0x2ee7;  /* 0x10023d260 */
    *(uint64_t *)(frame + 0x25e8) = 0x101a2a2e0;  /* 0x10023d26c */
    *(uint64_t *)(frame + 0x25e4) = 0x2ef3;  /* 0x10023d270 */
    *(uint64_t *)(frame + 0x25d8) = 0x101a2a2e0;  /* 0x10023d274 */
    *(uint64_t *)(frame + 0x2608) = 0x101b4fa18;  /* 0x10023d27c */
    *(uint64_t *)(frame + 0x25f8) = 0x101b4fa28;  /* 0x10023d288 */
    *(uint64_t *)(frame + 0x2654) = 0x2eeb;  /* 0x10023d290 */
    *(uint64_t *)(frame + 0x2624) = 0x2eee;  /* 0x10023d29c */
    *(uint64_t *)(frame + 0x2618) = 0x101a2a2e0;  /* 0x10023d2a0 */
    *(uint64_t *)(frame + 0x2614) = 0x2eef;  /* 0x10023d2a4 */
    *(uint64_t *)(frame + 0x4110) = 0x101a2a2e0;  /* 0x10023d2a8 */
    *(uint64_t *)(frame + 0x2648) = 0x101b4f9f8;  /* 0x10023d2ac */
    *(uint64_t *)(frame + 0x2638) = 0x101b4fa08;  /* 0x10023d2b8 */
    *(uint64_t *)(frame + 0x2628) = 0x101a2a2e0;  /* 0x10023d2bc */
    *(uint64_t *)(frame + 0x2688) = 0x101b4f9d8;  /* 0x10023d2c8 */
    *(uint64_t *)(frame + 0x2668) = 0x101a2a2e0;  /* 0x10023d2cc */
    *(uint64_t *)(frame + 0x2664) = 0x2eee;  /* 0x10023d2d0 */
    *(uint64_t *)(frame + 0x2658) = 0x101a2a2e0;  /* 0x10023d2d4 */
    *(uint64_t *)(frame + 0x2678) = 0x101b4f9e8;  /* 0x10023d2e0 */
    *(uint64_t *)(frame + 0x2698) = 0x101a2a2e0;  /* 0x10023d2ec */
    *(uint64_t *)(frame + 0x26d8) = 0x101a2a2e0;  /* 0x10023d2f4 */
    *(uint64_t *)(frame + 0x26d4) = 0x2ee3;  /* 0x10023d2fc */
    *(uint64_t *)(frame + 0x26a8) = 0x101a2a2e0;  /* 0x10023d300 */
    *(uint64_t *)(frame + 0x26a4) = 0x2eee;  /* 0x10023d304 */
    *(uint64_t *)(frame + 0x26c8) = 0x101b4f9b8;  /* 0x10023d310 */
    *(uint64_t *)(frame + 0x26b8) = 0x101b4f9c8;  /* 0x10023d31c */
    *(uint64_t *)(frame + 0x2714) = 0x2edf;  /* 0x10023d32c */
    *(uint64_t *)(frame + 0x26e8) = 0x101a2a2e0;  /* 0x10023d330 */
    *(uint64_t *)(frame + 0x26e4) = 0x2eef;  /* 0x10023d334 */
    *(uint64_t *)(frame + 0x2708) = 0x101b4f998;  /* 0x10023d340 */
    *(uint64_t *)(frame + 0x26f8) = 0x101b4f9a8;  /* 0x10023d34c */
    *(uint64_t *)(frame + 0x2728) = 0x101b4f978;  /* 0x10023d354 */
    *(uint64_t *)(frame + 0x2720) = 0x101b4f988;  /* 0x10023d360 */
    *(uint64_t *)(frame + 0x2718) = 0x101a2a2e0;  /* 0x10023d364 */
    *(uint64_t *)(frame + 0x2740) = 0x101b4f968;  /* 0x10023d370 */
    *(uint64_t *)(frame + 0x2738) = 0x101a2a2e0;  /* 0x10023d374 */
    *(uint64_t *)(frame + 0x2734) = 0x2edb;  /* 0x10023d37c */
    *(uint64_t *)(frame + 0x2760) = 0x101a2a2e0;  /* 0x10023d380 */
    *(uint64_t *)(frame + 0x275c) = 0x2ed8;  /* 0x10023d388 */
    *(uint64_t *)(frame + 0x2750) = 0x101b4f958;  /* 0x10023d394 */
    *(uint64_t *)(frame + 0x277c) = 0x2ed6;  /* 0x10023d3a4 */
    *(uint64_t *)(frame + 0x2770) = 0x101a2a2e0;  /* 0x10023d3a8 */
    *(uint64_t *)(frame + 0x276c) = 0x2eb1;  /* 0x10023d3ac */
    *(uint64_t *)(frame + 0x279c) = 0x2ed4;  /* 0x10023d3b4 */
    *(uint64_t *)(frame + 0x2790) = 0x101b4f948;  /* 0x10023d3c0 */
    *(uint64_t *)(frame + 0x2780) = 0x101a2a2e0;  /* 0x10023d3c4 */
    *(uint64_t *)(frame + 0x27b0) = 0x101b4f938;  /* 0x10023d3d0 */
    *(uint64_t *)(frame + 0x27a0) = 0x101a2a2e0;  /* 0x10023d3dc */
    *(uint64_t *)(frame + 0x27cc) = 0x2ed1;  /* 0x10023d3e8 */
    *(uint64_t *)(frame + 0x2820) = 0x101b4f8d8;  /* 0x10023d3f8 */
    *(uint64_t *)(frame + 0x2810) = 0x101b4f8e8;  /* 0x10023d3fc */
    *(uint64_t *)(frame + 0x27e0) = 0x101b4f918;  /* 0x10023d408 */
    *(uint64_t *)(frame + 0x27d0) = 0x101a2a2e0;  /* 0x10023d40c */
    *(uint64_t *)(frame + 0x2800) = 0x101b4f8f8;  /* 0x10023d418 */
    *(uint64_t *)(frame + 0x27f0) = 0x101b4f908;  /* 0x10023d424 */
    *(uint64_t *)(frame + 0x2860) = 0x101a2a2e0;  /* 0x10023d428 */
    *(uint64_t *)(frame + 0x285c) = 0x2ec6;  /* 0x10023d430 */
    *(uint64_t *)(frame + 0x2830) = 0x101a2a2e0;  /* 0x10023d434 */
    *(uint64_t *)(frame + 0x282c) = 0x2eca;  /* 0x10023d43c */
    *(uint64_t *)(frame + 0x2850) = 0x101b4f8b8;  /* 0x10023d448 */
    *(uint64_t *)(frame + 0x2840) = 0x101b4f8c8;  /* 0x10023d454 */
    *(uint64_t *)(frame + 0x40e0) = 0x101a2a2e0;  /* 0x10023d458 */
    *(uint64_t *)(frame + 0x289c) = 0x2ec2;  /* 0x10023d460 */
    *(uint64_t *)(frame + 0x2870) = 0x101a2a2e0;  /* 0x10023d464 */
    *(uint64_t *)(frame + 0x286c) = 0x2ec5;  /* 0x10023d46c */
    *(uint64_t *)(frame + 0x2890) = 0x101b4f898;  /* 0x10023d478 */
    *(uint64_t *)(frame + 0x2880) = 0x101b4f8a8;  /* 0x10023d484 */
    *(uint64_t *)(frame + 0x28fc) = 0x2ebb;  /* 0x10023d48c */
    *(uint64_t *)(frame + 0x28b0) = 0x101b4f888;  /* 0x10023d498 */
    *(uint64_t *)(frame + 0x28a0) = 0x101a2a2e0;  /* 0x10023d49c */
    *(uint64_t *)(frame + 0x28d0) = 0x101b4f868;  /* 0x10023d4a8 */
    *(uint64_t *)(frame + 0x28c0) = 0x101b4f878;  /* 0x10023d4b4 */
    *(uint64_t *)(frame + 0x28f0) = 0x101b4f848;  /* 0x10023d4c0 */
    *(uint64_t *)(frame + 0x28e0) = 0x101b4f858;  /* 0x10023d4cc */
    *(uint64_t *)(frame + 0x2940) = 0x101b4f808;  /* 0x10023d4d4 */
    *(uint64_t *)(frame + 0x2910) = 0x101b4f838;  /* 0x10023d4e0 */
    *(uint64_t *)(frame + 0x2900) = 0x101a2a2e0;  /* 0x10023d4e4 */
    *(uint64_t *)(frame + 0x2930) = 0x101b4f818;  /* 0x10023d4f0 */
    *(uint64_t *)(frame + 0x2920) = 0x101b4f828;  /* 0x10023d4fc */
    *(uint64_t *)(frame + 0x2960) = 0x101b4f7f8;  /* 0x10023d508 */
    *(uint64_t *)(frame + 0x2950) = 0x101a2a2e0;  /* 0x10023d50c */
    *(uint64_t *)(frame + 0x294c) = 0x2eb4;  /* 0x10023d514 */
    *(uint64_t *)(frame + 0x297c) = 0x2eb1;  /* 0x10023d520 */
    *(uint64_t *)(frame + 0x2970) = 0x101b4f7e8;  /* 0x10023d52c */
    *(uint64_t *)(frame + 0x35ac) = 0x2ddb;  /* 0x10023d530 */
    *(uint64_t *)(frame + 0x29a0) = 0x101b4f7c8;  /* 0x10023d534 */
    *(uint64_t *)(frame + 0x2990) = 0x101b4f7d8;  /* 0x10023d540 */
    *(uint64_t *)(frame + 0x2980) = 0x101a2a2e0;  /* 0x10023d544 */
    *(uint64_t *)(frame + 0x35a0) = 0x101b4efa8;  /* 0x10023d550 */
    *(uint64_t *)(frame + 0x29b0) = 0x101a2a2e0;  /* 0x10023d554 */
    *(uint64_t *)(frame + 0x29ac) = 0x2eae;  /* 0x10023d55c */
    *(uint64_t *)(frame + 0x35bc) = 0x2dda;  /* 0x10023d570 */
    *(uint64_t *)(frame + 0x35b0) = 0x101a2a2e0;  /* 0x10023d574 */
    *(uint64_t *)(frame + 0x40dc) = 0x2e37;  /* 0x10023d578 */
    *(uint64_t *)(frame + 0x3600) = 0x101b4ef68;  /* 0x10023d57c */
    *(uint64_t *)(frame + 0x35d0) = 0x101b4ef98;  /* 0x10023d588 */
    *(uint64_t *)(frame + 0x35c0) = 0x101a2a2e0;  /* 0x10023d58c */
    *(uint64_t *)(frame + 0x35f0) = 0x101b4ef78;  /* 0x10023d598 */
    *(uint64_t *)(frame + 0x35e0) = 0x101b4ef88;  /* 0x10023d5a4 */
    *(uint64_t *)(frame + 0x3640) = 0x101b4ef38;  /* 0x10023d5b0 */
    *(uint64_t *)(frame + 0x3610) = 0x101a2a2e0;  /* 0x10023d5b4 */
    *(uint64_t *)(frame + 0x360c) = 0x2dd3;  /* 0x10023d5bc */
    *(uint64_t *)(frame + 0x3630) = 0x101b4ef48;  /* 0x10023d5c8 */
    *(uint64_t *)(frame + 0x3620) = 0x101b4ef58;  /* 0x10023d5d4 */
    *(uint64_t *)(frame + 0x365c) = 0x2dcd;  /* 0x10023d5e0 */
    *(uint64_t *)(frame + 0x3650) = 0x101b4ef28;  /* 0x10023d5ec */
    *(uint64_t *)(frame + 0x36ac) = 0x2dc6;  /* 0x10023d5f0 */
    *(uint64_t *)(frame + 0x36a0) = 0x101b4eee8;  /* 0x10023d5f4 */
    *(uint64_t *)(frame + 0x3670) = 0x101b4ef18;  /* 0x10023d600 */
    *(uint64_t *)(frame + 0x3660) = 0x101a2a2e0;  /* 0x10023d604 */
    *(uint64_t *)(frame + 0x3690) = 0x101b4eef8;  /* 0x10023d610 */
    *(uint64_t *)(frame + 0x3680) = 0x101b4ef08;  /* 0x10023d61c */
    *(uint64_t *)(frame + 0x36bc) = 0x2dc5;  /* 0x10023d630 */
    *(uint64_t *)(frame + 0x36b0) = 0x101a2a2e0;  /* 0x10023d634 */
    *(uint64_t *)(frame + 0x36e0) = 0x101b4eec8;  /* 0x10023d63c */
    *(uint64_t *)(frame + 0x36d0) = 0x101b4eed8;  /* 0x10023d648 */
    *(uint64_t *)(frame + 0x36c0) = 0x101a2a2e0;  /* 0x10023d64c */
    *(uint64_t *)(frame + 0x3700) = 0x101b4eeb8;  /* 0x10023d658 */
    *(uint64_t *)(frame + 0x36f0) = 0x101a2a2e0;  /* 0x10023d65c */
    *(uint64_t *)(frame + 0x36ec) = 0x2dc1;  /* 0x10023d664 */
    *(uint64_t *)(frame + 0x374c) = 0x2dba;  /* 0x10023d670 */
    *(uint64_t *)(frame + 0x3720) = 0x101a2a2e0;  /* 0x10023d674 */
    *(uint64_t *)(frame + 0x371c) = 0x2dbe;  /* 0x10023d67c */
    *(uint64_t *)(frame + 0x3740) = 0x101b4ee88;  /* 0x10023d688 */
    *(uint64_t *)(frame + 0x3730) = 0x101b4ee98;  /* 0x10023d694 */
    *(uint64_t *)(frame + 0x3760) = 0x101b4ee78;  /* 0x10023d6a8 */
    *(uint64_t *)(frame + 0x3750) = 0x101a2a2e0;  /* 0x10023d6ac */
    *(uint64_t *)(frame + 0x377c) = 0x2e20;  /* 0x10023d6b8 */
    *(uint64_t *)(frame + 0x37d0) = 0x101b4ee28;  /* 0x10023d6c8 */
    *(uint64_t *)(frame + 0x37a0) = 0x101b4ee48;  /* 0x10023d6cc */
    *(uint64_t *)(frame + 0x3790) = 0x101b4ee58;  /* 0x10023d6d8 */
    *(uint64_t *)(frame + 0x3780) = 0x101a2a2e0;  /* 0x10023d6dc */
    *(uint64_t *)(frame + 0x37c0) = 0x101b4ee38;  /* 0x10023d6e8 */
    *(uint64_t *)(frame + 0x37b0) = 0x101a2a2e0;  /* 0x10023d6ec */
    *(uint64_t *)(frame + 0x37ac) = 0x2db4;  /* 0x10023d6f4 */
    *(uint64_t *)(frame + 0x37ec) = 0x2e20;  /* 0x10023d700 */
    *(uint64_t *)(frame + 0x37e0) = 0x101a2a2e0;  /* 0x10023d704 */
    *(uint64_t *)(frame + 0x37dc) = 0x2db1;  /* 0x10023d70c */
    *(uint64_t *)(frame + 0x3810) = 0x101b4ee08;  /* 0x10023d714 */
    *(uint64_t *)(frame + 0x3800) = 0x101b4ee18;  /* 0x10023d720 */
    *(uint64_t *)(frame + 0x37f0) = 0x101a2a2e0;  /* 0x10023d724 */
    *(uint64_t *)(frame + 0x387c) = 0x2da7;  /* 0x10023d72c */
    *(uint64_t *)(frame + 0x382c) = 0x2e23;  /* 0x10023d730 */
    *(uint64_t *)(frame + 0x3820) = 0x101a2a2e0;  /* 0x10023d734 */
    *(uint64_t *)(frame + 0x381c) = 0x2dad;  /* 0x10023d73c */
    *(uint64_t *)(frame + 0x3870) = 0x101b4ede8;  /* 0x10023d748 */
    *(uint64_t *)(frame + 0x3840) = 0x101a2a2e0;  /* 0x10023d74c */
    *(uint64_t *)(frame + 0x383c) = 0x2dab;  /* 0x10023d750 */
    *(uint64_t *)(frame + 0x3830) = 0x101a2a2e0;  /* 0x10023d754 */
    *(uint64_t *)(frame + 0x3860) = 0x101b4edf8;  /* 0x10023d760 */
    *(uint64_t *)(frame + 0x3850) = 0x101a2a2e0;  /* 0x10023d764 */
    *(uint64_t *)(frame + 0x384c) = 0x2daa;  /* 0x10023d76c */
    *(uint64_t *)(frame + 0x38c0) = 0x101a2a2e0;  /* 0x10023d770 */
    *(uint64_t *)(frame + 0x388c) = 0x2dab;  /* 0x10023d780 */
    *(uint64_t *)(frame + 0x3880) = 0x101a2a2e0;  /* 0x10023d784 */
    *(uint64_t *)(frame + 0x38bc) = 0x2da3;  /* 0x10023d788 */
    *(uint64_t *)(frame + 0x38a0) = 0x101b4edd8;  /* 0x10023d798 */
    *(uint64_t *)(frame + 0x3890) = 0x101a2a2e0;  /* 0x10023d79c */
    *(uint64_t *)(frame + 0x40d0) = 0x101a2a2e0;  /* 0x10023d7a0 */
    *(uint64_t *)(frame + 0x3900) = 0x101a2a2e0;  /* 0x10023d7a4 */
    *(uint64_t *)(frame + 0x38fc) = 0x2d9f;  /* 0x10023d7ac */
    *(uint64_t *)(frame + 0x38d0) = 0x101a2a2e0;  /* 0x10023d7b0 */
    *(uint64_t *)(frame + 0x38cc) = 0x2e23;  /* 0x10023d7b4 */
    *(uint64_t *)(frame + 0x38f0) = 0x101b4eda8;  /* 0x10023d7c0 */
    *(uint64_t *)(frame + 0x38e0) = 0x101b4edb8;  /* 0x10023d7cc */
    *(uint64_t *)(frame + 0x393c) = 0x2d9b;  /* 0x10023d7d8 */
    *(uint64_t *)(frame + 0x3910) = 0x101a2a2e0;  /* 0x10023d7dc */
    *(uint64_t *)(frame + 0x390c) = 0x2e24;  /* 0x10023d7e4 */
    *(uint64_t *)(frame + 0x394c) = 0x2e2a;  /* 0x10023d810 */
    *(uint64_t *)(frame + 0x3940) = 0x101a2a2e0;  /* 0x10023d814 */
    *(uint64_t *)(frame + 0x3950) = 0x101a2a2e0;  /* 0x10023d82c */
    *(uint64_t *)(frame + 0x3980) = 0x101a2a2e0;  /* 0x10023d83c */
    *(uint64_t *)(frame + 0x397c) = 0x2d97;  /* 0x10023d844 */
    *(uint64_t *)(frame + 0x39a0) = 0x101a2a2e0;  /* 0x10023d854 */
    *(uint64_t *)(frame + 0x399c) = 0x2d95;  /* 0x10023d85c */
    *(uint64_t *)(frame + 0x39fc) = 0x2d8d;  /* 0x10023d880 */
    *(uint64_t *)(frame + 0x39f0) = 0x101a2a2e0;  /* 0x10023d884 */
    *(uint64_t *)(frame + 0x39ec) = 0x2d8f;  /* 0x10023d88c */
    *(uint64_t *)(frame + 0x3a00) = 0x101a2a2e0;  /* 0x10023d8a4 */
    *(uint64_t *)(frame + 0x40cc) = 0x2d19;  /* 0x10023d8a8 */
    *(uint64_t *)(frame + 0x3a2c) = 0x2d8a;  /* 0x10023d8b0 */
    *(uint64_t *)(frame + 0x3aa0) = 0x101b4ec98;  /* 0x10023d8c0 */
    *(uint64_t *)(frame + 0x3a40) = 0x101b4ece8;  /* 0x10023d8d0 */
    *(uint64_t *)(frame + 0x3a30) = 0x101a2a2e0;  /* 0x10023d8d4 */
    *(uint64_t *)(frame + 0x3a60) = 0x101b4ecc8;  /* 0x10023d8e0 */
    *(uint64_t *)(frame + 0x3a50) = 0x101b4ecd8;  /* 0x10023d8ec */
    *(uint64_t *)(frame + 0x3a90) = 0x101b4eca8;  /* 0x10023d8f8 */
    *(uint64_t *)(frame + 0x3a80) = 0x101a2a2e0;  /* 0x10023d8fc */
    *(uint64_t *)(frame + 0x3a7c) = 0x2d84;  /* 0x10023d904 */
    *(uint64_t *)(frame + 0x40c0) = 0x101a2a2e0;  /* 0x10023d908 */
    *(uint64_t *)(frame + 0x3afc) = 0x2d7a;  /* 0x10023d910 */
    *(uint64_t *)(frame + 0x3ab0) = 0x101a2a2e0;  /* 0x10023d914 */
    *(uint64_t *)(frame + 0x3aac) = 0x2d80;  /* 0x10023d91c */
    *(uint64_t *)(frame + 0x3ad0) = 0x101b4ec78;  /* 0x10023d928 */
    *(uint64_t *)(frame + 0x3ac0) = 0x101b4ec88;  /* 0x10023d934 */
    *(uint64_t *)(frame + 0x3af0) = 0x101b4ec58;  /* 0x10023d940 */
    *(uint64_t *)(frame + 0x3ae0) = 0x101b4ec68;  /* 0x10023d94c */
    *(uint64_t *)(frame + 0x3b10) = 0x101b4ec48;  /* 0x10023d960 */
    *(uint64_t *)(frame + 0x3b00) = 0x101a2a2e0;  /* 0x10023d964 */
    *(uint64_t *)(frame + 0x40bc) = 0x2d21;  /* 0x10023d968 */
    *(uint64_t *)(frame + 0x3b3c) = 0x2d75;  /* 0x10023d970 */
    *(uint64_t *)(frame + 0x3b30) = 0x101a2a2e0;  /* 0x10023d974 */
    *(uint64_t *)(frame + 0x3b2c) = 0x2d77;  /* 0x10023d97c */
    *(uint64_t *)(frame + 0x40b0) = 0x101a2a2e0;  /* 0x10023d980 */
    *(uint64_t *)(frame + 0x3b60) = 0x101b4ec18;  /* 0x10023d984 */
    *(uint64_t *)(frame + 0x3b50) = 0x101b4ec28;  /* 0x10023d990 */
    *(uint64_t *)(frame + 0x3b40) = 0x101a2a2e0;  /* 0x10023d994 */
    *(uint64_t *)(frame + 0x3b90) = 0x101b4ebf8;  /* 0x10023d998 */
    *(uint64_t *)(frame + 0x3b80) = 0x101b4ec08;  /* 0x10023d9a4 */
    *(uint64_t *)(frame + 0x3b70) = 0x101a2a2e0;  /* 0x10023d9a8 */
    *(uint64_t *)(frame + 0x3b6c) = 0x2e2a;  /* 0x10023d9ac */
    *(uint64_t *)(frame + 0x3ba0) = 0x101a2a2e0;  /* 0x10023d9bc */
    *(uint64_t *)(frame + 0x3b9c) = 0x2d6e;  /* 0x10023d9c4 */
    *(uint64_t *)(frame + 0x3bd0) = 0x101b4ebd8;  /* 0x10023d9c8 */
    *(uint64_t *)(frame + 0x3bc0) = 0x101b4ebe8;  /* 0x10023d9d4 */
    *(uint64_t *)(frame + 0x3bb0) = 0x101a2a2e0;  /* 0x10023d9d8 */
    *(uint64_t *)(frame + 0x3bac) = 0x2e30;  /* 0x10023d9dc */
    *(uint64_t *)(frame + 0x3be0) = 0x101a2a2e0;  /* 0x10023d9ec */
    *(uint64_t *)(frame + 0x3bdc) = 0x2d6a;  /* 0x10023d9f4 */
    *(uint64_t *)(frame + 0x40ac) = 0x2d1b;  /* 0x10023da10 */
    *(uint64_t *)(frame + 0x3c1c) = 0x2d66;  /* 0x10023da18 */
    *(uint64_t *)(frame + 0x3c10) = 0x101b4eba8;  /* 0x10023da24 */
    *(uint64_t *)(frame + 0x3c90) = 0x101b4eb48;  /* 0x10023da28 */
    *(uint64_t *)(frame + 0x3c60) = 0x101b4eb68;  /* 0x10023da2c */
    *(uint64_t *)(frame + 0x3c30) = 0x101b4eb98;  /* 0x10023da38 */
    *(uint64_t *)(frame + 0x3c20) = 0x101a2a2e0;  /* 0x10023da3c */
    *(uint64_t *)(frame + 0x3c50) = 0x101b4eb78;  /* 0x10023da48 */
    *(uint64_t *)(frame + 0x3c40) = 0x101b4eb88;  /* 0x10023da54 */
    *(uint64_t *)(frame + 0x3c80) = 0x101b4eb58;  /* 0x10023da60 */
    *(uint64_t *)(frame + 0x3c70) = 0x101a2a2e0;  /* 0x10023da64 */
    *(uint64_t *)(frame + 0x3c6c) = 0x2d60;  /* 0x10023da6c */
    *(uint64_t *)(frame + 0x40a0) = 0x101b4e948;  /* 0x10023da70 */
    *(uint64_t *)(frame + 0x3ca0) = 0x101a2a2e0;  /* 0x10023da80 */
    *(uint64_t *)(frame + 0x3c9c) = 0x2e30;  /* 0x10023da84 */
    *(uint64_t *)(frame + 0x3cd0) = 0x101b4eb28;  /* 0x10023da88 */
    *(uint64_t *)(frame + 0x3cc0) = 0x101b4eb38;  /* 0x10023da94 */
    *(uint64_t *)(frame + 0x3cb0) = 0x101a2a2e0;  /* 0x10023da98 */
    *(uint64_t *)(frame + 0x3cac) = 0x2d5b;  /* 0x10023da9c */
    *(uint64_t *)(frame + 0x3ce0) = 0x101a2a2e0;  /* 0x10023dab0 */
    *(uint64_t *)(frame + 0x3cdc) = 0x2d58;  /* 0x10023dab4 */
    *(uint64_t *)(frame + 0x3d10) = 0x101b4eb08;  /* 0x10023dab8 */
    *(uint64_t *)(frame + 0x3d00) = 0x101b4eb18;  /* 0x10023dac4 */
    *(uint64_t *)(frame + 0x3cf0) = 0x101a2a2e0;  /* 0x10023dac8 */
    *(uint64_t *)(frame + 0x3cec) = 0x2d57;  /* 0x10023dacc */
    *(uint64_t *)(frame + 0x3d30) = 0x101a2a2e0;  /* 0x10023dad0 */
    *(uint64_t *)(frame + 0x3d2c) = 0x2d53;  /* 0x10023dad8 */
    *(uint64_t *)(frame + 0x3d20) = 0x101a2a2e0;  /* 0x10023dadc */
    *(uint64_t *)(frame + 0x3d1c) = 0x2d54;  /* 0x10023dae4 */
    *(uint64_t *)(frame + 0x4090) = 0x101b4e958;  /* 0x10023dae8 */
    *(uint64_t *)(frame + 0x3d70) = 0x101a2a2e0;  /* 0x10023daec */
    *(uint64_t *)(frame + 0x3d6c) = 0x2d4f;  /* 0x10023daf4 */
    *(uint64_t *)(frame + 0x3d40) = 0x101a2a2e0;  /* 0x10023daf8 */
    *(uint64_t *)(frame + 0x3d3c) = 0x2d57;  /* 0x10023dafc */
    *(uint64_t *)(frame + 0x3d60) = 0x101b4eae8;  /* 0x10023db08 */
    *(uint64_t *)(frame + 0x3d50) = 0x101b4eaf8;  /* 0x10023db14 */
    *(uint64_t *)(frame + 0x3d90) = 0x101b4ead8;  /* 0x10023db24 */
    *(uint64_t *)(frame + 0x3d80) = 0x101a2a2e0;  /* 0x10023db28 */
    *(uint64_t *)(frame + 0x3d7c) = 0x2d58;  /* 0x10023db2c */
    *(uint64_t *)(frame + 0x3db0) = 0x101a2a2e0;  /* 0x10023db30 */
    *(uint64_t *)(frame + 0x3dac) = 0x2d4b;  /* 0x10023db38 */
    *(uint64_t *)(frame + 0x3da0) = 0x101b4eac8;  /* 0x10023db44 */
    *(uint64_t *)(frame + 0x3de0) = 0x101b4eaa8;  /* 0x10023db48 */
    *(uint64_t *)(frame + 0x3dd0) = 0x101b4eab8;  /* 0x10023db54 */
    *(uint64_t *)(frame + 0x3dc0) = 0x101a2a2e0;  /* 0x10023db58 */
    *(uint64_t *)(frame + 0x3dbc) = 0x2d5b;  /* 0x10023db5c */
    *(uint64_t *)(frame + 0x3dfc) = 0x2e30;  /* 0x10023db68 */
    *(uint64_t *)(frame + 0x3df0) = 0x101a2a2e0;  /* 0x10023db6c */
    *(uint64_t *)(frame + 0x3dec) = 0x2d47;  /* 0x10023db74 */
    *(uint64_t *)(frame + 0x3e20) = 0x101b4ea88;  /* 0x10023db7c */
    *(uint64_t *)(frame + 0x3e10) = 0x101b4ea98;  /* 0x10023db88 */
    *(uint64_t *)(frame + 0x3e00) = 0x101a2a2e0;  /* 0x10023db8c */
    *(uint64_t *)(frame + 0x3eac) = 0x2d3b;  /* 0x10023db94 */
    *(uint64_t *)(frame + 0x3e3c) = 0x2e33;  /* 0x10023db98 */
    *(uint64_t *)(frame + 0x3e30) = 0x101a2a2e0;  /* 0x10023db9c */
    *(uint64_t *)(frame + 0x3e2c) = 0x2d43;  /* 0x10023dba4 */
    *(uint64_t *)(frame + 0x3e4c) = 0x2d41;  /* 0x10023dbb8 */
    *(uint64_t *)(frame + 0x3e40) = 0x101a2a2e0;  /* 0x10023dbbc */
    *(uint64_t *)(frame + 0x3ea0) = 0x101b4ea48;  /* 0x10023dbc0 */
    *(uint64_t *)(frame + 0x3e70) = 0x101b4ea68;  /* 0x10023dbc4 */
    *(uint64_t *)(frame + 0x3e60) = 0x101b4ea78;  /* 0x10023dbd0 */
    *(uint64_t *)(frame + 0x3e50) = 0x101a2a2e0;  /* 0x10023dbd4 */
    *(uint64_t *)(frame + 0x3e90) = 0x101b4ea58;  /* 0x10023dbe0 */
    *(uint64_t *)(frame + 0x3e80) = 0x101a2a2e0;  /* 0x10023dbe4 */
    *(uint64_t *)(frame + 0x3e7c) = 0x2d3e;  /* 0x10023dbec */
    *(uint64_t *)(frame + 0x3ef0) = 0x101a2a2e0;  /* 0x10023dbf0 */
    *(uint64_t *)(frame + 0x3ebc) = 0x2d41;  /* 0x10023dc00 */
    *(uint64_t *)(frame + 0x3eb0) = 0x101a2a2e0;  /* 0x10023dc04 */
    *(uint64_t *)(frame + 0x3eec) = 0x2d37;  /* 0x10023dc08 */
    *(uint64_t *)(frame + 0x3ee0) = 0x101b4ea28;  /* 0x10023dc0c */
    *(uint64_t *)(frame + 0x3ed0) = 0x101b4ea38;  /* 0x10023dc18 */
    *(uint64_t *)(frame + 0x3ec0) = 0x101a2a2e0;  /* 0x10023dc1c */
    *(uint64_t *)(frame + 0x4080) = 0x101a2a2e0;  /* 0x10023dc20 */
    *(uint64_t *)(frame + 0x3f30) = 0x101a2a2e0;  /* 0x10023dc24 */
    *(uint64_t *)(frame + 0x3f2c) = 0x2d33;  /* 0x10023dc2c */
    *(uint64_t *)(frame + 0x3f00) = 0x101a2a2e0;  /* 0x10023dc30 */
    *(uint64_t *)(frame + 0x3efc) = 0x2e33;  /* 0x10023dc34 */
    *(uint64_t *)(frame + 0x3f20) = 0x101b4ea08;  /* 0x10023dc40 */
    *(uint64_t *)(frame + 0x3f10) = 0x101b4ea18;  /* 0x10023dc4c */
    *(uint64_t *)(frame + 0x3f40) = 0x101a2a2e0;  /* 0x10023dc60 */
    *(uint64_t *)(frame + 0x3f3c) = 0x2e34;  /* 0x10023dc64 */
    *(uint64_t *)(frame + 0x3f60) = 0x101b4e9e8;  /* 0x10023dc70 */
    *(uint64_t *)(frame + 0x3f50) = 0x101b4e9f8;  /* 0x10023dc7c */
    *(uint64_t *)(frame + 0x3f90) = 0x101b4e9c8;  /* 0x10023dc80 */
    *(uint64_t *)(frame + 0x3f80) = 0x101b4e9d8;  /* 0x10023dc8c */
    *(uint64_t *)(frame + 0x3f70) = 0x101a2a2e0;  /* 0x10023dc90 */
    *(uint64_t *)(frame + 0x3f6c) = 0x2d2f;  /* 0x10023dc94 */
    *(uint64_t *)(frame + 0x3fb0) = 0x101a2a2e0;  /* 0x10023dc98 */
    *(uint64_t *)(frame + 0x3fac) = 0x2d2b;  /* 0x10023dca0 */
    *(uint64_t *)(frame + 0x3fa0) = 0x101a2a2e0;  /* 0x10023dca4 */
    *(uint64_t *)(frame + 0x3f9c) = 0x2d2c;  /* 0x10023dcac */
    *(uint64_t *)(frame + 0x3fd0) = 0x101b4e9b8;  /* 0x10023dcbc */
    *(uint64_t *)(frame + 0x3fc0) = 0x101a2a2e0;  /* 0x10023dcc0 */
    *(uint64_t *)(frame + 0x3fbc) = 0x2d2f;  /* 0x10023dcc4 */
    *(uint64_t *)(frame + 0x3ff0) = 0x101a2a2e0;  /* 0x10023dcc8 */
    *(uint64_t *)(frame + 0x3fec) = 0x2d27;  /* 0x10023dcd0 */
    *(uint64_t *)(frame + 0x3fe0) = 0x101b4e9a8;  /* 0x10023dcdc */
    *(uint64_t *)(frame + 0x4020) = 0x101b4e988;  /* 0x10023dce0 */
    *(uint64_t *)(frame + 0x4010) = 0x101b4e998;  /* 0x10023dcec */
    *(uint64_t *)(frame + 0x4000) = 0x101a2a2e0;  /* 0x10023dcf0 */
    *(uint64_t *)(frame + 0x3ffc) = 0x2e34;  /* 0x10023dcf8 */
    *(uint64_t *)(frame + 0x407c) = 0x2d1e;  /* 0x10023dd00 */
    *(uint64_t *)(frame + 0x4040) = 0x101a2a2e0;  /* 0x10023dd04 */
    *(uint64_t *)(frame + 0x403c) = 0x2e37;  /* 0x10023dd0c */
    *(uint64_t *)(frame + 0x4030) = 0x101a2a2e0;  /* 0x10023dd10 */
    *(uint64_t *)(frame + 0x402c) = 0x2d23;  /* 0x10023dd1c */
    *(uint64_t *)(frame + 0x4050) = 0x101a2a2e0;  /* 0x10023dd30 */
    *(uint64_t *)(frame + 0x404c) = 0x2d21;  /* 0x10023dd38 */
    *(uint64_t *)(frame + 0x4070) = 0x101b4e968;  /* 0x10023dd3c */
    *(uint64_t *)(frame + 0x4060) = 0x101b4e978;  /* 0x10023dd40 */
    *(uint64_t *)(frame + 0x3590) = 0x101b4efb8;  /* 0x10023dd54 */
    *(uint64_t *)(frame + 0x3580) = 0x101b4efc8;  /* 0x10023dd58 */
    *(uint64_t *)(frame + 0x3560) = 0x101b4efe8;  /* 0x10023dd6c */
    *(uint64_t *)(frame + 0x3550) = 0x101b4eff8;  /* 0x10023dd70 */
    *(uint64_t *)(frame + 0x3540) = 0x101a2a2e0;  /* 0x10023dd74 */
    *(uint64_t *)(frame + 0x353c) = 0x2de5;  /* 0x10023dd84 */
    *(uint64_t *)(frame + 0x3530) = 0x101b4f008;  /* 0x10023dd88 */
    *(uint64_t *)(frame + 0x3520) = 0x101b4f018;  /* 0x10023dd9c */
    *(uint64_t *)(frame + 0x3510) = 0x101b4f028;  /* 0x10023dda0 */
    *(uint64_t *)(frame + 0x3500) = 0x101a2a2e0;  /* 0x10023dda4 */
    *(uint64_t *)(frame + 0x34fc) = 0x2de9;  /* 0x10023ddac */
    *(uint64_t *)(frame + 0x34f0) = 0x101a2a2e0;  /* 0x10023ddb0 */
    *(uint64_t *)(frame + 0x34ec) = 0x2e20;  /* 0x10023ddb4 */
    *(uint64_t *)(frame + 0x34e0) = 0x101a2a2e0;  /* 0x10023ddb8 */
    *(uint64_t *)(frame + 0x34dc) = 0x2deb;  /* 0x10023ddc0 */
    *(uint64_t *)(frame + 0x34d0) = 0x101a2a2e0;  /* 0x10023ddc4 */
    *(uint64_t *)(frame + 0x34cc) = 0x2e1c;  /* 0x10023ddcc */
    *(uint64_t *)(frame + 0x34c0) = 0x101b4f038;  /* 0x10023ddd8 */
    *(uint64_t *)(frame + 0x34b0) = 0x101b4f048;  /* 0x10023dde4 */
    *(uint64_t *)(frame + 0x34a0) = 0x101a2a2e0;  /* 0x10023dde8 */
    *(uint64_t *)(frame + 0x349c) = 0x2def;  /* 0x10023ddf0 */
    *(uint64_t *)(frame + 0x3490) = 0x101b4f058;  /* 0x10023ddfc */
    *(uint64_t *)(frame + 0x3480) = 0x101b4f068;  /* 0x10023de08 */
    *(uint64_t *)(frame + 0x3470) = 0x101a2a2e0;  /* 0x10023de0c */
    *(uint64_t *)(frame + 0x346c) = 0x2df2;  /* 0x10023de14 */
    *(uint64_t *)(frame + 0x3460) = 0x101b4f078;  /* 0x10023de20 */
    *(uint64_t *)(frame + 0x3450) = 0x101b4f088;  /* 0x10023de2c */
    *(uint64_t *)(frame + 0x3440) = 0x101a2a2e0;  /* 0x10023de30 */
    *(uint64_t *)(frame + 0x343c) = 0x2df6;  /* 0x10023de38 */
    *(uint64_t *)(frame + 0x3430) = 0x101b4f098;  /* 0x10023de44 */
    *(uint64_t *)(frame + 0x3420) = 0x101b4f0a8;  /* 0x10023de50 */
    *(uint64_t *)(frame + 0x3410) = 0x101b4f0b8;  /* 0x10023de5c */
    *(uint64_t *)(frame + 0x3400) = 0x101b4f0c8;  /* 0x10023de68 */
    *(uint64_t *)(frame + 0x33f0) = 0x101a2a2e0;  /* 0x10023de6c */
    *(uint64_t *)(frame + 0x33ec) = 0x2dfc;  /* 0x10023de74 */
    *(uint64_t *)(frame + 0x33e0) = 0x101b4f0d8;  /* 0x10023de80 */
    *(uint64_t *)(frame + 0x33d0) = 0x101b4f0e8;  /* 0x10023de8c */
    *(uint64_t *)(frame + 0x33c0) = 0x101a2a2e0;  /* 0x10023de90 */
    *(uint64_t *)(frame + 0x33bc) = 0x2dff;  /* 0x10023de98 */
    *(uint64_t *)(frame + 0x33b0) = 0x101b4f0f8;  /* 0x10023dea4 */
    *(uint64_t *)(frame + 0x33a0) = 0x101b4f108;  /* 0x10023deb0 */
    *(uint64_t *)(frame + 0x3390) = 0x101b4f118;  /* 0x10023debc */
    *(uint64_t *)(frame + 0x3380) = 0x101b4f128;  /* 0x10023dec8 */
    *(uint64_t *)(frame + 0x3370) = 0x101b4f138;  /* 0x10023ded4 */
    *(uint64_t *)(frame + 0x3360) = 0x101b4f148;  /* 0x10023dee0 */
    *(uint64_t *)(frame + 0x3350) = 0x101a2a2e0;  /* 0x10023dee4 */
    *(uint64_t *)(frame + 0x334c) = 0x2e08;  /* 0x10023deec */
    *(uint64_t *)(frame + 0x3340) = 0x101b4f158;  /* 0x10023def8 */
    *(uint64_t *)(frame + 0x3330) = 0x101b4f168;  /* 0x10023df04 */
    *(uint64_t *)(frame + 0x3320) = 0x101a2a2e0;  /* 0x10023df08 */
    *(uint64_t *)(frame + 0x331c) = 0x2e0b;  /* 0x10023df10 */
    *(uint64_t *)(frame + 0x3310) = 0x101b4f178;  /* 0x10023df1c */
    *(uint64_t *)(frame + 0x3300) = 0x101b4f188;  /* 0x10023df28 */
    *(uint64_t *)(frame + 0x32f0) = 0x101a2a2e0;  /* 0x10023df2c */
    *(uint64_t *)(frame + 0x32ec) = 0x2e19;  /* 0x10023df34 */
    *(uint64_t *)(frame + 0x32e0) = 0x101a2a2e0;  /* 0x10023df38 */
    *(uint64_t *)(frame + 0x32dc) = 0x2e0f;  /* 0x10023df40 */
    *(uint64_t *)(frame + 0x32d0) = 0x101b4f198;  /* 0x10023df4c */
    *(uint64_t *)(frame + 0x32c0) = 0x101b4f1a8;  /* 0x10023df58 */
    *(uint64_t *)(frame + 0x32b0) = 0x101a2a2e0;  /* 0x10023df5c */
    *(uint64_t *)(frame + 0x32ac) = 0x2e1c;  /* 0x10023df60 */
    *(uint64_t *)(frame + 0x32a0) = 0x101a2a2e0;  /* 0x10023df64 */
    *(uint64_t *)(frame + 0x329c) = 0x2e13;  /* 0x10023df6c */
    *(uint64_t *)(frame + 0x3290) = 0x101b4f1b8;  /* 0x10023df78 */
    *(uint64_t *)(frame + 0x3280) = 0x101b4f1c8;  /* 0x10023df84 */
    *(uint64_t *)(frame + 0x3270) = 0x101a2a2e0;  /* 0x10023df88 */
    *(uint64_t *)(frame + 0x326c) = 0x2e16;  /* 0x10023df90 */
    *(uint64_t *)(frame + 0x3260) = 0x101b4f1d8;  /* 0x10023df9c */
    *(uint64_t *)(frame + 0x3250) = 0x101b4f1e8;  /* 0x10023dfa8 */
    *(uint64_t *)(frame + 0x3240) = 0x101a2a2e0;  /* 0x10023dfac */
    *(uint64_t *)(frame + 0x323c) = 0x2e1c;  /* 0x10023dfb0 */
    *(uint64_t *)(frame + 0x3230) = 0x101b4f1f8;  /* 0x10023dfc4 */
    *(uint64_t *)(frame + 0x3220) = 0x101b4f208;  /* 0x10023dfc8 */
    *(uint64_t *)(frame + 0x3210) = 0x101a2a2e0;  /* 0x10023dfcc */
    *(uint64_t *)(frame + 0x320c) = 0x2e1f;  /* 0x10023dfdc */
    *(uint64_t *)(frame + 0x3200) = 0x101b4f218;  /* 0x10023dfe0 */
    *(uint64_t *)(frame + 0x31f0) = 0x101b4f228;  /* 0x10023dfec */
    *(uint64_t *)(frame + 0x31e0) = 0x101a2a2e0;  /* 0x10023dff0 */
    *(uint64_t *)(frame + 0x31dc) = 0x2e20;  /* 0x10023dff4 */
    *(uint64_t *)(frame + 0x31d0) = 0x101a2a2e0;  /* 0x10023dff8 */
    *(uint64_t *)(frame + 0x31cc) = 0x2e27;  /* 0x10023e000 */
    *(uint64_t *)(frame + 0x31c0) = 0x101b4f238;  /* 0x10023e00c */
    *(uint64_t *)(frame + 0x31b0) = 0x101b4f248;  /* 0x10023e018 */
    *(uint64_t *)(frame + 0x31a0) = 0x101a2a2e0;  /* 0x10023e01c */
    *(uint64_t *)(frame + 0x319c) = 0x2e23;  /* 0x10023e020 */
    *(uint64_t *)(frame + 0x3190) = 0x101a2a2e0;  /* 0x10023e024 */
    *(uint64_t *)(frame + 0x318c) = 0x2e24;  /* 0x10023e028 */
    *(uint64_t *)(frame + 0x3180) = 0x101b4f258;  /* 0x10023e03c */
    *(uint64_t *)(frame + 0x3170) = 0x101b4f268;  /* 0x10023e040 */
    *(uint64_t *)(frame + 0x3160) = 0x101a2a2e0;  /* 0x10023e044 */
    *(uint64_t *)(frame + 0x315c) = 0x2e2a;  /* 0x10023e048 */
    *(uint64_t *)(frame + 0x3150) = 0x101b4f278;  /* 0x10023e054 */
    *(uint64_t *)(frame + 0x3140) = 0x101b4f288;  /* 0x10023e060 */
    *(uint64_t *)(frame + 0x3130) = 0x101a2a2e0;  /* 0x10023e064 */
    *(uint64_t *)(frame + 0x312c) = 0x2e2d;  /* 0x10023e06c */
    *(uint64_t *)(frame + 0x3120) = 0x101b4f298;  /* 0x10023e078 */
    *(uint64_t *)(frame + 0x3110) = 0x101b4f2a8;  /* 0x10023e084 */
    *(uint64_t *)(frame + 0x3100) = 0x101a2a2e0;  /* 0x10023e088 */
    *(uint64_t *)(frame + 0x30fc) = 0x2e30;  /* 0x10023e08c */
    *(uint64_t *)(frame + 0x30f0) = 0x101b4f2b8;  /* 0x10023e098 */
    *(uint64_t *)(frame + 0x30e0) = 0x101b4f2c8;  /* 0x10023e0a4 */
    *(uint64_t *)(frame + 0x30d0) = 0x101a2a2e0;  /* 0x10023e0a8 */
    *(uint64_t *)(frame + 0x30cc) = 0x2e3b;  /* 0x10023e0b0 */
    *(uint64_t *)(frame + 0x30c0) = 0x101b4f2d8;  /* 0x10023e0bc */
    *(uint64_t *)(frame + 0x30b0) = 0x101b4f2e8;  /* 0x10023e0c8 */
    *(uint64_t *)(frame + 0x30a0) = 0x101a2a2e0;  /* 0x10023e0cc */
    *(uint64_t *)(frame + 0x309c) = 0x2e33;  /* 0x10023e0d0 */
    *(uint64_t *)(frame + 0x3090) = 0x101a2a2e0;  /* 0x10023e0d4 */
    *(uint64_t *)(frame + 0x308c) = 0x2e34;  /* 0x10023e0d8 */
    *(uint64_t *)(frame + 0x3080) = 0x101b4f2f8;  /* 0x10023e0e4 */
    *(uint64_t *)(frame + 0x3070) = 0x101b4f308;  /* 0x10023e0f0 */
    *(uint64_t *)(frame + 0x3060) = 0x101a2a2e0;  /* 0x10023e0f4 */
    *(uint64_t *)(frame + 0x305c) = 0x2e37;  /* 0x10023e0f8 */
    *(uint64_t *)(frame + 0x3050) = 0x101b4f318;  /* 0x10023e104 */
    *(uint64_t *)(frame + 0x3040) = 0x101b4f328;  /* 0x10023e110 */
    *(uint64_t *)(frame + 0x3030) = 0x101a2a2e0;  /* 0x10023e114 */
    *(uint64_t *)(frame + 0x302c) = 0x2e3a;  /* 0x10023e118 */
    *(uint64_t *)(frame + 0x3020) = 0x101a2a2e0;  /* 0x10023e11c */
    *(uint64_t *)(frame + 0x301c) = 0x2ef3;  /* 0x10023e120 */
    *(uint64_t *)(frame + 0x3010) = 0x101a2a2e0;  /* 0x10023e124 */
    *(uint64_t *)(frame + 0x300c) = 0x2e3d;  /* 0x10023e12c */
    *(uint64_t *)(frame + 0x3000) = 0x101b4f338;  /* 0x10023e138 */
    *(uint64_t *)(frame + 0x2ff0) = 0x101b4f348;  /* 0x10023e144 */
    *(uint64_t *)(frame + 0x2fe0) = 0x101b4f358;  /* 0x10023e150 */
    *(uint64_t *)(frame + 0x2fd0) = 0x101b4f368;  /* 0x10023e15c */
    *(uint64_t *)(frame + 0x2fc0) = 0x101b4f378;  /* 0x10023e168 */
    *(uint64_t *)(frame + 0x2fb0) = 0x101a2a2e0;  /* 0x10023e16c */
    *(uint64_t *)(frame + 0x2fac) = 0x2e43;  /* 0x10023e174 */
    *(uint64_t *)(frame + 0x2fa0) = 0x101b4f388;  /* 0x10023e180 */
    *(uint64_t *)(frame + 0x2f90) = 0x101b4f398;  /* 0x10023e18c */
    *(uint64_t *)(frame + 0x2f80) = 0x101b4f3a8;  /* 0x10023e198 */
    *(uint64_t *)(frame + 0x2f70) = 0x101b4f3b8;  /* 0x10023e1a4 */
    *(uint64_t *)(frame + 0x2f60) = 0x101a2a2e0;  /* 0x10023e1a8 */
    *(uint64_t *)(frame + 0x2f5c) = 0x2e49;  /* 0x10023e1b0 */
    *(uint64_t *)(frame + 0x2f50) = 0x101b4f3c8;  /* 0x10023e1bc */
    *(uint64_t *)(frame + 0x2f40) = 0x101b4f3d8;  /* 0x10023e1c8 */
    *(uint64_t *)(frame + 0x2f30) = 0x101a2a2e0;  /* 0x10023e1cc */
    *(uint64_t *)(frame + 0x2f2c) = 0x2e4c;  /* 0x10023e1d4 */
    *(uint64_t *)(frame + 0x2f20) = 0x101b4f3e8;  /* 0x10023e1e0 */
    *(uint64_t *)(frame + 0x2f10) = 0x101b4f3f8;  /* 0x10023e1ec */
    *(uint64_t *)(frame + 0x2f00) = 0x101b4f408;  /* 0x10023e1f8 */
    *(uint64_t *)(frame + 0x2ef0) = 0x101b4f418;  /* 0x10023e204 */
    *(uint64_t *)(frame + 0x2ee0) = 0x101a2a2e0;  /* 0x10023e208 */
    *(uint64_t *)(frame + 0x2edc) = 0x2e52;  /* 0x10023e210 */
    *(uint64_t *)(frame + 0x2ed0) = 0x101a2a2e0;  /* 0x10023e214 */
    *(uint64_t *)(frame + 0x2ecc) = 0x2e53;  /* 0x10023e21c */
    *(uint64_t *)(frame + 0x2ec0) = 0x101b4f428;  /* 0x10023e228 */
    *(uint64_t *)(frame + 0x2eb0) = 0x101b4f438;  /* 0x10023e234 */
    *(uint64_t *)(frame + 0x2ea0) = 0x101b4f448;  /* 0x10023e240 */
    *(uint64_t *)(frame + 0x2e90) = 0x101b4f458;  /* 0x10023e24c */
    *(uint64_t *)(frame + 0x2e80) = 0x101b4f468;  /* 0x10023e258 */
    *(uint64_t *)(frame + 0x2e70) = 0x101b4f478;  /* 0x10023e264 */
    *(uint64_t *)(frame + 0x2e60) = 0x101b4f488;  /* 0x10023e270 */
    *(uint64_t *)(frame + 0x2e50) = 0x101a2a2e0;  /* 0x10023e274 */
    *(uint64_t *)(frame + 0x2e4c) = 0x2e5d;  /* 0x10023e27c */
    *(uint64_t *)(frame + 0x2e40) = 0x101b4f498;  /* 0x10023e288 */
    *(uint64_t *)(frame + 0x2e30) = 0x101b4f4a8;  /* 0x10023e294 */
    *(uint64_t *)(frame + 0x2e20) = 0x101a2a2e0;  /* 0x10023e298 */
    *(uint64_t *)(frame + 0x2e1c) = 0x2e60;  /* 0x10023e2a0 */
    *(uint64_t *)(frame + 0x2e10) = 0x101b4f4b8;  /* 0x10023e2ac */
    *(uint64_t *)(frame + 0x2e00) = 0x101b4f4c8;  /* 0x10023e2b8 */
    *(uint64_t *)(frame + 0x2df0) = 0x101b4f4d8;  /* 0x10023e2c4 */
    *(uint64_t *)(frame + 0x2de0) = 0x101b4f4e8;  /* 0x10023e2d0 */
    *(uint64_t *)(frame + 0x2dd0) = 0x101b4f4f8;  /* 0x10023e2dc */
    *(uint64_t *)(frame + 0x2dc0) = 0x101a2a2e0;  /* 0x10023e2e0 */
    *(uint64_t *)(frame + 0x2dbc) = 0x2e66;  /* 0x10023e2e8 */
    *(uint64_t *)(frame + 0x2db0) = 0x101b4f508;  /* 0x10023e2f4 */
    *(uint64_t *)(frame + 0x2da0) = 0x101b4f518;  /* 0x10023e300 */
    *(uint64_t *)(frame + 0x2d90) = 0x101a2a2e0;  /* 0x10023e304 */
    *(uint64_t *)(frame + 0x2d8c) = 0x2e69;  /* 0x10023e30c */
    *(uint64_t *)(frame + 0x2d80) = 0x101b4f528;  /* 0x10023e318 */
    *(uint64_t *)(frame + 0x2d70) = 0x101b4f538;  /* 0x10023e324 */
    *(uint64_t *)(frame + 0x2d60) = 0x101b4f548;  /* 0x10023e330 */
    *(uint64_t *)(frame + 0x2d50) = 0x101b4f558;  /* 0x10023e33c */
    *(uint64_t *)(frame + 0x2d40) = 0x101a2a2e0;  /* 0x10023e340 */
    *(uint64_t *)(frame + 0x2d3c) = 0x2e6f;  /* 0x10023e348 */
    *(uint64_t *)(frame + 0x2d30) = 0x101a2a2e0;  /* 0x10023e34c */
    *(uint64_t *)(frame + 0x2d2c) = 0x2e70;  /* 0x10023e354 */
    *(uint64_t *)(frame + 0x2d20) = 0x101b4f568;  /* 0x10023e360 */
    *(uint64_t *)(frame + 0x2d10) = 0x101b4f578;  /* 0x10023e36c */
    *(uint64_t *)(frame + 0x2d00) = 0x101b4f588;  /* 0x10023e378 */
    *(uint64_t *)(frame + 0x2cf0) = 0x101b4f598;  /* 0x10023e384 */
    *(uint64_t *)(frame + 0x2ce0) = 0x101b4f5a8;  /* 0x10023e390 */
    *(uint64_t *)(frame + 0x2cd0) = 0x101b4f5b8;  /* 0x10023e39c */
    *(uint64_t *)(frame + 0x2cc0) = 0x101a2a2e0;  /* 0x10023e3a0 */
    *(uint64_t *)(frame + 0x2cbc) = 0x2e79;  /* 0x10023e3a8 */
    *(uint64_t *)(frame + 0x2cb0) = 0x101b4f5c8;  /* 0x10023e3b4 */
    *(uint64_t *)(frame + 0x2ca0) = 0x101b4f5d8;  /* 0x10023e3c0 */
    *(uint64_t *)(frame + 0x2c90) = 0x101b4f5e8;  /* 0x10023e3cc */
    *(uint64_t *)(frame + 0x2c80) = 0x101a2a2e0;  /* 0x10023e3d0 */
    *(uint64_t *)(frame + 0x2c7c) = 0x2e7e;  /* 0x10023e3d8 */
    *(uint64_t *)(frame + 0x2c70) = 0x101b4f5f8;  /* 0x10023e3e4 */
    *(uint64_t *)(frame + 0x2c60) = 0x101b4f608;  /* 0x10023e3f0 */
    *(uint64_t *)(frame + 0x2c50) = 0x101a2a2e0;  /* 0x10023e3f4 */
    *(uint64_t *)(frame + 0x2c4c) = 0x2e81;  /* 0x10023e3fc */
    *(uint64_t *)(frame + 0x2c40) = 0x101a2a2e0;  /* 0x10023e400 */
    *(uint64_t *)(frame + 0x2c3c) = 0x2e82;  /* 0x10023e408 */
    *(uint64_t *)(frame + 0x2c30) = 0x101b4f618;  /* 0x10023e414 */
    *(uint64_t *)(frame + 0x2c20) = 0x101b4f628;  /* 0x10023e420 */
    *(uint64_t *)(frame + 0x2c10) = 0x101b4f638;  /* 0x10023e42c */
    *(uint64_t *)(frame + 0x2c00) = 0x101b4f648;  /* 0x10023e438 */
    *(uint64_t *)(frame + 0x2bf0) = 0x101a2a2e0;  /* 0x10023e43c */
    *(uint64_t *)(frame + 0x2bec) = 0x2e88;  /* 0x10023e444 */
    *(uint64_t *)(frame + 0x2be0) = 0x101b4f658;  /* 0x10023e450 */
    *(uint64_t *)(frame + 0x2bd0) = 0x101b4f668;  /* 0x10023e45c */
    *(uint64_t *)(frame + 0x2bc0) = 0x101b4f678;  /* 0x10023e468 */
    *(uint64_t *)(frame + 0x2bb0) = 0x101a2a2e0;  /* 0x10023e46c */
    *(uint64_t *)(frame + 0x2bac) = 0x2e8d;  /* 0x10023e474 */
    *(uint64_t *)(frame + 0x2ba0) = 0x101b4f688;  /* 0x10023e480 */
    *(uint64_t *)(frame + 0x2b90) = 0x101b4f698;  /* 0x10023e48c */
    *(uint64_t *)(frame + 0x2b80) = 0x101a2a2e0;  /* 0x10023e490 */
    *(uint64_t *)(frame + 0x2b7c) = 0x2e90;  /* 0x10023e498 */
    *(uint64_t *)(frame + 0x2b70) = 0x101b4f6a8;  /* 0x10023e4a4 */
    *(uint64_t *)(frame + 0x2b60) = 0x101b4f6b8;  /* 0x10023e4b0 */
    *(uint64_t *)(frame + 0x2b50) = 0x101b4f6c8;  /* 0x10023e4bc */
    *(uint64_t *)(frame + 0x2b40) = 0x101a2a2e0;  /* 0x10023e4c0 */
    *(uint64_t *)(frame + 0x2b3c) = 0x2e94;  /* 0x10023e4c8 */
    *(uint64_t *)(frame + 0x2b30) = 0x101b4f6d8;  /* 0x10023e4d4 */
    *(uint64_t *)(frame + 0x2b20) = 0x101b4f6e8;  /* 0x10023e4e0 */
    *(uint64_t *)(frame + 0x2b10) = 0x101a2a2e0;  /* 0x10023e4e4 */
    *(uint64_t *)(frame + 0x2b0c) = 0x2e6f;  /* 0x10023e4e8 */
    *(uint64_t *)(frame + 0x2b00) = 0x101a2a2e0;  /* 0x10023e4ec */
    *(uint64_t *)(frame + 0x2afc) = 0x2e98;  /* 0x10023e4f4 */
    *(uint64_t *)(frame + 0x2af0) = 0x101b4f6f8;  /* 0x10023e500 */
    *(uint64_t *)(frame + 0x2ae0) = 0x101b4f708;  /* 0x10023e50c */
    *(uint64_t *)(frame + 0x2ad0) = 0x101a2a2e0;  /* 0x10023e510 */
    *(uint64_t *)(frame + 0x2acc) = 0x2e9b;  /* 0x10023e518 */
    *(uint64_t *)(frame + 0x2ac0) = 0x101a2a2e0;  /* 0x10023e51c */
    *(uint64_t *)(frame + 0x2abc) = 0x2e6c;  /* 0x10023e524 */
    *(uint64_t *)(frame + 0x2ab0) = 0x101a2a2e0;  /* 0x10023e528 */
    *(uint64_t *)(frame + 0x2aac) = 0x2e9d;  /* 0x10023e530 */
    *(uint64_t *)(frame + 0x2aa0) = 0x101b4f718;  /* 0x10023e53c */
    *(uint64_t *)(frame + 0x2a90) = 0x101b4f728;  /* 0x10023e548 */
    *(uint64_t *)(frame + 0x2a80) = 0x101a2a2e0;  /* 0x10023e54c */
    *(uint64_t *)(frame + 0x2a7c) = 0x2ea2;  /* 0x10023e554 */
    *(uint64_t *)(frame + 0x2a70) = 0x101a2a2e0;  /* 0x10023e558 */
    *(uint64_t *)(frame + 0x2a6c) = 0x2ea1;  /* 0x10023e560 */
    *(uint64_t *)(frame + 0x2a60) = 0x101a2a2e0;  /* 0x10023e564 */
    *(uint64_t *)(frame + 0x2a5c) = 0x2ea2;  /* 0x10023e568 */
    *(uint64_t *)(frame + 0x2a50) = 0x101b4f738;  /* 0x10023e57c */
    *(uint64_t *)(frame + 0x2a40) = 0x101b4f748;  /* 0x10023e580 */
    *(uint64_t *)(frame + 0x2a30) = 0x101b4f758;  /* 0x10023e594 */
    *(uint64_t *)(frame + 0x2a20) = 0x101b4f768;  /* 0x10023e598 */
    *(uint64_t *)(frame + 0x2a10) = 0x101b4f778;  /* 0x10023e5ac */
    *(uint64_t *)(frame + 0x2a00) = 0x101b4f788;  /* 0x10023e5b0 */
    *(uint64_t *)(frame + 0x29f0) = 0x101b4f798;  /* 0x10023e5bc */
    *(uint64_t *)(frame + 0x29e0) = 0x101a2a2e0;  /* 0x10023e5c0 */
    *(uint64_t *)(frame + 0x29dc) = 0x2eab;  /* 0x10023e5c8 */
    *(uint64_t *)(frame + 0x29d0) = 0x101b4f7a8;  /* 0x10023e5dc */
    *(uint64_t *)(frame + 0x29c0) = 0x101b4f7b8;  /* 0x10023e5e0 */
    *(uint64_t *)(frame + 0x2064) = 0x27f8;  /* 0x10023e5e8 */
    *(uint64_t *)(frame + 0x2058) = 0x101a2a2e0;  /* 0x10023e5ec */
    *(uint64_t *)(frame + 0x2054) = 0x2800;  /* 0x10023e5f4 */
    *(uint64_t *)(frame + 0x2048) = 0x101a2a2e0;  /* 0x10023e5f8 */
    *(uint64_t *)(frame + 0x2044) = 0x2803;  /* 0x10023e600 */
    *(uint64_t *)(frame + 0x2038) = 0x101a2a2e0;  /* 0x10023e604 */
    *(uint64_t *)(frame + 0x2034) = 0x2806;  /* 0x10023e60c */
    *(uint64_t *)(frame + 0x2028) = 0x101a2a2e0;  /* 0x10023e610 */
    *(uint64_t *)(frame + 0x2024) = 0x2809;  /* 0x10023e618 */
    *(uint64_t *)(frame + 0x2018) = 0x101a2a2e0;  /* 0x10023e61c */
    *(uint64_t *)(frame + 0x2014) = 0x280d;  /* 0x10023e624 */
    *(uint64_t *)(frame + 0x2008) = 0x101a2a2e0;  /* 0x10023e628 */
    *(uint64_t *)(frame + 0x2004) = 0x2811;  /* 0x10023e630 */
    *(uint64_t *)(frame + 0x1ff8) = 0x101a2a2e0;  /* 0x10023e634 */
    *(uint64_t *)(frame + 0x1ff4) = 0x2815;  /* 0x10023e63c */
    *(uint64_t *)(frame + 0x1fe8) = 0x101a2a2e0;  /* 0x10023e640 */
    *(uint64_t *)(frame + 0x1fe4) = 0x2818;  /* 0x10023e648 */
    *(uint64_t *)(frame + 0x1fd8) = 0x101a2a2e0;  /* 0x10023e64c */
    *(uint64_t *)(frame + 0x1fd4) = 0x281b;  /* 0x10023e654 */
    *(uint64_t *)(frame + 0x1fc8) = 0x101a2a2e0;  /* 0x10023e658 */
    *(uint64_t *)(frame + 0x1fc4) = 0x281e;  /* 0x10023e660 */
    *(uint64_t *)(frame + 0x1fb8) = 0x101a2a2e0;  /* 0x10023e664 */
    *(uint64_t *)(frame + 0x1fb4) = 0x2821;  /* 0x10023e66c */
    *(uint64_t *)(frame + 0x1fa8) = 0x101a2a2e0;  /* 0x10023e670 */
    *(uint64_t *)(frame + 0x1fa4) = 0x2826;  /* 0x10023e678 */
    *(uint64_t *)(frame + 0x1f98) = 0x101a2a2e0;  /* 0x10023e67c */
    *(uint64_t *)(frame + 0x1f94) = 0x282d;  /* 0x10023e684 */
    *(uint64_t *)(frame + 0x1f88) = 0x101a2a2e0;  /* 0x10023e688 */
    *(uint64_t *)(frame + 0x1f84) = 0x2832;  /* 0x10023e690 */
    *(uint64_t *)(frame + 0x1f78) = 0x101a2a2e0;  /* 0x10023e694 */
    *(uint64_t *)(frame + 0x1f74) = 0x2835;  /* 0x10023e69c */
    *(uint64_t *)(frame + 0x1f68) = 0x101a2a2e0;  /* 0x10023e6a0 */
    *(uint64_t *)(frame + 0x1f64) = 0x283d;  /* 0x10023e6a8 */
    *(uint64_t *)(frame + 0x1f58) = 0x101a2a2e0;  /* 0x10023e6ac */
    *(uint64_t *)(frame + 0x1f54) = 0x2842;  /* 0x10023e6b4 */
    *(uint64_t *)(frame + 0x1f48) = 0x101a2a2e0;  /* 0x10023e6b8 */
    *(uint64_t *)(frame + 0x1f44) = 0x2845;  /* 0x10023e6c0 */
    *(uint64_t *)(frame + 0x1f38) = 0x101a2a2e0;  /* 0x10023e6c4 */
    *(uint64_t *)(frame + 0x1f34) = 0x2848;  /* 0x10023e6cc */
    *(uint64_t *)(frame + 0x1f28) = 0x101a2a2e0;  /* 0x10023e6d0 */
    *(uint64_t *)(frame + 0x1f24) = 0x284e;  /* 0x10023e6d8 */
    *(uint64_t *)(frame + 0x1f18) = 0x101a2a2e0;  /* 0x10023e6dc */
    *(uint64_t *)(frame + 0x1f14) = 0x2851;  /* 0x10023e6e4 */
    *(uint64_t *)(frame + 0x1f08) = 0x101a2a2e0;  /* 0x10023e6e8 */
    *(uint64_t *)(frame + 0x1f04) = 0x2855;  /* 0x10023e6f0 */
    *(uint64_t *)(frame + 0x1ef8) = 0x101a2a2e0;  /* 0x10023e6f4 */
    *(uint64_t *)(frame + 0x1ef4) = 0x2859;  /* 0x10023e6fc */
    *(uint64_t *)(frame + 0x1ee8) = 0x101a2a2e0;  /* 0x10023e700 */
    *(uint64_t *)(frame + 0x1ee4) = 0x285f;  /* 0x10023e708 */
    *(uint64_t *)(frame + 0x1ed8) = 0x101a2a2e0;  /* 0x10023e70c */
    *(uint64_t *)(frame + 0x1ed4) = 0x2862;  /* 0x10023e714 */
    *(uint64_t *)(frame + 0x1ec8) = 0x101a2a2e0;  /* 0x10023e718 */
    *(uint64_t *)(frame + 0x1ec4) = 0x2865;  /* 0x10023e720 */
    *(uint64_t *)(frame + 0x1eb8) = 0x101a2a2e0;  /* 0x10023e724 */
    *(uint64_t *)(frame + 0x1eb4) = 0x2869;  /* 0x10023e72c */
    *(uint64_t *)(frame + 0x1ea8) = 0x101a2a2e0;  /* 0x10023e730 */
    *(uint64_t *)(frame + 0x1ea4) = 0x286f;  /* 0x10023e738 */
    *(uint64_t *)(frame + 0x1e98) = 0x101a2a2e0;  /* 0x10023e73c */
    *(uint64_t *)(frame + 0x1e94) = 0x2875;  /* 0x10023e744 */
    *(uint64_t *)(frame + 0x1e88) = 0x101a2a2e0;  /* 0x10023e748 */
    *(uint64_t *)(frame + 0x1e84) = 0x2878;  /* 0x10023e750 */
    *(uint64_t *)(frame + 0x1e78) = 0x101a2a2e0;  /* 0x10023e754 */
    *(uint64_t *)(frame + 0x1e74) = 0x287b;  /* 0x10023e75c */
    *(uint64_t *)(frame + 0x1e68) = 0x101a2a2e0;  /* 0x10023e760 */
    *(uint64_t *)(frame + 0x1e64) = 0x287e;  /* 0x10023e768 */
    *(uint64_t *)(frame + 0x1e58) = 0x101a2a2e0;  /* 0x10023e76c */
    *(uint64_t *)(frame + 0x1e54) = 0x2884;  /* 0x10023e774 */
    *(uint64_t *)(frame + 0x1e48) = 0x101a2a2e0;  /* 0x10023e778 */
    *(uint64_t *)(frame + 0x1e44) = 0x2887;  /* 0x10023e780 */
    *(uint64_t *)(frame + 0x1e38) = 0x101a2a2e0;  /* 0x10023e784 */
    *(uint64_t *)(frame + 0x1e34) = 0x288a;  /* 0x10023e78c */
    *(uint64_t *)(frame + 0x1e28) = 0x101a2a2e0;  /* 0x10023e790 */
    *(uint64_t *)(frame + 0x1e24) = 0x288d;  /* 0x10023e798 */
    *(uint64_t *)(frame + 0x1e18) = 0x101a2a2e0;  /* 0x10023e79c */
    *(uint64_t *)(frame + 0x1e14) = 0x2890;  /* 0x10023e7a4 */
    *(uint64_t *)(frame + 0x1e08) = 0x101a2a2e0;  /* 0x10023e7a8 */
    *(uint64_t *)(frame + 0x1e04) = 0x2893;  /* 0x10023e7b0 */
    *(uint64_t *)(frame + 0x1df8) = 0x101a2a2e0;  /* 0x10023e7b4 */
    *(uint64_t *)(frame + 0x1df4) = 0x2896;  /* 0x10023e7bc */
    *(uint64_t *)(frame + 0x1de8) = 0x101a2a2e0;  /* 0x10023e7c0 */
    *(uint64_t *)(frame + 0x1de4) = 0x2899;  /* 0x10023e7c8 */
    *(uint64_t *)(frame + 0x1dd8) = 0x101a2a2e0;  /* 0x10023e7cc */
    *(uint64_t *)(frame + 0x1dd4) = 0x289c;  /* 0x10023e7d4 */
    *(uint64_t *)(frame + 0x1dc8) = 0x101a2a2e0;  /* 0x10023e7d8 */
    *(uint64_t *)(frame + 0x1dc4) = 0x289f;  /* 0x10023e7e0 */
    *(uint64_t *)(frame + 0x1db8) = 0x101a2a2e0;  /* 0x10023e7e4 */
    *(uint64_t *)(frame + 0x1db4) = 0x28a2;  /* 0x10023e7ec */
    *(uint64_t *)(frame + 0x1da8) = 0x101a2a2e0;  /* 0x10023e7f0 */
    *(uint64_t *)(frame + 0x1da4) = 0x28a5;  /* 0x10023e7f8 */
    *(uint64_t *)(frame + 0x1d98) = 0x101a2a2e0;  /* 0x10023e7fc */
    *(uint64_t *)(frame + 0x1d94) = 0x28ac;  /* 0x10023e804 */
    *(uint64_t *)(frame + 0x1d88) = 0x101a2a2e0;  /* 0x10023e808 */
    *(uint64_t *)(frame + 0x1d84) = 0x28af;  /* 0x10023e810 */
    *(uint64_t *)(frame + 0x1d78) = 0x101a2a2e0;  /* 0x10023e814 */
    *(uint64_t *)(frame + 0x1d74) = 0x28b4;  /* 0x10023e81c */
    *(uint64_t *)(frame + 0x1d68) = 0x101a2a2e0;  /* 0x10023e820 */
    *(uint64_t *)(frame + 0x1d64) = 0x28b8;  /* 0x10023e828 */
    *(uint64_t *)(frame + 0x1d58) = 0x101a2a2e0;  /* 0x10023e82c */
    *(uint64_t *)(frame + 0x1d54) = 0x28bb;  /* 0x10023e834 */
    *(uint64_t *)(frame + 0x1d48) = 0x101a2a2e0;  /* 0x10023e838 */
    *(uint64_t *)(frame + 0x1d44) = 0x28be;  /* 0x10023e840 */
    *(uint64_t *)(frame + 0x1d38) = 0x101a2a2e0;  /* 0x10023e844 */
    *(uint64_t *)(frame + 0x1d34) = 0x28c1;  /* 0x10023e84c */
    *(uint64_t *)(frame + 0x1d28) = 0x101a2a2e0;  /* 0x10023e850 */
    *(uint64_t *)(frame + 0x1d24) = 0x28c4;  /* 0x10023e858 */
    *(uint64_t *)(frame + 0x1d18) = 0x101a2a2e0;  /* 0x10023e85c */
    *(uint64_t *)(frame + 0x1d14) = 0x28c7;  /* 0x10023e864 */
    *(uint64_t *)(frame + 0x1d08) = 0x101a2a2e0;  /* 0x10023e868 */
    *(uint64_t *)(frame + 0x1d04) = 0x28ca;  /* 0x10023e870 */
    *(uint64_t *)(frame + 0x1cf8) = 0x101a2a2e0;  /* 0x10023e874 */
    *(uint64_t *)(frame + 0x1cf4) = 0x28cd;  /* 0x10023e87c */
    *(uint64_t *)(frame + 0x1ce8) = 0x101a2a2e0;  /* 0x10023e880 */
    *(uint64_t *)(frame + 0x1ce4) = 0x28d0;  /* 0x10023e888 */
    *(uint64_t *)(frame + 0x1cd8) = 0x101a2a2e0;  /* 0x10023e88c */
    *(uint64_t *)(frame + 0x1cd4) = 0x28d3;  /* 0x10023e894 */
    *(uint64_t *)(frame + 0x1cc8) = 0x101a2a2e0;  /* 0x10023e898 */
    *(uint64_t *)(frame + 0x1cc4) = 0x28d6;  /* 0x10023e8a0 */
    *(uint64_t *)(frame + 0x1cb8) = 0x101a2a2e0;  /* 0x10023e8a4 */
    *(uint64_t *)(frame + 0x1cb4) = 0x28d9;  /* 0x10023e8ac */
    *(uint64_t *)(frame + 0x1ca8) = 0x101a2a2e0;  /* 0x10023e8b0 */
    *(uint64_t *)(frame + 0x1ca4) = 0x28de;  /* 0x10023e8b8 */
    *(uint64_t *)(frame + 0x1c98) = 0x101a2a2e0;  /* 0x10023e8bc */
    *(uint64_t *)(frame + 0x1c94) = 0x28e1;  /* 0x10023e8c4 */
    *(uint64_t *)(frame + 0x1c88) = 0x101a2a2e0;  /* 0x10023e8c8 */
    *(uint64_t *)(frame + 0x1c84) = 0x28e4;  /* 0x10023e8d0 */
    *(uint64_t *)(frame + 0x1c78) = 0x101a2a2e0;  /* 0x10023e8d4 */
    *(uint64_t *)(frame + 0x1c74) = 0x28e8;  /* 0x10023e8dc */
    *(uint64_t *)(frame + 0x1c68) = 0x101a2a2e0;  /* 0x10023e8e0 */
    *(uint64_t *)(frame + 0x1c64) = 0x28eb;  /* 0x10023e8e8 */
    *(uint64_t *)(frame + 0x1c58) = 0x101a2a2e0;  /* 0x10023e8ec */
    *(uint64_t *)(frame + 0x1c54) = 0x28ef;  /* 0x10023e8f4 */
    *(uint64_t *)(frame + 0x1c48) = 0x101a2a2e0;  /* 0x10023e8f8 */
    *(uint64_t *)(frame + 0x1c44) = 0x28f2;  /* 0x10023e900 */
    *(uint64_t *)(frame + 0x1c38) = 0x101a2a2e0;  /* 0x10023e904 */
    *(uint64_t *)(frame + 0x1c34) = 0x28f7;  /* 0x10023e90c */
    *(uint64_t *)(frame + 0x1c28) = 0x101a2a2e0;  /* 0x10023e910 */
    *(uint64_t *)(frame + 0x1c24) = 0x28fd;  /* 0x10023e918 */
    *(uint64_t *)(frame + 0x1c18) = 0x101a2a2e0;  /* 0x10023e91c */
    *(uint64_t *)(frame + 0x1c14) = 0x2900;  /* 0x10023e924 */
    *(uint64_t *)(frame + 0x1c08) = 0x101a2a2e0;  /* 0x10023e928 */
    *(uint64_t *)(frame + 0x1c04) = 0x2903;  /* 0x10023e930 */
    *(uint64_t *)(frame + 0x1bf8) = 0x101a2a2e0;  /* 0x10023e934 */
    *(uint64_t *)(frame + 0x1bf4) = 0x2906;  /* 0x10023e93c */
    *(uint64_t *)(frame + 0x1be8) = 0x101a2a2e0;  /* 0x10023e940 */
    *(uint64_t *)(frame + 0x1be4) = 0x2909;  /* 0x10023e948 */
    *(uint64_t *)(frame + 0x1bd8) = 0x101a2a2e0;  /* 0x10023e94c */
    *(uint64_t *)(frame + 0x1bd4) = 0x290d;  /* 0x10023e954 */
    *(uint64_t *)(frame + 0x1bc8) = 0x101a2a2e0;  /* 0x10023e958 */
    *(uint64_t *)(frame + 0x1bc4) = 0x2910;  /* 0x10023e960 */
    *(uint64_t *)(frame + 0x1bb8) = 0x101a2a2e0;  /* 0x10023e964 */
    *(uint64_t *)(frame + 0x1bb4) = 0x2913;  /* 0x10023e96c */
    *(uint64_t *)(frame + 0x1ba8) = 0x101a2a2e0;  /* 0x10023e970 */
    *(uint64_t *)(frame + 0x1ba4) = 0x2916;  /* 0x10023e978 */
    *(uint64_t *)(frame + 0x1b98) = 0x101a2a2e0;  /* 0x10023e97c */
    *(uint64_t *)(frame + 0x1b94) = 0x291a;  /* 0x10023e984 */
    *(uint64_t *)(frame + 0x1b88) = 0x101a2a2e0;  /* 0x10023e988 */
    *(uint64_t *)(frame + 0x1b84) = 0x291e;  /* 0x10023e990 */
    *(uint64_t *)(frame + 0x1b78) = 0x101a2a2e0;  /* 0x10023e994 */
    *(uint64_t *)(frame + 0x1b74) = 0x2923;  /* 0x10023e99c */
    *(uint64_t *)(frame + 0x1b68) = 0x101a2a2e0;  /* 0x10023e9a0 */
    *(uint64_t *)(frame + 0x1b64) = 0x2927;  /* 0x10023e9a8 */
    *(uint64_t *)(frame + 0x1b58) = 0x101a2a2e0;  /* 0x10023e9ac */
    *(uint64_t *)(frame + 0x1b54) = 0x292a;  /* 0x10023e9b4 */
    *(uint64_t *)(frame + 0x1b48) = 0x101a2a2e0;  /* 0x10023e9b8 */
    *(uint64_t *)(frame + 0x1b44) = 0x292d;  /* 0x10023e9c0 */
    *(uint64_t *)(frame + 0x1b38) = 0x101a2a2e0;  /* 0x10023e9c4 */
    *(uint64_t *)(frame + 0x1b34) = 0x2930;  /* 0x10023e9cc */
    *(uint64_t *)(frame + 0x1b28) = 0x101a2a2e0;  /* 0x10023e9d0 */
    *(uint64_t *)(frame + 0x1b24) = 0x2934;  /* 0x10023e9d8 */
    *(uint64_t *)(frame + 0x1b18) = 0x101a2a2e0;  /* 0x10023e9dc */
    *(uint64_t *)(frame + 0x1b14) = 0x2938;  /* 0x10023e9e4 */
    *(uint64_t *)(frame + 0x1b08) = 0x101a2a2e0;  /* 0x10023e9e8 */
    *(uint64_t *)(frame + 0x1b04) = 0x293b;  /* 0x10023e9f0 */
    *(uint64_t *)(frame + 0x1af8) = 0x101a2a2e0;  /* 0x10023e9f4 */
    *(uint64_t *)(frame + 0x1af4) = 0x293f;  /* 0x10023e9fc */
    *(uint64_t *)(frame + 0x1ae8) = 0x101a2a2e0;  /* 0x10023ea00 */
    *(uint64_t *)(frame + 0x1ae4) = 0x2945;  /* 0x10023ea08 */
    *(uint64_t *)(frame + 0x1ad8) = 0x101a2a2e0;  /* 0x10023ea0c */
    *(uint64_t *)(frame + 0x1ad4) = 0x2949;  /* 0x10023ea14 */
    *(uint64_t *)(frame + 0x1ac8) = 0x101a2a2e0;  /* 0x10023ea18 */
    *(uint64_t *)(frame + 0x1ac4) = 0x294e;  /* 0x10023ea20 */
    *(uint64_t *)(frame + 0x1ab8) = 0x101a2a2e0;  /* 0x10023ea24 */
    *(uint64_t *)(frame + 0x1ab4) = 0x2951;  /* 0x10023ea2c */
    *(uint64_t *)(frame + 0x1aa8) = 0x101a2a2e0;  /* 0x10023ea30 */
    *(uint64_t *)(frame + 0x1aa4) = 0x2955;  /* 0x10023ea38 */
    *(uint64_t *)(frame + 0x1a98) = 0x101a2a2e0;  /* 0x10023ea3c */
    *(uint64_t *)(frame + 0x1a94) = 0x2959;  /* 0x10023ea44 */
    *(uint64_t *)(frame + 0x1a88) = 0x101a2a2e0;  /* 0x10023ea48 */
    *(uint64_t *)(frame + 0x1a84) = 0x295d;  /* 0x10023ea50 */
    *(uint64_t *)(frame + 0x1a78) = 0x101a2a2e0;  /* 0x10023ea54 */
    *(uint64_t *)(frame + 0x1a74) = 0x2961;  /* 0x10023ea5c */
    *(uint64_t *)(frame + 0x1a68) = 0x101a2a2e0;  /* 0x10023ea60 */
    *(uint64_t *)(frame + 0x1a64) = 0x2964;  /* 0x10023ea68 */
    *(uint64_t *)(frame + 0x1a58) = 0x101a2a2e0;  /* 0x10023ea6c */
    *(uint64_t *)(frame + 0x1a54) = 0x2968;  /* 0x10023ea74 */
    *(uint64_t *)(frame + 0x1a48) = 0x101a2a2e0;  /* 0x10023ea78 */
    *(uint64_t *)(frame + 0x1a44) = 0x296b;  /* 0x10023ea80 */
    *(uint64_t *)(frame + 0x1a38) = 0x101a2a2e0;  /* 0x10023ea84 */
    *(uint64_t *)(frame + 0x1a34) = 0x296e;  /* 0x10023ea8c */
    *(uint64_t *)(frame + 0x1a28) = 0x101a2a2e0;  /* 0x10023ea90 */
    *(uint64_t *)(frame + 0x1a24) = 0x2975;  /* 0x10023ea98 */
    *(uint64_t *)(frame + 0x1a18) = 0x101a2a2e0;  /* 0x10023ea9c */
    *(uint64_t *)(frame + 0x1a14) = 0x2979;  /* 0x10023eaa4 */
    *(uint64_t *)(frame + 0x1a08) = 0x101a2a2e0;  /* 0x10023eaa8 */
    *(uint64_t *)(frame + 0x1a04) = 0x297e;  /* 0x10023eab0 */
    *(uint64_t *)(frame + 0x19f8) = 0x101a2a2e0;  /* 0x10023eab4 */
    *(uint64_t *)(frame + 0x19f4) = 0x2981;  /* 0x10023eabc */
    *(uint64_t *)(frame + 0x19e8) = 0x101a2a2e0;  /* 0x10023eac0 */
    *(uint64_t *)(frame + 0x19e4) = 0x2984;  /* 0x10023eac8 */
    *(uint64_t *)(frame + 0x19d8) = 0x101a2a2e0;  /* 0x10023eacc */
    *(uint64_t *)(frame + 0x19d4) = 0x2987;  /* 0x10023ead4 */
    *(uint64_t *)(frame + 0x19c8) = 0x101a2a2e0;  /* 0x10023ead8 */
    *(uint64_t *)(frame + 0x19c4) = 0x298a;  /* 0x10023eae0 */
    *(uint64_t *)(frame + 0x19b8) = 0x101a2a2e0;  /* 0x10023eae4 */
    *(uint64_t *)(frame + 0x19b4) = 0x298d;  /* 0x10023eaec */
    *(uint64_t *)(frame + 0x19a8) = 0x101a2a2e0;  /* 0x10023eaf0 */
    *(uint64_t *)(frame + 0x19a4) = 0x2991;  /* 0x10023eaf8 */
    *(uint64_t *)(frame + 0x1998) = 0x101a2a2e0;  /* 0x10023eafc */
    *(uint64_t *)(frame + 0x1994) = 0x2994;  /* 0x10023eb04 */
    *(uint64_t *)(frame + 0x1988) = 0x101a2a2e0;  /* 0x10023eb08 */
    *(uint64_t *)(frame + 0x1984) = 0x2997;  /* 0x10023eb10 */
    *(uint64_t *)(frame + 0x1978) = 0x101a2a2e0;  /* 0x10023eb14 */
    *(uint64_t *)(frame + 0x1974) = 0x299a;  /* 0x10023eb1c */
    *(uint64_t *)(frame + 0x1968) = 0x101a2a2e0;  /* 0x10023eb20 */
    *(uint64_t *)(frame + 0x1964) = 0x299d;  /* 0x10023eb28 */
    *(uint64_t *)(frame + 0x1958) = 0x101a2a2e0;  /* 0x10023eb2c */
    *(uint64_t *)(frame + 0x1954) = 0x29a2;  /* 0x10023eb34 */
    *(uint64_t *)(frame + 0x1948) = 0x101a2a2e0;  /* 0x10023eb38 */
    *(uint64_t *)(frame + 0x1944) = 0x29a5;  /* 0x10023eb40 */
    *(uint64_t *)(frame + 0x1938) = 0x101a2a2e0;  /* 0x10023eb44 */
    *(uint64_t *)(frame + 0x1934) = 0x29a8;  /* 0x10023eb4c */
    *(uint64_t *)(frame + 0x1928) = 0x101a2a2e0;  /* 0x10023eb50 */
    *(uint64_t *)(frame + 0x1924) = 0x29ab;  /* 0x10023eb58 */
    *(uint64_t *)(frame + 0x1918) = 0x101a2a2e0;  /* 0x10023eb5c */
    *(uint64_t *)(frame + 0x1914) = 0x29ae;  /* 0x10023eb64 */
    *(uint64_t *)(frame + 0x1908) = 0x101a2a2e0;  /* 0x10023eb68 */
    *(uint64_t *)(frame + 0x1904) = 0x29b1;  /* 0x10023eb70 */
    *(uint64_t *)(frame + 0x18f8) = 0x101a2a2e0;  /* 0x10023eb74 */
    *(uint64_t *)(frame + 0x18f4) = 0x29b4;  /* 0x10023eb7c */
    *(uint64_t *)(frame + 0x18e8) = 0x101a2a2e0;  /* 0x10023eb80 */
    *(uint64_t *)(frame + 0x18e4) = 0x29b7;  /* 0x10023eb88 */
    *(uint64_t *)(frame + 0x18d8) = 0x101a2a2e0;  /* 0x10023eb8c */
    *(uint64_t *)(frame + 0x18d4) = 0x29ba;  /* 0x10023eb94 */
    *(uint64_t *)(frame + 0x18c8) = 0x101a2a2e0;  /* 0x10023eb98 */
    *(uint64_t *)(frame + 0x18c4) = 0x29bf;  /* 0x10023eba0 */
    *(uint64_t *)(frame + 0x18b8) = 0x101a2a2e0;  /* 0x10023eba4 */
    *(uint64_t *)(frame + 0x18b4) = 0x29c2;  /* 0x10023ebac */
    *(uint64_t *)(frame + 0x18a8) = 0x101a2a2e0;  /* 0x10023ebb0 */
    *(uint64_t *)(frame + 0x18a4) = 0x29c6;  /* 0x10023ebb8 */
    *(uint64_t *)(frame + 0x1898) = 0x101a2a2e0;  /* 0x10023ebbc */
    *(uint64_t *)(frame + 0x1894) = 0x29c9;  /* 0x10023ebc4 */
    *(uint64_t *)(frame + 0x1888) = 0x101a2a2e0;  /* 0x10023ebc8 */
    *(uint64_t *)(frame + 0x1884) = 0x29cf;  /* 0x10023ebd0 */
    *(uint64_t *)(frame + 0x1878) = 0x101a2a2e0;  /* 0x10023ebd4 */
    *(uint64_t *)(frame + 0x1874) = 0x29d2;  /* 0x10023ebdc */
    *(uint64_t *)(frame + 0x1868) = 0x101a2a2e0;  /* 0x10023ebe0 */
    *(uint64_t *)(frame + 0x1098) = 0x101a2a2e0;  /* 0x10023ebe4 */
    *(uint64_t *)(frame + 0x914) = 0x2d38;  /* 0x10023ebec */
    *(uint64_t *)(frame + 0x908) = 0x101a2a2e0;  /* 0x10023ebf0 */
    *(uint64_t *)(frame + 0x934) = 0x2d30;  /* 0x10023ebf8 */
    *(uint64_t *)(frame + 0x928) = 0x101a2a2e0;  /* 0x10023ebfc */
    *(uint64_t *)(frame + 0x924) = 0x2d34;  /* 0x10023ec04 */
    *(uint64_t *)(frame + 0x918) = 0x101a2a2e0;  /* 0x10023ec08 */
    *(uint64_t *)(frame + 0x954) = 0x2d28;  /* 0x10023ec10 */
    *(uint64_t *)(frame + 0x948) = 0x101a2a2e0;  /* 0x10023ec14 */
    *(uint64_t *)(frame + 0x944) = 0x2d2d;  /* 0x10023ec1c */
    *(uint64_t *)(frame + 0x938) = 0x101a2a2e0;  /* 0x10023ec20 */
    *(uint64_t *)(frame + 0x974) = 0x2d1f;  /* 0x10023ec28 */
    *(uint64_t *)(frame + 0x968) = 0x101a2a2e0;  /* 0x10023ec2c */
    *(uint64_t *)(frame + 0x964) = 0x2d24;  /* 0x10023ec34 */
    *(uint64_t *)(frame + 0x958) = 0x101a2a2e0;  /* 0x10023ec38 */
    *(uint64_t *)(frame + 0x994) = 0x2d16;  /* 0x10023ec40 */
    *(uint64_t *)(frame + 0x988) = 0x101a2a2e0;  /* 0x10023ec44 */
    *(uint64_t *)(frame + 0x984) = 0x2d1c;  /* 0x10023ec4c */
    *(uint64_t *)(frame + 0x978) = 0x101a2a2e0;  /* 0x10023ec50 */
    *(uint64_t *)(frame + 0x9b4) = 0x2d0a;  /* 0x10023ec58 */
    *(uint64_t *)(frame + 0x9a8) = 0x101a2a2e0;  /* 0x10023ec5c */
    *(uint64_t *)(frame + 0x9a4) = 0x2d10;  /* 0x10023ec64 */
    *(uint64_t *)(frame + 0x998) = 0x101a2a2e0;  /* 0x10023ec68 */
    *(uint64_t *)(frame + 0x9d4) = 0x2d03;  /* 0x10023ec70 */
    *(uint64_t *)(frame + 0x9c8) = 0x101a2a2e0;  /* 0x10023ec74 */
    *(uint64_t *)(frame + 0x9c4) = 0x2d06;  /* 0x10023ec7c */
    *(uint64_t *)(frame + 0x9b8) = 0x101a2a2e0;  /* 0x10023ec80 */
    *(uint64_t *)(frame + 0x9f4) = 0x2cfd;  /* 0x10023ec88 */
    *(uint64_t *)(frame + 0x9e8) = 0x101a2a2e0;  /* 0x10023ec8c */
    *(uint64_t *)(frame + 0x9e4) = 0x2d00;  /* 0x10023ec94 */
    *(uint64_t *)(frame + 0x9d8) = 0x101a2a2e0;  /* 0x10023ec98 */
    *(uint64_t *)(frame + 0xa14) = 0x2cf7;  /* 0x10023eca0 */
    *(uint64_t *)(frame + 0xa08) = 0x101a2a2e0;  /* 0x10023eca4 */
    *(uint64_t *)(frame + 0xa04) = 0x2cfa;  /* 0x10023ecac */
    *(uint64_t *)(frame + 0x9f8) = 0x101a2a2e0;  /* 0x10023ecb0 */
    *(uint64_t *)(frame + 0xa34) = 0x2cf1;  /* 0x10023ecb8 */
    *(uint64_t *)(frame + 0xa28) = 0x101a2a2e0;  /* 0x10023ecbc */
    *(uint64_t *)(frame + 0xa24) = 0x2cf4;  /* 0x10023ecc4 */
    *(uint64_t *)(frame + 0xa18) = 0x101a2a2e0;  /* 0x10023ecc8 */
    *(uint64_t *)(frame + 0xa54) = 0x2ceb;  /* 0x10023ecd0 */
    *(uint64_t *)(frame + 0xa48) = 0x101a2a2e0;  /* 0x10023ecd4 */
    *(uint64_t *)(frame + 0xa44) = 0x2cee;  /* 0x10023ecdc */
    *(uint64_t *)(frame + 0xa38) = 0x101a2a2e0;  /* 0x10023ece0 */
    *(uint64_t *)(frame + 0xa74) = 0x2ce3;  /* 0x10023ece8 */
    *(uint64_t *)(frame + 0xa68) = 0x101a2a2e0;  /* 0x10023ecec */
    *(uint64_t *)(frame + 0xa64) = 0x2ce6;  /* 0x10023ecf4 */
    *(uint64_t *)(frame + 0xa58) = 0x101a2a2e0;  /* 0x10023ecf8 */
    *(uint64_t *)(frame + 0xa94) = 0x2cdc;  /* 0x10023ed00 */
    *(uint64_t *)(frame + 0xa88) = 0x101a2a2e0;  /* 0x10023ed04 */
    *(uint64_t *)(frame + 0xa84) = 0x2ce0;  /* 0x10023ed0c */
    *(uint64_t *)(frame + 0xa78) = 0x101a2a2e0;  /* 0x10023ed10 */
    *(uint64_t *)(frame + 0xab4) = 0x2cd6;  /* 0x10023ed18 */
    *(uint64_t *)(frame + 0xaa8) = 0x101a2a2e0;  /* 0x10023ed1c */
    *(uint64_t *)(frame + 0xaa4) = 0x2cd9;  /* 0x10023ed24 */
    *(uint64_t *)(frame + 0xa98) = 0x101a2a2e0;  /* 0x10023ed28 */
    *(uint64_t *)(frame + 0xad4) = 0x2cd0;  /* 0x10023ed30 */
    *(uint64_t *)(frame + 0xac8) = 0x101a2a2e0;  /* 0x10023ed34 */
    *(uint64_t *)(frame + 0xac4) = 0x2cd3;  /* 0x10023ed3c */
    *(uint64_t *)(frame + 0xab8) = 0x101a2a2e0;  /* 0x10023ed40 */
    *(uint64_t *)(frame + 0xaf4) = 0x2cca;  /* 0x10023ed48 */
    *(uint64_t *)(frame + 0xae8) = 0x101a2a2e0;  /* 0x10023ed4c */
    *(uint64_t *)(frame + 0xae4) = 0x2ccd;  /* 0x10023ed54 */
    *(uint64_t *)(frame + 0xad8) = 0x101a2a2e0;  /* 0x10023ed58 */
    *(uint64_t *)(frame + 0xb14) = 0x2cc3;  /* 0x10023ed60 */
    *(uint64_t *)(frame + 0xb08) = 0x101a2a2e0;  /* 0x10023ed64 */
    *(uint64_t *)(frame + 0xb04) = 0x2cc7;  /* 0x10023ed6c */
    *(uint64_t *)(frame + 0xaf8) = 0x101a2a2e0;  /* 0x10023ed70 */
    *(uint64_t *)(frame + 0xb34) = 0x2cbb;  /* 0x10023ed78 */
    *(uint64_t *)(frame + 0xb28) = 0x101a2a2e0;  /* 0x10023ed7c */
    *(uint64_t *)(frame + 0xb24) = 0x2cbf;  /* 0x10023ed84 */
    *(uint64_t *)(frame + 0xb18) = 0x101a2a2e0;  /* 0x10023ed88 */
    *(uint64_t *)(frame + 0xb54) = 0x2cb4;  /* 0x10023ed90 */
    *(uint64_t *)(frame + 0xb48) = 0x101a2a2e0;  /* 0x10023ed94 */
    *(uint64_t *)(frame + 0xb44) = 0x2cb7;  /* 0x10023ed9c */
    *(uint64_t *)(frame + 0xb38) = 0x101a2a2e0;  /* 0x10023eda0 */
    *(uint64_t *)(frame + 0xb74) = 0x2cad;  /* 0x10023eda8 */
    *(uint64_t *)(frame + 0xb68) = 0x101a2a2e0;  /* 0x10023edac */
    *(uint64_t *)(frame + 0xb64) = 0x2cb0;  /* 0x10023edb4 */
    *(uint64_t *)(frame + 0xb58) = 0x101a2a2e0;  /* 0x10023edb8 */
    *(uint64_t *)(frame + 0xb94) = 0x2ca7;  /* 0x10023edc0 */
    *(uint64_t *)(frame + 0xb88) = 0x101a2a2e0;  /* 0x10023edc4 */
    *(uint64_t *)(frame + 0xb84) = 0x2caa;  /* 0x10023edcc */
    *(uint64_t *)(frame + 0xb78) = 0x101a2a2e0;  /* 0x10023edd0 */
    *(uint64_t *)(frame + 0xbb4) = 0x2ca0;  /* 0x10023edd8 */
    *(uint64_t *)(frame + 0xba8) = 0x101a2a2e0;  /* 0x10023eddc */
    *(uint64_t *)(frame + 0xba4) = 0x2ca4;  /* 0x10023ede4 */
    *(uint64_t *)(frame + 0xb98) = 0x101a2a2e0;  /* 0x10023ede8 */
    *(uint64_t *)(frame + 0xbd4) = 0x2c9a;  /* 0x10023edf0 */
    *(uint64_t *)(frame + 0xbc8) = 0x101a2a2e0;  /* 0x10023edf4 */
    *(uint64_t *)(frame + 0xbc4) = 0x2c9d;  /* 0x10023edfc */
    *(uint64_t *)(frame + 0xbb8) = 0x101a2a2e0;  /* 0x10023ee00 */
    *(uint64_t *)(frame + 0xbf4) = 0x2c94;  /* 0x10023ee08 */
    *(uint64_t *)(frame + 0xbe8) = 0x101a2a2e0;  /* 0x10023ee0c */
    *(uint64_t *)(frame + 0xbe4) = 0x2c97;  /* 0x10023ee14 */
    *(uint64_t *)(frame + 0xbd8) = 0x101a2a2e0;  /* 0x10023ee18 */
    *(uint64_t *)(frame + 0xc14) = 0x2c8e;  /* 0x10023ee20 */
    *(uint64_t *)(frame + 0xc08) = 0x101a2a2e0;  /* 0x10023ee24 */
    *(uint64_t *)(frame + 0xc04) = 0x2c91;  /* 0x10023ee2c */
    *(uint64_t *)(frame + 0xbf8) = 0x101a2a2e0;  /* 0x10023ee30 */
    *(uint64_t *)(frame + 0xc34) = 0x2c87;  /* 0x10023ee38 */
    *(uint64_t *)(frame + 0xc28) = 0x101a2a2e0;  /* 0x10023ee3c */
    *(uint64_t *)(frame + 0xc24) = 0x2c8a;  /* 0x10023ee44 */
    *(uint64_t *)(frame + 0xc18) = 0x101a2a2e0;  /* 0x10023ee48 */
    *(uint64_t *)(frame + 0xc54) = 0x2c81;  /* 0x10023ee50 */
    *(uint64_t *)(frame + 0xc48) = 0x101a2a2e0;  /* 0x10023ee54 */
    *(uint64_t *)(frame + 0xc44) = 0x2c84;  /* 0x10023ee5c */
    *(uint64_t *)(frame + 0xc38) = 0x101a2a2e0;  /* 0x10023ee60 */
    *(uint64_t *)(frame + 0xc74) = 0x2c79;  /* 0x10023ee68 */
    *(uint64_t *)(frame + 0xc68) = 0x101a2a2e0;  /* 0x10023ee6c */
    *(uint64_t *)(frame + 0xc64) = 0x2c7c;  /* 0x10023ee74 */
    *(uint64_t *)(frame + 0xc58) = 0x101a2a2e0;  /* 0x10023ee78 */
    *(uint64_t *)(frame + 0xc94) = 0x2c73;  /* 0x10023ee80 */
    *(uint64_t *)(frame + 0xc88) = 0x101a2a2e0;  /* 0x10023ee84 */
    *(uint64_t *)(frame + 0xc84) = 0x2c76;  /* 0x10023ee8c */
    *(uint64_t *)(frame + 0xc78) = 0x101a2a2e0;  /* 0x10023ee90 */
    *(uint64_t *)(frame + 0xcb4) = 0x2c6d;  /* 0x10023ee98 */
    *(uint64_t *)(frame + 0xca8) = 0x101a2a2e0;  /* 0x10023ee9c */
    *(uint64_t *)(frame + 0xca4) = 0x2c70;  /* 0x10023eea4 */
    *(uint64_t *)(frame + 0xc98) = 0x101a2a2e0;  /* 0x10023eea8 */
    *(uint64_t *)(frame + 0xcd4) = 0x2c67;  /* 0x10023eeb0 */
    *(uint64_t *)(frame + 0xcc8) = 0x101a2a2e0;  /* 0x10023eeb4 */
    *(uint64_t *)(frame + 0xcc4) = 0x2c6a;  /* 0x10023eebc */
    *(uint64_t *)(frame + 0xcb8) = 0x101a2a2e0;  /* 0x10023eec0 */
    *(uint64_t *)(frame + 0xcf4) = 0x2c60;  /* 0x10023eec8 */
    *(uint64_t *)(frame + 0xce8) = 0x101a2a2e0;  /* 0x10023eecc */
    *(uint64_t *)(frame + 0xce4) = 0x2c64;  /* 0x10023eed4 */
    *(uint64_t *)(frame + 0xcd8) = 0x101a2a2e0;  /* 0x10023eed8 */
    *(uint64_t *)(frame + 0xd14) = 0x2c59;  /* 0x10023eee0 */
    *(uint64_t *)(frame + 0xd08) = 0x101a2a2e0;  /* 0x10023eee4 */
    *(uint64_t *)(frame + 0xd04) = 0x2c5c;  /* 0x10023eeec */
    *(uint64_t *)(frame + 0xcf8) = 0x101a2a2e0;  /* 0x10023eef0 */
    *(uint64_t *)(frame + 0xd34) = 0x2c53;  /* 0x10023eef8 */
    *(uint64_t *)(frame + 0xd28) = 0x101a2a2e0;  /* 0x10023eefc */
    *(uint64_t *)(frame + 0xd24) = 0x2c56;  /* 0x10023ef04 */
    *(uint64_t *)(frame + 0xd18) = 0x101a2a2e0;  /* 0x10023ef08 */
    *(uint64_t *)(frame + 0xd54) = 0x2c4d;  /* 0x10023ef10 */
    *(uint64_t *)(frame + 0xd48) = 0x101a2a2e0;  /* 0x10023ef14 */
    *(uint64_t *)(frame + 0xd44) = 0x2c50;  /* 0x10023ef1c */
    *(uint64_t *)(frame + 0xd38) = 0x101a2a2e0;  /* 0x10023ef20 */
    *(uint64_t *)(frame + 0xd74) = 0x2c43;  /* 0x10023ef28 */
    *(uint64_t *)(frame + 0xd68) = 0x101a2a2e0;  /* 0x10023ef2c */
    *(uint64_t *)(frame + 0xd64) = 0x2c49;  /* 0x10023ef34 */
    *(uint64_t *)(frame + 0xd58) = 0x101a2a2e0;  /* 0x10023ef38 */
    *(uint64_t *)(frame + 0xd94) = 0x2c3d;  /* 0x10023ef40 */
    *(uint64_t *)(frame + 0xd88) = 0x101a2a2e0;  /* 0x10023ef44 */
    *(uint64_t *)(frame + 0xd84) = 0x2c40;  /* 0x10023ef4c */
    *(uint64_t *)(frame + 0xd78) = 0x101a2a2e0;  /* 0x10023ef50 */
    *(uint64_t *)(frame + 0xdb4) = 0x2c33;  /* 0x10023ef58 */
    *(uint64_t *)(frame + 0xda8) = 0x101a2a2e0;  /* 0x10023ef5c */
    *(uint64_t *)(frame + 0xda4) = 0x2c3a;  /* 0x10023ef64 */
    *(uint64_t *)(frame + 0xd98) = 0x101a2a2e0;  /* 0x10023ef68 */
    *(uint64_t *)(frame + 0xdd4) = 0x2c2c;  /* 0x10023ef70 */
    *(uint64_t *)(frame + 0xdc8) = 0x101a2a2e0;  /* 0x10023ef74 */
    *(uint64_t *)(frame + 0xdc4) = 0x2c2f;  /* 0x10023ef7c */
    *(uint64_t *)(frame + 0xdb8) = 0x101a2a2e0;  /* 0x10023ef80 */
    *(uint64_t *)(frame + 0xdf4) = 0x2c24;  /* 0x10023ef88 */
    *(uint64_t *)(frame + 0xde8) = 0x101a2a2e0;  /* 0x10023ef8c */
    *(uint64_t *)(frame + 0xde4) = 0x2c28;  /* 0x10023ef94 */
    *(uint64_t *)(frame + 0xdd8) = 0x101a2a2e0;  /* 0x10023ef98 */
    *(uint64_t *)(frame + 0xe14) = 0x2c1e;  /* 0x10023efa0 */
    *(uint64_t *)(frame + 0xe08) = 0x101a2a2e0;  /* 0x10023efa4 */
    *(uint64_t *)(frame + 0xe04) = 0x2c21;  /* 0x10023efac */
    *(uint64_t *)(frame + 0xdf8) = 0x101a2a2e0;  /* 0x10023efb0 */
    *(uint64_t *)(frame + 0xe34) = 0x2c18;  /* 0x10023efb8 */
    *(uint64_t *)(frame + 0xe28) = 0x101a2a2e0;  /* 0x10023efbc */
    *(uint64_t *)(frame + 0xe24) = 0x2c1b;  /* 0x10023efc4 */
    *(uint64_t *)(frame + 0xe18) = 0x101a2a2e0;  /* 0x10023efc8 */
    *(uint64_t *)(frame + 0xe54) = 0x2c11;  /* 0x10023efd0 */
    *(uint64_t *)(frame + 0xe48) = 0x101a2a2e0;  /* 0x10023efd4 */
    *(uint64_t *)(frame + 0xe44) = 0x2c15;  /* 0x10023efdc */
    *(uint64_t *)(frame + 0xe38) = 0x101a2a2e0;  /* 0x10023efe0 */
    *(uint64_t *)(frame + 0xe74) = 0x2c09;  /* 0x10023efe8 */
    *(uint64_t *)(frame + 0xe68) = 0x101a2a2e0;  /* 0x10023efec */
    *(uint64_t *)(frame + 0xe64) = 0x2c0c;  /* 0x10023eff4 */
    *(uint64_t *)(frame + 0xe58) = 0x101a2a2e0;  /* 0x10023eff8 */
    *(uint64_t *)(frame + 0xe94) = 0x2c03;  /* 0x10023f000 */
    *(uint64_t *)(frame + 0xe88) = 0x101a2a2e0;  /* 0x10023f004 */
    *(uint64_t *)(frame + 0xe84) = 0x2c06;  /* 0x10023f00c */
    *(uint64_t *)(frame + 0xe78) = 0x101a2a2e0;  /* 0x10023f010 */
    *(uint64_t *)(frame + 0xeb4) = 0x2bfb;  /* 0x10023f018 */
    *(uint64_t *)(frame + 0xea8) = 0x101a2a2e0;  /* 0x10023f01c */
    *(uint64_t *)(frame + 0xea4) = 0x2bff;  /* 0x10023f024 */
    *(uint64_t *)(frame + 0xe98) = 0x101a2a2e0;  /* 0x10023f028 */
    *(uint64_t *)(frame + 0xed4) = 0x2bf5;  /* 0x10023f030 */
    *(uint64_t *)(frame + 0xec8) = 0x101a2a2e0;  /* 0x10023f034 */
    *(uint64_t *)(frame + 0xec4) = 0x2bf8;  /* 0x10023f03c */
    *(uint64_t *)(frame + 0xeb8) = 0x101a2a2e0;  /* 0x10023f040 */
    *(uint64_t *)(frame + 0xef4) = 0x2bef;  /* 0x10023f048 */
    *(uint64_t *)(frame + 0xee8) = 0x101a2a2e0;  /* 0x10023f04c */
    *(uint64_t *)(frame + 0xee4) = 0x2bf2;  /* 0x10023f054 */
    *(uint64_t *)(frame + 0xed8) = 0x101a2a2e0;  /* 0x10023f058 */
    *(uint64_t *)(frame + 0xf14) = 0x2be4;  /* 0x10023f060 */
    *(uint64_t *)(frame + 0xf08) = 0x101a2a2e0;  /* 0x10023f064 */
    *(uint64_t *)(frame + 0xf04) = 0x2be8;  /* 0x10023f06c */
    *(uint64_t *)(frame + 0xef8) = 0x101a2a2e0;  /* 0x10023f070 */
    *(uint64_t *)(frame + 0xf34) = 0x2bde;  /* 0x10023f078 */
    *(uint64_t *)(frame + 0xf28) = 0x101a2a2e0;  /* 0x10023f07c */
    *(uint64_t *)(frame + 0xf24) = 0x2be1;  /* 0x10023f084 */
    *(uint64_t *)(frame + 0xf18) = 0x101a2a2e0;  /* 0x10023f088 */
    *(uint64_t *)(frame + 0xf54) = 0x2bd8;  /* 0x10023f090 */
    *(uint64_t *)(frame + 0xf48) = 0x101a2a2e0;  /* 0x10023f094 */
    *(uint64_t *)(frame + 0xf44) = 0x2bdb;  /* 0x10023f09c */
    *(uint64_t *)(frame + 0xf38) = 0x101a2a2e0;  /* 0x10023f0a0 */
    *(uint64_t *)(frame + 0xf74) = 0x2bd1;  /* 0x10023f0a8 */
    *(uint64_t *)(frame + 0xf68) = 0x101a2a2e0;  /* 0x10023f0ac */
    *(uint64_t *)(frame + 0xf64) = 0x2bd4;  /* 0x10023f0b4 */
    *(uint64_t *)(frame + 0xf58) = 0x101a2a2e0;  /* 0x10023f0b8 */
    *(uint64_t *)(frame + 0xf94) = 0x2bcb;  /* 0x10023f0c0 */
    *(uint64_t *)(frame + 0xf88) = 0x101a2a2e0;  /* 0x10023f0c4 */
    *(uint64_t *)(frame + 0xf84) = 0x2bce;  /* 0x10023f0cc */
    *(uint64_t *)(frame + 0xf78) = 0x101a2a2e0;  /* 0x10023f0d0 */
    *(uint64_t *)(frame + 0xfb4) = 0x2bc2;  /* 0x10023f0d8 */
    *(uint64_t *)(frame + 0xfa8) = 0x101a2a2e0;  /* 0x10023f0dc */
    *(uint64_t *)(frame + 0xfa4) = 0x2bc6;  /* 0x10023f0e4 */
    *(uint64_t *)(frame + 0xf98) = 0x101a2a2e0;  /* 0x10023f0e8 */
    *(uint64_t *)(frame + 0xfd4) = 0x2bb9;  /* 0x10023f0f0 */
    *(uint64_t *)(frame + 0xfc8) = 0x101a2a2e0;  /* 0x10023f0f4 */
    *(uint64_t *)(frame + 0xfc4) = 0x2bbc;  /* 0x10023f0fc */
    *(uint64_t *)(frame + 0xfb8) = 0x101a2a2e0;  /* 0x10023f100 */
    *(uint64_t *)(frame + 0xff4) = 0x2bb2;  /* 0x10023f108 */
    *(uint64_t *)(frame + 0xfe8) = 0x101a2a2e0;  /* 0x10023f10c */
    *(uint64_t *)(frame + 0xfe4) = 0x2bb5;  /* 0x10023f114 */
    *(uint64_t *)(frame + 0xfd8) = 0x101a2a2e0;  /* 0x10023f118 */
    *(uint64_t *)(frame + 0x1014) = 0x2bac;  /* 0x10023f120 */
    *(uint64_t *)(frame + 0x1008) = 0x101a2a2e0;  /* 0x10023f124 */
    *(uint64_t *)(frame + 0x1004) = 0x2baf;  /* 0x10023f12c */
    *(uint64_t *)(frame + 0xff8) = 0x101a2a2e0;  /* 0x10023f130 */
    *(uint64_t *)(frame + 0x1034) = 0x2ba3;  /* 0x10023f138 */
    *(uint64_t *)(frame + 0x1028) = 0x101a2a2e0;  /* 0x10023f13c */
    *(uint64_t *)(frame + 0x1024) = 0x2ba8;  /* 0x10023f144 */
    *(uint64_t *)(frame + 0x1018) = 0x101a2a2e0;  /* 0x10023f148 */
    *(uint64_t *)(frame + 0x1054) = 0x2b9d;  /* 0x10023f150 */
    *(uint64_t *)(frame + 0x1048) = 0x101a2a2e0;  /* 0x10023f154 */
    *(uint64_t *)(frame + 0x1044) = 0x2ba0;  /* 0x10023f15c */
    *(uint64_t *)(frame + 0x1038) = 0x101a2a2e0;  /* 0x10023f160 */
    *(uint64_t *)(frame + 0x1074) = 0x2b97;  /* 0x10023f168 */
    *(uint64_t *)(frame + 0x1068) = 0x101a2a2e0;  /* 0x10023f16c */
    *(uint64_t *)(frame + 0x1064) = 0x2b9a;  /* 0x10023f174 */
    *(uint64_t *)(frame + 0x1058) = 0x101a2a2e0;  /* 0x10023f178 */
    *(uint64_t *)(frame + 0x1094) = 0x2b91;  /* 0x10023f180 */
    *(uint64_t *)(frame + 0x1088) = 0x101a2a2e0;  /* 0x10023f184 */
    *(uint64_t *)(frame + 0x1084) = 0x2b94;  /* 0x10023f18c */
    *(uint64_t *)(frame + 0x1078) = 0x101a2a2e0;  /* 0x10023f190 */
    *(uint64_t *)(frame + 0x10b8) = 0x101a2a2e0;  /* 0x10023f194 */
    *(uint64_t *)(frame + 0x10b4) = 0x2b8b;  /* 0x10023f19c */
    *(uint64_t *)(frame + 0x10a8) = 0x101a2a2e0;  /* 0x10023f1a0 */
    *(uint64_t *)(frame + 0x10a4) = 0x2b8e;  /* 0x10023f1a8 */
    *(uint64_t *)(frame + 0x10d8) = 0x101a2a2e0;  /* 0x10023f1ac */
    *(uint64_t *)(frame + 0x10d4) = 0x2b83;  /* 0x10023f1b4 */
    *(uint64_t *)(frame + 0x10c8) = 0x101a2a2e0;  /* 0x10023f1b8 */
    *(uint64_t *)(frame + 0x10c4) = 0x2b87;  /* 0x10023f1c0 */
    *(uint64_t *)(frame + 0x10f8) = 0x101a2a2e0;  /* 0x10023f1c4 */
    *(uint64_t *)(frame + 0x10f4) = 0x2b7b;  /* 0x10023f1cc */
    *(uint64_t *)(frame + 0x10e8) = 0x101a2a2e0;  /* 0x10023f1d0 */
    *(uint64_t *)(frame + 0x10e4) = 0x2b7f;  /* 0x10023f1d8 */
    *(uint64_t *)(frame + 0x1118) = 0x101a2a2e0;  /* 0x10023f1dc */
    *(uint64_t *)(frame + 0x1114) = 0x2b74;  /* 0x10023f1e4 */
    *(uint64_t *)(frame + 0x1108) = 0x101a2a2e0;  /* 0x10023f1e8 */
    *(uint64_t *)(frame + 0x1104) = 0x2b77;  /* 0x10023f1f0 */
    *(uint64_t *)(frame + 0x1138) = 0x101a2a2e0;  /* 0x10023f1f4 */
    *(uint64_t *)(frame + 0x1134) = 0x2b6d;  /* 0x10023f1fc */
    *(uint64_t *)(frame + 0x1128) = 0x101a2a2e0;  /* 0x10023f200 */
    *(uint64_t *)(frame + 0x1124) = 0x2b71;  /* 0x10023f208 */
    *(uint64_t *)(frame + 0x1158) = 0x101a2a2e0;  /* 0x10023f20c */
    *(uint64_t *)(frame + 0x1154) = 0x2b63;  /* 0x10023f214 */
    *(uint64_t *)(frame + 0x1148) = 0x101a2a2e0;  /* 0x10023f218 */
    *(uint64_t *)(frame + 0x1144) = 0x2b66;  /* 0x10023f220 */
    *(uint64_t *)(frame + 0x1178) = 0x101a2a2e0;  /* 0x10023f224 */
    *(uint64_t *)(frame + 0x1174) = 0x2b5d;  /* 0x10023f22c */
    *(uint64_t *)(frame + 0x1168) = 0x101a2a2e0;  /* 0x10023f230 */
    *(uint64_t *)(frame + 0x1164) = 0x2b60;  /* 0x10023f238 */
    *(uint64_t *)(frame + 0x1198) = 0x101a2a2e0;  /* 0x10023f23c */
    *(uint64_t *)(frame + 0x1194) = 0x2b57;  /* 0x10023f244 */
    *(uint64_t *)(frame + 0x1188) = 0x101a2a2e0;  /* 0x10023f248 */
    *(uint64_t *)(frame + 0x1184) = 0x2b5a;  /* 0x10023f250 */
    *(uint64_t *)(frame + 0x11b8) = 0x101a2a2e0;  /* 0x10023f254 */
    *(uint64_t *)(frame + 0x11b4) = 0x2b50;  /* 0x10023f25c */
    *(uint64_t *)(frame + 0x11a8) = 0x101a2a2e0;  /* 0x10023f260 */
    *(uint64_t *)(frame + 0x11a4) = 0x2b54;  /* 0x10023f268 */
    *(uint64_t *)(frame + 0x11d8) = 0x101a2a2e0;  /* 0x10023f26c */
    *(uint64_t *)(frame + 0x11d4) = 0x2b48;  /* 0x10023f274 */
    *(uint64_t *)(frame + 0x11c8) = 0x101a2a2e0;  /* 0x10023f278 */
    *(uint64_t *)(frame + 0x11c4) = 0x2b4c;  /* 0x10023f280 */
    *(uint64_t *)(frame + 0x11f8) = 0x101a2a2e0;  /* 0x10023f284 */
    *(uint64_t *)(frame + 0x11f4) = 0x2b42;  /* 0x10023f28c */
    *(uint64_t *)(frame + 0x11e8) = 0x101a2a2e0;  /* 0x10023f290 */
    *(uint64_t *)(frame + 0x11e4) = 0x2b45;  /* 0x10023f298 */
    *(uint64_t *)(frame + 0x1218) = 0x101a2a2e0;  /* 0x10023f29c */
    *(uint64_t *)(frame + 0x1214) = 0x2b3b;  /* 0x10023f2a4 */
    *(uint64_t *)(frame + 0x1208) = 0x101a2a2e0;  /* 0x10023f2a8 */
    *(uint64_t *)(frame + 0x1204) = 0x2b3f;  /* 0x10023f2b0 */
    *(uint64_t *)(frame + 0x1238) = 0x101a2a2e0;  /* 0x10023f2b4 */
    *(uint64_t *)(frame + 0x1234) = 0x2b33;  /* 0x10023f2bc */
    *(uint64_t *)(frame + 0x1228) = 0x101a2a2e0;  /* 0x10023f2c0 */
    *(uint64_t *)(frame + 0x1224) = 0x2b37;  /* 0x10023f2c8 */
    *(uint64_t *)(frame + 0x1258) = 0x101a2a2e0;  /* 0x10023f2cc */
    *(uint64_t *)(frame + 0x1254) = 0x2b2c;  /* 0x10023f2d4 */
    *(uint64_t *)(frame + 0x1248) = 0x101a2a2e0;  /* 0x10023f2d8 */
    *(uint64_t *)(frame + 0x1244) = 0x2b30;  /* 0x10023f2e0 */
    *(uint64_t *)(frame + 0x1278) = 0x101a2a2e0;  /* 0x10023f2e4 */
    *(uint64_t *)(frame + 0x1274) = 0x2b23;  /* 0x10023f2ec */
    *(uint64_t *)(frame + 0x1268) = 0x101a2a2e0;  /* 0x10023f2f0 */
    *(uint64_t *)(frame + 0x1264) = 0x2b27;  /* 0x10023f2f8 */
    *(uint64_t *)(frame + 0x1298) = 0x101a2a2e0;  /* 0x10023f2fc */
    *(uint64_t *)(frame + 0x1294) = 0x2b1d;  /* 0x10023f304 */
    *(uint64_t *)(frame + 0x1288) = 0x101a2a2e0;  /* 0x10023f308 */
    *(uint64_t *)(frame + 0x1284) = 0x2b20;  /* 0x10023f310 */
    *(uint64_t *)(frame + 0x12b8) = 0x101a2a2e0;  /* 0x10023f314 */
    *(uint64_t *)(frame + 0x12b4) = 0x2b17;  /* 0x10023f31c */
    *(uint64_t *)(frame + 0x12a8) = 0x101a2a2e0;  /* 0x10023f320 */
    *(uint64_t *)(frame + 0x12a4) = 0x2b1a;  /* 0x10023f328 */
    *(uint64_t *)(frame + 0x12d8) = 0x101a2a2e0;  /* 0x10023f32c */
    *(uint64_t *)(frame + 0x12d4) = 0x2b0f;  /* 0x10023f334 */
    *(uint64_t *)(frame + 0x12c8) = 0x101a2a2e0;  /* 0x10023f338 */
    *(uint64_t *)(frame + 0x12c4) = 0x2b13;  /* 0x10023f340 */
    *(uint64_t *)(frame + 0x12f8) = 0x101a2a2e0;  /* 0x10023f344 */
    *(uint64_t *)(frame + 0x12f4) = 0x2b08;  /* 0x10023f34c */
    *(uint64_t *)(frame + 0x12e8) = 0x101a2a2e0;  /* 0x10023f350 */
    *(uint64_t *)(frame + 0x12e4) = 0x2b0b;  /* 0x10023f358 */
    *(uint64_t *)(frame + 0x1318) = 0x101a2a2e0;  /* 0x10023f35c */
    *(uint64_t *)(frame + 0x1314) = 0x2b00;  /* 0x10023f364 */
    *(uint64_t *)(frame + 0x1308) = 0x101a2a2e0;  /* 0x10023f368 */
    *(uint64_t *)(frame + 0x1304) = 0x2b04;  /* 0x10023f370 */
    *(uint64_t *)(frame + 0x1338) = 0x101a2a2e0;  /* 0x10023f374 */
    *(uint64_t *)(frame + 0x1334) = 0x2af8;  /* 0x10023f37c */
    *(uint64_t *)(frame + 0x1328) = 0x101a2a2e0;  /* 0x10023f380 */
    *(uint64_t *)(frame + 0x1324) = 0x2afc;  /* 0x10023f388 */
    *(uint64_t *)(frame + 0x1358) = 0x101a2a2e0;  /* 0x10023f38c */
    *(uint64_t *)(frame + 0x1354) = 0x2af1;  /* 0x10023f394 */
    *(uint64_t *)(frame + 0x1348) = 0x101a2a2e0;  /* 0x10023f398 */
    *(uint64_t *)(frame + 0x1344) = 0x2af4;  /* 0x10023f3a0 */
    *(uint64_t *)(frame + 0x1378) = 0x101a2a2e0;  /* 0x10023f3a4 */
    *(uint64_t *)(frame + 0x1374) = 0x2aea;  /* 0x10023f3ac */
    *(uint64_t *)(frame + 0x1368) = 0x101a2a2e0;  /* 0x10023f3b0 */
    *(uint64_t *)(frame + 0x1364) = 0x2aed;  /* 0x10023f3b8 */
    *(uint64_t *)(frame + 0x1398) = 0x101a2a2e0;  /* 0x10023f3bc */
    *(uint64_t *)(frame + 0x1394) = 0x2ae4;  /* 0x10023f3c4 */
    *(uint64_t *)(frame + 0x1388) = 0x101a2a2e0;  /* 0x10023f3c8 */
    *(uint64_t *)(frame + 0x1384) = 0x2ae7;  /* 0x10023f3d0 */
    *(uint64_t *)(frame + 0x13b8) = 0x101a2a2e0;  /* 0x10023f3d4 */
    *(uint64_t *)(frame + 0x13b4) = 0x2ade;  /* 0x10023f3dc */
    *(uint64_t *)(frame + 0x13a8) = 0x101a2a2e0;  /* 0x10023f3e0 */
    *(uint64_t *)(frame + 0x13a4) = 0x2ae1;  /* 0x10023f3e8 */
    *(uint64_t *)(frame + 0x13d8) = 0x101a2a2e0;  /* 0x10023f3ec */
    *(uint64_t *)(frame + 0x13d4) = 0x2ad7;  /* 0x10023f3f4 */
    *(uint64_t *)(frame + 0x13c8) = 0x101a2a2e0;  /* 0x10023f3f8 */
    *(uint64_t *)(frame + 0x13c4) = 0x2adb;  /* 0x10023f400 */
    *(uint64_t *)(frame + 0x13f8) = 0x101a2a2e0;  /* 0x10023f404 */
    *(uint64_t *)(frame + 0x13f4) = 0x2ad1;  /* 0x10023f40c */
    *(uint64_t *)(frame + 0x13e8) = 0x101a2a2e0;  /* 0x10023f410 */
    *(uint64_t *)(frame + 0x13e4) = 0x2ad4;  /* 0x10023f418 */
    *(uint64_t *)(frame + 0x1418) = 0x101a2a2e0;  /* 0x10023f41c */
    *(uint64_t *)(frame + 0x1414) = 0x2acb;  /* 0x10023f424 */
    *(uint64_t *)(frame + 0x1408) = 0x101a2a2e0;  /* 0x10023f428 */
    *(uint64_t *)(frame + 0x1404) = 0x2ace;  /* 0x10023f430 */
    *(uint64_t *)(frame + 0x1438) = 0x101a2a2e0;  /* 0x10023f434 */
    *(uint64_t *)(frame + 0x1434) = 0x2ac4;  /* 0x10023f43c */
    *(uint64_t *)(frame + 0x1428) = 0x101a2a2e0;  /* 0x10023f440 */
    *(uint64_t *)(frame + 0x1424) = 0x2ac7;  /* 0x10023f448 */
    *(uint64_t *)(frame + 0x1458) = 0x101a2a2e0;  /* 0x10023f44c */
    *(uint64_t *)(frame + 0x1454) = 0x2abe;  /* 0x10023f454 */
    *(uint64_t *)(frame + 0x1448) = 0x101a2a2e0;  /* 0x10023f458 */
    *(uint64_t *)(frame + 0x1444) = 0x2ac1;  /* 0x10023f460 */
    *(uint64_t *)(frame + 0x1478) = 0x101a2a2e0;  /* 0x10023f464 */
    *(uint64_t *)(frame + 0x1474) = 0x2ab7;  /* 0x10023f46c */
    *(uint64_t *)(frame + 0x1468) = 0x101a2a2e0;  /* 0x10023f470 */
    *(uint64_t *)(frame + 0x1464) = 0x2abb;  /* 0x10023f478 */
    *(uint64_t *)(frame + 0x1498) = 0x101a2a2e0;  /* 0x10023f47c */
    *(uint64_t *)(frame + 0x1494) = 0x2ab1;  /* 0x10023f484 */
    *(uint64_t *)(frame + 0x1488) = 0x101a2a2e0;  /* 0x10023f488 */
    *(uint64_t *)(frame + 0x1484) = 0x2ab4;  /* 0x10023f490 */
    *(uint64_t *)(frame + 0x14b8) = 0x101a2a2e0;  /* 0x10023f494 */
    *(uint64_t *)(frame + 0x14b4) = 0x2aa8;  /* 0x10023f49c */
    *(uint64_t *)(frame + 0x14a8) = 0x101a2a2e0;  /* 0x10023f4a0 */
    *(uint64_t *)(frame + 0x14a4) = 0x2aac;  /* 0x10023f4a8 */
    *(uint64_t *)(frame + 0x14d8) = 0x101a2a2e0;  /* 0x10023f4ac */
    *(uint64_t *)(frame + 0x14d4) = 0x2aa1;  /* 0x10023f4b4 */
    *(uint64_t *)(frame + 0x14c8) = 0x101a2a2e0;  /* 0x10023f4b8 */
    *(uint64_t *)(frame + 0x14c4) = 0x2aa5;  /* 0x10023f4c0 */
    *(uint64_t *)(frame + 0x14f8) = 0x101a2a2e0;  /* 0x10023f4c4 */
    *(uint64_t *)(frame + 0x14f4) = 0x2a9a;  /* 0x10023f4cc */
    *(uint64_t *)(frame + 0x14e8) = 0x101a2a2e0;  /* 0x10023f4d0 */
    *(uint64_t *)(frame + 0x14e4) = 0x2a9e;  /* 0x10023f4d8 */
    *(uint64_t *)(frame + 0x1518) = 0x101a2a2e0;  /* 0x10023f4dc */
    *(uint64_t *)(frame + 0x1514) = 0x2a94;  /* 0x10023f4e4 */
    *(uint64_t *)(frame + 0x1508) = 0x101a2a2e0;  /* 0x10023f4e8 */
    *(uint64_t *)(frame + 0x1504) = 0x2a97;  /* 0x10023f4f0 */
    *(uint64_t *)(frame + 0x1538) = 0x101a2a2e0;  /* 0x10023f4f4 */
    *(uint64_t *)(frame + 0x1534) = 0x2a8e;  /* 0x10023f4fc */
    *(uint64_t *)(frame + 0x1528) = 0x101a2a2e0;  /* 0x10023f500 */
    *(uint64_t *)(frame + 0x1524) = 0x2a91;  /* 0x10023f508 */
    *(uint64_t *)(frame + 0x1558) = 0x101a2a2e0;  /* 0x10023f50c */
    *(uint64_t *)(frame + 0x1554) = 0x2a85;  /* 0x10023f514 */
    *(uint64_t *)(frame + 0x1548) = 0x101a2a2e0;  /* 0x10023f518 */
    *(uint64_t *)(frame + 0x1544) = 0x2a89;  /* 0x10023f520 */
    *(uint64_t *)(frame + 0x1578) = 0x101a2a2e0;  /* 0x10023f524 */
    *(uint64_t *)(frame + 0x1574) = 0x2a7f;  /* 0x10023f52c */
    *(uint64_t *)(frame + 0x1568) = 0x101a2a2e0;  /* 0x10023f530 */
    *(uint64_t *)(frame + 0x1564) = 0x2a82;  /* 0x10023f538 */
    *(uint64_t *)(frame + 0x1598) = 0x101a2a2e0;  /* 0x10023f53c */
    *(uint64_t *)(frame + 0x1594) = 0x2a77;  /* 0x10023f544 */
    *(uint64_t *)(frame + 0x1588) = 0x101a2a2e0;  /* 0x10023f548 */
    *(uint64_t *)(frame + 0x1584) = 0x2a7a;  /* 0x10023f550 */
    *(uint64_t *)(frame + 0x15b8) = 0x101a2a2e0;  /* 0x10023f554 */
    *(uint64_t *)(frame + 0x15b4) = 0x2a71;  /* 0x10023f55c */
    *(uint64_t *)(frame + 0x15a8) = 0x101a2a2e0;  /* 0x10023f560 */
    *(uint64_t *)(frame + 0x15a4) = 0x2a74;  /* 0x10023f568 */
    *(uint64_t *)(frame + 0x15d8) = 0x101a2a2e0;  /* 0x10023f56c */
    *(uint64_t *)(frame + 0x15d4) = 0x2a6a;  /* 0x10023f574 */
    *(uint64_t *)(frame + 0x15c8) = 0x101a2a2e0;  /* 0x10023f578 */
    *(uint64_t *)(frame + 0x15c4) = 0x2a6d;  /* 0x10023f580 */
    *(uint64_t *)(frame + 0x15f8) = 0x101a2a2e0;  /* 0x10023f584 */
    *(uint64_t *)(frame + 0x15f4) = 0x2a63;  /* 0x10023f58c */
    *(uint64_t *)(frame + 0x15e8) = 0x101a2a2e0;  /* 0x10023f590 */
    *(uint64_t *)(frame + 0x15e4) = 0x2a66;  /* 0x10023f598 */
    *(uint64_t *)(frame + 0x1618) = 0x101a2a2e0;  /* 0x10023f59c */
    *(uint64_t *)(frame + 0x1614) = 0x2a5c;  /* 0x10023f5a4 */
    *(uint64_t *)(frame + 0x1608) = 0x101a2a2e0;  /* 0x10023f5a8 */
    *(uint64_t *)(frame + 0x1604) = 0x2a60;  /* 0x10023f5b0 */
    *(uint64_t *)(frame + 0x1638) = 0x101a2a2e0;  /* 0x10023f5b4 */
    *(uint64_t *)(frame + 0x1634) = 0x2a56;  /* 0x10023f5bc */
    *(uint64_t *)(frame + 0x1628) = 0x101a2a2e0;  /* 0x10023f5c0 */
    *(uint64_t *)(frame + 0x1624) = 0x2a59;  /* 0x10023f5c8 */
    *(uint64_t *)(frame + 0x1658) = 0x101a2a2e0;  /* 0x10023f5cc */
    *(uint64_t *)(frame + 0x1654) = 0x2a50;  /* 0x10023f5d4 */
    *(uint64_t *)(frame + 0x1648) = 0x101a2a2e0;  /* 0x10023f5d8 */
    *(uint64_t *)(frame + 0x1644) = 0x2a53;  /* 0x10023f5e0 */
    *(uint64_t *)(frame + 0x1678) = 0x101a2a2e0;  /* 0x10023f5e4 */
    *(uint64_t *)(frame + 0x1674) = 0x2a4a;  /* 0x10023f5ec */
    *(uint64_t *)(frame + 0x1668) = 0x101a2a2e0;  /* 0x10023f5f0 */
    *(uint64_t *)(frame + 0x1664) = 0x2a4d;  /* 0x10023f5f8 */
    *(uint64_t *)(frame + 0x1698) = 0x101a2a2e0;  /* 0x10023f5fc */
    *(uint64_t *)(frame + 0x1694) = 0x2a44;  /* 0x10023f604 */
    *(uint64_t *)(frame + 0x1688) = 0x101a2a2e0;  /* 0x10023f608 */
    *(uint64_t *)(frame + 0x1684) = 0x2a47;  /* 0x10023f610 */
    *(uint64_t *)(frame + 0x16b8) = 0x101a2a2e0;  /* 0x10023f614 */
    *(uint64_t *)(frame + 0x16b4) = 0x2a3a;  /* 0x10023f61c */
    *(uint64_t *)(frame + 0x16a8) = 0x101a2a2e0;  /* 0x10023f620 */
    *(uint64_t *)(frame + 0x16a4) = 0x2a3e;  /* 0x10023f628 */
    *(uint64_t *)(frame + 0x16d8) = 0x101a2a2e0;  /* 0x10023f62c */
    *(uint64_t *)(frame + 0x16d4) = 0x2a34;  /* 0x10023f634 */
    *(uint64_t *)(frame + 0x16c8) = 0x101a2a2e0;  /* 0x10023f638 */
    *(uint64_t *)(frame + 0x16c4) = 0x2a37;  /* 0x10023f640 */
    *(uint64_t *)(frame + 0x16f8) = 0x101a2a2e0;  /* 0x10023f644 */
    *(uint64_t *)(frame + 0x16f4) = 0x2a29;  /* 0x10023f64c */
    *(uint64_t *)(frame + 0x16e8) = 0x101a2a2e0;  /* 0x10023f650 */
    *(uint64_t *)(frame + 0x16e4) = 0x2a30;  /* 0x10023f658 */
    *(uint64_t *)(frame + 0x1718) = 0x101a2a2e0;  /* 0x10023f65c */
    *(uint64_t *)(frame + 0x1714) = 0x2a20;  /* 0x10023f664 */
    *(uint64_t *)(frame + 0x1708) = 0x101a2a2e0;  /* 0x10023f668 */
    *(uint64_t *)(frame + 0x1704) = 0x2a23;  /* 0x10023f670 */
    *(uint64_t *)(frame + 0x1738) = 0x101a2a2e0;  /* 0x10023f674 */
    *(uint64_t *)(frame + 0x1734) = 0x2a19;  /* 0x10023f67c */
    *(uint64_t *)(frame + 0x1728) = 0x101a2a2e0;  /* 0x10023f680 */
    *(uint64_t *)(frame + 0x1724) = 0x2a1d;  /* 0x10023f688 */
    *(uint64_t *)(frame + 0x1758) = 0x101a2a2e0;  /* 0x10023f68c */
    *(uint64_t *)(frame + 0x1754) = 0x2a12;  /* 0x10023f694 */
    *(uint64_t *)(frame + 0x1748) = 0x101a2a2e0;  /* 0x10023f698 */
    *(uint64_t *)(frame + 0x1744) = 0x2a15;  /* 0x10023f6a0 */
    *(uint64_t *)(frame + 0x1778) = 0x101a2a2e0;  /* 0x10023f6a4 */
    *(uint64_t *)(frame + 0x1774) = 0x2a0c;  /* 0x10023f6ac */
    *(uint64_t *)(frame + 0x1768) = 0x101a2a2e0;  /* 0x10023f6b0 */
    *(uint64_t *)(frame + 0x1764) = 0x2a0f;  /* 0x10023f6b8 */
    *(uint64_t *)(frame + 0x1798) = 0x101a2a2e0;  /* 0x10023f6bc */
    *(uint64_t *)(frame + 0x1794) = 0x2a06;  /* 0x10023f6c4 */
    *(uint64_t *)(frame + 0x1788) = 0x101a2a2e0;  /* 0x10023f6c8 */
    *(uint64_t *)(frame + 0x1784) = 0x2a09;  /* 0x10023f6d0 */
    *(uint64_t *)(frame + 0x17b8) = 0x101a2a2e0;  /* 0x10023f6d4 */
    *(uint64_t *)(frame + 0x17b4) = 0x29fe;  /* 0x10023f6dc */
    *(uint64_t *)(frame + 0x17a8) = 0x101a2a2e0;  /* 0x10023f6e0 */
    *(uint64_t *)(frame + 0x17a4) = 0x2a01;  /* 0x10023f6e8 */
    *(uint64_t *)(frame + 0x17d8) = 0x101a2a2e0;  /* 0x10023f6ec */
    *(uint64_t *)(frame + 0x17d4) = 0x29f7;  /* 0x10023f6f4 */
    *(uint64_t *)(frame + 0x17c8) = 0x101a2a2e0;  /* 0x10023f6f8 */
    *(uint64_t *)(frame + 0x17c4) = 0x29fa;  /* 0x10023f700 */
    *(uint64_t *)(frame + 0x17f8) = 0x101a2a2e0;  /* 0x10023f704 */
    *(uint64_t *)(frame + 0x17f4) = 0x29f1;  /* 0x10023f70c */
    *(uint64_t *)(frame + 0x17e8) = 0x101a2a2e0;  /* 0x10023f710 */
    *(uint64_t *)(frame + 0x17e4) = 0x29f4;  /* 0x10023f718 */
    *(uint64_t *)(frame + 0x1818) = 0x101a2a2e0;  /* 0x10023f71c */
    *(uint64_t *)(frame + 0x1814) = 0x29e5;  /* 0x10023f724 */
    *(uint64_t *)(frame + 0x1808) = 0x101a2a2e0;  /* 0x10023f728 */
    *(uint64_t *)(frame + 0x1804) = 0x29e9;  /* 0x10023f730 */
    *(uint64_t *)(frame + 0x1838) = 0x101a2a2e0;  /* 0x10023f734 */
    *(uint64_t *)(frame + 0x1834) = 0x29de;  /* 0x10023f73c */
    *(uint64_t *)(frame + 0x1828) = 0x101a2a2e0;  /* 0x10023f740 */
    *(uint64_t *)(frame + 0x1824) = 0x29e2;  /* 0x10023f748 */
    *(uint64_t *)(frame + 0x1858) = 0x101a2a2e0;  /* 0x10023f74c */
    *(uint64_t *)(frame + 0x1854) = 0x29d8;  /* 0x10023f754 */
    *(uint64_t *)(frame + 0x1848) = 0x101a2a2e0;  /* 0x10023f758 */
    *(uint64_t *)(frame + 0x1844) = 0x29db;  /* 0x10023f760 */
    *(uint64_t *)(frame + 0x1864) = 0x29d5;  /* 0x10023f768 */
    *(uint64_t *)(frame + 0x904) = 0x2d3c;  /* 0x10023f770 */
    *(uint64_t *)(frame + 0x8f8) = 0x101a2a2e0;  /* 0x10023f774 */
    *(uint64_t *)(frame + 0x8f4) = 0x2d3f;  /* 0x10023f77c */
    *(uint64_t *)(frame + 0x8e8) = 0x101a2a2e0;  /* 0x10023f780 */
    *(uint64_t *)(frame + 0x8e4) = 0x2d44;  /* 0x10023f788 */
    *(uint64_t *)(frame + 0x8d8) = 0x101a2a2e0;  /* 0x10023f78c */
    *(uint64_t *)(frame + 0x8d4) = 0x2d48;  /* 0x10023f794 */
    *(uint64_t *)(frame + 0x8c8) = 0x101a2a2e0;  /* 0x10023f798 */
    *(uint64_t *)(frame + 0x8c4) = 0x2d4c;  /* 0x10023f7a0 */
    *(uint64_t *)(frame + 0x8b8) = 0x101a2a2e0;  /* 0x10023f7a4 */
    *(uint64_t *)(frame + 0x8b4) = 0x2d50;  /* 0x10023f7ac */
    *(uint64_t *)(frame + 0x8a8) = 0x101a2a2e0;  /* 0x10023f7b0 */
    *(uint64_t *)(frame + 0x8a4) = 0x2d55;  /* 0x10023f7b8 */
    *(uint64_t *)(frame + 0x898) = 0x101a2a2e0;  /* 0x10023f7bc */
    *(uint64_t *)(frame + 0x894) = 0x2d59;  /* 0x10023f7c4 */
    *(uint64_t *)(frame + 0x888) = 0x101a2a2e0;  /* 0x10023f7c8 */
    *(uint64_t *)(frame + 0x884) = 0x2d5e;  /* 0x10023f7d0 */
    *(uint64_t *)(frame + 0x878) = 0x101a2a2e0;  /* 0x10023f7d4 */
    *(uint64_t *)(frame + 0x874) = 0x2d61;  /* 0x10023f7dc */
    *(uint64_t *)(frame + 0x868) = 0x101a2a2e0;  /* 0x10023f7e0 */
    *(uint64_t *)(frame + 0x864) = 0x2d64;  /* 0x10023f7e8 */
    *(uint64_t *)(frame + 0x858) = 0x101a2a2e0;  /* 0x10023f7ec */
    *(uint64_t *)(frame + 0x854) = 0x2d67;  /* 0x10023f7f4 */
    *(uint64_t *)(frame + 0x848) = 0x101a2a2e0;  /* 0x10023f7f8 */
    *(uint64_t *)(frame + 0x844) = 0x2d6b;  /* 0x10023f800 */
    *(uint64_t *)(frame + 0x838) = 0x101a2a2e0;  /* 0x10023f804 */
    *(uint64_t *)(frame + 0x834) = 0x2d6f;  /* 0x10023f80c */
    *(uint64_t *)(frame + 0x828) = 0x101a2a2e0;  /* 0x10023f810 */
    *(uint64_t *)(frame + 0x824) = 0x2d73;  /* 0x10023f818 */
    *(uint64_t *)(frame + 0x818) = 0x101a2a2e0;  /* 0x10023f81c */
    *(uint64_t *)(frame + 0x814) = 0x2d78;  /* 0x10023f824 */
    *(uint64_t *)(frame + 0x808) = 0x101a2a2e0;  /* 0x10023f828 */
    *(uint64_t *)(frame + 0x804) = 0x2d7b;  /* 0x10023f830 */
    *(uint64_t *)(frame + 0x7f8) = 0x101a2a2e0;  /* 0x10023f834 */
    *(uint64_t *)(frame + 0x7f4) = 0x2d7e;  /* 0x10023f83c */
    *(uint64_t *)(frame + 0x7e8) = 0x101a2a2e0;  /* 0x10023f840 */
    *(uint64_t *)(frame + 0x7e4) = 0x2d81;  /* 0x10023f848 */
    *(uint64_t *)(frame + 0x7d8) = 0x101a2a2e0;  /* 0x10023f84c */
    *(uint64_t *)(frame + 0x7d4) = 0x2d85;  /* 0x10023f854 */
    *(uint64_t *)(frame + 0x7c8) = 0x101a2a2e0;  /* 0x10023f858 */
    *(uint64_t *)(frame + 0x7c4) = 0x2d88;  /* 0x10023f860 */
    *(uint64_t *)(frame + 0x7b8) = 0x101a2a2e0;  /* 0x10023f864 */
    *(uint64_t *)(frame + 0x7b4) = 0x2d8b;  /* 0x10023f86c */
    *(uint64_t *)(frame + 0x7a8) = 0x101a2a2e0;  /* 0x10023f870 */
    *(uint64_t *)(frame + 0x7a4) = 0x2d90;  /* 0x10023f878 */
    *(uint64_t *)(frame + 0x798) = 0x101a2a2e0;  /* 0x10023f87c */
    *(uint64_t *)(frame + 0x794) = 0x2d93;  /* 0x10023f884 */
    *(uint64_t *)(frame + 0x788) = 0x101a2a2e0;  /* 0x10023f888 */
    *(uint64_t *)(frame + 0x784) = 0x2d98;  /* 0x10023f890 */
    *(uint64_t *)(frame + 0x778) = 0x101a2a2e0;  /* 0x10023f894 */
    *(uint64_t *)(frame + 0x774) = 0x2d9c;  /* 0x10023f89c */
    *(uint64_t *)(frame + 0x768) = 0x101a2a2e0;  /* 0x10023f8a0 */
    *(uint64_t *)(frame + 0x764) = 0x2da0;  /* 0x10023f8a8 */
    *(uint64_t *)(frame + 0x758) = 0x101a2a2e0;  /* 0x10023f8ac */
    *(uint64_t *)(frame + 0x754) = 0x2da4;  /* 0x10023f8b4 */
    *(uint64_t *)(frame + 0x748) = 0x101a2a2e0;  /* 0x10023f8b8 */
    *(uint64_t *)(frame + 0x744) = 0x2da8;  /* 0x10023f8c0 */
    *(uint64_t *)(frame + 0x738) = 0x101a2a2e0;  /* 0x10023f8c4 */
    *(uint64_t *)(frame + 0x734) = 0x2dae;  /* 0x10023f8cc */
    *(uint64_t *)(frame + 0x728) = 0x101a2a2e0;  /* 0x10023f8d0 */
    *(uint64_t *)(frame + 0x724) = 0x2db2;  /* 0x10023f8d8 */
    *(uint64_t *)(frame + 0x718) = 0x101a2a2e0;  /* 0x10023f8dc */
    *(uint64_t *)(frame + 0x714) = 0x2db5;  /* 0x10023f8e4 */
    *(uint64_t *)(frame + 0x708) = 0x101a2a2e0;  /* 0x10023f8e8 */
    *(uint64_t *)(frame + 0x704) = 0x2db8;  /* 0x10023f8f0 */
    *(uint64_t *)(frame + 0x6f8) = 0x101a2a2e0;  /* 0x10023f8f4 */
    *(uint64_t *)(frame + 0x6f4) = 0x2dbb;  /* 0x10023f8fc */
    *(uint64_t *)(frame + 0x6e8) = 0x101a2a2e0;  /* 0x10023f900 */
    *(uint64_t *)(frame + 0x6e4) = 0x2dbf;  /* 0x10023f908 */
    *(uint64_t *)(frame + 0x6d8) = 0x101a2a2e0;  /* 0x10023f90c */
    *(uint64_t *)(frame + 0x6d4) = 0x2dc3;  /* 0x10023f914 */
    *(uint64_t *)(frame + 0x6c8) = 0x101a2a2e0;  /* 0x10023f918 */
    *(uint64_t *)(frame + 0x6c4) = 0x2dc7;  /* 0x10023f920 */
    *(uint64_t *)(frame + 0x6b8) = 0x101a2a2e0;  /* 0x10023f924 */
    *(uint64_t *)(frame + 0x6b4) = 0x2dca;  /* 0x10023f92c */
    *(uint64_t *)(frame + 0x6a8) = 0x101a2a2e0;  /* 0x10023f930 */
    *(uint64_t *)(frame + 0x6a4) = 0x2dce;  /* 0x10023f938 */
    *(uint64_t *)(frame + 0x698) = 0x101a2a2e0;  /* 0x10023f93c */
    *(uint64_t *)(frame + 0x694) = 0x2dd1;  /* 0x10023f944 */
    *(uint64_t *)(frame + 0x688) = 0x101a2a2e0;  /* 0x10023f948 */
    *(uint64_t *)(frame + 0x684) = 0x2dd4;  /* 0x10023f950 */
    *(uint64_t *)(frame + 0x678) = 0x101a2a2e0;  /* 0x10023f954 */
    *(uint64_t *)(frame + 0x674) = 0x2dd7;  /* 0x10023f95c */
    *(uint64_t *)(frame + 0x668) = 0x101a2a2e0;  /* 0x10023f960 */
    *(uint64_t *)(frame + 0x664) = 0x2ddc;  /* 0x10023f968 */
    *(uint64_t *)(frame + 0x658) = 0x101a2a2e0;  /* 0x10023f96c */
    *(uint64_t *)(frame + 0x654) = 0x2de0;  /* 0x10023f974 */
    *(uint64_t *)(frame + 0x648) = 0x101a2a2e0;  /* 0x10023f978 */
    *(uint64_t *)(frame + 0x644) = 0x2de3;  /* 0x10023f980 */
    *(uint64_t *)(frame + 0x638) = 0x101a2a2e0;  /* 0x10023f984 */
    *(uint64_t *)(frame + 0x634) = 0x2de6;  /* 0x10023f98c */
    *(uint64_t *)(frame + 0x628) = 0x101a2a2e0;  /* 0x10023f990 */
    *(uint64_t *)(frame + 0x624) = 0x2ded;  /* 0x10023f998 */
    *(uint64_t *)(frame + 0x618) = 0x101a2a2e0;  /* 0x10023f99c */
    *(uint64_t *)(frame + 0x614) = 0x2df0;  /* 0x10023f9a4 */
    *(uint64_t *)(frame + 0x608) = 0x101a2a2e0;  /* 0x10023f9a8 */
    *(uint64_t *)(frame + 0x604) = 0x2df4;  /* 0x10023f9b0 */
    *(uint64_t *)(frame + 0x5f8) = 0x101a2a2e0;  /* 0x10023f9b4 */
    *(uint64_t *)(frame + 0x5f4) = 0x2df7;  /* 0x10023f9bc */
    *(uint64_t *)(frame + 0x5e8) = 0x101a2a2e0;  /* 0x10023f9c0 */
    *(uint64_t *)(frame + 0x5e4) = 0x2dfa;  /* 0x10023f9c8 */
    *(uint64_t *)(frame + 0x5d8) = 0x101a2a2e0;  /* 0x10023f9cc */
    *(uint64_t *)(frame + 0x5d4) = 0x2dfd;  /* 0x10023f9d4 */
    *(uint64_t *)(frame + 0x5c8) = 0x101a2a2e0;  /* 0x10023f9d8 */
    *(uint64_t *)(frame + 0x5c4) = 0x2e00;  /* 0x10023f9e0 */
    *(uint64_t *)(frame + 0x5b8) = 0x101a2a2e0;  /* 0x10023f9e4 */
    *(uint64_t *)(frame + 0x5b4) = 0x2e03;  /* 0x10023f9ec */
    *(uint64_t *)(frame + 0x5a8) = 0x101a2a2e0;  /* 0x10023f9f0 */
    *(uint64_t *)(frame + 0x5a4) = 0x2e06;  /* 0x10023f9f8 */
    *(uint64_t *)(frame + 0x598) = 0x101a2a2e0;  /* 0x10023f9fc */
    *(uint64_t *)(frame + 0x594) = 0x2e09;  /* 0x10023fa04 */
    *(uint64_t *)(frame + 0x588) = 0x101a2a2e0;  /* 0x10023fa08 */
    *(uint64_t *)(frame + 0x584) = 0x2e0c;  /* 0x10023fa10 */
    *(uint64_t *)(frame + 0x578) = 0x101a2a2e0;  /* 0x10023fa14 */
    *(uint64_t *)(frame + 0x574) = 0x2e10;  /* 0x10023fa1c */
    *(uint64_t *)(frame + 0x568) = 0x101a2a2e0;  /* 0x10023fa20 */
    *(uint64_t *)(frame + 0x564) = 0x2e14;  /* 0x10023fa28 */
    *(uint64_t *)(frame + 0x558) = 0x101a2a2e0;  /* 0x10023fa2c */
    *(uint64_t *)(frame + 0x554) = 0x2e17;  /* 0x10023fa34 */
    *(uint64_t *)(frame + 0x548) = 0x101a2a2e0;  /* 0x10023fa38 */
    *(uint64_t *)(frame + 0x544) = 0x2e1a;  /* 0x10023fa40 */
    *(uint64_t *)(frame + 0x538) = 0x101a2a2e0;  /* 0x10023fa44 */
    *(uint64_t *)(frame + 0x534) = 0x2e1d;  /* 0x10023fa4c */
    *(uint64_t *)(frame + 0x528) = 0x101a2a2e0;  /* 0x10023fa50 */
    *(uint64_t *)(frame + 0x524) = 0x2e21;  /* 0x10023fa58 */
    *(uint64_t *)(frame + 0x518) = 0x101a2a2e0;  /* 0x10023fa5c */
    *(uint64_t *)(frame + 0x514) = 0x2e25;  /* 0x10023fa64 */
    *(uint64_t *)(frame + 0x508) = 0x101a2a2e0;  /* 0x10023fa68 */
    *(uint64_t *)(frame + 0x504) = 0x2e28;  /* 0x10023fa70 */
    *(uint64_t *)(frame + 0x4f8) = 0x101a2a2e0;  /* 0x10023fa74 */
    *(uint64_t *)(frame + 0x4f4) = 0x2e2b;  /* 0x10023fa7c */
    *(uint64_t *)(frame + 0x4e8) = 0x101a2a2e0;  /* 0x10023fa80 */
    *(uint64_t *)(frame + 0x4e4) = 0x2e2e;  /* 0x10023fa88 */
    *(uint64_t *)(frame + 0x4d8) = 0x101a2a2e0;  /* 0x10023fa8c */
    *(uint64_t *)(frame + 0x4d4) = 0x2e31;  /* 0x10023fa94 */
    *(uint64_t *)(frame + 0x4c8) = 0x101a2a2e0;  /* 0x10023fa98 */
    *(uint64_t *)(frame + 0x4c4) = 0x2e35;  /* 0x10023faa0 */
    *(uint64_t *)(frame + 0x4b8) = 0x101a2a2e0;  /* 0x10023faa4 */
    *(uint64_t *)(frame + 0x4b4) = 0x2e38;  /* 0x10023faac */
    *(uint64_t *)(frame + 0x4a8) = 0x101a2a2e0;  /* 0x10023fab0 */
    *(uint64_t *)(frame + 0x4a4) = 0x2e3e;  /* 0x10023fab8 */
    *(uint64_t *)(frame + 0x498) = 0x101a2a2e0;  /* 0x10023fabc */
    *(uint64_t *)(frame + 0x494) = 0x2e41;  /* 0x10023fac4 */
    *(uint64_t *)(frame + 0x488) = 0x101a2a2e0;  /* 0x10023fac8 */
    *(uint64_t *)(frame + 0x484) = 0x2e44;  /* 0x10023fad0 */
    *(uint64_t *)(frame + 0x478) = 0x101a2a2e0;  /* 0x10023fad4 */
    *(uint64_t *)(frame + 0x474) = 0x2e47;  /* 0x10023fadc */
    *(uint64_t *)(frame + 0x468) = 0x101a2a2e0;  /* 0x10023fae0 */
    *(uint64_t *)(frame + 0x464) = 0x2e4a;  /* 0x10023fae8 */
    *(uint64_t *)(frame + 0x458) = 0x101a2a2e0;  /* 0x10023faec */
    *(uint64_t *)(frame + 0x454) = 0x2e4d;  /* 0x10023faf4 */
    *(uint64_t *)(frame + 0x448) = 0x101a2a2e0;  /* 0x10023faf8 */
    *(uint64_t *)(frame + 0x444) = 0x2e50;  /* 0x10023fb00 */
    *(uint64_t *)(frame + 0x438) = 0x101a2a2e0;  /* 0x10023fb04 */
    *(uint64_t *)(frame + 0x434) = 0x2e55;  /* 0x10023fb0c */
    *(uint64_t *)(frame + 0x428) = 0x101a2a2e0;  /* 0x10023fb10 */
    *(uint64_t *)(frame + 0x424) = 0x2e58;  /* 0x10023fb18 */
    *(uint64_t *)(frame + 0x418) = 0x101a2a2e0;  /* 0x10023fb1c */
    *(uint64_t *)(frame + 0x414) = 0x2e5b;  /* 0x10023fb24 */
    *(uint64_t *)(frame + 0x408) = 0x101a2a2e0;  /* 0x10023fb28 */
    *(uint64_t *)(frame + 0x404) = 0x2e5e;  /* 0x10023fb30 */
    *(uint64_t *)(frame + 0x3f8) = 0x101a2a2e0;  /* 0x10023fb34 */
    *(uint64_t *)(frame + 0x3f4) = 0x2e61;  /* 0x10023fb3c */
    *(uint64_t *)(frame + 0x3e8) = 0x101a2a2e0;  /* 0x10023fb40 */
    *(uint64_t *)(frame + 0x3e4) = 0x2e64;  /* 0x10023fb48 */
    *(uint64_t *)(frame + 0x3d8) = 0x101a2a2e0;  /* 0x10023fb4c */
    *(uint64_t *)(frame + 0x3d4) = 0x2e67;  /* 0x10023fb54 */
    *(uint64_t *)(frame + 0x3c8) = 0x101a2a2e0;  /* 0x10023fb58 */
    *(uint64_t *)(frame + 0x3c4) = 0x2e6a;  /* 0x10023fb60 */
    *(uint64_t *)(frame + 0x3b8) = 0x101a2a2e0;  /* 0x10023fb64 */
    *(uint64_t *)(frame + 0x3b4) = 0x2e6d;  /* 0x10023fb6c */
    *(uint64_t *)(frame + 0x3a8) = 0x101a2a2e0;  /* 0x10023fb70 */
    *(uint64_t *)(frame + 0x3a4) = 0x2e71;  /* 0x10023fb78 */
    *(uint64_t *)(frame + 0x398) = 0x101a2a2e0;  /* 0x10023fb7c */
    *(uint64_t *)(frame + 0x394) = 0x2e74;  /* 0x10023fb84 */
    *(uint64_t *)(frame + 0x388) = 0x101a2a2e0;  /* 0x10023fb88 */
    *(uint64_t *)(frame + 0x384) = 0x2e77;  /* 0x10023fb90 */
    *(uint64_t *)(frame + 0x378) = 0x101a2a2e0;  /* 0x10023fb94 */
    *(uint64_t *)(frame + 0x374) = 0x2e7a;  /* 0x10023fb9c */
    *(uint64_t *)(frame + 0x368) = 0x101a2a2e0;  /* 0x10023fba0 */
    *(uint64_t *)(frame + 0x364) = 0x2e7f;  /* 0x10023fba8 */
    *(uint64_t *)(frame + 0x358) = 0x101a2a2e0;  /* 0x10023fbac */
    *(uint64_t *)(frame + 0x354) = 0x2e83;  /* 0x10023fbb4 */
    *(uint64_t *)(frame + 0x348) = 0x101a2a2e0;  /* 0x10023fbb8 */
    *(uint64_t *)(frame + 0x344) = 0x2e86;  /* 0x10023fbc0 */
    *(uint64_t *)(frame + 0x338) = 0x101a2a2e0;  /* 0x10023fbc4 */
    *(uint64_t *)(frame + 0x334) = 0x2e8b;  /* 0x10023fbcc */
    *(uint64_t *)(frame + 0x328) = 0x101a2a2e0;  /* 0x10023fbd0 */
    *(uint64_t *)(frame + 0x324) = 0x2e8e;  /* 0x10023fbd8 */
    *(uint64_t *)(frame + 0x318) = 0x101a2a2e0;  /* 0x10023fbdc */
    *(uint64_t *)(frame + 0x314) = 0x2e92;  /* 0x10023fbe4 */
    *(uint64_t *)(frame + 0x308) = 0x101a2a2e0;  /* 0x10023fbe8 */
    *(uint64_t *)(frame + 0x304) = 0x2e95;  /* 0x10023fbf0 */
    *(uint64_t *)(frame + 0x2f8) = 0x101a2a2e0;  /* 0x10023fbf4 */
    *(uint64_t *)(frame + 0x2f4) = 0x2e99;  /* 0x10023fbfc */
    *(uint64_t *)(frame + 0x2e8) = 0x101a2a2e0;  /* 0x10023fc00 */
    *(uint64_t *)(frame + 0x2e4) = 0x2e9e;  /* 0x10023fc08 */
    *(uint64_t *)(frame + 0x2d8) = 0x101a2a2e0;  /* 0x10023fc0c */
    *(uint64_t *)(frame + 0x2d4) = 0x2ea3;  /* 0x10023fc14 */
    *(uint64_t *)(frame + 0x2c8) = 0x101a2a2e0;  /* 0x10023fc18 */
    *(uint64_t *)(frame + 0x2c4) = 0x2ea6;  /* 0x10023fc20 */
    *(uint64_t *)(frame + 0x2b8) = 0x101a2a2e0;  /* 0x10023fc24 */
    *(uint64_t *)(frame + 0x2b4) = 0x2ea9;  /* 0x10023fc2c */
    *(uint64_t *)(frame + 0x2a8) = 0x101a2a2e0;  /* 0x10023fc30 */
    *(uint64_t *)(frame + 0x2a4) = 0x2eac;  /* 0x10023fc38 */
    *(uint64_t *)(frame + 0x298) = 0x101a2a2e0;  /* 0x10023fc3c */
    *(uint64_t *)(frame + 0x294) = 0x2eaf;  /* 0x10023fc44 */
    *(uint64_t *)(frame + 0x288) = 0x101a2a2e0;  /* 0x10023fc48 */
    *(uint64_t *)(frame + 0x284) = 0x2eb2;  /* 0x10023fc50 */
    *(uint64_t *)(frame + 0x278) = 0x101a2a2e0;  /* 0x10023fc54 */
    *(uint64_t *)(frame + 0x274) = 0x2eb5;  /* 0x10023fc5c */
    *(uint64_t *)(frame + 0x268) = 0x101a2a2e0;  /* 0x10023fc60 */
    *(uint64_t *)(frame + 0x264) = 0x2eb8;  /* 0x10023fc68 */
    *(uint64_t *)(frame + 0x258) = 0x101a2a2e0;  /* 0x10023fc6c */
    *(uint64_t *)(frame + 0x254) = 0x2ebc;  /* 0x10023fc74 */
    *(uint64_t *)(frame + 0x248) = 0x101a2a2e0;  /* 0x10023fc78 */
    *(uint64_t *)(frame + 0x244) = 0x2ebf;  /* 0x10023fc80 */
    *(uint64_t *)(frame + 0x238) = 0x101a2a2e0;  /* 0x10023fc84 */
    *(uint64_t *)(frame + 0x234) = 0x2ec3;  /* 0x10023fc8c */
    *(uint64_t *)(frame + 0x228) = 0x101a2a2e0;  /* 0x10023fc90 */
    *(uint64_t *)(frame + 0x224) = 0x2ec8;  /* 0x10023fc98 */
    *(uint64_t *)(frame + 0x218) = 0x101a2a2e0;  /* 0x10023fc9c */
    *(uint64_t *)(frame + 0x214) = 0x2ecb;  /* 0x10023fca4 */
    *(uint64_t *)(frame + 0x208) = 0x101a2a2e0;  /* 0x10023fca8 */
    *(uint64_t *)(frame + 0x204) = 0x2ecf;  /* 0x10023fcb0 */
    *(uint64_t *)(frame + 0x1f8) = 0x101a2a2e0;  /* 0x10023fcb4 */
    *(uint64_t *)(frame + 0x1f4) = 0x2ed2;  /* 0x10023fcbc */
    *(uint64_t *)(frame + 0x1e8) = 0x101a2a2e0;  /* 0x10023fcc0 */
    *(uint64_t *)(frame + 0x1e4) = 0x2ed9;  /* 0x10023fcc8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101a2a2e0;  /* 0x10023fccc */
    *(uint64_t *)(frame + 0x1d4) = 0x2edc;  /* 0x10023fcd4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101a2a2e0;  /* 0x10023fcd8 */
    *(uint64_t *)(frame + 0x1c4) = 0x2ee0;  /* 0x10023fce0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101a2a2e0;  /* 0x10023fce4 */
    *(uint64_t *)(frame + 0x1b4) = 0x2ee4;  /* 0x10023fcec */
    *(uint64_t *)(frame + 0x1a8) = 0x101a2a2e0;  /* 0x10023fcf0 */
    *(uint64_t *)(frame + 0x1a4) = 0x2ee8;  /* 0x10023fcf8 */
    *(uint64_t *)(frame + 0x198) = 0x101a2a2e0;  /* 0x10023fcfc */
    *(uint64_t *)(frame + 0x194) = 0x2eec;  /* 0x10023fd04 */
    *(uint64_t *)(frame + 0x188) = 0x101a2a2e0;  /* 0x10023fd08 */
    *(uint64_t *)(frame + 0x184) = 0x2ef0;  /* 0x10023fd10 */
    *(uint64_t *)(frame + 0x178) = 0x101a2a2e0;  /* 0x10023fd14 */
    *(uint64_t *)(frame + 0x174) = 0x2ef4;  /* 0x10023fd1c */
    *(uint64_t *)(frame + 0x168) = 0x101a2a2e0;  /* 0x10023fd20 */
    *(uint64_t *)(frame + 0x164) = 0x2ef7;  /* 0x10023fd28 */
    *(uint64_t *)(frame + 0x158) = 0x101a2a2e0;  /* 0x10023fd2c */
    *(uint64_t *)(frame + 0x154) = 0x2efa;  /* 0x10023fd34 */
    *(uint64_t *)(frame + 0x148) = 0x101a2a2e0;  /* 0x10023fd38 */
    *(uint64_t *)(frame + 0x144) = 0x2efd;  /* 0x10023fd40 */
    *(uint64_t *)(frame + 0x138) = 0x101a2a2e0;  /* 0x10023fd44 */
    *(uint64_t *)(frame + 0x134) = 0x2f00;  /* 0x10023fd4c */
    *(uint64_t *)(frame + 0x128) = 0x101a2a2e0;  /* 0x10023fd50 */
    *(uint64_t *)(frame + 0x124) = 0x2f03;  /* 0x10023fd58 */
    *(uint64_t *)(frame + 0x118) = 0x101a2a2e0;  /* 0x10023fd64 */
    *(uint64_t *)(frame + 0x114) = 0x2f06;  /* 0x10023fd6c */
    *(uint64_t *)(frame + 0x108) = 0x101a2a2e0;  /* 0x10023fd70 */
    *(uint64_t *)(frame + 0x104) = 0x2f0a;  /* 0x10023fd78 */
    goto *(0x8008fb1f0023fd88);  /* unresolved indirect jump */  /* 0x10023fd80 */
    /* 0x10023fdac: eon w9, w9, w8 */
    uint64_t v9_fdb8 = (0x6c99aa22 | ~ 0x13aa8186d) & ~ (0x6c99aa22 & ~ 0x13aa8186d) + (0xe1b234da & ~ (0x6c99aa22 | ~ 0x13aa8186d) & ~ (0x6c99aa22 & ~ 0x13aa8186d) - 0xe1b234da);  /* 0x10023fdb8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12d4) = (v9_fdb8 == 0x3506570a ? 1 : 0);  /* 0x10023fdd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12d8)) + (v9_fdb8 == 0x3506570a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10023fde0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12b4) = 0x1;  /* 0x10023fde8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12b8)) + 0x8));  /* unresolved indirect jump */  /* 0x10023fe18 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12a4) = 0x1;  /* 0x10023fe38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x12a8)) + 0x1));  /* unresolved indirect jump */  /* 0x10023fe48 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1284) = 0x1;  /* 0x10023fea4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1274) = 0x1;  /* 0x10023ff04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1278)) + 0x1));  /* unresolved indirect jump */  /* 0x10023ff14 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1264) = ((*(uint32_t *)(0x10207b298)) == 0x0 ? 1 : 0);  /* 0x10023ff20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1268)) + ((*(uint32_t *)(0x10207b298)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10023ff30 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1254) = 0;  /* 0x10023ff34 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1258)));  /* unresolved indirect jump */  /* 0x10023ff48 */
    *(uint8_t *)(0x1019c7000 + 0xcb1) = 0x5d;  /* 0x10023ff60 */
    /* 0x10023ff8c: umull x9, w9, w10 */
    *(uint8_t *)(0x1019c7000 + 0xcb1) = (0x5d & ~ 0xcc) | 0x80;  /* 0x10023ffdc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1244) = 0x1;  /* 0x10023ffe4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1248)) + 0x1));  /* unresolved indirect jump */  /* 0x10023fff4 */
    *(uint8_t *)(0x1019c7cb2) = -201;  /* 0x100240010 */
    *(uint8_t *)(0x1019c7cb2 + 0x1) = 0xf9 & (0x17 | ~ 0xb1);  /* 0x100240030 */
    *(uint8_t *)(0x1019c7cb2 + 0x2) = 0xffffff4d;  /* 0x10024003c */
    *(uint8_t *)(0x1019c7cb2 + 0x3) = (0xa5 & ~ 0x67) | 0x42;  /* 0x100240058 */
    *(uint8_t *)(0x1019c7cb2 + 0x4) = (0x2b & ~ 0x23) | 0x0;  /* 0x100240074 */
    *(uint8_t *)(0x1019c7cb2 + 0x5) = 0x7d;  /* 0x100240088 */
    uint64_t v9_dc = (0xdc24cb5e / 0xadb3b65e) | 0xaaea75c9 + (0xdc24cb5e / 0xadb3b65e) | 0xaaea75c9 ^ 0xc01545e4 - (0xdc24cb5e / 0xadb3b65e) | 0xaaea75c9 & 0x3feaba1b;  /* 0x1002400dc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1214) = ((v9_dc + 0x3ac29620) > 0xffb5be04 ? 1 : 0);  /* 0x1002400fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1218)) + ((v9_dc + 0x3ac29620) > 0xffb5be04 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100240110 */
    *(uint8_t *)(0x1019c7000 + 0xcb8) = 0x49;  /* 0x100240114 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1204) = 0;  /* 0x100240118 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1208)));  /* unresolved indirect jump */  /* 0x100240128 */
    *(uint8_t *)(0x1019c7000 + 0xcb8) = 0x49;  /* 0x10024012c */
    *(uint8_t *)(0x1019c7000 + 0xcb8) = 0x49;  /* 0x100240130 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1204) = 0;  /* 0x100240134 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1208)));  /* unresolved indirect jump */  /* 0x100240144 */
    *(uint64_t *)(0x10207b298) = 0x1;  /* 0x10024014c */
    uint64_t v8_1a0 = (0xd0881e43 | ~ 0x6b9787451c139194 + 0x6b9787451c139194) + 0x1 & 0x19e316c8 << 0x1 - (0xd0881e43 | ~ 0x6b9787451c139194 + 0x6b9787451c139194) + 0x1 ^ 0xe61ce937;  /* 0x1002401a0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11d4) = (v8_1a0 != 0x7b126391 ? 1 : 0);  /* 0x1002401b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11d8)) + (v8_1a0 != 0x7b126391 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002401c4 */
    uint64_t v16_240 = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100240240 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11c4) = 0;  /* 0x100240248 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11c8)));  /* unresolved indirect jump */  /* 0x100240258 */
    *(uint64_t *)(frame + 0xe8) = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10024025c */
    *(uint64_t *)(frame + 0xf0) = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10024025c */
    *(uint64_t *)(frame + 0xb0) = (sp - 0x9) - 0x10 - 0x10 - 0x10;  /* 0x100240260 */
    *(uint64_t *)(frame + 0xb8) = (sp - 0x9) - 0x10 - 0x10;  /* 0x100240260 */
    *(uint64_t *)(frame + 0x78) = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100240264 */
    *(uint64_t *)(frame + 0x38) = (sp - 0x9) - 0x10;  /* 0x100240268 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11a4) = 0;  /* 0x10024026c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x11a8)));  /* unresolved indirect jump */  /* 0x100240284 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1194) = 0x1;  /* 0x1002402d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1198)) + 0x8));  /* unresolved indirect jump */  /* 0x1002402e4 */
    *(uint64_t *)(frame + 0xd0) = v16_240;  /* 0x1002402e8 */
    *(uint64_t *)(frame + 0xd8) = (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1002402e8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1184) = 0x0;  /* 0x1002402f4 */
    *(uint64_t *)(frame + 0x80) = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100240300 */
    *(uint64_t *)(frame + 0x88) = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100240300 */
    *(uint64_t *)(frame + 0xc0) = v16_240 - 0x10;  /* 0x100240304 */
    *(uint64_t *)(frame + 0xc8) = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100240304 */
    *(uint64_t *)(frame + 0x90) = (v16_240 - 0x10) - 0x10 - 0x10;  /* 0x100240308 */
    *(uint64_t *)(frame + 0x98) = (v16_240 - 0x10) - 0x10;  /* 0x100240308 */
    *(uint64_t *)(frame + 0xa0) = (v16_240 - 0x10) - 0x10 - 0x10 - 0x10;  /* 0x10024030c */
    *(uint64_t *)(frame + 0xa8) = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10024030c */
    *(uint64_t *)(frame + 0xe0) = (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100240310 */
    *(uint64_t *)(frame + 0x40) = (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100240314 */
    *(uint64_t *)(frame + 0x48) = (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100240314 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1188)) + 0x0));  /* unresolved indirect jump */  /* 0x100240320 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1174) = ((0x4d41effb | ~ 0x7deaaec4) + 0xdec7c99e > 0xb9e23a6 ? 1 : 0);  /* 0x10024036c */
    uint64_t v8_374 = *(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1178)) + ((0x4d41effb | ~ 0x7deaaec4) + 0xdec7c99e > 0xb9e23a6 ? 1 : 0));  /* 0x100240374 */
    goto *(v8_374);  /* unresolved indirect jump */  /* 0x10024037c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1134) = ((0x6f996d84 / 0xdc73b1ac) * 0x32eb9244 | 0xad6318a0 ^ 0x77bb7e1a > 0xac2f8df4 ? 1 : 0);  /* 0x1002403c8 */
    uint64_t v8_3d0 = *(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1138)) + ((0x6f996d84 / 0xdc73b1ac) * 0x32eb9244 | 0xad6318a0 ^ 0x77bb7e1a > 0xac2f8df4 ? 1 : 0));  /* 0x1002403d0 */
    goto *(v8_3d0);  /* unresolved indirect jump */  /* 0x1002403d8 */
    /* 0x1002403e8: umull x8, w8, w24 */
    uint64_t v8_3f0 = (*(uint32_t *)(0xb1a59f2a + 0xd9c)) | (*(uint32_t *)((sp + 0x8) + 0x3a8 + 0xda0)) >> 0x3d * (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1002403f0 */
    uint64_t t_40c = sub_100825990((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10, (v16_240 - 0x10) - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024040c */
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x3d4c) = ((v8_3f0 & 0xdc1aafe6) + (v8_3f0 | 0xdc1aafe6) < (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 ? 1 : 0);  /* 0x100240410 */
    uint64_t v8_418 = *(uint64_t *)((*(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x3d50)) + ((v8_3f0 & 0xdc1aafe6) + (v8_3f0 | 0xdc1aafe6) < (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 ? 1 : 0));  /* 0x100240418 */
    goto *(v8_418);  /* unresolved indirect jump */  /* 0x100240420 */
    /* 0x100240440: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3d1c) = 0x0;  /* 0x10024046c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3d0c) = 0;  /* 0x100240478 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x4) + 0x298 + 0x3d10)));  /* unresolved indirect jump */  /* 0x100240488 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3cfc) = (t_40c == 0x0 ? 1 : 0);  /* 0x100240494 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x298 + 0x3d00)) + (t_40c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002404a4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x3cec) = 0;  /* 0x1002404b4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x4) + 0x298 + 0x3cf0)));  /* unresolved indirect jump */  /* 0x1002404c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0x38ac) = 0x0;  /* 0x100240500 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x298 + 0x38b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100240510 */
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xdd4) = ((0xa307c54c / 0xb7b7e212) ^ 0x4c2df2fd + (0xa307c54c / 0xb7b7e212) & 0x4c2df2fd + 0x9743b16a > 0x22193a76 ? 1 : 0);  /* 0x100240558 */
    uint64_t v8_560 = *(uint64_t *)((*(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xdd8)) + ((0xa307c54c / 0xb7b7e212) ^ 0x4c2df2fd + (0xa307c54c / 0xb7b7e212) & 0x4c2df2fd + 0x9743b16a > 0x22193a76 ? 1 : 0));  /* 0x100240560 */
    goto *(v8_560);  /* unresolved indirect jump */  /* 0x10024056c */
    /* 0x1002405a0: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xdc4) = ((0x50823f02 & ~ 0x0) | 0x6080000 ^ 0x79f6f47f | 0x80000080 > 0x356a9ebd ? 1 : 0);  /* 0x100240608 */
    uint64_t v9_610 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x298 + 0xdc8)) + ((0x50823f02 & ~ 0x0) | 0x6080000 ^ 0x79f6f47f | 0x80000080 > 0x356a9ebd ? 1 : 0));  /* 0x100240610 */
    goto *(v9_610);  /* unresolved indirect jump */  /* 0x100240618 */
    /* indirect call through *(uint64_t *)(v16_240) */  /* 0x10024061c */
    uint64_t v8_668 = ((0x77effdff & ~ 0x156a3996) + (0x77effdff & ~ 0x156a3996) ^ 0x9d7bb0e9 - (0x77effdff & ~ 0x156a3996) & 0x62844f16 != 0x1de7d6a0 ? 1 : 0);  /* 0x100240668 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xda4) = v8_668;  /* 0x100240674 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd94) = 0x1;  /* 0x1002406b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x298 + 0xd98)) + 0x1));  /* unresolved indirect jump */  /* 0x1002406c0 */
    _getpid();  /* 0x1002406c4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd84) = 0;  /* 0x1002406d0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x4) + 0x298 + 0xd88)));  /* unresolved indirect jump */  /* 0x1002406e0 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd74) = 0;  /* 0x1002406e4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x4) + 0x298 + 0xd78)));  /* unresolved indirect jump */  /* 0x1002406f4 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd54) = 0x1;  /* 0x1002406fc */
    /* 0x10024071c: umull x8, w8, w9 */
    uint64_t v8_72c = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x0 - (0x0 & (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024072c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd44) = ((0x441aa4dd & ~ v8_72c) | (v8_72c & 0xbbe55b22) != 0xf5a3e5c0 ? 1 : 0);  /* 0x10024075c */
    uint64_t v8_764 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x298 + 0xd48)) + ((0x441aa4dd & ~ v8_72c) | (v8_72c & 0xbbe55b22) != 0xf5a3e5c0 ? 1 : 0));  /* 0x100240764 */
    goto *(v8_764);  /* unresolved indirect jump */  /* 0x10024076c */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd34) = (0 > 0x0 ? 1 : 0);  /* 0x100240778 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x298 + 0xd38)) + (0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100240788 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd24) = 0x1;  /* 0x100240798 */
    *(uint64_t *)((sp + 0x4) + 0x298 + 0xd14) = 0x1;  /* 0x10024079c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x298 + 0xd18)) + 0x8));  /* unresolved indirect jump */  /* 0x1002407ac */
    _kill(0, 0x9, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x1002407b4 */
    *(uint64_t *)(v16_240 - 0x10) = 0x0;  /* 0x1002407c8 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xce4) = ((0x7a540000 & ~ (0x488192bc | ~ 0xde23f244) & ~ (0x488192bc & ~ 0xde23f244)) != 0xee380000 ? 1 : 0);  /* 0x10024080c */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xcd4) = 0x0;  /* 0x100240878 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xcd8)) + 0x0));  /* unresolved indirect jump */  /* 0x100240888 */
    _nanosleep(v16_240 - 0x10, v16_240 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x100240894 */
    uint64_t v9_8b8 = 0x4b180000 & ((v8_3f0 & 0xdc1aafe6) + (v8_3f0 | 0xdc1aafe6) < (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 ? 1 : 0);  /* 0x1002408b8 */
    uint64_t v10_8bc = 0x4b180000 | ((v8_3f0 & 0xdc1aafe6) + (v8_3f0 | 0xdc1aafe6) < (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 ? 1 : 0);  /* 0x1002408bc */
    uint64_t v9_8ec = (0xc1ea0000 & ~ (0x4b180000 | (sp + 0x8) + 0x3a8) madd (0x4b180000 & (sp + 0x8) + 0x3a8)) | (0x4b180000 | (sp + 0x8) + 0x3a8) madd (0x4b180000 & (sp + 0x8) + 0x3a8) & 0x3e150000;  /* 0x1002408ec */
    uint64_t v8_918 = ((v9_8ec ^ 0xecdb0000) | (0x4b180000 | (sp + 0x8) + 0x3a8) madd (0x4b180000 & (sp + 0x8) + 0x3a8) & 0x2d310000 < 0x6dc0000 ? 1 : 0);  /* 0x100240918 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xcb4) = v8_918;  /* 0x100240924 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xcb8)) + v8_918));  /* unresolved indirect jump */  /* 0x100240934 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xca4) = 0x1;  /* 0x100240980 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xca8)) + 0x1));  /* unresolved indirect jump */  /* 0x100240990 */
    uint64_t v9_9cc = (0x600c59c / 0xd3d58ada) | 0xeebd0000 ^ 0xef7e0000 | 0xb1a59f2a * (0x600c59c / 0xd3d58ada) | 0xeebd0000 ^ 0xef7e0000 & 0xb1a59f2a;  /* 0x1002409cc */
    uint64_t v10_9d0 = (0x600c59c / 0xd3d58ada) | 0xeebd0000 ^ 0xef7e0000 & (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1002409d0 */
    uint64_t v8_9d4 = (0x600c59c / 0xd3d58ada) | 0xeebd0000 ^ 0xef7e0000 | (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1002409d4 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xc84) = ((v8_9d4 madd v10_9d0) < 0x20e40000 ? 1 : 0);  /* 0x1002409ec */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xc74) = 0x0;  /* 0x100240a5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xc78)) + 0x0));  /* unresolved indirect jump */  /* 0x100240a6c */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xc64) = (0 == 0x0 ? 1 : 0);  /* 0x100240a78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xc68)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100240a88 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xc54) = ((0x101b4eea8 & ~ 0x1d52e5839 - 0x101b4eea8 + 0xd49ab691) < 0x6b020000 ? 1 : 0);  /* 0x100240acc */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xc44) = 0x0;  /* 0x100240ad4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xc48)) + 0x8));  /* unresolved indirect jump */  /* 0x100240ae4 */
    ___error(0, v16_240 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x100240ae8 */
    /* 0x100240b28: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xc34) = 0x1;  /* 0x100240b74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xc38)) + 0x1));  /* unresolved indirect jump */  /* 0x100240b84 */
    uint64_t v8_bc4 = (0x2e450000 & ~ (0xca37db20 / 0x650c65bb) & 0x1018ebd70 + (0xca37db20 / 0x650c65bb) | 0x1018ebd70 | (sp + 0x4) + 0x298) | (0xca37db20 / 0x650c65bb) & 0x1018ebd70 + (0xca37db20 / 0x650c65bb) | 0x1018ebd70 | (sp + 0x4) + 0x298 & 0xd1ba0000;  /* 0x100240bc4 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xc24) = (v8_bc4 != 0x70ec0000 ? 1 : 0);  /* 0x100240bdc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xc28)) + (v8_bc4 != 0x70ec0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100240bec */
    /* 0x100240c14: umull x9, w9, w10 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xc04) = ((0x3dcb36ab & ~ 0xa8484f60) | (0xa8484f60 & ~ 0x3dcb36ab) >> 0x0 & 0x9bf50000 < 0xf94e0000 ? 1 : 0);  /* 0x100240c38 */
    uint64_t v9_c40 = *(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xc08)) + ((0x3dcb36ab & ~ 0xa8484f60) | (0xa8484f60 & ~ 0x3dcb36ab) >> 0x0 & 0x9bf50000 < 0xf94e0000 ? 1 : 0));  /* 0x100240c40 */
    goto *(v9_c40);  /* unresolved indirect jump */  /* 0x100240c48 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xbf4) = ((0x544e0000 | ~ 0x60319ce511d28c84 + 0x60319ce511d28c84) + 0x0 & 0x532b0000 + 0xa22b0000 > 0xc870000 ? 1 : 0);  /* 0x100240c9c */
    uint64_t v9_ca4 = *(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xbf8)) + ((0x544e0000 | ~ 0x60319ce511d28c84 + 0x60319ce511d28c84) + 0x0 & 0x532b0000 + 0xa22b0000 > 0xc870000 ? 1 : 0));  /* 0x100240ca4 */
    goto *(v9_ca4);  /* unresolved indirect jump */  /* 0x100240cac */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xbd4) = 0;  /* 0x100240cb0 */
    uint64_t v9_d20 = (0x759c0000 & ~ 0x33144314ff7d5) | 0x430000 ^ 0xe5170000 + 0xe4fb0000 + (0x24a70000 | ~ (0x759c0000 & ~ 0x33144314ff7d5) | 0x430000 ^ 0xe5170000 + 0xe4fb0000);  /* 0x100240d20 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xbc4) = ((v9_d20 + 0x0) > 0x42ca0000 ? 1 : 0);  /* 0x100240d38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xbc8)) + ((v9_d20 + 0x0) > 0x42ca0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100240d48 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xbb4) = ((*(uint32_t *)(0)) == 0x0 ? 1 : 0);  /* 0x100240d54 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xbb8)) + ((*(uint32_t *)(0)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100240d64 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xb94) = 0x0;  /* 0x100240d74 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xb84) = 0;  /* 0x100240d78 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x0) + 0x0 + 0xb88)));  /* unresolved indirect jump */  /* 0x100240d88 */
    goto L_100242354;  /* 0x100240da4 */
L_100240da8:;
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xafc) = 0x1;  /* 0x100240e1c */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0xaec) = ((0x1c7ebebc0 & ~ 0x1c7c3ebc0) & 0x358d0000 << 0x0 - (0x1c7ebebc0 & ~ 0x1c7c3ebc0) ^ 0xca720000 < 0xc7590000 ? 1 : 0);  /* 0x100240e88 */
    uint64_t v15_e90 = *(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0xaf0)) + ((0x1c7ebebc0 & ~ 0x1c7c3ebc0) & 0x358d0000 << 0x0 - (0x1c7ebebc0 & ~ 0x1c7c3ebc0) ^ 0xca720000 < 0xc7590000 ? 1 : 0));  /* 0x100240e90 */
    goto *(v15_e90);  /* unresolved indirect jump */  /* 0x100240e98 */
L_100240e9c:;
    *(uint64_t *)((sp + 0x0) + 0x0 + 0x38fc) = 0x1;  /* 0x100240ee0 */
    uint64_t v17_f3c = (0x6fad0000 & ~ (0xb910736a / 0x3ec7c349)) | (0xb910736a / 0x3ec7c349) & 0x90520000 ^ 0xd9b50000 | (0xb910736a / 0x3ec7c349) & 0xb6180000;  /* 0x100240f3c */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0x38ec) = ((v17_f3c ^ 0xd56f0000) & 0x856c0000 | ~ (v17_f3c ^ 0xd56f0000) | 0x856c0000 != 0x4cd50000 ? 1 : 0);  /* 0x100240f58 */
    uint64_t v0_f60 = *(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0x38f0)) + ((v17_f3c ^ 0xd56f0000) & 0x856c0000 | ~ (v17_f3c ^ 0xd56f0000) | 0x856c0000 != 0x4cd50000 ? 1 : 0));  /* 0x100240f60 */
    goto *(v0_f60);  /* unresolved indirect jump */  /* 0x100240f68 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0x38dc) = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100240f70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0x38e0)) + (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10));  /* unresolved indirect jump */  /* 0x100240f80 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0x38cc) = 0x0;  /* 0x100240f88 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0x38bc) = 0;  /* 0x100240f8c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x0) + 0x0 + 0x38c0)));  /* unresolved indirect jump */  /* 0x100240f9c */
    _objc_end_catch(v0_f60, (0xb910736a / 0x3ec7c349) & 0x90520000, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x100240fa0 */
    goto L_10024be98;  /* 0x100240fa4 */
L_100240fa8:;
    uint64_t v8_fe8 = ((0x7f26b71a / 0xd7674dac) * 0xcf930000 + 0x370c0000 - (0x7f26b71a / 0xd7674dac) * 0xcf930000 & 0x370c0000 == 0xe6d0000 ? 1 : 0);  /* 0x100240fe8 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0x35dc) = v8_fe8;  /* 0x100240fec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0x35e0)) + v8_fe8));  /* unresolved indirect jump */  /* 0x100240ffc */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0x35cc) = 0;  /* 0x100241000 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x0) + 0x0 + 0x35d0)));  /* unresolved indirect jump */  /* 0x100241010 */
    *(uint64_t *)((sp + 0x0) + 0x0 + 0x35ac) = 0x0;  /* 0x100241084 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x0) + 0x0 + 0x35b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100241094 */
    uint64_t t_1098 = sub_1001850e0(0, (0xb910736a / 0x3ec7c349) & 0x90520000, (v16_240 - 0x10) - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100241098 */
    uint64_t t_109c = sub_1001850e0(t_1098, (0xb910736a / 0x3ec7c349) & 0x90520000, (v16_240 - 0x10) - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024109c */
    uint64_t v9_10e0 = (0xdb5f77c1 / 0x945f657e) + (0x9cc0000 & ~ (0xdb5f77c1 / 0x945f657e) ^ 0x9cc0000 - 0x9cc0000) | 0xec100000 * (0xdb5f77c1 / 0x945f657e) + (0x9cc0000 & ~ (0xdb5f77c1 / 0x945f657e) ^ 0x9cc0000 - 0x9cc0000) & 0xec100000;  /* 0x1002410e0 */
    uint64_t v8_10f4 = (0xdb5f77c1 / 0x945f657e) + (0x9cc0000 & ~ (0xdb5f77c1 / 0x945f657e) ^ 0x9cc0000 - 0x9cc0000) | 0x13ef0000 madd (0xdb5f77c1 / 0x945f657e) + (0x9cc0000 & ~ (0xdb5f77c1 / 0x945f657e) ^ 0x9cc0000 - 0x9cc0000) & 0x13ef0000;  /* 0x1002410f4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x934) = ((v8_10f4 + 0xb9410000) < 0x5d570000 ? 1 : 0);  /* 0x100241114 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x938)) + ((v8_10f4 + 0xb9410000) < 0x5d570000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100241124 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x924) = 0;  /* 0x10024112c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x928)));  /* unresolved indirect jump */  /* 0x10024113c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x924) = 0;  /* 0x100241148 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x928)));  /* unresolved indirect jump */  /* 0x100241158 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x904) = ((0xc9530000 | ~ 0xf912ffbe) & ~ (0xc9530000 & ~ 0xf912ffbe) > 0xb8620000 ? 1 : 0);  /* 0x1002411a8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8f4) = 0x1;  /* 0x1002411f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8f8)) + 0x1));  /* unresolved indirect jump */  /* 0x100241204 */
    /* indirect call through *(uint64_t *)(0x165a0bc00) */  /* 0x100241208 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8e4) = ((0xf0fa0000 | ~ 0x8938a810 + 0x8938a810) madd 0x43750000 < 0x4d3e0000 ? 1 : 0);  /* 0x100241268 */
    uint64_t v8_12b4 = (0xabb30000 & ~ (0xfd90eeac / 0x381516d4)) | (0xfd90eeac / 0x381516d4) & 0x544c0000 ^ 0x560b0000 | (0xfd90eeac / 0x381516d4) & 0xfdb80000;  /* 0x1002412b4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8d4) = ((v8_12b4 + 0x63ca0000) > 0x14ef0000 ? 1 : 0);  /* 0x1002412d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8d8)) + ((v8_12b4 + 0x63ca0000) > 0x14ef0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002412e4 */
    _getpid();  /* 0x1002412e8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8c4) = 0;  /* 0x1002412ec */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8c8)));  /* unresolved indirect jump */  /* 0x1002412fc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8b4) = 0;  /* 0x100241300 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x8b8)));  /* unresolved indirect jump */  /* 0x100241310 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x894) = (0 > 0x0 ? 1 : 0);  /* 0x10024131c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x898)) + (0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024132c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x884) = 0x1;  /* 0x100241378 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x874) = ((0xf0c4c92 / 0x3c1455fe) + 0xd9290000 & 0xf5c70000 ^ 0xaa350000 < 0xbc60000 ? 1 : 0);  /* 0x1002413c8 */
    uint64_t v8_13d0 = *(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x878)) + ((0xf0c4c92 / 0x3c1455fe) + 0xd9290000 & 0xf5c70000 ^ 0xaa350000 < 0xbc60000 ? 1 : 0));  /* 0x1002413d0 */
    goto *(v8_13d0);  /* unresolved indirect jump */  /* 0x1002413d8 */
    _kill(0, 0x0, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x1002413e0 */
    /* 0x100241400: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x864) = 0x0;  /* 0x100241424 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x854) = 0;  /* 0x100241428 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x858)));  /* unresolved indirect jump */  /* 0x100241438 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x834) = 0;  /* 0x10024143c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x838)));  /* unresolved indirect jump */  /* 0x100241454 */
L_100241458:;
    uint64_t v9_14b4 = (0xee730000 | ~ (0xbe58b4b6 | ~ 0xf15fa529)) madd (0xee730000 & ~ (0xbe58b4b6 | ~ 0xf15fa529)) & 0x98ba0000 * (0x67450000 & ~ (0xee730000 | ~ (0xbe58b4b6 | ~ 0xf15fa529)) madd (0xee730000 & ~ (0xbe58b4b6 | ~ 0xf15fa529)));  /* 0x1002414b4 */
    uint64_t v8_14c0 = (0xee730000 | ~ (0xbe58b4b6 | ~ 0xf15fa529)) madd (0xee730000 & ~ (0xbe58b4b6 | ~ 0xf15fa529)) | 0x67450000 madd (0xee730000 | ~ (0xbe58b4b6 | ~ 0xf15fa529)) madd (0xee730000 & ~ (0xbe58b4b6 | ~ 0xf15fa529)) & 0x67450000;  /* 0x1002414c0 */
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x8e7a461a;  /* 0x1002414e4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x824) = ((v8_14c0 + 0x5dd50000) > 0xb14d0000 ? 1 : 0);  /* 0x1002414e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x828)) + ((v8_14c0 + 0x5dd50000) > 0xb14d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002414f8 */
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x8e7a461a;  /* 0x100241500 */
    goto L_100241458;  /* 0x100241504 */
L_100241508:;
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x804) = 0x8e7a461a;  /* 0x10024150c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7f4) = 0x1;  /* 0x100241558 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7f8)) + 0x1));  /* unresolved indirect jump */  /* 0x100241568 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7d4) = 0x1;  /* 0x1002415a8 */
    /* 0x1002415c8: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7c4) = ((0x32c8f9148ba46e04 >> 0x8e7a461a) * 0xb071461a == 0xffae461a ? 1 : 0);  /* 0x1002415ec */
    uint64_t v8_15f4 = *(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7c8)) + ((0x32c8f9148ba46e04 >> 0x8e7a461a) * 0xb071461a == 0xffae461a ? 1 : 0));  /* 0x1002415f4 */
    goto *(v8_15f4);  /* unresolved indirect jump */  /* 0x1002415fc */
    _nanosleep((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x100241608 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x7a4) = 0x8e7a461a;  /* 0x100241610 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x794) = 0;  /* 0x100241614 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x798)));  /* unresolved indirect jump */  /* 0x100241624 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x784) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x100241630 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x788)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100241640 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x774) = 0;  /* 0x100241644 */
    uint64_t v8_16a0 = ((0x7213461a & ~ (0x7810461a & ~ 0xc7bebebb) | 0x87ae061a) | (0x7810461a & ~ 0xc7bebebb) | 0x87ae061a & 0x8dec461a == 0x9c49461a ? 1 : 0);  /* 0x1002416a0 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x764) = v8_16a0;  /* 0x1002416a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x768)) + v8_16a0));  /* unresolved indirect jump */  /* 0x1002416b4 */
    uint64_t t_16b8 = (uint64_t)___error(0, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x1002416b8 */
    /* 0x1002416dc: umull x9, w9, w10 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x744) = ((0x1f6f327 >> 0x8e7a461a) | 0x258c461a ^ 0xd4a4461a > 0x9921461a ? 1 : 0);  /* 0x10024170c */
    uint64_t v9_1714 = *(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x748)) + ((0x1f6f327 >> 0x8e7a461a) | 0x258c461a ^ 0xd4a4461a > 0x9921461a ? 1 : 0));  /* 0x100241714 */
    goto *(v9_1714);  /* unresolved indirect jump */  /* 0x10024171c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x734) = 0x8e7a461a;  /* 0x100241724 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x738)) + 0x8));  /* unresolved indirect jump */  /* 0x100241734 */
    uint64_t v9_1760 = (0x68b55e0a / 0x1e487d41) + 0x101b4eea8 - (0x68b55e0a / 0x1e487d41) & 0x101b4eea8 ^ 0 + (0x68b55e0a / 0x1e487d41) + 0x101b4eea8 - (0x68b55e0a / 0x1e487d41) & 0x101b4eea8 & 0;  /* 0x100241760 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x714) = ((v9_1760 | (sp + 0x0) + 0x0) madd (v9_1760 & (sp + 0x0) + 0x0) > 0xfa1e461a ? 1 : 0);  /* 0x100241794 */
    /* 0x1002417c0: umull x9, w9, w10 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x704) = ((0xdb7cf5e1 / 0x2a60b744) | 0x81f0461a >> 0x8e7a461a | 0xe964461a < 0x10c5461a ? 1 : 0);  /* 0x1002417e4 */
    uint64_t v9_17ec = *(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x708)) + ((0xdb7cf5e1 / 0x2a60b744) | 0x81f0461a >> 0x8e7a461a | 0xe964461a < 0x10c5461a ? 1 : 0));  /* 0x1002417ec */
    goto *(v9_17ec);  /* unresolved indirect jump */  /* 0x1002417f4 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6f4) = ((*(uint32_t *)(t_16b8)) == 0x8e7a461a ? 1 : 0);  /* 0x100241800 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6f8)) + ((*(uint32_t *)(t_16b8)) == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100241810 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6e4) = ((0xa46b4e9b / 0x8280b69c) == 0x9a1c461a ? 1 : 0);  /* 0x100241838 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6d4) = 0x8e7a461a;  /* 0x100241840 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6d8)) + 0x8));  /* unresolved indirect jump */  /* 0x100241850 */
    /* 0x100241870: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6b4) = ((0x5db7fe6f >> 0x8e7a461a) | 0x8005461a * (0x5db7fe6f >> 0x8e7a461a) & 0x8005461a ^ 0xe76461a < 0xeb31461a ? 1 : 0);  /* 0x1002418a8 */
    /* 0x1002418c8: umull x8, w8, w9 */
    uint64_t v8_18e8 = (0xbbb3fdd3 >> 0x8e7a461a) | (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 madd (0xbbb3fdd3 >> 0x8e7a461a) & (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1002418e8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6a4) = ((v8_18e8 | 0x4489461a) > 0xb487461a ? 1 : 0);  /* 0x100241908 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x6a8)) + ((v8_18e8 | 0x4489461a) > 0xb487461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100241918 */
L_100241920:;
    uint64_t v10_199c = (0x6504461a & ~ 0x9decbff6) | 0x200612 ^ 0x2425461a | 0x9bea461a & 0xd23461a * (0xf2dc461a & ~ (0x6504461a & ~ 0x9decbff6) | 0x200612 ^ 0x2425461a | 0x9bea461a);  /* 0x10024199c */
    uint64_t v8_19a8 = (0x6504461a & ~ 0x9decbff6) | 0x200612 ^ 0x2425461a | 0x9bea461a | 0xf2dc461a madd (0x6504461a & ~ 0x9decbff6) | 0x200612 ^ 0x2425461a | 0x9bea461a & 0xf2dc461a;  /* 0x1002419a8 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x5f4) = (v8_19a8 < 0x66fb461a ? 1 : 0);  /* 0x1002419bc */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x5e4) = ((0xff46bbe6 / 0x702fc7d4) madd 0x15f8461a < 0xce05461a ? 1 : 0);  /* 0x1002419f8 */
    uint64_t v13_1a00 = *(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x5e8)) + ((0xff46bbe6 / 0x702fc7d4) madd 0x15f8461a < 0xce05461a ? 1 : 0));  /* 0x100241a00 */
    goto *(v13_1a00);  /* unresolved indirect jump */  /* 0x100241a08 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x5d4) = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100241a10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x5d8)) + (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10));  /* unresolved indirect jump */  /* 0x100241a20 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x5c4) = 0x8e7a461a;  /* 0x100241a28 */
    uint64_t v15_1a88 = ((0x7ff6461a & ~ 0xce17163b) | 0x8001061a + (0x2618461a | ~ (0x7ff6461a & ~ 0xce17163b) | 0x8001061a) + 0x8e7a461a > 0x4127461a ? 1 : 0);  /* 0x100241a88 */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x5b4) = v15_1a88;  /* 0x100241a8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x5b8)) + v15_1a88));  /* unresolved indirect jump */  /* 0x100241a9c */
    _objc_end_catch(t_16b8, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x100241aa0 */
    goto L_100248be8;  /* 0x100241aa4 */
L_100241aa8:;
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x334) = 0x8e7a461a;  /* 0x100241aac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x338)) + 0x8));  /* unresolved indirect jump */  /* 0x100241abc */
    uint64_t t_1ac0 = sub_1001850e0(0, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100241ac0 */
    uint64_t t_1ac4 = sub_1001850e0(t_1ac0, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100241ac4 */
    uint64_t v8_1acc = *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100241acc */
    /* indirect call through v8_1acc */  /* 0x100241ad0 */
    _getpid();  /* 0x100241ae0 */
    *(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x1164) = 0x8e7a461a;  /* 0x100241af0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x1168)) + 0x8));  /* unresolved indirect jump */  /* 0x100241b00 */
    *(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x1154) = 0x8e7a461a;  /* 0x100241b04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x1158)) + 0x8));  /* unresolved indirect jump */  /* 0x100241b14 */
    *(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x1134) = (0 > 0x8e7a461a ? 1 : 0);  /* 0x100241b20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x1138)) + (0 > 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100241b30 */
    *(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x1124) = 0;  /* 0x100241b3c */
    uint64_t v8_1b80 = (0x7cb1461a & ~ (0xb37a461a & ~ 0x4fbf21ef63ca62ca)) << 0x8e7a461a - (0xb37a461a & ~ 0x4fbf21ef63ca62ca) ^ 0x7cb1461a & 0xfa74461a;  /* 0x100241b80 */
    *(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x1114) = (v8_1b80 < 0xb50e461a ? 1 : 0);  /* 0x100241b94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8e7a461a) + 0x8e7a461a + 0x1118)) + (v8_1b80 < 0xb50e461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100241ba4 */
    _kill(0, 0x8e7a461a, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x100241bac */
    *(uint64_t *)(t_16b8) = *(uint32_t *)(0x19008f61a);  /* 0x100241bb4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x10e4) = *(uint32_t *)(0x19008f61a);  /* 0x100241bc4 */
    uint64_t v8_1c1c = ((0xa13f0000 & ~ (0x1ef695eb / 0x9d87ddce) + 0xc3e0000) | (0x1ef695eb / 0x9d87ddce) + 0xc3e0000 & 0x5ec00000 + 0x31650000 < 0xca640000 ? 1 : 0);  /* 0x100241c1c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x10d4) = v8_1c1c;  /* 0x100241c20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x10d8)) + v8_1c1c));  /* unresolved indirect jump */  /* 0x100241c30 */
    uint64_t v8_1c7c = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & (0x14790000 & ~ 0x26a025) | 0x60000 ^ 0xd8b50000;  /* 0x100241c7c */
    uint64_t v10_1c90 = (0x14790000 & ~ 0x26a025) | 0x60000 ^ 0x274a0000 & (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100241c90 */
    uint64_t v9_1c94 = (0x14790000 & ~ 0x26a025) | 0x60000 ^ 0x274a0000 | (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100241c94 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x10b4) = ((v9_1c94 madd v10_1c90) + 0xd31f0000 > 0x882e0000 ? 1 : 0);  /* 0x100241cb8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x10a4) = *(uint32_t *)(0x19008f61a);  /* 0x100241cc0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x10a8)) + 0x8));  /* unresolved indirect jump */  /* 0x100241cd0 */
    _nanosleep(t_16b8, t_16b8, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x100241cdc */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1094) = 0x0;  /* 0x100241d28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1098)) + 0x0));  /* unresolved indirect jump */  /* 0x100241d38 */
    uint64_t v8_1d6c = (0x643732ca / 0xad661326) madd 0x10950000 + (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - (0x643732ca / 0xad661326) madd 0x10950000 & (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100241d6c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1084) = (v8_1d6c > 0xc39b0000 ? 1 : 0);  /* 0x100241d80 */
    uint64_t v8_1d88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1088)) + (v8_1d6c > 0xc39b0000 ? 1 : 0));  /* 0x100241d88 */
    goto *(v8_1d88);  /* unresolved indirect jump */  /* 0x100241d90 */
    uint64_t v8_1ddc = (0xc6871b93 / 0x7381f492) ^ 0x8e470000 * 0x9b090000 + (0xc6871b93 / 0x7381f492) ^ 0x8e470000 * 0x9b090000 ^ 0x99f10000 - (0xc6871b93 / 0x7381f492) ^ 0x8e470000 * 0x9b090000 & 0x660e0000;  /* 0x100241ddc */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1064) = (v8_1ddc < 0xb2d10000 ? 1 : 0);  /* 0x100241df0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1054) = *(uint32_t *)(0x19008f61a);  /* 0x100241df8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1058)) + 0x8));  /* unresolved indirect jump */  /* 0x100241e08 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1044) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100241e14 */
    uint64_t v8_1e1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1048)) + (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100241e1c */
    goto *(v8_1e1c);  /* unresolved indirect jump */  /* 0x100241e24 */
    ___error(0, t_16b8, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x100241e28 */
    uint64_t v8_1e8c = ((0xcc16c113 / 0xcb4728fc) ^ 0x85480000 & 0xef4d0000 - (0xcc16c113 / 0xcb4728fc) ^ 0x10100000 & 0x10b20000 + 0xfcf80000 < 0xb2ed0000 ? 1 : 0);  /* 0x100241e8c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1034) = v8_1e8c;  /* 0x100241e98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1038)) + v8_1e8c));  /* unresolved indirect jump */  /* 0x100241ea8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1024) = *(uint32_t *)(0x19008f61a);  /* 0x100241eb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1028)) + 0x8));  /* unresolved indirect jump */  /* 0x100241ec4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1004) = ((0x573f0000 & ~ 0x12139201c) > 0x494e0000 ? 1 : 0);  /* 0x100241f04 */
    uint64_t v9_1f0c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1008)) + ((0x573f0000 & ~ 0x12139201c) > 0x494e0000 ? 1 : 0));  /* 0x100241f0c */
    goto *(v9_1f0c);  /* unresolved indirect jump */  /* 0x100241f14 */
    uint64_t v9_1f74 = (0xfdcf2282 / 0xae4c522f) ^ 0x28000000 & 0x28040000 | (0xfdcf2282 / 0xae4c522f) ^ 0xd4d10000 & 0xd7fb0000 ^ 0x62ef0000 + 0x2d890000;  /* 0x100241f74 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xff4) = (v9_1f74 > 0xb2330000 ? 1 : 0);  /* 0x100241f88 */
    uint64_t v9_1f90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xff8)) + (v9_1f74 > 0xb2330000 ? 1 : 0));  /* 0x100241f90 */
    goto *(v9_1f90);  /* unresolved indirect jump */  /* 0x100241f98 */
    /* 0x100241fd0: umull x9, w9, w10 */
    uint64_t v9_1fe8 = (0x91c80000 & ~ (0x7bbc2a9692372d8 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a))) | (0x7bbc2a9692372d8 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) & (*(uint32_t *)(0x19008f61a));  /* 0x100241fe8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xfd4) = ((v9_1fe8 * 0x970000) < 0xb0310000 ? 1 : 0);  /* 0x100242008 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xfc4) = 0;  /* 0x10024200c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xfc8)));  /* unresolved indirect jump */  /* 0x10024201c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xfb4) = ((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100242028 */
    uint64_t v8_2030 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xfb8)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100242030 */
    goto *(v8_2030);  /* unresolved indirect jump */  /* 0x100242038 */
    uint64_t v9_2070 = (0xac150ae7 / 0xe6f7593d) | 0x101b4eea8 & 0x83d40000 - (0x7c2b0000 & ~ (0xac150ae7 / 0xe6f7593d) | 0x101b4eea8) & 0xb1a59f2a;  /* 0x100242070 */
    uint64_t v8_2074 = (0xac150ae7 / 0xe6f7593d) | 0x101b4eea8 & 0x83d40000 - (0x7c2b0000 & ~ (0xac150ae7 / 0xe6f7593d) | 0x101b4eea8) ^ 0xb1a59f2a;  /* 0x100242074 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xfa4) = ((v8_2074 + v9_2070) > 0x56990000 ? 1 : 0);  /* 0x10024208c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xf94) = 0;  /* 0x100242090 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xf98)));  /* unresolved indirect jump */  /* 0x1002420a0 */
    /* 0x1002420c0: umull x8, w8, w9 */
    uint64_t v8_20f0 = ((0x6494310 / 0x1dfd9182) >> (*(uint32_t *)(0x19008f61a)) ^ 0xe4f20000 - (*(uint32_t *)(0x19008f61a)) | 0x2d2e0000 >= 0x4ebc0000 ? 1 : 0);  /* 0x1002420f0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xf74) = v8_20f0;  /* 0x1002420f4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xf64) = ((0x1820000 & ~ (0xe3c96b9b | ~ 0x1ceda720) & ~ (0xe3c96b9b & ~ 0x1ceda720)) madd 0x1e1b0000 < 0x3a7a0000 ? 1 : 0);  /* 0x100242144 */
    uint64_t v8_214c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xf68)) + ((0x1820000 & ~ (0xe3c96b9b | ~ 0x1ceda720) & ~ (0xe3c96b9b & ~ 0x1ceda720)) madd 0x1e1b0000 < 0x3a7a0000 ? 1 : 0));  /* 0x10024214c */
    goto *(v8_214c);  /* unresolved indirect jump */  /* 0x100242154 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xec4) = *(uint32_t *)(0x19008f61a);  /* 0x10024216c */
    uint64_t v14_21b8 = ((0x77930000 | ~ (0xab24bbc9 & ~ 0x73d7dba1) | ~ (0xab24bbc9 | ~ 0x73d7dba1) | 0x56550000 * 0x4a030000) < 0x97370000 ? 1 : 0);  /* 0x1002421b8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xeb4) = v14_21b8;  /* 0x1002421bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xeb8)) + v14_21b8));  /* unresolved indirect jump */  /* 0x1002421cc */
    goto L_1002421d8;  /* 0x1002421d0 */
L_1002421d4:;
L_1002421d8:;
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe94) = *(uint32_t *)(0x19008f61a);  /* 0x1002421ec */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe84) = ((0xf6b70000 | ~ 0xebdff57f + 0xebdff57f) == 0xf4720000 ? 1 : 0);  /* 0x100242230 */
    uint64_t v13_2238 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe88)) + ((0xf6b70000 | ~ 0xebdff57f + 0xebdff57f) == 0xf4720000 ? 1 : 0));  /* 0x100242238 */
    goto *(v13_2238);  /* unresolved indirect jump */  /* 0x100242240 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe74) = (sp + 0x0) + 0x0;  /* 0x100242244 */
    uint64_t v8_224c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe78)) + (sp + 0x0) + 0x0);  /* 0x10024224c */
    goto *(v8_224c);  /* unresolved indirect jump */  /* 0x100242268 */
    uint64_t v11_22c4 = ((0x370733d5 / 0x3c112e1b) + 0xe2070000 | 0x574d0000 & (0xa8b20000 | ~ (0x370733d5 / 0x3c112e1b) + 0xe2070000) < 0xf67d0000 ? 1 : 0);  /* 0x1002422c4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe64) = v11_22c4;  /* 0x1002422cc */
    /* 0x100242300: umull x15, w15, w12 */
    uint64_t v15_2324 = (0xbdfc9bff >> (*(uint32_t *)(0x19008f61a))) | 0xe2b50000 madd (0xbdfc9bff >> (*(uint32_t *)(0x19008f61a))) & 0xe2b50000 ^ 0xbfa10000;  /* 0x100242324 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe54) = (v15_2324 < 0x6e150000 ? 1 : 0);  /* 0x100242330 */
    uint64_t v15_2338 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe58)) + (v15_2324 < 0x6e150000 ? 1 : 0));  /* 0x100242338 */
    goto *(v15_2338);  /* unresolved indirect jump */  /* 0x100242340 */
    _objc_end_catch((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)), t_16b8, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x100242344 */
L_100242354:;
    uint64_t v8_2398 = (0x460000 & ~ (0xf4a4a60f & ~ 0xc05514b0 - 0x1299658ce)) | (0xf4a4a60f & ~ 0xc05514b0 - 0x1299658ce) & 0xa0310000 | 0x5f880000;  /* 0x100242398 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xa8c) = ((v8_2398 + (v8_2398 ^ 0xb8ad0000)) - (v8_2398 & 0x47520000) != 0x78180000 ? 1 : 0);  /* 0x1002423cc */
    uint64_t v8_23d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xa90)) + ((v8_2398 + (v8_2398 ^ 0xb8ad0000)) - (v8_2398 & 0x47520000) != 0x78180000 ? 1 : 0));  /* 0x1002423d4 */
    goto *(v8_23d4);  /* unresolved indirect jump */  /* 0x1002423e4 */
    _objc_release((sp + 0x8) + 0x3a8);  /* 0x1002423ec */
    _objc_release((sp + 0x8) + 0x3a8);  /* 0x10024242c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xa7c) = 0x1;  /* 0x100242430 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xa80)) + 0x1));  /* unresolved indirect jump */  /* 0x100242440 */
L_100242444:;
    uint64_t v10_24ac = (0xea5c0000 & ~ 0xffffffffb1ee70c1 - 0x11a20000) & 0x2eca0000 * (0x11350000 & ~ (0xea5c0000 & ~ 0xffffffffb1ee70c1 - 0x11a20000));  /* 0x1002424ac */
    uint64_t v8_24b8 = (0xea5c0000 & ~ 0xffffffffb1ee70c1 - 0x11a20000) | 0x11350000 madd (0xea5c0000 & ~ 0xffffffffb1ee70c1 - 0x11a20000) & 0x11350000;  /* 0x1002424b8 */
    *(uint64_t *)(frame + 0x25c4) = ((v8_24b8 | 0x9dc40000) madd (v8_24b8 & 0x9dc40000) > 0x913e0000 ? 1 : 0);  /* 0x1002424f4 */
    uint64_t v8_2500 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2440)) + ((v8_24b8 | 0x9dc40000) madd (v8_24b8 & 0x9dc40000) > 0x913e0000 ? 1 : 0));  /* 0x100242500 */
    goto *(v8_2500);  /* unresolved indirect jump */  /* 0x100242508 */
    uint64_t v10_256c = ((0x94ae78f / 0x9d02071e) + 0x37ea0000 | 0xba020000 madd (0x94ae78f / 0x9d02071e) + 0x37ea0000 & 0xba020000 == 0x23a80000 ? 1 : 0);  /* 0x10024256c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xb54) = v10_256c;  /* 0x100242584 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xb58)) + v10_256c));  /* unresolved indirect jump */  /* 0x1002425a8 */
    uint64_t v14_25d0 = (0xb80e3079 | ~ 0x90baf8b8 + 0x90baf8b8) + (*(uint32_t *)(0x19008f61a)) & 0xaf480000 + 0xd0400000 | 0x562c0000 & ~ (0xb80e3079 | ~ 0x90baf8b8 + 0x90baf8b8) + (*(uint32_t *)(0x19008f61a)) & 0xaf480000 + 0xd0400000 ^ 0x562c0000;  /* 0x1002425d0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xb44) = (v14_25d0 < 0x80080000 ? 1 : 0);  /* 0x1002425e4 */
    uint64_t v14_25ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xb48)) + (v14_25d0 < 0x80080000 ? 1 : 0));  /* 0x1002425ec */
    goto *(v14_25ec);  /* unresolved indirect jump */  /* 0x1002425f4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xb24) = 0x1;  /* 0x100242664 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xb28)) + 0x1));  /* unresolved indirect jump */  /* 0x100242674 */
    uint64_t t_2678 = sub_1001850e0(0, t_16b8, (v16_240 - 0x10) - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100242678 */
    uint64_t t_267c = sub_1001850e0(t_2678, t_16b8, (v16_240 - 0x10) - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024267c */
    *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe58)) + 0x1fcc) = *(uint32_t *)(0x19008f61a);  /* 0x100242684 */
    uint64_t v8_268c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe58)) + 0x1fd0)) + 0x8);  /* 0x10024268c */
    goto *(v8_268c);  /* unresolved indirect jump */  /* 0x100242698 */
    *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe58)) + 0x1fbc) = *(uint32_t *)(0x19008f61a);  /* 0x1002426a4 */
    uint64_t v10_26ac = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe58)) + 0x1fc0)) + 0x8);  /* 0x1002426ac */
    goto *(v10_26ac);  /* unresolved indirect jump */  /* 0x1002426b4 */
    *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe58)) + 0x1f9c) = 0;  /* 0x1002426b8 */
    *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe58)) + 0x1f8c) = *(uint32_t *)(0x19008f61a);  /* 0x1002426c0 */
    uint64_t v9_26c8 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0xe58)) + 0x1f90)) + 0x8);  /* 0x1002426c8 */
    goto *(v9_26c8);  /* unresolved indirect jump */  /* 0x1002426d0 */
    /* indirect call through *(uint64_t *)((v16_240 - 0x10) - 0x10 - 0x10 - 0x10) */  /* 0x1002426d4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1f7c) = 0;  /* 0x1002426e0 */
    uint64_t v9_26fc = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & ~ (0x3645cec24be55fd6 ^ (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1002426fc */
    uint64_t v9_2714 = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - v9_26fc + 0x3645cec265775fd6;  /* 0x100242714 */
    uint64_t v8_2718 = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - v9_26fc + 0x3645cec265775fd6 + (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100242718 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1f6c) = ((v8_2718 - v9_2714) < 0xff9e0000 ? 1 : 0);  /* 0x100242730 */
    uint64_t v8_2738 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1f70)) + ((v8_2718 - v9_2714) < 0xff9e0000 ? 1 : 0));  /* 0x100242738 */
    goto *(v8_2738);  /* unresolved indirect jump */  /* 0x100242740 */
    _getpid();  /* 0x100242744 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1f5c) = 0;  /* 0x100242750 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1f60)));  /* unresolved indirect jump */  /* 0x100242760 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1f4c) = 0;  /* 0x100242764 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1f50)));  /* unresolved indirect jump */  /* 0x100242774 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1f2c) = (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100242780 */
    uint64_t v8_2788 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1f30)) + (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100242788 */
    goto *(v8_2788);  /* unresolved indirect jump */  /* 0x100242790 */
    uint64_t v8_27f4 = (0x730d0000 & ~ 0x414f743a99fe41c0) | 0x88f20000 ^ 0x28080000 & 0xbd1d0000 | (0x730d0000 & ~ 0x414f743a99fe41c0) | 0x88f20000 ^ 0x40600000 & 0x42e20000;  /* 0x1002427f4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1f1c) = ((v8_27f4 + 0xc2c20000) > 0xc530000 ? 1 : 0);  /* 0x10024281c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1f0c) = 0;  /* 0x100242820 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1f10)));  /* unresolved indirect jump */  /* 0x100242830 */
    _kill(0, *(uint32_t *)(0x19008f61a), (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x100242838 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1efc) = *(uint32_t *)(0x19008f61a);  /* 0x100242848 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1eec) = 0;  /* 0x10024284c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1ef0)));  /* unresolved indirect jump */  /* 0x10024285c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1ecc) = *(uint32_t *)(0x19008f61a);  /* 0x100242864 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1ed0)) + 0x8));  /* unresolved indirect jump */  /* 0x100242874 */
    *(uint64_t *)((v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100242888 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1ebc) = *(uint32_t *)(0x19008f61a);  /* 0x10024288c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1ec0)) + 0x8));  /* unresolved indirect jump */  /* 0x10024289c */
    *(uint64_t *)((v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1002428b0 */
    *(uint64_t *)((v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1002428b4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1ebc) = *(uint32_t *)(0x19008f61a);  /* 0x1002428b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1ec0)) + 0x8));  /* unresolved indirect jump */  /* 0x1002428c8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1e9c) = ((0xd9a90000 | ~ (0x560567f4 & ~ 0xd9da184 - 0x560567f4 + 0x5b98c670)) ^ 0x51b20000 * 0x75770000 > 0x42540000 ? 1 : 0);  /* 0x100242920 */
    uint64_t v8_295c = (0x11b1aae5 / 0x6b54f27c) + (0x1018ebd70 & ~ (0x11b1aae5 / 0x6b54f27c) ^ 0x1018ebd70 - 0x1018ebd70) * 0xf8f50000 & 0x863e0000;  /* 0x10024295c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1e8c) = (v8_295c < 0x1c390000 ? 1 : 0);  /* 0x100242970 */
    uint64_t v8_2978 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1e90)) + (v8_295c < 0x1c390000 ? 1 : 0));  /* 0x100242978 */
    goto *(v8_2978);  /* unresolved indirect jump */  /* 0x100242980 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1e6c) = 0;  /* 0x100242984 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1e5c) = 0x1;  /* 0x1002429d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) + 0x1e60)) + 0x1));  /* unresolved indirect jump */  /* 0x1002429e4 */
    _nanosleep((v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x1002429f0 */
    uint64_t v16_2a8c = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100242a8c */
    *(uint64_t *)(v16_2a8c + 0x1e3c) = ((0xa8a80000 & ~ 0xee36bec1edc00000) | 0x45400000 ^ 0xe84a0000 > 0xe41d0000 ? 1 : 0);  /* 0x100242a90 */
    uint64_t v8_2ae0 = ((0x428c0000 & ~ (0x30200001 & (sp + 0x8) + 0x3a8)) | (0x30200001 & (sp + 0x8) + 0x3a8) & 0x20630000 ^ 0x40210000 < 0x2acf0000 ? 1 : 0);  /* 0x100242ae0 */
    *(uint64_t *)(v16_2a8c + 0x1e2c) = v8_2ae0;  /* 0x100242ae4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v16_2a8c + 0x1e30)) + v8_2ae0));  /* unresolved indirect jump */  /* 0x100242af4 */
    *(uint64_t *)(v16_2a8c + 0x1e1c) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100242b00 */
    uint64_t v8_2b08 = *(uint64_t *)((*(uint64_t *)(v16_2a8c + 0x1e20)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100242b08 */
    goto *(v8_2b08);  /* unresolved indirect jump */  /* 0x100242b10 */
    *(uint64_t *)(v16_2a8c + 0x1e0c) = ((0x4bd40000 & ~ 0x5bdc0000 - 0x4bd40000 + 0x10080000) * 0x1dcb0000 > 0xc9940000 ? 1 : 0);  /* 0x100242b68 */
    uint64_t v8_2ba8 = (0x1ffffff7b & ~ 0x1fff70b71) + 0x22cc0000 | (sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a)) & ~ (0x1ffffff7b & ~ 0x1fff70b71) + 0x22cc0000 & (sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(0x19008f61a));  /* 0x100242ba8 */
    *(uint64_t *)(v16_2a8c + 0x1dfc) = (v8_2ba8 == 0xf05a0000 ? 1 : 0);  /* 0x100242bbc */
    goto *(*(uint64_t *)((*(uint64_t *)(v16_2a8c + 0x1e00)) + (v8_2ba8 == 0xf05a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100242bcc */
    ___error(0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10);  /* 0x100242bd0 */
    uint64_t v16_2c14 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100242c14 */
    *(uint64_t *)(v16_2c14 + 0x1dec) = 0x0;  /* 0x100242c18 */
    goto *(*(uint64_t *)((*(uint64_t *)(v16_2c14 + 0x1df0)) + 0x0));  /* unresolved indirect jump */  /* 0x100242c28 */
    uint64_t v8_2c60 = (0xb6f6ad84 / 0x5885e93d) ^ 0xa0260000 + 0xf21f0000 + 0xa46b0000 - (0xb6f6ad84 / 0x5885e93d) ^ 0xa0260000 + 0xf21f0000 & 0xa46b0000;  /* 0x100242c60 */
    *(uint64_t *)(v16_2c14 + 0x1ddc) = (v8_2c60 != 0x833d0000 ? 1 : 0);  /* 0x100242c78 */
    goto *(*(uint64_t *)((*(uint64_t *)(v16_2c14 + 0x1de0)) + (v8_2c60 != 0x833d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100242c88 */
    /* 0x100242cb4: umull x9, w9, w10 */
    uint64_t v9_2cb8 = (0x413ec509 / 0xd3c28e8e) | 0x97ad0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100242cb8 */
    *(uint64_t *)(v16_2c14 + 0x1dbc) = ((v9_2cb8 | 0x486f0000) madd (v9_2cb8 & 0x486f0000) > 0xd89c0000 ? 1 : 0);  /* 0x100242cf8 */
    uint64_t v9_2d00 = *(uint64_t *)((*(uint64_t *)(v16_2c14 + 0x1dc0)) + ((v9_2cb8 | 0x486f0000) madd (v9_2cb8 & 0x486f0000) > 0xd89c0000 ? 1 : 0));  /* 0x100242d00 */
    goto *(v9_2d00);  /* unresolved indirect jump */  /* 0x100242d08 */
    *(uint64_t *)(v16_2c14 + 0x1dac) = ((0x3f2407f6 / 0x5363a0e6) + 0xdabc0000 | 0x73e60000 + 0x2fb50000 < 0xe9a50000 ? 1 : 0);  /* 0x100242d54 */
    uint64_t v9_2d5c = *(uint64_t *)((*(uint64_t *)(v16_2c14 + 0x1db0)) + ((0x3f2407f6 / 0x5363a0e6) + 0xdabc0000 | 0x73e60000 + 0x2fb50000 < 0xe9a50000 ? 1 : 0));  /* 0x100242d5c */
    goto *(v9_2d5c);  /* unresolved indirect jump */  /* 0x100242d64 */
    *(uint64_t *)(v16_2c14 + 0x1d8c) = 0;  /* 0x100242d68 */
    *(uint64_t *)(v16_2c14 + 0x1d7c) = 0;  /* 0x100242d6c */
    goto *(*(uint64_t *)(*(uint64_t *)(v16_2c14 + 0x1d80)));  /* unresolved indirect jump */  /* 0x100242d7c */
    *(uint64_t *)(v16_2c14 + 0x1d6c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100242d88 */
    uint64_t v8_2d90 = *(uint64_t *)((*(uint64_t *)(v16_2c14 + 0x1d70)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100242d90 */
    goto *(v8_2d90);  /* unresolved indirect jump */  /* 0x100242d98 */
    /* 0x100242db8: umull x8, w8, w9 */
    uint64_t v9_2dd8 = (0xfaed593f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x1040000 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100242dd8 */
    uint64_t v8_2ddc = (0x80c00000 & ~ (0xfaed593f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) | v9_2dd8;  /* 0x100242ddc */
    *(uint64_t *)(v16_2c14 + 0x1d5c) = (v8_2ddc < 0x878b0000 ? 1 : 0);  /* 0x100242df0 */
    uint64_t v8_2e24 = (0x5b940000 & ~ 0x5712b940) | 0x110a800 ^ (0x5b940000 & ~ 0x9739bec) | 0x1308aa8 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100242e24 */
    *(uint64_t *)(v16_2c14 + 0x1d4c) = ((v8_2e24 + 0x81c90000) < 0xf990000 ? 1 : 0);  /* 0x100242e44 */
    goto *(*(uint64_t *)((*(uint64_t *)(v16_2c14 + 0x1d50)) + ((v8_2e24 + 0x81c90000) < 0xf990000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100242e54 */
    *(uint64_t *)(v16_2c14 + 0x1d2c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100242e5c */
    *(uint64_t *)(v16_2c14 + 0x1d1c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100242e60 */
    goto *(*(uint64_t *)((*(uint64_t *)(v16_2c14 + 0x1d20)) + 0x8));  /* unresolved indirect jump */  /* 0x100242e70 */
    /* 0x100242ec8: umull x8, w8, w9 */
    uint64_t v8_2ed8 = (0xb3146cc36262fe0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0xad290000;  /* 0x100242ed8 */
    uint64_t v20_2ef0 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100242ef0 */
    *(uint64_t *)(v20_2ef0 + 0x1be4) = (v8_2ed8 > 0x48030000 ? 1 : 0);  /* 0x100242ef4 */
    *(uint64_t *)(v20_2ef0 + 0x1bd4) = 0x0;  /* 0x100242f3c */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_2ef0 + 0x1bd8)) + 0x0));  /* unresolved indirect jump */  /* 0x100242f4c */
    uint64_t v20_2fd0 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100242fd0 */
    *(uint64_t *)(v20_2fd0 + 0x1c24) = 0x1;  /* 0x100242fd4 */
    uint64_t v15_3028 = (0x59ae0000 | ~ 0x2566c0e870000000 + 0x2566c0e870000000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100243028 */
    *(uint64_t *)(v20_2fd0 + 0x1c14) = ((v15_3028 ^ 0x90d90000) < 0xb2c30000 ? 1 : 0);  /* 0x100243038 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_2fd0 + 0x1c18)) + ((v15_3028 ^ 0x90d90000) < 0xb2c30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100243048 */
    *(uint64_t *)(v20_2fd0 + 0x25ac) = 0;  /* 0x10024304c */
    goto *(*(uint64_t *)(*(uint64_t *)(v20_2fd0 + 0x25b0)));  /* unresolved indirect jump */  /* 0x10024305c */
    *(uint64_t *)(frame + 0x2564) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x10024306c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5b940000 + 0x23e0)) + 0x8));  /* unresolved indirect jump */  /* 0x10024307c */
    *(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1064) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100243084 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x8) + 0x3a8 + 0x1068)) + 0x8));  /* unresolved indirect jump */  /* 0x100243094 */
    *(uint64_t *)(frame + 0x398c) = 0x101b4eea8;  /* 0x10024309c */
    uint64_t v8_30a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3808)) + 0x101b4eea8);  /* 0x1002430a8 */
    goto *(v8_30a8);  /* unresolved indirect jump */  /* 0x1002430b0 */
    /* 0x1002430d0: umull x8, w8, w9 */
    uint64_t v8_30f0 = ((0x1b5bad6fd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x863d0000 > 0x67390000 ? 1 : 0);  /* 0x1002430f0 */
    *(uint64_t *)(frame + 0x376c) = v8_30f0;  /* 0x1002430f4 */
    uint64_t v9_3100 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x35e8)) + v8_30f0);  /* 0x100243100 */
    goto *(v9_3100);  /* unresolved indirect jump */  /* 0x10024310c */
    *(uint64_t *)(frame + 0x375c) = 0;  /* 0x100243114 */
    uint64_t v9_3120 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x35d8));  /* 0x100243120 */
    goto *(v9_3120);  /* unresolved indirect jump */  /* 0x100243128 */
    *(uint64_t *)(frame + 0x373c) = 0;  /* 0x10024312c */
    *(uint64_t *)(frame + 0x372c) = 0x0;  /* 0x100243178 */
    uint64_t v12_3184 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x35a8)) + 0x0);  /* 0x100243184 */
    goto *(v12_3184);  /* unresolved indirect jump */  /* 0x10024318c */
    id r_3198 = objc_msgSend((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x70));  /* 0x100243198 */
    /* 0x1002431bc: umull x8, w8, w9 */
    uint64_t v8_31c0 = (0x29867404 / 0x4c9181ba) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1002431c0 */
    *(uint64_t *)(frame + 0x370c) = ((v8_31c0 | 0x38750000) ^ 0xa4b80000 < 0xbe280000 ? 1 : 0);  /* 0x1002431ec */
    uint64_t v15_31f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3588)) + ((v8_31c0 | 0x38750000) ^ 0xa4b80000 < 0xbe280000 ? 1 : 0));  /* 0x1002431f8 */
    goto *(v15_31f8);  /* unresolved indirect jump */  /* 0x100243238 */
    uint64_t v15_3258 = (0xe32a0000 & ~ (0xbab86679 / 0x87b276f7)) | (0xbab86679 / 0x87b276f7) & 0x1cd50000 ^ 0x14000000 & (0xe32a0000 & ~ (0xbab86679 / 0x87b276f7)) | (0xbab86679 / 0x87b276f7) & 0x1cd50000;  /* 0x100243258 */
    *(uint64_t *)(frame + 0x36fc) = ((v15_3258 | 0x28df0000) > 0x6b650000 ? 1 : 0);  /* 0x100243268 */
    uint64_t v15_3274 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3578)) + ((v15_3258 | 0x28df0000) > 0x6b650000 ? 1 : 0));  /* 0x100243274 */
    goto *(v15_3274);  /* unresolved indirect jump */  /* 0x10024327c */
    id r_3288 = [0x101b4eea8 dataWithLength:r_3198 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))];  /* 0x100243288 */
    uint64_t t_3290 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3288);  /* 0x100243290 */
    *(uint64_t *)(frame + 0xf8) = t_3290;  /* 0x100243294 */
    uint64_t v8_32f0 = ((0xe7d46e9d / 0x7cc78b05) + 0x2bbb0000 | 0xb7260000 madd (0xe7d46e9d / 0x7cc78b05) + 0x2bbb0000 & 0xb7260000 != 0x511f0000 ? 1 : 0);  /* 0x1002432f0 */
    *(uint64_t *)(frame + 0x36dc) = v8_32f0;  /* 0x1002432f4 */
    uint64_t v8_3300 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3558)) + v8_32f0);  /* 0x100243300 */
    goto *(v8_3300);  /* unresolved indirect jump */  /* 0x100243308 */
    *(uint64_t *)(frame + 0x36cc) = ((0x62a66609 / 0xe10c5ed1) ^ 0x1e1e0000 + 0xb8800000 > 0xb7fa0000 ? 1 : 0);  /* 0x100243348 */
    uint64_t v8_3354 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3548)) + ((0x62a66609 / 0xe10c5ed1) ^ 0x1e1e0000 + 0xb8800000 > 0xb7fa0000 ? 1 : 0));  /* 0x100243354 */
    goto *(v8_3354);  /* unresolved indirect jump */  /* 0x10024335c */
    *(uint64_t *)((sp - 0x9) - 0x10) = 0;  /* 0x100243364 */
    *(uint64_t *)(frame + 0x369c) = 0;  /* 0x100243368 */
    uint64_t v8_3374 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3518));  /* 0x100243374 */
    goto *(v8_3374);  /* unresolved indirect jump */  /* 0x10024337c */
    *(uint64_t *)(frame + 0x31bc) = 0x1;  /* 0x1002433a8 */
    uint64_t v8_33b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3038)) + 0x1);  /* 0x1002433b4 */
    goto *(v8_33b4);  /* unresolved indirect jump */  /* 0x1002433bc */
    uint64_t v11_33c4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1002433c4 */
    *(uint64_t *)(v11_33c4 + 0x23ac) = 0;  /* 0x1002433c8 */
    goto *(*(uint64_t *)(*(uint64_t *)(v11_33c4 + 0x23b0)));  /* unresolved indirect jump */  /* 0x1002433d8 */
    *(uint64_t *)(v11_33c4 + 0x239c) = 0x1;  /* 0x100243440 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_33c4 + 0x23a0)) + 0x1));  /* unresolved indirect jump */  /* 0x100243450 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) */  /* 0x100243454 */
    _getpid();  /* 0x10024345c */
    uint64_t v11_3464 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100243464 */
    *(uint64_t *)(v11_3464 + 0x237c) = 0;  /* 0x100243468 */
    goto *(*(uint64_t *)(*(uint64_t *)(v11_3464 + 0x2380)));  /* unresolved indirect jump */  /* 0x100243478 */
    *(uint64_t *)(v11_3464 + 0x236c) = 0;  /* 0x10024347c */
    goto *(*(uint64_t *)(*(uint64_t *)(v11_3464 + 0x2370)));  /* unresolved indirect jump */  /* 0x10024348c */
    uint64_t v8_34a8 = (0x81b3beba | ~ 0x31c314a8 + 0x31c314a8) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1002434a8 */
    uint64_t v9_34dc = (v8_34a8 | 0xf0df0000) madd (v8_34a8 & 0xf0df0000) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1002434dc */
    uint64_t v8_34fc = (v9_34dc & 0xca30000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - (v8_34a8 | 0xf0df0000) madd (v8_34a8 & 0xf0df0000) ^ 0x63080000;  /* 0x1002434fc */
    *(uint64_t *)(v11_3464 + 0x234c) = (v8_34fc > 0xc8970000 ? 1 : 0);  /* 0x100243510 */
    *(uint64_t *)(v11_3464 + 0x233c) = 0;  /* 0x100243514 */
    goto *(*(uint64_t *)(*(uint64_t *)(v11_3464 + 0x2340)));  /* unresolved indirect jump */  /* 0x100243524 */
    *(uint64_t *)(v11_3464 + 0x232c) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100243530 */
    uint64_t v8_3538 = *(uint64_t *)((*(uint64_t *)(v11_3464 + 0x2330)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100243538 */
    goto *(v8_3538);  /* unresolved indirect jump */  /* 0x100243540 */
    uint64_t v10_354c = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10024354c */
    *(uint64_t *)(v10_354c + 0x231c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100243550 */
    uint64_t v8_357c = (0x12ebb8854 | (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) & ~ (0x12ebb8854 ^ (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024357c */
    *(uint64_t *)(v10_354c + 0x230c) = (v8_357c != 0xd8de0000 ? 1 : 0);  /* 0x100243590 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_354c + 0x2310)) + (v8_357c != 0xd8de0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002435a0 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), r_3198 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x1002435a8 */
    uint64_t v9_35b0 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1002435b0 */
    *(uint64_t *)(v9_35b0 + 0x22ec) = 0;  /* 0x1002435b4 */
    goto *(*(uint64_t *)(*(uint64_t *)(v9_35b0 + 0x22f0)));  /* unresolved indirect jump */  /* 0x1002435c4 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1002435d4 */
    *(uint64_t *)(v9_35b0 + 0x22dc) = 0;  /* 0x1002435d8 */
    goto *(*(uint64_t *)(*(uint64_t *)(v9_35b0 + 0x22e0)));  /* unresolved indirect jump */  /* 0x1002435e8 */
    uint64_t v8_35f0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1002435f0 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) = *(uint32_t *)(v8_35f0);  /* 0x1002435f8 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) = *(uint32_t *)(v8_35f0);  /* 0x1002435fc */
    *(uint64_t *)(v9_35b0 + 0x22dc) = 0;  /* 0x100243600 */
    goto *(*(uint64_t *)(*(uint64_t *)(v9_35b0 + 0x22e0)));  /* unresolved indirect jump */  /* 0x100243610 */
    _nanosleep(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), r_3198 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x10024361c */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x22ac) = ((0xa2210000 | ~ 0x321d4e33 + 0x106e34e33) < 0x75dd0000 ? 1 : 0);  /* 0x100243668 */
    uint64_t v8_3670 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x22b0)) + ((0xa2210000 | ~ 0x321d4e33 + 0x106e34e33) < 0x75dd0000 ? 1 : 0));  /* 0x100243670 */
    goto *(v8_3670);  /* unresolved indirect jump */  /* 0x100243678 */
    uint64_t v8_36d4 = ((0x777beaff | t_3290) & 0x38990000 << (*(uint32_t *)(v8_35f0)) - (0x777beaff | t_3290) ^ 0x47660000 & 0x773c0000 < 0x75070000 ? 1 : 0);  /* 0x1002436d4 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x229c) = v8_36d4;  /* 0x1002436d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x22a0)) + v8_36d4));  /* unresolved indirect jump */  /* 0x1002436e8 */
    /* 0x10024371c: umull x8, w8, w9 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x227c) = ((0x2f0a54188896aa3e >> (*(uint32_t *)(v8_35f0))) + 0xbf520000 ^ 0x202d0000 > 0x74760000 ? 1 : 0);  /* 0x10024374c */
    /* 0x10024376c: umull x8, w8, w9 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x226c) = ((0x129320d5e >> (*(uint32_t *)(v8_35f0))) | 0xa5110000 ^ 0x68020000 > 0x74860000 ? 1 : 0);  /* 0x10024379c */
    uint64_t v8_37a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2270)) + ((0x129320d5e >> (*(uint32_t *)(v8_35f0))) | 0xa5110000 ^ 0x68020000 > 0x74860000 ? 1 : 0));  /* 0x1002437a4 */
    goto *(v8_37a4);  /* unresolved indirect jump */  /* 0x1002437ac */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x225c) = (0 == (*(uint32_t *)(v8_35f0)) ? 1 : 0);  /* 0x1002437b8 */
    uint64_t v8_37c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2260)) + (0 == (*(uint32_t *)(v8_35f0)) ? 1 : 0));  /* 0x1002437c0 */
    goto *(v8_37c0);  /* unresolved indirect jump */  /* 0x1002437c8 */
    uint64_t v8_3830 = (0x7c170000 & ~ 0x282f1bebe7d00000) | 0x83c00000 ^ 0x2bf50000 | 0x47c00000 + (0x5b940000 & ~ (0x7c170000 & ~ 0x282f1bebe7d00000) | 0x83c00000 ^ 0x2bf50000 | 0x47c00000 ^ 0x5b940000 - 0x5b940000);  /* 0x100243830 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x224c) = (v8_3830 > 0x44fb0000 ? 1 : 0);  /* 0x100243844 */
    /* 0x10024386c: umull x8, w8, w9 */
    uint64_t v9_3890 = (0xf6f1cd5a & ~ 0x7fe05459) | (0x7fe05459 & ~ 0xf6f1cd5a) >> (*(uint32_t *)(v8_35f0)) + 0xb0560000 & 0xb0500000 * (0x101b4eea8 & ~ (0xf6f1cd5a & ~ 0x7fe05459) | (0x7fe05459 & ~ 0xf6f1cd5a) >> (*(uint32_t *)(v8_35f0)) + 0xb0560000);  /* 0x100243890 */
    uint64_t v8_389c = (0xf6f1cd5a & ~ 0x7fe05459) | (0x7fe05459 & ~ 0xf6f1cd5a) >> (*(uint32_t *)(v8_35f0)) + 0xb0560000 | 0x101b4eea8 madd (0xf6f1cd5a & ~ 0x7fe05459) | (0x7fe05459 & ~ 0xf6f1cd5a) >> (*(uint32_t *)(v8_35f0)) + 0xb0560000 & 0x101b4eea8;  /* 0x10024389c */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x223c) = (v8_389c > 0xf2da0000 ? 1 : 0);  /* 0x1002438b0 */
    uint64_t v8_38b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2240)) + (v8_389c > 0xf2da0000 ? 1 : 0));  /* 0x1002438b8 */
    goto *(v8_38b8);  /* unresolved indirect jump */  /* 0x1002438c0 */
    ___error(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), r_3198 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x1002438c4 */
    uint64_t v8_3914 = (0x1baa50000 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) madd (0x1baa50000 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x100243914 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x222c) = (v8_3914 == 0xc6b90000 ? 1 : 0);  /* 0x100243930 */
    uint64_t v8_3938 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2230)) + (v8_3914 == 0xc6b90000 ? 1 : 0));  /* 0x100243938 */
    goto *(v8_3938);  /* unresolved indirect jump */  /* 0x100243940 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x221c) = *(uint32_t *)(v8_35f0);  /* 0x10024394c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2220)) + 0x8));  /* unresolved indirect jump */  /* 0x10024395c */
    /* 0x100243984: eon w9, w9, w25 */
    uint64_t v9_3988 = (0xf96a0000 | ~ 0xc0727b67ca5ed0d1) + (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & ~ (0xf96a0000 | ~ 0xc0727b67ca5ed0d1);  /* 0x100243988 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x21fc) = ((v9_3988 ^ (sp + 0x8) + 0x3a8) + (v9_3988 & (sp + 0x8) + 0x3a8) < 0x4b1c0000 ? 1 : 0);  /* 0x1002439a8 */
    uint64_t v9_39b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2200)) + ((v9_3988 ^ (sp + 0x8) + 0x3a8) + (v9_3988 & (sp + 0x8) + 0x3a8) < 0x4b1c0000 ? 1 : 0));  /* 0x1002439b0 */
    goto *(v9_39b0);  /* unresolved indirect jump */  /* 0x1002439b8 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x21ec) = *(uint32_t *)(v8_35f0);  /* 0x1002439c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x21f0)) + 0x8));  /* unresolved indirect jump */  /* 0x1002439d0 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x21cc) = ((*(uint32_t *)(0)) == (*(uint32_t *)(v8_35f0)) ? 1 : 0);  /* 0x1002439dc */
    uint64_t v8_39e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x21d0)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(v8_35f0)) ? 1 : 0));  /* 0x1002439e4 */
    goto *(v8_39e4);  /* unresolved indirect jump */  /* 0x1002439ec */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x21bc) = ((0xc03d0000 & ~ 0x3769e2be183d1de) | ~ (0xc03d0000 | ~ 0x3769e2be183d1de) * 0x574b0000 < 0xbeac0000 ? 1 : 0);  /* 0x100243a48 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x21ac) = 0;  /* 0x100243a4c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x21b0)));  /* unresolved indirect jump */  /* 0x100243a5c */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x218c) = *(uint32_t *)(v8_35f0);  /* 0x100243a64 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x217c) = *(uint32_t *)(v8_35f0);  /* 0x100243a74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2180)) + 0x8));  /* unresolved indirect jump */  /* 0x100243a84 */
    goto L_100243b10;  /* 0x100243a94 */
L_100243a98:;
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x20dc) = ((0xb6fa0000 & ~ 0x80ea0000) > 0xba380000 ? 1 : 0);  /* 0x100243af4 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x20cc) = *(uint32_t *)(v8_35f0);  /* 0x100243afc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x20d0)) + 0x8));  /* unresolved indirect jump */  /* 0x100243b0c */
L_100243b10:;
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x208c) = 0x0;  /* 0x100243b70 */
    uint64_t v16_3bc8 = (0x4e0e0000 | ~ (0x2b960000 & ~ 0x4f91ad6dfa6a1f61)) madd (0x4e0e0000 & ~ (0x2b960000 & ~ 0x4f91ad6dfa6a1f61)) & 0xe7590000;  /* 0x100243bc8 */
    uint64_t v15_3bcc = (0x4e0e0000 | ~ (0x2b960000 & ~ 0x4f91ad6dfa6a1f61)) madd (0x4e0e0000 & ~ (0x2b960000 & ~ 0x4f91ad6dfa6a1f61)) + 0xe7590000;  /* 0x100243bcc */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x207c) = ((v15_3bcc - v16_3bc8) < 0xb63b0000 ? 1 : 0);  /* 0x100243bdc */
    uint64_t v15_3be4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2080)) + ((v15_3bcc - v16_3bc8) < 0xb63b0000 ? 1 : 0));  /* 0x100243be4 */
    goto *(v15_3be4);  /* unresolved indirect jump */  /* 0x100243bec */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x206c) = (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100243bf4 */
    uint64_t v8_3bfc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2070)) + (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100243bfc */
    goto *(v8_3bfc);  /* unresolved indirect jump */  /* 0x100243c04 */
    /* 0x100243c44: umull x9, w9, w10 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x205c) = ((0x10d12a7f420a85c >> (*(uint32_t *)(v8_35f0))) | 0x1050000 & (*(uint32_t *)(v8_35f0)) < 0x8c40000 ? 1 : 0);  /* 0x100243c6c */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x204c) = 0x1;  /* 0x100243ca4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2050)) + 0x1));  /* unresolved indirect jump */  /* 0x100243cb4 */
    _objc_end_catch(0x80f02a91, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), r_3198 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x100243cb8 */
    uint64_t v10_3d00 = (0xbfed0000 & ~ (0x3d2280f3 / 0x47c9a1dd) ^ 0x92250000 & 0x97f70000) * (0x3d2280f3 / 0x47c9a1dd) ^ 0x92250000 & 0x97f70000 & 0x40120000;  /* 0x100243d00 */
    uint64_t v8_3d0c = (0x40120000 | ~ (0x3d2280f3 / 0x47c9a1dd) ^ 0x92250000 & 0x97f70000) madd (0x40120000 & ~ (0x3d2280f3 / 0x47c9a1dd) ^ 0x92250000 & 0x97f70000);  /* 0x100243d0c */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x1b74) = (v8_3d0c < 0x7d400000 ? 1 : 0);  /* 0x100243d20 */
    uint64_t v8_3d28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x1b78)) + (v8_3d0c < 0x7d400000 ? 1 : 0));  /* 0x100243d28 */
    goto *(v8_3d28);  /* unresolved indirect jump */  /* 0x100243d34 */
    /* 0x100243d54: umull x9, w8, w9 */
    uint64_t v8_3d64 = (0x31e0000 >> (*(uint32_t *)(v8_35f0))) + (0x31e0000 >> (*(uint32_t *)(v8_35f0)) - 0x715874d4e27aae47) >> (*(uint32_t *)(v8_35f0));  /* 0x100243d64 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x1cec) = ((v8_3d64 madd 0xe6990000) > 0x8d540000 ? 1 : 0);  /* 0x100243d94 */
    uint64_t v8_3d9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x1cf0)) + ((v8_3d64 madd 0xe6990000) > 0x8d540000 ? 1 : 0));  /* 0x100243d9c */
    goto *(v8_3d9c);  /* unresolved indirect jump */  /* 0x100243da4 */
    uint64_t t_3da8 = sub_1001850e0(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), r_3198 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100243da8 */
    uint64_t v17_3db4 = (*(uint32_t *)((0x40120000 & ~ (0x3d2280f3 / 0x47c9a1dd) ^ 0x92250000 & 0x97f70000) + 0xd10)) & ~ (*(uint32_t *)(0xb4af0000 + 0xd0c));  /* 0x100243db4 */
    uint64_t v1_3db8 = (*(uint32_t *)(0xb4af0000 + 0xd0c)) & ~ (*(uint32_t *)((0x40120000 & ~ (0x3d2280f3 / 0x47c9a1dd) ^ 0x92250000 & 0x97f70000) + 0xd10));  /* 0x100243db8 */
    uint64_t v1_3dc0 = (*(uint32_t *)(0xb4af0000 + 0xd0c)) & (*(uint32_t *)((0x40120000 & ~ (0x3d2280f3 / 0x47c9a1dd) ^ 0x92250000 & 0x97f70000) + 0xd10));  /* 0x100243dc0 */
    uint64_t v15_3dc4 = (*(uint32_t *)(0xb4af0000 + 0xd0c)) | (*(uint32_t *)((0x40120000 & ~ (0x3d2280f3 / 0x47c9a1dd) ^ 0x92250000 & 0x97f70000) + 0xd10));  /* 0x100243dc4 */
    uint64_t v17_3de0 = (v15_3dc4 madd v1_3dc0) & 0xd920000 & (*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x1cf0));  /* 0x100243de0 */
    uint64_t v15_3de4 = (v15_3dc4 madd v1_3dc0) & 0xd920000 | (*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x1cf0));  /* 0x100243de4 */
    uint64_t v15_3dec = (v15_3de4 madd v17_3de0) * (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2050)) + 0x1));  /* 0x100243dec */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x1cc) = (v15_3dec != (*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2050)) ? 1 : 0);  /* 0x100243e00 */
    uint64_t v15_3e10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x1d0)) + (v15_3dec != (*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2050)) ? 1 : 0));  /* 0x100243e10 */
    goto *(v15_3e10);  /* unresolved indirect jump */  /* 0x100243e18 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x1ac) = 0x0;  /* 0x100243e74 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x19c) = 0x1;  /* 0x100243ec8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x1a0)) + 0x1));  /* unresolved indirect jump */  /* 0x100243ed8 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x18c) = (t_3da8 == (*(uint32_t *)(v8_35f0)) ? 1 : 0);  /* 0x100243ef0 */
    uint64_t v8_3ef8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x190)) + (t_3da8 == (*(uint32_t *)(v8_35f0)) ? 1 : 0));  /* 0x100243ef8 */
    goto *(v8_3ef8);  /* unresolved indirect jump */  /* 0x100243f00 */
    id r_3f0c = objc_msgSend((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x70));  /* 0x100243f0c */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x17c) = 0;  /* 0x100243f28 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x180)));  /* unresolved indirect jump */  /* 0x100243f58 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x16c) = ((0xf27a0000 | ~ 0xfe88f1d1bbef0000 + 0xfe88f1d1bbef0000) + (*(uint32_t *)(v8_35f0)) < 0x31ed0000 ? 1 : 0);  /* 0x100243fbc */
    uint64_t v15_3fcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x170)) + ((0xf27a0000 | ~ 0xfe88f1d1bbef0000 + 0xfe88f1d1bbef0000) + (*(uint32_t *)(v8_35f0)) < 0x31ed0000 ? 1 : 0));  /* 0x100243fcc */
    goto *(v15_3fcc);  /* unresolved indirect jump */  /* 0x100243fd4 */
    /* 0x10024401c: umull x8, w8, w9 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x14c) = ((0xf9bfea91f0000 >> (*(uint32_t *)(v8_35f0))) + 0xf6170000 > 0x93dc0000 ? 1 : 0);  /* 0x100244040 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x13c) = 0;  /* 0x10024404c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x140)));  /* unresolved indirect jump */  /* 0x10024405c */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x12c) = (r_3f0c == (*(uint32_t *)(v8_35f0)) ? 1 : 0);  /* 0x100244074 */
    uint64_t v8_407c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x130)) + (r_3f0c == (*(uint32_t *)(v8_35f0)) ? 1 : 0));  /* 0x10024407c */
    goto *(v8_407c);  /* unresolved indirect jump */  /* 0x100244084 */
    uint64_t v10_40bc = (0xbadb99c3 | ~ 0xee79899c) & (0xee79899c | ~ 0xbadb99c3) & ~ 0x53890000 * (0x53890000 & ~ (0xbadb99c3 | ~ 0xee79899c) & (0xee79899c | ~ 0xbadb99c3));  /* 0x1002440bc */
    uint64_t v9_40d0 = (0xac760000 | ~ (0xbadb99c3 | ~ 0xee79899c) & (0xee79899c | ~ 0xbadb99c3)) madd (0xac760000 & ~ (0xbadb99c3 | ~ 0xee79899c) & (0xee79899c | ~ 0xbadb99c3));  /* 0x1002440d0 */
    uint64_t v14_4108 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x120)) + ((v9_40d0 ^ 0x114d0000) | 0xcab20000 < 0x31a10000 ? 1 : 0));  /* 0x100244108 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x11c) = ((v9_40d0 ^ 0x114d0000) | 0xcab20000 < 0x31a10000 ? 1 : 0);  /* 0x10024410c */
    goto *(v14_4108);  /* unresolved indirect jump */  /* 0x100244134 */
    uint64_t v14_4160 = ((0xffffffff6dbf5e5e & ~ 0xffffffff60315e5e) + 0x899c0000 + (0xdaae0000 | ~ (0xffffffff6dbf5e5e & ~ 0xffffffff60315e5e)) < 0xf58e0000 ? 1 : 0);  /* 0x100244160 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x10c) = v14_4160;  /* 0x10024416c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x110)) + v14_4160));  /* unresolved indirect jump */  /* 0x100244184 */
    uint64_t t_419c = sub_1001b04a0((*(uint32_t *)(v8_35f0) + 0x1018dd000) + (*(uint32_t *)(v8_35f0)), *(uint32_t *)(v8_35f0), r_3198 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024419c */
    uint64_t t_41a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_419c);  /* 0x1002441a4 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0xdc) = *(uint32_t *)(v8_35f0);  /* 0x1002441b4 */
    /* 0x1002441ec: umull x14, w14, w11 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0xcc) = ((0x4c977c64 / 0x1987af01) * 0xf9100000 >> (*(uint32_t *)(v8_35f0)) | 0x48c80000 > 0x6b520000 ? 1 : 0);  /* 0x100244208 */
    uint64_t v14_4218 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0xd0)) + ((0x4c977c64 / 0x1987af01) * 0xf9100000 >> (*(uint32_t *)(v8_35f0)) | 0x48c80000 > 0x6b520000 ? 1 : 0));  /* 0x100244218 */
    goto *(v14_4218);  /* unresolved indirect jump */  /* 0x100244220 */
    id r_422c = objc_msgSend((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v8_35f0));  /* 0x10024422c */
    uint64_t t_4234 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_422c);  /* 0x100244234 */
    *(uint64_t *)(frame + 0xc0) = t_4234;  /* 0x100244238 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0xbc) = *(uint32_t *)(v8_35f0);  /* 0x100244240 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0xac) = 0;  /* 0x10024424c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0xb0)));  /* unresolved indirect jump */  /* 0x100244264 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x8c) = 0;  /* 0x100244268 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x7c) = *(uint32_t *)(v8_35f0);  /* 0x100244278 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x80)) + 0x8));  /* unresolved indirect jump */  /* 0x100244290 */
    uint64_t t_4298 = sub_10062cba4(t_4234, *(uint32_t *)(v8_35f0), t_41a4, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100244298 */
    uint64_t t_42a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4298);  /* 0x1002442a0 */
    *(uint64_t *)(frame + 0x98) = t_42a0;  /* 0x1002442a4 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x6c) = ((0x62ceebea & ~ 0xdc2154d4) - (0xdc2154d4 & ~ 0x62ceebea) madd 0xabe10000 & 0x4e1b0000 < 0xdedd0000 ? 1 : 0);  /* 0x1002442f4 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x5c) = *(uint32_t *)(v8_35f0);  /* 0x100244304 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x60)) + 0x8));  /* unresolved indirect jump */  /* 0x10024431c */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x3c) = 0;  /* 0x100244320 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x2c) = *(uint32_t *)(v8_35f0);  /* 0x100244330 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x30)) + 0x8));  /* unresolved indirect jump */  /* 0x100244348 */
    uint64_t t_4350 = sub_1006a7324((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v8_35f0), t_41a4, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100244350 */
    uint64_t t_4358 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4350);  /* 0x100244358 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x1c) = ((0x17e316bd / 0xff72c9b2) ^ 0x1e780000 * 0xf1680000 < 0x7e070000 ? 1 : 0);  /* 0x10024439c */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0xc) = 0;  /* 0x1002443a8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x10)));  /* unresolved indirect jump */  /* 0x1002443b8 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0xf0) = *(uint32_t *)(v8_35f0);  /* 0x1002443e0 */
    /* 0x100244424: umull x15, w15, w13 */
    uint64_t v15_4434 = (0x8cc1cd69f460000 >> (*(uint32_t *)(v8_35f0))) | 0x58ee0000 & ~ (0x8cc1cd69f460000 >> (*(uint32_t *)(v8_35f0))) & 0x58ee0000;  /* 0x100244434 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0xe0) = (v15_4434 > 0xac490000 ? 1 : 0);  /* 0x100244448 */
    uint64_t v15_4450 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0xe4)) + (v15_4434 > 0xac490000 ? 1 : 0));  /* 0x100244450 */
    goto *(v15_4450);  /* unresolved indirect jump */  /* 0x100244458 */
    id r_4468 = objc_msgSend(t_42a0, 0);  /* 0x100244468 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0xd0) = 0;  /* 0x100244480 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0xd4)));  /* unresolved indirect jump */  /* 0x100244490 */
    _objc_release(t_4358);  /* 0x10024449c */
    uint64_t v8_44ec = (0x934f0000 & ~ 0x9432ffea) | 0x4300000 + (0x934f0000 & ~ 0x9432ffea) | 0x4300000 ^ 0xb560000 - (0x934f0000 & ~ 0x9432ffea) | 0x4300000 & 0xf4a90000;  /* 0x1002444ec */
    *(uint64_t *)(frame + 0x3d0c) = ((v8_44ec + 0x58d90000) > 0xf9f50000 ? 1 : 0);  /* 0x10024450c */
    /* 0x10024455c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x3cfc) = ((0x57ec0000 & ~ (0x839cd47346390 >> (*(uint32_t *)(v8_35f0)))) < 0xf0b0000 ? 1 : 0);  /* 0x100244570 */
    uint64_t v14_457c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x3b78)) + ((0x57ec0000 & ~ (0x839cd47346390 >> (*(uint32_t *)(v8_35f0)))) < 0xf0b0000 ? 1 : 0));  /* 0x10024457c */
    goto *(v14_457c);  /* unresolved indirect jump */  /* 0x100244584 */
    /* 0x1002445a8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3d5c) = ((0xd57e371e / 0xc0b13f4f) >> (*(uint32_t *)(v8_35f0)) | 0x90b60000 > 0x67cf0000 ? 1 : 0);  /* 0x1002445d4 */
    *(uint64_t *)(frame + 0x3d4c) = ((0x40000 << (*(uint32_t *)(v8_35f0))) - 0x3bc6a75484a49bae != 0x60ef0000 ? 1 : 0);  /* 0x100244634 */
    uint64_t v14_4640 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x3bc8)) + ((0x40000 << (*(uint32_t *)(v8_35f0))) - 0x3bc6a75484a49bae != 0x60ef0000 ? 1 : 0));  /* 0x100244640 */
    goto *(v14_4640);  /* unresolved indirect jump */  /* 0x100244648 */
    _objc_release(t_42a0);  /* 0x100244650 */
    *(uint64_t *)(frame + 0x3ccc) = *(uint32_t *)(v8_35f0);  /* 0x100244658 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x3b48)) + 0x8));  /* unresolved indirect jump */  /* 0x10024466c */
    /* 0x100244698: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3d9c) = ((0x20eb24e102a2880 >> (*(uint32_t *)(v8_35f0))) | 0x4b550000 < 0x9dec0000 ? 1 : 0);  /* 0x1002446bc */
    *(uint64_t *)(frame + 0x3d8c) = ((0xcb00000 << (*(uint32_t *)(v8_35f0))) - 0x9cb25404 > 0x62640000 ? 1 : 0);  /* 0x10024472c */
    uint64_t v15_4738 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x3c08)) + ((0xcb00000 << (*(uint32_t *)(v8_35f0))) - 0x9cb25404 > 0x62640000 ? 1 : 0));  /* 0x100244738 */
    goto *(v15_4738);  /* unresolved indirect jump */  /* 0x100244740 */
    *(uint64_t *)(frame + 0x3ccc) = *(uint32_t *)(v8_35f0);  /* 0x100244748 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x3b48)) + 0x8));  /* unresolved indirect jump */  /* 0x10024475c */
    /* 0x100244794: umull x8, w8, w9 */
    uint64_t v8_47b4 = (0x19c8438b74a42f4 >> (*(uint32_t *)(v8_35f0))) + 0xcb9f0000 + (0x35c0000 | ~ (0x19c8438b74a42f4 >> (*(uint32_t *)(v8_35f0))));  /* 0x1002447b4 */
    *(uint64_t *)(frame + 0x3ddc) = (v8_47b4 == (*(uint32_t *)(v8_35f0) - 0x32c50000) ? 1 : 0);  /* 0x1002447cc */
    /* 0x100244810: umull x15, w14, w11 */
    uint64_t v14_481c = (0xa9fec12 >> (*(uint32_t *)(v8_35f0))) + (0xdbffee1f & ~ 0xdbea8a1d) + 0xea9f0000 - (0xa9fec12 >> (*(uint32_t *)(v8_35f0)));  /* 0x10024481c */
    *(uint64_t *)(frame + 0x3dcc) = ((v14_481c + 0x520a0000) + (*(uint32_t *)(v8_35f0)) > 0xb1e0000 ? 1 : 0);  /* 0x100244830 */
    uint64_t v14_483c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x3c48)) + ((v14_481c + 0x520a0000) + (*(uint32_t *)(v8_35f0)) > 0xb1e0000 ? 1 : 0));  /* 0x10024483c */
    goto *(v14_483c);  /* unresolved indirect jump */  /* 0x100244844 */
    *(uint64_t *)(0xeb330000 + 0x3c8c) = *(uint32_t *)(v8_35f0);  /* 0x10024484c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xeb330000 + 0x3c90)) + 0x8));  /* unresolved indirect jump */  /* 0x100244864 */
    uint64_t t_4878 = (uint64_t)_dispatch_after((sp + 0x8) + 0x3a8, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v8_35f0) + 0x101931000);  /* 0x100244878 */
    _objc_release((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100244880 */
    /* 0x1002448b8: umull x8, w8, w9 */
    uint64_t t_48ec = (uint64_t)_dispatch_after((sp + 0x8) + 0x3a8, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v8_35f0) + 0x101931000);  /* 0x1002448ec */
    _objc_release((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1002448f4 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x3c7c) = ((0x6e6fefa403e40000 >> (*(uint32_t *)(v8_35f0))) >> (*(uint32_t *)(v8_35f0)) | 0x597f0000 < 0xa6c90000 ? 1 : 0);  /* 0x1002448f8 */
    uint64_t v8_4900 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x3c80)) + ((0x6e6fefa403e40000 >> (*(uint32_t *)(v8_35f0))) >> (*(uint32_t *)(v8_35f0)) | 0x597f0000 < 0xa6c90000 ? 1 : 0));  /* 0x100244900 */
    goto *(v8_4900);  /* unresolved indirect jump */  /* 0x100244908 */
    uint64_t t_4914 = sub_100af9a94((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v8_35f0), *(uint32_t *)(v8_35f0) + 0x101931000, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100244914 */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x100244918 */
    uint64_t v10_49c8 = (0x16680000 & ~ 0xfd52fffc) | 0xe9120000 ^ 0x56860000 | 0x40420000 & 0x7bcf0000 * (0x84300000 & ~ (0x16680000 & ~ 0xfd52fffc) | 0xe9120000 ^ 0x56860000 | 0x40420000);  /* 0x1002449c8 */
    uint64_t v8_49d4 = (0x16680000 & ~ 0xfd52fffc) | 0xe9120000 ^ 0x56860000 | 0x40420000 | 0x84300000 madd (0x16680000 & ~ 0xfd52fffc) | 0xe9120000 ^ 0x56860000 | 0x40420000 & 0x84300000;  /* 0x1002449d4 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x3c6c) = ((v8_49d4 & 0x848c0000) < 0x33c20000 ? 1 : 0);  /* 0x1002449fc */
    uint64_t v8_4a04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x3c70)) + ((v8_49d4 & 0x848c0000) < 0x33c20000 ? 1 : 0));  /* 0x100244a04 */
    goto *(v8_4a04);  /* unresolved indirect jump */  /* 0x100244a10 */
    /* 0x100244a34: umull x8, w8, w9 */
    uint64_t v8_4a58 = (0x357fefcf / 0xaf3ba5a) >> (*(uint32_t *)(v8_35f0)) ^ 0xa1c40000 + 0x75c20000 - (0x357fefcf / 0xaf3ba5a) >> (*(uint32_t *)(v8_35f0)) ^ 0xa1c40000 & 0x75c20000;  /* 0x100244a58 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x398c) = (v8_4a58 < 0x97e40000 ? 1 : 0);  /* 0x100244a74 */
    uint64_t v8_4a7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + (*(uint32_t *)(v8_35f0)) + 0x3990)) + (v8_4a58 < 0x97e40000 ? 1 : 0));  /* 0x100244a7c */
    goto *(v8_4a7c);  /* unresolved indirect jump */  /* 0x100244a84 */
L_100244a88:;
    *(uint64_t *)(frame + 0x295c) = *(uint32_t *)(v8_35f0);  /* 0x100244a90 */
    goto *(*(uint64_t *)((*(uint64_t *)(v14_483c + 0x27d8)) + 0x8));  /* unresolved indirect jump */  /* 0x100244aa0 */
    *(uint64_t *)(frame + 0x293c) = *(uint32_t *)(v8_35f0);  /* 0x100244aa4 */
    uint64_t v10_4ae0 = (0xffffffff74a17394 ^ t_4914) + (0xffffffff74a17394 & t_4914) | 0x64f90000 * (0xffffffff74a17394 ^ t_4914) + (0xffffffff74a17394 & t_4914) & 0x64f90000;  /* 0x100244ae0 */
    uint64_t v9_4aec = (0xffffffff74a17394 ^ t_4914) + (0xffffffff74a17394 & t_4914) | 0x13f60000 madd (0xffffffff74a17394 ^ t_4914) + (0xffffffff74a17394 & t_4914) & 0x13f60000;  /* 0x100244aec */
    *(uint64_t *)(frame + 0x292c) = (v9_4aec < 0xff1d0000 ? 1 : 0);  /* 0x100244b00 */
    goto *(*(uint64_t *)((*(uint64_t *)(v14_483c + 0x27a8)) + (v9_4aec < 0xff1d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100244b10 */
    /* indirect call through *(uint64_t *)((0x16680000 & ~ 0xfd52fffc) | 0xe9120000 ^ 0x56860000 | 0x40420000 & 0x84300000) */  /* 0x100244b14 */
    /* 0x100244b44: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x291c) = ((0x4ab90000 & ~ 0x153e0f775 - 0x4ab90000 + 0x11959f775) >> (*(uint32_t *)(v8_35f0)) + 0xcb700000 < 0x697e0000 ? 1 : 0);  /* 0x100244b68 */
    *(uint64_t *)(frame + 0x290c) = ((0x2e390000 & ~ 0x9776a08a) | 0x91460000 == 0x69e00000 ? 1 : 0);  /* 0x100244bbc */
    uint64_t v8_4bc4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x2788)) + ((0x2e390000 & ~ 0x9776a08a) | 0x91460000 == 0x69e00000 ? 1 : 0));  /* 0x100244bc4 */
    goto *(v8_4bc4);  /* unresolved indirect jump */  /* 0x100244bcc */
    _getpid();  /* 0x100244bd0 */
    *(uint64_t *)(frame + 0x28ec) = 0x0;  /* 0x100244c50 */
    /* 0x100244c74: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x28dc) = ((0x41435be1 / 0xe33bc990) >> (*(uint32_t *)(v8_35f0)) | 0xf2d90000 * 0x65700000 == 0xb1800000 ? 1 : 0);  /* 0x100244ca4 */
    uint64_t v8_4cac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x2758)) + ((0x41435be1 / 0xe33bc990) >> (*(uint32_t *)(v8_35f0)) | 0xf2d90000 * 0x65700000 == 0xb1800000 ? 1 : 0));  /* 0x100244cac */
    goto *(v8_4cac);  /* unresolved indirect jump */  /* 0x100244cb4 */
    *(uint64_t *)(frame + 0x28cc) = (0 > (*(uint32_t *)(v8_35f0)) ? 1 : 0);  /* 0x100244cc0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x2748)) + (0 > (*(uint32_t *)(v8_35f0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100244cd4 */
    *(uint64_t *)(frame + 0x28bc) = 0x0;  /* 0x100244d48 */
    uint64_t v9_4d90 = 0x66cb0000 & ~ (0xbc110000 & ~ 0x42af3e0b) | 0x20e0000 ^ (0xbc110000 & ~ 0xb29a9172) | 0x921a0000 | ~ (0x42af3e0b | ~ 0xb29a9172);  /* 0x100244d90 */
    uint64_t v8_4d9c = (0xbc110000 & ~ 0x42af3e0b) | 0x20e0000 ^ (0xbc110000 & ~ 0xb29a9172) | 0x921a0000 | ~ (0x42af3e0b | ~ 0xb29a9172) & 0x99340000;  /* 0x100244d9c */
    uint64_t v9_4db0 = ((0x6e6fefa403e40000 >> (*(uint32_t *)(v8_35f0))) >> (*(uint32_t *)(v8_35f0)) | 0x597f0000 < 0xa6c90000 ? 1 : 0) & ~ (v9_4d90 | v8_4d9c) + 0x2bd80000;  /* 0x100244db0 */
    uint64_t v10_4dc4 = (v9_4d90 | v8_4d9c) + 0x2bd80000 & ((0x6e6fefa403e40000 >> (*(uint32_t *)(v8_35f0))) >> (*(uint32_t *)(v8_35f0)) | 0x597f0000 < 0xa6c90000 ? 1 : 0);  /* 0x100244dc4 */
    uint64_t v8_4dc8 = (v9_4d90 | v8_4d9c) + 0x2bd80000 | ((0x6e6fefa403e40000 >> (*(uint32_t *)(v8_35f0))) >> (*(uint32_t *)(v8_35f0)) | 0x597f0000 < 0xa6c90000 ? 1 : 0);  /* 0x100244dc8 */
    *(uint64_t *)(frame + 0x28ac) = ((v8_4dc8 madd v10_4dc4) < 0x1a370000 ? 1 : 0);  /* 0x100244de0 */
    uint64_t v8_4de8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x2728)) + ((v8_4dc8 madd v10_4dc4) < 0x1a370000 ? 1 : 0));  /* 0x100244de8 */
    goto *(v8_4de8);  /* unresolved indirect jump */  /* 0x100244df0 */
    _kill(0, *(uint32_t *)(v8_35f0), *(uint32_t *)(v8_35f0) + 0x101931000);  /* 0x100244dfc */
    *(uint64_t *)(frame + 0x288c) = *(uint32_t *)(v8_35f0);  /* 0x100244e04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x2708)) + 0x8));  /* unresolved indirect jump */  /* 0x100244e14 */
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000);  /* 0x100244e28 */
    *(uint64_t *)(frame + 0x287c) = 0;  /* 0x100244e2c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x26f8)));  /* unresolved indirect jump */  /* 0x100244e3c */
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100244e50 */
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100244e54 */
    *(uint64_t *)(frame + 0x287c) = 0;  /* 0x100244e58 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_35f0))) + 0x26f8)));  /* unresolved indirect jump */  /* 0x100244e68 */
    _nanosleep((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v8_35f0) + 0x101931000);  /* 0x100244e74 */
    *(uint64_t *)(frame + 0x284c) = ((0x5c1c9ede / 0x8920962d) & 0x7dae0000 madd 0xd23b0000 < 0xaf410000 ? 1 : 0);  /* 0x100244ebc */
    uint64_t v8_4ec8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x26c8)) + ((0x5c1c9ede / 0x8920962d) & 0x7dae0000 madd 0xd23b0000 < 0xaf410000 ? 1 : 0));  /* 0x100244ec8 */
    goto *(v8_4ec8);  /* unresolved indirect jump */  /* 0x100244ed0 */
    /* 0x100244efc: umull x8, w8, w9 */
    uint64_t v8_4f00 = (0x2b3e83b3 / 0x4d21978f) | 0xffd30000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100244f00 */
    *(uint64_t *)(frame + 0x283c) = ((v8_4f00 + 0x83b30000) < 0x95260000 ? 1 : 0);  /* 0x100244f20 */
    uint64_t v8_4f28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x26b8)) + ((v8_4f00 + 0x83b30000) < 0x95260000 ? 1 : 0));  /* 0x100244f28 */
    goto *(v8_4f28);  /* unresolved indirect jump */  /* 0x100244f30 */
    *(uint64_t *)(frame + 0x281c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100244f38 */
    *(uint64_t *)(frame + 0x280c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100244f3c */
    uint64_t v9_4f44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x2688)) + 0x8);  /* 0x100244f44 */
    goto *(v9_4f44);  /* unresolved indirect jump */  /* 0x100244f4c */
    *(uint64_t *)(frame + 0x27fc) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100244f58 */
    uint64_t v8_4f60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x2678)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100244f60 */
    goto *(v8_4f60);  /* unresolved indirect jump */  /* 0x100244f68 */
    ___error(0, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v8_35f0) + 0x101931000);  /* 0x100244f6c */
    *(uint64_t *)(frame + 0x27ec) = 0;  /* 0x100244f70 */
    uint64_t v8_4f7c = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x2668));  /* 0x100244f7c */
    goto *(v8_4f7c);  /* unresolved indirect jump */  /* 0x100244f84 */
    /* 0x100244fb0: umull x8, w8, w9 */
    uint64_t v9_4fd0 = ((0xbb7fac30dbff0a70 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) ^ 0xc8020000 < 0x4b0000 ? 1 : 0);  /* 0x100244fd0 */
    *(uint64_t *)(frame + 0x27dc) = v9_4fd0;  /* 0x100244fd8 */
    uint64_t v9_4fe0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x2658)) + v9_4fd0);  /* 0x100244fe0 */
    goto *(v9_4fe0);  /* unresolved indirect jump */  /* 0x100244fe8 */
    *(uint64_t *)(frame + 0x27bc) = 0;  /* 0x100244fec */
    uint64_t v9_4ff4 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x2638));  /* 0x100244ff4 */
    goto *(v9_4ff4);  /* unresolved indirect jump */  /* 0x100244ffc */
    /* 0x10024501c: umull x9, w9, w10 */
    uint64_t v9_503c = ((0x13ebba41c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) | 0xfbff0000 > 0x293e0000 ? 1 : 0);  /* 0x10024503c */
    *(uint64_t *)(frame + 0x27ac) = v9_503c;  /* 0x100245040 */
    uint64_t v9_5048 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x2628)) + v9_503c);  /* 0x100245048 */
    goto *(v9_5048);  /* unresolved indirect jump */  /* 0x100245050 */
    *(uint64_t *)(frame + 0x278c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10024505c */
    uint64_t v8_5064 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x2608)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100245064 */
    goto *(v8_5064);  /* unresolved indirect jump */  /* 0x10024506c */
    *(uint64_t *)(frame + 0x296c) = ((0x74500000 | ~ 0xdf6feffe) & 0xdfefeffe + 0x5c680000 > 0x2750000 ? 1 : 0);  /* 0x1002450bc */
    uint64_t v8_50c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x27e8)) + ((0x74500000 | ~ 0xdf6feffe) & 0xdfefeffe + 0x5c680000 > 0x2750000 ? 1 : 0));  /* 0x1002450c8 */
    goto *(v8_50c8);  /* unresolved indirect jump */  /* 0x1002450d4 */
    goto L_100244a88;  /* 0x1002450dc */
L_1002450e0:;
    *(uint64_t *)(frame + 0x2684) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x1002450e8 */
    *(uint64_t *)(frame + 0x2674) = 0;  /* 0x1002450f0 */
    uint64_t v8_50f8 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x24f0));  /* 0x1002450f8 */
    goto *(v8_50f8);  /* unresolved indirect jump */  /* 0x100245100 */
    *(uint64_t *)(frame + 0x26c4) = 0x0;  /* 0x100245194 */
    uint64_t v14_51e4 = (0x28930000 & ~ 0xeaee9702) | 0xc26c0000 ^ (0x28930000 & ~ 0xf73c2bb1) | 0xd72c0000 | ~ (0xeaee9702 | ~ 0xf73c2bb1) + 0xe6340000;  /* 0x1002451e4 */
    *(uint64_t *)(frame + 0x26b4) = (v14_51e4 > 0xbcd90000 ? 1 : 0);  /* 0x1002451f0 */
    uint64_t v14_51f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x2530)) + (v14_51e4 > 0xbcd90000 ? 1 : 0));  /* 0x1002451f8 */
    goto *(v14_51f8);  /* unresolved indirect jump */  /* 0x100245200 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x1264) = ((0xed390000 & ~ 0x4288f814 - 0x2800000) + 0x312c0000 < 0x9b960000 ? 1 : 0);  /* 0x100245250 */
    uint64_t v8_5258 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x1268)) + ((0xed390000 & ~ 0x4288f814 - 0x2800000) + 0x312c0000 < 0x9b960000 ? 1 : 0));  /* 0x100245258 */
    goto *(v8_5258);  /* unresolved indirect jump */  /* 0x100245260 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x1254) = 0;  /* 0x100245264 */
    uint64_t v8_526c = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x1258));  /* 0x10024526c */
    goto *(v8_526c);  /* unresolved indirect jump */  /* 0x100245274 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x1234) = 0x0;  /* 0x1002452e8 */
    /* 0x100245318: umull x14, w14, w11 */
    uint64_t v14_5320 = (0x2559e789 / 0x785eb226) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) + 0x7ea30000;  /* 0x100245320 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x1224) = ((v14_5320 + 0x68380000) - (v14_5320 & 0x68380000) != 0x5790000 ? 1 : 0);  /* 0x100245338 */
    uint64_t v14_5340 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x1228)) + ((v14_5320 + 0x68380000) - (v14_5320 & 0x68380000) != 0x5790000 ? 1 : 0));  /* 0x100245340 */
    goto *(v14_5340);  /* unresolved indirect jump */  /* 0x100245348 */
    uint64_t v8_5350 = ((0x28930000 & ~ 0xf73c2bb1) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100245350 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x1214) = v8_5350;  /* 0x100245354 */
    uint64_t v8_535c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x1218)) + v8_5350);  /* 0x10024535c */
    goto *(v8_535c);  /* unresolved indirect jump */  /* 0x100245364 */
    /* 0x100245390: umull x9, w8, w9 */
    uint64_t v8_539c = (0x4d9a0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (0x4d9a0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) - 0xf0c89bbb);  /* 0x10024539c */
    /* 0x1002453a8: bfxil w9, w8, #0x1e, #2 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x1204) = 0x0;  /* 0x1002453c8 */
    uint64_t v8_53d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x1208)) + 0x0);  /* 0x1002453d0 */
    goto *(v8_53d0);  /* unresolved indirect jump */  /* 0x1002453d8 */
    uint64_t t_53e4 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(v8_35f0) + 0x101931000);  /* 0x1002453e4 */
    uint64_t t_53f0 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(v8_35f0) + 0x101931000);  /* 0x1002453f0 */
    _dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v8_35f0) + 0x101931000);  /* 0x100245400 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100245408 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x11f4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100245410 */
    uint64_t v8_5418 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x11f8)) + 0x8);  /* 0x100245418 */
    goto *(v8_5418);  /* unresolved indirect jump */  /* 0x100245420 */
    uint64_t t_5438 = (uint64_t)_dispatch_after(t_53f0, 0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x101931000);  /* 0x100245438 */
    _objc_release(0);  /* 0x100245440 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x11c4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100245448 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x11b4) = 0;  /* 0x10024544c */
    uint64_t v8_5454 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x11b8));  /* 0x100245454 */
    goto *(v8_5454);  /* unresolved indirect jump */  /* 0x10024545c */
    uint64_t t_5468 = sub_100af9a94(t_3290, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x101931000, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100245468 */
L_100245470:;
    /* 0x1002454d0: umull x8, w8, w9 */
    uint64_t v8_54f0 = ((0xdb428bd3 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0xf49f0000 > 0x6050000 ? 1 : 0);  /* 0x1002454f0 */
    uint64_t v28_54f8 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x1002454f8 */
    *(uint64_t *)(v28_54f8 + 0x11a4) = v8_54f0;  /* 0x1002454fc */
    goto *(*(uint64_t *)((*(uint64_t *)(v28_54f8 + 0x11a8)) + v8_54f0));  /* unresolved indirect jump */  /* 0x10024550c */
    /* 0x100245518: svc #0x80 */
    /* 0x100245520: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) goto L_10024553c;  /* 0x100245528 */
L_10024552c:;
    /* 0x100245538: svc #0x80 */
L_10024553c:;
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x10024554c */
    /* 0x1002455a0: svc #0x80 */
    /* 0x1002455a8: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) goto L_1002455c4;  /* 0x1002455b0 */
L_1002455b4:;
    /* 0x1002455c0: svc #0x80 */
L_1002455c4:;
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x1002455d4 */
    *(uint64_t *)(v28_54f8 + 0x1194) = ((0x4020000 | ~ 0xaffe2802) | 0x881b0000 & 0xbc3b0000 > 0x1b070000 ? 1 : 0);  /* 0x1002455d8 */
    uint64_t v8_55e0 = *(uint64_t *)((*(uint64_t *)(v28_54f8 + 0x1198)) + ((0x4020000 | ~ 0xaffe2802) | 0x881b0000 & 0xbc3b0000 > 0x1b070000 ? 1 : 0));  /* 0x1002455e0 */
    goto *(v8_55e0);  /* unresolved indirect jump */  /* 0x1002455e8 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) + 0xe44) = 0x0;  /* 0x100245634 */
    uint64_t v8_563c = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) + 0xe48)) + 0x0);  /* 0x10024563c */
    goto *(v8_563c);  /* unresolved indirect jump */  /* 0x100245644 */
    /* 0x100245650: svc #0x80 */
    /* 0x100245658: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) goto L_100245674;  /* 0x100245660 */
L_100245664:;
    /* 0x100245670: svc #0x80 */
L_100245674:;
    /* 0x10024567c: svc #0x80 */
    /* 0x100245684: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) goto L_1002456a0;  /* 0x10024568c */
L_100245690:;
    /* 0x10024569c: svc #0x80 */
L_1002456a0:;
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) + 0xe34) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x1002456a4 */
    uint64_t v8_56ac = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) + 0xe38)) + 0x8);  /* 0x1002456ac */
    goto *(v8_56ac);  /* unresolved indirect jump */  /* 0x1002456b4 */
    uint64_t v13_56bc = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x1002456bc */
    *(uint64_t *)(v13_56bc + 0xe14) = ((0x3fd70000 | ~ 0xf501a42d20c8438 + 0xf501a42d20c8438) == 0xbe5c0000 ? 1 : 0);  /* 0x10024574c */
    uint64_t v9_5754 = *(uint64_t *)((*(uint64_t *)(v13_56bc + 0xe18)) + ((0x3fd70000 | ~ 0xf501a42d20c8438 + 0xf501a42d20c8438) == 0xbe5c0000 ? 1 : 0));  /* 0x100245754 */
    goto *(v9_5754);  /* unresolved indirect jump */  /* 0x10024575c */
    *(uint64_t *)(v16_240) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x100245770 */
    /* 0x1002457b8: umull x9, w9, w10 */
    uint64_t v9_57bc = (0x94070000 & ~ 0x342cd5d03190bda0 - 0x94070000 + 0x342cd5d0a597bda0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x1002457bc */
    *(uint64_t *)(v16_240) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x1002457ec */
    *(uint64_t *)(v13_56bc + 0xe04) = ((v9_57bc + 0x63850000) < 0x161d0000 ? 1 : 0);  /* 0x1002457f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_56bc + 0xe08)) + ((v9_57bc + 0x63850000) < 0x161d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100245800 */
    /* 0x100245830: umull x10, w10, w11 */
    uint64_t v10_584c = (0x532f58bde231bb75 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) ^ 0x2820000 | 0x90310000;  /* 0x10024584c */
    uint64_t v11_5864 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245864 */
    *(uint64_t *)(v11_5864 + 0xf34) = (v10_584c > 0x9ca70000 ? 1 : 0);  /* 0x100245868 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_5864 + 0xf38)) + (v10_584c > 0x9ca70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002458a0 */
    uint64_t v16_58c4 = (0x661069e3 & ~ 0x14ac8679 - 0x661069e3 + 0x72bcef9a) & 0x14340000 - (0x2bcb0000 & ~ (0x661069e3 & ~ 0x14ac8679 - 0x661069e3 + 0x72bcef9a));  /* 0x1002458c4 */
    uint64_t v17_58f4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x1002458f4 */
    *(uint64_t *)(v17_58f4 + 0xf24) = ((v16_58c4 & 0x237d0000) | 0x83070000 madd (v16_58c4 & 0x237d0000) & 0x83070000 < 0x95420000 ? 1 : 0);  /* 0x1002458f8 */
    uint64_t v1_5900 = *(uint64_t *)((*(uint64_t *)(v17_58f4 + 0xf28)) + ((v16_58c4 & 0x237d0000) | 0x83070000 madd (v16_58c4 & 0x237d0000) & 0x83070000 < 0x95420000 ? 1 : 0));  /* 0x100245900 */
    goto *(v1_5900);  /* unresolved indirect jump */  /* 0x100245908 */
    _objc_begin_catch(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), v1_5900, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x10024590c */
    goto L_100245470;  /* 0x100245914 */
L_100245918:;
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x100245918 */
    uint64_t v9_5928 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245928 */
    *(uint64_t *)(v9_5928 + 0x9dc) = (0x51540000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10024592c */
    uint64_t v8_5934 = *(uint64_t *)((*(uint64_t *)(v9_5928 + 0x9e0)) + (0x51540000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100245934 */
    goto *(v8_5934);  /* unresolved indirect jump */  /* 0x100245940 */
    uint64_t v20_5950 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245950 */
    _objc_retain(0);  /* 0x100245958 */
    uint64_t t_595c = sub_100854c78(0, v1_5900, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024595c */
    uint64_t v1_59b8 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x1002459b8 */
    *(uint64_t *)(v1_59b8 + 0x9bc) = 0x0;  /* 0x1002459bc */
    /* 0x1002459ec: umull x15, w14, w11 */
    uint64_t v14_59f8 = (0x439de89b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (0x439de89b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) - 0x43e926c0810d2bc);  /* 0x1002459f8 */
    /* 0x100245a04: bfxil w15, w14, #0x1f, #1 */
    *(uint64_t *)(v1_59b8 + 0x9ac) = 0x1;  /* 0x100245a28 */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_59b8 + 0x9b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100245a38 */
    *(uint64_t *)(v1_59b8 + 0x99c) = t_595c;  /* 0x100245a40 */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_59b8 + 0x9a0)) + t_595c));  /* unresolved indirect jump */  /* 0x100245a50 */
    uint64_t v16_5a60 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245a60 */
    *(uint64_t *)(v16_5a60 + 0x94c) = 0;  /* 0x100245a64 */
    goto *(*(uint64_t *)(*(uint64_t *)(v16_5a60 + 0x950)));  /* unresolved indirect jump */  /* 0x100245a98 */
    *(uint64_t *)(v16_5a60 + 0x93c) = (0xa4e6916f >= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0xe5580000) ? 1 : 0);  /* 0x100245abc */
    uint64_t v14_5ac4 = *(uint64_t *)((*(uint64_t *)(v16_5a60 + 0x940)) + (0xa4e6916f >= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0xe5580000) ? 1 : 0));  /* 0x100245ac4 */
    goto *(v14_5ac4);  /* unresolved indirect jump */  /* 0x100245acc */
    uint64_t v8_5b1c = ((0x28800000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) - 0xffffffff69c2439e > 0xe0bf0000 ? 1 : 0);  /* 0x100245b1c */
    *(uint64_t *)(v16_5a60 + 0x91c) = v8_5b1c;  /* 0x100245b20 */
    *(uint64_t *)(v16_5a60 + 0x90c) = 0;  /* 0x100245b24 */
    goto *(*(uint64_t *)(*(uint64_t *)(v16_5a60 + 0x910)));  /* unresolved indirect jump */  /* 0x100245b34 */
    uint64_t v0_5b44 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x1018dd000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245b44 */
    uint64_t t_5b4c = sub_1001b04a0(v0_5b44, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100245b4c */
    uint64_t t_5b54 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5b4c);  /* 0x100245b54 */
    uint64_t v8_5bb8 = (0x5df80000 & ~ (0xfb9d3c06 & ~ 0x6a803c06)) | (0xfb9d3c06 & ~ 0x6a803c06) & 0xa2070000 ^ 0xa2520000 | (0xfb9d3c06 & ~ 0x6a803c06) & 0xffaa0000;  /* 0x100245bb8 */
    uint64_t v10_5bdc = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245bdc */
    *(uint64_t *)(v10_5bdc + 0x8fc) = ((v8_5bb8 + 0x4ebb0000) < 0xb7aa0000 ? 1 : 0);  /* 0x100245be0 */
    *(uint64_t *)(v10_5bdc + 0x8ec) = 0;  /* 0x100245be4 */
    goto *(*(uint64_t *)(*(uint64_t *)(v10_5bdc + 0x8f0)));  /* unresolved indirect jump */  /* 0x100245bf4 */
    *(uint64_t *)(v10_5bdc + 0x8cc) = 0x0;  /* 0x100245c40 */
    *(uint64_t *)(v10_5bdc + 0x8bc) = 0;  /* 0x100245c44 */
    goto *(*(uint64_t *)(*(uint64_t *)(v10_5bdc + 0x8c0)));  /* unresolved indirect jump */  /* 0x100245c54 */
    id r_5c60 = objc_msgSend(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245c60 */
    uint64_t t_5c68 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5c60);  /* 0x100245c68 */
    uint64_t v3_5c8c = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245c8c */
    *(uint64_t *)(v3_5c8c + 0x8ac) = 0;  /* 0x100245c90 */
    uint64_t v1_5ce4 = (0x14e7442f & ~ 0x7a8f47b0) | (0x7a8f47b0 & ~ 0x14e7442f) | 0xb47f0000 * (0x14e7442f & ~ 0x7a8f47b0) | (0x7a8f47b0 & ~ 0x14e7442f) & 0xb47f0000;  /* 0x100245ce4 */
    uint64_t v17_5cf0 = (0x14e7442f & ~ 0x7a8f47b0) | (0x7a8f47b0 & ~ 0x14e7442f) | 0x4b800000 madd (0x14e7442f & ~ 0x7a8f47b0) | (0x7a8f47b0 & ~ 0x14e7442f) & 0x4b800000;  /* 0x100245cf0 */
    uint64_t v17_5d14 = (0x7ec60000 & ~ v17_5cf0) | (v17_5cf0 & 0x81390000) ^ 0x27f60000 | (v17_5cf0 & 0x59300000) + 0xf8b80000 - (0xf8b80000 & (0x7ec60000 & ~ v17_5cf0) | (v17_5cf0 & 0x81390000) ^ 0x27f60000 | (v17_5cf0 & 0x59300000));  /* 0x100245d14 */
    *(uint64_t *)(v3_5c8c + 0x89c) = (v17_5d14 == 0x45fb0000 ? 1 : 0);  /* 0x100245d20 */
    goto *(*(uint64_t *)((*(uint64_t *)(v3_5c8c + 0x8a0)) + (v17_5d14 == 0x45fb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100245d30 */
    uint64_t t_5d38 = sub_100861ddc(t_5c68, *(uint64_t *)((*(uint64_t *)(v3_5c8c + 0x8a0)) + (v17_5d14 == 0x45fb0000 ? 1 : 0)), v17_5cf0 & 0x81390000, v3_5c8c, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100245d38 */
    uint64_t t_5d40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5d38);  /* 0x100245d40 */
    *(uint64_t *)(frame + 0xe8) = t_5d40;  /* 0x100245d44 */
    uint64_t v21_5d50 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245d50 */
    *(uint64_t *)(v21_5d50 + 0x87c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100245d54 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_5d50 + 0x880)) + 0x8));  /* unresolved indirect jump */  /* 0x100245d64 */
    _objc_release(t_5c68);  /* 0x100245d6c */
    _objc_release(t_5c68);  /* 0x100245d74 */
    *(uint64_t *)(v21_5d50 + 0x86c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100245d78 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_5d50 + 0x870)) + 0x8));  /* unresolved indirect jump */  /* 0x100245d88 */
    _objc_release(t_5b54);  /* 0x100245d90 */
    uint64_t v9_5de8 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245de8 */
    *(uint64_t *)(v9_5de8 + 0x83c) = 0x1;  /* 0x100245dec */
    *(uint64_t *)(v9_5de8 + 0x82c) = 0;  /* 0x100245df0 */
    goto *(*(uint64_t *)(*(uint64_t *)(v9_5de8 + 0x830)));  /* unresolved indirect jump */  /* 0x100245e00 */
    uint64_t v0_5e10 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x1018dd000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245e10 */
    uint64_t t_5e18 = sub_1001b04a0(v0_5e10, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), v17_5cf0 & 0x81390000, v3_5c8c, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100245e18 */
    uint64_t t_5e20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5e18);  /* 0x100245e20 */
    uint64_t v10_5e84 = (0xcabaa9e7 & ~ 0xc93a98d3) | 0xc10e0000 madd (0xcabaa9e7 & ~ 0xc93a98d3) & 0xc10e0000 & 0x76b60000 * (0x89490000 & ~ (0xcabaa9e7 & ~ 0xc93a98d3) | 0xc10e0000 madd (0xcabaa9e7 & ~ 0xc93a98d3) & 0xc10e0000);  /* 0x100245e84 */
    uint64_t v8_5e90 = (0xcabaa9e7 & ~ 0xc93a98d3) | 0xc10e0000 madd (0xcabaa9e7 & ~ 0xc93a98d3) & 0xc10e0000 | 0x89490000 madd (0xcabaa9e7 & ~ 0xc93a98d3) | 0xc10e0000 madd (0xcabaa9e7 & ~ 0xc93a98d3) & 0xc10e0000 & 0x89490000;  /* 0x100245e90 */
    uint64_t v1_5eb4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245eb4 */
    *(uint64_t *)(v1_5eb4 + 0x81c) = ((v8_5e90 | 0x759c0000) > 0x941d0000 ? 1 : 0);  /* 0x100245eb8 */
    /* 0x100245efc: umull x16, w16, w10 */
    uint64_t v17_5f08 = (0x3d574656 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245f08 */
    uint64_t v16_5f18 = (0x3d574656 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) | 0x840000 ^ 0x310000 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100245f18 */
    uint64_t v16_5f28 = ((v16_5f18 | (v17_5f08 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) & 0xf8000000) > 0xad160000 ? 1 : 0);  /* 0x100245f28 */
    *(uint64_t *)(v1_5eb4 + 0x80c) = v16_5f28;  /* 0x100245f2c */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_5eb4 + 0x810)) + v16_5f28));  /* unresolved indirect jump */  /* 0x100245f3c */
    uint64_t v9_5f9c = (0xbbe9ff77 & ~ 0x9a9f011) + 0x4080000 | 0x2aac0000 madd (0xbbe9ff77 & ~ 0x9a9f011) + 0x4080000 & 0x2aac0000 | 0x40a30000;  /* 0x100245f9c */
    uint64_t v8_5fa8 = 0xbf5c0000 | ~ (0xbbe9ff77 & ~ 0x9a9f011) + 0x4080000 | 0x2aac0000 madd (0xbbe9ff77 & ~ 0x9a9f011) + 0x4080000 & 0x2aac0000;  /* 0x100245fa8 */
    *(uint64_t *)(v1_5eb4 + 0x7ec) = ((v9_5f9c & v8_5fa8) > 0x30920000 ? 1 : 0);  /* 0x100245fc0 */
    uint64_t v16_601c = (0x130000 & ~ (0x209daa31 / 0x4b331fcc)) | (0x209daa31 / 0x4b331fcc) & 0xe8080000 ^ 0xc8030000 | (0x209daa31 / 0x4b331fcc) & 0xc8100000;  /* 0x10024601c */
    *(uint64_t *)(v1_5eb4 + 0x7dc) = ((v16_601c + 0x4c700000) > 0xfdc20000 ? 1 : 0);  /* 0x10024602c */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_5eb4 + 0x7e0)) + ((v16_601c + 0x4c700000) > 0xfdc20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024603c */
    id r_6048 = objc_msgSend(0, v1_5eb4);  /* 0x100246048 */
    uint64_t t_6050 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6048);  /* 0x100246050 */
    uint64_t v1_60c0 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x1002460c0 */
    *(uint64_t *)(v1_60c0 + 0x7cc) = 0x1;  /* 0x1002460c4 */
    *(uint64_t *)(v1_60c0 + 0x7bc) = 0x0;  /* 0x10024612c */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_60c0 + 0x7c0)) + 0x0));  /* unresolved indirect jump */  /* 0x10024613c */
    *(uint64_t *)(v1_60c0 + 0x79c) = 0x0;  /* 0x1002461a4 */
    uint64_t v14_61e8 = (0x1143ed9b / 0xa2f8bc2b) + 0x9e170000 + (0xf1ae0000 | ~ (0x1143ed9b / 0xa2f8bc2b) + 0x9e170000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x1002461e8 */
    *(uint64_t *)(v1_60c0 + 0x78c) = ((v14_61e8 ^ 0x7ca0000) > 0x79a50000 ? 1 : 0);  /* 0x1002461f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_60c0 + 0x790)) + ((v14_61e8 ^ 0x7ca0000) > 0x79a50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100246208 */
    uint64_t t_6210 = sub_100861ddc(t_6050, v1_60c0, t_5e20, v3_5c8c, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100246210 */
    uint64_t t_6218 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6210);  /* 0x100246218 */
    *(uint64_t *)(frame + 0xd0) = t_6218;  /* 0x10024621c */
    uint64_t v20_6264 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100246264 */
    *(uint64_t *)(v20_6264 + 0x77c) = ((0xa1c02963 / 0x8ccd269a) + 0xc2240000 < 0x847e0000 ? 1 : 0);  /* 0x100246268 */
    *(uint64_t *)(v20_6264 + 0x76c) = ((0x14080000 & ~ 0x99096ab8f7ea2175) | 0x20000 ^ 0x14080000 < 0x8c250000 ? 1 : 0);  /* 0x1002462bc */
    uint64_t v15_62c4 = *(uint64_t *)((*(uint64_t *)(v20_6264 + 0x770)) + ((0x14080000 & ~ 0x99096ab8f7ea2175) | 0x20000 ^ 0x14080000 < 0x8c250000 ? 1 : 0));  /* 0x1002462c4 */
    goto *(v15_62c4);  /* unresolved indirect jump */  /* 0x1002462cc */
    *(uint64_t *)(v20_6264 + 0x74c) = ((0xc861ac3f / 0x9a7763fe) | 0xfdf10000 != 0x7b6a0000 ? 1 : 0);  /* 0x100246300 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_6264 + 0x750)) + ((0xc861ac3f / 0x9a7763fe) | 0xfdf10000 != 0x7b6a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100246310 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3f14) = 0x1;  /* 0x100246348 */
    uint64_t v8_6350 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3f18)) + 0x1);  /* 0x100246350 */
    goto *(v8_6350);  /* unresolved indirect jump */  /* 0x100246358 */
    _objc_release(t_6050);  /* 0x100246360 */
    uint64_t v8_63a8 = (0x60e4526 / 0x2de5a8fb) + 0x5700000 - (0x5700000 & (0x60e4526 / 0x2de5a8fb)) + 0x823b0000 & 0x77490000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x1002463a8 */
    uint64_t v21_63bc = ((v8_63a8 - (0x60e4526 / 0x2de5a8fb) + 0x5700000 - (0x5700000 & (0x60e4526 / 0x2de5a8fb)) + 0x823b0000 ^ 0x88b60000) < 0x31be0000 ? 1 : 0);  /* 0x1002463bc */
    _objc_release(t_6050);  /* 0x1002463c4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3f04) = v21_63bc;  /* 0x1002463cc */
    uint64_t v8_63d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3f08)) + v21_63bc);  /* 0x1002463d4 */
    goto *(v8_63d4);  /* unresolved indirect jump */  /* 0x1002463dc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x0;  /* 0x100246434 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = 0x1;  /* 0x1002464a0 */
    uint64_t v14_64ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3ed8)) + 0x1);  /* 0x1002464ac */
    goto *(v14_64ac);  /* unresolved indirect jump */  /* 0x1002464b4 */
    goto L_1002464c0;  /* 0x1002464b8 */
L_1002464bc:;
L_1002464c0:;
    _objc_release(t_5e20);  /* 0x1002464c4 */
    goto L_1002466e4;  /* 0x1002464c8 */
L_1002464cc:;
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3f74) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x1002464e0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3f64) = ((0x56490000 & ~ 0xffffffff704ac383) | 0x20000 ^ 0x44a0000 | 0xa9b00000 ^ 0xb6170000 < 0x115c0000 ? 1 : 0);  /* 0x100246554 */
    uint64_t v0_655c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3f68)) + ((0x56490000 & ~ 0xffffffff704ac383) | 0x20000 ^ 0x44a0000 | 0xa9b00000 ^ 0xb6170000 < 0x115c0000 ? 1 : 0));  /* 0x10024655c */
    goto *(v0_655c);  /* unresolved indirect jump */  /* 0x100246564 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3fd4) = 0;  /* 0x100246570 */
    uint64_t v8_6578 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3fd8));  /* 0x100246578 */
    goto *(v8_6578);  /* unresolved indirect jump */  /* 0x100246580 */
    _objc_release(t_6050);  /* 0x100246588 */
    _objc_release(t_6050);  /* 0x100246590 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3fc4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x10024659c */
    uint64_t v8_65a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3fc8)) + 0x8);  /* 0x1002465a4 */
    goto *(v8_65a4);  /* unresolved indirect jump */  /* 0x1002465ac */
    goto L_1002465b8;  /* 0x1002465b0 */
L_1002465b4:;
L_1002465b8:;
    _objc_release(t_5e20);  /* 0x1002465bc */
    goto L_100246754;  /* 0x1002465c0 */
L_1002465c4:;
    /* 0x1002465e4: umull x8, w8, w9 */
    uint64_t v8_6610 = (0x4002004 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) - 0x575e0000 + 0xcd620000;  /* 0x100246610 */
    uint64_t v9_6628 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100246628 */
    *(uint64_t *)(v9_6628 + 0x30) = (v8_6610 < 0xd40a0000 ? 1 : 0);  /* 0x10024662c */
    uint64_t v9_6638 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100246638 */
    *(uint64_t *)(v9_6638 + 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x10024663c */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_6638 + 0x24)) + 0x8));  /* unresolved indirect jump */  /* 0x10024664c */
    uint64_t v8_6684 = (0x19e2802e | ~ 0x37ed4487) & ~ (0x19e2802e & ~ 0x37ed4487) + (0x3c400000 & ~ (0x19e2802e | ~ 0x37ed4487) & ~ (0x19e2802e & ~ 0x37ed4487) - 0x3c400000);  /* 0x100246684 */
    *(uint64_t *)(0x5700000 + 0x97c) = ((v8_6684 + (v8_6684 ^ 0x25560000)) - (v8_6684 & 0xdaa90000) * 0x7ac30000 < 0xa7a10000 ? 1 : 0);  /* 0x1002466c4 */
    uint64_t v8_66cc = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x1002466cc */
    *(uint64_t *)(v8_66cc + 0x96c) = 0;  /* 0x1002466d0 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_66cc + 0x970)));  /* unresolved indirect jump */  /* 0x1002466e0 */
L_1002466e4:;
    /* 0x10024670c: umull x9, w8, w9 */
    uint64_t v8_6718 = (0x1ce70000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (0x1ce70000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) - 0x21427dd02);  /* 0x100246718 */
    uint64_t v8_6738 = ((v8_6718 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) * 0xcf130000 < 0xb210000 ? 1 : 0);  /* 0x100246738 */
    *(uint64_t *)(frame + 0x304c) = v8_6738;  /* 0x10024673c */
    uint64_t v8_6748 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x2ec8)) + v8_6738);  /* 0x100246748 */
    goto *(v8_6748);  /* unresolved indirect jump */  /* 0x100246750 */
L_100246754:;
    _objc_release(0);  /* 0x100246758 */
    goto L_100242444;  /* 0x100246764 */
L_100246768:;
    uint64_t v14_6768 = *(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x2ec8)) + 0x62c);  /* 0x100246768 */
    /* 0x10024677c: umull x14, w14, w11 */
    uint64_t v14_6780 = (v14_6768 | ~ (*(uint32_t *)((v8_6684 ^ 0x25560000) + 0x630))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100246780 */
    *(uint64_t *)(0x5700000 + 0x1974) = ((v14_6780 + 0x60000) | v8_6748 & ~ (v14_6780 + 0x60000) ^ v8_6748 < 0x44a0000 ? 1 : 0);  /* 0x10024679c */
    uint64_t v14_67a4 = *(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1978)) + ((v14_6780 + 0x60000) | v8_6748 & ~ (v14_6780 + 0x60000) ^ v8_6748 < 0x44a0000 ? 1 : 0));  /* 0x1002467a4 */
    goto *(v14_67a4);  /* unresolved indirect jump */  /* 0x1002467ac */
    *(uint64_t *)(0x5700000 + 0x1954) = 0x0;  /* 0x100246818 */
    *(uint64_t *)(0x5700000 + 0x1944) = 0;  /* 0x10024681c */
    goto *(*(uint64_t *)(*(uint64_t *)(0x5700000 + 0x1948)));  /* unresolved indirect jump */  /* 0x10024682c */
    id r_6838 = objc_msgSend(0x8be60000, 0);  /* 0x100246838 */
    *(uint64_t *)(0x5700000 + 0x1934) = r_6838;  /* 0x10024683c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1938)) + r_6838));  /* unresolved indirect jump */  /* 0x10024684c */
    /* 0x100246874: umull x8, w8, w9 */
    uint64_t v9_6884 = 0x45b90000 & ~ (0x432b3ea56a5ede4e >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)));  /* 0x100246884 */
    uint64_t v8_689c = ((0x432b3ea56a5ede4e ubfx (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) - v9_6884 < 0xd9230000 ? 1 : 0);  /* 0x10024689c */
    *(uint64_t *)(0x5700000 + 0x1924) = v8_689c;  /* 0x1002468a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1928)) + v8_689c));  /* unresolved indirect jump */  /* 0x1002468b4 */
    *(uint64_t *)(0x5700000 + 0x1914) = 0;  /* 0x1002468bc */
    goto *(*(uint64_t *)(*(uint64_t *)(0x5700000 + 0x1918)));  /* unresolved indirect jump */  /* 0x1002468cc */
    id r_68d8 = objc_msgSend(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), 0);  /* 0x1002468d8 */
    *(uint64_t *)(0x5700000 + 0x18f4) = 0x1;  /* 0x10024692c */
    *(uint64_t *)(0x5700000 + 0x18e4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100246934 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x18e8)) + 0x8));  /* unresolved indirect jump */  /* 0x100246944 */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x100246948 */
    *(uint64_t *)(0x5700000 + 0x18d4) = r_68d8;  /* 0x10024694c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x18d8)) + r_68d8));  /* unresolved indirect jump */  /* 0x10024695c */
    *(uint64_t *)(0x5700000 + 0x18b4) = ((0x707fe985 / 0x97c590fc) * 0xf8770000 ^ 0x712b0000 * 0xed270000 < 0xecc40000 ? 1 : 0);  /* 0x1002469c0 */
    *(uint64_t *)(0x5700000 + 0x18a4) = 0x0;  /* 0x100246a18 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x18a8)) + 0x0));  /* unresolved indirect jump */  /* 0x100246a28 */
    id r_6a34 = objc_msgSend(0x8be60000, 0);  /* 0x100246a34 */
    *(uint64_t *)(0x5700000 + 0x1894) = 0x1;  /* 0x100246aa8 */
    *(uint64_t *)(0x5700000 + 0x1884) = 0x0;  /* 0x100246b00 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1888)) + 0x0));  /* unresolved indirect jump */  /* 0x100246b10 */
    *(uint64_t *)(0x5700000 + 0x1874) = r_6a34;  /* 0x100246b14 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1878)) + r_6a34));  /* unresolved indirect jump */  /* 0x100246b24 */
    *(uint64_t *)(0x5700000 + 0x1864) = 0x0;  /* 0x100246b7c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1868)) + 0x0));  /* unresolved indirect jump */  /* 0x100246bb8 */
    uint64_t v17_6be0 = (0xb021c90a | ~ 0x4fca834b) | ~ (0x4fca834b | ~ 0xb021c90a) + 0x8ace0000 & 0xc5b30000 * (0x3a4c0000 & ~ (0xb021c90a | ~ 0x4fca834b) | ~ (0x4fca834b | ~ 0xb021c90a) + 0x8ace0000);  /* 0x100246be0 */
    uint64_t v16_6bec = (0xb021c90a | ~ 0x4fca834b) | ~ (0x4fca834b | ~ 0xb021c90a) + 0x8ace0000 | 0x3a4c0000 madd (0xb021c90a | ~ 0x4fca834b) | ~ (0x4fca834b | ~ 0xb021c90a) + 0x8ace0000 & 0x3a4c0000;  /* 0x100246bec */
    *(uint64_t *)(0x5700000 + 0x1854) = ((v16_6bec + 0x22360000) < 0xf4660000 ? 1 : 0);  /* 0x100246c00 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1858)) + ((v16_6bec + 0x22360000) < 0xf4660000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100246c10 */
    *(uint64_t *)(0x5700000 + 0x1834) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100246c20 */
    *(uint64_t *)(0x5700000 + 0x1824) = 0x1;  /* 0x100246c5c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1828)) + 0x1));  /* unresolved indirect jump */  /* 0x100246c6c */
    id r_6c78 = objc_msgSend(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), 0);  /* 0x100246c78 */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x100246c7c */
    *(uint64_t *)(0x5700000 + 0x1814) = r_6c78;  /* 0x100246c80 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1818)) + r_6c78));  /* unresolved indirect jump */  /* 0x100246c90 */
    /* 0x100246cbc: umull x8, w8, w9 */
    uint64_t v8_6cd0 = ((0xd6fffbf7 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) < 0x1cc80000 ? 1 : 0);  /* 0x100246cd0 */
    *(uint64_t *)(0x5700000 + 0x1804) = v8_6cd0;  /* 0x100246cd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1808)) + v8_6cd0));  /* unresolved indirect jump */  /* 0x100246d10 */
    /* 0x100246d2c: umull x15, w15, w11 */
    uint64_t v15_6d30 = (0xfef6eb6f & ~ 0x36e6c347) & 0xfda30000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100246d30 */
    *(uint64_t *)(0x5700000 + 0x17f4) = ((v15_6d30 * 0xe93c0000) > 0xa9d50000 ? 1 : 0);  /* 0x100246d44 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x17f8)) + ((v15_6d30 * 0xe93c0000) > 0xa9d50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100246d54 */
    id r_6d60 = objc_msgSend(0x8be60000, 0);  /* 0x100246d60 */
    *(uint64_t *)(0x5700000 + 0x17d4) = 0;  /* 0x100246d7c */
    uint64_t v15_6ddc = (0x59ed40eef746e274 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x1eff0000)) | ~ (0x59ed40ee88b9e274 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) - 0xe1000000));  /* 0x100246ddc */
    *(uint64_t *)(0x5700000 + 0x17c4) = ((v15_6ddc + 0x72460000) - (0x72460000 & ~ v15_6ddc) > 0x514d0000 ? 1 : 0);  /* 0x100246df8 */
    uint64_t v15_6e00 = *(uint64_t *)((*(uint64_t *)(0x5700000 + 0x17c8)) + ((v15_6ddc + 0x72460000) - (0x72460000 & ~ v15_6ddc) > 0x514d0000 ? 1 : 0));  /* 0x100246e00 */
    goto *(v15_6e00);  /* unresolved indirect jump */  /* 0x100246e08 */
    *(uint64_t *)(0x5700000 + 0x17b4) = r_6d60;  /* 0x100246e0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x17b8)) + r_6d60));  /* unresolved indirect jump */  /* 0x100246e1c */
    *(uint64_t *)(0x5700000 + 0x1794) = 0;  /* 0x100246e28 */
    *(uint64_t *)(0x5700000 + 0x1784) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100246e30 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1788)) + 0x8));  /* unresolved indirect jump */  /* 0x100246e40 */
    id r_6e4c = objc_msgSend(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), 0);  /* 0x100246e4c */
    /* 0x100246e84: umull x8, w8, w9 */
    uint64_t v8_6e88 = (0xc6008075 & ~ 0x9b6f1f5f) & ~ (0x9b6f1f5f & ~ 0xc6008075) ^ 0x807f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100246e88 */
    *(uint64_t *)(0x5700000 + 0x1774) = ((v8_6e88 + 0x7efd0000) < 0x15110000 ? 1 : 0);  /* 0x100246ea8 */
    *(uint64_t *)(0x5700000 + 0x1764) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100246eb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1768)) + 0x8));  /* unresolved indirect jump */  /* 0x100246ec0 */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x100246ec4 */
    *(uint64_t *)(0x5700000 + 0x1754) = r_6e4c;  /* 0x100246ec8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1758)) + r_6e4c));  /* unresolved indirect jump */  /* 0x100246ed8 */
    /* 0x100246ef8: umull x8, w8, w9 */
    uint64_t v9_6f00 = (0x2fa7fc06 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100246f00 */
    uint64_t v8_6f10 = (0x2fa7fc06 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) ^ 0xf62b0000 + v9_6f00;  /* 0x100246f10 */
    *(uint64_t *)(0x5700000 + 0x1744) = ((v8_6f10 + (v8_6f10 & 0x2a760000 - 0x2a760000)) < 0xa4130000 ? 1 : 0);  /* 0x100246f38 */
    *(uint64_t *)(0x5700000 + 0x1734) = 0x0;  /* 0x100246f64 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1738)) + 0x0));  /* unresolved indirect jump */  /* 0x100246f74 */
    id r_6f80 = objc_msgSend(0x8be60000, *(uint64_t *)(frame + 0x70));  /* 0x100246f80 */
    uint64_t v8_6fd8 = (0x9323abb1 & ~ 0x1671f2ce - 0x9323abb1 + 0x115bf597f) ^ 0xd66e0000 + (0x9323abb1 & ~ 0x1671f2ce - 0x9323abb1 + 0x115bf597f) ^ 0x6080000 & 0x26890000 - 0x26890000;  /* 0x100246fd8 */
    *(uint64_t *)(0x5700000 + 0x1724) = (v8_6fd8 != 0x6f850000 ? 1 : 0);  /* 0x100246fec */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1728)) + (v8_6fd8 != 0x6f850000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100247024 */
    *(uint64_t *)(0x5700000 + 0x1714) = ((0x5c2a0000 & ~ (0x189140 | (0x81a91f1 & ~ 0x56b8b746))) + 0xa0ba0000 ^ 0x35230000 > 0x7a830000 ? 1 : 0);  /* 0x100247054 */
    uint64_t v14_705c = *(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1718)) + ((0x5c2a0000 & ~ (0x189140 | (0x81a91f1 & ~ 0x56b8b746))) + 0xa0ba0000 ^ 0x35230000 > 0x7a830000 ? 1 : 0));  /* 0x10024705c */
    goto *(v14_705c);  /* unresolved indirect jump */  /* 0x100247064 */
    uint64_t v11_70c4 = (0xa993d813 | ~ 0x3f0edc6c + 0xc135dc6c) | 0x1bba0000 madd (0xa993d813 | ~ 0x3f0edc6c + 0xc135dc6c) & 0x1bba0000 & 0xfaa70000;  /* 0x1002470c4 */
    uint64_t v9_70c8 = (0xa993d813 | ~ 0x3f0edc6c + 0xc135dc6c) | 0x1bba0000 madd (0xa993d813 | ~ 0x3f0edc6c + 0xc135dc6c) & 0x1bba0000 & ~ 0xfaa70000;  /* 0x1002470c8 */
    uint64_t v11_70d8 = (0xa993d813 | ~ 0x3f0edc6c + 0xc135dc6c) | 0x1bba0000 madd (0xa993d813 | ~ 0x3f0edc6c + 0xc135dc6c) & 0x1bba0000 & 0x5580000;  /* 0x1002470d8 */
    uint64_t v8_70dc = (0xa993d813 | ~ 0x3f0edc6c + 0xc135dc6c) | 0x1bba0000 madd (0xa993d813 | ~ 0x3f0edc6c + 0xc135dc6c) & 0x1bba0000 | 0x5580000;  /* 0x1002470dc */
    *(uint64_t *)(0x5700000 + 0x16f4) = ((v8_70dc madd v11_70d8) < 0xd7b20000 ? 1 : 0);  /* 0x1002470f4 */
    *(uint64_t *)(0x5700000 + 0x16e4) = ((0x6c4b0000 & ~ 0xd3e4f06a3bb8b9e - 0x83b00000) * 0xb0050000 < 0xcde30000 ? 1 : 0);  /* 0x100247164 */
    uint64_t v15_716c = *(uint64_t *)((*(uint64_t *)(0x5700000 + 0x16e8)) + ((0x6c4b0000 & ~ 0xd3e4f06a3bb8b9e - 0x83b00000) * 0xb0050000 < 0xcde30000 ? 1 : 0));  /* 0x10024716c */
    goto *(v15_716c);  /* unresolved indirect jump */  /* 0x100247174 */
    *(uint64_t *)(0x5700000 + 0x16d4) = (r_6f80 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100247180 */
    uint64_t v8_7188 = *(uint64_t *)((*(uint64_t *)(0x5700000 + 0x16d8)) + (r_6f80 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100247188 */
    goto *(v8_7188);  /* unresolved indirect jump */  /* 0x100247190 */
    uint64_t v10_7200 = (0x9ce05896 / 0x8b87554f) | 0xa6d00000 madd (0x9ce05896 / 0x8b87554f) & 0xa6d00000 ^ 0x40130000 & 0x781b0000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100247200 */
    uint64_t v10_7214 = ((v10_7200 - (0x9ce05896 / 0x8b87554f) | 0xa6d00000 madd (0x9ce05896 / 0x8b87554f) & 0xa6d00000 ^ 0x47930000) == 0xf4990000 ? 1 : 0);  /* 0x100247214 */
    *(uint64_t *)(0x5700000 + 0x16c4) = v10_7214;  /* 0x10024721c */
    /* 0x100247254: umull x14, w14, w11 */
    uint64_t v14_7258 = (0x39e3f75f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100247258 */
    uint64_t v15_726c = (v14_7258 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x6c990000)) * (v14_7258 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x6c990000));  /* 0x10024726c */
    *(uint64_t *)(0x5700000 + 0x16b4) = ((v14_7258 | 0x93660000) madd (v14_7258 & 0x93660000) + 0xd15b0000 < 0xfcf00000 ? 1 : 0);  /* 0x100247288 */
    uint64_t v14_7290 = *(uint64_t *)((*(uint64_t *)(0x5700000 + 0x16b8)) + ((v14_7258 | 0x93660000) madd (v14_7258 & 0x93660000) + 0xd15b0000 < 0xfcf00000 ? 1 : 0));  /* 0x100247290 */
    goto *(v14_7290);  /* unresolved indirect jump */  /* 0x100247298 */
    id r_72a4 = objc_msgSend(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(frame + 0x70));  /* 0x1002472a4 */
    /* 0x1002472c4: umull x8, w8, w9 */
    uint64_t v8_72e0 = (0xaef0000 & ~ (0xffffffffaf347361 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)))) ^ 0xb6810000;  /* 0x1002472e0 */
    *(uint64_t *)(0x5700000 + 0x16a4) = (v8_72e0 > 0xbf860000 ? 1 : 0);  /* 0x1002472f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x16a8)) + (v8_72e0 > 0xbf860000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024732c */
    /* 0x10024733c: umull x14, w14, w10 */
    uint64_t v15_7348 = 0x90640000 | ~ (0xd6d30e93 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0xcc800000;  /* 0x100247348 */
    uint64_t v14_734c = (0xd6d30e93 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0xcc800000 + v15_7348;  /* 0x10024734c */
    *(uint64_t *)(0x5700000 + 0x1694) = (v14_734c == 0xbc1d0000 ? 1 : 0);  /* 0x100247358 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1698)) + (v14_734c == 0xbc1d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100247368 */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x10024736c */
    *(uint64_t *)(0x5700000 + 0x1674) = (r_72a4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100247378 */
    uint64_t v8_7380 = *(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1678)) + (r_72a4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100247380 */
    goto *(v8_7380);  /* unresolved indirect jump */  /* 0x100247388 */
    *(uint64_t *)(0x5700000 + 0x1424) = 0;  /* 0x10024739c */
    *(uint64_t *)(0x5700000 + 0x1414) = 0x1;  /* 0x1002473f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1418)) + 0x1));  /* unresolved indirect jump */  /* 0x100247408 */
    uint64_t t_7410 = sub_100854c78(0, *(uint64_t *)(frame + 0x70), *(uint64_t *)(0x10207b000 + 0x150), v3_5c8c, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100247410 */
    uint64_t v8_7458 = (0x180000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) - 0x111785d2b madd 0x8af50000;  /* 0x100247458 */
    *(uint64_t *)(0x5700000 + 0x1404) = (v8_7458 < 0x47130000 ? 1 : 0);  /* 0x10024746c */
    *(uint64_t *)(0x5700000 + 0x13f4) = 0;  /* 0x100247470 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x5700000 + 0x13f8)));  /* unresolved indirect jump */  /* 0x100247480 */
    *(uint64_t *)(0x5700000 + 0x13e4) = t_7410;  /* 0x100247484 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x13e8)) + t_7410));  /* unresolved indirect jump */  /* 0x100247494 */
    *(uint64_t *)(0x5700000 + 0x13d4) = ((0x6f330000 | ~ (0x311bd79c | ~ 0x7cdf0b8f) madd 0x38b20000) >= 0x8cba0000 ? 1 : 0);  /* 0x1002474e4 */
    uint64_t v9_74ec = *(uint64_t *)((*(uint64_t *)(0x5700000 + 0x13d8)) + ((0x6f330000 | ~ (0x311bd79c | ~ 0x7cdf0b8f) madd 0x38b20000) >= 0x8cba0000 ? 1 : 0));  /* 0x1002474ec */
    goto *(v9_74ec);  /* unresolved indirect jump */  /* 0x1002474f8 */
    *(uint64_t *)(0x5700000 + 0x13c4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x1002474fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x13c8)) + 0x8));  /* unresolved indirect jump */  /* 0x10024750c */
    uint64_t v8_757c = (0xdd80000 & ~ 0x36d10002) | 0x32010000 ^ 0x34000000 & 0x75790000 | (0xdd80000 & ~ 0x36d10002) | 0x32010000 ^ 0xc97d0000 & 0x8a860000;  /* 0x10024757c */
    *(uint64_t *)(0x5700000 + 0x13a4) = ((v8_757c ^ 0x92d20000) | (0xdd80000 & ~ 0x36d10002) | 0x32010000 ^ 0xc97d0000 & 0xe7ab0000 < 0x21fd0000 ? 1 : 0);  /* 0x1002475ac */
    *(uint64_t *)(0x5700000 + 0x1394) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x1002475b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1398)) + 0x8));  /* unresolved indirect jump */  /* 0x1002475c4 */
    uint64_t t_75d4 = sub_1001b04a0(t_6050 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(0x10207b000 + 0x150), v3_5c8c, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1002475d4 */
    uint64_t t_75dc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_75d4);  /* 0x1002475dc */
    *(uint64_t *)(0x5700000 + 0x1384) = ((0xbb5cfa22 / 0x373c9bb2) | 0x470f0000 - 0x88eb0000 madd 0x45350000 + 0xc1750000 > 0xe2930000 ? 1 : 0);  /* 0x10024763c */
    uint64_t v8_7644 = *(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1388)) + ((0xbb5cfa22 / 0x373c9bb2) | 0x470f0000 - 0x88eb0000 madd 0x45350000 + 0xc1750000 > 0xe2930000 ? 1 : 0));  /* 0x100247644 */
    goto *(v8_7644);  /* unresolved indirect jump */  /* 0x10024764c */
    uint64_t t_7654 = (uint64_t)_objc_retainAutorelease(t_75dc, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(0x10207b000 + 0x150));  /* 0x100247654 */
    _objc_retainAutorelease(t_75dc, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(0x10207b000 + 0x150));  /* 0x10024765c */
    *(uint64_t *)(0x5700000 + 0x1374) = 0;  /* 0x100247660 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x5700000 + 0x1378)));  /* unresolved indirect jump */  /* 0x100247670 */
    uint64_t v8_76ac = (0x89fb1d83 & ~ 0x97fb3f65 - 0x89fb1d83 + 0x1e0022e6) & 0x98890000 - (0x67760000 & ~ (0x89fb1d83 & ~ 0x97fb3f65 - 0x89fb1d83 + 0x1e0022e6));  /* 0x1002476ac */
    *(uint64_t *)(0x5700000 + 0x1354) = ((v8_76ac & 0xcf5e0000) - (0x30a10000 & ~ v8_76ac) ^ 0x5f250000 < 0x809b0000 ? 1 : 0);  /* 0x1002476e8 */
    uint64_t v8_76f0 = *(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1358)) + ((v8_76ac & 0xcf5e0000) - (0x30a10000 & ~ v8_76ac) ^ 0x5f250000 < 0x809b0000 ? 1 : 0));  /* 0x1002476f0 */
    goto *(v8_76f0);  /* unresolved indirect jump */  /* 0x1002476fc */
    *(uint64_t *)(0x5700000 + 0x1344) = 0;  /* 0x100247700 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x5700000 + 0x1348)));  /* unresolved indirect jump */  /* 0x100247710 */
    *(uint64_t *)(0x5700000 + 0x1324) = ((0x4eff7750 / 0x1e06f241) + 0xf12e0000 ^ 0xd1c20000 + 0xdf130000 > 0x89e10000 ? 1 : 0);  /* 0x10024775c */
    *(uint64_t *)(0x5700000 + 0x1314) = ((0x42122575 / 0xde3807fe) + 0xc0c70000 > 0xf77a0000 ? 1 : 0);  /* 0x100247790 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1318)) + ((0x42122575 / 0xde3807fe) + 0xc0c70000 > 0xf77a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002477a0 */
    id r_77a8 = objc_msgSend(t_75dc, *(uint64_t *)(0x38a00000 + 0x178));  /* 0x1002477a8 */
    *(uint64_t *)(frame + 0xf8) = r_77a8;  /* 0x1002477ac */
    *(uint64_t *)(0x5700000 + 0x1304) = 0x1;  /* 0x100247804 */
    uint64_t v23_7814 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100247814 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5700000 + 0x1308)) + 0x1));  /* unresolved indirect jump */  /* 0x10024784c */
    uint64_t v28_787c = ((0x22980000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) - 0x1269cc752 < 0x20710000 ? 1 : 0);  /* 0x10024787c */
    uint64_t t_7884 = sub_100825990(0x5700000, *(uint64_t *)(0x38a00000 + 0x178), *(uint64_t *)(0x10207b000 + 0x150), v3_5c8c, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100247884 */
    *(uint64_t *)(v23_7814 + 0x12f4) = v28_787c;  /* 0x100247888 */
    goto *(*(uint64_t *)((*(uint64_t *)(v23_7814 + 0x12f8)) + v28_787c));  /* unresolved indirect jump */  /* 0x100247898 */
    *(uint64_t *)(v23_7814 + 0x12c4) = (t_7884 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1002478a4 */
    uint64_t v8_78ac = *(uint64_t *)((*(uint64_t *)(v23_7814 + 0x12c8)) + (t_7884 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1002478ac */
    uint64_t v20_78b4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x1002478b4 */
    goto *(v8_78ac);  /* unresolved indirect jump */  /* 0x1002478c8 */
    *(uint64_t *)(v20_78b4 + 0x12b4) = 0x1;  /* 0x1002478fc */
    *(uint64_t *)(v20_78b4 + 0x12a4) = ((0x8cb50000 & ~ 0x1b6402fd0) | 0x32400000 ^ 0xe3010000 + 0x50c50000 | 0x6dc70000 < 0xd12c0000 ? 1 : 0);  /* 0x100247964 */
    uint64_t v0_796c = *(uint64_t *)((*(uint64_t *)(v20_78b4 + 0x12a8)) + ((0x8cb50000 & ~ 0x1b6402fd0) | 0x32400000 ^ 0xe3010000 + 0x50c50000 | 0x6dc70000 < 0xd12c0000 ? 1 : 0));  /* 0x10024796c */
    goto *(v0_796c);  /* unresolved indirect jump */  /* 0x100247974 */
    uint64_t t_797c = sub_100008000(r_77a8, *(uint64_t *)(0x38a00000 + 0x178), *(uint64_t *)(0x10207b000 + 0x150), v3_5c8c, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024797c */
    uint64_t t_7980 = sub_1001badf4(t_797c, *(uint64_t *)(0x38a00000 + 0x178), *(uint64_t *)(0x10207b000 + 0x150), v3_5c8c, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100247980 */
    *(uint64_t *)(v20_78b4 + 0x1294) = ((0x84560000 & ~ (0x8d9d8999 & ~ 0x7bea7231)) ^ 0x12650000 + 0x29580000 > 0xf040000 ? 1 : 0);  /* 0x1002479d0 */
    uint64_t v8_79d8 = *(uint64_t *)((*(uint64_t *)(v20_78b4 + 0x1298)) + ((0x84560000 & ~ (0x8d9d8999 & ~ 0x7bea7231)) ^ 0x12650000 + 0x29580000 > 0xf040000 ? 1 : 0));  /* 0x1002479d8 */
    goto *(v8_79d8);  /* unresolved indirect jump */  /* 0x1002479e4 */
    uint64_t t_79ec = sub_100825990(0x1019d2000, *(uint64_t *)(0x38a00000 + 0x178), *(uint64_t *)(0x10207b000 + 0x150), v3_5c8c, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1002479ec */
    *(uint64_t *)(v20_78b4 + 0x1284) = 0;  /* 0x1002479f0 */
    goto *(*(uint64_t *)(*(uint64_t *)(v20_78b4 + 0x1288)));  /* unresolved indirect jump */  /* 0x100247a00 */
    *(uint64_t *)(v20_78b4 + 0xa5c) = 0x1;  /* 0x100247a64 */
    uint64_t v16_7ab8 = (0x1100000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) - 0x75b934ba51490c0 & 0xf51e0000;  /* 0x100247ab8 */
    uint64_t v15_7abc = (0x1100000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) - 0x75b934ba51490c0 + 0xf51e0000;  /* 0x100247abc */
    *(uint64_t *)(v20_78b4 + 0xa4c) = ((v15_7abc - v16_7ab8) | 0x7ea10000 > 0x92ef0000 ? 1 : 0);  /* 0x100247ad0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_78b4 + 0xa50)) + ((v15_7abc - v16_7ab8) | 0x7ea10000 > 0x92ef0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100247ae0 */
    uint64_t t_7ae8 = sub_10085767c(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)(0x38a00000 + 0x178), *(uint64_t *)(0x10207b000 + 0x150), v3_5c8c, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100247ae8 */
    uint64_t t_7af0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7ae8);  /* 0x100247af0 */
    *(uint64_t *)(v20_78b4 + 0xa3c) = 0;  /* 0x100247b00 */
    uint64_t v14_7b38 = (0xd86e0cf9 & ~ 0x523f3a39) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) - 0x8a5136c0;  /* 0x100247b38 */
    *(uint64_t *)(v20_78b4 + 0xa2c) = ((v14_7b38 + 0x5a160000) & 0x8fad0000 + 0x7b240000 < 0xd4e70000 ? 1 : 0);  /* 0x100247b50 */
    uint64_t v14_7b58 = *(uint64_t *)((*(uint64_t *)(v20_78b4 + 0xa30)) + ((v14_7b38 + 0x5a160000) & 0x8fad0000 + 0x7b240000 < 0xd4e70000 ? 1 : 0));  /* 0x100247b58 */
    goto *(v14_7b58);  /* unresolved indirect jump */  /* 0x100247b60 */
    uint64_t v8_7b68 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100247b68 */
    *(uint64_t *)(v8_7b68 + 0xa0c) = 0;  /* 0x100247b84 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_7b68 + 0xa10)));  /* unresolved indirect jump */  /* 0x100247b94 */
    goto L_100242354;  /* 0x100247b9c */
L_100247ba0:;
    uint64_t v0_7c3c = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100247c3c */
    *(uint64_t *)(v0_7c3c + 0x1454) = 0x1;  /* 0x100247c40 */
    /* 0x100247c74: umull x16, w15, w13 */
    uint64_t v15_7c80 = (0x3254cb33 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (0x3254cb33 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) - 0x3ac8c68f3e6310c);  /* 0x100247c80 */
    *(uint64_t *)(v0_7c3c + 0x1444) = ((0x3d2d0000 | v15_7c80) madd (0x3d2d0000 & v15_7c80) > 0xcb330000 ? 1 : 0);  /* 0x100247ca8 */
    uint64_t v15_7cb0 = *(uint64_t *)((*(uint64_t *)(v0_7c3c + 0x1448)) + ((0x3d2d0000 | v15_7c80) madd (0x3d2d0000 & v15_7c80) > 0xcb330000 ? 1 : 0));  /* 0x100247cb0 */
    goto *(v15_7cb0);  /* unresolved indirect jump */  /* 0x100247cb8 */
    uint64_t v8_7cc0 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100247cc0 */
    *(uint64_t *)(v8_7cc0 + 0x1ca4) = 0;  /* 0x100247cc8 */
    uint64_t v9_7cd8 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100247cd8 */
    *(uint64_t *)(v9_7cd8 + 0x1c94) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100247cdc */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_7cd8 + 0x1c98)) + 0x8));  /* unresolved indirect jump */  /* 0x100247cec */
    *(uint64_t *)(frame + 0x33dc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100247d04 */
    uint64_t v0_7d18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3258)) + 0x8);  /* 0x100247d18 */
    goto *(v0_7d18);  /* unresolved indirect jump */  /* 0x100247d40 */
    uint64_t v17_7d78 = (0xf1f00000 & ~ 0xb9a3aaef4933cac0 - 0x8030000) ^ 0xca620000 & (0xf1f00000 & ~ 0xb9a3aaef4933cac0 - 0x8030000) & 0x37aa0000;  /* 0x100247d78 */
    uint64_t v0_7d7c = (0xf1f00000 & ~ 0xb9a3aaef4933cac0 - 0x8030000) ^ 0xca620000 & (0xf1f00000 & ~ 0xb9a3aaef4933cac0 - 0x8030000) | 0x37aa0000;  /* 0x100247d7c */
    uint64_t v0_7d88 = (0xf1f00000 & ~ 0xb9a3aaef4933cac0 - 0x8030000) ^ 0xca620000 & (0xf1f00000 & ~ 0xb9a3aaef4933cac0 - 0x8030000) & 0xc8550000;  /* 0x100247d88 */
    uint64_t v16_7d8c = (0xf1f00000 & ~ 0xb9a3aaef4933cac0 - 0x8030000) ^ 0xca620000 & (0xf1f00000 & ~ 0xb9a3aaef4933cac0 - 0x8030000) | 0xc8550000;  /* 0x100247d8c */
    *(uint64_t *)(frame + 0x33cc) = ((v16_7d8c madd v0_7d88) != 0xa4410000 ? 1 : 0);  /* 0x100247da4 */
    uint64_t v1_7db0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3248)) + ((v16_7d8c madd v0_7d88) != 0xa4410000 ? 1 : 0));  /* 0x100247db0 */
    goto *(v1_7db0);  /* unresolved indirect jump */  /* 0x100247db8 */
    /* 0x100247de4: umull x8, w8, w9 */
    uint64_t v8_7de8 = (0x894455eb / 0xbaeb7498) + 0x61440000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100247de8 */
    *(uint64_t *)(frame + 0x33ac) = ((v8_7de8 + 0xbfb70000) > 0xc5b80000 ? 1 : 0);  /* 0x100247e08 */
    *(uint64_t *)(frame + 0x339c) = 0;  /* 0x100247e0c */
    uint64_t v8_7e18 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3218));  /* 0x100247e18 */
    goto *(v8_7e18);  /* unresolved indirect jump */  /* 0x100247e20 */
    id r_7e28 = objc_msgSend(0x4008000000000212, (sp - 0x9) - 0x10 - 0x10);  /* 0x100247e28 */
    *(uint64_t *)(frame + 0x338c) = 0;  /* 0x100247e38 */
    uint64_t v14_7e70 = (0xcf20ad6c & ~ 0x7be4a86c) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) - 0xb4c40500;  /* 0x100247e70 */
    /* 0x100247e74: umull x14, w14, w10 */
    uint64_t v14_7e80 = (v14_7e70 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) | 0xb10a0000 + 0x9f800000;  /* 0x100247e80 */
    *(uint64_t *)(frame + 0x337c) = (v14_7e80 < 0xddf60000 ? 1 : 0);  /* 0x100247e8c */
    uint64_t v14_7e98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x31f8)) + (v14_7e80 < 0xddf60000 ? 1 : 0));  /* 0x100247e98 */
    goto *(v14_7e98);  /* unresolved indirect jump */  /* 0x100247ea0 */
    id r_7eac = objc_msgSend(0x239b0000, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100247eac */
    uint64_t v8_7ee8 = (0xb56c86ab & ~ 0xca8ade94) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) - 0x7fe6583f;  /* 0x100247ee8 */
    *(uint64_t *)(frame + 0x336c) = ((v8_7ee8 ^ 0xfd470000) & v8_7ee8 != 0x9e9c0000 ? 1 : 0);  /* 0x100247f0c */
    uint64_t v8_7f18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x31e8)) + ((v8_7ee8 ^ 0xfd470000) & v8_7ee8 != 0x9e9c0000 ? 1 : 0));  /* 0x100247f18 */
    goto *(v8_7f18);  /* unresolved indirect jump */  /* 0x100247f20 */
    _objc_retain((r_7eac != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 0x239b0000 : 0));  /* 0x100247f2c */
    _objc_retain((r_7eac != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 0x239b0000 : 0));  /* 0x100247fa8 */
    *(uint64_t *)(frame + 0x335c) = 0x1;  /* 0x100247fac */
    uint64_t v8_7fb8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x31d8)) + 0x1);  /* 0x100247fb8 */
    goto *(v8_7fb8);  /* unresolved indirect jump */  /* 0x100247fc0 */
    *(uint64_t *)(frame + 0x333c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100247fc8 */
    uint64_t v8_7fd4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x31b8)) + 0x8);  /* 0x100247fd4 */
    goto *(v8_7fd4);  /* unresolved indirect jump */  /* 0x100247fdc */
    _objc_release(0x239b0000);  /* 0x100247fe4 */
    _objc_release(0x239b0000);  /* 0x100247fec */
    *(uint64_t *)(frame + 0x332c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100247ff0 */
    uint64_t v8_7ffc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x31a8)) + 0x8);  /* 0x100247ffc */
    goto *(v8_7ffc);  /* unresolved indirect jump */  /* 0x100248004 */
    *(uint64_t *)(frame + 0x330c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100248010 */
    *(uint64_t *)(frame + 0x32fc) = ((0xe7b10000 | ~ 0xd3e155509066d40) ^ 0xa7c40000 < 0x3fe10000 ? 1 : 0);  /* 0x100248054 */
    uint64_t v14_8060 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3178)) + ((0xe7b10000 | ~ 0xd3e155509066d40) ^ 0xa7c40000 < 0x3fe10000 ? 1 : 0));  /* 0x100248060 */
    goto *(v14_8060);  /* unresolved indirect jump */  /* 0x100248068 */
    *(uint64_t *)(frame + 0x328c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100248074 */
    uint64_t v8_8080 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3108)) + 0x8);  /* 0x100248080 */
    goto *(v8_8080);  /* unresolved indirect jump */  /* 0x100248088 */
    _objc_release(0x239b0000);  /* 0x100248090 */
    _objc_release(0x239b0000);  /* 0x1002480e4 */
    *(uint64_t *)(frame + 0x327c) = ((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0);  /* 0x1002480e8 */
    uint64_t v8_80f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x30f8)) + ((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0));  /* 0x1002480f4 */
    goto *(v8_80f4);  /* unresolved indirect jump */  /* 0x1002480fc */
    *(uint64_t *)(frame + 0x325c) = 0;  /* 0x100248100 */
    *(uint64_t *)(frame + 0x324c) = 0;  /* 0x100248104 */
    uint64_t v8_8110 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x30c8));  /* 0x100248110 */
    goto *(v8_8110);  /* unresolved indirect jump */  /* 0x100248118 */
    uint64_t v1_8134 = (0xe7b10000 & ~ (*(uint32_t *)(v8_8110 + 0x12c)) / (*(uint32_t *)(0xf1600000 + 0x130)) + 0x24660000) | (*(uint32_t *)(v8_8110 + 0x12c)) / (*(uint32_t *)(0xf1600000 + 0x130)) + 0x24660000 & 0xa7c40000;  /* 0x100248134 */
    uint64_t v17_8144 = (v1_8134 ^ 0x3fe10000) | (*(uint32_t *)(v8_8110 + 0x12c)) / (*(uint32_t *)(0xf1600000 + 0x130)) + 0x24660000 & v14_8060 ^ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + 0x3178));  /* 0x100248144 */
    *(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2f04) = (v17_8144 > 0xb4c40500 ? 1 : 0);  /* 0x100248150 */
    uint64_t v1_8158 = *(uint64_t *)((*(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2f08)) + (v17_8144 > 0xb4c40500 ? 1 : 0));  /* 0x100248158 */
    goto *(v1_8158);  /* unresolved indirect jump */  /* 0x100248160 */
    uint64_t v9_81a8 = (0x3e7d2447 / 0x2cfc1496) + (0x3e7d2447 / 0x2cfc1496) ^ 0x2b3f0000 - (0x3e7d2447 / 0x2cfc1496) & 0xd4c00000 & ~ 0x8a100000;  /* 0x1002481a8 */
    uint64_t v9_81ac = v9_81a8 * (0x3e7d2447 / 0x2cfc1496) + (0x3e7d2447 / 0x2cfc1496) ^ 0x2b3f0000 - (0x3e7d2447 / 0x2cfc1496) & 0xd4c00000 & 0x8a100000;  /* 0x1002481ac */
    uint64_t v8_81c0 = (0x3e7d2447 / 0x2cfc1496) + (0x3e7d2447 / 0x2cfc1496) ^ 0x2b3f0000 - (0x3e7d2447 / 0x2cfc1496) & 0xd4c00000 | 0x75ef0000 madd (0x3e7d2447 / 0x2cfc1496) + (0x3e7d2447 / 0x2cfc1496) ^ 0x2b3f0000 - (0x3e7d2447 / 0x2cfc1496) & 0xd4c00000 & 0x75ef0000;  /* 0x1002481c0 */
    *(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2ee4) = ((v8_81c0 & 0xd7a40000) + (v8_81c0 | 0xd7a40000) > 0x8e7e0000 ? 1 : 0);  /* 0x1002481e8 */
    *(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2ed4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x1002481f0 */
    uint64_t v9_81f8 = *(uint64_t *)((*(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2ed8)) + 0x8);  /* 0x1002481f8 */
    goto *(v9_81f8);  /* unresolved indirect jump */  /* 0x100248200 */
    *(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2ec4) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10024820c */
    uint64_t v8_8214 = *(uint64_t *)((*(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2ec8)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100248214 */
    goto *(v8_8214);  /* unresolved indirect jump */  /* 0x10024821c */
    *(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2af4) = 0x1;  /* 0x10024825c */
    uint64_t v8_8264 = *(uint64_t *)((*(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2af8)) + 0x1);  /* 0x100248264 */
    goto *(v8_8264);  /* unresolved indirect jump */  /* 0x10024826c */
    /* 0x100248278: svc #0x80 */
    /* 0x100248280: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) goto L_10024829c;  /* 0x100248288 */
L_10024828c:;
    /* 0x100248298: svc #0x80 */
L_10024829c:;
    *(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2ae4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x1002482a0 */
    uint64_t v8_82a8 = *(uint64_t *)((*(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2ae8)) + 0x8);  /* 0x1002482a8 */
    goto *(v8_82a8);  /* unresolved indirect jump */  /* 0x1002482b0 */
    /* 0x1002482bc: svc #0x80 */
    /* 0x1002482c4: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) goto L_1002482e0;  /* 0x1002482cc */
L_1002482d0:;
    /* 0x1002482dc: svc #0x80 */
L_1002482e0:;
    /* 0x1002482e8: svc #0x80 */
    /* 0x1002482f0: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) goto L_10024830c;  /* 0x1002482f8 */
L_1002482fc:;
    /* 0x100248308: svc #0x80 */
L_10024830c:;
    *(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2ae4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100248310 */
    uint64_t v8_8318 = *(uint64_t *)((*(uint64_t *)(((0x40000000 & ~ 0x86f2b3e90e9ef17) | 0x600000 + 0x17f0000 < 0xf1600000 ? 1 : 0) + 0x2ae8)) + 0x8);  /* 0x100248318 */
    goto *(v8_8318);  /* unresolved indirect jump */  /* 0x100248320 */
    uint64_t v14_8328 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100248328 */
    *(uint64_t *)(v14_8328 + 0x2ac4) = 0x1;  /* 0x1002483f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v14_8328 + 0x2ac8)) + 0x1));  /* unresolved indirect jump */  /* 0x100248408 */
    *(uint64_t *)(0xecaf0000 + 0x2eb4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x10024841c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xecaf0000 + 0x2eb8)) + 0x8));  /* unresolved indirect jump */  /* 0x10024842c */
    /* 0x10024844c: umull x8, w8, w9 */
    uint64_t v10_8468 = 0xddf30000 & ~ (0xf4d6e74d60448a0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) | 0xedb80000;  /* 0x100248468 */
    uint64_t v11_8478 = (0xf4d6e74d60448a0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) | 0xedb80000 & 0xddf30000;  /* 0x100248478 */
    uint64_t v8_847c = (0xf4d6e74d60448a0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) | 0xedb80000 | 0xddf30000;  /* 0x10024847c */
    *(uint64_t *)(0x55d40000 + 0x5a4) = ((v8_847c madd v11_8478) < 0x39e20000 ? 1 : 0);  /* 0x100248494 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x5a8)) + ((v8_847c madd v11_8478) < 0x39e20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002484a4 */
    /* 0x1002484b0: svc #0x80 */
    /* 0x1002484b8: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) goto L_1002484d4;  /* 0x1002484c0 */
L_1002484c4:;
    /* 0x1002484d0: svc #0x80 */
L_1002484d4:;
    /* 0x1002484dc: svc #0x80 */
    /* 0x1002484e4: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) goto L_100248500;  /* 0x1002484ec */
L_1002484f0:;
    /* 0x1002484fc: svc #0x80 */
L_100248500:;
    *(uint64_t *)(0x55d40000 + 0x594) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100248504 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x598)) + 0x8));  /* unresolved indirect jump */  /* 0x100248514 */
    *(uint64_t *)(0x55d40000 + 0x574) = 0x1;  /* 0x100248600 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x578)) + 0x1));  /* unresolved indirect jump */  /* 0x100248610 */
    *(uint64_t *)(0x7be40000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x100248620 */
    *(uint64_t *)(0x7be40000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x100248630 */
    *(uint64_t *)(0x55d40000 + 0x564) = 0;  /* 0x100248634 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x55d40000 + 0x568)));  /* unresolved indirect jump */  /* 0x100248644 */
    /* 0x10024866c: umull x8, w8, w9 */
    uint64_t v9_8680 = (0x7c3385fe >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) | 0x53b50000 ^ 0xc28f0000;  /* 0x100248680 */
    uint64_t v8_8684 = (0x7c3385fe >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) | 0x53b50000 | 0xc28f0000;  /* 0x100248684 */
    *(uint64_t *)(0x55d40000 + 0x534) = ((v8_8684 & ~ v9_8680) > 0x2a7f0000 ? 1 : 0);  /* 0x10024869c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x538)) + ((v8_8684 & ~ v9_8680) > 0x2a7f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002486ac */
    *(uint64_t *)(0x55d40000 + 0x524) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x1002486bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x528)) + 0x8));  /* unresolved indirect jump */  /* 0x1002486cc */
    /* indirect call through *(uint64_t *)(0x7be40000) */  /* 0x1002486d0 */
    *(uint64_t *)(0x55d40000 + 0x504) = 0;  /* 0x1002486d4 */
    /* 0x100248700: umull x8, w8, w9 */
    uint64_t v8_8710 = (0x7496855d9a900000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) | 0xc85c0000 * (0x7496855d9a900000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000))) & 0xc85c0000;  /* 0x100248710 */
    *(uint64_t *)(0x55d40000 + 0x4f4) = (v8_8710 < 0x9b290000 ? 1 : 0);  /* 0x100248724 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x4f8)) + (v8_8710 < 0x9b290000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100248734 */
    _getpid();  /* 0x100248738 */
    *(uint64_t *)(0x55d40000 + 0x4d4) = 0;  /* 0x10024873c */
    uint64_t v8_875c = (0xbc111878 & ~ 0x51dbb1e1) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) - 0xedcaa999;  /* 0x10024875c */
    *(uint64_t *)(0x55d40000 + 0x4c4) = ((0x7ec40000 | ~ (v8_875c + 0xd7950000)) < 0x5db40000 ? 1 : 0);  /* 0x100248788 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x4c8)) + ((0x7ec40000 | ~ (v8_875c + 0xd7950000)) < 0x5db40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100248798 */
    *(uint64_t *)(0x55d40000 + 0x4b4) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1002487a4 */
    uint64_t v8_87ac = *(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x4b8)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1002487ac */
    goto *(v8_87ac);  /* unresolved indirect jump */  /* 0x1002487b4 */
    *(uint64_t *)(0x55d40000 + 0x4a4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x1002487bc */
    uint64_t v8_8824 = (0xdee9d53b | ~ 0x39870340) & 0xa10000 | (0xff5e0000 & ~ (0xdee9d53b | ~ 0x39870340)) ^ 0x61200000 & 0xe1240000 | (0xdee9d53b | ~ 0x39870340) & 0xa10000 | (0xff5e0000 & ~ (0xdee9d53b | ~ 0x39870340)) ^ 0x86cd0000 & 0x1edb0000;  /* 0x100248824 */
    uint64_t v8_8840 = (v8_8824 ^ 0xb76b0000) | (0xdee9d53b | ~ 0x39870340) & 0xa10000 | (0xff5e0000 & ~ (0xdee9d53b | ~ 0x39870340)) ^ 0x86cd0000 & 0x564f0000;  /* 0x100248840 */
    *(uint64_t *)(0x55d40000 + 0x494) = (v8_8840 != 0x8e350000 ? 1 : 0);  /* 0x100248854 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x498)) + (v8_8840 != 0x8e350000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100248864 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x10024886c */
    *(uint64_t *)(0x55d40000 + 0x484) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000);  /* 0x100248874 */
    uint64_t v9_88b0 = (0x61d0dd44 / 0xcd491e5c) ^ 0xf01a0000 + (0x61d0dd44 / 0xcd491e5c) & 0xf01a0000 + 0xb4340000 | 0xc9c40000 * (0x61d0dd44 / 0xcd491e5c) ^ 0xf01a0000 + (0x61d0dd44 / 0xcd491e5c) & 0xf01a0000 + 0xb4340000 & 0xc9c40000;  /* 0x1002488b0 */
    uint64_t v8_88bc = (0x61d0dd44 / 0xcd491e5c) ^ 0xf01a0000 + (0x61d0dd44 / 0xcd491e5c) & 0xf01a0000 + 0xb4340000 | 0x363b0000 madd (0x61d0dd44 / 0xcd491e5c) ^ 0xf01a0000 + (0x61d0dd44 / 0xcd491e5c) & 0xf01a0000 + 0xb4340000 & 0x363b0000;  /* 0x1002488bc */
    *(uint64_t *)(0x55d40000 + 0x474) = (v8_88bc > 0x7b5b0000 ? 1 : 0);  /* 0x1002488d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x478)) + (v8_88bc > 0x7b5b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002488e0 */
    *(uint64_t *)(0x55d40000 + 0x454) = 0;  /* 0x1002488e4 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x55d40000 + 0x458)));  /* unresolved indirect jump */  /* 0x1002488fc */
L_100248900:;
    uint64_t v9_8948 = (0xc67e0000 & ~ (0x3abc2a39 & ~ 0x75a1f6d4) + 0x39a40000) | (0x3abc2a39 & ~ 0x75a1f6d4) + 0x39a40000 & 0x39810000 ^ 0xc100000;  /* 0x100248948 */
    uint64_t v8_8954 = (0xc67e0000 & ~ (0x3abc2a39 & ~ 0x75a1f6d4) + 0x39a40000) | (0x3abc2a39 & ~ 0x75a1f6d4) + 0x39a40000 & 0x39810000 ^ 0xf1b0000;  /* 0x100248954 */
    uint64_t v8_8978 = ((v9_8948 & 0x7c540000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000)) - v8_8954 > 0x93b40000 ? 1 : 0);  /* 0x100248978 */
    *(uint64_t *)(0x84c80000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x100248980 */
    *(uint64_t *)(0x55d40000 + 0x444) = v8_8978;  /* 0x100248984 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x448)) + v8_8978));  /* unresolved indirect jump */  /* 0x100248994 */
    *(uint64_t *)(0x55d40000 + 0x424) = 0x1;  /* 0x1002489e8 */
    *(uint64_t *)(0x55d40000 + 0x414) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1002489f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x418)) + 0x8));  /* unresolved indirect jump */  /* 0x100248a00 */
    _nanosleep(0x84c80000, 0x84c80000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100248a0c */
    *(uint64_t *)(0x55d40000 + 0x3e4) = 0x1;  /* 0x100248a8c */
    uint64_t v8_8ab0 = 0x712e9d78 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100248ab0 */
    /* 0x100248abc: umull x8, w8, w9 */
    uint64_t v8_8ac0 = v8_8ab0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x100248ac0 */
    *(uint64_t *)(0x55d40000 + 0x3d4) = ((v8_8ac0 | 0xccb40000) > 0x55f60000 ? 1 : 0);  /* 0x100248ae0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x3d8)) + ((v8_8ac0 | 0xccb40000) > 0x55f60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100248af0 */
    uint64_t v8_8af8 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100248af8 */
    *(uint64_t *)(0x55d40000 + 0x3c4) = v8_8af8;  /* 0x100248afc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x3c8)) + v8_8af8));  /* unresolved indirect jump */  /* 0x100248b0c */
    uint64_t t_8b10 = (uint64_t)___error(0, 0x84c80000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000));  /* 0x100248b10 */
    uint64_t v8_8b1c = ((*(uint32_t *)(t_8b10)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100248b1c */
    *(uint64_t *)(0x55d40000 + 0x394) = v8_8b1c;  /* 0x100248b20 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x398)) + v8_8b1c));  /* unresolved indirect jump */  /* 0x100248b30 */
    *(uint64_t *)(0x55d40000 + 0x384) = 0;  /* 0x100248b34 */
    uint64_t v9_8b84 = (0xea5b0000 & ~ (0xfb7bb37f & ~ 0x6b6b231f) + 0xcb3b0000) | (0xfb7bb37f & ~ 0x6b6b231f) + 0xcb3b0000 & 0x15a40000 ^ 0x4cba0000;  /* 0x100248b84 */
    *(uint64_t *)(0x55d40000 + 0x374) = ((v9_8b84 | (0xfb7bb37f & ~ 0x6b6b231f) + 0xcb3b0000 & 0xa6e10000) > 0x75510000 ? 1 : 0);  /* 0x100248ba8 */
    uint64_t v8_8bb0 = *(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x378)) + ((v9_8b84 | (0xfb7bb37f & ~ 0x6b6b231f) + 0xcb3b0000 & 0xa6e10000) > 0x75510000 ? 1 : 0));  /* 0x100248bb0 */
    goto *(v8_8bb0);  /* unresolved indirect jump */  /* 0x100248bb8 */
    *(uint64_t *)(0x84c80000) = *(uint32_t *)(0x1020b00);  /* 0x100248bc0 */
    goto L_100248900;  /* 0x100248bc4 */
L_100248bc8:;
    *(uint64_t *)(0x55d40000 + 0x2ac) = 0;  /* 0x100248bcc */
    *(uint64_t *)(0x55d40000 + 0x29c) = 0;  /* 0x100248bd0 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x55d40000 + 0x2a0)));  /* unresolved indirect jump */  /* 0x100248be0 */
L_100248be4:;
L_100248be8:;
    /* 0x100248c04: umull x8, w8, w9 */
    uint64_t v8_8c1c = (0xc02c0000 & ~ (0x8040a8c0 >> (*(uint32_t *)(0x1020b00)))) | (0x8040a8c0 >> (*(uint32_t *)(0x1020b00))) & (*(uint32_t *)(0x1020b00));  /* 0x100248c1c */
    *(uint64_t *)(0x55d40000 + 0x25c) = ((v8_8c1c ^ 0xac790000) + 0x65f20000 < 0xcf7b0000 ? 1 : 0);  /* 0x100248c48 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x260)) + ((v8_8c1c ^ 0xac790000) + 0x65f20000 < 0xcf7b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100248c5c */
    uint64_t v14_8c60 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x55d40000 + 0x260)) + ((v8_8c1c ^ 0xac790000) + 0x65f20000 < 0xcf7b0000 ? 1 : 0))) + 0x32c);  /* 0x100248c60 */
    /* 0x100248c70: umull x14, w14, w11 */
    uint64_t v14_8c78 = (v14_8c60 * (*(uint32_t *)((*(uint64_t *)(0x55d40000 + 0x260)) + 0x330))) * 0xa6e10000 >> (*(uint32_t *)(0x1020b00)) | 0xbdb80000;  /* 0x100248c78 */
    *(uint64_t *)(0xf01a0000 + 0x261c) = (v14_8c78 > (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 ? 1 : 0);  /* 0x100248c84 */
    uint64_t v14_8c8c = *(uint64_t *)((*(uint64_t *)(0xf01a0000 + 0x2620)) + (v14_8c78 > (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 ? 1 : 0));  /* 0x100248c8c */
    goto *(v14_8c8c);  /* unresolved indirect jump */  /* 0x100248c94 */
    /* 0x100248cbc: umull x9, w9, w10 */
    *(uint64_t *)(0xf01a0000 + 0x25fc) = ((0xf90e61c13eb36e2 >> (*(uint32_t *)(0x1020b00))) + 0xbf140000 < 0xb6bc0000 ? 1 : 0);  /* 0x100248ce0 */
    uint64_t v14_8d28 = ((0x7caf3a98 / 0x3a1b2715) + 0x6f780000 + 0xbf7d0000 - (0xbf7d0000 & (0x7caf3a98 / 0x3a1b2715) + 0x6f780000) + 0x89f10000 > 0x20d70000 ? 1 : 0);  /* 0x100248d28 */
    *(uint64_t *)(0xf01a0000 + 0x25ec) = v14_8d28;  /* 0x100248d2c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf01a0000 + 0x25f0)) + v14_8d28));  /* unresolved indirect jump */  /* 0x100248d3c */
    uint64_t t_8d54 = sub_1001b04a0((*(uint32_t *)(0x1020b00) + 0x1018dd000) + (*(uint32_t *)(0x1020b00)), *(uint32_t *)(0x1020b00), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), v3_5c8c, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100248d54 */
    uint64_t t_8d5c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8d54);  /* 0x100248d5c */
    *(uint64_t *)(frame + 0xf8) = t_8d5c;  /* 0x100248d60 */
    *(uint64_t *)(0xf01a0000 + 0x25dc) = ((0xb5570000 & ~ 0x95fa0d1d) | 0xa80000 != 0x9f200000 ? 1 : 0);  /* 0x100248db0 */
    *(uint64_t *)(0xf01a0000 + 0x25cc) = 0;  /* 0x100248db4 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xf01a0000 + 0x25d0)));  /* unresolved indirect jump */  /* 0x100248dc4 */
    *(uint64_t *)(frame + 0x3b0c) = 0x4aa80000;  /* 0x100248dd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3988)) + 0x8));  /* unresolved indirect jump */  /* 0x100248de4 */
    *(uint64_t *)(frame + 0x3aec) = *(uint32_t *)(0x1020b00);  /* 0x100248dec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3968)) + 0x8));  /* unresolved indirect jump */  /* 0x100248e00 */
    *(uint64_t *)(frame + 0x3adc) = *(uint32_t *)(0x1020b00);  /* 0x100248e04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3958)) + 0x8));  /* unresolved indirect jump */  /* 0x100248e18 */
    uint64_t t_8e30 = sub_1001b04a0((*(uint32_t *)(0x1020b00) + 0x1018dd000) + (*(uint32_t *)(0x1020b00)), *(uint32_t *)(0x1020b00), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_35f0) + 0x1018eb000) + 0x1018eb000), v3_5c8c, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100248e30 */
    uint64_t t_8e38 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8e30);  /* 0x100248e38 */
    /* 0x100248e70: umull x8, w8, w9 */
    uint64_t v8_8e90 = ((0xfa38ae70 / 0xdf5a5775) + 0xfc20000 - (0xfa38ae70 / 0xdf5a5775) & 0xfc20000 >> (*(uint32_t *)(0x1020b00)) | 0x44070000 > 0xe7960000 ? 1 : 0);  /* 0x100248e90 */
    *(uint64_t *)(frame + 0x3acc) = v8_8e90;  /* 0x100248e94 */
    *(uint64_t *)(frame + 0x3abc) = 0;  /* 0x100248e98 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3938)));  /* unresolved indirect jump */  /* 0x100248eac */
    /* 0x100248ecc: umull x8, w8, w9 */
    uint64_t v8_8eec = (0x12aa8885 >> (*(uint32_t *)(0x1020b00))) | 0xa3730000 ^ 0x23000000 & (0x12aa8885 >> (*(uint32_t *)(0x1020b00))) | 0xa3730000;  /* 0x100248eec */
    *(uint64_t *)(frame + 0x3a9c) = (v8_8eec < 0x50170000 ? 1 : 0);  /* 0x100248f00 */
    /* 0x100248f68: umull x17, w17, w14 */
    uint64_t v17_8f78 = ((0xbfce0000 & ~ 0x64e403ed) | 0x40200000 ^ 0x7b4b0000 | 0x44840000 >> (*(uint32_t *)(0x1020b00)) ^ 0x388c0000 < 0x91c80000 ? 1 : 0);  /* 0x100248f78 */
    *(uint64_t *)(frame + 0x3a8c) = v17_8f78;  /* 0x100248f7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3908)) + v17_8f78));  /* unresolved indirect jump */  /* 0x100248f90 */
    id r_8f9c = objc_msgSend(0, 0x40200000);  /* 0x100248f9c */
    uint64_t t_8fa4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8f9c);  /* 0x100248fa4 */
    *(uint64_t *)(frame + 0x3a6c) = 0x1;  /* 0x100248ff0 */
    *(uint64_t *)(frame + 0x3a5c) = ((0x299e0000 & ~ (0x23eff48e / 0x9cae9ddb) | 0x226c0000 + 0xf3f60000) < 0x2be20000 ? 1 : 0);  /* 0x10024903c */
    uint64_t v14_9048 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x38d8)) + ((0x299e0000 & ~ (0x23eff48e / 0x9cae9ddb) | 0x226c0000 + 0xf3f60000) < 0x2be20000 ? 1 : 0));  /* 0x100249048 */
    goto *(v14_9048);  /* unresolved indirect jump */  /* 0x100249050 */
    uint64_t t_9068 = sub_100867a24(0xc28f0000, 0x8a8d0000, t_8fa4, 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100249068 */
    uint64_t t_9070 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9068);  /* 0x100249070 */
    *(uint64_t *)(frame + 0x90) = t_9070;  /* 0x100249074 */
    *(uint64_t *)(frame + 0x3a4c) = 0x0;  /* 0x1002490c0 */
    *(uint64_t *)(frame + 0x3a3c) = 0;  /* 0x1002490c4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x38b8)));  /* unresolved indirect jump */  /* 0x1002490d8 */
    *(uint64_t *)(frame + 0x3a1c) = ((0x80020000 & ~ 0x381815d9db6c0000) | 0x42040000 > 0x308e0000 ? 1 : 0);  /* 0x100249158 */
    uint64_t v8_9164 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3898)) + ((0x80020000 & ~ 0x381815d9db6c0000) | 0x42040000 > 0x308e0000 ? 1 : 0));  /* 0x100249164 */
    goto *(v8_9164);  /* unresolved indirect jump */  /* 0x10024916c */
    _objc_release(t_8fa4);  /* 0x100249174 */
    _objc_release(t_8e38);  /* 0x10024917c */
    /* 0x1002491b4: umull x8, w8, w9 */
    uint64_t v8_91c4 = (0xeea0000 & ~ 0xdbf2b4ac) | 0xd1100000 ^ (0xeea0000 & ~ 0xe979018d) | 0xe1110000 >> (*(uint32_t *)(0x1020b00)) + 0x316a0000;  /* 0x1002491c4 */
    _objc_release(t_8fa4);  /* 0x1002491dc */
    _objc_release(t_8e38);  /* 0x1002491e4 */
    *(uint64_t *)(frame + 0x3a0c) = (v8_91c4 < 0xbe2b0000 ? 1 : 0);  /* 0x1002491e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3888)) + (v8_91c4 < 0xbe2b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002491fc */
    uint64_t t_9208 = sub_100260b64((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, t_9070, t_8fa4, 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100249208 */
    uint64_t t_9210 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9208);  /* 0x100249210 */
    *(uint64_t *)(frame + 0x39dc) = *(uint32_t *)(0x1020b00);  /* 0x10024921c */
    *(uint64_t *)(frame + 0x39cc) = *(uint32_t *)(0x1020b00);  /* 0x100249220 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3848)) + 0x8));  /* unresolved indirect jump */  /* 0x100249234 */
    uint64_t t_9240 = sub_10026225c(0x84c80000, t_9210, t_8fa4, 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100249240 */
    *(uint64_t *)(frame + 0x39bc) = 0;  /* 0x100249248 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3838)));  /* unresolved indirect jump */  /* 0x10024925c */
    _objc_release(t_9210);  /* 0x100249264 */
    _objc_release(t_9210);  /* 0x1002492b0 */
    *(uint64_t *)(frame + 0x39ac) = ((0x78ef1cb0 | ~ 0xbde16de4) & ~ (0x78ef1cb0 & ~ 0xbde16de4) madd 0x5f230000 > 0x43b90000 ? 1 : 0);  /* 0x1002492b4 */
    uint64_t v8_92c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3828)) + ((0x78ef1cb0 | ~ 0xbde16de4) & ~ (0x78ef1cb0 & ~ 0xbde16de4) madd 0x5f230000 > 0x43b90000 ? 1 : 0));  /* 0x1002492c0 */
    goto *(v8_92c0);  /* unresolved indirect jump */  /* 0x1002492c8 */
    /* 0x1002492f4: umull x9, w8, w9 */
    uint64_t v8_9318 = (0xafd40000 & ~ (0x15f30000 >> (*(uint32_t *)(0x1020b00))) + (0x15f30000 >> (*(uint32_t *)(0x1020b00)) - 0xffefb9f7)) ^ 0x734c0000;  /* 0x100249318 */
    *(uint64_t *)(frame + 0x37cc) = (v8_9318 > 0x2ed40000 ? 1 : 0);  /* 0x10024932c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3648)) + (v8_9318 > 0x2ed40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100249340 */
    _objc_release(t_9210);  /* 0x100249348 */
    _objc_release(t_9210);  /* 0x100249350 */
    *(uint64_t *)(frame + 0x37bc) = 0;  /* 0x100249354 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3638)));  /* unresolved indirect jump */  /* 0x100249368 */
    *(uint64_t *)(frame + 0x379c) = *(uint32_t *)(0x1020b00);  /* 0x100249370 */
    uint64_t v15_93d4 = (0xcf910000 & ~ 0x6379c694) | 0x20680000 ^ (0xcf910000 & ~ 0xbf5e6e35) | 0x304e0000 | ~ (0x6379c694 | ~ 0xbf5e6e35) + 0x73670000;  /* 0x1002493d4 */
    *(uint64_t *)(frame + 0x378c) = ((v15_93d4 | 0xc7db0000) & ~ (v15_93d4 ^ 0xc7db0000) > 0x46c40000 ? 1 : 0);  /* 0x1002493ec */
    uint64_t v15_93f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3608)) + ((v15_93d4 | 0xc7db0000) & ~ (v15_93d4 ^ 0xc7db0000) > 0x46c40000 ? 1 : 0));  /* 0x1002493f8 */
    goto *(v15_93f8);  /* unresolved indirect jump */  /* 0x100249400 */
    *(uint64_t *)(frame + 0x380c) = *(uint32_t *)(0x1020b00);  /* 0x10024940c */
    *(uint64_t *)(frame + 0x37fc) = ((0xb3ca0000 & ~ 0xfbf7ed4a) | 0x48350000 == 0x6bf00000 ? 1 : 0);  /* 0x100249470 */
    uint64_t v15_947c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3678)) + ((0xb3ca0000 & ~ 0xfbf7ed4a) | 0x48350000 == 0x6bf00000 ? 1 : 0));  /* 0x10024947c */
    goto *(v15_947c);  /* unresolved indirect jump */  /* 0x100249484 */
    uint64_t v9_94c0 = (0x509f4b89 & ~ 0x61a09d35 - 0x509f4b89 + 0x313fd6bc) & ~ 0x77bf0000 * (0x509f4b89 & ~ 0x61a09d35 - 0x509f4b89 + 0x313fd6bc) & 0x77bf0000;  /* 0x1002494c0 */
    uint64_t v8_94d4 = (0x509f4b89 & ~ 0x61a09d35 - 0x509f4b89 + 0x313fd6bc) | 0x88400000 madd (0x509f4b89 & ~ 0x61a09d35 - 0x509f4b89 + 0x313fd6bc) & 0x88400000;  /* 0x1002494d4 */
    /* 0x1002494e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x386c) = ((v8_94d4 >> (*(uint32_t *)(0x1020b00))) ^ 0x743e0000 < 0xdc280000 ? 1 : 0);  /* 0x100249504 */
    uint64_t v8_9510 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x36e8)) + ((v8_94d4 >> (*(uint32_t *)(0x1020b00))) ^ 0x743e0000 < 0xdc280000 ? 1 : 0));  /* 0x100249510 */
    goto *(v8_9510);  /* unresolved indirect jump */  /* 0x100249518 */
    _objc_release(t_8fa4);  /* 0x100249520 */
    uint64_t v8_9578 = (0x85020000 & ~ (0x819e319d / 0x57505465) | 0x203d0000 madd (0x819e319d / 0x57505465) & 0x203d0000) | (0x819e319d / 0x57505465) | 0x203d0000 madd (0x819e319d / 0x57505465) & 0x203d0000 & 0x7afd0000;  /* 0x100249578 */
    _objc_release(t_8fa4);  /* 0x1002495c8 */
    *(uint64_t *)(frame + 0x385c) = ((0x18240000 & ~ v8_9578) | (v8_9578 & 0xe7db0000) ^ 0xdefd0000 | (v8_9578 & 0xc6d90000) > 0x9fe60000 ? 1 : 0);  /* 0x1002495cc */
    uint64_t v8_95d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x36d8)) + ((0x18240000 & ~ v8_9578) | (v8_9578 & 0xe7db0000) ^ 0xdefd0000 | (v8_9578 & 0xc6d90000) > 0x9fe60000 ? 1 : 0));  /* 0x1002495d8 */
    goto *(v8_95d8);  /* unresolved indirect jump */  /* 0x1002495e0 */
    *(uint64_t *)(frame + 0x38ac) = *(uint32_t *)(0x1020b00);  /* 0x1002495ec */
    *(uint64_t *)(frame + 0x389c) = *(uint32_t *)(0x1020b00);  /* 0x1002495f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3718)) + 0x8));  /* unresolved indirect jump */  /* 0x100249604 */
    _objc_release(t_8e38);  /* 0x10024960c */
    goto L_100255588;  /* 0x100249610 */
L_100249614:;
    *(uint64_t *)(frame + 0x38ec) = 0x0;  /* 0x10024965c */
    /* 0x100249698: umull x13, w13, w11 */
    uint64_t v13_96c0 = ((0x77c07a80 >> (*(uint32_t *)(0x1020b00))) | 0xe1000000 madd (0x77c07a80 >> (*(uint32_t *)(0x1020b00))) & 0xe1000000 < 0x9b850000 ? 1 : 0);  /* 0x1002496c0 */
    *(uint64_t *)(frame + 0x38dc) = v13_96c0;  /* 0x1002496c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + 0x3758)) + v13_96c0));  /* unresolved indirect jump */  /* 0x1002496d8 */
    _objc_release(t_8fa4);  /* 0x1002496e0 */
    /* 0x100249714: umull x9, w8, w9 */
    uint64_t v8_9720 = (0x28e40000 >> (*(uint32_t *)(0x1020b00))) + (0x963dcc16 | ~ 0xd1130f3e) + 0xacf10000 - (0x28e40000 >> (*(uint32_t *)(0x1020b00)));  /* 0x100249720 */
    _objc_release(t_8fa4);  /* 0x100249744 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x1484) = ((v8_9720 + 0x49110000) > 0x8ff00000 ? 1 : 0);  /* 0x100249750 */
    uint64_t v8_9758 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x1488)) + ((v8_9720 + 0x49110000) > 0x8ff00000 ? 1 : 0));  /* 0x100249758 */
    goto *(v8_9758);  /* unresolved indirect jump */  /* 0x100249760 */
    /* 0x100249770: umull x8, w8, w22 */
    uint64_t v8_9774 = (*(uint32_t *)(((v8_9720 + 0x49110000) > 0x8ff00000 ? 1 : 0) + 0x36c)) ^ (*(uint32_t *)(0xeea0000 + 0x370)) >> (*(uint32_t *)(0x1020b00));  /* 0x100249774 */
    uint64_t t_9788 = sub_100825990(0xc85c0000, 0xcf910000 & ~ 0xbf5e6e35, 0x304e0000, 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100249788 */
    *(uint64_t *)(0 + 0x254c) = ((v8_9774 | t_9240) > 0x84c80000 ? 1 : 0);  /* 0x10024978c */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x2550)) + ((v8_9774 | t_9240) > 0x84c80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024979c */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x251c) = 0x1;  /* 0x100249810 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x250c) = *(uint32_t *)(0x1020b00);  /* 0x100249818 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2510)) + 0x8));  /* unresolved indirect jump */  /* 0x100249828 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x24fc) = (t_9788 == (*(uint32_t *)(0x1020b00)) ? 1 : 0);  /* 0x100249834 */
    uint64_t v8_983c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2500)) + (t_9788 == (*(uint32_t *)(0x1020b00)) ? 1 : 0));  /* 0x10024983c */
    goto *(v8_983c);  /* unresolved indirect jump */  /* 0x100249844 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x24ec) = 0x0;  /* 0x100249878 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x24dc) = ((0x2241c1a6 | ~ 0xac6daea5 + 0xe6b1aea5) | 0x548a0000 * 0xd8930000 < 0x4a8e0000 ? 1 : 0);  /* 0x1002498c8 */
    uint64_t v14_98d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x24e0)) + ((0x2241c1a6 | ~ 0xac6daea5 + 0xe6b1aea5) | 0x548a0000 * 0xd8930000 < 0x4a8e0000 ? 1 : 0));  /* 0x1002498d0 */
    goto *(v14_98d0);  /* unresolved indirect jump */  /* 0x1002498d8 */
    uint64_t t_98e0 = sub_100008000(0xc85c0000, 0xcf910000 & ~ 0xbf5e6e35, 0x304e0000, 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1002498e0 */
    /* 0x10024991c: umull x9, w9, w10 */
    uint64_t v9_9934 = (0xebab1028cbfb40 >> (*(uint32_t *)(0x1020b00))) << (*(uint32_t *)(0x1020b00)) - (0xebab1028cbfb40 >> (*(uint32_t *)(0x1020b00))) | 0xc00a0000;  /* 0x100249934 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x24cc) = ((v9_9934 + 0x8ab80000) > 0xcba70000 ? 1 : 0);  /* 0x100249954 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x24bc) = 0x1;  /* 0x1002499a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x24c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1002499b0 */
    uint64_t t_99b4 = sub_1001badf4(t_98e0, 0xcf910000 & ~ 0xbf5e6e35, 0x304e0000, 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1002499b4 */
    uint64_t t_99bc = sub_100825990(0xc85c0000, 0xcf910000 & ~ 0xbf5e6e35, 0x304e0000, 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1002499bc */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x249c) = 0;  /* 0x1002499c0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x24a0)));  /* unresolved indirect jump */  /* 0x1002499d0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x248c) = *(uint32_t *)(0x1020b00);  /* 0x1002499d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2490)) + 0x8));  /* unresolved indirect jump */  /* 0x1002499e8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x246c) = 0;  /* 0x1002499ec */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x245c) = 0x0;  /* 0x100249a20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2460)) + 0x0));  /* unresolved indirect jump */  /* 0x100249a30 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x244c) = (t_99bc == (*(uint32_t *)(0x1020b00)) ? 1 : 0);  /* 0x100249a3c */
    uint64_t v8_9a44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2450)) + (t_99bc == (*(uint32_t *)(0x1020b00)) ? 1 : 0));  /* 0x100249a44 */
    goto *(v8_9a44);  /* unresolved indirect jump */  /* 0x100249a4c */
    uint64_t t_9a60 = (uint64_t)_dispatch_time(*(uint32_t *)(0x1020b00), 0x165a00000, 0x304e0000);  /* 0x100249a60 */
    uint64_t t_9a70 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x1020b00), *(uint32_t *)(0x1020b00), 0x304e0000);  /* 0x100249a70 */
    uint64_t t_9a78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9a70);  /* 0x100249a78 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x242c) = ((0x27a00000 | ~ 0x17e17fafd + 0x17e17fafd) + (*(uint32_t *)(0x1020b00)) < 0x84b10000 ? 1 : 0);  /* 0x100249ad0 */
    uint64_t v8_9ad8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2430)) + ((0x27a00000 | ~ 0x17e17fafd + 0x17e17fafd) + (*(uint32_t *)(0x1020b00)) < 0x84b10000 ? 1 : 0));  /* 0x100249ad8 */
    goto *(v8_9ad8);  /* unresolved indirect jump */  /* 0x100249ae0 */
    uint64_t t_9af4 = (uint64_t)_dispatch_after(t_9a60, t_9a78, *(uint32_t *)(0x1020b00) + 0x101931000);  /* 0x100249af4 */
    _dispatch_after(t_9a60, t_9a78, *(uint32_t *)(0x1020b00) + 0x101931000);  /* 0x100249b08 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x241c) = *(uint32_t *)(0x1020b00);  /* 0x100249b10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2420)) + 0x8));  /* unresolved indirect jump */  /* 0x100249b20 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x23fc) = 0;  /* 0x100249b24 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2400)));  /* unresolved indirect jump */  /* 0x100249b34 */
    uint64_t v8_9b98 = (0x69b30000 & ~ (0x30000 | (0xb9600000 & ~ 0xb03393b2843dac4))) - (0x30000 | (0xb9600000 & ~ 0xb03393b2843dac4)) & 0x964c0000;  /* 0x100249b98 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x203c) = ((v8_9b98 ^ 0xcb4e0000) > 0x8bac0000 ? 1 : 0);  /* 0x100249bb8 */
    uint64_t v8_9bc0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2040)) + ((v8_9b98 ^ 0xcb4e0000) > 0x8bac0000 ? 1 : 0));  /* 0x100249bc0 */
    goto *(v8_9bc0);  /* unresolved indirect jump */  /* 0x100249bd0 */
    /* 0x100249bdc: svc #0x80 */
    /* 0x100249be4: svc #0x80 */
    if ((*(uint32_t *)(0x1020b00)) <= (*(uint32_t *)(0x1020b00))) goto L_100249c00;  /* 0x100249bec */
L_100249bf0:;
    /* 0x100249bfc: svc #0x80 */
L_100249c00:;
    /* 0x100249c4c: svc #0x80 */
    /* 0x100249c54: svc #0x80 */
    if ((*(uint32_t *)(0x1020b00)) <= (*(uint32_t *)(0x1020b00))) goto L_100249c70;  /* 0x100249c5c */
L_100249c60:;
    /* 0x100249c6c: svc #0x80 */
L_100249c70:;
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x202c) = 0x1;  /* 0x100249c70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2030)) + 0x1));  /* unresolved indirect jump */  /* 0x100249c80 */
    *(uint64_t *)((v16_240 - 0x10) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(0x1020b00) + 0x100837000;  /* 0x100249c94 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x1ffc) = 0x0;  /* 0x100249d3c */
    /* 0x100249d70: umull x14, w14, w12 */
    uint64_t v14_9d80 = (0xdefb8f46 & ~ 0xd38f46) >> (*(uint32_t *)(0x1020b00)) & 0xd9bb0000 + (0xdefb8f46 & ~ 0xd38f46) >> (*(uint32_t *)(0x1020b00)) | 0xd9bb0000;  /* 0x100249d80 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x1fec) = (v14_9d80 < 0x6f5d0000 ? 1 : 0);  /* 0x100249d8c */
    uint64_t v14_9d94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x1ff0)) + (v14_9d80 < 0x6f5d0000 ? 1 : 0));  /* 0x100249d94 */
    goto *(v14_9d94);  /* unresolved indirect jump */  /* 0x100249d9c */
    *(uint64_t *)(0xf90d0000 + 0x3d6c) = ((*(uint32_t *)(0x1020b00)) == (*(uint32_t *)(0x1020b00)) ? 1 : 0);  /* 0x100249da8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf90d0000 + 0x3d70)) + ((*(uint32_t *)(0x1020b00)) == (*(uint32_t *)(0x1020b00)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100249db8 */
    uint64_t t_9dc0 = sub_100008000(0xddc30000, *(uint32_t *)(0x1020b00), *(uint32_t *)(0x1020b00), 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100249dc0 */
    uint64_t t_9dc4 = sub_1001badf4(t_9dc0, *(uint32_t *)(0x1020b00), *(uint32_t *)(0x1020b00), 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100249dc4 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x3d5c) = 0;  /* 0x100249dd8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x3d60)));  /* unresolved indirect jump */  /* 0x100249e08 */
L_100249e0c:;
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2e14) = *(uint32_t *)(0x1020b00);  /* 0x100249e20 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2e04) = *(uint32_t *)(0x1020b00);  /* 0x100249e24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2e08)) + 0x8));  /* unresolved indirect jump */  /* 0x100249e34 */
    /* indirect call through *(uint64_t *)((v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x100249e40 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2df4) = 0;  /* 0x100249e4c */
    uint64_t v8_9e98 = ((0x60340068 / 0xa45ed9cb) ^ 0xf13a0000 + 0x89f0000 ^ 0xbc650000 & (0x60340068 / 0xa45ed9cb) ^ 0xf13a0000 + 0x89f0000 > 0x516f0000 ? 1 : 0);  /* 0x100249e98 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2de4) = v8_9e98;  /* 0x100249e9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2de8)) + v8_9e98));  /* unresolved indirect jump */  /* 0x100249eac */
    _getpid();  /* 0x100249eb8 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2dc4) = 0;  /* 0x100249ec4 */
    /* 0x100249f00: umull x8, w8, w14 */
    uint64_t v8_9f10 = (0xff95f7ff >> (*(uint32_t *)(0x1020b00))) >> (*(uint32_t *)(0x1020b00)) + 0x45f60000 - (0x45f60000 & (0xff95f7ff >> (*(uint32_t *)(0x1020b00))) >> (*(uint32_t *)(0x1020b00)));  /* 0x100249f10 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2db4) = ((v8_9f10 ^ 0x55570000) > 0xd2910000 ? 1 : 0);  /* 0x100249f20 */
    uint64_t v8_9f28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2db8)) + ((v8_9f10 ^ 0x55570000) > 0xd2910000 ? 1 : 0));  /* 0x100249f28 */
    goto *(v8_9f28);  /* unresolved indirect jump */  /* 0x100249f30 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2da4) = (0 > (*(uint32_t *)(0x1020b00)) ? 1 : 0);  /* 0x100249f3c */
    uint64_t v8_9f44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2da8)) + (0 > (*(uint32_t *)(0x1020b00)) ? 1 : 0));  /* 0x100249f44 */
    goto *(v8_9f44);  /* unresolved indirect jump */  /* 0x100249f4c */
    uint64_t v8_9f90 = (0x82260000 | ~ (0x8c67bd60 & ~ 0x7304b075) | ~ (0x8c67bd60 | ~ 0x7304b075)) & 0x8aa60000 | (0x8c67bd60 & ~ 0x7304b075) | ~ (0x8c67bd60 | ~ 0x7304b075) & 0x54090000;  /* 0x100249f90 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2d94) = ((v8_9f90 + 0x33940000) > 0x26130000 ? 1 : 0);  /* 0x100249fb8 */
    /* 0x10024a00c: umull x8, w8, w1 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2d84) = ((0xcc9f09142d600000 >> (*(uint32_t *)(0x1020b00)) + 0xbc60000) + (*(uint32_t *)(0x1020b00)) > 0x21e70000 ? 1 : 0);  /* 0x10024a024 */
    uint64_t v8_a02c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)) + 0x2d88)) + ((0xcc9f09142d600000 >> (*(uint32_t *)(0x1020b00)) + 0xbc60000) + (*(uint32_t *)(0x1020b00)) > 0x21e70000 ? 1 : 0));  /* 0x10024a02c */
    goto *(v8_a02c);  /* unresolved indirect jump */  /* 0x10024a034 */
    _kill(0, *(uint32_t *)(0x1020b00), 0x21e70000);  /* 0x10024a044 */
    *(uint64_t *)((v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000);  /* 0x10024a058 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2d44) = ((0x8100000 & ~ 0x1344ca323714c8e5) | 0xf2660000 ^ 0xfb2c0000 < 0x815b0000 ? 1 : 0);  /* 0x10024a0d0 */
    uint64_t v9_a120 = 0xddc30000 & (0xfcff9fbf & ~ 0xe4f70f34) + (0xfcff9fbf & ~ 0xe4f70f34) ^ 0x799c0000 - (0xfcff9fbf & ~ 0xe4f70f34) & 0x86630000;  /* 0x10024a120 */
    uint64_t v8_a124 = (0xfcff9fbf & ~ 0xe4f70f34) + (0xfcff9fbf & ~ 0xe4f70f34) ^ 0x799c0000 - (0xfcff9fbf & ~ 0xe4f70f34) & 0x86630000 + 0xddc30000;  /* 0x10024a124 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2d34) = ((v8_a124 - v9_a120) + 0x57750000 > 0x4e60000 ? 1 : 0);  /* 0x10024a138 */
    uint64_t v9_a13c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2d38);  /* 0x10024a13c */
    goto *(*(uint64_t *)(v9_a13c + ((v8_a124 - v9_a120) + 0x57750000 > 0x4e60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024a148 */
    _nanosleep((v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x21e70000);  /* 0x10024a15c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2d24) = 0x1;  /* 0x10024a198 */
    uint64_t v9_a19c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2d28);  /* 0x10024a19c */
    goto *(*(uint64_t *)(v9_a19c + 0x1));  /* unresolved indirect jump */  /* 0x10024a1c8 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2d14) = 0x0;  /* 0x10024a1e4 */
    uint64_t v9_a1e8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2d18);  /* 0x10024a1e8 */
    goto *(*(uint64_t *)(v9_a1e8 + 0x0));  /* unresolved indirect jump */  /* 0x10024a1f4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2cf4) = 0x0;  /* 0x10024a23c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2ce4) = 0;  /* 0x10024a240 */
    uint64_t v8_a244 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2ce8);  /* 0x10024a244 */
    goto *(*(uint64_t *)(v8_a244));  /* unresolved indirect jump */  /* 0x10024a250 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2cd4) = (0 == (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) ? 1 : 0);  /* 0x10024a25c */
    uint64_t v9_a260 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2cd8);  /* 0x10024a260 */
    goto *(*(uint64_t *)(v9_a260 + (0 == (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024a26c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2cc4) = ((0xc97e0000 & ~ 0x1dc96abf4 - 0xc97e0000 + 0x115e8abf4) < 0x2fd30000 ? 1 : 0);  /* 0x10024a2c4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2cb4) = 0x1;  /* 0x10024a30c */
    uint64_t v9_a310 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2cb8);  /* 0x10024a310 */
    goto *(*(uint64_t *)(v9_a310 + 0x1));  /* unresolved indirect jump */  /* 0x10024a31c */
    ___error(0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, 0x21e70000);  /* 0x10024a328 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2ca4) = 0;  /* 0x10024a334 */
    uint64_t v8_a338 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2ca8);  /* 0x10024a338 */
    goto *(*(uint64_t *)(v8_a338));  /* unresolved indirect jump */  /* 0x10024a348 */
    uint64_t v9_a364 = (*(uint32_t *)(0x29ea0000 + 0x1c0)) & ~ 0xf4a796ae | (0xf4a796ae & ~ (*(uint32_t *)(0x29ea0000 + 0x1c0))) + 0x1019d1000 & 0x1019d1000;  /* 0x10024a364 */
    uint64_t v10_a368 = (*(uint32_t *)(0x29ea0000 + 0x1c0)) & ~ 0xf4a796ae | (0xf4a796ae & ~ (*(uint32_t *)(0x29ea0000 + 0x1c0))) + 0x1019d1000 | 0x1019d1000;  /* 0x10024a368 */
    uint64_t v10_a374 = (*(uint32_t *)(0x29ea0000 + 0x1c0)) & ~ 0xf4a796ae | (0xf4a796ae & ~ (*(uint32_t *)(0x29ea0000 + 0x1c0))) + 0x1019d1000 & (sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00));  /* 0x10024a374 */
    uint64_t v8_a378 = (*(uint32_t *)(0x29ea0000 + 0x1c0)) & ~ 0xf4a796ae | (0xf4a796ae & ~ (*(uint32_t *)(0x29ea0000 + 0x1c0))) + 0x1019d1000 | (sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00));  /* 0x10024a378 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2c94) = ((v8_a378 madd v10_a374) & 0x8fd10000 > 0x74fa0000 ? 1 : 0);  /* 0x10024a390 */
    uint64_t v10_a394 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2c98);  /* 0x10024a394 */
    goto *(*(uint64_t *)(v10_a394 + ((v8_a378 madd v10_a374) & 0x8fd10000 > 0x74fa0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024a3a0 */
    /* 0x10024a3dc: umull x10, w9, w10 */
    uint64_t v9_a3e8 = (0x46940000 >> (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (0x46940000 >> (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) - 0xffffffffbd87e029);  /* 0x10024a3e8 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2c74) = ((v9_a3e8 + 0x84390000) < 0xa7ad0000 ? 1 : 0);  /* 0x10024a408 */
    uint64_t v10_a40c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2c78);  /* 0x10024a40c */
    goto *(*(uint64_t *)(v10_a40c + ((v9_a3e8 + 0x84390000) < 0xa7ad0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024a41c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2c64) = *(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000);  /* 0x10024a420 */
    uint64_t v9_a424 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2c68);  /* 0x10024a424 */
    goto *(*(uint64_t *)(v9_a424 + 0x8));  /* unresolved indirect jump */  /* 0x10024a430 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2c44) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) ? 1 : 0);  /* 0x10024a43c */
    uint64_t v9_a440 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2c48);  /* 0x10024a440 */
    goto *(*(uint64_t *)(v9_a440 + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024a44c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2c34) = 0;  /* 0x10024a450 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2c24) = 0;  /* 0x10024a454 */
    uint64_t v8_a458 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2c28);  /* 0x10024a458 */
    goto *(*(uint64_t *)(v8_a458));  /* unresolved indirect jump */  /* 0x10024a464 */
    /* 0x10024a484: umull x8, w8, w9 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2c04) = ((0x32009008 >> (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) | t_8d5c > 0x94530000 ? 1 : 0);  /* 0x10024a4a4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2bf4) = 0x1;  /* 0x10024a504 */
    uint64_t v9_a508 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2bf8);  /* 0x10024a508 */
    goto *(*(uint64_t *)(v9_a508 + 0x1));  /* unresolved indirect jump */  /* 0x10024a514 */
L_10024a51c:;
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2b44) = *(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000);  /* 0x10024a524 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2b34) = 0;  /* 0x10024a530 */
    uint64_t v8_a534 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2b38);  /* 0x10024a534 */
    goto *(*(uint64_t *)(v8_a534));  /* unresolved indirect jump */  /* 0x10024a540 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2b24) = 0;  /* 0x10024a550 */
    uint64_t v8_a554 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2b28);  /* 0x10024a554 */
    goto *(*(uint64_t *)(v8_a554 + 0));  /* unresolved indirect jump */  /* 0x10024a560 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2b14) = 0;  /* 0x10024a56c */
    uint64_t v15_a5bc = (0xf85fdb6c & ~ 0x305f8b44) + (0xf85fdb6c & ~ 0x305f8b44) ^ 0xb2070000 - (0xf85fdb6c & ~ 0x305f8b44) & 0x4df80000 + 0x8a8c0000;  /* 0x10024a5bc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2b04) = ((v15_a5bc ^ 0xb7ac0000) > 0xf00000 ? 1 : 0);  /* 0x10024a5d4 */
    uint64_t v16_a5d8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2b08);  /* 0x10024a5d8 */
    goto *(*(uint64_t *)(v16_a5d8 + ((v15_a5bc ^ 0xb7ac0000) > 0xf00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024a5e4 */
    _objc_end_catch(0x54a60000, 0x96ca0000, 0x21e70000);  /* 0x10024a5f0 */
    goto L_10024e0a8;  /* 0x10024a5f4 */
L_10024a5f8:;
    uint64_t v8_a638 = (0x956dd619 / 0x196c949) & 0x2500000 | (0xd8000000 & ~ (0x956dd619 / 0x196c949)) + (0x956dd619 / 0x196c949) & 0x2500000 | (0xd8000000 & ~ (0x956dd619 / 0x196c949)) | 0x37ea0000;  /* 0x10024a638 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2824) = (v8_a638 == 0x17f00000 ? 1 : 0);  /* 0x10024a654 */
    uint64_t v9_a658 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x2828);  /* 0x10024a658 */
    goto *(*(uint64_t *)(v9_a658 + (v8_a638 == 0x17f00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024a664 */
    uint64_t t_a668 = sub_1001850e0(0, 0x96ca0000, 0x21e70000, 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024a668 */
    uint64_t t_a66c = sub_1001850e0(t_a668, 0x96ca0000, 0x21e70000, 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024a66c */
    uint64_t v8_a6a8 = (0xb3664a36 / 0x5665a8fa) & 0x54a60000 + (0xb3664a36 / 0x5665a8fa) | 0x54a60000 + (0xb3664a36 / 0x5665a8fa) & 0x54a60000 + (0xb3664a36 / 0x5665a8fa) | 0x54a60000 ^ 0xe5ed0000;  /* 0x10024a6a8 */
    uint64_t v8_a6c0 = (v8_a6a8 - (0xb3664a36 / 0x5665a8fa) & 0x54a60000 + (0xb3664a36 / 0x5665a8fa) | 0x54a60000 & 0x1a120000) & 0xfe8a0000 + (v8_a6a8 - (0xb3664a36 / 0x5665a8fa) & 0x54a60000 + (0xb3664a36 / 0x5665a8fa) | 0x54a60000 & 0x1a120000) | 0xfe8a0000;  /* 0x10024a6c0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3c3c) = (v8_a6c0 > 0x89910000 ? 1 : 0);  /* 0x10024a6dc */
    uint64_t v9_a6e0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3c40);  /* 0x10024a6e0 */
    goto *(*(uint64_t *)(v9_a6e0 + (v8_a6c0 > 0x89910000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024a6ec */
    uint64_t v8_a748 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)));  /* 0x10024a748 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3c2c) = ((0x1bf90000 | ~ (0x74fa0000 | ~ 0x56db2ca66ae0000)) < 0xc1240000 ? 1 : 0);  /* 0x10024a74c */
    uint64_t v10_a750 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3c30);  /* 0x10024a750 */
    goto *(*(uint64_t *)(v10_a750 + ((0x1bf90000 | ~ (0x74fa0000 | ~ 0x56db2ca66ae0000)) < 0xc1240000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024a75c */
    uint64_t v10_a7ac = (0x2af60000 & ~ (0x59f022f6 | ~ 0x52286517) * 0x1ffb0000) | (0x59f022f6 | ~ 0x52286517) * 0x1ffb0000 & 0xd5090000 ^ 0x63f0000;  /* 0x10024a7ac */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3c0c) = ((v10_a7ac | (0x59f022f6 | ~ 0x52286517) * 0x1ffb0000 & 0x2cc90000) ^ 0x25ae0000 < 0xa4ae0000 ? 1 : 0);  /* 0x10024a7dc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3bfc) = *(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000);  /* 0x10024a7e4 */
    uint64_t v9_a7e8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3c00);  /* 0x10024a7e8 */
    goto *(*(uint64_t *)(v9_a7e8 + 0x8));  /* unresolved indirect jump */  /* 0x10024a7f4 */
    /* indirect call through v8_a748 */  /* 0x10024a7f8 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3bec) = 0x1;  /* 0x10024a864 */
    uint64_t v8_a89c = (0x2622c4eb & ~ 0x8ef9bdeb) | (0x8ef9bdeb & ~ 0x2622c4eb) + 0xf6630000 + (0x24220000 | ~ (0x2622c4eb & ~ 0x8ef9bdeb) | (0x8ef9bdeb & ~ 0x2622c4eb) + 0xf6630000);  /* 0x10024a89c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3bdc) = ((v8_a89c + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) > 0x61040000 ? 1 : 0);  /* 0x10024a8b4 */
    uint64_t v9_a8b8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3be0);  /* 0x10024a8b8 */
    goto *(*(uint64_t *)(v9_a8b8 + ((v8_a89c + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) > 0x61040000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024a8c4 */
    _getpid();  /* 0x10024a8c8 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3bcc) = 0;  /* 0x10024a8d4 */
    uint64_t v8_a8d8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3bd0);  /* 0x10024a8d8 */
    goto *(*(uint64_t *)(v8_a8d8));  /* unresolved indirect jump */  /* 0x10024a8e4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3bbc) = *(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000);  /* 0x10024a8ec */
    uint64_t v8_a8f0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3bc0);  /* 0x10024a8f0 */
    goto *(*(uint64_t *)(v8_a8f0 + 0x8));  /* unresolved indirect jump */  /* 0x10024a8fc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3b9c) = 0;  /* 0x10024a900 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3b8c) = 0x1;  /* 0x10024a940 */
    uint64_t v9_a944 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3b90);  /* 0x10024a944 */
    goto *(*(uint64_t *)(v9_a944 + 0x1));  /* unresolved indirect jump */  /* 0x10024a950 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3b7c) = (0 > (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) ? 1 : 0);  /* 0x10024a95c */
    uint64_t v9_a960 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3b80);  /* 0x10024a960 */
    goto *(*(uint64_t *)(v9_a960 + (0 > (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024a96c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3b6c) = 0x1;  /* 0x10024a9e0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3b5c) = 0x1;  /* 0x10024aa30 */
    uint64_t v9_aa34 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3b60);  /* 0x10024aa34 */
    goto *(*(uint64_t *)(v9_aa34 + 0x1));  /* unresolved indirect jump */  /* 0x10024aa40 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000), 0x21e70000);  /* 0x10024aa48 */
    uint64_t v8_aaa0 = (0x1b9fed3bf & (0x57010000 | ~ 0x11952d3bf)) & 0xdc310000 | (0x23ce0000 & ~ (0x1b9fed3bf & (0x57010000 | ~ 0x11952d3bf)));  /* 0x10024aaa0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3b4c) = (v8_aaa0 > 0x44320000 ? 1 : 0);  /* 0x10024aabc */
    uint64_t v8_aaf0 = (0x6f7a1453ee2dc32 | (sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00))) madd (0x6f7a1453ee2dc32 & (sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)));  /* 0x10024aaf0 */
    uint64_t v9_ab00 = (sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) & (0x8d4a0000 | ~ v8_aaf0);  /* 0x10024ab00 */
    uint64_t v10_ab14 = (sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) & ~ (0x8d4a0000 | ~ v8_aaf0);  /* 0x10024ab14 */
    uint64_t v8_ab18 = (sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) | ~ (0x8d4a0000 | ~ v8_aaf0);  /* 0x10024ab18 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3b3c) = ((v8_ab18 madd v10_ab14) < 0xba770000 ? 1 : 0);  /* 0x10024ab30 */
    uint64_t v9_ab34 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3b40);  /* 0x10024ab34 */
    goto *(*(uint64_t *)(v9_ab34 + ((v8_ab18 madd v10_ab14) < 0xba770000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024ab40 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024ab50 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3afc) = 0;  /* 0x10024ab54 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3aec) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024ab5c */
    uint64_t v8_ab60 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)) + 0x3af0);  /* 0x10024ab60 */
    goto *(*(uint64_t *)(v8_ab60 + 0x8));  /* unresolved indirect jump */  /* 0x10024ab6c */
    _nanosleep((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)), (sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)), 0x21e70000);  /* 0x10024ab78 */
    uint64_t v11_abcc = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024abcc */
    *(uint64_t *)(v11_abcc + 0x3adc) = 0x1;  /* 0x10024abd0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_abcc + 0x3ae0)) + 0x1));  /* unresolved indirect jump */  /* 0x10024abe0 */
    *(uint64_t *)(v11_abcc + 0x3acc) = 0;  /* 0x10024abe4 */
    goto *(*(uint64_t *)(*(uint64_t *)(v11_abcc + 0x3ad0)));  /* unresolved indirect jump */  /* 0x10024abf4 */
    *(uint64_t *)(v11_abcc + 0x3aac) = ((0x1019d1000 & ~ 0x151604845 - 0x1019d1000 + 0x114f85845) < 0x45710000 ? 1 : 0);  /* 0x10024ac38 */
    /* 0x10024ac58: umull x8, w8, w9 */
    uint64_t v9_ac60 = (0x2a8892b6 / 0x9b348a29) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024ac60 */
    uint64_t v10_ac6c = (0x2a8892b6 / 0x9b348a29) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ^ 0x9f4b0000;  /* 0x10024ac6c */
    uint64_t v8_ac70 = (0x2a8892b6 / 0x9b348a29) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) + v10_ac6c;  /* 0x10024ac70 */
    uint64_t v8_ac94 = (v8_ac70 - v9_ac60) & 0xb090000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) - (v8_ac70 - v9_ac60) ^ 0x54f20000;  /* 0x10024ac94 */
    *(uint64_t *)(v11_abcc + 0x3a9c) = (v8_ac94 > 0xc870000 ? 1 : 0);  /* 0x10024aca8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_abcc + 0x3aa0)) + (v8_ac94 > 0xc870000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024acb8 */
    *(uint64_t *)(v11_abcc + 0x3a8c) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10024acc4 */
    uint64_t v8_accc = *(uint64_t *)((*(uint64_t *)(v11_abcc + 0x3a90)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10024accc */
    goto *(v8_accc);  /* unresolved indirect jump */  /* 0x10024acd4 */
    ___error(0, (sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)), 0x21e70000);  /* 0x10024acd8 */
    uint64_t v11_ad28 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024ad28 */
    *(uint64_t *)(v11_ad28 + 0x3a7c) = ((0x42540000 | ~ 0x1e3fd5554) & 0xfa540000 < 0x87310000 ? 1 : 0);  /* 0x10024ad2c */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_ad28 + 0x3a80)) + ((0x42540000 | ~ 0x1e3fd5554) & 0xfa540000 < 0x87310000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024ad3c */
    *(uint64_t *)(v11_ad28 + 0x3a6c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024ad48 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_ad28 + 0x3a70)) + 0x8));  /* unresolved indirect jump */  /* 0x10024ad58 */
    *(uint64_t *)(v11_ad28 + 0x3a4c) = 0;  /* 0x10024ad5c */
    goto *(*(uint64_t *)(*(uint64_t *)(v11_ad28 + 0x3a50)));  /* unresolved indirect jump */  /* 0x10024ad6c */
    *(uint64_t *)(v11_ad28 + 0x3a3c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024ad74 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_ad28 + 0x3a40)) + 0x8));  /* unresolved indirect jump */  /* 0x10024ad84 */
    *(uint64_t *)(v11_ad28 + 0x3a1c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10024ad90 */
    uint64_t v8_ad98 = *(uint64_t *)((*(uint64_t *)(v11_ad28 + 0x3a20)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10024ad98 */
    goto *(v8_ad98);  /* unresolved indirect jump */  /* 0x10024ada0 */
    *(uint64_t *)(v11_ad28 + 0x3a0c) = 0x1;  /* 0x10024ade4 */
    *(uint64_t *)(v11_ad28 + 0x39fc) = ((0x1205a526 / 0xf0c4b06f) + 0x5f860000 > 0xa4b90000 ? 1 : 0);  /* 0x10024ae18 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_ad28 + 0x3a00)) + ((0x1205a526 / 0xf0c4b06f) + 0x5f860000 > 0xa4b90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024ae28 */
    *(uint64_t *)(v11_ad28 + 0x39dc) = ((0x2754a9d4 & ~ 0x8e9b64) | (0x8e9b64 & ~ 0x2754a9d4) * 0xc440000 == 0x638f0000 ? 1 : 0);  /* 0x10024ae64 */
    uint64_t v9_ae74 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024ae74 */
    *(uint64_t *)(v9_ae74 + 0x39cc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024ae78 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_ae74 + 0x39d0)) + 0x8));  /* unresolved indirect jump */  /* 0x10024ae88 */
    uint64_t v20_aedc = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024aedc */
    *(uint64_t *)(v20_aedc + 0x392c) = 0x0;  /* 0x10024aee0 */
    *(uint64_t *)(v20_aedc + 0x391c) = 0;  /* 0x10024aee4 */
    goto *(*(uint64_t *)(*(uint64_t *)(v20_aedc + 0x3920)));  /* unresolved indirect jump */  /* 0x10024aef4 */
    uint64_t v20_af00 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024af00 */
    goto L_100240e9c;  /* 0x10024af04 */
L_10024af08:;
    *(uint64_t *)(0x1019d1000 + 0x16c) = *(uint32_t *)(frame + 0x10);  /* 0x10024af0c */
    uint64_t v20_af1c = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024af1c */
    switch (*(uint32_t *)(frame + 0x10)) {  /* table 0xf6fae46c384843de */  /* 0x10024af30 */
    }
    *(uint64_t *)(0x1019d1000 + 0x15c) = 0x0;  /* 0x10024af8c */
    *(uint64_t *)(0x1019d1000 + 0x14c) = ((0x98560000 & ~ 0x117dc75e5) | 0x7880000 ^ 0x75640000 - 0x69080000 + 0x78740000 > 0xa9710000 ? 1 : 0);  /* 0x10024afec */
    uint64_t v0_aff4 = dispatch_table_f8b816a2[((0x98560000 & ~ 0x117dc75e5) | 0x7880000 ^ 0x75640000 - 0x69080000 + 0x78740000 > 0xa9710000 ? 1 : 0)];  /* 0x10024aff4 */
    goto *(v0_aff4);  /* unresolved indirect jump */  /* 0x10024affc */
    uint64_t t_b000 = sub_1008613a8(v0_aff4, (sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)), 0x21e70000, 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024b000 */
    goto L_1002553e8;  /* 0x10024b008 */
L_10024b00c:;
    *(uint64_t *)(0x1019d1000 + 0x6c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024b010 */
    *(uint64_t *)(0x1019d1000 + 0x5c) = 0;  /* 0x10024b014 */
    goto *(*(uint64_t *)(0xbb1005ff3ce05c3));  /* unresolved indirect jump */  /* 0x10024b024 */
    uint64_t t_b02c = sub_10085767c(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), (sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)), 0x21e70000, 0, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024b02c */
    _objc_retainAutoreleasedReturnValue(t_b02c);  /* 0x10024b034 */
    *(uint64_t *)(0x1019d1000 + 0x3c) = 0;  /* 0x10024b03c */
    /* 0x10024b06c: umull x13, w13, w10 */
    uint64_t v14_b070 = (0x8862584 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024b070 */
    uint64_t v13_b078 = (0x8862584 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) ubfx (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024b078 */
    *(uint64_t *)(0x1019d1000 + 0x2c) = ((0x7cf70000 & ~ v14_b070) | v13_b078 == 0xd5f70000 ? 1 : 0);  /* 0x10024b088 */
    switch (((0x7cf70000 & ~ v14_b070) | v13_b078 == 0xd5f70000 ? 1 : 0)) {  /* table 0x83ca8b0e00000000 */  /* 0x10024b098 */
    }
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x10024b09c */
    id r_b0a4 = objc_msgSend(0, *(uint64_t *)(frame + 0x70));  /* 0x10024b0a4 */
    *(uint64_t *)(0x1019d1000 + 0xc) = (r_b0a4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10024b0b4 */
    uint64_t v8_b0bc = dispatch_table_47db1ee5aed3bf94[(r_b0a4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)];  /* 0x10024b0bc */
    goto *(v8_b0bc);  /* unresolved indirect jump */  /* 0x10024b0c4 */
    uint64_t v20_b0d4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024b0d4 */
    id r_b0dc = objc_msgSend((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)), *(uint64_t *)(frame + 0x70));  /* 0x10024b0dc */
    uint64_t v21_b0e4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024b0e4 */
    *(uint64_t *)(v21_b0e4 + 0xa0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024b0f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_b0e4 + 0xa4)) + 0x8));  /* unresolved indirect jump */  /* 0x10024b134 */
    *(uint64_t *)(v21_b0e4 + 0x90) = 0x1;  /* 0x10024b158 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_b0e4 + 0x94)) + 0x1));  /* unresolved indirect jump */  /* 0x10024b168 */
    uint64_t v10_b1c4 = (0x390a0000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) - 0x3d0a0260 ^ 0x4cec0000;  /* 0x10024b1c4 */
    *(uint64_t *)(v21_b0e4 + 0x70) = (v10_b1c4 > 0x9fb90000 ? 1 : 0);  /* 0x10024b1e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_b0e4 + 0x74)) + (v10_b1c4 > 0x9fb90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024b208 */
    /* 0x10024b230: umull x16, w15, w13 */
    uint64_t v16_b234 = (0x571b0000 * (0xa8e00000 & ~ 0xdffbdf7b)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024b234 */
    uint64_t v16_b240 = (v16_b234 + (v16_b234 - 0x88ddcb1ce3a00000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024b240 */
    uint64_t v15_b254 = (0x95eb0000 | (v16_b234 + (v16_b234 - 0x88ddcb1ce3a00000))) madd (0x95eb0000 & (v16_b234 + (v16_b234 - 0x88ddcb1ce3a00000)));  /* 0x10024b254 */
    *(uint64_t *)(v21_b0e4 + 0x60) = (v15_b254 > 0x24680000 ? 1 : 0);  /* 0x10024b260 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_b0e4 + 0x64)) + (v15_b254 > 0x24680000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024b270 */
    /* 0x10024b2a0: umull x10, w10, w11 */
    uint64_t v11_b2bc = (0x165eb6b23 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) | 0xd6c10000 ^ 0x14400000;  /* 0x10024b2bc */
    uint64_t v10_b2c0 = v11_b2bc & (0x165eb6b23 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) | 0xd6c10000;  /* 0x10024b2c0 */
    *(uint64_t *)(v21_b0e4 + 0x40) = (v10_b2c0 < 0x4b280000 ? 1 : 0);  /* 0x10024b2d4 */
    *(uint64_t *)(v21_b0e4 + 0x30) = 0x0;  /* 0x10024b320 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_b0e4 + 0x34)) + 0x0));  /* unresolved indirect jump */  /* 0x10024b330 */
    id r_b340 = objc_msgSend((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)), (sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)));  /* 0x10024b340 */
    _objc_retainAutoreleasedReturnValue(r_b340);  /* 0x10024b348 */
    uint64_t v8_b3a4 = ((0xea210000 & ~ 0x1d2ff9529) | 0x10de0000 + 0x3bca0000 >= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000) + 0x77640000) ? 1 : 0);  /* 0x10024b3a4 */
    *(uint64_t *)(v21_b0e4 + 0x20) = v8_b3a4;  /* 0x10024b3a8 */
    *(uint64_t *)(v21_b0e4 + 0x10) = 0;  /* 0x10024b3ac */
    goto *(*(uint64_t *)(*(uint64_t *)(v21_b0e4 + 0x14)));  /* unresolved indirect jump */  /* 0x10024b3bc */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x10024b3c0 */
    id r_b3cc = objc_msgSend(0, *(uint64_t *)(frame + 0x70));  /* 0x10024b3cc */
    uint64_t v8_b410 = (0x7a09bf49 & ~ 0x7fb034c3) - (0x7fb034c3 & ~ 0x7a09bf49) + 0x2c8a0000 & ~ 0x771d0000 | (0x7a09bf49 & ~ 0x7fb034c3) - (0x7fb034c3 & ~ 0x7a09bf49) + 0x2c8a0000 & 0x771d0000;  /* 0x10024b410 */
    *(uint64_t *)(v20_b0d4 + 0x3fdc) = ((v8_b410 ^ 0x5b0000) < 0x2c310000 ? 1 : 0);  /* 0x10024b430 */
    /* 0x10024b460: umull x13, w13, w10 */
    uint64_t v13_b470 = ((0x2d3e93af >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) | 0xaaac0000 > 0xfc9f0000 ? 1 : 0);  /* 0x10024b470 */
    *(uint64_t *)(v20_b0d4 + 0x3fcc) = v13_b470;  /* 0x10024b474 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_b0d4 + 0x3fd0)) + v13_b470));  /* unresolved indirect jump */  /* 0x10024b484 */
    id r_b494 = objc_msgSend((sp + (*(uint32_t *)(0x1020b00))) + (*(uint32_t *)(0x1020b00)), (sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)));  /* 0x10024b494 */
    uint64_t t_b49c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b494);  /* 0x10024b49c */
    *(uint64_t *)(frame + 0x0) = t_b49c;  /* 0x10024b4a0 */
    *(uint64_t *)(v20_b0d4 + 0x3fbc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024b4b0 */
    uint64_t v13_b4f0 = ((0xef360dbc / 0x158413f) | 0x995e0000 + (0x30db0000 & ~ (0xef360dbc / 0x158413f) | 0x995e0000 ^ 0x30db0000 - 0x30db0000) != 0x96610000 ? 1 : 0);  /* 0x10024b4f0 */
    *(uint64_t *)(v20_b0d4 + 0x3fac) = v13_b4f0;  /* 0x10024b4f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_b0d4 + 0x3fb0)) + v13_b4f0));  /* unresolved indirect jump */  /* 0x10024b504 */
    *(uint64_t *)(v20_b0d4 + 0x3f8c) = ((0xcf8a2fb4 & ~ 0xfd72189) | (0xfd72189 & ~ 0xcf8a2fb4) + 0x4bd80000 & 0x9d2e0000 | 0x22c10000 < 0x6130000 ? 1 : 0);  /* 0x10024b558 */
    *(uint64_t *)(v20_b0d4 + 0x3f7c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024b560 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_b0d4 + 0x3f80)) + 0x8));  /* unresolved indirect jump */  /* 0x10024b570 */
    uint64_t t_b57c = sub_100260b64(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), v21_b0e4, r_b3cc, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024b57c */
    uint64_t t_b584 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b57c);  /* 0x10024b584 */
    *(uint64_t *)(v20_b0d4 + 0x3f6c) = 0x1;  /* 0x10024b5ec */
    *(uint64_t *)(v20_b0d4 + 0x3f5c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024b5f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_b0d4 + 0x3f60)) + 0x8));  /* unresolved indirect jump */  /* 0x10024b604 */
    *(uint64_t *)(v20_b0d4 + 0x3f3c) = 0;  /* 0x10024b610 */
    uint64_t v14_b650 = ((0xb9f83899 / 0xe0aa7bcf) madd 0xf2e40000 ^ 0xed60000 & (0xb9f83899 / 0xe0aa7bcf) madd 0xf2e40000 != 0x20fc0000 ? 1 : 0);  /* 0x10024b650 */
    *(uint64_t *)(v20_b0d4 + 0x3f2c) = v14_b650;  /* 0x10024b654 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_b0d4 + 0x3f30)) + v14_b650));  /* unresolved indirect jump */  /* 0x10024b664 */
    uint64_t t_b670 = sub_100260b64(t_b584, 0, r_b3cc, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024b670 */
    uint64_t t_b678 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b670);  /* 0x10024b678 */
    *(uint64_t *)(v20_b0d4 + 0x3f1c) = ((0x1f9e7726b & ~ 0x14986726b) > 0xd7e00000 ? 1 : 0);  /* 0x10024b6d8 */
    *(uint64_t *)(v20_b0d4 + 0x3f0c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024b6e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_b0d4 + 0x3f10)) + 0x8));  /* unresolved indirect jump */  /* 0x10024b6f0 */
    uint64_t v8_b730 = (0x35010000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) - 0xb5117bbc + 0xe45e0000;  /* 0x10024b730 */
    *(uint64_t *)(v20_b0d4 + 0x3eec) = (v8_b730 < 0xef590000 ? 1 : 0);  /* 0x10024b744 */
    *(uint64_t *)(v20_b0d4 + 0x3edc) = 0x1;  /* 0x10024b798 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_b0d4 + 0x3ee0)) + 0x1));  /* unresolved indirect jump */  /* 0x10024b7a8 */
    uint64_t t_b7b4 = sub_10026225c(t_b49c, t_b678, r_b3cc, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024b7b4 */
    *(uint64_t *)(v20_b0d4 + 0x3ecc) = 0x0;  /* 0x10024b814 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_b0d4 + 0x3ed0)) + 0x0));  /* unresolved indirect jump */  /* 0x10024b824 */
    _objc_release(t_b678);  /* 0x10024b82c */
    _objc_release(t_b678);  /* 0x10024b834 */
    *(uint64_t *)(v20_b0d4 + 0x3ebc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024b83c */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_b0d4 + 0x3ec0)) + 0x8));  /* unresolved indirect jump */  /* 0x10024b84c */
    /* 0x10024b878: umull x8, w8, w9 */
    uint64_t v8_b898 = ((0xad785950 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) * 0xe6220000 > 0x597b0000 ? 1 : 0);  /* 0x10024b898 */
    *(uint64_t *)(v20_b0d4 + 0x3e9c) = v8_b898;  /* 0x10024b89c */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_b0d4 + 0x3ea0)) + v8_b898));  /* unresolved indirect jump */  /* 0x10024b8ac */
    uint64_t v20_b8b4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024b8b4 */
    _objc_release(t_b678);  /* 0x10024b8c0 */
    uint64_t v8_b91c = ((0x7edc0000 | ~ (0x2e9a635 | ~ 0x72a55b4b)) & (0x2e9a635 | ~ 0x72a55b4b) | 0x1230000 ^ 0x2e3b0000 * 0x7b3e0000 > 0x4440000 ? 1 : 0);  /* 0x10024b91c */
    *(uint64_t *)(v20_b8b4 + 0x3494) = v8_b91c;  /* 0x10024b920 */
    uint64_t v14_b968 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024b968 */
    *(uint64_t *)(v14_b968 + 0x3484) = ((0x407e0000 & ~ (0x17234bf8 | ~ 0xaac8e9e2)) + 0xcd9c0000 < 0xb1d50000 ? 1 : 0);  /* 0x10024b96c */
    uint64_t v13_b974 = *(uint64_t *)((*(uint64_t *)(v14_b968 + 0x3488)) + ((0x407e0000 & ~ (0x17234bf8 | ~ 0xaac8e9e2)) + 0xcd9c0000 < 0xb1d50000 ? 1 : 0));  /* 0x10024b974 */
    goto *(v13_b974);  /* unresolved indirect jump */  /* 0x10024b97c */
    uint64_t v11_b984 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024b984 */
    uint64_t v8_b9d4 = (0x555f0000 & ~ (0x8926b396 & ~ 0x32ce317e) + 0x146a0000) | (0x8926b396 & ~ 0x32ce317e) + 0x146a0000 & 0xaaa00000 ^ 0x62330000;  /* 0x10024b9d4 */
    *(uint64_t *)(v11_b984 + 0x34e4) = ((v8_b9d4 + 0xafc40000) > 0xe4b80000 ? 1 : 0);  /* 0x10024b9f4 */
    uint64_t v9_ba00 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024ba00 */
    *(uint64_t *)(v9_ba00 + 0x34d4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024ba04 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_ba00 + 0x34d8)) + 0x8));  /* unresolved indirect jump */  /* 0x10024ba14 */
    uint64_t v9_ba38 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024ba38 */
    *(uint64_t *)(v9_ba38 + 0x3464) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024ba3c */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_ba38 + 0x3468)) + 0x8));  /* unresolved indirect jump */  /* 0x10024ba4c */
    _objc_release(t_b584);  /* 0x10024ba54 */
    /* 0x10024ba74: umull x8, w8, w9 */
    uint64_t v9_ba88 = (0x149d37a33 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) | 0x9e770000 * (0x149d37a33 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) & 0x9e770000;  /* 0x10024ba88 */
    uint64_t v8_ba94 = (0x149d37a33 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) | 0x61880000 madd (0x149d37a33 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) & 0x61880000;  /* 0x10024ba94 */
    _objc_release(t_b584);  /* 0x10024bab8 */
    uint64_t v8_bac0 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024bac0 */
    *(uint64_t *)(v8_bac0 + 0x3454) = ((v8_ba94 + 0xf3b50000) - (v8_ba94 & 0xf3b50000) == 0x6e2b0000 ? 1 : 0);  /* 0x10024bac4 */
    uint64_t v8_bacc = *(uint64_t *)((*(uint64_t *)(v8_bac0 + 0x3458)) + ((v8_ba94 + 0xf3b50000) - (v8_ba94 & 0xf3b50000) == 0x6e2b0000 ? 1 : 0));  /* 0x10024bacc */
    goto *(v8_bacc);  /* unresolved indirect jump */  /* 0x10024bad4 */
    goto L_10024bea8;  /* 0x10024badc */
L_10024bae0:;
    uint64_t v12_bae4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024bae4 */
    *(uint64_t *)(v12_bae4 + 0x3584) = 0x1;  /* 0x10024bb54 */
    uint64_t v12_bb98 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024bb98 */
    *(uint64_t *)(v12_bb98 + 0x3574) = 0x0;  /* 0x10024bb9c */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_bb98 + 0x3578)) + 0x0));  /* unresolved indirect jump */  /* 0x10024bbac */
    goto L_10024beb0;  /* 0x10024bbb4 */
L_10024bbb8:;
    /* 0x10024bbd8: umull x8, w8, w9 */
    uint64_t v8_bbe8 = (0xffffffff93f9f12f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) | 0x4e8e0000;  /* 0x10024bbe8 */
    uint64_t v9_bc10 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024bc10 */
    *(uint64_t *)(v9_bc10 + 0xf0) = ((v8_bbe8 ^ 0xa57e0000) & v8_bbe8 > 0xa7430000 ? 1 : 0);  /* 0x10024bc14 */
    uint64_t v8_bc1c = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024bc1c */
    *(uint64_t *)(v8_bc1c + 0xe0) = 0;  /* 0x10024bc20 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_bc1c + 0xe4)));  /* unresolved indirect jump */  /* 0x10024bc30 */
    _objc_release(t_b584);  /* 0x10024bc38 */
    _objc_release(t_b584);  /* 0x10024bc40 */
    *(uint64_t *)(0x61880000 + 0xbc) = 0;  /* 0x10024bc44 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x61880000 + 0xc0)));  /* unresolved indirect jump */  /* 0x10024bc54 */
    *(uint64_t *)(0x61880000 + 0x9c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024bc5c */
    *(uint64_t *)(0x61880000 + 0x8c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024bc60 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x61880000 + 0x90)) + 0x8));  /* unresolved indirect jump */  /* 0x10024bc70 */
    uint64_t v17_bc7c = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) + 0xc3c)) * (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x61880000 + 0x90)) + 0x8)) + 0xc40));  /* 0x10024bc7c */
    uint64_t v0_bc88 = (*(uint64_t *)(v12_bb98 + 0x3578)) & ~ (v17_bc7c ^ 0x2bd40000) + (*(uint64_t *)((*(uint64_t *)(v12_bb98 + 0x3578)) + 0x0));  /* 0x10024bc88 */
    uint64_t v1_bc8c = (v17_bc7c ^ 0x2bd40000) + (*(uint64_t *)((*(uint64_t *)(v12_bb98 + 0x3578)) + 0x0)) & (0xc12d5371 | ~ 0xcc88a926) * (0xc12d5371 & ~ 0xcc88a926);  /* 0x10024bc8c */
    uint64_t v17_bc9c = (v0_bc88 | v1_bc8c) ^ 0xc0080120 | (v17_bc7c ^ 0x2bd40000) + (*(uint64_t *)((*(uint64_t *)(v12_bb98 + 0x3578)) + 0x0)) & (*(uint64_t *)(v20_b0d4 + 0x3ee0));  /* 0x10024bc9c */
    *(uint64_t *)(r_b3cc + 0x45c) = (v17_bc9c > 0x8106a010 ? 1 : 0);  /* 0x10024bca8 */
    goto *(*(uint64_t *)((*(uint64_t *)(r_b3cc + 0x460)) + (v17_bc9c > 0x8106a010 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024bcb8 */
    *(uint64_t *)(r_b3cc + 0x43c) = 0x1;  /* 0x10024bd04 */
    goto *(*(uint64_t *)((*(uint64_t *)(r_b3cc + 0x440)) + 0x1));  /* unresolved indirect jump */  /* 0x10024bd28 */
    uint64_t v13_bd44 = ((0x1c55e1b5a9910000 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000) + 0x8d540000)) > 0x45340000 ? 1 : 0);  /* 0x10024bd44 */
    *(uint64_t *)(r_b3cc + 0x42c) = v13_bd44;  /* 0x10024bd48 */
    goto *(*(uint64_t *)((*(uint64_t *)(r_b3cc + 0x430)) + v13_bd44));  /* unresolved indirect jump */  /* 0x10024bd58 */
    uint64_t v11_bd60 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024bd60 */
    uint64_t v8_bd98 = (0xd16b89f6 & ~ 0x7d7d5ae4) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) - 0xac16d312;  /* 0x10024bd98 */
    *(uint64_t *)(v11_bd60 + 0x40c) = ((v8_bd98 + 0x4530000) | 0x6a200000 & 0x7fe10000 > 0xe6170000 ? 1 : 0);  /* 0x10024bdd0 */
    uint64_t v8_bdd8 = *(uint64_t *)((*(uint64_t *)(v11_bd60 + 0x410)) + ((v8_bd98 + 0x4530000) | 0x6a200000 & 0x7fe10000 > 0xe6170000 ? 1 : 0));  /* 0x10024bdd8 */
    goto *(v8_bdd8);  /* unresolved indirect jump */  /* 0x10024bde4 */
    _objc_release((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)));  /* 0x10024bdec */
    _objc_release(t_42a0);  /* 0x10024bdf4 */
    uint64_t v8_be38 = (0x8ac352c0 & ~ 0x5fdc4479 - 0x15fe26979) | 0xc3200000 & 0xc3fe0000 + 0xa9d40000 - (0x8ac352c0 & ~ 0x5fdc4479 - 0x15fe26979) | 0xc3200000 & 0xc3fe0000 & 0xa9d40000;  /* 0x10024be38 */
    _objc_release((sp + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000)));  /* 0x10024be50 */
    _objc_release(t_42a0);  /* 0x10024be58 */
    uint64_t v8_be60 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024be60 */
    *(uint64_t *)(v8_be60 + 0xc0) = (v8_be38 != 0x327f0000 ? 1 : 0);  /* 0x10024be64 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_be60 + 0xc4)) + (v8_be38 != 0x327f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024be74 */
    uint64_t v9_be80 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024be80 */
    *(uint64_t *)(v9_be80 + 0xa0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024be84 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_be80 + 0xa4)) + 0x8));  /* unresolved indirect jump */  /* 0x10024be94 */
L_10024be98:;
    _objc_release(t_8d5c);  /* 0x10024be9c */
    _objc_release(t_b49c);  /* 0x10024bea4 */
L_10024bea8:;
    _objc_release(0);  /* 0x10024beac */
L_10024beb0:;
    uint64_t v8_bf10 = (0x5db10000 & ~ (0xbfd99ef5 & ~ 0x33d196a4) + 0x1ab30000) | (0xbfd99ef5 & ~ 0x33d196a4) + 0x1ab30000 & 0xa24e0000 + 0x3f8d0000;  /* 0x10024bf10 */
    uint64_t v9_bf28 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024bf28 */
    *(uint64_t *)(v9_bf28 + 0x3244) = (v8_bf10 > 0xf09d0000 ? 1 : 0);  /* 0x10024bf2c */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_bf28 + 0x3248)) + (v8_bf10 > 0xf09d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024bf3c */
    *(uint64_t *)(0x8106a010 + 0x2bc) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10024bf4c */
    uint64_t v8_bf54 = *(uint64_t *)((*(uint64_t *)(0x8106a010 + 0x2c0)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10024bf54 */
    goto *(v8_bf54);  /* unresolved indirect jump */  /* 0x10024bf5c */
    uint64_t v8_bfa8 = (0x7cbf0000 & ~ (0xe9b86b3c / 0xeab266d8) - 0xc8030000 + 0x131180000) | (0xe9b86b3c / 0xeab266d8) - 0xc8030000 + 0x131180000 & 0x83400000;  /* 0x10024bfa8 */
    uint64_t v9_bfd8 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024bfd8 */
    *(uint64_t *)(v9_bfd8 + 0x2ac) = ((v8_bfa8 ^ 0xdf150000) + 0x87070000 > 0xd3050000 ? 1 : 0);  /* 0x10024bfdc */
    *(uint64_t *)(v9_bfd8 + 0x29c) = 0;  /* 0x10024bfe0 */
    goto *(*(uint64_t *)(*(uint64_t *)(v9_bfd8 + 0x2a0)));  /* unresolved indirect jump */  /* 0x10024bff0 */
    id r_bffc = objc_msgSend((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x70));  /* 0x10024bffc */
    /* 0x10024c050: umull x9, w8, w9 */
    uint64_t v8_c058 = (0x103e0000 & ~ 0x49611937) | 0x49410000 ^ (0x103e0000 & ~ 0x8ab05461) | 0x8a800000 + 0x5ed60000 - (0xf8c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)));  /* 0x10024c058 */
    uint64_t v9_c060 = (0xf8c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + v8_c058 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024c060 */
    uint64_t v8_c06c = 0xff2f0000 & ~ (0xf8c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + v8_c058;  /* 0x10024c06c */
    uint64_t v8_c080 = (v8_c06c | (v9_c060 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)))) ^ 0xf5490000;  /* 0x10024c080 */
    uint64_t v1_c098 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024c098 */
    *(uint64_t *)(v1_c098 + 0x28c) = (v8_c080 > 0x5b5f0000 ? 1 : 0);  /* 0x10024c09c */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_c098 + 0x290)) + (v8_c080 > 0x5b5f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024c0ac */
    *(uint64_t *)(v1_c098 + 0x27c) = 0;  /* 0x10024c0b8 */
    goto *(*(uint64_t *)(*(uint64_t *)(v1_c098 + 0x280)));  /* unresolved indirect jump */  /* 0x10024c0c8 */
    *(uint64_t *)(v1_c098 + 0x27c) = 0;  /* 0x10024c0d4 */
    goto *(*(uint64_t *)(*(uint64_t *)(v1_c098 + 0x280)));  /* unresolved indirect jump */  /* 0x10024c0e4 */
    *(uint64_t *)(v1_c098 + 0x25c) = 0x0;  /* 0x10024c140 */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_c098 + 0x260)) + 0x0));  /* unresolved indirect jump */  /* 0x10024c178 */
    *(uint64_t *)(v1_c098 + 0x24c) = ((0xbee30000 & ~ 0x2e62b60bc - 0x40080000) < 0x3f00000 ? 1 : 0);  /* 0x10024c1ac */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_c098 + 0x250)) + ((0xbee30000 & ~ 0x2e62b60bc - 0x40080000) < 0x3f00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024c1bc */
    /* 0x10024c1e8: umull x9, w9, w10 */
    uint64_t v9_c208 = ((0xe4b20000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x29ff0000 < 0x7ec80000 ? 1 : 0);  /* 0x10024c208 */
    *(uint64_t *)(v1_c098 + 0x22c) = v9_c208;  /* 0x10024c20c */
    *(uint64_t *)(v1_c098 + 0x21c) = 0;  /* 0x10024c210 */
    goto *(*(uint64_t *)(*(uint64_t *)(v1_c098 + 0x220)));  /* unresolved indirect jump */  /* 0x10024c220 */
    uint64_t v8_c22c = ((r_bffc ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) & r_bffc == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10024c22c */
    *(uint64_t *)(v1_c098 + 0x20c) = v8_c22c;  /* 0x10024c230 */
    uint64_t v12_c238 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024c238 */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_c098 + 0x210)) + v8_c22c));  /* unresolved indirect jump */  /* 0x10024c248 */
    uint64_t v8_c2a0 = (0x4bf782a2 / 0xa04489ed) & 0x91ca0000 | 0x1dd00000 madd (0x4bf782a2 / 0xa04489ed) & 0x91ca0000 & 0x1dd00000 + 0x73990000;  /* 0x10024c2a0 */
    *(uint64_t *)(v12_c238 + 0x1fc) = (v8_c2a0 < 0xe7f50000 ? 1 : 0);  /* 0x10024c2b4 */
    uint64_t v9_c2c0 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024c2c0 */
    *(uint64_t *)(v9_c2c0 + 0x1ec) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024c2c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_c2c0 + 0x1f0)) + 0x8));  /* unresolved indirect jump */  /* 0x10024c2d4 */
    id r_c2e0 = objc_msgSend(t_b678, *(uint64_t *)(frame + 0x70));  /* 0x10024c2e0 */
    /* 0x10024c32c: umull x10, w10, w11 */
    uint64_t v11_c330 = (0x77d31108d9da7d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024c330 */
    uint64_t v10_c340 = (0x77d31108d9da7d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) ubfx (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024c340 */
    uint64_t v10_c348 = (v10_c340 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) - (v11_c330 ^ 0x75180000);  /* 0x10024c348 */
    uint64_t v12_c374 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024c374 */
    uint64_t v15_c37c = *(uint64_t *)((*(uint64_t *)(v12_c374 + 0x1e0)) + ((v10_c348 & 0xd61f0000) + (v10_c348 | 0xd61f0000) > 0x63300000 ? 1 : 0));  /* 0x10024c37c */
    *(uint64_t *)(v12_c374 + 0x1dc) = ((v10_c348 & 0xd61f0000) + (v10_c348 | 0xd61f0000) > 0x63300000 ? 1 : 0);  /* 0x10024c380 */
    goto *(v15_c37c);  /* unresolved indirect jump */  /* 0x10024c3a8 */
    /* 0x10024c3bc: eon w10, w8, w9 */
    *(uint64_t *)(frame + 0x2f1c) = ((0xec40000 | ~ 0x3bebccc580e30000) >= 0xac600000 ? 1 : 0);  /* 0x10024c414 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5a0d0000 + 0x2d98)) + ((0xec40000 | ~ 0x3bebccc580e30000) >= 0xac600000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024c42c */
    *(uint64_t *)(frame + 0x2f0c) = 0;  /* 0x10024c430 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x5a0d0000 + 0x2d88)));  /* unresolved indirect jump */  /* 0x10024c440 */
    id r_c448 = [t_8d5c UTF8String:r_b3cc];  /* 0x10024c448 */
    *(uint64_t *)(frame + 0xe0) = r_c448;  /* 0x10024c44c */
    *(uint64_t *)(frame + 0x2efc) = 0;  /* 0x10024c460 */
    uint64_t v8_c470 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2d78));  /* 0x10024c470 */
    goto *(v8_c470);  /* unresolved indirect jump */  /* 0x10024c498 */
    uint64_t t_c4d8 = sub_100825990(t_b584, @selector(UTF8String), r_b3cc, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024c4d8 */
    *(uint64_t *)(frame + 0x2eec) = ((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0);  /* 0x10024c4dc */
    uint64_t v8_c4e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2d68)) + ((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0));  /* 0x10024c4e8 */
    goto *(v8_c4e8);  /* unresolved indirect jump */  /* 0x10024c4f0 */
    *(uint64_t *)(frame + 0x2ebc) = (t_c4d8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10024c4fc */
    uint64_t v8_c508 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2d38)) + (t_c4d8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10024c508 */
    goto *(v8_c508);  /* unresolved indirect jump */  /* 0x10024c510 */
    *(uint64_t *)(frame + 0x2eac) = 0x1;  /* 0x10024c59c */
    uint64_t v14_c5e4 = (0x26c70000 | ~ (0xe973e8bb / 0x30bc9fb1) + 0x10e00000 - (0x10e00000 & (0xe973e8bb / 0x30bc9fb1))) & (0xe973e8bb / 0x30bc9fb1) + 0x10e00000 - (0x10e00000 & (0xe973e8bb / 0x30bc9fb1)) | 0xd9380000;  /* 0x10024c5e4 */
    *(uint64_t *)(frame + 0x2e9c) = (v14_c5e4 == 0xca9d0000 ? 1 : 0);  /* 0x10024c5f0 */
    uint64_t v14_c5f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2d18)) + (v14_c5e4 == 0xca9d0000 ? 1 : 0));  /* 0x10024c5f8 */
    goto *(v14_c5f8);  /* unresolved indirect jump */  /* 0x10024c600 */
    uint64_t t_c608 = sub_100008000(r_c448, @selector(UTF8String), r_b3cc, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024c608 */
    *(uint64_t *)(frame + 0x2e8c) = 0;  /* 0x10024c618 */
    uint64_t v14_c660 = (0x936ab428 & ~ 0x535cd57c - 0x153a1157c) ^ 0xef190000 + (0x936ab428 & ~ 0x535cd57c - 0x153a1157c) & 0xef190000 + 0x9ab0000;  /* 0x10024c660 */
    *(uint64_t *)(frame + 0x2e7c) = ((v14_c660 | 0x4e140000) < 0xadc80000 ? 1 : 0);  /* 0x10024c670 */
    uint64_t v14_c678 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2cf8)) + ((v14_c660 | 0x4e140000) < 0xadc80000 ? 1 : 0));  /* 0x10024c678 */
    goto *(v14_c678);  /* unresolved indirect jump */  /* 0x10024c680 */
    uint64_t t_c684 = sub_1001badf4(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)), @selector(UTF8String), r_b3cc, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024c684 */
    uint64_t v9_c6e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2ce8)) + 0x1);  /* 0x10024c6e4 */
    *(uint64_t *)(frame + 0x2e6c) = 0x1;  /* 0x10024c6e8 */
    goto *(v9_c6e4);  /* unresolved indirect jump */  /* 0x10024c714 */
    uint64_t t_c738 = sub_100825990(t_b584, @selector(UTF8String), r_b3cc, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024c738 */
    *(uint64_t *)(frame + 0x2e5c) = ((0x5c7340de / 0x1bc6e8d5) | 0x48c20000 + 0xd420000 < 0x2b980000 ? 1 : 0);  /* 0x10024c73c */
    uint64_t v8_c744 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2cd8)) + ((0x5c7340de / 0x1bc6e8d5) | 0x48c20000 + 0xd420000 < 0x2b980000 ? 1 : 0));  /* 0x10024c744 */
    goto *(v8_c744);  /* unresolved indirect jump */  /* 0x10024c74c */
    uint64_t v13_c7a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2cb8)) + ((0x17f8ab24f & ~ 0x17f82b24f) * 0xe2100000 > 0x3fb80000 ? 1 : 0));  /* 0x10024c7a4 */
    *(uint64_t *)(frame + 0x2e3c) = ((0x17f8ab24f & ~ 0x17f82b24f) * 0xe2100000 > 0x3fb80000 ? 1 : 0);  /* 0x10024c7a8 */
    goto *(v13_c7a4);  /* unresolved indirect jump */  /* 0x10024c7d0 */
    *(uint64_t *)(frame + 0x2e2c) = 0x1;  /* 0x10024c7f0 */
    uint64_t v13_c7f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2ca8)) + 0x1);  /* 0x10024c7f8 */
    goto *(v13_c7f8);  /* unresolved indirect jump */  /* 0x10024c800 */
    *(uint64_t *)(frame + 0x2e0c) = 0x0;  /* 0x10024c854 */
    *(uint64_t *)(frame + 0x2dfc) = ((0x83ccaf4d / 0xcfcdf110) | 0x4ffe0000 + 0x7fba0000 > 0x3ba80000 ? 1 : 0);  /* 0x10024c894 */
    uint64_t v13_c89c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2c78)) + ((0x83ccaf4d / 0xcfcdf110) | 0x4ffe0000 + 0x7fba0000 > 0x3ba80000 ? 1 : 0));  /* 0x10024c89c */
    goto *(v13_c89c);  /* unresolved indirect jump */  /* 0x10024c8a4 */
    *(uint64_t *)(frame + 0x2dec) = (t_c738 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10024c8b0 */
    uint64_t v8_c8b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2c68)) + (t_c738 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10024c8b8 */
    goto *(v8_c8b8);  /* unresolved indirect jump */  /* 0x10024c8c0 */
    uint64_t v8_c924 = (0x3e3fe756 & ~ 0xda3da278 - 0x3e3fe756 + 0x1e20c452e) ^ 0x14020000 | ~ 0x3c330000 & (0x3e3fe756 & ~ 0xda3da278 - 0x3e3fe756 + 0x1e20c452e) ^ 0x81c40000 | 0x3c330000;  /* 0x10024c924 */
    *(uint64_t *)(frame + 0x2ddc) = (v8_c924 == 0xf3630000 ? 1 : 0);  /* 0x10024c938 */
    uint64_t v8_c944 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2c58)) + (v8_c924 == 0xf3630000 ? 1 : 0));  /* 0x10024c944 */
    goto *(v8_c944);  /* unresolved indirect jump */  /* 0x10024c94c */
    uint64_t t_c958 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), 0x165a00000, r_b3cc);  /* 0x10024c958 */
    _dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), 0x165a00000, r_b3cc);  /* 0x10024c964 */
    *(uint64_t *)(frame + 0x2dcc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024c96c */
    uint64_t v8_c974 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2c48)) + 0x8);  /* 0x10024c974 */
    goto *(v8_c974);  /* unresolved indirect jump */  /* 0x10024c97c */
    *(uint64_t *)(frame + 0x2dac) = ((0x210000 | (0x7dde0000 & ~ 0x5dab0400)) ^ 0x29ab0000 > 0x26250000 ? 1 : 0);  /* 0x10024ca04 */
    _dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), r_b3cc);  /* 0x10024ca10 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10024ca18 */
    *(uint64_t *)(frame + 0x2d9c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024ca1c */
    uint64_t v8_ca24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2c18)) + 0x8);  /* 0x10024ca24 */
    goto *(v8_ca24);  /* unresolved indirect jump */  /* 0x10024ca2c */
    *(uint64_t *)(frame + 0x2d7c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024ca38 */
    uint64_t v8_ca44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2bf8)) + 0x8);  /* 0x10024ca44 */
    goto *(v8_ca44);  /* unresolved indirect jump */  /* 0x10024ca4c */
    *(uint64_t *)(frame + 0x29fc) = 0;  /* 0x10024ca60 */
    uint64_t v8_ca6c = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2878));  /* 0x10024ca6c */
    goto *(v8_ca6c);  /* unresolved indirect jump */  /* 0x10024ca74 */
    /* 0x10024ca80: svc #0x80 */
    /* 0x10024ca88: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) goto L_10024caa4;  /* 0x10024ca90 */
L_10024ca94:;
    /* 0x10024caa0: svc #0x80 */
L_10024caa4:;
    uint64_t v8_cadc = (0xaa260000 & ~ 0xa6e20000 - 0xaa260000 + 0xcc40000) | 0xdd400000 & ~ (0xaa260000 & ~ 0xa6e20000 - 0xaa260000 + 0xcc40000) ^ 0xdd400000;  /* 0x10024cadc */
    /* 0x10024caf8: svc #0x80 */
    /* 0x10024cb00: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) goto L_10024cb1c;  /* 0x10024cb08 */
L_10024cb0c:;
    /* 0x10024cb18: svc #0x80 */
L_10024cb1c:;
    *(uint64_t *)(frame + 0x29ec) = (v8_cadc < 0xeeb80000 ? 1 : 0);  /* 0x10024cb1c */
    uint64_t v8_cb24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2868)) + (v8_cadc < 0xeeb80000 ? 1 : 0));  /* 0x10024cb24 */
    goto *(v8_cb24);  /* unresolved indirect jump */  /* 0x10024cb2c */
    uint64_t v9_cb68 = (0xd6720000 | ~ 0xc2b189e66700000 + 0xc2b189e66700000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024cb68 */
    uint64_t v9_cb88 = (v9_cb68 & 0x32620000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) - (v9_cb68 ^ 0x4d9d0000);  /* 0x10024cb88 */
    *(uint64_t *)(frame + 0x29cc) = (v9_cb88 > 0x47090000 ? 1 : 0);  /* 0x10024cb9c */
    uint64_t v9_cba8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x2848)) + (v9_cb88 > 0x47090000 ? 1 : 0));  /* 0x10024cba8 */
    goto *(v9_cba8);  /* unresolved indirect jump */  /* 0x10024cbb4 */
    /* 0x10024cbe8: umull x10, w10, w11 */
    uint64_t v11_cc04 = (0x5b233c74 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) | 0xf5320000 & 0x2b9d0000;  /* 0x10024cc04 */
    uint64_t v13_cc1c = (0x5b233c74 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) | 0xf5320000 & 0xd4620000;  /* 0x10024cc1c */
    uint64_t v10_cc20 = (0x5b233c74 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) | 0xf5320000 | 0xd4620000;  /* 0x10024cc20 */
    *(uint64_t *)(frame + 0x2644) = ((v10_cc20 madd v13_cc1c) > 0x483f0000 ? 1 : 0);  /* 0x10024cc38 */
    uint64_t v1_cca0 = (0x69e4a83e | ~ 0xe214976f) & ~ (0x69e4a83e & ~ 0xe214976f) + 0x1bb50000 | 0xb8e80000 * (0x69e4a83e | ~ 0xe214976f) & ~ (0x69e4a83e & ~ 0xe214976f) + 0x1bb50000 & 0xb8e80000;  /* 0x10024cca0 */
    uint64_t v17_ccac = (0x69e4a83e | ~ 0xe214976f) & ~ (0x69e4a83e & ~ 0xe214976f) + 0x1bb50000 | 0x47170000 madd (0x69e4a83e | ~ 0xe214976f) & ~ (0x69e4a83e & ~ 0xe214976f) + 0x1bb50000 & 0x47170000;  /* 0x10024ccac */
    *(uint64_t *)(frame + 0x2634) = ((0x3d840000 & ~ v17_ccac) | (v17_ccac & 0xc27b0000) ^ 0x388c0000 | (v17_ccac & 0x5080000) > 0x87920000 ? 1 : 0);  /* 0x10024ccd0 */
    uint64_t v1_ccd8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + 0x24b0)) + ((0x3d840000 & ~ v17_ccac) | (v17_ccac & 0xc27b0000) ^ 0x388c0000 | (v17_ccac & 0x5080000) > 0x87920000 ? 1 : 0));  /* 0x10024ccd8 */
    goto *(v1_ccd8);  /* unresolved indirect jump */  /* 0x10024cce0 */
    uint64_t v12_cd34 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024cd34 */
    *(uint64_t *)(v12_cd34 + 0x387c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024cd38 */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_cd34 + 0x3880)) + 0x8));  /* unresolved indirect jump */  /* 0x10024cd48 */
    *(uint64_t *)(0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x10024cd5c */
    *(uint64_t *)(0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x10024cdb0 */
    *(uint64_t *)(v12_cd34 + 0x386c) = 0x1;  /* 0x10024cdb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_cd34 + 0x3870)) + 0x1));  /* unresolved indirect jump */  /* 0x10024cdc4 */
    uint64_t v8_cdf4 = (0x7a4c0000 & ~ (0x59330000 & ~ 0xffffffff9028955c - 0x59330000 + 0xffffffffc91b955c)) | ~ (0x7a4c0000 | ~ (0x59330000 & ~ 0xffffffff9028955c - 0x59330000 + 0xffffffffc91b955c));  /* 0x10024cdf4 */
    *(uint64_t *)(v12_cd34 + 0x383c) = ((v8_cdf4 + (v8_cdf4 ^ 0xb0b30000)) - (0xb0b30000 & ~ v8_cdf4) < 0xd77e0000 ? 1 : 0);  /* 0x10024ce24 */
    uint64_t v8_ce2c = *(uint64_t *)((*(uint64_t *)(v12_cd34 + 0x3840)) + ((v8_cdf4 + (v8_cdf4 ^ 0xb0b30000)) - (0xb0b30000 & ~ v8_cdf4) < 0xd77e0000 ? 1 : 0));  /* 0x10024ce2c */
    goto *(v8_ce2c);  /* unresolved indirect jump */  /* 0x10024ce38 */
    *(uint64_t *)(v12_cd34 + 0x382c) = ((0x66bd0000 & ~ 0x14f908a868138f91) | 0x8020000 ^ 0xf5900000 + 0x2fb90000 < 0x7b60000 ? 1 : 0);  /* 0x10024ce9c */
    uint64_t v9_cea4 = *(uint64_t *)((*(uint64_t *)(v12_cd34 + 0x3830)) + ((0x66bd0000 & ~ 0x14f908a868138f91) | 0x8020000 ^ 0xf5900000 + 0x2fb90000 < 0x7b60000 ? 1 : 0));  /* 0x10024cea4 */
    goto *(v9_cea4);  /* unresolved indirect jump */  /* 0x10024ceac */
    *(uint64_t *)(v12_cd34 + 0x380c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024ceb4 */
    uint64_t v9_cf08 = (0x80000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) - 0xbb567de88080000 + 0x73640000;  /* 0x10024cf08 */
    *(uint64_t *)(v12_cd34 + 0x37fc) = (v9_cf08 > 0x745a0000 ? 1 : 0);  /* 0x10024cf1c */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_cd34 + 0x3800)) + (v9_cf08 > 0x745a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024cf2c */
    /* indirect call through *(uint64_t *)(0) */  /* 0x10024cf30 */
    uint64_t v11_cf88 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024cf88 */
    *(uint64_t *)(v11_cf88 + 0x37ec) = ((0xe3d5028a & ~ 0xcb56c500) | (0xcb56c500 & ~ 0xe3d5028a) + 0x4bda0000 ^ 0xebc60000 * 0xfe770000 > 0xba9b0000 ? 1 : 0);  /* 0x10024cf8c */
    uint64_t v8_cfd0 = (0xd24037c2 / 0x99612d36) + (0xd24037c2 / 0x99612d36) ^ 0xd2620000 - (0xd24037c2 / 0x99612d36) & 0x2d9d0000 ^ 0xc4c80000 & (0xd24037c2 / 0x99612d36) + (0xd24037c2 / 0x99612d36) ^ 0xd2620000 - (0xd24037c2 / 0x99612d36) & 0x2d9d0000;  /* 0x10024cfd0 */
    uint64_t v8_cff0 = (v8_cfd0 & 0x3adc0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) - (v8_cfd0 ^ 0x45230000);  /* 0x10024cff0 */
    *(uint64_t *)(v11_cf88 + 0x37dc) = (v8_cff0 == 0xcc340000 ? 1 : 0);  /* 0x10024d004 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_cf88 + 0x37e0)) + (v8_cff0 == 0xcc340000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024d014 */
    _getpid();  /* 0x10024d018 */
    uint64_t v10_d024 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024d024 */
    *(uint64_t *)(v10_d024 + 0x37cc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000);  /* 0x10024d028 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_d024 + 0x37d0)) + 0x8));  /* unresolved indirect jump */  /* 0x10024d038 */
    *(uint64_t *)(v10_d024 + 0x37bc) = 0x0;  /* 0x10024d084 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_d024 + 0x37c0)) + 0x0));  /* unresolved indirect jump */  /* 0x10024d094 */
    *(uint64_t *)(v10_d024 + 0x379c) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10024d0a0 */
    uint64_t v8_d0a8 = *(uint64_t *)((*(uint64_t *)(v10_d024 + 0x37a0)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10024d0a8 */
    goto *(v8_d0a8);  /* unresolved indirect jump */  /* 0x10024d0b0 */
    uint64_t v9_d0ec = (0xeb233d6b / 0xdfc4fc5f) + 0x8eb20000 & 0x1cd00000 | 0xc95c0000 * (0xeb233d6b / 0xdfc4fc5f) + 0x8eb20000 & 0x1cd00000 & 0xc95c0000;  /* 0x10024d0ec */
    uint64_t v8_d0f8 = (0xeb233d6b / 0xdfc4fc5f) + 0x8eb20000 & 0x1cd00000 | 0x36a30000 madd (0xeb233d6b / 0xdfc4fc5f) + 0x8eb20000 & 0x1cd00000 & 0x36a30000;  /* 0x10024d0f8 */
    uint64_t v9_d110 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024d110 */
    *(uint64_t *)(v9_d110 + 0x378c) = (v8_d0f8 > 0x2f710000 ? 1 : 0);  /* 0x10024d114 */
    *(uint64_t *)(v9_d110 + 0x377c) = 0;  /* 0x10024d118 */
    goto *(*(uint64_t *)(*(uint64_t *)(v9_d110 + 0x3780)));  /* unresolved indirect jump */  /* 0x10024d128 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), v17_ccac & 0xc27b0000);  /* 0x10024d130 */
    uint64_t v8_d178 = (0x4800000 & ~ (0x7c700000 & ~ 0xc3bb50bb) | 0x838b0000 ^ (0x7c700000 & ~ 0xc695e957) | 0x82850000) | (0x7c700000 & ~ 0xc3bb50bb) | 0x838b0000 ^ (0x7c700000 & ~ 0xc695e957) | 0x82850000 & 0x70640000;  /* 0x10024d178 */
    uint64_t v10_d19c = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000));  /* 0x10024d19c */
    *(uint64_t *)(v10_d19c + 0x375c) = ((v8_d178 | 0xfb540000) & ~ (v8_d178 ^ 0xfb540000) > 0x85fb0000 ? 1 : 0);  /* 0x10024d1a0 */
    uint64_t v8_d1a8 = *(uint64_t *)((*(uint64_t *)(v10_d19c + 0x3760)) + ((v8_d178 | 0xfb540000) & ~ (v8_d178 ^ 0xfb540000) > 0x85fb0000 ? 1 : 0));  /* 0x10024d1a8 */
    goto *(v8_d1a8);  /* unresolved indirect jump */  /* 0x10024d1b4 */
    *(uint64_t *)(0) = *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0));  /* 0x10024d1bc */
    *(uint64_t *)(0) = *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0));  /* 0x10024d1c4 */
    *(uint64_t *)(v10_d19c + 0x374c) = 0;  /* 0x10024d1c8 */
    goto *(*(uint64_t *)(*(uint64_t *)(v10_d19c + 0x3750)));  /* unresolved indirect jump */  /* 0x10024d1d8 */
    _nanosleep(0, 0, v17_ccac & 0xc27b0000);  /* 0x10024d1e0 */
    uint64_t v11_d274 = (sp + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024d274 */
    *(uint64_t *)(v11_d274 + 0x371c) = ((0x1fe80000 & ~ 0xf87fd4f546675bc) | 0x40060000 ^ 0x90a40000 | 0x4440000 + 0x69ce0000 > 0xe1240000 ? 1 : 0);  /* 0x10024d278 */
    uint64_t v8_d280 = *(uint64_t *)((*(uint64_t *)(v11_d274 + 0x3720)) + ((0x1fe80000 & ~ 0xf87fd4f546675bc) | 0x40060000 ^ 0x90a40000 | 0x4440000 + 0x69ce0000 > 0xe1240000 ? 1 : 0));  /* 0x10024d280 */
    goto *(v8_d280);  /* unresolved indirect jump */  /* 0x10024d288 */
    *(uint64_t *)(v11_d274 + 0x370c) = *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0));  /* 0x10024d290 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_d274 + 0x3710)) + 0x8));  /* unresolved indirect jump */  /* 0x10024d2a0 */
    *(uint64_t *)(v11_d274 + 0x36ec) = (0 == (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0))) ? 1 : 0);  /* 0x10024d2ac */
    uint64_t v8_d2b4 = *(uint64_t *)((*(uint64_t *)(v11_d274 + 0x36f0)) + (0 == (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0))) ? 1 : 0));  /* 0x10024d2b4 */
    goto *(v8_d2b4);  /* unresolved indirect jump */  /* 0x10024d2bc */
    uint64_t v8_d314 = (0xb829a474 / 0xe269c8d3) & 0x77f90000 - (0x88060000 & ~ (0xb829a474 / 0xe269c8d3)) + 0x3e080000 + (0xb829a474 / 0xe269c8d3) & 0x77f90000 - (0x88060000 & ~ (0xb829a474 / 0xe269c8d3)) + 0x3e080000 ^ 0x36f0000;  /* 0x10024d314 */
    uint64_t v8_d328 = ((v8_d314 - (0xb829a474 / 0xe269c8d3) & 0x77f90000 - (0x88060000 & ~ (0xb829a474 / 0xe269c8d3)) + 0x3e080000 & 0xfc900000) < 0xd9700000 ? 1 : 0);  /* 0x10024d328 */
    *(uint64_t *)(v11_d274 + 0x36dc) = v8_d328;  /* 0x10024d32c */
    *(uint64_t *)(v11_d274 + 0x36cc) = *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0));  /* 0x10024d334 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_d274 + 0x36d0)) + 0x8));  /* unresolved indirect jump */  /* 0x10024d344 */
    ___error(0, 0, v17_ccac & 0xc27b0000);  /* 0x10024d348 */
    uint64_t v12_d350 = (sp + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024d350 */
    *(uint64_t *)(v12_d350 + 0x36bc) = 0;  /* 0x10024d354 */
    goto *(*(uint64_t *)(*(uint64_t *)(v12_d350 + 0x36c0)));  /* unresolved indirect jump */  /* 0x10024d364 */
    uint64_t v8_d3b4 = (0x79e40000 & ~ (0x2b5363d2 & ~ 0x9995d33)) | (0x2b5363d2 & ~ 0x9995d33) & 0x861b0000 ^ 0x983c0000 | (0x2b5363d2 & ~ 0x9995d33) & 0xe1d80000;  /* 0x10024d3b4 */
    uint64_t v8_d3e0 = (v8_d3b4 & 0x12040000) << (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0))) - (v8_d3b4 & 0xd2150000) ^ 0xc4330000;  /* 0x10024d3e0 */
    *(uint64_t *)(v12_d350 + 0x36ac) = (v8_d3e0 > 0x97e90000 ? 1 : 0);  /* 0x10024d3f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_d350 + 0x36b0)) + (v8_d3e0 > 0x97e90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024d408 */
    *(uint64_t *)(v12_d350 + 0x368c) = *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0));  /* 0x10024d410 */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_d350 + 0x3690)) + 0x8));  /* unresolved indirect jump */  /* 0x10024d420 */
    /* 0x10024d448: umull x9, w9, w10 */
    uint64_t v10_d464 = 0x2000000 & ~ (0x67ede7ef >> (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + 0xfdbf0000;  /* 0x10024d464 */
    uint64_t v9_d470 = (0x67ede7ef >> (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + 0xfdbf0000 & 0x61100000;  /* 0x10024d470 */
    *(uint64_t *)(v12_d350 + 0x367c) = ((v10_d464 | v9_d470) ^ 0x97080000 < 0x20150000 ? 1 : 0);  /* 0x10024d494 */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_d350 + 0x3680)) + ((v10_d464 | v9_d470) ^ 0x97080000 < 0x20150000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024d4a4 */
    *(uint64_t *)(v12_d350 + 0x365c) = 0x1;  /* 0x10024d4cc */
    *(uint64_t *)(v12_d350 + 0x364c) = 0;  /* 0x10024d4d0 */
    goto *(*(uint64_t *)(*(uint64_t *)(v12_d350 + 0x3650)));  /* unresolved indirect jump */  /* 0x10024d4e0 */
    *(uint64_t *)(v12_d350 + 0x363c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0))) ? 1 : 0);  /* 0x10024d4ec */
    uint64_t v8_d4f4 = *(uint64_t *)((*(uint64_t *)(v12_d350 + 0x3640)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0))) ? 1 : 0));  /* 0x10024d4f4 */
    goto *(v8_d4f4);  /* unresolved indirect jump */  /* 0x10024d500 */
    uint64_t v8_d564 = (0x24d5ca2f / 0xac2d1804) ^ 0x410000 & 0x16e50000 | (0x24d5ca2f / 0xac2d1804) ^ 0x7eb40000 & 0xe91a0000 ^ 0x7770000 | (0x24d5ca2f / 0xac2d1804) ^ 0x7eb40000 & 0x11920000;  /* 0x10024d564 */
    uint64_t v12_d57c = (sp + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024d57c */
    *(uint64_t *)(v12_d57c + 0x361c) = (v8_d564 != 0x27e60000 ? 1 : 0);  /* 0x10024d580 */
    *(uint64_t *)(v12_d57c + 0x360c) = *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0));  /* 0x10024d588 */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_d57c + 0x3610)) + 0x8));  /* unresolved indirect jump */  /* 0x10024d598 */
    uint64_t v9_d5f8 = (0xe4b091cf / 0x83a0960c) + 0x43520000 ^ 0x80a0000 & 0x890e0000 | (0xe4b091cf / 0x83a0960c) + 0x43520000 ^ 0xf3440000 & 0x76f10000;  /* 0x10024d5f8 */
    uint64_t v16_d630 = (sp + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024d630 */
    *(uint64_t *)(v16_d630 + 0x33e4) = ((v9_d5f8 ^ 0x5afb0000) | (0xe4b091cf / 0x83a0960c) + 0x43520000 ^ 0xf3440000 & 0xd3f50000 > 0x34150000 ? 1 : 0);  /* 0x10024d634 */
    /* 0x10024d66c: umull x14, w14, w11 */
    uint64_t v14_d670 = (0xe53cedb7 / 0x57161d2b) & 0xc8760000 + (0xe53cedb7 / 0x57161d2b) | 0xc8760000 >> (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024d670 */
    *(uint64_t *)(v16_d630 + 0x33d4) = ((v14_d670 | 0xf9a10000) < 0x1a390000 ? 1 : 0);  /* 0x10024d680 */
    goto *(*(uint64_t *)((*(uint64_t *)(v16_d630 + 0x33d8)) + ((v14_d670 | 0xf9a10000) < 0x1a390000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024d690 */
    uint64_t v8_d6f8 = ((0x2800000 << (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) - 0x98f00c606850000 != 0xc7a40000 ? 1 : 0);  /* 0x10024d6f8 */
    uint64_t v1_d700 = (sp + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024d700 */
    *(uint64_t *)(v1_d700 + 0x3424) = v8_d6f8;  /* 0x10024d704 */
    uint64_t v16_d764 = (0x7f30000 & ~ (0x83620000 & ~ 0x5811b014 - 0x58110000) + 0xcb2a0000) | (0x83620000 & ~ 0x5811b014 - 0x58110000) + 0xcb2a0000 & 0xf80c0000;  /* 0x10024d764 */
    *(uint64_t *)(v1_d700 + 0x3414) = (v16_d764 > 0xcf950000 ? 1 : 0);  /* 0x10024d770 */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_d700 + 0x3418)) + (v16_d764 > 0xcf950000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024d780 */
    uint64_t v20_d788 = (sp + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024d788 */
    *(uint64_t *)(v20_d788 + 0x2e84) = 0;  /* 0x10024d78c */
    goto *(*(uint64_t *)(*(uint64_t *)(v20_d788 + 0x2e88)));  /* unresolved indirect jump */  /* 0x10024d79c */
    _objc_release(0x7a4c0000);  /* 0x10024d7a4 */
    _objc_release(0x7a4c0000);  /* 0x10024d7ac */
    *(uint64_t *)(v20_d788 + 0x2e74) = *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0));  /* 0x10024d7b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_d788 + 0x2e78)) + 0x8));  /* unresolved indirect jump */  /* 0x10024d7c4 */
    /* 0x10024d7f8: umull x9, w9, w10 */
    uint64_t v9_d818 = ((0x18001e631 >> (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + 0xc6bf0000 > 0xc1010000 ? 1 : 0);  /* 0x10024d818 */
    *(uint64_t *)(v20_d788 + 0x2e54) = v9_d818;  /* 0x10024d81c */
    *(uint64_t *)(v20_d788 + 0x2e44) = *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0));  /* 0x10024d820 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_d788 + 0x2e48)) + 0x8));  /* unresolved indirect jump */  /* 0x10024d830 */
    uint64_t t_d83c = sub_100af9a94(0x838f0000, *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)), v17_ccac & 0xc27b0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1020b00) + 0x1018eb000) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024d83c */
    goto L_10024d86c;  /* 0x10024d844 */
L_10024d848:;
    uint64_t v20_d854 = (sp + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024d854 */
    *(uint64_t *)(v20_d854 + 0x2bc4) = *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0));  /* 0x10024d858 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_d854 + 0x2bc8)) + 0x8));  /* unresolved indirect jump */  /* 0x10024d868 */
L_10024d86c:;
    *(uint64_t *)(frame + 0xe8) = *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0));  /* 0x10024d86c */
    /* 0x10024d8a0: svc #0x80 */
    /* 0x10024d8a8: svc #0x80 */
    if ((*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0))) <= (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) goto L_10024d8c4;  /* 0x10024d8b0 */
L_10024d8b4:;
    /* 0x10024d8c0: svc #0x80 */
L_10024d8c4:;
    *(uint64_t *)((v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x100837000;  /* 0x10024d8d4 */
    *(uint64_t *)(frame + 0xf8) = 0x7fff0000;  /* 0x10024d8e4 */
    goto L_100249e0c;  /* 0x10024d904 */
L_10024d908:;
    *(uint64_t *)(0x7f30000 + 0x2a74) = ((0x153701d9 & ~ 0x1dea48eb) + 0xfa590000 ^ 0xf4d90000 + 0x8cd50000 < 0xe640000 ? 1 : 0);  /* 0x10024d958 */
    uint64_t v9_d960 = *(uint64_t *)((*(uint64_t *)(0x7f30000 + 0x2a78)) + ((0x153701d9 & ~ 0x1dea48eb) + 0xfa590000 ^ 0xf4d90000 + 0x8cd50000 < 0xe640000 ? 1 : 0));  /* 0x10024d960 */
    goto *(v9_d960);  /* unresolved indirect jump */  /* 0x10024d968 */
    uint64_t v9_d9c0 = (0x4310000 << (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) - 0x7fe5653cd43731b0 | 0x46ca0000;  /* 0x10024d9c0 */
    *(uint64_t *)(0x7f30000 + 0x2a54) = ((v9_d9c0 * 0x2be80000) < 0xa7a50000 ? 1 : 0);  /* 0x10024d9e0 */
    *(uint64_t *)(0x7f30000 + 0x2a44) = 0x1;  /* 0x10024da1c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7f30000 + 0x2a48)) + 0x1));  /* unresolved indirect jump */  /* 0x10024da2c */
    /* indirect call through *(uint64_t *)(0x845ce880) */  /* 0x10024da30 */
    _getpid();  /* 0x10024da34 */
    uint64_t v10_da3c = (sp + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024da3c */
    *(uint64_t *)(v10_da3c + 0x2a24) = 0;  /* 0x10024da40 */
    /* 0x10024da6c: umull x8, w8, w9 */
    uint64_t v8_da84 = ((0x17ee739bd >> (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) | 0x60a0000 < 0xa6430000 ? 1 : 0);  /* 0x10024da84 */
    *(uint64_t *)(v10_da3c + 0x2a14) = v8_da84;  /* 0x10024da88 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_da3c + 0x2a18)) + v8_da84));  /* unresolved indirect jump */  /* 0x10024da98 */
    *(uint64_t *)(v10_da3c + 0x2a04) = (0 > (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0))) ? 1 : 0);  /* 0x10024daa4 */
    uint64_t v8_daac = *(uint64_t *)((*(uint64_t *)(v10_da3c + 0x2a08)) + (0 > (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0))) ? 1 : 0));  /* 0x10024daac */
    goto *(v8_daac);  /* unresolved indirect jump */  /* 0x10024dab4 */
    uint64_t v10_db14 = (sp + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024db14 */
    *(uint64_t *)(v10_db14 + 0x29f4) = 0x1;  /* 0x10024db18 */
    /* 0x10024db44: umull x8, w8, w9 */
    uint64_t v8_db58 = ((0x516ae4315cc0000 >> (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) < 0x90860000 ? 1 : 0);  /* 0x10024db58 */
    *(uint64_t *)(v10_db14 + 0x29e4) = v8_db58;  /* 0x10024db5c */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_db14 + 0x29e8)) + v8_db58));  /* unresolved indirect jump */  /* 0x10024db6c */
    _kill(0, *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)), *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024db74 */
    uint64_t v13_db7c = (sp + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)))) + (*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024db7c */
    *(uint64_t *)(v13_db7c + 0x29d4) = 0;  /* 0x10024db80 */
    *(uint64_t *)(v13_db7c + 0x29c4) = ((0x2d610000 & ~ 0xdaee2ce4 - 0xd28e0000) == 0x28a70000 ? 1 : 0);  /* 0x10024dbdc */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_db7c + 0x29c8)) + ((0x2d610000 & ~ 0xdaee2ce4 - 0xd28e0000) == 0x28a70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024dbec */
    *(uint64_t *)(v13_db7c + 0x29a4) = ((0xa49e0000 & ~ 0xa48e0000) > 0x75880000 ? 1 : 0);  /* 0x10024dc40 */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_db7c + 0x29a8)) + ((0xa49e0000 & ~ 0xa48e0000) > 0x75880000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024dc5c */
    *(uint64_t *)(0x7fff0000) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10024dc64 */
    *(uint64_t *)(0x7fff0000) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10024dc6c */
    *(uint64_t *)(v13_db7c + 0x2994) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10024dc74 */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_db7c + 0x2998)) + 0x8));  /* unresolved indirect jump */  /* 0x10024dc84 */
    uint64_t v9_dccc = (0x9d407c96 / 0xb9e31426) ^ 0xc42a0000 + 0x8d2b0000 & 0xa3ea0000 * (0x5c150000 & ~ (0x9d407c96 / 0xb9e31426) ^ 0xc42a0000 + 0x8d2b0000);  /* 0x10024dccc */
    uint64_t v8_dcd8 = (0x9d407c96 / 0xb9e31426) ^ 0xc42a0000 + 0x8d2b0000 | 0x5c150000 madd (0x9d407c96 / 0xb9e31426) ^ 0xc42a0000 + 0x8d2b0000 & 0x5c150000;  /* 0x10024dcd8 */
    *(uint64_t *)(v13_db7c + 0x2974) = (v8_dcd8 > 0x90e70000 ? 1 : 0);  /* 0x10024dcec */
    *(uint64_t *)(v13_db7c + 0x2964) = ((0x27980000 | ~ 0x1f48eefbd + 0x28e3aefbd) > 0x97560000 ? 1 : 0);  /* 0x10024dd3c */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_db7c + 0x2968)) + ((0x27980000 | ~ 0x1f48eefbd + 0x28e3aefbd) > 0x97560000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024dd4c */
    *(uint64_t *)(v13_db7c + 0x2944) = 0;  /* 0x10024dd50 */
    *(uint64_t *)(v13_db7c + 0x2934) = 0;  /* 0x10024dd54 */
    goto *(*(uint64_t *)(*(uint64_t *)(v13_db7c + 0x2938)));  /* unresolved indirect jump */  /* 0x10024dd64 */
    _nanosleep(0x7fff0000, 0x7fff0000, *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024dd70 */
    uint64_t v13_dde4 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024dde4 */
    *(uint64_t *)(v13_dde4 + 0x2914) = 0x1;  /* 0x10024dde8 */
    *(uint64_t *)(v13_dde4 + 0x2904) = 0x1;  /* 0x10024de34 */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_dde4 + 0x2908)) + 0x1));  /* unresolved indirect jump */  /* 0x10024de44 */
    uint64_t v8_de4c = (0 == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x10024de4c */
    *(uint64_t *)(v13_dde4 + 0x28f4) = v8_de4c;  /* 0x10024de50 */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_dde4 + 0x28f8)) + v8_de4c));  /* unresolved indirect jump */  /* 0x10024de60 */
    ___error(0, 0x7fff0000, *(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)));  /* 0x10024de64 */
    uint64_t v13_debc = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024debc */
    *(uint64_t *)(v13_debc + 0x28e4) = ((0x6c15e145 & ~ 0xdbdc3a95) + 0x1a050000 | 0x30000000 & 0x72740000 > 0x700d0000 ? 1 : 0);  /* 0x10024dec0 */
    uint64_t v8_dec8 = *(uint64_t *)((*(uint64_t *)(v13_debc + 0x28e8)) + ((0x6c15e145 & ~ 0xdbdc3a95) + 0x1a050000 | 0x30000000 & 0x72740000 > 0x700d0000 ? 1 : 0));  /* 0x10024dec8 */
    goto *(v8_dec8);  /* unresolved indirect jump */  /* 0x10024ded0 */
    *(uint64_t *)(v13_debc + 0x28d4) = 0;  /* 0x10024ded8 */
    goto *(*(uint64_t *)(*(uint64_t *)(v13_debc + 0x28d8)));  /* unresolved indirect jump */  /* 0x10024dee8 */
    *(uint64_t *)(v13_debc + 0x28b4) = 0x0;  /* 0x10024df20 */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_debc + 0x28b8)) + 0x0));  /* unresolved indirect jump */  /* 0x10024df30 */
    *(uint64_t *)(v13_debc + 0x28a4) = 0;  /* 0x10024df34 */
    goto *(*(uint64_t *)(*(uint64_t *)(v13_debc + 0x28a8)));  /* unresolved indirect jump */  /* 0x10024df44 */
    /* 0x10024df64: umull x10, w9, w10 */
    uint64_t v10_df68 = 0x16960000 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024df68 */
    uint64_t v9_df98 = ((v10_df68 + (v10_df68 - 0xc709950b) + 0xf9f50000) - (0xf9f50000 & (v10_df68 + (v10_df68 - 0xc709950b))) ^ 0x9cf40000 < 0x30a10000 ? 1 : 0);  /* 0x10024df98 */
    *(uint64_t *)(v13_debc + 0x2884) = v9_df98;  /* 0x10024df9c */
    *(uint64_t *)(v13_debc + 0x2874) = 0x0;  /* 0x10024dfec */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_debc + 0x2878)) + 0x0));  /* unresolved indirect jump */  /* 0x10024dffc */
    uint64_t v8_e004 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x10024e004 */
    *(uint64_t *)(v13_debc + 0x2864) = v8_e004;  /* 0x10024e008 */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_debc + 0x2868)) + v8_e004));  /* unresolved indirect jump */  /* 0x10024e018 */
    *(uint64_t *)(v13_debc + 0x2a84) = 0x1;  /* 0x10024e064 */
    goto *(*(uint64_t *)((*(uint64_t *)(v13_debc + 0x2a88)) + 0x1));  /* unresolved indirect jump */  /* 0x10024e078 */
    goto L_10024d908;  /* 0x10024e080 */
L_10024e084:;
    uint64_t v20_e08c = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024e08c */
    *(uint64_t *)(v20_e08c + 0x27cc) = 0;  /* 0x10024e090 */
    *(uint64_t *)(v20_e08c + 0x27bc) = 0;  /* 0x10024e094 */
    goto *(*(uint64_t *)(*(uint64_t *)(v20_e08c + 0x27c0)));  /* unresolved indirect jump */  /* 0x10024e0a4 */
L_10024e0a8:;
    *(uint64_t *)(v20_e08c + 0x275c) = 0;  /* 0x10024e0a8 */
    goto *(*(uint64_t *)(*(uint64_t *)(v20_e08c + 0x2760)));  /* unresolved indirect jump */  /* 0x10024e0c0 */
    uint64_t v8_e0cc = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024e0cc */
    *(uint64_t *)(v8_e0cc + 0x275c) = 0;  /* 0x10024e0d0 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_e0cc + 0x2760)));  /* unresolved indirect jump */  /* 0x10024e0e8 */
    _objc_release(v20_e08c);  /* 0x10024e0f0 */
    _objc_release(v20_e08c);  /* 0x10024e0f8 */
    uint64_t v8_e100 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024e100 */
    *(uint64_t *)(v8_e100 + 0x274c) = 0;  /* 0x10024e104 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_e100 + 0x2750)));  /* unresolved indirect jump */  /* 0x10024e114 */
    uint64_t v2_e120 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024e120 */
    *(uint64_t *)(v2_e120 + 0x4cc) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10024e124 */
    goto *(*(uint64_t *)((*(uint64_t *)(v2_e120 + 0x4d0)) + 0x8));  /* unresolved indirect jump */  /* 0x10024e134 */
    *(uint64_t *)(v2_e120 + 0x4bc) = 0x1;  /* 0x10024e174 */
    goto *(*(uint64_t *)((*(uint64_t *)(v2_e120 + 0x4c0)) + 0x1));  /* unresolved indirect jump */  /* 0x10024e184 */
    *(uint64_t *)(v2_e120 + 0x49c) = 0x1;  /* 0x10024e1d8 */
    *(uint64_t *)(v2_e120 + 0x48c) = 0x1;  /* 0x10024e20c */
    goto *(*(uint64_t *)((*(uint64_t *)(v2_e120 + 0x490)) + 0x1));  /* unresolved indirect jump */  /* 0x10024e21c */
    *(uint64_t *)(0x94230000 + 0xcd4) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10024e22c */
    uint64_t v14_e27c = ((0x3ab21089 / 0x91f19dbc) | 0xd7fd0000 | 0xcb360000 madd (0x3ab21089 / 0x91f19dbc) | 0xd7fd0000 & 0xcb360000 > 0xd9c00000 ? 1 : 0);  /* 0x10024e27c */
    *(uint64_t *)(0x94230000 + 0xcc4) = v14_e27c;  /* 0x10024e280 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xcc8)) + v14_e27c));  /* unresolved indirect jump */  /* 0x10024e290 */
    uint64_t v8_e298 = (0 < (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x10024e298 */
    *(uint64_t *)(0x94230000 + 0xcb4) = v8_e298;  /* 0x10024e29c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xcb8)) + v8_e298));  /* unresolved indirect jump */  /* 0x10024e2ac */
    *(uint64_t *)(0x94230000 + 0xca4) = 0x0;  /* 0x10024e2e0 */
    *(uint64_t *)(0x94230000 + 0xc94) = 0;  /* 0x10024e2e4 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x94230000 + 0xc98)));  /* unresolved indirect jump */  /* 0x10024e2f4 */
    id r_e300 = objc_msgSend(*(uint64_t *)(frame + 0x58), *(uint64_t *)(frame + 0x70));  /* 0x10024e300 */
    *(uint64_t *)(0x94230000 + 0xc84) = 0;  /* 0x10024e30c */
    goto *(*(uint64_t *)(*(uint64_t *)(0x94230000 + 0xc88)));  /* unresolved indirect jump */  /* 0x10024e334 */
    *(uint64_t *)(0x94230000 + 0xc74) = 0x0;  /* 0x10024e364 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xc78)) + 0x0));  /* unresolved indirect jump */  /* 0x10024e374 */
    uint64_t v8_e39c = (0x13690000 | ~ 0xd313985c + 0xd313985c) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024e39c */
    *(uint64_t *)(0x94230000 + 0xc54) = ((v8_e39c + 0x7b10000) - (v8_e39c & 0x7b10000) & 0xba970000 < 0x61fd0000 ? 1 : 0);  /* 0x10024e3d0 */
    *(uint64_t *)(0x94230000 + 0xc44) = 0;  /* 0x10024e3d4 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x94230000 + 0xc48)));  /* unresolved indirect jump */  /* 0x10024e3e4 */
    *(uint64_t *)(0x94230000 + 0xc34) = (r_e300 > 0x200000 ? 1 : 0);  /* 0x10024e3f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xc38)) + (r_e300 > 0x200000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024e408 */
    *(uint64_t *)(0x94230000 + 0xc24) = ((0xcc907219 & ~ 0xbbcc0000) * 0x59670000 > 0xff8a0000 ? 1 : 0);  /* 0x10024e450 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xc28)) + ((0xcc907219 & ~ 0xbbcc0000) * 0x59670000 > 0xff8a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024e464 */
    _objc_retainAutorelease(*(uint64_t *)(frame + 0x58), *(uint64_t *)(frame + 0x70), v2_e120);  /* 0x10024e468 */
    /* 0x10024e488: umull x8, w8, w9 */
    uint64_t v8_e48c = 0xffbbb4ef >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024e48c */
    _objc_retainAutorelease(0, *(uint64_t *)(frame + 0x70), v2_e120);  /* 0x10024e4b4 */
    *(uint64_t *)(0x94230000 + 0xc14) = ((v8_e48c madd 0xc20d0000) < 0xddc00000 ? 1 : 0);  /* 0x10024e4b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xc18)) + ((v8_e48c madd 0xc20d0000) < 0xddc00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024e4c8 */
    *(uint64_t *)(0x94230000 + 0xbf4) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10024e4dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xbf8)) + 0x8));  /* unresolved indirect jump */  /* 0x10024e514 */
    uint64_t v14_e540 = (0x1ba62c94 | ~ 0xdce8f82d) + 0x772e0000 | 0xb53e0000 + (0xf3670000 & ~ (0x1ba62c94 | ~ 0xdce8f82d) + 0x772e0000 | 0xb53e0000 ^ 0xf3670000 - 0xf3670000);  /* 0x10024e540 */
    *(uint64_t *)(0x94230000 + 0xbe4) = (v14_e540 > 0x107b0000 ? 1 : 0);  /* 0x10024e54c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xbe8)) + (v14_e540 > 0x107b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024e55c */
    /* 0x10024e588: umull x8, w8, w9 */
    uint64_t v8_e58c = 0xc88ab0ce1f9a0000 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024e58c */
    *(uint64_t *)(0x94230000 + 0xbc4) = ((v8_e58c | 0x5880000) > 0xb0380000 ? 1 : 0);  /* 0x10024e5ac */
    *(uint64_t *)(0x94230000 + 0xbb4) = 0;  /* 0x10024e5b0 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x94230000 + 0xbb8)));  /* unresolved indirect jump */  /* 0x10024e5c0 */
    *(uint64_t *)(frame + 0x28) = @selector(bytes);  /* 0x10024e5c8 */
    id r_e5cc = [0 bytes:v2_e120];  /* 0x10024e5cc */
    uint64_t v9_e5d8 = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) + 0x1019c7000;  /* 0x10024e5d8 */
    *(uint64_t *)(0x94230000 + 0xb94) = 0;  /* 0x10024e5e8 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x94230000 + 0xb98)));  /* unresolved indirect jump */  /* 0x10024e5f8 */
    *(uint64_t *)(0x94230000 + 0xb84) = ((0x5000000 | (0xc8e00000 & ~ 0x28eb2b979f8a1cc7)) ^ 0xede00000 * 0x48960000 == 0xfc240000 ? 1 : 0);  /* 0x10024e66c */
    uint64_t v9_e674 = *(uint64_t *)((*(uint64_t *)(0x94230000 + 0xb88)) + ((0x5000000 | (0xc8e00000 & ~ 0x28eb2b979f8a1cc7)) ^ 0xede00000 * 0x48960000 == 0xfc240000 ? 1 : 0));  /* 0x10024e674 */
    goto *(v9_e674);  /* unresolved indirect jump */  /* 0x10024e67c */
    uint64_t v8_e684 = (((*(uint64_t *)(r_e5cc)) != (*(uint64_t *)(v9_e5d8)) ? 1 : 0) == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x10024e684 */
    *(uint64_t *)(0x94230000 + 0xb64) = v8_e684;  /* 0x10024e688 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xb68)) + v8_e684));  /* unresolved indirect jump */  /* 0x10024e698 */
    uint64_t v10_e6e0 = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) - 0xbe5d0000;  /* 0x10024e6e0 */
    uint64_t v8_e6f4 = (v10_e6e0 & (0x2fcdb5d9 & ~ 0x52d8aeb2) & 0x9cb20000 ^ 0xf4890000) | (0x2fcdb5d9 & ~ 0x52d8aeb2) & 0x9cb20000 ^ 0x1440000 & 0x1c40000;  /* 0x10024e6f4 */
    *(uint64_t *)(0x94230000 + 0x22c) = (v8_e6f4 != 0x43960000 ? 1 : 0);  /* 0x10024e708 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x230)) + (v8_e6f4 != 0x43960000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024e724 */
    *(uint64_t *)(0x94230000 + 0x21c) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10024e728 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x220)) + 0x8));  /* unresolved indirect jump */  /* 0x10024e738 */
    *(uint64_t *)(0x94230000 + 0x1fc) = ((0x5c7d0000 & ~ 0x37014d4a - 0x23000000) + 0xf26d0000 < 0xa50a0000 ? 1 : 0);  /* 0x10024e79c */
    *(uint64_t *)(0x94230000 + 0x1ec) = 0x1;  /* 0x10024e7bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x1f0)) + 0x1));  /* unresolved indirect jump */  /* 0x10024e7cc */
    id r_e7e0 = objc_msgSend(0, ((v8_e48c madd 0xc20d0000) < 0xddc00000 ? 1 : 0));  /* 0x10024e7e0 */
    uint64_t t_e7e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e7e0);  /* 0x10024e7e8 */
    *(uint64_t *)(frame + 0x30) = t_e7e8;  /* 0x10024e7ec */
    uint64_t t_e7f4 = sub_100860828(0xf9f50000, ((v8_e48c madd 0xc20d0000) < 0xddc00000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024e7f4 */
    uint64_t t_e7fc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e7f4);  /* 0x10024e7fc */
    *(uint64_t *)(0x94230000 + 0x1bc) = 0x1;  /* 0x10024e864 */
    uint64_t v16_e8bc = (0xd80c0000 & ~ 0x29586d1d) | 0x21500000 ^ (0xd80c0000 & ~ 0xfdc7e29c) | 0x25c30000 + 0xab880000 ^ 0xd4040000 | 0x2aeb0000;  /* 0x10024e8bc */
    *(uint64_t *)(0x94230000 + 0x1ac) = (v16_e8bc > 0xf15b0000 ? 1 : 0);  /* 0x10024e8c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x1b0)) + (v16_e8bc > 0xf15b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024e8d8 */
    uint64_t t_e8e8 = sub_10026225c(t_e7e8, t_e7fc, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024e8e8 */
    *(uint64_t *)(frame + 0x10) = t_e8e8;  /* 0x10024e8ec */
    *(uint64_t *)(0x94230000 + 0x19c) = 0x0;  /* 0x10024e95c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x1a0)) + 0x0));  /* unresolved indirect jump */  /* 0x10024e96c */
    *(uint64_t *)(0x94230000 + 0xcc) = 0x0;  /* 0x10024e9e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xd0)) + 0x0));  /* unresolved indirect jump */  /* 0x10024e9f4 */
    *(uint64_t *)(0x94230000 + 0x12c) = 0;  /* 0x10024ea04 */
    *(uint64_t *)(0x94230000 + 0x11c) = 0x1;  /* 0x10024ea48 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x120)) + 0x1));  /* unresolved indirect jump */  /* 0x10024ea58 */
    goto L_100255248;  /* 0x10024ea60 */
L_10024ea64:;
    uint64_t v9_ea6c = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) + 0x1018dd000;  /* 0x10024ea6c */
    uint64_t t_ea78 = sub_1001b04a0(v9_ea6c + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024ea78 */
    uint64_t t_ea80 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ea78);  /* 0x10024ea80 */
    *(uint64_t *)(frame + 0xf8) = t_ea80;  /* 0x10024ea84 */
    *(uint64_t *)(frame + 0x2f7c) = ((0xf8f60000 | ~ 0x1715fd14b) & 0x1775fd14b + 0x739d0000 < 0xa7240000 ? 1 : 0);  /* 0x10024eae0 */
    *(uint64_t *)(frame + 0x2f6c) = ((0x28430000 & ~ 0x7b7ebfe1) | 0x533c0000 != 0x9ffd0000 ? 1 : 0);  /* 0x10024eb34 */
    uint64_t v15_eb38 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2de8);  /* 0x10024eb38 */
    goto *(*(uint64_t *)(v15_eb38 + ((0x28430000 & ~ 0x7b7ebfe1) | 0x533c0000 != 0x9ffd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024eb44 */
    *(uint64_t *)(frame + 0x2f4c) = ((0x20020000 & ~ 0xffffffff1429ee40) | 0x0 ^ 0x21140000 | 0x42610000 < 0x3c930000 ? 1 : 0);  /* 0x10024eba0 */
    uint64_t v9_eba4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2dc8);  /* 0x10024eba4 */
    goto *(*(uint64_t *)(v9_eba4 + ((0x20020000 & ~ 0xffffffff1429ee40) | 0x0 ^ 0x21140000 | 0x42610000 < 0x3c930000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024ebb4 */
    _objc_retainAutorelease(t_ea80, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024ebb8 */
    _objc_retainAutorelease(0, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024ebbc */
    *(uint64_t *)(frame + 0x2f3c) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10024ebc4 */
    uint64_t v8_ebc8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2db8);  /* 0x10024ebc8 */
    goto *(*(uint64_t *)(v8_ebc8 + 0x8));  /* unresolved indirect jump */  /* 0x10024ebd4 */
    id r_ebe8 = objc_msgSend(t_4234, *(uint64_t *)(frame + 0x20));  /* 0x10024ebe8 */
    uint64_t t_ebf0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ebe8);  /* 0x10024ebf0 */
    *(uint64_t *)(frame + 0x78) = t_ebf0;  /* 0x10024ebf4 */
    uint64_t v8_ec4c = 0x22150000 << (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024ec4c */
    *(uint64_t *)(frame + 0x3b1c) = ((v8_ec4c - 0x94f2127d6a350000) & 0x699e0000 > 0x31490000 ? 1 : 0);  /* 0x10024ec70 */
    uint64_t v9_ec78 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3998);  /* 0x10024ec78 */
    goto *(*(uint64_t *)(v9_ec78 + ((v8_ec4c - 0x94f2127d6a350000) & 0x699e0000 > 0x31490000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024ec90 */
    *(uint64_t *)(frame + 0x392c) = 0;  /* 0x10024eca0 */
    /* 0x10024ece4: umull x15, w15, w12 */
    uint64_t v15_ece8 = (0x1f070000 & ~ (0xef6bd3cf / 0x78800cd0)) | (0xef6bd3cf / 0x78800cd0) & 0xe0f80000 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024ece8 */
    *(uint64_t *)(frame + 0x391c) = ((v15_ece8 + 0x85e20000) > 0xac5d0000 ? 1 : 0);  /* 0x10024ecf8 */
    uint64_t v16_ed00 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3798);  /* 0x10024ed00 */
    goto *(*(uint64_t *)(v16_ed00 + ((v15_ece8 + 0x85e20000) > 0xac5d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024ed0c */
    goto L_100255590;  /* 0x10024ed10 */
L_10024ed14:;
    *(uint64_t *)(0x94230000 + 0x10c4) = 0;  /* 0x10024ed14 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x94230000 + 0x10c8)));  /* unresolved indirect jump */  /* 0x10024ed24 */
    *(uint64_t *)(0x94230000 + 0x1094) = ((0x83e20000 & ~ (0x30a0a388 | ~ 0x706c3677)) + 0xa7b00000 < 0x281a0000 ? 1 : 0);  /* 0x10024ed84 */
    uint64_t v8_ed8c = *(uint64_t *)((*(uint64_t *)(0x94230000 + 0x1098)) + ((0x83e20000 & ~ (0x30a0a388 | ~ 0x706c3677)) + 0xa7b00000 < 0x281a0000 ? 1 : 0));  /* 0x10024ed8c */
    goto *(v8_ed8c);  /* unresolved indirect jump */  /* 0x10024ed94 */
    _objc_retain(*(uint64_t *)(0x10207b000 + 0x130));  /* 0x10024eda0 */
    _objc_sync_enter(0, *(uint64_t *)(frame + 0x20), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024eda4 */
    uint64_t v8_edd0 = (0x42867618 / 0xf6981d7f) + 0xf4bd0000 - (0xf4bd0000 & (0x42867618 / 0xf6981d7f)) + 0x35ae0000 - (0x42867618 / 0xf6981d7f) + 0xf4bd0000 - (0xf4bd0000 & (0x42867618 / 0xf6981d7f)) & 0x35ae0000;  /* 0x10024edd0 */
    _objc_retain(sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)));  /* 0x10024edfc */
    _objc_sync_enter(0, *(uint64_t *)(frame + 0x20), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024ee00 */
    *(uint64_t *)(0x94230000 + 0x1084) = ((v8_edd0 | 0x2d50000) & ~ (v8_edd0 ^ 0x2d50000) > 0x339f0000 ? 1 : 0);  /* 0x10024ee0c */
    uint64_t v9_ee14 = *(uint64_t *)((*(uint64_t *)(0x94230000 + 0x1088)) + ((v8_edd0 | 0x2d50000) & ~ (v8_edd0 ^ 0x2d50000) > 0x339f0000 ? 1 : 0));  /* 0x10024ee14 */
    goto *(v9_ee14);  /* unresolved indirect jump */  /* 0x10024ee24 */
    uint64_t v8_ee30 = (0 == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x10024ee30 */
    *(uint64_t *)(0x94230000 + 0x1074) = v8_ee30;  /* 0x10024ee34 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x1078)) + v8_ee30));  /* unresolved indirect jump */  /* 0x10024ee44 */
    /* 0x10024ee84: umull x10, w10, w11 */
    uint64_t v10_ee88 = 0x6400502 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024ee88 */
    *(uint64_t *)(0x94230000 + 0xff4) = ((v10_ee88 | 0xc0630000) < 0xf2330000 ? 1 : 0);  /* 0x10024eea8 */
    *(uint64_t *)(0x94230000 + 0xfe4) = 0x1;  /* 0x10024ef04 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xfe8)) + 0x1));  /* unresolved indirect jump */  /* 0x10024ef14 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3e3c) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10024ef1c */
    uint64_t v8_ef20 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3e40);  /* 0x10024ef20 */
    goto *(*(uint64_t *)(v8_ef20 + 0x8));  /* unresolved indirect jump */  /* 0x10024ef2c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3e2c) = 0;  /* 0x10024ef30 */
    uint64_t v8_ef34 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3e30);  /* 0x10024ef34 */
    goto *(*(uint64_t *)(v8_ef34));  /* unresolved indirect jump */  /* 0x10024ef40 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3e0c) = 0x1;  /* 0x10024efb4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3dfc) = 0;  /* 0x10024efb8 */
    uint64_t v8_efbc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3e00);  /* 0x10024efbc */
    goto *(*(uint64_t *)(v8_efbc));  /* unresolved indirect jump */  /* 0x10024efc8 */
    uint64_t v8_efd0 = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) + 0x1018dd000;  /* 0x10024efd0 */
    uint64_t t_efe0 = sub_1001b04a0(v8_efd0 + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024efe0 */
    uint64_t t_efe8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_efe0);  /* 0x10024efe8 */
    *(uint64_t *)(frame + 0xf8) = t_efe8;  /* 0x10024efec */
    uint64_t t_eff0 = (uint64_t)_objc_retainAutorelease(t_efe8, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024eff0 */
    id r_effc = objc_msgSend(t_efe8, *(uint64_t *)(0x2d50000 + 0x178));  /* 0x10024effc */
    uint64_t t_f004 = sub_100825990(r_effc, *(uint64_t *)(0x2d50000 + 0x178), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024f004 */
    uint64_t v9_f050 = 0x300000 << (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024f050 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3dbc) = ((v9_f050 - 0xf4b40000) ^ 0x1cab0000 > 0x34080000 ? 1 : 0);  /* 0x10024f074 */
    uint64_t v10_f078 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3dc0);  /* 0x10024f078 */
    uint64_t v12_f094 = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) + 0x4e0e0000;  /* 0x10024f094 */
    goto *(*(uint64_t *)(v10_f078 + ((v9_f050 - 0xf4b40000) ^ 0x1cab0000 > 0x34080000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024f0b4 */
    uint64_t v16_f0e0 = (0xd9b50000 & ~ (v12_f094 + 0x628bd241) - (0x628bd241 & v12_f094)) | (v12_f094 + 0x628bd241) - (0x628bd241 & v12_f094) & 0x264a0000;  /* 0x10024f0e0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3dac) = (v16_f0e0 < 0xdcf40000 ? 1 : 0);  /* 0x10024f0ec */
    uint64_t v17_f0f0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3db0);  /* 0x10024f0f0 */
    goto *(*(uint64_t *)(v17_f0f0 + (v16_f0e0 < 0xdcf40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024f0fc */
    uint64_t v8_f128 = (0x80dfcfbf & ~ 0x1545fb35) | ~ (0x80dfcfbf | ~ 0x1545fb35) + (0x5cb50000 | ~ (0x80dfcfbf & ~ 0x1545fb35) | ~ (0x80dfcfbf | ~ 0x1545fb35));  /* 0x10024f128 */
    uint64_t v10_f138 = (v8_f128 + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) & 0x61be0000;  /* 0x10024f138 */
    uint64_t v8_f13c = (v8_f128 + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) | 0x61be0000;  /* 0x10024f13c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3d8c) = ((v10_f138 + v8_f13c) != 0xa3820000 ? 1 : 0);  /* 0x10024f154 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3d7c) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10024f15c */
    uint64_t v9_f160 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3d80);  /* 0x10024f160 */
    goto *(*(uint64_t *)(v9_f160 + 0x8));  /* unresolved indirect jump */  /* 0x10024f16c */
    uint64_t v0_f1e8 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024f1e8 */
    *(uint64_t *)(v0_f1e8 + 0x33a4) = 0x1;  /* 0x10024f1ec */
    uint64_t v15_f218 = (0xc574765a & ~ 0x1fff15bd) << (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024f218 */
    uint64_t v16_f244 = 0xe8e70000 & ~ (v15_f218 - 0xda8b63e7) ^ 0x8c4f0000 | 0xa4020000 madd (v15_f218 - 0xda8b63e7) ^ 0x8c4f0000 & 0xa4020000 ^ 0xe8e70000;  /* 0x10024f244 */
    uint64_t v15_f24c = (v15_f218 - 0xda8b63e7) ^ 0x8c4f0000 | 0xa4020000 madd (v15_f218 - 0xda8b63e7) ^ 0x8c4f0000 & 0xa4020000 + (v16_f244 - 0xe8e70000);  /* 0x10024f24c */
    *(uint64_t *)(v0_f1e8 + 0x3394) = (v15_f24c == 0x90a20000 ? 1 : 0);  /* 0x10024f258 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_f1e8 + 0x3398)) + (v15_f24c == 0x90a20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024f268 */
    /* 0x10024f29c: umull x9, w9, w10 */
    uint64_t v9_f2a0 = (0x1133bfc2 / 0xf2e4e844) ^ 0x8240000 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024f2a0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x63c) = ((v9_f2a0 | 0xc9550000) < 0xe8f50000 ? 1 : 0);  /* 0x10024f2c4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x62c) = 0x1;  /* 0x10024f30c */
    uint64_t v15_f310 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x630);  /* 0x10024f310 */
    goto *(*(uint64_t *)(v15_f310 + 0x1));  /* unresolved indirect jump */  /* 0x10024f31c */
    uint64_t v9_f328 = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) + 0x1018dd000;  /* 0x10024f328 */
    uint64_t t_f334 = sub_1001b04a0(v9_f328 + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024f334 */
    uint64_t t_f33c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f334);  /* 0x10024f33c */
    uint64_t v0_f3b4 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024f3b4 */
    *(uint64_t *)(v0_f3b4 + 0x60c) = 0x1;  /* 0x10024f3b8 */
    *(uint64_t *)(v0_f3b4 + 0x5fc) = 0x0;  /* 0x10024f41c */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_f3b4 + 0x600)) + 0x0));  /* unresolved indirect jump */  /* 0x10024f42c */
    id r_f438 = objc_msgSend(0, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024f438 */
    uint64_t t_f440 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f438);  /* 0x10024f440 */
    uint64_t v0_f4a4 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024f4a4 */
    *(uint64_t *)(v0_f4a4 + 0x5ec) = 0x0;  /* 0x10024f4a8 */
    *(uint64_t *)(v0_f4a4 + 0x5dc) = 0;  /* 0x10024f4ac */
    goto *(*(uint64_t *)(*(uint64_t *)(v0_f4a4 + 0x5e0)));  /* unresolved indirect jump */  /* 0x10024f4bc */
    *(uint64_t *)(v0_f4a4 + 0x5bc) = 0;  /* 0x10024f4cc */
    /* 0x10024f50c: umull x14, w14, w11 */
    uint64_t v14_f510 = 0x2452489dac7036d3 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024f510 */
    *(uint64_t *)(v0_f4a4 + 0x5ac) = ((v14_f510 | 0xd4b60000) madd (v14_f510 & 0xd4b60000) < 0x77310000 ? 1 : 0);  /* 0x10024f528 */
    uint64_t v14_f530 = *(uint64_t *)((*(uint64_t *)(v0_f4a4 + 0x5b0)) + ((v14_f510 | 0xd4b60000) madd (v14_f510 & 0xd4b60000) < 0x77310000 ? 1 : 0));  /* 0x10024f530 */
    goto *(v14_f530);  /* unresolved indirect jump */  /* 0x10024f538 */
    uint64_t t_f540 = sub_100861ddc(t_f440, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), t_f33c, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024f540 */
    uint64_t t_f548 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f540);  /* 0x10024f548 */
    uint64_t v8_f554 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024f554 */
    *(uint64_t *)(v8_f554 + 0x59c) = 0;  /* 0x10024f558 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_f554 + 0x5a0)));  /* unresolved indirect jump */  /* 0x10024f568 */
    *(uint64_t *)(frame + 0x3e9c) = 0;  /* 0x10024f570 */
    uint64_t v8_f578 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3d18);  /* 0x10024f578 */
    goto *(*(uint64_t *)(v8_f578));  /* unresolved indirect jump */  /* 0x10024f584 */
    *(uint64_t *)(frame + 0x3edc) = 0;  /* 0x10024f594 */
    /* 0x10024f5c8: umull x13, w13, w10 */
    uint64_t v13_f5cc = (0x7c1efd95 / 0x62ae8ab9) >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024f5cc */
    *(uint64_t *)(frame + 0x3ecc) = ((v13_f5cc | 0x7fee0000) < 0xf8520000 ? 1 : 0);  /* 0x10024f5dc */
    uint64_t v14_f5e4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3d48);  /* 0x10024f5e4 */
    goto *(*(uint64_t *)(v14_f5e4 + ((v13_f5cc | 0x7fee0000) < 0xf8520000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024f5f0 */
    uint64_t v10_f620 = (0x46cfb563 | ~ 0xe1584591) | ~ (0xe1584591 | ~ 0x46cfb563) | (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024f620 */
    uint64_t v9_f628 = (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) & ~ (0x46cfb563 | ~ 0xe1584591) | ~ (0xe1584591 | ~ 0x46cfb563);  /* 0x10024f628 */
    *(uint64_t *)(frame + 0x3f1c) = ((v9_f628 | (v10_f620 & 0x80320000)) ^ 0x33a0000 | 0x78c50000 < 0xa1620000 ? 1 : 0);  /* 0x10024f664 */
    uint64_t v14_f6b0 = ((0x11380000 | ~ 0xffffffffd00c7423) & ~ (0x11380000 & ~ 0xffffffffd00c7423) * 0x8f780000 ^ 0x87080000 < 0x2e9e0000 ? 1 : 0);  /* 0x10024f6b0 */
    *(uint64_t *)(frame + 0x3f0c) = v14_f6b0;  /* 0x10024f6b4 */
    uint64_t v15_f6bc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3d88);  /* 0x10024f6bc */
    goto *(*(uint64_t *)(v15_f6bc + v14_f6b0));  /* unresolved indirect jump */  /* 0x10024f6c8 */
    uint64_t v8_f6d0 = (t_f548 == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x10024f6d0 */
    *(uint64_t *)(0x94230000 + 0xa64) = v8_f6d0;  /* 0x10024f6d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xa68)) + v8_f6d0));  /* unresolved indirect jump */  /* 0x10024f6e4 */
    uint64_t v8_f714 = 0x2080000 << (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024f714 */
    *(uint64_t *)(0x94230000 + 0xa54) = ((0x4fa50000 | ~ (v8_f714 - 0x275c5b1d)) >= 0x606d0000 ? 1 : 0);  /* 0x10024f738 */
    *(uint64_t *)(0x94230000 + 0xa44) = 0x1;  /* 0x10024f778 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xa48)) + 0x1));  /* unresolved indirect jump */  /* 0x10024f788 */
    uint64_t t_f790 = sub_100008000(0xf4bd0000, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), t_f33c, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024f790 */
    uint64_t v8_f80c = (0x5af10000 & ~ 0x1a17ca18c9ff5830) | 0x810e0000 ^ 0x1f870000 | 0x41760000 & 0x56870000 - (0xa9780000 & ~ (0x5af10000 & ~ 0x1a17ca18c9ff5830) | 0x810e0000 ^ 0x1f870000 | 0x41760000);  /* 0x10024f80c */
    *(uint64_t *)(0x94230000 + 0xa34) = (v8_f80c == 0x346a0000 ? 1 : 0);  /* 0x10024f820 */
    *(uint64_t *)(0x94230000 + 0xa24) = 0;  /* 0x10024f824 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x94230000 + 0xa28)));  /* unresolved indirect jump */  /* 0x10024f834 */
    uint64_t t_f838 = sub_1001badf4(t_f790, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), t_f33c, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024f838 */
    *(uint64_t *)(0x94230000 + 0xa14) = 0x1;  /* 0x10024f8a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0xa18)) + 0x1));  /* unresolved indirect jump */  /* 0x10024f8b4 */
    uint64_t t_f8bc = sub_100825990(0xf4bd0000, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), t_f33c, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024f8bc */
    *(uint64_t *)(0x94230000 + 0xa04) = 0;  /* 0x10024f8c0 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x94230000 + 0xa08)));  /* unresolved indirect jump */  /* 0x10024f8d0 */
    uint64_t v8_f92c = (0x1000000 & ~ 0xf7f76b9d) | 0x62210000 | 0x9cde0000 + (0x1000000 & ~ 0xf7f76b9d) | 0x62210000 | 0x9cde0000 ^ 0xa87a0000 - (0x1000000 & ~ 0xf7f76b9d) | 0x62210000 | 0x9cde0000 & 0x57850000;  /* 0x10024f92c */
    *(uint64_t *)(0x94230000 + 0x9e4) = (v8_f92c == 0xa17e0000 ? 1 : 0);  /* 0x10024f940 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x9e8)) + (v8_f92c == 0xa17e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024f954 */
    *(uint64_t *)(0x94230000 + 0x9d4) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10024f958 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x9d8)) + 0x8));  /* unresolved indirect jump */  /* 0x10024f968 */
    *(uint64_t *)(0x94230000 + 0x9b4) = ((0x2ade0000 | ~ 0x87e3161c8b6cde88) > 0x73760000 ? 1 : 0);  /* 0x10024f9b4 */
    *(uint64_t *)(0x94230000 + 0x9a4) = 0x1;  /* 0x10024fa14 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x9a8)) + 0x1));  /* unresolved indirect jump */  /* 0x10024fa24 */
    uint64_t v8_fa2c = (t_f8bc == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x10024fa2c */
    *(uint64_t *)(0x94230000 + 0x994) = v8_fa2c;  /* 0x10024fa30 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x998)) + v8_fa2c));  /* unresolved indirect jump */  /* 0x10024fa40 */
    uint64_t t_fa54 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), 0x165a00000, t_f33c);  /* 0x10024fa54 */
    uint64_t t_fa64 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), t_f33c);  /* 0x10024fa64 */
    uint64_t t_fa6c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fa64);  /* 0x10024fa6c */
    uint64_t v2_fa78 = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) + 0x101931000;  /* 0x10024fa78 */
    uint64_t t_fa84 = (uint64_t)_dispatch_after(t_fa54, t_fa6c, v2_fa78);  /* 0x10024fa84 */
    _objc_release(t_fa6c);  /* 0x10024fa8c */
    uint64_t t_fa98 = sub_100af9a94(0xf4bd0000, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), v2_fa78, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024fa98 */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x10024fa9c */
    uint64_t v8_fb38 = (0x93bc0000 & ~ 0x2698a0ff3334ba0e) | 0x20000000 ^ 0x974a0000 | 0x340000 + 0xc3a30000 ^ 0x91a00000 + (0x93bc0000 & ~ 0x2698a0ff3334ba0e) | 0x20000000 ^ 0x974a0000 | 0x340000 + 0xc3a30000 & 0x91a00000;  /* 0x10024fb38 */
    *(uint64_t *)(0x94230000 + 0x964) = (v8_fb38 > 0x1bb50000 ? 1 : 0);  /* 0x10024fb4c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x968)) + (v8_fb38 > 0x1bb50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024fb5c */
    /* 0x10024fb68: svc #0x80 */
    /* 0x10024fb70: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) goto L_10024fb8c;  /* 0x10024fb78 */
L_10024fb7c:;
    /* 0x10024fb88: svc #0x80 */
L_10024fb8c:;
    uint64_t v16_fb90 = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) + 0x100837000;  /* 0x10024fb90 */
    *(uint64_t *)(t_f440) = v16_fb90;  /* 0x10024fb98 */
    *(uint64_t *)(0x94230000 + 0x954) = 0;  /* 0x10024fb9c */
    goto *(*(uint64_t *)(*(uint64_t *)(0x94230000 + 0x958)));  /* unresolved indirect jump */  /* 0x10024fbac */
    /* 0x10024fbb8: svc #0x80 */
    /* 0x10024fbc0: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) goto L_10024fbdc;  /* 0x10024fbc8 */
L_10024fbcc:;
    /* 0x10024fbd8: svc #0x80 */
L_10024fbdc:;
    uint64_t v16_fbe0 = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) + 0x100837000;  /* 0x10024fbe0 */
    *(uint64_t *)(t_f440) = v16_fbe0;  /* 0x10024fbe8 */
    /* 0x10024fbf4: svc #0x80 */
    /* 0x10024fbfc: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) goto L_10024fc18;  /* 0x10024fc04 */
L_10024fc08:;
    /* 0x10024fc14: svc #0x80 */
L_10024fc18:;
    uint64_t v16_fc1c = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) + 0x100837000;  /* 0x10024fc1c */
    *(uint64_t *)(t_f440) = v16_fc1c;  /* 0x10024fc24 */
    *(uint64_t *)(0x94230000 + 0x954) = 0;  /* 0x10024fc28 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x94230000 + 0x958)));  /* unresolved indirect jump */  /* 0x10024fc38 */
    *(uint64_t *)(0x94230000 + 0x674) = 0x1;  /* 0x10024fc88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x94230000 + 0x678)) + 0x1));  /* unresolved indirect jump */  /* 0x10024fc98 */
    /* 0x10024fccc: umull x10, w9, w10 */
    uint64_t v10_fcd0 = 0xdc20000 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024fcd0 */
    /* 0x10024fce4: bfxil w10, w9, #0x1f, #1 */
    *(uint64_t *)(0x1019d1000 + 0x70) = 0x1;  /* 0x10024fcf8 */
    uint64_t v17_fd60 = (0xadb30000 & ~ (0x1a4e0000 & ~ 0x1a871fb14 - 0xa0310000)) | (0x1a4e0000 & ~ 0x1a871fb14 - 0xa0310000) & 0x524c0000 ^ 0xcebf0000;  /* 0x10024fd60 */
    uint64_t v0_fd70 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024fd70 */
    *(uint64_t *)(v0_fd70 + 0x60) = (v17_fd60 < 0xbe220000 ? 1 : 0);  /* 0x10024fd74 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_fd70 + 0x64)) + (v17_fd60 < 0xbe220000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10024fd84 */
    uint64_t v8_fd90 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024fd90 */
    *(uint64_t *)(v8_fd90 + 0x50) = 0x2ebe0000;  /* 0x10024fd94 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_fd90 + 0x54)) + 0x2ebe0000));  /* unresolved indirect jump */  /* 0x10024fda4 */
    uint64_t t_fdac = sub_1008625a8(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10024fdac */
    uint64_t t_fdb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fdac);  /* 0x10024fdb4 */
    *(uint64_t *)(frame + 0xc0) = t_fdb4;  /* 0x10024fdb8 */
    uint64_t v9_fddc = (0x9d6dae75 | ~ 0xa8b6153f + 0xa8b6153f) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024fddc */
    uint64_t v9_fde0 = v9_fddc >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024fde0 */
    /* 0x10024fdec: umull x9, w9, w10 */
    uint64_t v10_fdf0 = v9_fde0 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024fdf0 */
    uint64_t v9_fe00 = v9_fde0 ubfx (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024fe00 */
    uint64_t v12_fe08 = v10_fdf0 & (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10024fe08 */
    *(uint64_t *)(frame + 0x3c8c) = ((v10_fdf0 | 0xf4f90000) madd v12_fe08 + 0xa0bf0000 < 0xa58f0000 ? 1 : 0);  /* 0x10024fe30 */
    *(uint64_t *)(frame + 0x3c7c) = 0x1;  /* 0x10024fe7c */
    uint64_t v15_fe84 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3af8);  /* 0x10024fe84 */
    goto *(*(uint64_t *)(v15_fe84 + 0x1));  /* unresolved indirect jump */  /* 0x10024fe90 */
    *(uint64_t *)(frame + 0x3c5c) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10024fea0 */
    uint64_t v14_fee8 = ((0x15f114f2 / 0x8e46ff1f) + 0xfede0000 + 0x71970000 - (0x15f114f2 / 0x8e46ff1f) + 0xfede0000 & 0x71970000 + 0xa8620000 < 0x51900000 ? 1 : 0);  /* 0x10024fee8 */
    *(uint64_t *)(frame + 0x3c4c) = v14_fee8;  /* 0x10024feec */
    uint64_t v15_fef4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3ac8);  /* 0x10024fef4 */
    goto *(*(uint64_t *)(v15_fef4 + v14_fee8));  /* unresolved indirect jump */  /* 0x10024ff00 */
    id r_ff0c = objc_msgSend(t_fdb4, *(uint64_t *)(frame + 0x70));  /* 0x10024ff0c */
    *(uint64_t *)(frame + 0x3c3c) = 0x0;  /* 0x10024ff74 */
    uint64_t v9_ff7c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3ab8);  /* 0x10024ff7c */
    goto *(*(uint64_t *)(v9_ff7c + 0x0));  /* unresolved indirect jump */  /* 0x10024ff88 */
    *(uint64_t *)(frame + 0x3c2c) = 0;  /* 0x10024ff8c */
    uint64_t v8_ff94 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3aa8);  /* 0x10024ff94 */
    goto *(*(uint64_t *)(v8_ff94));  /* unresolved indirect jump */  /* 0x10024ffa0 */
    uint64_t v8_fffc = ((0x14680000 | ~ (0x179c303c | ~ 0x463ad5fb)) madd (0x14680000 & ~ (0x179c303c | ~ 0x463ad5fb)) + 0x35370000 < 0x90950000 ? 1 : 0);  /* 0x10024fffc */
    *(uint64_t *)(frame + 0x3c0c) = v8_fffc;  /* 0x100250000 */
    *(uint64_t *)(frame + 0x3bfc) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x100250008 */
    uint64_t v9_10 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3a78);  /* 0x100250010 */
    goto *(*(uint64_t *)(v9_10 + 0x8));  /* unresolved indirect jump */  /* 0x10025001c */
    uint64_t v8_24 = (r_ff0c == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x100250024 */
    *(uint64_t *)(frame + 0x3bec) = v8_24;  /* 0x100250028 */
    uint64_t v9_30 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3a68);  /* 0x100250030 */
    goto *(*(uint64_t *)(v9_30 + v8_24));  /* unresolved indirect jump */  /* 0x10025003c */
    goto L_100250544;  /* 0x100250044 */
L_100250048:;
    id r_58 = objc_msgSend(t_fdb4, *(uint64_t *)(frame + 0x20));  /* 0x100250058 */
    uint64_t t_60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_58);  /* 0x100250060 */
    *(uint64_t *)(frame + 0x98) = t_60;  /* 0x100250064 */
    uint64_t v9_d8 = (0x13420000 & ~ 0x3ed7cf53) | 0x2c950000 ^ (0x13420000 & ~ 0x51f37453) | 0x40b10000 + 0xf2b0000 ^ 0x60b40000 & 0xfbbf0000;  /* 0x1002500d8 */
    uint64_t v9_e8 = (0x13420000 & ~ 0x3ed7cf53) | 0x2c950000 ^ (0x13420000 & ~ 0x51f37453) | 0x40b10000 + 0xf2b0000 ^ 0x9f0b0000 & 0x4400000 * v9_d8;  /* 0x1002500e8 */
    uint64_t v12_ec = (0x13420000 & ~ 0x3ed7cf53) | 0x2c950000 ^ (0x13420000 & ~ 0x51f37453) | 0x40b10000 + 0xf2b0000 ^ 0x9f0b0000 & 0xfbbf0000;  /* 0x1002500ec */
    uint64_t v10_f0 = (0x13420000 & ~ 0x3ed7cf53) | 0x2c950000 ^ (0x13420000 & ~ 0x51f37453) | 0x40b10000 + 0xf2b0000 ^ 0x9f0b0000 | 0xfbbf0000;  /* 0x1002500f0 */
    *(uint64_t *)(frame + 0x3b5c) = ((v10_f0 madd v12_ec) > 0xfcb90000 ? 1 : 0);  /* 0x100250108 */
    *(uint64_t *)(frame + 0x3b4c) = ((0xfd710000 & ~ 0x62d91ccdbd950000 - 0xfd710000 + 0x62d91ccd40e40000) > 0x9f7f0000 ? 1 : 0);  /* 0x100250154 */
    uint64_t v15_15c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x39c8);  /* 0x10025015c */
    goto *(*(uint64_t *)(v15_15c + ((0xfd710000 & ~ 0x62d91ccdbd950000 - 0xfd710000 + 0x62d91ccd40e40000) > 0x9f7f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100250168 */
    *(uint64_t *)(frame + 0x396c) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x100250174 */
    *(uint64_t *)(frame + 0x395c) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x100250178 */
    uint64_t v9_180 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x37d8);  /* 0x100250180 */
    goto *(*(uint64_t *)(v9_180 + 0x8));  /* unresolved indirect jump */  /* 0x10025018c */
    *(uint64_t *)(frame + 0x3b8c) = 0;  /* 0x100250198 */
    *(uint64_t *)(frame + 0x3b7c) = ((0x6fdc75e8 / 0x28b9875d) | 0x40840000 & 0x42840000 < 0xb8eb0000 ? 1 : 0);  /* 0x1002501d4 */
    uint64_t v14_1dc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x39f8);  /* 0x1002501dc */
    goto *(*(uint64_t *)(v14_1dc + ((0x6fdc75e8 / 0x28b9875d) | 0x40840000 & 0x42840000 < 0xb8eb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002501e8 */
    uint64_t v10_250 = (0x88d50000 | ~ 0xfffbffbf) & 0xfffbffbf | 0x63ed0000 madd (0x88d50000 | ~ 0xfffbffbf) & 0xfffbffbf & 0x63ed0000 & 0x99d90000;  /* 0x100250250 */
    uint64_t v8_254 = (0x88d50000 | ~ 0xfffbffbf) & 0xfffbffbf | 0x63ed0000 madd (0x88d50000 | ~ 0xfffbffbf) & 0xfffbffbf & 0x63ed0000 ^ 0x99d90000;  /* 0x100250254 */
    *(uint64_t *)(frame + 0x3bcc) = ((v8_254 + v10_250) > 0xb2b50000 ? 1 : 0);  /* 0x10025026c */
    *(uint64_t *)(frame + 0x3bbc) = 0x1;  /* 0x1002502bc */
    uint64_t v14_2c4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3a38);  /* 0x1002502c4 */
    goto *(*(uint64_t *)(v14_2c4 + 0x1));  /* unresolved indirect jump */  /* 0x1002502d0 */
    id r_2d8 = objc_msgSend(t_efe8, *(uint64_t *)(frame + 0x20));  /* 0x1002502d8 */
    *(uint64_t *)(frame + 0x345c) = 0;  /* 0x1002502e4 */
    uint64_t v10_2ec = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x32d8);  /* 0x1002502ec */
    goto *(*(uint64_t *)(v10_2ec));  /* unresolved indirect jump */  /* 0x100250318 */
    /* 0x100250328: umull x14, w14, w11 */
    uint64_t v14_32c = 0xd8e0b1a8 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10025032c */
    *(uint64_t *)(frame + 0x344c) = ((v14_32c | 0x22510000) madd (v14_32c & 0x22510000) * 0xa44e0000 < 0x1d000000 ? 1 : 0);  /* 0x100250358 */
    uint64_t v15_360 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x32c8);  /* 0x100250360 */
    goto *(*(uint64_t *)(v15_360 + ((v14_32c | 0x22510000) madd (v14_32c & 0x22510000) * 0xa44e0000 < 0x1d000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10025036c */
    *(uint64_t *)(frame + 0x342c) = 0;  /* 0x10025037c */
    *(uint64_t *)(frame + 0x341c) = ((0xcdffa4c1 & ~ 0xcdfaa4c1) | 0x961f0000 + 0xc82c0000 > 0x21840000 ? 1 : 0);  /* 0x1002503c4 */
    uint64_t v15_3cc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3298);  /* 0x1002503cc */
    goto *(*(uint64_t *)(v15_3cc + ((0xcdffa4c1 & ~ 0xcdfaa4c1) | 0x961f0000 + 0xc82c0000 > 0x21840000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002503d8 */
    id r_3f0 = objc_msgSend(0x400800000000021d, (v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1002503f0 */
    uint64_t t_3f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3f0);  /* 0x1002503f8 */
    *(uint64_t *)(frame + 0x340c) = 0x0;  /* 0x10025045c */
    *(uint64_t *)(frame + 0x33fc) = 0;  /* 0x100250460 */
    uint64_t v8_468 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3278);  /* 0x100250468 */
    goto *(*(uint64_t *)(v8_468));  /* unresolved indirect jump */  /* 0x100250474 */
    *(uint64_t *)(frame + 0x32cc) = 0x0;  /* 0x1002504d4 */
    *(uint64_t *)(frame + 0x32bc) = ((0x43e844b4 / 0x240a465a) + 0xcd8d0000 ^ 0xfeb10000 > 0x999c0000 ? 1 : 0);  /* 0x100250514 */
    uint64_t v14_51c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3138);  /* 0x10025051c */
    goto *(*(uint64_t *)(v14_51c + ((0x43e844b4 / 0x240a465a) + 0xcd8d0000 ^ 0xfeb10000 > 0x999c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100250528 */
    *(uint64_t *)(frame + 0x31fc) = 0;  /* 0x10025052c */
    uint64_t v8_534 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3078);  /* 0x100250534 */
    goto *(*(uint64_t *)(v8_534));  /* unresolved indirect jump */  /* 0x100250540 */
L_100250544:;
    *(uint64_t *)(frame + 0x314c) = 0x0;  /* 0x1002505a0 */
    uint64_t v9_5a8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2fc8);  /* 0x1002505a8 */
    goto *(*(uint64_t *)(v9_5a8 + 0x0));  /* unresolved indirect jump */  /* 0x1002505b4 */
    id r_5c0 = objc_msgSend(*(uint64_t *)(frame + 0x58), *(uint64_t *)(frame + 0x70));  /* 0x1002505c0 */
    *(uint64_t *)(0x5ee20000 + 0x30e4) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x1002505c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x30e8)) + 0x8));  /* unresolved indirect jump */  /* 0x1002505d8 */
    *(uint64_t *)(0x5ee20000 + 0x30d4) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x1002505dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x30d8)) + 0x8));  /* unresolved indirect jump */  /* 0x1002505ec */
    uint64_t v8_5f4 = (r_5c0 > (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x1002505f4 */
    *(uint64_t *)(0x5ee20000 + 0x30b4) = v8_5f4;  /* 0x1002505f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x30b8)) + v8_5f4));  /* unresolved indirect jump */  /* 0x100250608 */
    *(uint64_t *)(0x5ee20000 + 0x272c) = ((0x5880000 | ~ 0xffffffffacf73dd5) & 0x1dc80000 | 0x20060000 ^ 0x74be0000 | 0x28460000 != 0xf160000 ? 1 : 0);  /* 0x100250674 */
    uint64_t v8_67c = *(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x2730)) + ((0x5880000 | ~ 0xffffffffacf73dd5) & 0x1dc80000 | 0x20060000 ^ 0x74be0000 | 0x28460000 != 0xf160000 ? 1 : 0));  /* 0x10025067c */
    goto *(v8_67c);  /* unresolved indirect jump */  /* 0x100250688 */
    *(uint64_t *)(0x5ee20000 + 0x271c) = 0;  /* 0x100250690 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x5ee20000 + 0x2720)));  /* unresolved indirect jump */  /* 0x1002506a0 */
    *(uint64_t *)(0x5ee20000 + 0x26ec) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x1002506b4 */
    *(uint64_t *)(0x5ee20000 + 0x26dc) = 0;  /* 0x1002506b8 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x5ee20000 + 0x26e0)));  /* unresolved indirect jump */  /* 0x1002506c8 */
    id r_6dc = objc_msgSend(0x400800000000021d, t_f33c);  /* 0x1002506dc */
    uint64_t t_6e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6dc);  /* 0x1002506e4 */
    *(uint64_t *)(frame + 0xf0) = t_6e4;  /* 0x1002506e8 */
    id r_700 = objc_msgSend(0x4008000000000212, t_3f8);  /* 0x100250700 */
    *(uint64_t *)(0x5ee20000 + 0x26ac) = ((0xd6b40000 & ~ 0xb52abc4e) | 0x210a0000 ^ (0xd6b40000 & ~ 0x432ff220) | 0x10b0000 * 0x94270000 != 0xefe40000 ? 1 : 0);  /* 0x100250760 */
    uint64_t v14_768 = *(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x26b0)) + ((0xd6b40000 & ~ 0xb52abc4e) | 0x210a0000 ^ (0xd6b40000 & ~ 0x432ff220) | 0x10b0000 * 0x94270000 != 0xefe40000 ? 1 : 0));  /* 0x100250768 */
    goto *(v14_768);  /* unresolved indirect jump */  /* 0x1002507a0 */
    /* 0x1002507b4: umull x14, w14, w11 */
    uint64_t v14_7b8 = 0x15f167ed7 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002507b8 */
    *(uint64_t *)(0x5ee20000 + 0x269c) = ((v14_7b8 | 0x332f0000) > 0x755c0000 ? 1 : 0);  /* 0x1002507c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x26a0)) + ((v14_7b8 | 0x332f0000) > 0x755c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002507d8 */
    *(uint64_t *)(0x5ee20000 + 0x267c) = 0;  /* 0x1002507e4 */
    *(uint64_t *)(0x5ee20000 + 0x266c) = ((0xc8e90000 & ~ 0xe7623d4f - 0x27020000) != 0xf1170000 ? 1 : 0);  /* 0x10025082c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x2670)) + ((0xc8e90000 & ~ 0xe7623d4f - 0x27020000) != 0xf1170000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10025083c */
    id r_848 = objc_msgSend(t_6e4, 0x94230000);  /* 0x100250848 */
    uint64_t v9_8a8 = 0x83500000 | ~ (0x7eb00000 & ~ 0x63038715) | 0x1030000 ^ (0x7eb00000 & ~ 0xdf3c0a0d) | 0x810c0000 & 0x53100000 + 0x58450000;  /* 0x1002508a8 */
    uint64_t v8_8b4 = (0x7eb00000 & ~ 0x63038715) | 0x1030000 ^ (0x7eb00000 & ~ 0xdf3c0a0d) | 0x810c0000 & 0x53100000 + 0x58450000 | 0x7c270000;  /* 0x1002508b4 */
    *(uint64_t *)(0x5ee20000 + 0x265c) = ((v9_8a8 & v8_8b4) > 0xe8f00000 ? 1 : 0);  /* 0x1002508cc */
    *(uint64_t *)(0x5ee20000 + 0x264c) = 0;  /* 0x1002508d0 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x5ee20000 + 0x2650)));  /* unresolved indirect jump */  /* 0x1002508e0 */
    *(uint64_t *)(0x5ee20000 + 0x263c) = r_848;  /* 0x1002508e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x2640)) + r_848));  /* unresolved indirect jump */  /* 0x1002508f4 */
    uint64_t v8_938 = (0x1bb30000 & ~ 0x2f7daef0eb4533e0) ^ 0xd3940000 & ~ (0x1bb30000 & ~ 0x2f7daef0eb4533e0) + 0x5e6a0000 - (0x1bb30000 & ~ 0x2f7daef0eb4533e0) ^ 0xd3940000 & ~ (0x1bb30000 & ~ 0x2f7daef0eb4533e0) & 0x5e6a0000;  /* 0x100250938 */
    *(uint64_t *)(0x5ee20000 + 0x262c) = (v8_938 > 0x5b730000 ? 1 : 0);  /* 0x10025094c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x2630)) + (v8_938 > 0x5b730000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100250984 */
    _objc_retain(t_6e4);  /* 0x100250990 */
    *(uint64_t *)(0x5ee20000 + 0x1b34) = 0;  /* 0x100250994 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x5ee20000 + 0x1b38)));  /* unresolved indirect jump */  /* 0x1002509a4 */
    /* 0x1002509cc: umull x8, w8, w9 */
    uint64_t v8_9d0 = 0xe9e5bfff >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002509d0 */
    *(uint64_t *)(0x5ee20000 + 0x1b24) = ((v8_9d0 + 0x927e0000) ^ 0x77230000 > 0x7aec0000 ? 1 : 0);  /* 0x1002509fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x1b28)) + ((v8_9d0 + 0x927e0000) ^ 0x77230000 > 0x7aec0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100250a0c */
    uint64_t v25_a14 = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) + 0x1018dd000;  /* 0x100250a14 */
    uint64_t t_a24 = sub_1001b04a0(v25_a14 + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), r_700, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100250a24 */
    uint64_t t_a2c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a24);  /* 0x100250a2c */
    *(uint64_t *)(0x5ee20000 + 0x1b04) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x100250a3c */
    *(uint64_t *)(0x5ee20000 + 0x1af4) = 0x0;  /* 0x100250a80 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x1af8)) + 0x0));  /* unresolved indirect jump */  /* 0x100250a90 */
    *(uint64_t *)(frame + 0xf8) = @selector(objectForKeyedSubscript:);  /* 0x100250a9c */
    *(uint64_t *)(0x5ee20000 + 0x1ac4) = 0;  /* 0x100250aa8 */
    uint64_t v15_af8 = ((0x58900000 & ~ (0xc4f34bc6 / 0x7568f403)) | (0xc4f34bc6 / 0x7568f403) & 0x2010000 ^ 0x40810000 + 0x18980000 > 0x89910000 ? 1 : 0);  /* 0x100250af8 */
    *(uint64_t *)(0x5ee20000 + 0x1ab4) = v15_af8;  /* 0x100250afc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x1ab8)) + v15_af8));  /* unresolved indirect jump */  /* 0x100250b0c */
    id r_b18 = objc_msgSend(t_6e4, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100250b18 */
    uint64_t t_b20 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b18);  /* 0x100250b20 */
    *(uint64_t *)(0x5ee20000 + 0x1aa4) = 0x1;  /* 0x100250b80 */
    uint64_t v14_bc0 = (0xae530302 / 0xc9e1510c) ^ 0xc1560000 * 0x4f300000 + 0xcae80000 - (0xcae80000 & (0xae530302 / 0xc9e1510c) ^ 0xc1560000 * 0x4f300000);  /* 0x100250bc0 */
    *(uint64_t *)(0x5ee20000 + 0x1a94) = (v14_bc0 < 0xc16c0000 ? 1 : 0);  /* 0x100250bcc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x1a98)) + (v14_bc0 < 0xc16c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100250bdc */
    *(uint64_t *)(0x5ee20000 + 0x1a74) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x100250bec */
    uint64_t v15_c40 = (0xbb720000 & ~ 0x9ac04104 - 0xbb720000 + 0xca664104) & 0x6bd60000 << (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100250c40 */
    *(uint64_t *)(0x5ee20000 + 0x1a64) = ((v15_c40 - (0xbb720000 & ~ 0x9ac04104 - 0xbb720000 + 0xca664104) ^ 0x94290000) == 0x796d0000 ? 1 : 0);  /* 0x100250c50 */
    uint64_t v15_c58 = *(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x1a68)) + ((v15_c40 - (0xbb720000 & ~ 0x9ac04104 - 0xbb720000 + 0xca664104) ^ 0x94290000) == 0x796d0000 ? 1 : 0));  /* 0x100250c58 */
    goto *(v15_c58);  /* unresolved indirect jump */  /* 0x100250c60 */
    uint64_t t_c68 = sub_10062cba4(t_b20, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), t_a2c, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100250c68 */
    uint64_t t_c70 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c68);  /* 0x100250c70 */
    uint64_t v14_d04 = (0xbe5d0000 & ~ 0xfb8e64f0) | 0x41820000 ^ (0xbe5d0000 & ~ 0xb7777730) | 0x1220000 * 0x79fd0000 ^ 0xc8c60000 & 0x749c0000;  /* 0x100250d04 */
    uint64_t v11_d08 = v14_d04 * (0xbe5d0000 & ~ 0xfb8e64f0) | 0x41820000 ^ (0xbe5d0000 & ~ 0xb7777730) | 0x1220000 * 0x79fd0000 ^ 0x3210000 & 0x8b630000;  /* 0x100250d08 */
    uint64_t v14_d0c = (0xbe5d0000 & ~ 0xfb8e64f0) | 0x41820000 ^ (0xbe5d0000 & ~ 0xb7777730) | 0x1220000 * 0x79fd0000 ^ 0xc8c60000 & 0x8b630000;  /* 0x100250d0c */
    uint64_t v12_d10 = (0xbe5d0000 & ~ 0xfb8e64f0) | 0x41820000 ^ (0xbe5d0000 & ~ 0xb7777730) | 0x1220000 * 0x79fd0000 ^ 0xc8c60000 | 0x8b630000;  /* 0x100250d10 */
    *(uint64_t *)(0x5ee20000 + 0x1a54) = ((v12_d10 madd v14_d0c) > 0x9dad0000 ? 1 : 0);  /* 0x100250d28 */
    *(uint64_t *)(0x5ee20000 + 0x1a44) = 0x0;  /* 0x100250d9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x1a48)) + 0x0));  /* unresolved indirect jump */  /* 0x100250dac */
    /* 0x100250dcc: umull x8, w8, w9 */
    uint64_t v8_dd0 = 0x3ef16c20 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100250dd0 */
    *(uint64_t *)(0x5ee20000 + 0x1a24) = ((v8_dd0 | 0x61e20000) + 0x50860000 > 0x613d0000 ? 1 : 0);  /* 0x100250dfc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5ee20000 + 0x1a28)) + ((v8_dd0 | 0x61e20000) + 0x50860000 > 0x613d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100250e0c */
    uint64_t v8_e58 = (0x40729eca / 0x9cf72a72) + (0x40729eca / 0x9cf72a72) ^ 0x77d30000 - (0x40729eca / 0x9cf72a72) & 0x882c0000 + 0xae870000 - (0x40729eca / 0x9cf72a72) + (0x40729eca / 0x9cf72a72) ^ 0x77d30000 - (0x40729eca / 0x9cf72a72) & 0x882c0000 & 0xae870000;  /* 0x100250e58 */
    uint64_t v9_e7c = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100250e7c */
    *(uint64_t *)(v9_e7c + 0x15f4) = ((v8_e58 + 0x8210000) < 0x55f20000 ? 1 : 0);  /* 0x100250e80 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_e7c + 0x15f8)) + ((v8_e58 + 0x8210000) < 0x55f20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100250e90 */
    uint64_t v9_e98 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100250e98 */
    *(uint64_t *)(v9_e98 + 0x1634) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x100250ea4 */
    uint64_t v8_eac = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100250eac */
    *(uint64_t *)(v8_eac + 0x1624) = 0;  /* 0x100250eb0 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_eac + 0x1628)));  /* unresolved indirect jump */  /* 0x100250ec0 */
    *(uint64_t *)(frame + 0x2564) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x100250ed4 */
    uint64_t v8_edc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x23e0);  /* 0x100250edc */
    goto *(*(uint64_t *)(v8_edc + 0x8));  /* unresolved indirect jump */  /* 0x100250ee8 */
    uint64_t v13_ef0 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100250ef0 */
    uint64_t v10_f34 = (0x69dd2198 & ~ 0x9369f3c4) - (0x9369f3c4 & ~ 0x69dd2198) + 0x5cca0000 - (0x69dd2198 & ~ 0x9369f3c4) - (0x9369f3c4 & ~ 0x69dd2198) & 0x5cca0000;  /* 0x100250f34 */
    *(uint64_t *)(v13_ef0 + 0x1c64) = ((v10_f34 + (v10_f34 ^ 0xa4ed0000)) - (v10_f34 & 0x5b120000) ^ 0x48730000 < 0xcb940000 ? 1 : 0);  /* 0x100250f74 */
    uint64_t v15_fc0 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100250fc0 */
    *(uint64_t *)(v15_fc0 + 0x1c54) = ((0x5b490000 & ~ 0x3b4dc9c0 - 0x5b490000 + 0x6004c9c0) | 0x83960000 + 0x636b0000 < 0x41a70000 ? 1 : 0);  /* 0x100250fc4 */
    uint64_t v14_fcc = *(uint64_t *)((*(uint64_t *)(v15_fc0 + 0x1c58)) + ((0x5b490000 & ~ 0x3b4dc9c0 - 0x5b490000 + 0x6004c9c0) | 0x83960000 + 0x636b0000 < 0x41a70000 ? 1 : 0));  /* 0x100250fcc */
    goto *(v14_fcc);  /* unresolved indirect jump */  /* 0x100250fd4 */
    /* 0x100251000: umull x9, w8, w9 */
    uint64_t v9_1004 = 0x49590000 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100251004 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) + 0x2f14) = ((v9_1004 + (v9_1004 - 0x1cd756bdb) + 0x73620000) < 0x180f0000 ? 1 : 0);  /* 0x10025102c */
    uint64_t v9_1030 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) + 0x2f18);  /* 0x100251030 */
    uint64_t v20_107c = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10025107c */
    goto *(*(uint64_t *)(v9_1030 + ((v9_1004 + (v9_1004 - 0x1cd756bdb) + 0x73620000) < 0x180f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100251084 */
    _objc_release(t_fdb4);  /* 0x10025108c */
    _objc_release(t_fdb4);  /* 0x100251094 */
    *(uint64_t *)(frame + 0x3cbc) = 0;  /* 0x100251098 */
    uint64_t v8_10a0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3b38);  /* 0x1002510a0 */
    goto *(*(uint64_t *)(v8_10a0));  /* unresolved indirect jump */  /* 0x1002510ac */
    _objc_release(*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002510b4 */
    goto L_100255780;  /* 0x1002510b8 */
L_1002510bc:;
    uint64_t v14_10d0 = (*(uint32_t *)(0x47720000 + 0xb9c)) / (*(uint32_t *)(0xc5150000 + 0xba0)) | 0x1019d2000 & ~ (*(uint32_t *)(0x47720000 + 0xb9c)) / (*(uint32_t *)(0xc5150000 + 0xba0)) ^ 0x1019d2000;  /* 0x1002510d0 */
    /* 0x1002510d4: umull x14, w14, w12 */
    uint64_t v14_10d8 = v14_10d0 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002510d8 */
    *(uint64_t *)(v20_107c + 0x65c) = ((v14_10d8 ^ (*(uint64_t *)(v8_10a0))) + (v14_10d8 & (*(uint64_t *)(v8_10a0))) < 0xa580000 ? 1 : 0);  /* 0x1002510f0 */
    uint64_t v14_10f8 = *(uint64_t *)((*(uint64_t *)(v20_107c + 0x660)) + ((v14_10d8 ^ (*(uint64_t *)(v8_10a0))) + (v14_10d8 & (*(uint64_t *)(v8_10a0))) < 0xa580000 ? 1 : 0));  /* 0x1002510f8 */
    goto *(v14_10f8);  /* unresolved indirect jump */  /* 0x100251100 */
    uint64_t v16_1120 = (*(uint32_t *)(0x47720000 + 0x35c)) ^ (*(uint32_t *)(0xc5150000 + 0x360)) madd 0x3aea0000 | (*(uint64_t *)(v8_10a0)) * (*(uint32_t *)(0x47720000 + 0x35c)) ^ (*(uint32_t *)(0xc5150000 + 0x360)) madd 0x3aea0000 & (*(uint64_t *)(v8_10a0));  /* 0x100251120 */
    uint64_t v15_112c = (*(uint32_t *)(0x47720000 + 0x35c)) ^ (*(uint32_t *)(0xc5150000 + 0x360)) madd 0x3aea0000 | 0x1019d2000 madd (*(uint32_t *)(0x47720000 + 0x35c)) ^ (*(uint32_t *)(0xc5150000 + 0x360)) madd 0x3aea0000 & 0x1019d2000;  /* 0x10025112c */
    *(uint64_t *)(v20_107c + 0x256c) = (v15_112c < v14_10f8 ? 1 : 0);  /* 0x100251138 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_107c + 0x2570)) + (v15_112c < v14_10f8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100251148 */
    id r_114c = objc_msgSend(0, *(uint64_t *)(v9_1030 + ((v9_1004 + (v9_1004 - 0x1cd756bdb) + 0x73620000) < 0x180f0000 ? 1 : 0)));  /* 0x10025114c */
    uint64_t v9_11b0 = (0x3ad2be3898580000 | ~ 0xca230000) & 0x3ad2be38da7b0000 & ~ 0x8c400000 * (0x3ad2be3898580000 | ~ 0xca230000) & 0x3ad2be38da7b0000 & 0x8c400000;  /* 0x1002511b0 */
    uint64_t v8_11c4 = (0x3ad2be3898580000 | ~ 0xca230000) & 0x3ad2be38da7b0000 | 0x73bf0000 madd (0x3ad2be3898580000 | ~ 0xca230000) & 0x3ad2be38da7b0000 & 0x73bf0000;  /* 0x1002511c4 */
    *(uint64_t *)(v20_107c + 0x255c) = (v8_11c4 > 0xc6d0000 ? 1 : 0);  /* 0x1002511e0 */
    uint64_t v27_11e8 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002511e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_107c + 0x2560)) + (v8_11c4 > 0xc6d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100251210 */
    uint64_t v20_122c = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10025122c */
    *(uint64_t *)(v20_122c + 0x1ba4) = 0;  /* 0x100251230 */
    *(uint64_t *)(v20_122c + 0x1b94) = 0x0;  /* 0x10025127c */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_122c + 0x1b98)) + 0x0));  /* unresolved indirect jump */  /* 0x10025128c */
    id r_1298 = objc_msgSend(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)), *(uint64_t *)(frame + 0x70));  /* 0x100251298 */
    uint64_t v2_12a8 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002512a8 */
    *(uint64_t *)(v2_12a8 + 0x3dc) = 0;  /* 0x1002512ac */
    *(uint64_t *)(v2_12a8 + 0x3cc) = 0x0;  /* 0x100251314 */
    goto *(*(uint64_t *)((*(uint64_t *)(v2_12a8 + 0x3d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100251324 */
    uint64_t v8_1330 = (r_1298 == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x100251330 */
    *(uint64_t *)(v2_12a8 + 0x3bc) = v8_1330;  /* 0x100251334 */
    goto *(*(uint64_t *)((*(uint64_t *)(v2_12a8 + 0x3c0)) + v8_1330));  /* unresolved indirect jump */  /* 0x100251344 */
    uint64_t v10_13a0 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002513a0 */
    *(uint64_t *)(v10_13a0 + 0x3ac) = 0x1;  /* 0x1002513a4 */
    *(uint64_t *)(v10_13a0 + 0x39c) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x1002513ac */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_13a0 + 0x3a0)) + 0x8));  /* unresolved indirect jump */  /* 0x1002513bc */
    id r_13c8 = objc_msgSend(t_6218, *(uint64_t *)(frame + 0x70));  /* 0x1002513c8 */
    uint64_t v8_140c = (0xffdff7eb & ~ 0xc7dfe349) & 0xb3f60000 + 0x42980000 ^ 0x372c0000 & (0xffdff7eb & ~ 0xc7dfe349) & 0xb3f60000 + 0x42980000;  /* 0x10025140c */
    uint64_t v1_1424 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100251424 */
    *(uint64_t *)(v1_1424 + 0x37c) = (v8_140c < 0x57d80000 ? 1 : 0);  /* 0x100251428 */
    *(uint64_t *)(v1_1424 + 0x36c) = ((0x4840000 | (0x70100000 & ~ 0x4848358)) madd 0x5dab0000 > 0xc5f20000 ? 1 : 0);  /* 0x100251484 */
    uint64_t v15_148c = *(uint64_t *)((*(uint64_t *)(v1_1424 + 0x370)) + ((0x4840000 | (0x70100000 & ~ 0x4848358)) madd 0x5dab0000 > 0xc5f20000 ? 1 : 0));  /* 0x10025148c */
    goto *(v15_148c);  /* unresolved indirect jump */  /* 0x100251494 */
    uint64_t v8_14a0 = (r_13c8 == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x1002514a0 */
    *(uint64_t *)(v1_1424 + 0x35c) = v8_14a0;  /* 0x1002514a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_1424 + 0x360)) + v8_14a0));  /* unresolved indirect jump */  /* 0x1002514b4 */
    id r_14c0 = objc_msgSend((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x70));  /* 0x1002514c0 */
    uint64_t v10_14c8 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002514c8 */
    *(uint64_t *)(v10_14c8 + 0x34c) = 0;  /* 0x1002514cc */
    goto *(*(uint64_t *)(*(uint64_t *)(v10_14c8 + 0x350)));  /* unresolved indirect jump */  /* 0x1002514e0 */
    *(uint64_t *)(v10_14c8 + 0x33c) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x1002514e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_14c8 + 0x340)) + 0x8));  /* unresolved indirect jump */  /* 0x1002514f4 */
    uint64_t v8_1500 = (r_14c0 == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x100251500 */
    *(uint64_t *)(v10_14c8 + 0x31c) = v8_1500;  /* 0x100251504 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_14c8 + 0x320)) + v8_1500));  /* unresolved indirect jump */  /* 0x100251514 */
    uint64_t v8_1550 = (0x1b734d3e & ~ 0x664dd045) | ~ (0x1b734d3e | ~ 0x664dd045) + 0x37ac0000 | 0xc6da0000 & ~ (0x1b734d3e & ~ 0x664dd045) | ~ (0x1b734d3e | ~ 0x664dd045) + 0x37ac0000 ^ 0xc6da0000;  /* 0x100251550 */
    uint64_t v0_1574 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100251574 */
    *(uint64_t *)(v0_1574 + 0x30c) = ((v8_1550 + 0x90bc0000) < 0xc1760000 ? 1 : 0);  /* 0x100251578 */
    *(uint64_t *)(v0_1574 + 0x2fc) = ((0x4a100000 & ~ 0x479a5759e21e0000) | 0xa00e0000 < 0x1e070000 ? 1 : 0);  /* 0x1002515d0 */
    uint64_t v15_15d8 = *(uint64_t *)((*(uint64_t *)(v0_1574 + 0x300)) + ((0x4a100000 & ~ 0x479a5759e21e0000) | 0xa00e0000 < 0x1e070000 ? 1 : 0));  /* 0x1002515d8 */
    goto *(v15_15d8);  /* unresolved indirect jump */  /* 0x1002515e0 */
    id r_15ec = objc_msgSend((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x70));  /* 0x1002515ec */
    uint64_t v16_1608 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100251608 */
    *(uint64_t *)(v16_1608 + 0x2dc) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10025160c */
    /* 0x100251634: umull x14, w14, w12 */
    uint64_t v14_1638 = 0xffffeebb >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100251638 */
    uint64_t v14_1650 = (v14_1638 | 0x2d2e0000) & ~ (v14_1638 ^ 0x2d2e0000) + 0x33490000 - (v14_1638 | 0x2d2e0000) & ~ (v14_1638 ^ 0x2d2e0000) & 0x33490000;  /* 0x100251650 */
    *(uint64_t *)(v16_1608 + 0x2cc) = (v14_1650 < 0x46440000 ? 1 : 0);  /* 0x10025165c */
    goto *(*(uint64_t *)((*(uint64_t *)(v16_1608 + 0x2d0)) + (v14_1650 < 0x46440000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10025166c */
    *(uint64_t *)(frame + 0x3e1c) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x100251680 */
    *(uint64_t *)(frame + 0x3e0c) = 0x1;  /* 0x1002516c0 */
    uint64_t v14_16c8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3c88);  /* 0x1002516c8 */
    goto *(*(uint64_t *)(v14_16c8 + 0x1));  /* unresolved indirect jump */  /* 0x1002516d4 */
    *(uint64_t *)(v20_122c + 0x257c) = 0x0;  /* 0x100251744 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_122c + 0x2580)) + 0x0));  /* unresolved indirect jump */  /* 0x100251778 */
    uint64_t v12_17ec = (0x965e0000 & ~ 0xdbcb9264) | 0x49810000 ^ (0x965e0000 & ~ 0x9da8afa0) | 0x9a00000 + 0x92080000 & 0x22370000 * (0x5dc80000 & ~ (0x965e0000 & ~ 0xdbcb9264) | 0x49810000 ^ (0x965e0000 & ~ 0x9da8afa0) | 0x9a00000 + 0x92080000);  /* 0x1002517ec */
    uint64_t v10_17f8 = (0x965e0000 & ~ 0xdbcb9264) | 0x49810000 ^ (0x965e0000 & ~ 0x9da8afa0) | 0x9a00000 + 0x92080000 | 0x5dc80000 madd (0x965e0000 & ~ 0xdbcb9264) | 0x49810000 ^ (0x965e0000 & ~ 0x9da8afa0) | 0x9a00000 + 0x92080000 & 0x5dc80000;  /* 0x1002517f8 */
    uint64_t v11_182c = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) + 0xad630000;  /* 0x10025182c */
    *(uint64_t *)(v20_122c + 0x66c) = ((v10_17f8 | 0x74ef0000) madd (v10_17f8 & 0x74ef0000) < v11_182c ? 1 : 0);  /* 0x100251838 */
    uint64_t v14_1840 = *(uint64_t *)((*(uint64_t *)(v20_122c + 0x670)) + ((v10_17f8 | 0x74ef0000) madd (v10_17f8 & 0x74ef0000) < v11_182c ? 1 : 0));  /* 0x100251840 */
    goto *(v14_1840);  /* unresolved indirect jump */  /* 0x100251860 */
    uint64_t v8_1868 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100251868 */
    *(uint64_t *)(v8_1868 + 0x50c) = 0;  /* 0x10025186c */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_1868 + 0x510)));  /* unresolved indirect jump */  /* 0x10025187c */
    id r_1888 = [t_6218 bytes:v2_12a8];  /* 0x100251888 */
    *(uint64_t *)(frame + 0x362c) = 0x1;  /* 0x100251904 */
    uint64_t v9_190c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x34a8);  /* 0x10025190c */
    goto *(*(uint64_t *)(v9_190c + 0x1));  /* unresolved indirect jump */  /* 0x100251918 */
    _objc_retainAutorelease((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, @selector(bytes), v2_12a8);  /* 0x100251920 */
    _objc_retainAutorelease((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, @selector(bytes), v2_12a8);  /* 0x100251980 */
    *(uint64_t *)(frame + 0x361c) = 0x1;  /* 0x100251984 */
    uint64_t v8_198c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3498);  /* 0x10025198c */
    goto *(*(uint64_t *)(v8_198c + 0x1));  /* unresolved indirect jump */  /* 0x100251998 */
    *(uint64_t *)(frame + 0x35fc) = 0;  /* 0x10025199c */
    *(uint64_t *)(frame + 0x35ec) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x1002519a4 */
    uint64_t v9_19ac = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3468);  /* 0x1002519ac */
    goto *(*(uint64_t *)(v9_19ac + 0x8));  /* unresolved indirect jump */  /* 0x1002519b8 */
    id r_19c4 = [(sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 bytes:v2_12a8];  /* 0x1002519c4 */
    uint64_t v9_1a18 = (0x1f2a0000 & ~ (0x2bfe7bfe / 0xe1b99b3f) ^ 0x92b30000 + (0x2bfe7bfe / 0xe1b99b3f) & 0x92b30000 + 0x1a960000) | (0x2bfe7bfe / 0xe1b99b3f) ^ 0x92b30000 + (0x2bfe7bfe / 0xe1b99b3f) & 0x92b30000 + 0x1a960000 & 0xe0d50000;  /* 0x100251a18 */
    uint64_t v8_1a34 = (v9_1a18 ^ 0xc500000) | (0x2bfe7bfe / 0xe1b99b3f) ^ 0x92b30000 + (0x2bfe7bfe / 0xe1b99b3f) & 0x92b30000 + 0x1a960000 & 0x137a0000;  /* 0x100251a34 */
    *(uint64_t *)(frame + 0x35dc) = (v8_1a34 < 0x56330000 ? 1 : 0);  /* 0x100251a48 */
    *(uint64_t *)(frame + 0x35cc) = 0;  /* 0x100251a4c */
    uint64_t v8_1a54 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3448);  /* 0x100251a54 */
    goto *(*(uint64_t *)(v8_1a54));  /* unresolved indirect jump */  /* 0x100251a60 */
    id r_1a6c = objc_msgSend((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)(frame + 0x70));  /* 0x100251a6c */
    _objc_retainAutorelease(@selector(objectForKeyedSubscript:), *(uint64_t *)(frame + 0x70), v2_12a8);  /* 0x100251a78 */
    /* 0x100251acc: umull x12, w11, w12 */
    uint64_t v12_1ad0 = 0x1920000 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100251ad0 */
    uint64_t v11_1adc = (v12_1ad0 + (v12_1ad0 - 0xff3ba66f)) >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100251adc */
    *(uint64_t *)(frame + 0x359c) = ((v11_1adc * 0x9380000) > 0xd3320000 ? 1 : 0);  /* 0x100251afc */
    *(uint64_t *)(frame + 0x358c) = ((0xcb20000 & ~ 0x77163a39703bf5c - 0xcb20000 + 0x77163a46c23bf5c) < 0x3d260000 ? 1 : 0);  /* 0x100251b60 */
    uint64_t v16_1b68 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3408);  /* 0x100251b68 */
    goto *(*(uint64_t *)(v16_1b68 + ((0xcb20000 & ~ 0x77163a39703bf5c - 0xcb20000 + 0x77163a46c23bf5c) < 0x3d260000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100251b74 */
    id r_1b7c = [@selector(objectForKeyedSubscript:) mutableBytes:v2_12a8];  /* 0x100251b7c */
    id r_1b8c = objc_msgSend(@selector(objectForKeyedSubscript:), *(uint64_t *)(frame + 0x70));  /* 0x100251b8c */
    *(uint64_t *)(frame + 0x357c) = ((0xcb21b42d & ~ 0x7de1da91) - (0x7de1da91 & ~ 0xcb21b42d) & 0x35160000 * 0x3c0f0000 ^ 0x28d10000 < 0xa7fd0000 ? 1 : 0);  /* 0x100251be8 */
    *(uint64_t *)(frame + 0x356c) = ((0xf8790000 & ~ 0xb3456c4aef2c0000) | 0x7040000 + 0x3feb0000 < 0x470e0000 ? 1 : 0);  /* 0x100251c4c */
    uint64_t v17_1c54 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x33e8);  /* 0x100251c54 */
    goto *(*(uint64_t *)(v17_1c54 + ((0xf8790000 & ~ 0xb3456c4aef2c0000) | 0x7040000 + 0x3feb0000 < 0x470e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100251c60 */
    *(uint64_t *)((v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = r_1b8c;  /* 0x100251c6c */
    *(uint64_t *)((v16_240 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x10) = *(uint64_t *)(frame + 0x18);  /* 0x100251c6c */
    _CCCrypt(*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100251c94 */
    *(uint64_t *)(frame + 0x355c) = ((0xd05d0000 & ~ 0xdbfffdd7) | 0xba20000 == 0xc9a80000 ? 1 : 0);  /* 0x100251ce4 */
    uint64_t v9_1cec = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x33d8);  /* 0x100251cec */
    goto *(*(uint64_t *)(v9_1cec + ((0xd05d0000 & ~ 0xdbfffdd7) | 0xba20000 == 0xc9a80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100251d20 */
    uint64_t v14_1d3c = (0x89f690bc & ~ 0x9b54d45e) + (0xdc0e0000 | ~ (0x89f690bc & ~ 0x9b54d45e)) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100251d3c */
    *(uint64_t *)(frame + 0x354c) = ((v14_1d3c + 0xf9210000) + (0xdbc20000 | ~ v14_1d3c) < 0xf5230000 ? 1 : 0);  /* 0x100251d54 */
    uint64_t v15_1d5c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x33c8);  /* 0x100251d5c */
    goto *(*(uint64_t *)(v15_1d5c + ((v14_1d3c + 0xf9210000) + (0xdbc20000 | ~ v14_1d3c) < 0xf5230000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100251d68 */
    *(uint64_t *)(frame + 0x352c) = 0;  /* 0x100251d70 */
    *(uint64_t *)(frame + 0x351c) = ((0x7dbed80f / 0x1bd4cf10) | 0x121a0000 + 0x8bcd0000 < 0xbebd0000 ? 1 : 0);  /* 0x100251dac */
    uint64_t v14_1db4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3398);  /* 0x100251db4 */
    goto *(*(uint64_t *)(v14_1db4 + ((0x7dbed80f / 0x1bd4cf10) | 0x121a0000 + 0x8bcd0000 < 0xbebd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100251dc0 */
    uint64_t v8_1dcc = (0 == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x100251dcc */
    *(uint64_t *)(frame + 0x350c) = v8_1dcc;  /* 0x100251dd0 */
    uint64_t v9_1dd8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3388);  /* 0x100251dd8 */
    goto *(*(uint64_t *)(v9_1dd8 + v8_1dcc));  /* unresolved indirect jump */  /* 0x100251de4 */
    *(uint64_t *)(frame + 0x322c) = 0;  /* 0x100251de8 */
    uint64_t v8_1df0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x30a8);  /* 0x100251df0 */
    goto *(*(uint64_t *)(v8_1df0));  /* unresolved indirect jump */  /* 0x100251dfc */
    _objc_release(@selector(objectForKeyedSubscript:));  /* 0x100251e04 */
    uint64_t v8_1e54 = (0xd494a057 | ~ 0x4480597a) & 0x8f550000 | (0x70aa0000 & ~ (0xd494a057 | ~ 0x4480597a)) ^ 0x925b0000 | (0x1d0e0000 & ~ (0xd494a057 | ~ 0x4480597a));  /* 0x100251e54 */
    _objc_release(@selector(objectForKeyedSubscript:));  /* 0x100251e80 */
    *(uint64_t *)(frame + 0x321c) = ((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0);  /* 0x100251e84 */
    uint64_t v8_1e8c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3098);  /* 0x100251e8c */
    goto *(*(uint64_t *)(v8_1e8c + ((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100251e98 */
    _objc_release(t_9070);  /* 0x100251ea0 */
    _objc_release(t_ebf0);  /* 0x100251ea8 */
    _objc_release(t_60);  /* 0x100251eb0 */
    goto L_100250544;  /* 0x100251eb4 */
L_100251eb8:;
    uint64_t v9_1f0c = (0x9fa10000 & ~ 0x79769163) | 0x60560000 ^ (0x9fa10000 & ~ 0x7422c73d) | 0x60020000 ^ 0xb14c0000 + (0x9fa10000 & ~ 0x79769163) | 0x60560000 ^ (0x9fa10000 & ~ 0x7422c73d) | 0x60020000 & 0xb14c0000;  /* 0x100251f0c */
    *(uint64_t *)(frame + 0x34bc) = ((v9_1f0c * 0xf5950000) + 0x11320000 - (v9_1f0c * 0xf5950000) & 0x11320000 != 0xaf020000 ? 1 : 0);  /* 0x100251f40 */
    uint64_t v10_1f48 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3338);  /* 0x100251f48 */
    uint64_t v12_1f4c = *(uint64_t *)(v10_1f48 + ((v9_1f0c * 0xf5950000) + 0x11320000 - (v9_1f0c * 0xf5950000) & 0x11320000 != 0xaf020000 ? 1 : 0));  /* 0x100251f4c */
    goto *(v12_1f4c);  /* unresolved indirect jump */  /* 0x100251f64 */
    *(uint64_t *)(frame + 0x34ac) = 0x1;  /* 0x100251f90 */
    uint64_t v13_1f98 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3328);  /* 0x100251f98 */
    goto *(*(uint64_t *)(v13_1f98 + 0x1));  /* unresolved indirect jump */  /* 0x100251fa4 */
    *(uint64_t *)(frame + 0x348c) = 0;  /* 0x100251fa8 */
    uint64_t v8_1fb0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x3308);  /* 0x100251fb0 */
    goto *(*(uint64_t *)(v8_1fb0));  /* unresolved indirect jump */  /* 0x100251fc4 */
    *(uint64_t *)(frame + 0x347c) = 0;  /* 0x100251fc8 */
    uint64_t v8_1fd0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x32f8);  /* 0x100251fd0 */
    goto *(*(uint64_t *)(v8_1fd0));  /* unresolved indirect jump */  /* 0x100251fdc */
    *(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x3cbc) = 0;  /* 0x100251ff0 */
    *(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x3cac) = 0x0;  /* 0x100252054 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x3cb0)) + 0x0));  /* unresolved indirect jump */  /* 0x100252064 */
    uint64_t t_2070 = sub_100af9a94(r_114c, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint64_t *)((sp - 0x9) - 0x10), 0x41540000, r_15ec, r_1888);  /* 0x100252070 */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x100252074 */
    /* 0x1002520d4: umull x8, w8, w9 */
    uint64_t v8_20d8 = 0x30012800 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002520d8 */
    uint64_t v9_20fc = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002520fc */
    *(uint64_t *)(v9_20fc + 0x23dc) = ((v8_20d8 | 0xfa9f0000) < 0x14870000 ? 1 : 0);  /* 0x100252100 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_20fc + 0x23e0)) + ((v8_20d8 | 0xfa9f0000) < 0x14870000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100252114 */
    uint64_t v8_2120 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100252120 */
    *(uint64_t *)(v8_2120 + 0x214c) = 0;  /* 0x100252124 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_2120 + 0x2150)));  /* unresolved indirect jump */  /* 0x100252134 */
    uint64_t v9_2140 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100252140 */
    *(uint64_t *)(v9_2140 + 0x213c) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x100252144 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_2140 + 0x2140)) + 0x8));  /* unresolved indirect jump */  /* 0x100252154 */
    uint64_t v8_215c = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x10025215c */
    *(uint64_t *)(v8_215c + 0x211c) = 0;  /* 0x100252160 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_215c + 0x2120)));  /* unresolved indirect jump */  /* 0x100252170 */
    uint64_t t_2178 = (uint64_t)_objc_begin_catch(t_2070, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint64_t *)((sp - 0x9) - 0x10));  /* 0x100252178 */
    _objc_begin_catch(t_2070, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint64_t *)((sp - 0x9) - 0x10));  /* 0x100252180 */
    uint64_t v8_2188 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100252188 */
    *(uint64_t *)(v8_2188 + 0x210c) = 0;  /* 0x10025218c */
    *(uint64_t *)(frame + 0xe8) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10025219c */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_2188 + 0x2110)));  /* unresolved indirect jump */  /* 0x1002521a4 */
    uint64_t t_21ac = sub_10084c734(0, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint64_t *)((sp - 0x9) - 0x10), 0x41540000, r_15ec, r_1888);  /* 0x1002521ac */
    uint64_t t_21b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_21ac);  /* 0x1002521b4 */
    *(uint64_t *)(frame + 0x58) = t_21b4;  /* 0x1002521b8 */
    *(uint64_t *)(0xe5d60000 + 0xe94) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x1002521c8 */
    *(uint64_t *)(0xe5d60000 + 0xe84) = 0x1;  /* 0x100252208 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe5d60000 + 0xe88)) + 0x1));  /* unresolved indirect jump */  /* 0x100252218 */
    uint64_t v8_2228 = (t_21b4 == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x100252228 */
    *(uint64_t *)(0xe5d60000 + 0xe54) = v8_2228;  /* 0x10025222c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe5d60000 + 0xe58)) + v8_2228));  /* unresolved indirect jump */  /* 0x10025223c */
    *(uint64_t *)(0xe5d60000 + 0xdc4) = 0x0;  /* 0x1002522a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe5d60000 + 0xdc8)) + 0x0));  /* unresolved indirect jump */  /* 0x1002522b4 */
    uint64_t v8_22ec = (0xf6cf629f / 0xeef69a71) & 0x210000 + (0xb80c0000 | ~ (0xf6cf629f / 0xeef69a71) & 0x210000) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002522ec */
    *(uint64_t *)(0xe5d60000 + 0xdf4) = (v8_22ec > 0xefc60000 ? 1 : 0);  /* 0x100252300 */
    *(uint64_t *)(0xe5d60000 + 0xde4) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x100252308 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe5d60000 + 0xde8)) + 0x8));  /* unresolved indirect jump */  /* 0x100252318 */
    *(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x3014) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10025231c */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x3018)) + 0x8));  /* unresolved indirect jump */  /* 0x10025232c */
    *(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2ff4) = ((0xa8c6708f / 0x806826c9) - 0x54a90000 + 0x13e250000 - 0xe8160000 == 0x86fe0000 ? 1 : 0);  /* 0x10025237c */
    *(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2fe4) = 0;  /* 0x100252380 */
    goto *(*(uint64_t *)(*(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2fe8)));  /* unresolved indirect jump */  /* 0x100252390 */
    *(uint64_t *)(frame + 0xf0) = t_21b4;  /* 0x100252394 */
    id r_2398 = objc_msgSend(t_21b4, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100252398 */
    uint64_t t_23a0 = sub_100825990(r_2398, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint64_t *)((sp - 0x9) - 0x10), 0x41540000, r_15ec, r_1888);  /* 0x1002523a0 */
    /* 0x1002523b4: eon w10, w8, w9 */
    uint64_t v8_23ec = (0xe97c0000 | ~ 0x25b80000) & 0x3ff9f7bd + 0x40ab0000 & 0x85f90000 + (0xe97c0000 | ~ 0x25b80000) & 0x3ff9f7bd + 0x40ab0000 | 0x85f90000;  /* 0x1002523ec */
    *(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2fb4) = (v8_23ec > 0x5a8b0000 ? 1 : 0);  /* 0x100252400 */
    /* 0x100252430: umull x13, w13, w10 */
    uint64_t v13_2434 = 0x15352d098 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100252434 */
    *(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2fa4) = ((v13_2434 | 0xcd810000) > 0x55760000 ? 1 : 0);  /* 0x100252444 */
    uint64_t v13_244c = *(uint64_t *)((*(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2fa8)) + ((v13_2434 | 0xcd810000) > 0x55760000 ? 1 : 0));  /* 0x10025244c */
    goto *(v13_244c);  /* unresolved indirect jump */  /* 0x100252454 */
    uint64_t v8_245c = (t_23a0 == (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x10025245c */
    *(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2f94) = v8_245c;  /* 0x100252460 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2f98)) + v8_245c));  /* unresolved indirect jump */  /* 0x100252470 */
    *(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2f84) = 0x0;  /* 0x1002524c0 */
    *(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2f74) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x1002524c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2f78)) + 0x8));  /* unresolved indirect jump */  /* 0x1002524d8 */
    uint64_t t_24e0 = sub_100008000(r_2398, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint64_t *)((sp - 0x9) - 0x10), 0x41540000, r_15ec, r_1888);  /* 0x1002524e0 */
    *(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2f64) = 0x1;  /* 0x100252544 */
    *(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2f54) = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000);  /* 0x10025254c */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_1e54 madd 0xedf20000) > 0x2aff0000 ? 1 : 0) + 0x2f58)) + 0x8));  /* unresolved indirect jump */  /* 0x10025255c */
    uint64_t t_2560 = sub_1001badf4(t_24e0, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint64_t *)((sp - 0x9) - 0x10), 0x41540000, r_15ec, r_1888);  /* 0x100252560 */
    uint64_t v28_2568 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100252568 */
    *(uint64_t *)(v28_2568 + 0x2f44) = ((0x8dd20000 & ~ 0x13888bfbd) < 0x2180000 ? 1 : 0);  /* 0x1002525c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v28_2568 + 0x2f48)) + ((0x8dd20000 & ~ 0x13888bfbd) < 0x2180000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002525f0 */
    uint64_t v8_2604 = (0x4e5e297a | ~ 0xa59b9984 + 0xa59b9984) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100252604 */
    uint64_t t_2628 = sub_100825990(r_2398, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint64_t *)((sp - 0x9) - 0x10), 0x41540000, r_15ec, r_1888);  /* 0x100252628 */
    *(uint64_t *)(v28_2568 + 0x2f34) = ((v8_2604 | 0xb5d40000) & ~ (v8_2604 ^ 0xb5d40000) & 0xd03b0000 + 0x73480000 < 0x71e10000 ? 1 : 0);  /* 0x10025262c */
    uint64_t v8_2634 = *(uint64_t *)((*(uint64_t *)(v28_2568 + 0x2f38)) + ((v8_2604 | 0xb5d40000) & ~ (v8_2604 ^ 0xb5d40000) & 0xd03b0000 + 0x73480000 < 0x71e10000 ? 1 : 0));  /* 0x100252634 */
    goto *(v8_2634);  /* unresolved indirect jump */  /* 0x10025263c */
    uint64_t v8_2670 = (0xd10845ba & ~ 0x35d96550) | ~ (0xd10845ba | ~ 0x35d96550) ^ 0x44070000 & ~ (0xd10845ba & ~ 0x35d96550) | ~ (0xd10845ba | ~ 0x35d96550);  /* 0x100252670 */
    uint64_t v20_26a8 = (sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002526a8 */
    *(uint64_t *)(v20_26a8 + 0x278c) = ((v8_2670 & 0x4d470000) + 0x5350000 - (v8_2670 & 0x4d470000) & 0x5350000 < 0xeeb10000 ? 1 : 0);  /* 0x1002526ac */
    /* 0x1002526f4: umull x14, w14, w11 */
    uint64_t v14_26f8 = (0xb082b29a & ~ 0x8808a294 - 0xe90cc2a8) + 0x8f390000 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002526f8 */
    *(uint64_t *)(v20_26a8 + 0x277c) = ((v14_26f8 | 0xaf300000) > 0x95280000 ? 1 : 0);  /* 0x100252708 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_26a8 + 0x2780)) + ((v14_26f8 | 0xaf300000) > 0x95280000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100252718 */
    _objc_release(r_2398);  /* 0x100252720 */
    _objc_release(r_2398);  /* 0x10025276c */
    *(uint64_t *)(frame + 0x24c4) = ((0xfaef6b6f & ~ 0x60a16b6f) ^ 0x8460000 + 0x5b710000 > 0x88500000 ? 1 : 0);  /* 0x100252770 */
    uint64_t v8_2778 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2340);  /* 0x100252778 */
    goto *(*(uint64_t *)(v8_2778 + ((0xfaef6b6f & ~ 0x60a16b6f) ^ 0x8460000 + 0x5b710000 > 0x88500000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100252784 */
    *(uint64_t *)(frame + 0x24a4) = 0;  /* 0x100252790 */
    uint64_t v8_2798 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2320);  /* 0x100252798 */
    goto *(*(uint64_t *)(v8_2798));  /* unresolved indirect jump */  /* 0x1002527a8 */
    *(uint64_t *)(frame + 0x2604) = 0;  /* 0x1002527ac */
    uint64_t v8_27b4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2480);  /* 0x1002527b4 */
    goto *(*(uint64_t *)(v8_27b4));  /* unresolved indirect jump */  /* 0x1002527cc */
    *(uint64_t *)(frame + 0x2d1c) = 0;  /* 0x1002527d8 */
    *(uint64_t *)(frame + 0x2d0c) = 0x1;  /* 0x10025282c */
    uint64_t v10_2830 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2b88);  /* 0x100252830 */
    goto *(*(uint64_t *)(v10_2830 + 0x1));  /* unresolved indirect jump */  /* 0x10025283c */
    /* indirect call through *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x100252840 */
    uint64_t v8_2898 = (0xde0fe84e & ~ 0xa87b9585 - 0x154846619) | 0xd4a70000 madd (0xde0fe84e & ~ 0xa87b9585 - 0x154846619) & 0xd4a70000 & 0x5c480000;  /* 0x100252898 */
    *(uint64_t *)(frame + 0x2cfc) = ((v8_2898 ^ 0xed4d0000) > 0x76370000 ? 1 : 0);  /* 0x1002528b8 */
    uint64_t v8_2910 = (0xcbd2d624 | ~ 0xc4e4de67) + 0x1a2c0000 | 0x73480000 madd (0xcbd2d624 | ~ 0xc4e4de67) + 0x1a2c0000 & 0x73480000 + 0xb3490000;  /* 0x100252910 */
    *(uint64_t *)(frame + 0x2cec) = (v8_2910 > 0x39250000 ? 1 : 0);  /* 0x100252924 */
    uint64_t v9_2928 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2b68);  /* 0x100252928 */
    goto *(*(uint64_t *)(v9_2928 + (v8_2910 > 0x39250000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100252934 */
    _getpid();  /* 0x100252938 */
    *(uint64_t *)(frame + 0x2cdc) = 0;  /* 0x10025293c */
    uint64_t v8_2944 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2b58);  /* 0x100252944 */
    goto *(*(uint64_t *)(v8_2944));  /* unresolved indirect jump */  /* 0x100252950 */
    *(uint64_t *)(frame + 0x2ccc) = 0;  /* 0x100252954 */
    uint64_t v8_2958 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2b48);  /* 0x100252958 */
    goto *(*(uint64_t *)(v8_2958));  /* unresolved indirect jump */  /* 0x100252964 */
    *(uint64_t *)(frame + 0x2cac) = 0x0;  /* 0x1002529cc */
    /* 0x1002529f8: umull x8, w8, w9 */
    uint64_t v8_29fc = 0xadff5334 >> (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002529fc */
    *(uint64_t *)(frame + 0x2c9c) = ((v8_29fc | 0x48640000) < 0x6280000 ? 1 : 0);  /* 0x100252a1c */
    uint64_t v9_2a20 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2b18);  /* 0x100252a20 */
    goto *(*(uint64_t *)(v9_2a20 + ((v8_29fc | 0x48640000) < 0x6280000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100252a2c */
    uint64_t v8_2a34 = (0 > (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)) ? 1 : 0);  /* 0x100252a34 */
    *(uint64_t *)(frame + 0x2c8c) = v8_2a34;  /* 0x100252a38 */
    uint64_t v9_2a40 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2b08);  /* 0x100252a40 */
    goto *(*(uint64_t *)(v9_2a40 + v8_2a34));  /* unresolved indirect jump */  /* 0x100252a4c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000), *(uint64_t *)((sp - 0x9) - 0x10));  /* 0x100252a54 */
    *(uint64_t *)(frame + 0x2c6c) = 0;  /* 0x100252a58 */
    uint64_t v8_2a5c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2ae8);  /* 0x100252a5c */
    goto *(*(uint64_t *)(v8_2a5c));  /* unresolved indirect jump */  /* 0x100252a68 */
    uint64_t v8_2a70 = *(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000) + 0x1018eb000;  /* 0x100252a70 */
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_2a70);  /* 0x100252a7c */
    *(uint64_t *)(frame + 0x2c5c) = 0;  /* 0x100252a80 */
    uint64_t v8_2a84 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2ad8);  /* 0x100252a84 */
    goto *(*(uint64_t *)(v8_2a84));  /* unresolved indirect jump */  /* 0x100252a90 */
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100252aa4 */
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100252aa8 */
    *(uint64_t *)(frame + 0x2c5c) = 0;  /* 0x100252aac */
    uint64_t v8_2ab0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000))) + 0x2ad8);  /* 0x100252ab0 */
    goto *(*(uint64_t *)(v8_2ab0));  /* unresolved indirect jump */  /* 0x100252abc */
    uint64_t v8_2af8 = (0xa771263a / 0xde68a061) ^ 0xd0b20000 + 0x1e720000 + (0x71e10000 & ~ (0xa771263a / 0xde68a061) ^ 0xd0b20000 ^ 0x71e10000 - 0x71e10000);  /* 0x100252af8 */
    *(uint64_t *)(frame + 0x2c2c) = (v8_2af8 > 0xaaff0000 ? 1 : 0);  /* 0x100252b0c */
    *(uint64_t *)(frame + 0x2c1c) = 0x0;  /* 0x100252b44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2a98)) + 0x0));  /* unresolved indirect jump */  /* 0x100252b54 */
    _nanosleep((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((sp - 0x9) - 0x10));  /* 0x100252b60 */
    *(uint64_t *)(frame + 0x2c0c) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100252b68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2a88)) + 0x8));  /* unresolved indirect jump */  /* 0x100252b7c */
    uint64_t v8_2bb0 = (0x80e38e6c / 0xaeaeb86a) & 0x559e0000 << (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) - (0x80e38e6c / 0xaeaeb86a) ^ 0xaa610000;  /* 0x100252bb0 */
    uint64_t v8_2be8 = ((v8_2bb0 + r_2398) - (r_2398 & v8_2bb0) & 0xff060000 - (0xf90000 & ~ (v8_2bb0 + r_2398) - (r_2398 & v8_2bb0)) != 0x66990000 ? 1 : 0);  /* 0x100252be8 */
    *(uint64_t *)(frame + 0x2bfc) = v8_2be8;  /* 0x100252bec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2a78)) + v8_2be8));  /* unresolved indirect jump */  /* 0x100252bfc */
    *(uint64_t *)(frame + 0x2bdc) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0);  /* 0x100252c08 */
    uint64_t v8_2c10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2a58)) + (0 == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0));  /* 0x100252c10 */
    goto *(v8_2c10);  /* unresolved indirect jump */  /* 0x100252c18 */
    ___error(0, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((sp - 0x9) - 0x10));  /* 0x100252c1c */
    *(uint64_t *)(frame + 0x2bcc) = ((0x368f0000 | v28_2568) madd (0x368f0000 & v28_2568) == 0x8a070000 ? 1 : 0);  /* 0x100252c7c */
    uint64_t v8_2c88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2a48)) + ((0x368f0000 | v28_2568) madd (0x368f0000 & v28_2568) == 0x8a070000 ? 1 : 0));  /* 0x100252c88 */
    goto *(v8_2c88);  /* unresolved indirect jump */  /* 0x100252c90 */
    *(uint64_t *)(frame + 0x2bbc) = ((0xd3200000 | ~ 0x153e86f3a) > 0x86f10000 ? 1 : 0);  /* 0x100252cd4 */
    uint64_t v9_2cdc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2a38)) + ((0xd3200000 | ~ 0x153e86f3a) > 0x86f10000 ? 1 : 0));  /* 0x100252cdc */
    goto *(v9_2cdc);  /* unresolved indirect jump */  /* 0x100252ce4 */
    *(uint64_t *)(frame + 0x2b9c) = ((0xf49d6811dfff0000 & ~ 0x80290000) < 0x8c310000 ? 1 : 0);  /* 0x100252d3c */
    uint64_t v9_2d44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2a18)) + ((0xf49d6811dfff0000 & ~ 0x80290000) < 0x8c310000 ? 1 : 0));  /* 0x100252d44 */
    goto *(v9_2d44);  /* unresolved indirect jump */  /* 0x100252d4c */
    *(uint64_t *)(frame + 0x2b8c) = ((0x80a20000 | (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x1019d2000)) + 0x8cc90000 < 0x8720000 ? 1 : 0);  /* 0x100252d94 */
    uint64_t v9_2d9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2a08)) + ((0x80a20000 | (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x1019d2000)) + 0x8cc90000 < 0x8720000 ? 1 : 0));  /* 0x100252d9c */
    goto *(v9_2d9c);  /* unresolved indirect jump */  /* 0x100252da4 */
    *(uint64_t *)(frame + 0x2b6c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0);  /* 0x100252db0 */
    uint64_t v8_2db8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x29e8)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0));  /* 0x100252db8 */
    goto *(v8_2db8);  /* unresolved indirect jump */  /* 0x100252dc0 */
    *(uint64_t *)(frame + 0x2b5c) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100252dc8 */
    *(uint64_t *)(frame + 0x2b4c) = 0x0;  /* 0x100252e20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x29c8)) + 0x0));  /* unresolved indirect jump */  /* 0x100252e30 */
    *(uint64_t *)(frame + 0x2b2c) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100252e38 */
    *(uint64_t *)(frame + 0x2b1c) = 0x0;  /* 0x100252e7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2998)) + 0x0));  /* unresolved indirect jump */  /* 0x100252e8c */
    goto L_100252f64;  /* 0x100252e94 */
L_100252e98:;
    *(uint64_t *)(frame + 0x2a9c) = 0x1;  /* 0x100252efc */
    uint64_t v14_2f4c = ((0xfffffffff3fecb56 & ~ 0xfffffffff136cb56) ^ 0x42ab0000 & (0xfffffffff3fecb56 & ~ 0xfffffffff136cb56) * 0xd2880000 < 0xfd0c0000 ? 1 : 0);  /* 0x100252f4c */
    *(uint64_t *)(frame + 0x2a8c) = v14_2f4c;  /* 0x100252f50 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2908)) + v14_2f4c));  /* unresolved indirect jump */  /* 0x100252f60 */
L_100252f64:;
    *(uint64_t *)(frame + 0x2a4c) = 0x0;  /* 0x100252fbc */
    *(uint64_t *)(frame + 0x2a3c) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100252fc8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x28b8)) + 0x8));  /* unresolved indirect jump */  /* 0x100252fd8 */
    *(uint64_t *)(frame + 0x2a2c) = r_c448;  /* 0x100252fe0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x28a8)) + r_c448));  /* unresolved indirect jump */  /* 0x100252ff0 */
    uint64_t v10_3060 = ((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) & ~ 0x145a21fe0 | 0x0 ^ 0x10190000 | 0x2e660000 * 0x73cb0000 < 0x57aa0000 ? 1 : 0);  /* 0x100253060 */
    *(uint64_t *)(frame + 0x2a1c) = v10_3060;  /* 0x100253064 */
    *(uint64_t *)(frame + 0x2a0c) = 0x0;  /* 0x1002530c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2888)) + 0x0));  /* unresolved indirect jump */  /* 0x1002530d0 */
    uint64_t t_30d4 = (uint64_t)_objc_end_catch(0, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((sp - 0x9) - 0x10));  /* 0x1002530d4 */
    _objc_release(@selector(objectForKeyedSubscript:));  /* 0x1002530dc */
    *(uint64_t *)(frame + 0x2604) = 0;  /* 0x1002530e0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2480)));  /* unresolved indirect jump */  /* 0x1002530fc */
    _objc_release(sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)));  /* 0x100253104 */
    _objc_release(sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)));  /* 0x10025310c */
    *(uint64_t *)(frame + 0x25f4) = 0;  /* 0x100253110 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2470)));  /* unresolved indirect jump */  /* 0x100253124 */
    /* 0x100253158: umull x8, w8, w9 */
    uint64_t v8_316c = (0x1f85038d & ~ 0xadc760b6) | ~ 0xbfc763bf >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) & (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x10025316c */
    uint64_t v8_3174 = (v8_316c << (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) - (0x1f85038d & ~ 0xadc760b6) | ~ 0xbfc763bf >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ^ 0x2d960000;  /* 0x100253174 */
    *(uint64_t *)(frame + 0x274c) = ((v8_3174 * 0xe7550000) < 0x62720000 ? 1 : 0);  /* 0x100253194 */
    uint64_t v8_319c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x25c8)) + ((v8_3174 * 0xe7550000) < 0x62720000 ? 1 : 0));  /* 0x10025319c */
    goto *(v8_319c);  /* unresolved indirect jump */  /* 0x1002531a4 */
    uint64_t t_31a8 = sub_1001850e0(0, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((sp - 0x9) - 0x10), 0x41540000, r_15ec, r_1888);  /* 0x1002531a8 */
    uint64_t t_31ac = sub_1001850e0(t_31a8, (sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((sp - 0x9) - 0x10), 0x41540000, r_15ec, r_1888);  /* 0x1002531ac */
    uint64_t v11_31b8 = (*(uint32_t *)(v8_319c + 0x8fc)) + (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x25c8)) + 0x900));  /* 0x1002531b8 */
    *(uint64_t *)(0x1019d2000 + 0xf84) = (v11_31b8 != 0xbfc763bf ? 1 : 0);  /* 0x1002531c4 */
    switch ((v11_31b8 != 0xbfc763bf ? 1 : 0)) {  /* table 0x819e319d509f4b89 */  /* 0x1002531d4 */
    }
    *(uint64_t *)(0x1019d2000 + 0xf64) = ((0x60c30000 & ~ 0x9072dfc7) | 0x90340000 + 0x423b0000 < 0xdbd10000 ? 1 : 0);  /* 0x100253240 */
    *(uint64_t *)(frame + 0x70) = @selector(length);  /* 0x100253270 */
    switch (((0x60c30000 & ~ 0x9072dfc7) | 0x90340000 + 0x423b0000 < 0xdbd10000 ? 1 : 0)) {  /* table 0xef6bd3cf00000000 */  /* 0x100253278 */
    }
    uint64_t v14_32ac = ((0xe51088e4 / 0x9556121) + 0xf0720000 | 0xdd0c0000 madd (0xe51088e4 / 0x9556121) + 0xf0720000 & 0xdd0c0000 > 0xc410000 ? 1 : 0);  /* 0x1002532ac */
    *(uint64_t *)(0x1019d2000 + 0xf54) = v14_32ac;  /* 0x1002532b4 */
    switch (v14_32ac) {  /* table 0x78ef1cb000000000 */  /* 0x1002532c4 */
    }
    [0 length:*(uint64_t *)((sp - 0x9) - 0x10)];  /* 0x1002532cc */
    /* 0x100253304: umull x9, w9, w10 */
    uint64_t v9_3314 = (0xb62e6e81 & ~ 0x70641b59) | ~ (0xb62e6e81 | ~ 0x70641b59) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0xb6d90000;  /* 0x100253314 */
    *(uint64_t *)(0x1019d2000 + 0xf44) = ((v9_3314 ^ 0xdfb20000) > 0x2ad20000 ? 1 : 0);  /* 0x100253334 */
    switch (((v9_3314 ^ 0xdfb20000) > 0x2ad20000 ? 1 : 0)) {  /* table 0xdbf2b4ac8f50a867 */  /* 0x10025335c */
    }
    *(uint64_t *)(0x1019d2000 + 0xf34) = 0x0;  /* 0x100253398 */
    switch (0x0) {  /* table 0x78916146 */  /* 0x1002533a8 */
    }
    *(uint64_t *)(0x1019d2000 + 0xf14) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0);  /* 0x1002533b8 */
    switch ((0 == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0)) {  /* table 0x9c53aebe9496ea88 */  /* 0x1002533c8 */
    }
    uint64_t t_33cc = sub_100838304(0, @selector(length), *(uint64_t *)((sp - 0x9) - 0x10), 0x41540000, r_15ec, r_1888);  /* 0x1002533cc */
    uint64_t t_33d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_33cc);  /* 0x1002533d4 */
    *(uint64_t *)(0x1019d2000 + 0xeb4) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x1002533e0 */
    *(uint64_t *)(0x1019d2000 + 0xea4) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x1002533e4 */
    goto *(*(uint64_t *)(0x801d6927 + 0x8));  /* unresolved indirect jump */  /* 0x1002533f4 */
    *(uint64_t *)(0x1019d2000 + 0xe34) = 0;  /* 0x1002533fc */
    *(uint64_t *)(0x1019d2000 + 0xe24) = 0;  /* 0x100253400 */
    goto *(*(uint64_t *)(0xab9261a900000000));  /* unresolved indirect jump */  /* 0x100253410 */
    *(uint64_t *)(0x1019d2000 + 0xef4) = 0;  /* 0x100253424 */
    /* 0x10025345c: umull x14, w14, w11 */
    uint64_t v14_3460 = (0xe12abc9c & ~ 0x312a3d9b) - (0x312a3d9b & ~ 0xe12abc9c) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100253460 */
    *(uint64_t *)(0x1019d2000 + 0xee4) = ((0x1ea40000 | ~ v14_3460) ^ 0x64e30000 < 0x21a10000 ? 1 : 0);  /* 0x100253474 */
    switch (((0x1ea40000 | ~ v14_3460) ^ 0x64e30000 < 0x21a10000 ? 1 : 0)) {  /* table 0x4303e29451f37453 */  /* 0x100253484 */
    }
    uint64_t v8_34c4 = (0xab2e6a62 / 0x7965d148) + 0xd6520000 & 0x4e730000 << (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) - (0xab2e6a62 / 0x7965d148) + 0xd6520000 ^ 0xb18c0000;  /* 0x1002534c4 */
    *(uint64_t *)(0x1019d2000 + 0x1104) = (v8_34c4 == 0x2cee0000 ? 1 : 0);  /* 0x1002534d8 */
    *(uint64_t *)(0x1019d2000 + 0x10f4) = 0;  /* 0x1002534dc */
    goto *(*(uint64_t *)(0xd494a05700000000));  /* unresolved indirect jump */  /* 0x1002534ec */
    id r_34f8 = [t_60 length:*(uint64_t *)((sp - 0x9) - 0x10)];  /* 0x1002534f8 */
    _objc_retainAutorelease(t_6218, @selector(length), *(uint64_t *)((sp - 0x9) - 0x10));  /* 0x100253504 */
    *(uint64_t *)(frame + 0x364c) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x10025350c */
    *(uint64_t *)(frame + 0x363c) = 0;  /* 0x100253510 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x34b8)));  /* unresolved indirect jump */  /* 0x100253524 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x56c) = 0;  /* 0x100253540 */
    uint64_t v8_3544 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x570);  /* 0x100253544 */
    goto *(*(uint64_t *)(v8_3544));  /* unresolved indirect jump */  /* 0x100253574 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x55c) = ((0xe2d70000 & ~ 0x46dd4dc8 - 0xe2d70000 + 0xa40a4dc8) | 0x84870000 & 0xe6a70000 < 0xa6820000 ? 1 : 0);  /* 0x1002535b0 */
    uint64_t v17_35b4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x560);  /* 0x1002535b4 */
    uint64_t v0_35b8 = *(uint64_t *)(v17_35b4 + ((0xe2d70000 & ~ 0x46dd4dc8 - 0xe2d70000 + 0xa40a4dc8) | 0x84870000 & 0xe6a70000 < 0xa6820000 ? 1 : 0));  /* 0x1002535b8 */
    goto *(v0_35b8);  /* unresolved indirect jump */  /* 0x1002535c0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x53c) = 0x1;  /* 0x10025360c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x52c) = 0x0;  /* 0x100253668 */
    uint64_t v17_366c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x530);  /* 0x10025366c */
    goto *(*(uint64_t *)(v17_366c + 0x0));  /* unresolved indirect jump */  /* 0x100253678 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x51c) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0);  /* 0x100253684 */
    uint64_t v9_3688 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x520);  /* 0x100253688 */
    goto *(*(uint64_t *)(v9_3688 + (0 == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100253694 */
    uint64_t v9_36ec = (0x7a4b86bf & ~ 0xa7ff8966) ^ 0xcfad0000 + 0x76390000 + 0xdec40000 - (0x7a4b86bf & ~ 0xa7ff8966) ^ 0xcfad0000 + 0x76390000 & 0xdec40000;  /* 0x1002536ec */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1514) = (v9_36ec < 0x22bc0000 ? 1 : 0);  /* 0x100253700 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1504) = ((0xf6f80000 | ~ (0xa242f6a6 | ~ 0xa7e43846)) + 0xf4c60000 | 0xc4bd0000 > 0xe99b0000 ? 1 : 0);  /* 0x100253750 */
    uint64_t v15_3754 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1508);  /* 0x100253754 */
    goto *(*(uint64_t *)(v15_3754 + ((0xf6f80000 | ~ (0xa242f6a6 | ~ 0xa7e43846)) + 0xf4c60000 | 0xc4bd0000 > 0xe99b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100253760 */
    *(uint64_t *)(frame + 0x30ec) = 0x0;  /* 0x1002537c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2f68)) + 0x0));  /* unresolved indirect jump */  /* 0x1002537dc */
    _objc_release(r_2398);  /* 0x1002537e4 */
    _objc_release(0x73480000);  /* 0x1002537ec */
    _objc_release(0x71e10000);  /* 0x1002537f4 */
    _objc_release(sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)));  /* 0x1002537fc */
    _objc_release(0x1019d2000);  /* 0x100253804 */
    /* 0x100253824: umull x8, w8, w9 */
    _objc_release(r_2398);  /* 0x100253858 */
    _objc_release(0x73480000);  /* 0x100253860 */
    _objc_release(0x71e10000);  /* 0x100253868 */
    _objc_release(sp + (*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000)));  /* 0x100253870 */
    _objc_release(0x1019d2000);  /* 0x100253878 */
    *(uint64_t *)(frame + 0x30dc) = ((0xafbc1d10 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0xdc6d0000 + 0xabbf0000 < 0xc2040000 ? 1 : 0);  /* 0x10025387c */
    uint64_t v8_3884 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2f58)) + ((0xafbc1d10 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0xdc6d0000 + 0xabbf0000 < 0xc2040000 ? 1 : 0));  /* 0x100253884 */
    goto *(v8_3884);  /* unresolved indirect jump */  /* 0x10025388c */
    _objc_release(t_21b4);  /* 0x100253894 */
    [*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) count:0x10207b000];  /* 0x1002538a8 */
    uint64_t v8_38e4 = (0x65b1f056 & ~ 0x7ee337a6) - (0x7ee337a6 & ~ 0x65b1f056) + 0x51c0000 + 0xe4150000 - (0x65b1f056 & ~ 0x7ee337a6) - (0x7ee337a6 & ~ 0x65b1f056) + 0x51c0000 & 0xe4150000;  /* 0x1002538e4 */
    *(uint64_t *)(frame + 0x2ffc) = (v8_38e4 > 0xb9c00000 ? 1 : 0);  /* 0x1002538f8 */
    *(uint64_t *)(frame + 0x2fec) = 0;  /* 0x100253900 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2e68)));  /* unresolved indirect jump */  /* 0x100253910 */
    *(uint64_t *)(frame + 0x2fdc) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0);  /* 0x10025391c */
    uint64_t v8_3924 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2e58)) + (0 == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0));  /* 0x100253924 */
    goto *(v8_3924);  /* unresolved indirect jump */  /* 0x100253938 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100253940 */
    _objc_release(0x71e10000);  /* 0x100253948 */
    _objc_release(((0xafbc1d10 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0xdc6d0000 + 0xabbf0000 < 0xc2040000 ? 1 : 0));  /* 0x100253954 */
    _objc_release(((0xafbc1d10 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0xdc6d0000 + 0xabbf0000 < 0xc2040000 ? 1 : 0));  /* 0x10025395c */
    _objc_release(t_21b4);  /* 0x100253964 */
    goto L_100255428;  /* 0x10025396c */
L_100253970:;
    *(uint64_t *)(frame + 0x2fcc) = 0x1;  /* 0x1002539a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2e48)) + 0x1));  /* unresolved indirect jump */  /* 0x1002539bc */
    *(uint64_t *)(frame + 0x2fbc) = 0;  /* 0x1002539c0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2e38)));  /* unresolved indirect jump */  /* 0x1002539d0 */
    *(uint64_t *)(frame + 0x2f9c) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x1002539dc */
    *(uint64_t *)(frame + 0x2f8c) = 0x1;  /* 0x100253a18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2e08)) + 0x1));  /* unresolved indirect jump */  /* 0x100253a28 */
    *(uint64_t *)(frame + 0x2704) = 0x0;  /* 0x100253a74 */
    *(uint64_t *)(frame + 0x26f4) = 0x0;  /* 0x100253acc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2570)) + 0x0));  /* unresolved indirect jump */  /* 0x100253ae0 */
    _objc_retainAutorelease(t_60, @selector(count), 0x10207b000);  /* 0x100253ae8 */
    _objc_retainAutorelease(t_60, @selector(count), 0x10207b000);  /* 0x100253b64 */
    *(uint64_t *)(frame + 0x368c) = ((0x10900000 & ~ 0x1aeb4e63343c0000) | 0x4040000 ^ 0x94120000 | 0x2c290000 < 0xa8e70000 ? 1 : 0);  /* 0x100253b68 */
    uint64_t v8_3b74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3508)) + ((0x10900000 & ~ 0x1aeb4e63343c0000) | 0x4040000 ^ 0x94120000 | 0x2c290000 < 0xa8e70000 ? 1 : 0));  /* 0x100253b74 */
    goto *(v8_3b74);  /* unresolved indirect jump */  /* 0x100253b7c */
    id r_3b88 = [t_60 bytes:0x10207b000];  /* 0x100253b88 */
    *(uint64_t *)(frame + 0x367c) = 0;  /* 0x100253b9c */
    *(uint64_t *)(frame + 0x366c) = 0x1;  /* 0x100253bec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x34e8)) + 0x1));  /* unresolved indirect jump */  /* 0x100253c00 */
    *(uint64_t *)(frame + 0x31fc) = 0;  /* 0x100253c08 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3078)));  /* unresolved indirect jump */  /* 0x100253c1c */
    _objc_release(0x71e10000);  /* 0x100253c24 */
    _objc_release(r_2398);  /* 0x100253c2c */
    _objc_release(0x71e10000);  /* 0x100253c5c */
    _objc_release(r_2398);  /* 0x100253c64 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x58c) = ((0xe41f6291 | ~ 0x60012082) == 0x22c20000 ? 1 : 0);  /* 0x100253c70 */
    uint64_t v8_3c74 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x590);  /* 0x100253c74 */
    goto *(*(uint64_t *)(v8_3c74 + ((0xe41f6291 | ~ 0x60012082) == 0x22c20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100253c80 */
    uint64_t t_3c88 = sub_10062cba4(r_2398, @selector(bytes), 0x10207b000, 0x41540000, r_15ec, r_1888);  /* 0x100253c88 */
    uint64_t t_3c90 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3c88);  /* 0x100253c90 */
    _objc_release(r_2398);  /* 0x100253ca0 */
    _objc_release(r_3b88);  /* 0x100253ca8 */
    uint64_t v9_3d08 = ((0x87900000 | ~ 0xfbcd53a + 0xfbcd53a) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) | 0x6c6d0000 + 0xe6ee0000 > 0x32540000 ? 1 : 0);  /* 0x100253d08 */
    *(uint64_t *)(((0xe41f6291 | ~ 0x60012082) == 0x22c20000 ? 1 : 0) + 0x1984) = v9_3d08;  /* 0x100253d0c */
    goto *(*(uint64_t *)((*(uint64_t *)(((0xe41f6291 | ~ 0x60012082) == 0x22c20000 ? 1 : 0) + 0x1988)) + v9_3d08));  /* unresolved indirect jump */  /* 0x100253d44 */
    *(uint64_t *)(((0xe41f6291 | ~ 0x60012082) == 0x22c20000 ? 1 : 0) + 0x14d4) = 0x0;  /* 0x100253d94 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0xe41f6291 | ~ 0x60012082) == 0x22c20000 ? 1 : 0) + 0x14d8)) + 0x0));  /* unresolved indirect jump */  /* 0x100253da4 */
    _objc_release(r_2398);  /* 0x100253dac */
    _objc_release(r_2398);  /* 0x100253e00 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x14c4) = ((0xe69b0000 | ~ 0x2fe17cc008d70000) < 0x2ea50000 ? 1 : 0);  /* 0x100253e0c */
    uint64_t v8_3e10 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x14c8);  /* 0x100253e10 */
    goto *(*(uint64_t *)(v8_3e10 + ((0xe69b0000 | ~ 0x2fe17cc008d70000) < 0x2ea50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100253e1c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1494) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100253e2c */
    uint64_t v8_3e30 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1498);  /* 0x100253e30 */
    goto *(*(uint64_t *)(v8_3e30 + 0x8));  /* unresolved indirect jump */  /* 0x100253e3c */
    uint64_t t_3e40 = (uint64_t)_objc_retainAutorelease(0, @selector(bytes), *(uint64_t *)(0x10207b000 + 0x178));  /* 0x100253e40 */
    uint64_t t_3e48 = (uint64_t)_objc_retainAutorelease(@selector(objectForKeyedSubscript:), @selector(bytes), *(uint64_t *)(0x10207b000 + 0x178));  /* 0x100253e48 */
    *(uint64_t *)(((0xe69b0000 | ~ 0x2fe17cc008d70000) < 0x2ea50000 ? 1 : 0) + 0x259c) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100253e54 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0xe69b0000 | ~ 0x2fe17cc008d70000) < 0x2ea50000 ? 1 : 0) + 0x25a0)) + 0x8));  /* unresolved indirect jump */  /* 0x100253e64 */
    *(uint64_t *)(frame + 0x3f5c) = 0x0;  /* 0x100253eb0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3dd8)) + 0x0));  /* unresolved indirect jump */  /* 0x100253ec4 */
    _objc_release(r_2398);  /* 0x100253ecc */
    _objc_release(r_2398);  /* 0x100253ed4 */
    *(uint64_t *)(frame + 0x3f4c) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100253edc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3dc8)) + 0x8));  /* unresolved indirect jump */  /* 0x100253ef0 */
    *(uint64_t *)(((0xe69b0000 | ~ 0x2fe17cc008d70000) < 0x2ea50000 ? 1 : 0) + 0x71c) = 0x0;  /* 0x100253f40 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0xe69b0000 | ~ 0x2fe17cc008d70000) < 0x2ea50000 ? 1 : 0) + 0x720)) + 0x0));  /* unresolved indirect jump */  /* 0x100253f68 */
    *(uint64_t *)(((0xe69b0000 | ~ 0x2fe17cc008d70000) < 0x2ea50000 ? 1 : 0) + 0x70c) = ((0xf11fb54a & ~ 0xc10ab54a) > 0xa5590000 ? 1 : 0);  /* 0x100253f94 */
    uint64_t v14_3f9c = *(uint64_t *)((*(uint64_t *)(((0xe69b0000 | ~ 0x2fe17cc008d70000) < 0x2ea50000 ? 1 : 0) + 0x710)) + ((0xf11fb54a & ~ 0xc10ab54a) > 0xa5590000 ? 1 : 0));  /* 0x100253f9c */
    goto *(v14_3f9c);  /* unresolved indirect jump */  /* 0x100253fa4 */
    uint64_t v0_3fb4 = (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x1018dd000) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100253fb4 */
    uint64_t t_3fbc = sub_1001b04a0(v0_3fb4, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint64_t *)(0x10207b000 + 0x178), 0x41540000, r_15ec, r_1888);  /* 0x100253fbc */
    uint64_t t_3fc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3fbc);  /* 0x100253fc4 */
    uint64_t v11_4038 = (0x10240000 | ~ (0x1faf0000 & ~ 0x29db0a26) | 0x20500000) & (0x1faf0000 & ~ 0x29db0a26) | 0x20500000 | 0x530000 | 0xef880000;  /* 0x100254038 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x6fc) = (v11_4038 > 0x3e370000 ? 1 : 0);  /* 0x100254054 */
    uint64_t v15_40a0 = 0x4c880000 & ~ (0x14890000 & ~ 0xc90ec8a8) | 0xc9060000 ^ (0x14890000 & ~ 0x5a6c4890) | 0x4a640000 | ~ (0xc90ec8a8 | ~ 0x5a6c4890);  /* 0x1002540a0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x6ec) = ((v15_40a0 & 0x9d9b0000) | ~ (v15_40a0 | 0x9d9b0000) < 0xcd8e0000 ? 1 : 0);  /* 0x1002540b8 */
    uint64_t v16_40bc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x6f0);  /* 0x1002540bc */
    goto *(*(uint64_t *)(v16_40bc + ((v15_40a0 & 0x9d9b0000) | ~ (v15_40a0 | 0x9d9b0000) < 0xcd8e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002540c8 */
    id r_40d4 = objc_msgSend(t_21b4, 0x14890000 & ~ 0x5a6c4890);  /* 0x1002540d4 */
    uint64_t t_40dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_40d4);  /* 0x1002540dc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x6bc) = 0;  /* 0x1002540fc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x6ac) = 0x1;  /* 0x100254154 */
    uint64_t v16_4158 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x6b0);  /* 0x100254158 */
    goto *(*(uint64_t *)(v16_4158 + 0x1));  /* unresolved indirect jump */  /* 0x100254164 */
    uint64_t t_416c = sub_100861ddc(t_40dc, 0x14890000 & ~ 0x5a6c4890, t_3fc4, (sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), r_15ec, r_1888);  /* 0x10025416c */
    uint64_t t_4174 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_416c);  /* 0x100254174 */
    *(uint64_t *)(frame + 0xc8) = t_4174;  /* 0x100254178 */
    uint64_t v10_41d0 = (0x4ecfbeff | ~ 0x4d90a6d0) + 0x44b60000 - (0x44b60000 & ~ (0x4ecfbeff | ~ 0x4d90a6d0)) + 0x77f40000 & 0xe3a80000 * (0x1c570000 & ~ (0x4ecfbeff | ~ 0x4d90a6d0) + 0x44b60000 - (0x44b60000 & ~ (0x4ecfbeff | ~ 0x4d90a6d0)) + 0x77f40000);  /* 0x1002541d0 */
    uint64_t v8_41dc = (0x4ecfbeff | ~ 0x4d90a6d0) + 0x44b60000 - (0x44b60000 & ~ (0x4ecfbeff | ~ 0x4d90a6d0)) + 0x77f40000 | 0x1c570000 madd (0x4ecfbeff | ~ 0x4d90a6d0) + 0x44b60000 - (0x44b60000 & ~ (0x4ecfbeff | ~ 0x4d90a6d0)) + 0x77f40000 & 0x1c570000;  /* 0x1002541dc */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x69c) = (v8_41dc == 0xe590000 ? 1 : 0);  /* 0x1002541f8 */
    uint64_t v9_41fc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x6a0);  /* 0x1002541fc */
    goto *(*(uint64_t *)(v9_41fc + (v8_41dc == 0xe590000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100254208 */
    _objc_release(t_40dc);  /* 0x100254214 */
    *(uint64_t *)(frame + 0x3f8c) = 0x1;  /* 0x10025428c */
    *(uint64_t *)(frame + 0x3f7c) = 0x0;  /* 0x1002542cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3df8)) + 0x0));  /* unresolved indirect jump */  /* 0x1002542e0 */
    *(uint64_t *)(frame + 0x3fdc) = 0;  /* 0x1002542e8 */
    *(uint64_t *)(frame + 0x3fcc) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x1002542f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3e48)) + 0x8));  /* unresolved indirect jump */  /* 0x100254304 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3ffc) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x10025431c */
    /* 0x10025436c: umull x15, w15, w11 */
    uint64_t v16_4378 = (0xb4acf93b0925581 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) * (0xffc00000 & ~ (0xb4acf93b0925581 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))));  /* 0x100254378 */
    uint64_t v15_4384 = (0xb4acf93b0925581 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0xffc00000 madd (0xb4acf93b0925581 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) & 0xffc00000;  /* 0x100254384 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3ffc) = ((v15_4384 | 0xf1200000) & (0xedf0000 | ~ v15_4384) < 0x9c8c0000 ? 1 : 0);  /* 0x1002543a0 */
    uint64_t v15_43ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3e88)) + ((v15_4384 | 0xf1200000) & (0xedf0000 | ~ v15_4384) < 0x9c8c0000 ? 1 : 0));  /* 0x1002543ac */
    goto *(v15_43ac);  /* unresolved indirect jump */  /* 0x1002543b4 */
    *(uint64_t *)(frame + 0x307c) = 0;  /* 0x1002543b8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2ef8)));  /* unresolved indirect jump */  /* 0x1002543cc */
    *(uint64_t *)(frame + 0x24d4) = ((0x9c900000 & ~ 0xd3a214b7 - 0x43220000) + 0x68220000 < 0xb5190000 ? 1 : 0);  /* 0x10025441c */
    uint64_t v8_4428 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2350)) + ((0x9c900000 & ~ 0xd3a214b7 - 0x43220000) + 0x68220000 < 0xb5190000 ? 1 : 0));  /* 0x100254428 */
    goto *(v8_4428);  /* unresolved indirect jump */  /* 0x100254430 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3204) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100254448 */
    uint64_t v8_444c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3208);  /* 0x10025444c */
    goto *(*(uint64_t *)(v8_444c + 0x8));  /* unresolved indirect jump */  /* 0x10025445c */
    *(uint64_t *)(0xe5580000 + 0x3184) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100254464 */
    *(uint64_t *)(0xe5580000 + 0x3174) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100254468 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe5580000 + 0x3178)) + 0x8));  /* unresolved indirect jump */  /* 0x100254478 */
    [t_3fc4 length:t_3fc4];  /* 0x100254488 */
    *(uint64_t *)(0xe5580000 + 0x3164) = 0x1;  /* 0x1002544f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe5580000 + 0x3168)) + 0x1));  /* unresolved indirect jump */  /* 0x100254528 */
    uint64_t v14_4548 = (0xe54ba62a & ~ 0x595aae55) << (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) - 0xbc11087f ^ 0x944c0000 + 0xd7ce0000;  /* 0x100254548 */
    *(uint64_t *)(0xe5580000 + 0x3154) = ((v14_4548 + (0xf660000 | ~ v14_4548)) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) < 0x568d0000 ? 1 : 0);  /* 0x100254560 */
    uint64_t v14_4568 = *(uint64_t *)((*(uint64_t *)(0xe5580000 + 0x3158)) + ((v14_4548 + (0xf660000 | ~ v14_4548)) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) < 0x568d0000 ? 1 : 0));  /* 0x100254568 */
    goto *(v14_4568);  /* unresolved indirect jump */  /* 0x100254570 */
    *(uint64_t *)(0xe5580000 + 0x3134) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100254578 */
    *(uint64_t *)(0xe5580000 + 0x3124) = 0;  /* 0x10025457c */
    goto *(*(uint64_t *)(*(uint64_t *)(0xe5580000 + 0x3128)));  /* unresolved indirect jump */  /* 0x10025458c */
    *(uint64_t *)(0xe5580000 + 0x3114) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0);  /* 0x100254598 */
    uint64_t v8_45a0 = *(uint64_t *)((*(uint64_t *)(0xe5580000 + 0x3118)) + (0 == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0));  /* 0x1002545a0 */
    goto *(v8_45a0);  /* unresolved indirect jump */  /* 0x1002545a8 */
    uint64_t v9_4614 = ((0x94a47ff6 & ~ 0x92a64df) madd 0x4cd40000 | 0x99640000 madd (0x94a47ff6 & ~ 0x92a64df) madd 0x4cd40000 & 0x99640000 > 0x13b10000 ? 1 : 0);  /* 0x100254614 */
    *(uint64_t *)(0xe5580000 + 0x3104) = v9_4614;  /* 0x100254618 */
    uint64_t v15_4668 = (0x10350000 & ~ 0xefcb0fb582d40000) | 0x82c00000 | 0xca240000 & ~ (0x10350000 & ~ 0xefcb0fb582d40000) | 0x82c00000 ^ 0xca240000;  /* 0x100254668 */
    *(uint64_t *)(0xe5580000 + 0x30f4) = (v15_4668 > 0x1c060000 ? 1 : 0);  /* 0x100254674 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe5580000 + 0x30f8)) + (v15_4668 > 0x1c060000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100254684 */
    *(uint64_t *)(0xe5580000 + 0x30a4) = 0;  /* 0x100254688 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xe5580000 + 0x30a8)));  /* unresolved indirect jump */  /* 0x100254698 */
    *(uint64_t *)(0xe5580000 + 0x3094) = 0;  /* 0x10025469c */
    goto *(*(uint64_t *)(*(uint64_t *)(0xe5580000 + 0x3098)));  /* unresolved indirect jump */  /* 0x1002546ac */
    uint64_t v8_46fc = ((0x140b0000 | ~ 0x6c49b4c0 + 0x6c49b4c0) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) | 0xed810000 < 0xc82b0000 ? 1 : 0);  /* 0x1002546fc */
    *(uint64_t *)(0xe5580000 + 0x3074) = v8_46fc;  /* 0x100254700 */
    uint64_t v15_474c = (0xf90d49b7 / 0xb83259c) & 0x69bd0000 << (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) - (0xf90d49b7 / 0xb83259c) ^ 0x16420000;  /* 0x10025474c */
    /* 0x100254750: umull x15, w15, w12 */
    *(uint64_t *)(0xe5580000 + 0x3064) = ((v15_474c >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) ^ 0xfad80000 < 0xf8e40000 ? 1 : 0);  /* 0x100254764 */
    uint64_t v15_476c = *(uint64_t *)((*(uint64_t *)(0xe5580000 + 0x3068)) + ((v15_474c >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) ^ 0xfad80000 < 0xf8e40000 ? 1 : 0));  /* 0x10025476c */
    goto *(v15_476c);  /* unresolved indirect jump */  /* 0x100254774 */
    uint64_t v0_4784 = (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x1018dd000) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100254784 */
    uint64_t t_478c = sub_1001b04a0(v0_4784, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), t_3fc4, (sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), r_15ec, r_1888);  /* 0x10025478c */
    _objc_retainAutoreleasedReturnValue(t_478c);  /* 0x100254794 */
    *(uint64_t *)(0xe5580000 + 0x3054) = 0x1;  /* 0x1002547f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe5580000 + 0x3058)) + 0x1));  /* unresolved indirect jump */  /* 0x100254808 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x31b4) = 0x0;  /* 0x100254874 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x31a4) = 0;  /* 0x100254884 */
    uint64_t v8_4888 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x31a8);  /* 0x100254888 */
    goto *(*(uint64_t *)(v8_4888));  /* unresolved indirect jump */  /* 0x100254894 */
    *(uint64_t *)(0xe5580000 + 0x3364) = 0;  /* 0x100254898 */
    *(uint64_t *)(0xe5580000 + 0x3354) = 0;  /* 0x10025489c */
    goto *(*(uint64_t *)(*(uint64_t *)(0xe5580000 + 0x3358)));  /* unresolved indirect jump */  /* 0x1002548ac */
    [t_3c90 length:t_3fc4];  /* 0x1002548b8 */
    *(uint64_t *)(0xe5580000 + 0x3344) = 0x0;  /* 0x100254928 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe5580000 + 0x3348)) + 0x0));  /* unresolved indirect jump */  /* 0x10025494c */
    /* 0x10025495c: umull x13, w13, w11 */
    *(uint64_t *)(0xe5580000 + 0x3334) = ((0xc751b130 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0x58000000 < 0x3b6c0000 ? 1 : 0);  /* 0x100254970 */
    uint64_t v13_4978 = *(uint64_t *)((*(uint64_t *)(0xe5580000 + 0x3338)) + ((0xc751b130 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0x58000000 < 0x3b6c0000 ? 1 : 0));  /* 0x100254978 */
    goto *(v13_4978);  /* unresolved indirect jump */  /* 0x100254980 */
    uint64_t v9_49d0 = ((0x11900000 | ~ 0xc49c78ff + 0xc49c78ff) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) & r_3b88 + 0x1dcd0000 < 0xa9ae0000 ? 1 : 0);  /* 0x1002549d0 */
    *(uint64_t *)(0xe5580000 + 0x3304) = v9_49d0;  /* 0x1002549d4 */
    *(uint64_t *)(0xe5580000 + 0x32f4) = ((0x1efffe107 & ~ 0x62e20000) + 0x65de0000 ^ 0x9ce90000 < 0x6f1f0000 ? 1 : 0);  /* 0x100254a20 */
    uint64_t v14_4a28 = *(uint64_t *)((*(uint64_t *)(0xe5580000 + 0x32f8)) + ((0x1efffe107 & ~ 0x62e20000) + 0x65de0000 ^ 0x9ce90000 < 0x6f1f0000 ? 1 : 0));  /* 0x100254a28 */
    goto *(v14_4a28);  /* unresolved indirect jump */  /* 0x100254a30 */
    id r_4a40 = objc_msgSend(t_3c90, 0x71e10000);  /* 0x100254a40 */
    uint64_t t_4a48 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4a40);  /* 0x100254a48 */
    *(uint64_t *)(0xe5580000 + 0x32e4) = 0x0;  /* 0x100254ae0 */
    /* 0x100254b2c: umull x15, w15, w12 */
    uint64_t v15_4b3c = ((0x238e0000 & ~ 0x7fbcf7bd) | 0x5c300000 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) | 0xc0610000 > 0x52ba0000 ? 1 : 0);  /* 0x100254b3c */
    *(uint64_t *)(0xe5580000 + 0x32d4) = v15_4b3c;  /* 0x100254b40 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe5580000 + 0x32d8)) + v15_4b3c));  /* unresolved indirect jump */  /* 0x100254b50 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x32b4) = 0;  /* 0x100254b7c */
    uint64_t v8_4b80 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x32b8);  /* 0x100254b80 */
    goto *(*(uint64_t *)(v8_4b80));  /* unresolved indirect jump */  /* 0x100254b90 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3524) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100254ba4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3514) = 0;  /* 0x100254bb0 */
    uint64_t v8_4bb4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3518);  /* 0x100254bb4 */
    goto *(*(uint64_t *)(v8_4bb4));  /* unresolved indirect jump */  /* 0x100254bc0 */
    uint64_t t_4bcc = sub_100af9a94(r_c448, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), 0 - (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), r_15ec, r_1888);  /* 0x100254bcc */
    *(uint64_t *)(frame + 0xe0) = 0;  /* 0x100254bd0 */
    uint64_t v8_4c6c = ((0xbfdeed8d ^ (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0xfa140000)) - 0x12ec0000 + 0x1cce90000 < 0xf5c10000 ? 1 : 0);  /* 0x100254c6c */
    *(uint64_t *)(frame + 0x2d5c) = v8_4c6c;  /* 0x100254c70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2bd8)) + v8_4c6c));  /* unresolved indirect jump */  /* 0x100254c84 */
    /* 0x100254c90: svc #0x80 */
    /* 0x100254c98: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) goto L_100254cb4;  /* 0x100254ca0 */
L_100254ca4:;
    /* 0x100254cb0: svc #0x80 */
L_100254cb4:;
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x100837000;  /* 0x100254cc4 */
    uint64_t v8_4d1c = 0x6dd50000 & (0xf9f30000 & ~ (0xcf98e1e / 0x7cf9fe89) * 0xacfe0000) | (0xcf98e1e / 0x7cf9fe89) * 0xacfe0000 & 0x60c0000 ^ 0x5bee0000;  /* 0x100254d1c */
    uint64_t v10_4d28 = (0xf9f30000 & ~ (0xcf98e1e / 0x7cf9fe89) * 0xacfe0000) | (0xcf98e1e / 0x7cf9fe89) * 0xacfe0000 & 0x60c0000 ^ 0xa4110000 & 0x122a0000;  /* 0x100254d28 */
    uint64_t v10_4d30 = (0xf9f30000 & ~ (0xcf98e1e / 0x7cf9fe89) * 0xacfe0000) | (0xcf98e1e / 0x7cf9fe89) * 0xacfe0000 & 0x60c0000 ^ 0xa4110000 & 0x6dd50000;  /* 0x100254d30 */
    uint64_t v9_4d34 = (0xf9f30000 & ~ (0xcf98e1e / 0x7cf9fe89) * 0xacfe0000) | (0xcf98e1e / 0x7cf9fe89) * 0xacfe0000 & 0x60c0000 ^ 0xa4110000 | 0x6dd50000;  /* 0x100254d34 */
    /* 0x100254d54: svc #0x80 */
    /* 0x100254d5c: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) goto L_100254d78;  /* 0x100254d64 */
L_100254d68:;
    /* 0x100254d74: svc #0x80 */
L_100254d78:;
    *(uint64_t *)((sp - 0x9) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x100837000;  /* 0x100254d88 */
    *(uint64_t *)(frame + 0x2d4c) = ((v9_4d34 madd v10_4d30) < 0x42580000 ? 1 : 0);  /* 0x100254d8c */
    uint64_t v8_4d94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2bc8)) + ((v9_4d34 madd v10_4d30) < 0x42580000 ? 1 : 0));  /* 0x100254d94 */
    goto *(v8_4d94);  /* unresolved indirect jump */  /* 0x100254d9c */
    *(uint64_t *)(frame + 0x2aec) = 0;  /* 0x100254da4 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xfccf0000 + 0x2968)));  /* unresolved indirect jump */  /* 0x100254db4 */
    _objc_begin_catch(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100254dbc */
    /* 0x100254ddc: umull x8, w8, w9 */
    _objc_begin_catch(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100254e04 */
    *(uint64_t *)(frame + 0x2adc) = ((0x1173b50e3 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0x380a0000 > 0xb73f0000 ? 1 : 0);  /* 0x100254e08 */
    uint64_t v8_4e10 = *(uint64_t *)((*(uint64_t *)(0xfccf0000 + 0x2958)) + ((0x1173b50e3 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0x380a0000 > 0xb73f0000 ? 1 : 0));  /* 0x100254e10 */
    *(uint64_t *)(frame + 0xe0) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100254e18 */
    goto *(v8_4e10);  /* unresolved indirect jump */  /* 0x100254e20 */
    uint64_t v0_4e30 = (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x1018dd000) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100254e30 */
    uint64_t t_4e38 = sub_1001b04a0(v0_4e30, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), 0 - (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), r_15ec, r_1888);  /* 0x100254e38 */
    _objc_retainAutoreleasedReturnValue(t_4e38);  /* 0x100254e40 */
    *(uint64_t *)(0x3b530000 + 0xb14) = 0;  /* 0x100254e44 */
    *(uint64_t *)(frame + 0xf8) = 0;  /* 0x100254e50 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x3b530000 + 0xb18)));  /* unresolved indirect jump */  /* 0x100254e58 */
    _objc_retain(0);  /* 0x100254e5c */
    _objc_retain(0);  /* 0x100254e60 */
    *(uint64_t *)(0x3b530000 + 0xdb4) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100254e68 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b530000 + 0xdb8)) + 0x8));  /* unresolved indirect jump */  /* 0x100254e78 */
    *(uint64_t *)(0x3b530000 + 0xd94) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100254e84 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b530000 + 0xd98)) + 0x8));  /* unresolved indirect jump */  /* 0x100254e98 */
    _objc_release(0x94290000);  /* 0x100254ea0 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100254ea8 */
    _objc_release(0x94290000);  /* 0x100254eb0 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100254eb8 */
    *(uint64_t *)(0xfefc0000 + 0x68c) = 0;  /* 0x100254ebc */
    goto *(*(uint64_t *)(*(uint64_t *)(0xfefc0000 + 0x690)));  /* unresolved indirect jump */  /* 0x100254ecc */
    uint64_t t_4ed8 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), 0xfccf0000, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100254ed8 */
    uint64_t t_4ee8 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100254ee8 */
    uint64_t t_4ef0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4ee8);  /* 0x100254ef0 */
    _dispatch_after(t_4ed8, t_4ef0, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x101931000);  /* 0x100254f04 */
    uint64_t v8_4f4c = (0x3a040000 | ~ (0x9f62cce4 / 0x5c532c4b) + 0x5f3d0000) & (0x9f62cce4 / 0x5c532c4b) + 0x5f3d0000 | 0xc5fb0000 ^ 0xce000000;  /* 0x100254f4c */
    uint64_t t_4f68 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), 0xfccf0000, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x101931000);  /* 0x100254f68 */
    uint64_t t_4f78 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x101931000);  /* 0x100254f78 */
    uint64_t t_4f80 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4f78);  /* 0x100254f80 */
    _dispatch_after(t_4f68, t_4f80, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x101931000);  /* 0x100254f98 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x2ea4) = (v8_4f4c < 0x117d0000 ? 1 : 0);  /* 0x100254fa4 */
    uint64_t v8_4fa8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x2ea8);  /* 0x100254fa8 */
    goto *(*(uint64_t *)(v8_4fa8 + (v8_4f4c < 0x117d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100254fb4 */
    *(uint64_t *)(0x3b530000 + 0xb44) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100254fd4 */
    *(uint64_t *)(0x3b530000 + 0xb34) = 0x1;  /* 0x100255028 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b530000 + 0xb38)) + 0x1));  /* unresolved indirect jump */  /* 0x100255038 */
    *(uint64_t *)(0x3b530000 + 0x1034) = 0x0;  /* 0x100255094 */
    *(uint64_t *)(0x3b530000 + 0x1024) = 0;  /* 0x100255098 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x3b530000 + 0x1028)));  /* unresolved indirect jump */  /* 0x1002550a8 */
    *(uint64_t *)(0x3b530000 + 0xfc4) = 0;  /* 0x1002550b4 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x3b530000 + 0xfc8)));  /* unresolved indirect jump */  /* 0x1002550e8 */
    *(uint64_t *)(0x3b530000 + 0xfb4) = 0x1;  /* 0x100255120 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b530000 + 0xfb8)) + 0x1));  /* unresolved indirect jump */  /* 0x100255130 */
    uint64_t v8_5198 = (0x500000 << (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) - 0x56dc4484 ^ 0x1ba70000 & 0xe8a80000 * (0x500000 << (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) - 0x56dc4484 ^ 0x4500000 & 0x17570000;  /* 0x100255198 */
    uint64_t v8_51a4 = (0x500000 << (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) - 0x56dc4484 ^ 0x1ba70000 | 0x17570000 madd (0x500000 << (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) - 0x56dc4484 ^ 0x1ba70000 & 0x17570000;  /* 0x1002551a4 */
    *(uint64_t *)(0x3b530000 + 0xf94) = (v8_51a4 > 0x4bef0000 ? 1 : 0);  /* 0x1002551b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3b530000 + 0xf98)) + (v8_51a4 > 0x4bef0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002551d8 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x1002551e0 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100255228 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3234) = ((0x142d6c8b7 & (v8_4f4c < 0x117d0000 ? 1 : 0)) + (0x142d6c8b7 | (v8_4f4c < 0x117d0000 ? 1 : 0)) > 0x8fca0000 ? 1 : 0);  /* 0x100255234 */
    uint64_t v8_5238 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3238);  /* 0x100255238 */
    uint64_t v8_523c = *(uint64_t *)(v8_5238 + ((0x142d6c8b7 & (v8_4f4c < 0x117d0000 ? 1 : 0)) + (0x142d6c8b7 | (v8_4f4c < 0x117d0000 ? 1 : 0)) > 0x8fca0000 ? 1 : 0));  /* 0x10025523c */
    goto *(v8_523c);  /* unresolved indirect jump */  /* 0x100255244 */
L_100255248:;
    _objc_release(t_e7e8);  /* 0x10025524c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3204) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100255264 */
    uint64_t v8_5268 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3208);  /* 0x100255268 */
    goto *(*(uint64_t *)(v8_5268 + 0x8));  /* unresolved indirect jump */  /* 0x100255278 */
    _objc_release(0xfccf0000);  /* 0x100255280 */
    /* 0x1002552a8: umull x8, w8, w9 */
    uint64_t v8_52b8 = (0xcb987597 & ~ 0x3edd8418) - (0x3edd8418 & ~ 0xcb987597) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) * 0x2f70000;  /* 0x1002552b8 */
    _objc_release(0xfccf0000);  /* 0x1002552d0 */
    *(uint64_t *)(((0x142d6c8b7 & (v8_4f4c < 0x117d0000 ? 1 : 0)) + (0x142d6c8b7 | (v8_4f4c < 0x117d0000 ? 1 : 0)) > 0x8fca0000 ? 1 : 0) + 0x24c) = (v8_52b8 != 0x54f60000 ? 1 : 0);  /* 0x1002552d4 */
    uint64_t v8_52d8 = *(uint64_t *)(((0x142d6c8b7 & (v8_4f4c < 0x117d0000 ? 1 : 0)) + (0x142d6c8b7 | (v8_4f4c < 0x117d0000 ? 1 : 0)) > 0x8fca0000 ? 1 : 0) + 0x250);  /* 0x1002552d8 */
    goto *(*(uint64_t *)(v8_52d8 + (v8_52b8 != 0x54f60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002552e4 */
    goto L_100248be4;  /* 0x1002552e8 */
L_1002552ec:;
    _objc_release(0xfccf0000);  /* 0x1002552f0 */
    _objc_release(0xfccf0000);  /* 0x100255334 */
    *(uint64_t *)(frame + 0x2524) = ((0x4facad85 / 0x7117ff91) & 0x5aa90000 + 0xf7fd0000 > 0x9f4c0000 ? 1 : 0);  /* 0x100255338 */
    uint64_t v8_5344 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x23a0)) + ((0x4facad85 / 0x7117ff91) & 0x5aa90000 + 0xf7fd0000 > 0x9f4c0000 ? 1 : 0));  /* 0x100255344 */
    goto *(v8_5344);  /* unresolved indirect jump */  /* 0x10025534c */
    *(uint64_t *)(((0x142d6c8b7 & (v8_4f4c < 0x117d0000 ? 1 : 0)) + (0x142d6c8b7 | (v8_4f4c < 0x117d0000 ? 1 : 0)) > 0x8fca0000 ? 1 : 0) + 0xa84) = 0;  /* 0x100255360 */
    uint64_t v15_53b8 = ((0x956750b4 / 0xdbffe0f3) | 0x76e10000 madd (0x956750b4 / 0xdbffe0f3) & 0x76e10000 ^ 0xb9270000 | 0x46d80000 > 0xb4a30000 ? 1 : 0);  /* 0x1002553b8 */
    *(uint64_t *)(((0x142d6c8b7 & (v8_4f4c < 0x117d0000 ? 1 : 0)) + (0x142d6c8b7 | (v8_4f4c < 0x117d0000 ? 1 : 0)) > 0x8fca0000 ? 1 : 0) + 0xa74) = v15_53b8;  /* 0x1002553bc */
    uint64_t v16_53c0 = *(uint64_t *)(((0x142d6c8b7 & (v8_4f4c < 0x117d0000 ? 1 : 0)) + (0x142d6c8b7 | (v8_4f4c < 0x117d0000 ? 1 : 0)) > 0x8fca0000 ? 1 : 0) + 0xa78);  /* 0x1002553c0 */
    goto *(*(uint64_t *)(v16_53c0 + v15_53b8));  /* unresolved indirect jump */  /* 0x1002553cc */
    _objc_release(t_e8e8);  /* 0x1002553d4 */
L_1002553e8:;
    _objc_release(t_e7e8);  /* 0x1002553ec */
    _objc_release(0xfccf0000);  /* 0x1002553f4 */
    _objc_release(0x522a0000);  /* 0x1002553fc */
    _objc_release(0x522a0000);  /* 0x100255404 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x31d4) = ((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0);  /* 0x100255414 */
    uint64_t v9_5418 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x31d8);  /* 0x100255418 */
    uint64_t v8_541c = *(uint64_t *)(v9_5418 + ((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0));  /* 0x10025541c */
    goto *(v8_541c);  /* unresolved indirect jump */  /* 0x100255424 */
L_100255428:;
    *(uint64_t *)(frame + 0x2504) = 0x1;  /* 0x1002554ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2380)) + 0x1));  /* unresolved indirect jump */  /* 0x1002554c0 */
    _objc_release(0xfccf0000);  /* 0x1002554c8 */
    _objc_release(0xfccf0000);  /* 0x100255528 */
    *(uint64_t *)(frame + 0x24f4) = 0x1;  /* 0x10025552c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2370)) + 0x1));  /* unresolved indirect jump */  /* 0x10025553c */
    uint64_t t_5548 = (uint64_t)_objc_sync_exit(0xc0850000, t_4f80, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x101931000);  /* 0x100255548 */
    _objc_release(0xc0850000);  /* 0x100255550 */
    if (((0x0 >> 62) & 1) == 0) goto L_100255584;  /* 0x10025557c */
L_100255580:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100255580 */
L_100255584:;
    goto L_1018dad84;  /* 0x100255584 */
L_100255588:;
    _objc_release(t_ebf0);  /* 0x10025558c */
L_100255590:;
    *(uint64_t *)(frame + 0x317c) = ((0x9eb9a410ffff4a94 | ~ 0xb47b0000) & 0x9eb9a410ffff4a94 < 0xa3b30000 ? 1 : 0);  /* 0x1002555ec */
    uint64_t v8_55f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2ff8)) + ((0x9eb9a410ffff4a94 | ~ 0xb47b0000) & 0x9eb9a410ffff4a94 < 0xa3b30000 ? 1 : 0));  /* 0x1002555f8 */
    goto *(v8_55f8);  /* unresolved indirect jump */  /* 0x100255600 */
    _objc_release(t_60);  /* 0x100255608 */
    _objc_release(t_60);  /* 0x100255658 */
    *(uint64_t *)(frame + 0x316c) = 0x1;  /* 0x10025565c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2fe8)) + 0x1));  /* unresolved indirect jump */  /* 0x100255670 */
    *(uint64_t *)(frame + 0x311c) = ((0xee990000 & ~ 0x48ad7e1bd800000) | 0x11000000 * 0xb1380000 > 0xfe470000 ? 1 : 0);  /* 0x1002556cc */
    uint64_t v8_56d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2f98)) + ((0xee990000 & ~ 0x48ad7e1bd800000) | 0x11000000 * 0xb1380000 > 0xfe470000 ? 1 : 0));  /* 0x1002556d8 */
    goto *(v8_56d8);  /* unresolved indirect jump */  /* 0x1002556e0 */
    _objc_release(t_fdb4);  /* 0x1002556e8 */
    _objc_release(t_fdb4);  /* 0x100255764 */
    *(uint64_t *)(frame + 0x310c) = ((0x8c7328c05f920000 & ~ 0x8c7328c049920000) > 0xb3a40000 ? 1 : 0);  /* 0x100255768 */
    uint64_t v8_5774 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2f88)) + ((0x8c7328c05f920000 & ~ 0x8c7328c049920000) > 0xb3a40000 ? 1 : 0));  /* 0x100255774 */
    goto *(v8_5774);  /* unresolved indirect jump */  /* 0x10025577c */
L_100255780:;
    *(uint64_t *)(frame + 0x30bc) = ((0xf7700000 & ~ 0x76f81d4e) | 0x880000 == 0x61500000 ? 1 : 0);  /* 0x1002557dc */
    uint64_t v8_57e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2f38)) + ((0xf7700000 & ~ 0x76f81d4e) | 0x880000 == 0x61500000 ? 1 : 0));  /* 0x1002557e8 */
    goto *(v8_57e8);  /* unresolved indirect jump */  /* 0x1002557f0 */
    _objc_release(0x1);  /* 0x1002557f8 */
    _objc_release(0xfccf0000);  /* 0x100255800 */
    _objc_release(0x1);  /* 0x100255808 */
    _objc_release(0xfccf0000);  /* 0x100255810 */
    *(uint64_t *)(frame + 0x30ac) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100255818 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2f28)) + 0x8));  /* unresolved indirect jump */  /* 0x10025582c */
    uint64_t t_5834 = (uint64_t)_objc_begin_catch(sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), t_4f80, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x101931000);  /* 0x100255834 */
    _objc_begin_catch(sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), t_4f80, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x101931000);  /* 0x10025583c */
    *(uint64_t *)(frame + 0xf0) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100255848 */
    *(uint64_t *)(0x3f7a0000 + 0x664) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x10025584c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3f7a0000 + 0x668)) + 0x8));  /* unresolved indirect jump */  /* 0x10025585c */
    _objc_release(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100255864 */
    uint64_t v8_58a0 = (0x2d7a0000 & ~ 0x75a0c8cc - 0x50800000) + ((0x8c7328c05f920000 & ~ 0x8c7328c049920000) > 0xb3a40000 ? 1 : 0) - ((0x8c7328c05f920000 & ~ 0x8c7328c049920000) > 0xb3a40000 ? 1 : 0) & (0x2d7a0000 & ~ 0x75a0c8cc - 0x50800000);  /* 0x1002558a0 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x1002558c4 */
    *(uint64_t *)(frame + 0x2554) = ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0);  /* 0x1002558c8 */
    uint64_t v8_58d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x23d0)) + ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0));  /* 0x1002558d4 */
    goto *(v8_58d4);  /* unresolved indirect jump */  /* 0x1002558dc */
    uint64_t v10_5930 = ((0xe27da8f7 / 0x5acf8e48) ^ 0x877b0000 & 0x4f0c0000 + (0xe27da8f7 / 0x5acf8e48) ^ 0x877b0000 | 0x4f0c0000 != 0x3e9e0000 ? 1 : 0);  /* 0x100255930 */
    *(uint64_t *)(((0x8c7328c05f920000 & ~ 0x8c7328c049920000) > 0xb3a40000 ? 1 : 0) + 0x3e6c) = v10_5930;  /* 0x100255934 */
    /* 0x100255974: umull x14, w14, w12 */
    uint64_t v15_5988 = (0x3323db41e77873d0 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0x5da30000 * (0x3323db41e77873d0 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) & 0x5da30000;  /* 0x100255988 */
    uint64_t v14_5994 = (0x3323db41e77873d0 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0xa25c0000 madd (0x3323db41e77873d0 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) & 0xa25c0000;  /* 0x100255994 */
    *(uint64_t *)(((0x8c7328c05f920000 & ~ 0x8c7328c049920000) > 0xb3a40000 ? 1 : 0) + 0x3e5c) = (v14_5994 != 0xab370000 ? 1 : 0);  /* 0x1002559a0 */
    uint64_t v14_59a8 = *(uint64_t *)((*(uint64_t *)(((0x8c7328c05f920000 & ~ 0x8c7328c049920000) > 0xb3a40000 ? 1 : 0) + 0x3e60)) + (v14_5994 != 0xab370000 ? 1 : 0));  /* 0x1002559a8 */
    goto *(v14_59a8);  /* unresolved indirect jump */  /* 0x1002559b0 */
    *(uint64_t *)(((0x8c7328c05f920000 & ~ 0x8c7328c049920000) > 0xb3a40000 ? 1 : 0) + 0x3e4c) = ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0);  /* 0x1002559b4 */
    uint64_t v8_59bc = *(uint64_t *)((*(uint64_t *)(((0x8c7328c05f920000 & ~ 0x8c7328c049920000) > 0xb3a40000 ? 1 : 0) + 0x3e50)) + ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0));  /* 0x1002559bc */
    goto *(v8_59bc);  /* unresolved indirect jump */  /* 0x1002559c4 */
    *(uint64_t *)(0x3f7a0000 + 0x10d4) = ((0x652a6f77ff0000 & ~ 0x652a6f77b90000) < 0x16070000 ? 1 : 0);  /* 0x100255a40 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x3f7a0000 + 0x10d8)) + ((0x652a6f77ff0000 & ~ 0x652a6f77b90000) < 0x16070000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100255a50 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x2a84) = 0x1;  /* 0x100255aa8 */
    uint64_t v9_5aac = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x2a88);  /* 0x100255aac */
    goto *(*(uint64_t *)(v9_5aac + 0x1));  /* unresolved indirect jump */  /* 0x100255ab8 */
    _objc_release(0x1);  /* 0x100255ac0 */
    uint64_t v8_5ae8 = ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0) & ~ 0xd59bf8ba | (0xd59bf8ba & ((0x8c7328c05f920000 & ~ 0x8c7328c049920000) > 0xb3a40000 ? 1 : 0));  /* 0x100255ae8 */
    uint64_t v11_5aec = ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0) & ~ 0x18c66bbe | (0x18c66bbe & ((0x8c7328c05f920000 & ~ 0x8c7328c049920000) > 0xb3a40000 ? 1 : 0));  /* 0x100255aec */
    uint64_t v8_5b04 = (v8_5ae8 ^ v11_5aec) | ~ (0xd59bf8ba | ~ 0x18c66bbe) + (sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) - (v8_5ae8 ^ v11_5aec) | ~ (0xd59bf8ba | ~ 0x18c66bbe) & (sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)));  /* 0x100255b04 */
    _objc_release(0x1);  /* 0x100255b38 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x9fc) = ((v8_5b04 ^ 0xe9220000) & (v8_5b04 ^ 0xdd100000) < 0xb0b80000 ? 1 : 0);  /* 0x100255b44 */
    uint64_t v8_5b48 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0xa00);  /* 0x100255b48 */
    goto *(*(uint64_t *)(v8_5b48 + ((v8_5b04 ^ 0xe9220000) & (v8_5b04 ^ 0xdd100000) < 0xb0b80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100255b54 */
    _objc_release(0x1);  /* 0x100255b5c */
    _objc_release(t_4174);  /* 0x100255b64 */
    *(uint64_t *)(frame + 0x307c) = 0;  /* 0x100255b68 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2ef8)));  /* unresolved indirect jump */  /* 0x100255b7c */
    _objc_release(t_6218);  /* 0x100255b84 */
    _objc_release(t_6218);  /* 0x100255b8c */
    *(uint64_t *)(frame + 0x306c) = 0;  /* 0x100255b90 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2ee8)));  /* unresolved indirect jump */  /* 0x100255ba4 */
    _objc_release(t_4f68);  /* 0x100255bac */
    _objc_release(t_4f68);  /* 0x100255c2c */
    *(uint64_t *)(frame + 0x3e8c) = ((0x4690000 & ~ 0x82c58ab0cca3b589) | 0xf0960000 ^ 0x663d0000 + 0xab80000 < 0x13620000 ? 1 : 0);  /* 0x100255c30 */
    uint64_t v8_5c3c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3d08)) + ((0x4690000 & ~ 0x82c58ab0cca3b589) | 0xf0960000 ^ 0x663d0000 + 0xab80000 < 0x13620000 ? 1 : 0));  /* 0x100255c3c */
    goto *(v8_5c3c);  /* unresolved indirect jump */  /* 0x100255c44 */
    *(uint64_t *)(frame + 0x3e6c) = ((0xbd20000 & ~ 0x6cc17f4183d6bb91 - 0xc4080000) == 0xedad0000 ? 1 : 0);  /* 0x100255c9c */
    *(uint64_t *)(frame + 0x3e5c) = 0;  /* 0x100255ca0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3cd8)));  /* unresolved indirect jump */  /* 0x100255cb4 */
    *(uint64_t *)(frame + 0x296c) = ((0x74500000 | ~ 0xdf6feffe) & 0xdfefeffe + 0x5c680000 > 0x2750000 ? 1 : 0);  /* 0x100255d04 */
    uint64_t v8_5d0c = *(uint64_t *)((*(uint64_t *)(v14_59a8 + 0x27e8)) + ((0x74500000 | ~ 0xdf6feffe) & 0xdfefeffe + 0x5c680000 > 0x2750000 ? 1 : 0));  /* 0x100255d0c */
    goto *(v8_5d0c);  /* unresolved indirect jump */  /* 0x100255d18 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3204) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100255d34 */
    uint64_t v8_5d38 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3208);  /* 0x100255d38 */
    goto *(*(uint64_t *)(v8_5d38 + 0x8));  /* unresolved indirect jump */  /* 0x100255d4c */
    id r_5d58 = objc_msgSend(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), t_4f80);  /* 0x100255d58 */
    uint64_t t_5d60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5d58);  /* 0x100255d60 */
    *(uint64_t *)(0xe5580000 + 0x19b4) = 0x0;  /* 0x100255dc4 */
    *(uint64_t *)(0xe5580000 + 0x19a4) = ((0x35bf0000 | ~ (0xbe4a0107 | ~ 0xfadbebc3)) madd (0x35bf0000 & ~ (0xbe4a0107 | ~ 0xfadbebc3)) == 0x83950000 ? 1 : 0);  /* 0x100255e0c */
    uint64_t v13_5e14 = *(uint64_t *)((*(uint64_t *)(0xe5580000 + 0x19a8)) + ((0x35bf0000 | ~ (0xbe4a0107 | ~ 0xfadbebc3)) madd (0x35bf0000 & ~ (0xbe4a0107 | ~ 0xfadbebc3)) == 0x83950000 ? 1 : 0));  /* 0x100255e14 */
    goto *(v13_5e14);  /* unresolved indirect jump */  /* 0x100255e1c */
    _objc_release(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100255e24 */
    uint64_t v9_5e60 = (0x703d799f / 0x24441b42) ^ 0xc90c0000 & 0xcb2e0000 | ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0) * (0x703d799f / 0x24441b42) ^ 0xc90c0000 & 0xcb2e0000 & ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0);  /* 0x100255e60 */
    uint64_t v8_5e6c = (0x703d799f / 0x24441b42) ^ 0xc90c0000 & 0xcb2e0000 | 0xe5580000 madd (0x703d799f / 0x24441b42) ^ 0xc90c0000 & 0xcb2e0000 & 0xe5580000;  /* 0x100255e6c */
    _objc_release(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100255e84 */
    *(uint64_t *)(frame + 0x25b4) = (v8_5e6c > 0x51220000 ? 1 : 0);  /* 0x100255e88 */
    uint64_t v8_5e94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2430)) + (v8_5e6c > 0x51220000 ? 1 : 0));  /* 0x100255e94 */
    goto *(v8_5e94);  /* unresolved indirect jump */  /* 0x100255e9c */
    *(uint64_t *)(frame + 0x2594) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100255ea4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2410)) + 0x8));  /* unresolved indirect jump */  /* 0x100255eb8 */
    _objc_release(t_4f68);  /* 0x100255ec0 */
    _objc_release(t_4f68);  /* 0x100255ec8 */
    *(uint64_t *)(frame + 0x2584) = 0;  /* 0x100255ecc */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2400)));  /* unresolved indirect jump */  /* 0x100255edc */
    _objc_release((v8_5e6c > 0x51220000 ? 1 : 0));  /* 0x100255ee4 */
    uint64_t v21_5f2c = ((0xc05810fc / 0x4cd5892a) ^ 0x3c630000 & 0xe5580000 + (0xc05810fc / 0x4cd5892a) ^ 0x3c630000 | 0xe5580000 + 0xd9ea0000 < 0x445a0000 ? 1 : 0);  /* 0x100255f2c */
    _objc_release((v8_5e6c > 0x51220000 ? 1 : 0));  /* 0x100255f34 */
    *(uint64_t *)(frame + 0x2494) = v21_5f2c;  /* 0x100255f38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2310)) + v21_5f2c));  /* unresolved indirect jump */  /* 0x100255f4c */
    *(uint64_t *)(frame + 0x2474) = 0x1;  /* 0x100255fa0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x22f0)) + 0x1));  /* unresolved indirect jump */  /* 0x100255fb8 */
    _objc_release(t_5d60);  /* 0x100255fc0 */
    _objc_release(t_5d60);  /* 0x100255fc8 */
    *(uint64_t *)(0x9cdc0000 + 0x3e8c) = 0;  /* 0x100255fcc */
    goto *(*(uint64_t *)(*(uint64_t *)(0x9cdc0000 + 0x3e90)));  /* unresolved indirect jump */  /* 0x100255fdc */
    _objc_release(t_5d60);  /* 0x100255fe4 */
    _objc_release((v8_5e6c > 0x51220000 ? 1 : 0));  /* 0x100255fec */
    _objc_release(t_5d60);  /* 0x100255ff4 */
    _objc_release((v8_5e6c > 0x51220000 ? 1 : 0));  /* 0x100255ffc */
    *(uint64_t *)(0x9cdc0000 + 0x1a14) = 0;  /* 0x100256000 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x9cdc0000 + 0x1a18)));  /* unresolved indirect jump */  /* 0x100256010 */
    uint64_t v0_6018 = ((v8_5b04 ^ 0xe9220000) & (v8_5b04 ^ 0xdd100000) < 0xb0b80000 ? 1 : 0) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100256018 */
    uint64_t t_6020 = sub_1001b04a0(v0_6018, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0), 0 - (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), r_15ec, r_1888);  /* 0x100256020 */
    uint64_t t_6028 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6020);  /* 0x100256028 */
    /* 0x100256058: umull x8, w8, w9 */
    *(uint64_t *)(0x9cdc0000 + 0x19f4) = ((0x389b7c43 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) * 0xe9d70000 > 0xc3cb0000 ? 1 : 0);  /* 0x10025607c */
    *(uint64_t *)(0x9cdc0000 + 0x19e4) = 0x1;  /* 0x1002560c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x9cdc0000 + 0x19e8)) + 0x1));  /* unresolved indirect jump */  /* 0x1002560d4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1554) = ((0x4f158dc0 & ~ 0xe32a0000) | (0xe32a0000 & ~ 0x4f158dc0) ^ 0xc5ad0000 > 0x6e160000 ? 1 : 0);  /* 0x100256138 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1544) = ((0xd5790000 & ~ 0x1171b7bfc) | 0x2020000 == 0x389e0000 ? 1 : 0);  /* 0x100256190 */
    uint64_t v15_6194 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1548);  /* 0x100256194 */
    goto *(*(uint64_t *)(v15_6194 + ((0xd5790000 & ~ 0x1171b7bfc) | 0x2020000 == 0x389e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002561a0 */
    uint64_t v8_61f8 = (0x3cda0000 & ~ (0x1a9f311f4 | v21_5f2c) madd (0x1a9f311f4 & v21_5f2c)) | (0x1a9f311f4 | v21_5f2c) madd (0x1a9f311f4 & v21_5f2c) & 0xc3250000;  /* 0x1002561f8 */
    uint64_t t_6210 = sub_100825990(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0), 0 - (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), r_15ec, r_1888);  /* 0x100256210 */
    *(uint64_t *)(t_6028 + 0xab4) = (v8_61f8 != 0x95860000 ? 1 : 0);  /* 0x100256214 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_6028 + 0xab8)) + (v8_61f8 != 0x95860000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100256224 */
    __Unwind_Resume(t_6028, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0));  /* 0x10025622c */
    uint64_t v14_6240 = (*(uint32_t *)(0x95860000 + 0x96c)) + (*(uint32_t *)(0xc3250000 + 0x970)) | ~ (*(uint32_t *)(0x95860000 + 0x96c)) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100256240 */
    /* 0x100256244: umull x14, w14, w11 */
    uint64_t v15_6250 = (v14_6240 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) ^ 0x2a860000 & (*(uint64_t *)((*(uint64_t *)(t_6028 + 0xab8)) + (v8_61f8 != 0x95860000 ? 1 : 0)));  /* 0x100256250 */
    uint64_t v14_6254 = (v14_6240 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) ^ 0x2a860000 + (*(uint64_t *)((*(uint64_t *)(t_6028 + 0xab8)) + (v8_61f8 != 0x95860000 ? 1 : 0)));  /* 0x100256254 */
    *(uint64_t *)(t_6028 + 0xd54) = ((v14_6254 - v15_6250) > 0x389e0000 ? 1 : 0);  /* 0x100256264 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_6028 + 0xd58)) + ((v14_6254 - v15_6250) > 0x389e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100256274 */
    *(uint64_t *)(t_6028 + 0xd34) = 0x0;  /* 0x1002562c4 */
    *(uint64_t *)(t_6028 + 0xd24) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x1002562cc */
    goto *(*(uint64_t *)((*(uint64_t *)(t_6028 + 0xd28)) + 0x8));  /* unresolved indirect jump */  /* 0x1002562dc */
    *(uint64_t *)(t_6028 + 0xd14) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0);  /* 0x1002562e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_6028 + 0xd18)) + (0 == (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002562fc */
    [t_21b4 length:((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0)];  /* 0x100256308 */
    *(uint64_t *)(t_6028 + 0xd04) = 0x1;  /* 0x10025633c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_6028 + 0xd08)) + 0x1));  /* unresolved indirect jump */  /* 0x10025634c */
    *(uint64_t *)(t_6028 + 0xcf4) = 0;  /* 0x100256350 */
    goto *(*(uint64_t *)(*(uint64_t *)(t_6028 + 0xcf8)));  /* unresolved indirect jump */  /* 0x100256360 */
    uint64_t t_6368 = (uint64_t)_objc_sync_exit(t_6028, @selector(length), ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0));  /* 0x100256368 */
    _objc_release(t_6028);  /* 0x100256370 */
    /* 0x10025638c: eon w9, w8, w20 */
    uint64_t v8_63b0 = (0xd3590000 & ~ (0x9cdc0000 | ~ (0xb771ce58 | ~ 0xe19721ce)) & ~ 0xe19721ce) | (0x9cdc0000 | ~ (0xb771ce58 | ~ 0xe19721ce)) & ~ 0xe19721ce & 0x2ca60000;  /* 0x1002563b0 */
    uint64_t t_63e0 = (uint64_t)_objc_sync_exit(t_6028, @selector(length), ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0));  /* 0x1002563e0 */
    _objc_release(t_6028);  /* 0x1002563e8 */
    *(uint64_t *)(frame + 0x2464) = ((v8_63b0 ^ 0x2c1e0000) + 0xf51f0000 > 0xb8c30000 ? 1 : 0);  /* 0x1002563ec */
    uint64_t v8_63f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x22e0)) + ((v8_63b0 ^ 0x2c1e0000) + 0xf51f0000 > 0xb8c30000 ? 1 : 0));  /* 0x1002563f8 */
    goto *(v8_63f8);  /* unresolved indirect jump */  /* 0x100256400 */
    uint64_t t_640c = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), t_4f68, ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0));  /* 0x10025640c */
    uint64_t t_6418 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), t_4f68, ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0));  /* 0x100256418 */
    _dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), ((v8_58a0 * 0x5e590000) == 0x49c30000 ? 1 : 0));  /* 0x100256428 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100256430 */
    *(uint64_t *)(0x9cdc0000 + 0x3cdc) = 0;  /* 0x100256434 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x9cdc0000 + 0x3ce0)));  /* unresolved indirect jump */  /* 0x100256444 */
    *(uint64_t *)(0x9cdc0000 + 0x3024) = 0x0;  /* 0x1002564c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x9cdc0000 + 0x3028)) + 0x0));  /* unresolved indirect jump */  /* 0x1002564e0 */
    /* 0x1002564ec: svc #0x80 */
    /* 0x1002564f4: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) goto L_100256510;  /* 0x1002564fc */
L_100256500:;
    /* 0x10025650c: svc #0x80 */
L_100256510:;
    /* 0x100256544: umull x9, w8, w9 */
    uint64_t v8_6550 = (0xad0b0000 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (0xad0b0000 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) - 0xe12e6d02bed400);  /* 0x100256550 */
    uint64_t v8_6558 = (v8_6550 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100256558 */
    /* 0x100256580: svc #0x80 */
    /* 0x100256588: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) goto L_1002565a4;  /* 0x100256590 */
L_100256594:;
    /* 0x1002565a0: svc #0x80 */
L_1002565a4:;
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x389c) = ((v8_6558 | 0xec4f0000) > 0x80910000 ? 1 : 0);  /* 0x1002565ac */
    uint64_t v8_65b0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x38a0);  /* 0x1002565b0 */
    goto *(*(uint64_t *)(v8_65b0 + ((v8_6558 | 0xec4f0000) > 0x80910000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1002565bc */
    *(uint64_t *)(0x2a860000) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x100837000;  /* 0x1002565cc */
    uint64_t v9_65ec = (*(uint64_t *)(v8_65b0 + ((v8_6558 | 0xec4f0000) > 0x80910000 ? 1 : 0)) + 0x1b687fed5) - (0x1b687fed5 & (*(uint64_t *)(v8_65b0 + ((v8_6558 | 0xec4f0000) > 0x80910000 ? 1 : 0))));  /* 0x1002565ec */
    *(uint64_t *)(0x2a860000) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x100837000;  /* 0x100256628 */
    *(uint64_t *)(frame + 0x29bc) = ((v9_65ec + (0xe7b0000 | ~ v9_65ec)) madd 0xd64b0000 < 0x30840000 ? 1 : 0);  /* 0x10025662c */
    uint64_t v9_6634 = *(uint64_t *)((*(uint64_t *)(0x2042440 + 0x2838)) + ((v9_65ec + (0xe7b0000 | ~ v9_65ec)) madd 0xd64b0000 < 0x30840000 ? 1 : 0));  /* 0x100256634 */
    goto *(v9_6634);  /* unresolved indirect jump */  /* 0x10025663c */
    *(uint64_t *)(frame + 0x299c) = 0;  /* 0x100256680 */
    *(uint64_t *)(frame + 0x298c) = 0x0;  /* 0x1002566b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2808)) + 0x0));  /* unresolved indirect jump */  /* 0x1002566c8 */
    _objc_retain(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x1002566cc */
    _objc_retain(0);  /* 0x100256710 */
    *(uint64_t *)(0xc5d0000 + 0xd84) = ((0xf5780000 & ~ 0x1616d9cb38a80000 - 0xf5780000 + 0x1616d9cbcdd00000) != 0xf1b10000 ? 1 : 0);  /* 0x100256714 */
    uint64_t v8_671c = *(uint64_t *)((*(uint64_t *)(0xc5d0000 + 0xd88)) + ((0xf5780000 & ~ 0x1616d9cb38a80000 - 0xf5780000 + 0x1616d9cbcdd00000) != 0xf1b10000 ? 1 : 0));  /* 0x10025671c */
    goto *(v8_671c);  /* unresolved indirect jump */  /* 0x100256724 */
    [0 length:*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)];  /* 0x100256730 */
    uint64_t v9_679c = ((0xffffffffffef77f1 & ~ 0xffffffff97e777f1) | 0x1bff0000 madd (0xffffffffffef77f1 & ~ 0xffffffff97e777f1) & 0x1bff0000 != 0x82650000 ? 1 : 0);  /* 0x10025679c */
    *(uint64_t *)(0xc5d0000 + 0xd64) = v9_679c;  /* 0x1002567a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc5d0000 + 0xd68)) + v9_679c));  /* unresolved indirect jump */  /* 0x1002567d0 */
    uint64_t t_67d4 = sub_101714ba0(0, @selector(length), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), 0 - (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), r_15ec, r_1888);  /* 0x1002567d4 */
    uint64_t t_67d8 = sub_101714ba0(t_67d4, @selector(length), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), 0 - (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), r_15ec, r_1888);  /* 0x1002567d8 */
    *(uint64_t *)(0xc5d0000 + 0x1054) = 0xf5780000;  /* 0x1002567dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc5d0000 + 0x1058)) + 0x8));  /* unresolved indirect jump */  /* 0x1002567ec */
    /* 0x1002567f8: svc #0x80 */
    /* 0x100256800: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) goto L_10025681c;  /* 0x100256808 */
L_10025680c:;
    /* 0x100256818: svc #0x80 */
L_10025681c:;
    *(uint64_t *)(0xf5780000) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x100837000;  /* 0x100256828 */
    /* 0x1002568c0: svc #0x80 */
    /* 0x1002568c8: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) goto L_1002568e4;  /* 0x1002568d0 */
L_1002568d4:;
    /* 0x1002568e0: svc #0x80 */
L_1002568e4:;
    *(uint64_t *)(0xf5780000) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x100837000;  /* 0x1002568f0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x23cc) = ((0x10200000 | ~ 0x4674b714c0900000) & 0x70220000 | 0x80900000 ^ 0xc3770000 | 0x80100000 > 0xc6be0000 ? 1 : 0);  /* 0x1002568fc */
    uint64_t v8_6900 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x23d0);  /* 0x100256900 */
    uint64_t v8_6904 = *(uint64_t *)(v8_6900 + ((0x10200000 | ~ 0x4674b714c0900000) & 0x70220000 | 0x80900000 ^ 0xc3770000 | 0x80100000 > 0xc6be0000 ? 1 : 0));  /* 0x100256904 */
    goto *(v8_6904);  /* unresolved indirect jump */  /* 0x10025690c */
    _objc_release(0xc5d0000);  /* 0x100256914 */
    _objc_release(0x14870000);  /* 0x10025691c */
    /* 0x10025693c: umull x8, w8, w9 */
    _objc_release(0xc5d0000);  /* 0x10025695c */
    _objc_release(0x14870000);  /* 0x100256964 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x31f4) = ((0x7395c563 / 0x6767a65f) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) - 0xf5780000 == 0x213d0000 ? 1 : 0);  /* 0x100256970 */
    uint64_t v8_6974 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x31f8);  /* 0x100256974 */
    uint64_t v8_6978 = *(uint64_t *)(v8_6974 + ((0x7395c563 / 0x6767a65f) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) - 0xf5780000 == 0x213d0000 ? 1 : 0));  /* 0x100256978 */
    goto *(v8_6978);  /* unresolved indirect jump */  /* 0x100256980 */
    _objc_release(t_fdb4);  /* 0x100256988 */
    /* 0x1002569b8: umull x8, w8, w9 */
    uint64_t v10_69c0 = ((0x7395c563 / 0x6767a65f) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) - 0xf5780000 == 0x213d0000 ? 1 : 0) & ~ (0xf5780000 & ~ 0xff77efe9) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x1002569c0 */
    uint64_t v10_69cc = (0xf5780000 & ~ 0xff77efe9) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) & ((0x7395c563 / 0x6767a65f) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) - 0xf5780000 == 0x213d0000 ? 1 : 0);  /* 0x1002569cc */
    uint64_t v9_69d0 = (0xf5780000 & ~ 0xff77efe9) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) | ((0x7395c563 / 0x6767a65f) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) - 0xf5780000 == 0x213d0000 ? 1 : 0);  /* 0x1002569d0 */
    _objc_release(t_fdb4);  /* 0x1002569ec */
    *(uint64_t *)(frame + 0x313c) = ((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0);  /* 0x1002569f0 */
    uint64_t v8_69fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2fb8)) + ((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0));  /* 0x1002569fc */
    goto *(v8_69fc);  /* unresolved indirect jump */  /* 0x100256a04 */
    _objc_retainAutorelease(0, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100256a08 */
    _objc_retainAutorelease(0, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100256a0c */
    *(uint64_t *)(0xf5780000 + 0x3044) = 0;  /* 0x100256a10 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xf5780000 + 0x3048)));  /* unresolved indirect jump */  /* 0x100256a20 */
    *(uint64_t *)(0x17d20000) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x100837000;  /* 0x100256a30 */
    uint64_t v10_6a6c = (*(uint64_t *)(*(uint64_t *)(0xf5780000 + 0x3048))) + 0x28bb32457ae00000 + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100256a6c */
    *(uint64_t *)(0x17d20000) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x100837000;  /* 0x100256a98 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x2ab4) = ((v10_6a6c ^ 0x21580000) < 0xa5eb0000 ? 1 : 0);  /* 0x100256aa4 */
    uint64_t v11_6aa8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x2ab8);  /* 0x100256aa8 */
    goto *(*(uint64_t *)(v11_6aa8 + ((v10_6a6c ^ 0x21580000) < 0xa5eb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100256ab4 */
    *(uint64_t *)(frame + 0x31bc) = 0x1;  /* 0x100256adc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3038)) + 0x1));  /* unresolved indirect jump */  /* 0x100256af0 */
    _objc_release(t_9070);  /* 0x100256af8 */
    _objc_release(t_9070);  /* 0x100256b48 */
    *(uint64_t *)(frame + 0x31ac) = 0x1;  /* 0x100256b4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3028)) + 0x1));  /* unresolved indirect jump */  /* 0x100256b60 */
    _objc_release(t_fdb4);  /* 0x100256b68 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100256b70 */
    _objc_release(t_fdb4);  /* 0x100256b78 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100256b80 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x90) = 0;  /* 0x100256b8c */
    uint64_t v8_6b98 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x94);  /* 0x100256b98 */
    goto *(*(uint64_t *)(v8_6b98));  /* unresolved indirect jump */  /* 0x100256ba4 */
    _objc_release(0x14870000);  /* 0x100256bac */
    _objc_release(0x14870000);  /* 0x100256bb4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x15e4) = 0;  /* 0x100256bc0 */
    uint64_t v8_6bcc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x15e8);  /* 0x100256bcc */
    goto *(*(uint64_t *)(v8_6bcc));  /* unresolved indirect jump */  /* 0x100256bd8 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x15c4) = 0x0;  /* 0x100256c2c */
    /* 0x100256c64: umull x14, w14, w10 */
    uint64_t v14_6c74 = ((0x601059ca / 0x2765aa4b) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) madd 0x762d0000 < 0x791f0000 ? 1 : 0);  /* 0x100256c74 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x15b4) = v14_6c74;  /* 0x100256c80 */
    uint64_t v15_6c84 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x15b8);  /* 0x100256c84 */
    goto *(*(uint64_t *)(v15_6c84 + v14_6c74));  /* unresolved indirect jump */  /* 0x100256c90 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1594) = ((0x802a0000 & ~ 0x192cda49f) | 0x10c40000 ^ 0x91d60000 | 0x3ecd0000 < 0x3e290000 ? 1 : 0);  /* 0x100256d18 */
    uint64_t v9_6d1c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1598);  /* 0x100256d1c */
    goto *(*(uint64_t *)(v9_6d1c + ((0x802a0000 & ~ 0x192cda49f) | 0x10c40000 ^ 0x91d60000 | 0x3ecd0000 < 0x3e290000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100256d2c */
    _objc_retain(*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x250));  /* 0x100256d34 */
    uint64_t v9_6d58 = (0xaffffebb | (sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)))) * (0xaffffebb & (sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))));  /* 0x100256d58 */
    _objc_retain(0x14870000);  /* 0x100256d90 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3fc) = 0x1;  /* 0x100256d9c */
    uint64_t v8_6da0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x400);  /* 0x100256da0 */
    goto *(*(uint64_t *)(v8_6da0 + 0x1));  /* unresolved indirect jump */  /* 0x100256dac */
    uint64_t t_6dc0 = (uint64_t)_dispatch_after(0xa9a90000, 0x8cfc0000, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x101931000);  /* 0x100256dc0 */
    _objc_release(0x8cfc0000);  /* 0x100256dc8 */
    uint64_t t_6ddc = (uint64_t)_dispatch_after(0xa9a90000, 0x8cfc0000, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x101931000);  /* 0x100256ddc */
    _objc_release(0x8cfc0000);  /* 0x100256de4 */
    *(uint64_t *)(frame + 0x2d6c) = 0;  /* 0x100256de8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2be8)));  /* unresolved indirect jump */  /* 0x100256df8 */
    _objc_release(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0));  /* 0x100256e00 */
    _objc_release(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0));  /* 0x100256e08 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1584) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100256e18 */
    uint64_t v8_6e1c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1588);  /* 0x100256e1c */
    goto *(*(uint64_t *)(v8_6e1c + 0x8));  /* unresolved indirect jump */  /* 0x100256e28 */
    uint64_t v8_6e5c = (0xc5c5ec3e / 0x30e48f25) & 0x76260000 << (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) - (0xc5c5ec3e / 0x30e48f25) ^ 0x89d90000;  /* 0x100256e5c */
    *(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0x1124) = ((v8_6e5c + 0x14610000) & 0xba110000 - (0x45ee0000 & ~ (v8_6e5c + 0x14610000)) < 0x90e00000 ? 1 : 0);  /* 0x100256e98 */
    uint64_t v8_6ea0 = *(uint64_t *)((*(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0x1128)) + ((v8_6e5c + 0x14610000) & 0xba110000 - (0x45ee0000 & ~ (v8_6e5c + 0x14610000)) < 0x90e00000 ? 1 : 0));  /* 0x100256ea0 */
    goto *(v8_6ea0);  /* unresolved indirect jump */  /* 0x100256ea8 */
    id r_6eac = objc_msgSend(0, 0x8cfc0000);  /* 0x100256eac */
    *(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0xac4) = ((0x458f0000 & ~ (0x43310000 | ~ 0x6e9d3ceb + 0x161a13ceb)) > 0xaf470000 ? 1 : 0);  /* 0x100256f10 */
    uint64_t v8_6f18 = *(uint64_t *)((*(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0xac8)) + ((0x458f0000 & ~ (0x43310000 | ~ 0x6e9d3ceb + 0x161a13ceb)) > 0xaf470000 ? 1 : 0));  /* 0x100256f18 */
    goto *(v8_6f18);  /* unresolved indirect jump */  /* 0x100256f20 */
    /* 0x100256f2c: svc #0x80 */
    /* 0x100256f34: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) goto L_100256f50;  /* 0x100256f3c */
L_100256f40:;
    /* 0x100256f4c: svc #0x80 */
L_100256f50:;
    *(uint64_t *)(0x9bc90000) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x100837000;  /* 0x100256f5c */
    /* 0x100256f88: umull x8, w8, w9 */
    uint64_t v8_6f8c = (0x1478ae6a & ~ 0x17566225) - (0x17566225 & ~ 0x1478ae6a) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100256f8c */
    /* 0x100256fb4: svc #0x80 */
    /* 0x100256fbc: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) goto L_100256fd8;  /* 0x100256fc4 */
L_100256fc8:;
    /* 0x100256fd4: svc #0x80 */
L_100256fd8:;
    *(uint64_t *)(0x9bc90000) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000) + 0x100837000;  /* 0x100256fe4 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3c5c) = ((v8_6f8c * 0x33620000) > 0x91a90000 ? 1 : 0);  /* 0x100256ff0 */
    uint64_t v8_6ff4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3c60);  /* 0x100256ff4 */
    goto *(*(uint64_t *)(v8_6ff4 + ((v8_6f8c * 0x33620000) > 0x91a90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100257000 */
    _objc_release(0);  /* 0x100257008 */
    _objc_release(0);  /* 0x100257010 */
    *(uint64_t *)(frame + 0x31ec) = 0;  /* 0x100257014 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x3068)));  /* unresolved indirect jump */  /* 0x100257028 */
    _objc_release(0x8cfc0000);  /* 0x100257030 */
    _objc_release(0x8cfc0000);  /* 0x1002570a0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x23ec) = ((0x5060000 | ~ 0x1bdffefb) & 0x7460000 | 0x8000000 ^ 0x5b0d0000 | 0x8400000 < 0xc32d0000 ? 1 : 0);  /* 0x1002570ac */
    uint64_t v8_70b0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x23f0);  /* 0x1002570b0 */
    uint64_t v8_70b4 = *(uint64_t *)(v8_70b0 + ((0x5060000 | ~ 0x1bdffefb) & 0x7460000 | 0x8000000 ^ 0x5b0d0000 | 0x8400000 < 0xc32d0000 ? 1 : 0));  /* 0x1002570b4 */
    goto *(v8_70b4);  /* unresolved indirect jump */  /* 0x1002570bc */
    _objc_retainAutorelease(0, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x1002570c4 */
    uint64_t t_70f0 = (uint64_t)_objc_retainAutorelease(0, *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x1002570f0 */
    *(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0xb04) = ((0xba1c1e07 / 0xc283082b) == 0x88dd0000 ? 1 : 0);  /* 0x1002570f8 */
    uint64_t v8_7100 = *(uint64_t *)((*(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0xb08)) + ((0xba1c1e07 / 0xc283082b) == 0x88dd0000 ? 1 : 0));  /* 0x100257100 */
    goto *(v8_7100);  /* unresolved indirect jump */  /* 0x100257108 */
    *(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0xae4) = ((0x810000 | ~ 0x90f50000) + 0x3f890000 > 0xdd710000 ? 1 : 0);  /* 0x100257178 */
    /* 0x1002571a8: umull x14, w14, w11 */
    uint64_t v14_71b8 = (0x3b29943a >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0x323b0000 & ~ (0x3b29943a >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) ^ 0x323b0000;  /* 0x1002571b8 */
    *(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0xad4) = ((v14_71b8 ^ 0xb8680000) < 0xd6060000 ? 1 : 0);  /* 0x1002571c8 */
    uint64_t v14_71d0 = *(uint64_t *)((*(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0xad8)) + ((v14_71b8 ^ 0xb8680000) < 0xd6060000 ? 1 : 0));  /* 0x1002571d0 */
    goto *(v14_71d0);  /* unresolved indirect jump */  /* 0x1002571d8 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x1002571e0 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(((0x15e30000 & ~ 0x2423e630a) | 0x421c0000 < 0xa7480000 ? 1 : 0)) + 0x1018eb000));  /* 0x100257240 */
    *(uint64_t *)(frame + 0x303c) = 0x1;  /* 0x100257244 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x2eb8)) + 0x1));  /* unresolved indirect jump */  /* 0x100257258 */
    uint64_t t_725c = sub_101714848(0, *(uint64_t *)(0xa9a90000 + 0x178), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), 0 - (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), r_15ec, r_1888);  /* 0x10025725c */
    /* 0x10025727c: umull x8, w8, w9 */
    uint64_t v8_728c = (0x65b50310 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) & 0x64360000 | ~ (0x65b50310 >> (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) | 0x64360000;  /* 0x10025728c */
    uint64_t t_72b0 = sub_101714848(t_725c, *(uint64_t *)(0xa9a90000 + 0x178), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), 0 - (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), r_15ec, r_1888);  /* 0x1002572b0 */
    *(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0x1164) = ((v8_728c + (0x1 & ~ (v8_728c ^ 0x1) - 0x1)) < 0xa3270000 ? 1 : 0);  /* 0x1002572b4 */
    uint64_t v8_72bc = *(uint64_t *)((*(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0x1168)) + ((v8_728c + (0x1 & ~ (v8_728c ^ 0x1) - 0x1)) < 0xa3270000 ? 1 : 0));  /* 0x1002572bc */
    goto *(v8_72bc);  /* unresolved indirect jump */  /* 0x1002572c4 */
    uint64_t v8_7314 = ((0xbaa93b0a / 0xea0c346f) + 0x49e0000 - (0xbaa93b0a / 0xea0c346f) & 0x49e0000 ^ 0xea6d0000 * 0x64590000 > 0x6000000 ? 1 : 0);  /* 0x100257314 */
    *(uint64_t *)(frame + 0x2534) = v8_7314;  /* 0x100257318 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + 0x23b0)) + v8_7314));  /* unresolved indirect jump */  /* 0x100257334 */
    uint64_t t_733c = (uint64_t)_objc_begin_catch(0x14870000, *(uint64_t *)(0xa9a90000 + 0x178), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x10025733c */
    _objc_begin_catch(0x14870000, *(uint64_t *)(0xa9a90000 + 0x178), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000));  /* 0x100257344 */
    *(uint64_t *)(0x1 + 0x2bb4) = 0;  /* 0x100257348 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x1 + 0x2bb8)));  /* unresolved indirect jump */  /* 0x10025735c */
    _objc_release(0xeb60000);  /* 0x100257364 */
    _objc_release(0x1);  /* 0x10025736c */
    uint64_t v8_7398 = ((v8_728c + (0x1 & ~ (v8_728c ^ 0x1) - 0x1)) < 0xa3270000 ? 1 : 0) & ~ 0x7260f63b | 0x1 ^ ((v8_728c + (0x1 & ~ (v8_728c ^ 0x1) - 0x1)) < 0xa3270000 ? 1 : 0) & ~ 0xa464f1fd | 0x1;  /* 0x100257398 */
    uint64_t v9_73bc = (v8_7398 madd 0x9fcd0000) | ((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) * (v8_7398 madd 0x9fcd0000) & ((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0);  /* 0x1002573bc */
    _objc_release(0xeb60000);  /* 0x1002573e0 */
    _objc_release(0x1);  /* 0x1002573e8 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x32a4) = ((v8_7398 madd 0x9fcd0000) | 0x64360000 madd (v8_7398 madd 0x9fcd0000) & 0x64360000 > 0xf31d0000 ? 1 : 0);  /* 0x1002573f4 */
    uint64_t v8_73f8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x32a8);  /* 0x1002573f8 */
    uint64_t v8_73fc = *(uint64_t *)(v8_73f8 + ((v8_7398 madd 0x9fcd0000) | 0x64360000 madd (v8_7398 madd 0x9fcd0000) & 0x64360000 > 0xf31d0000 ? 1 : 0));  /* 0x1002573fc */
    goto *(v8_73fc);  /* unresolved indirect jump */  /* 0x100257404 */
    _objc_release(0x64360000);  /* 0x10025740c */
    _objc_release(0x64360000);  /* 0x100257440 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1b64) = 0x1;  /* 0x10025744c */
    uint64_t v8_7450 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x1b68);  /* 0x100257450 */
    goto *(*(uint64_t *)(v8_7450 + 0x1));  /* unresolved indirect jump */  /* 0x10025745c */
    _objc_release(((v8_7398 madd 0x9fcd0000) | 0x64360000 madd (v8_7398 madd 0x9fcd0000) & 0x64360000 > 0xf31d0000 ? 1 : 0));  /* 0x100257464 */
    _objc_release(0x14870000);  /* 0x10025746c */
    _objc_release(((v8_7398 madd 0x9fcd0000) | 0x64360000 madd (v8_7398 madd 0x9fcd0000) & 0x64360000 > 0xf31d0000 ? 1 : 0));  /* 0x100257474 */
    _objc_release(0x14870000);  /* 0x10025747c */
    *(uint64_t *)(0x1 + 0x73c) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x100257484 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x740)) + 0x8));  /* unresolved indirect jump */  /* 0x100257494 */
    _objc_release(0x14870000);  /* 0x10025749c */
    uint64_t v8_74d4 = (r_6eac & ~ 0xe0578420) | 0x60160000 ^ (r_6eac & ~ 0x6388653a) | 0x60000000 ^ 0xeb60000 + (r_6eac & ~ 0xe0578420) | 0x60160000 ^ (r_6eac & ~ 0x6388653a) | 0x60000000 & 0xeb60000;  /* 0x1002574d4 */
    uint64_t v8_74e0 = (v8_74d4 | ((v8_728c + (0x1 & ~ (v8_728c ^ 0x1) - 0x1)) < 0xa3270000 ? 1 : 0)) & ~ (v8_74d4 ^ ((v8_728c + (0x1 & ~ (v8_728c ^ 0x1) - 0x1)) < 0xa3270000 ? 1 : 0));  /* 0x1002574e0 */
    _objc_release(0x14870000);  /* 0x100257514 */
    *(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0x18c) = ((v8_74e0 | 0x1) madd (v8_74e0 & 0x1) == 0xe86e0000 ? 1 : 0);  /* 0x100257518 */
    uint64_t v8_7520 = *(uint64_t *)((*(uint64_t *)(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0) + 0x190)) + ((v8_74e0 | 0x1) madd (v8_74e0 & 0x1) == 0xe86e0000 ? 1 : 0));  /* 0x100257520 */
    goto *(v8_7520);  /* unresolved indirect jump */  /* 0x100257528 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x46c) = ((0x565c0000 | ~ 0x3c2f6533df000000) ^ 0xc0670000 < 0x879a0000 ? 1 : 0);  /* 0x100257588 */
    uint64_t v0_7590 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x470)) + ((0x565c0000 | ~ 0x3c2f6533df000000) ^ 0xc0670000 < 0x879a0000 ? 1 : 0));  /* 0x100257590 */
    goto *(v0_7590);  /* unresolved indirect jump */  /* 0x1002575d8 */
    uint64_t t_75dc = sub_101714ed0(v0_7590, *(uint64_t *)(0xa9a90000 + 0x178), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), 0 - (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), r_15ec, r_1888);  /* 0x1002575dc */
    uint64_t v8_761c = (0x6beb8cb6 / 0xfd9f737d) & 0x7450000 << (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) - (0x603a0000 | ~ (0x6beb8cb6 / 0xfd9f737d)) ^ 0x674f0000;  /* 0x10025761c */
    uint64_t t_7644 = sub_101714ed0(t_75dc, *(uint64_t *)(0xa9a90000 + 0x178), *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000), 0 - (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)), r_15ec, r_1888);  /* 0x100257644 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x4fc) = ((v8_761c + 0x5cae0000) < 0x55110000 ? 1 : 0);  /* 0x100257648 */
    uint64_t v8_764c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x500);  /* 0x10025764c */
    goto *(*(uint64_t *)(v8_764c + ((v8_761c + 0x5cae0000) < 0x55110000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100257660 */
    uint64_t t_7668 = (uint64_t)_objc_begin_catch(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0), *(uint64_t *)(0xa9a90000 + 0x178), (sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)));  /* 0x100257668 */
    _objc_begin_catch(((v9_69d0 madd v10_69cc) == 0xdc790000 ? 1 : 0), *(uint64_t *)(0xa9a90000 + 0x178), (sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)));  /* 0x100257670 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x397c) = 0;  /* 0x10025767c */
    uint64_t v8_7680 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000)) + 0x3980);  /* 0x100257680 */
    *(uint64_t *)(frame + 0xf0) = *(uint32_t *)(*(uint32_t *)(v8_2a70) + 0x1018eb000);  /* 0x10025768c */
    goto *(*(uint64_t *)(v8_7680));  /* unresolved indirect jump */  /* 0x100257694 */
}
