// C / non-method helpers around 0x1015b0000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1015b53a0..0x1015c4874 (15669 insns) ----
uint64_t sub_1015b53a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1020];
    uint64_t t_1298;
    uint64_t t_12a8;
    uint64_t t_12b0;
    uint64_t t_12c8;
    uint64_t t_12e0;
    uint64_t t_171c;
    uint64_t t_1750;
    uint64_t t_1810;
    uint64_t t_181c;
    uint64_t t_18a4;
    uint64_t t_18b0;
    uint64_t t_1908;
    uint64_t t_1914;
    uint64_t t_1b1c;
    uint64_t t_1e18;
    uint64_t t_2370;
    uint64_t t_2668;
    uint64_t t_26d4;
    uint64_t t_27ec;
    uint64_t t_2aec;
    uint64_t t_2b48;
    uint64_t t_2b60;
    uint64_t t_2b6c;
    uint64_t t_3194;
    uint64_t t_3280;
    uint64_t t_3290;
    uint64_t t_3298;
    uint64_t t_32b0;
    uint64_t t_3314;
    uint64_t t_3324;
    uint64_t t_332c;
    uint64_t t_3344;
    uint64_t t_3370;
    uint64_t t_3648;
    uint64_t t_38d4;
    uint64_t t_38e4;
    uint64_t t_38ec;
    uint64_t t_3904;
    uint64_t t_3980;
    uint64_t t_3990;
    uint64_t t_3998;
    uint64_t t_39b0;
    uint64_t t_39e0;
    uint64_t t_39f8;
    uint64_t t_3e2c;
    uint64_t t_3e74;
    uint64_t t_3f50;
    uint64_t t_3fc0;
    uint64_t t_41a0;
    uint64_t t_4204;
    uint64_t t_4288;
    uint64_t t_42d0;
    uint64_t t_4338;
    uint64_t t_438c;
    uint64_t t_584;
    uint64_t t_a008;
    uint64_t t_a074;
    uint64_t t_a838;
    uint64_t t_ab9c;
    uint64_t t_aba8;
    uint64_t t_ac50;
    uint64_t t_ac8;
    uint64_t t_ac98;
    uint64_t t_b6e4;
    uint64_t t_b6f4;
    uint64_t t_bc4;
    uint64_t t_bc80;
    uint64_t t_c0cc;
    uint64_t t_c1a0;
    uint64_t t_c214;
    uint64_t t_c22c;
    uint64_t t_c238;
    uint64_t t_c534;
    uint64_t t_c554;
    uint64_t t_c6f4;
    uint64_t t_c704;
    uint64_t t_c70c;
    uint64_t t_c724;
    uint64_t t_c7a0;
    uint64_t t_c7b0;
    uint64_t t_c7b8;
    uint64_t t_c7d0;
    uint64_t t_c7fc;
    uint64_t t_cabc;
    uint64_t t_cac0;
    uint64_t t_d5bc;
    uint64_t t_dbc0;
    uint64_t t_df84;
    uint64_t t_df94;
    uint64_t t_e264;
    uint64_t t_e3d8;
    uint64_t t_e548;
    uint64_t t_e734;
    uint64_t t_e834;
    uint64_t t_e844;
    uint64_t t_e84c;
    uint64_t t_e864;
    uint64_t t_e8dc;
    uint64_t t_e8ec;
    uint64_t t_e8f4;
    uint64_t t_e90c;
    uint64_t t_e938;
    uint64_t t_ead0;
    uint64_t t_eae0;
    uint64_t t_eae8;
    uint64_t t_eb00;
    uint64_t t_eb60;
    uint64_t t_eb70;
    uint64_t t_eb78;
    uint64_t t_eb90;
    uint64_t t_ebbc;
    uint64_t t_ee54;
    uint64_t t_f3ac;
    uint64_t t_f564;
    uint64_t v0_1084;
    uint64_t v0_12d8;
    uint64_t v0_1538;
    uint64_t v0_1584;
    uint64_t v0_1718;
    uint64_t v0_174c;
    uint64_t v0_180c;
    uint64_t v0_1818;
    uint64_t v0_18ac;
    uint64_t v0_1910;
    uint64_t v0_c0c8;
    uint64_t v0_c19c;
    uint64_t v0_c210;
    uint64_t v0_c234;
    uint64_t v0_f560;
    uint64_t v0_f87c;
    uint64_t v0_f880;
    uint64_t v0_f8d0;
    uint64_t v0_f8d4;
    uint64_t v0_fbbc;
    uint64_t v0_fc1c;
    uint64_t v10_1e8;
    uint64_t v10_1f0;
    uint64_t v10_2310;
    uint64_t v10_270;
    uint64_t v10_27c;
    uint64_t v10_2c94;
    uint64_t v10_360c;
    uint64_t v10_389c;
    uint64_t v10_3bf4;
    uint64_t v10_3c0c;
    uint64_t v10_4194;
    uint64_t v10_448;
    uint64_t v10_46b8;
    uint64_t v10_4708;
    uint64_t v10_471c;
    uint64_t v10_473c;
    uint64_t v10_860;
    uint64_t v10_86c;
    uint64_t v10_a220;
    uint64_t v10_a298;
    uint64_t v10_a76c;
    uint64_t v10_a7d8;
    uint64_t v10_a9c4;
    uint64_t v10_a9e4;
    uint64_t v10_a9ec;
    uint64_t v10_aa1c;
    uint64_t v10_aa34;
    uint64_t v10_aa3c;
    uint64_t v10_aa6c;
    uint64_t v10_b768;
    uint64_t v10_b774;
    uint64_t v10_b954;
    uint64_t v10_ba58;
    uint64_t v10_baac;
    uint64_t v10_be4c;
    uint64_t v10_bebc;
    uint64_t v10_bf00;
    uint64_t v10_bf18;
    uint64_t v10_bf70;
    uint64_t v10_c764;
    uint64_t v10_c770;
    uint64_t v10_cbf8;
    uint64_t v10_d730;
    uint64_t v10_dcd0;
    uint64_t v10_e7ec;
    uint64_t v10_ecc8;
    uint64_t v10_f33c;
    uint64_t v10_f384;
    uint64_t v10_f500;
    uint64_t v10_fc90;
    uint64_t v10_ffe0;
    uint64_t v10_ffe8;
    uint64_t v11_2ef4;
    uint64_t v11_34b8;
    uint64_t v11_3c00;
    uint64_t v11_4254;
    uint64_t v11_747c;
    uint64_t v11_a2d4;
    uint64_t v11_a334;
    uint64_t v11_a7f8;
    uint64_t v11_beb8;
    uint64_t v11_bf1c;
    uint64_t v11_bf58;
    uint64_t v11_bf78;
    uint64_t v11_c14c;
    uint64_t v11_ca10;
    uint64_t v11_cc74;
    uint64_t v11_cc9c;
    uint64_t v11_fcb4;
    uint64_t v12_10d4;
    uint64_t v12_114c;
    uint64_t v12_115c;
    uint64_t v12_3bfc;
    uint64_t v12_3c08;
    uint64_t v12_4c0;
    uint64_t v12_4dc;
    uint64_t v12_cf6c;
    uint64_t v12_cfbc;
    uint64_t v12_d844;
    uint64_t v13_10d8;
    uint64_t v13_bc48;
    uint64_t v13_bf40;
    uint64_t v13_d850;
    uint64_t v14_127c;
    uint64_t v14_287c;
    uint64_t v14_3520;
    uint64_t v14_352c;
    uint64_t v14_3530;
    uint64_t v14_3ca4;
    uint64_t v14_3cc4;
    uint64_t v14_3e1c;
    uint64_t v14_bc50;
    uint64_t v14_bf2c;
    uint64_t v14_ca94;
    uint64_t v14_da8;
    uint64_t v14_ed40;
    uint64_t v14_ed54;
    uint64_t v14_f4b8;
    uint64_t v14_f6b4;
    uint64_t v14_f6ec;
    uint64_t v14_f74c;
    uint64_t v14_f7ac;
    uint64_t v15_2968;
    uint64_t v15_3804;
    uint64_t v15_3c8c;
    uint64_t v15_a3c4;
    uint64_t v15_a48c;
    uint64_t v15_a4d0;
    uint64_t v15_a4f8;
    uint64_t v15_caa4;
    uint64_t v15_da4;
    uint64_t v15_ee14;
    uint64_t v15_ee24;
    uint64_t v15_ee40;
    uint64_t v15_f778;
    uint64_t v15_f7a0;
    uint64_t v15_f7a4;
    uint64_t v15_f804;
    uint64_t v15_f8e4;
    uint64_t v16_1064;
    uint64_t v16_1088;
    uint64_t v16_1194;
    uint64_t v16_19a8;
    uint64_t v16_2964;
    uint64_t v16_29f8;
    uint64_t v16_2a1c;
    uint64_t v16_3110;
    uint64_t v16_3cbc;
    uint64_t v16_a390;
    uint64_t v16_a424;
    uint64_t v16_a488;
    uint64_t v16_a4d8;
    uint64_t v16_a4f4;
    uint64_t v16_c334;
    uint64_t v16_c3d4;
    uint64_t v16_f20;
    uint64_t v16_f7bc;
    uint64_t v16_f81c;
    uint64_t v16_f8ec;
    uint64_t v16_f98;
    uint64_t v16_fe8;
    uint64_t v17_28f4;
    uint64_t v17_30e8;
    uint64_t v17_a3e4;
    uint64_t v17_bc98;
    uint64_t v17_bca8;
    uint64_t v17_bd28;
    uint64_t v17_bd58;
    uint64_t v17_bdb4;
    uint64_t v17_be0c;
    uint64_t v17_dd0c;
    uint64_t v17_de20;
    uint64_t v17_df44;
    uint64_t v17_f6c8;
    uint64_t v17_f738;
    uint64_t v17_f754;
    uint64_t v17_f76c;
    uint64_t v17_f848;
    uint64_t v17_f850;
    uint64_t v17_f89c;
    uint64_t v17_f8a4;
    uint64_t v1_1530;
    uint64_t v1_157c;
    uint64_t v1_a400;
    uint64_t v1_a8f4;
    uint64_t v1_a948;
    uint64_t v1_c014;
    uint64_t v1_c080;
    uint64_t v1_e3cc;
    uint64_t v1_f978;
    uint64_t v1_f9e8;
    uint64_t v22_26c8;
    uint64_t v22_a8f0;
    uint64_t v22_e47c;
    uint64_t v22_fc10;
    uint64_t v23_4598;
    uint64_t v23_fb1c;
    uint64_t v24_1520;
    uint64_t v25_1680;
    uint64_t v25_eb54;
    uint64_t v26_1c0c;
    uint64_t v26_ac94;
    uint64_t v27_f550;
    uint64_t v27_fb38;
    uint64_t v28_3974;
    uint64_t v2_12bc;
    uint64_t v2_be60;
    uint64_t v2_d024;
    uint64_t v3_bcdc;
    uint64_t v3_bd14;
    uint64_t v3_bd48;
    uint64_t v3_bdc0;
    uint64_t v3_be24;
    uint64_t v3_be38;
    uint64_t v3_d028;
    uint64_t v3_f788;
    uint64_t v3_f78c;
    uint64_t v4_291c;
    uint64_t v4_9df0;
    uint64_t v4_bd18;
    uint64_t v4_bd24;
    uint64_t v8_13d8;
    uint64_t v8_1560;
    uint64_t v8_15a4;
    uint64_t v8_164c;
    uint64_t v8_1688;
    uint64_t v8_16d0;
    uint64_t v8_16e8;
    uint64_t v8_1708;
    uint64_t v8_172c;
    uint64_t v8_1734;
    uint64_t v8_176c;
    uint64_t v8_18;
    uint64_t v8_187c;
    uint64_t v8_18d4;
    uint64_t v8_1920;
    uint64_t v8_1930;
    uint64_t v8_198;
    uint64_t v8_1ac4;
    uint64_t v8_1acc;
    uint64_t v8_1ad4;
    uint64_t v8_1b24;
    uint64_t v8_1c20;
    uint64_t v8_1c44;
    uint64_t v8_1c90;
    uint64_t v8_1cbc;
    uint64_t v8_1d84;
    uint64_t v8_1dbc;
    uint64_t v8_1e44;
    uint64_t v8_1f4;
    uint64_t v8_1f5c;
    uint64_t v8_1ffc;
    uint64_t v8_2018;
    uint64_t v8_20e0;
    uint64_t v8_2108;
    uint64_t v8_224;
    uint64_t v8_2268;
    uint64_t v8_22e4;
    uint64_t v8_231c;
    uint64_t v8_2328;
    uint64_t v8_244c;
    uint64_t v8_2464;
    uint64_t v8_24e0;
    uint64_t v8_24fc;
    uint64_t v8_2540;
    uint64_t v8_2568;
    uint64_t v8_25c8;
    uint64_t v8_27b0;
    uint64_t v8_280;
    uint64_t v8_2b54;
    uint64_t v8_2c0;
    uint64_t v8_2d30;
    uint64_t v8_2f80;
    uint64_t v8_2f88;
    uint64_t v8_304;
    uint64_t v8_3234;
    uint64_t v8_326c;
    uint64_t v8_32e8;
    uint64_t v8_3358;
    uint64_t v8_35c0;
    uint64_t v8_360;
    uint64_t v8_36a0;
    uint64_t v8_3728;
    uint64_t v8_38a4;
    uint64_t v8_3944;
    uint64_t v8_39c8;
    uint64_t v8_3a2c;
    uint64_t v8_3a34;
    uint64_t v8_3a4;
    uint64_t v8_3a40;
    uint64_t v8_3b88;
    uint64_t v8_3c;
    uint64_t v8_3d48;
    uint64_t v8_3db8;
    uint64_t v8_3e84;
    uint64_t v8_3f8;
    uint64_t v8_3fa0;
    uint64_t v8_40a4;
    uint64_t v8_410c;
    uint64_t v8_41ec;
    uint64_t v8_4214;
    uint64_t v8_42b4;
    uint64_t v8_4398;
    uint64_t v8_4530;
    uint64_t v8_456c;
    uint64_t v8_45bc;
    uint64_t v8_45f8;
    uint64_t v8_4758;
    uint64_t v8_47a4;
    uint64_t v8_47b8;
    uint64_t v8_50;
    uint64_t v8_598;
    uint64_t v8_674;
    uint64_t v8_69c;
    uint64_t v8_6c0;
    uint64_t v8_7488;
    uint64_t v8_7a0;
    uint64_t v8_7f8;
    uint64_t v8_870;
    uint64_t v8_894;
    uint64_t v8_8b4;
    uint64_t v8_92c;
    uint64_t v8_98c;
    uint64_t v8_9e80;
    uint64_t v8_a044;
    uint64_t v8_a08;
    uint64_t v8_a28;
    uint64_t v8_a41c;
    uint64_t v8_a5b0;
    uint64_t v8_a610;
    uint64_t v8_a690;
    uint64_t v8_a884;
    uint64_t v8_a8c8;
    uint64_t v8_a90;
    uint64_t v8_aa7c;
    uint64_t v8_ab6c;
    uint64_t v8_ac38;
    uint64_t v8_acf4;
    uint64_t v8_ad0;
    uint64_t v8_adcc;
    uint64_t v8_ae88;
    uint64_t v8_afb8;
    uint64_t v8_b08c;
    uint64_t v8_b0a8;
    uint64_t v8_b100;
    uint64_t v8_b110;
    uint64_t v8_b138;
    uint64_t v8_b1ec;
    uint64_t v8_b274;
    uint64_t v8_b2c0;
    uint64_t v8_b300;
    uint64_t v8_b38c;
    uint64_t v8_b418;
    uint64_t v8_b450;
    uint64_t v8_b46c;
    uint64_t v8_b510;
    uint64_t v8_b584;
    uint64_t v8_b5c0;
    uint64_t v8_b5fc;
    uint64_t v8_b694;
    uint64_t v8_b6b4;
    uint64_t v8_b6d0;
    uint64_t v8_b708;
    uint64_t v8_b778;
    uint64_t v8_b7cc;
    uint64_t v8_b800;
    uint64_t v8_b86c;
    uint64_t v8_b8b0;
    uint64_t v8_b8c4;
    uint64_t v8_b948;
    uint64_t v8_b968;
    uint64_t v8_b980;
    uint64_t v8_ba08;
    uint64_t v8_bac0;
    uint64_t v8_bb08;
    uint64_t v8_bb90;
    uint64_t v8_bc68;
    uint64_t v8_bd0;
    uint64_t v8_bf3c;
    uint64_t v8_bfe0;
    uint64_t v8_c05c;
    uint64_t v8_c060;
    uint64_t v8_c090;
    uint64_t v8_c0ac;
    uint64_t v8_c0d4;
    uint64_t v8_c150;
    uint64_t v8_c1d8;
    uint64_t v8_c1e8;
    uint64_t v8_c21c;
    uint64_t v8_c240;
    uint64_t v8_c2c;
    uint64_t v8_c390;
    uint64_t v8_c3e8;
    uint64_t v8_c4ac;
    uint64_t v8_c4c4;
    uint64_t v8_c4d4;
    uint64_t v8_c4e4;
    uint64_t v8_c4f8;
    uint64_t v8_c51c;
    uint64_t v8_c6dc;
    uint64_t v8_c774;
    uint64_t v8_c7e0;
    uint64_t v8_c938;
    uint64_t v8_c990;
    uint64_t v8_cb2c;
    uint64_t v8_cce0;
    uint64_t v8_cd48;
    uint64_t v8_ce0;
    uint64_t v8_ce2c;
    uint64_t v8_ce94;
    uint64_t v8_cf18;
    uint64_t v8_d00;
    uint64_t v8_d1d0;
    uint64_t v8_d234;
    uint64_t v8_d2c8;
    uint64_t v8_d2ec;
    uint64_t v8_d354;
    uint64_t v8_d3ac;
    uint64_t v8_d490;
    uint64_t v8_d4c0;
    uint64_t v8_d57c;
    uint64_t v8_d5d0;
    uint64_t v8_d608;
    uint64_t v8_d694;
    uint64_t v8_d704;
    uint64_t v8_d714;
    uint64_t v8_d748;
    uint64_t v8_d818;
    uint64_t v8_d830;
    uint64_t v8_d8b0;
    uint64_t v8_d8d8;
    uint64_t v8_d8fc;
    uint64_t v8_d9e8;
    uint64_t v8_da28;
    uint64_t v8_da58;
    uint64_t v8_daf8;
    uint64_t v8_db6c;
    uint64_t v8_dcdc;
    uint64_t v8_df8c;
    uint64_t v8_e01c;
    uint64_t v8_e08;
    uint64_t v8_e128;
    uint64_t v8_e160;
    uint64_t v8_e198;
    uint64_t v8_e1b4;
    uint64_t v8_e290;
    uint64_t v8_e330;
    uint64_t v8_e3b4;
    uint64_t v8_e45c;
    uint64_t v8_e4ac;
    uint64_t v8_e55c;
    uint64_t v8_e5c4;
    uint64_t v8_e5c8;
    uint64_t v8_e620;
    uint64_t v8_e648;
    uint64_t v8_e664;
    uint64_t v8_e6ec;
    uint64_t v8_e760;
    uint64_t v8_e7f0;
    uint64_t v8_e820;
    uint64_t v8_e88;
    uint64_t v8_e8b4;
    uint64_t v8_e8c0;
    uint64_t v8_e920;
    uint64_t v8_eabc;
    uint64_t v8_ebc;
    uint64_t v8_eec8;
    uint64_t v8_efbc;
    uint64_t v8_f01c;
    uint64_t v8_f038;
    uint64_t v8_f108;
    uint64_t v8_f1f8;
    uint64_t v8_f258;
    uint64_t v8_f394;
    uint64_t v8_f3b8;
    uint64_t v8_f44;
    uint64_t v8_f538;
    uint64_t v8_f5d8;
    uint64_t v8_f640;
    uint64_t v8_f664;
    uint64_t v8_f970;
    uint64_t v8_f9e0;
    uint64_t v8_f9f8;
    uint64_t v8_f9fc;
    uint64_t v8_fa1c;
    uint64_t v8_fac;
    uint64_t v8_fb24;
    uint64_t v8_fb9c;
    uint64_t v8_fc28;
    uint64_t v8_fc3c;
    uint64_t v8_fce8;
    uint64_t v8_fd30;
    uint64_t v8_fd88;
    uint64_t v8_fdf8;
    uint64_t v8_fe78;
    uint64_t v8_feb4;
    uint64_t v8_fef0;
    uint64_t v8_ff28;
    uint64_t v8_ffec;
    uint64_t v9_13f4;
    uint64_t v9_14;
    uint64_t v9_1728;
    uint64_t v9_19f8;
    uint64_t v9_1a94;
    uint64_t v9_1ba8;
    uint64_t v9_1e28;
    uint64_t v9_1e4;
    uint64_t v9_24d0;
    uint64_t v9_26c;
    uint64_t v9_2a4;
    uint64_t v9_2ca0;
    uint64_t v9_34c4;
    uint64_t v9_3778;
    uint64_t v9_3a88;
    uint64_t v9_3ad4;
    uint64_t v9_3b1c;
    uint64_t v9_3da0;
    uint64_t v9_3f38;
    uint64_t v9_4458;
    uint64_t v9_600;
    uint64_t v9_85c;
    uint64_t v9_91c;
    uint64_t v9_a160;
    uint64_t v9_a538;
    uint64_t v9_aaf8;
    uint64_t v9_ab0;
    uint64_t v9_adc;
    uint64_t v9_aefc;
    uint64_t v9_b764;
    uint64_t v9_b88;
    uint64_t v9_b89c;
    uint64_t v9_b8d0;
    uint64_t v9_b950;
    uint64_t v9_b988;
    uint64_t v9_ba04;
    uint64_t v9_bacc;
    uint64_t v9_bb4;
    uint64_t v9_bba8;
    uint64_t v9_bbf4;
    uint64_t v9_bdc;
    uint64_t v9_bff8;
    uint64_t v9_c0b4;
    uint64_t v9_c0dc;
    uint64_t v9_c16c;
    uint64_t v9_c188;
    uint64_t v9_c248;
    uint64_t v9_c28;
    uint64_t v9_c2f4;
    uint64_t v9_c384;
    uint64_t v9_c440;
    uint64_t v9_c4a8;
    uint64_t v9_c500;
    uint64_t v9_c544;
    uint64_t v9_c568;
    uint64_t v9_c6a0;
    uint64_t v9_c760;
    uint64_t v9_c8;
    uint64_t v9_c8a4;
    uint64_t v9_cad0;
    uint64_t v9_cb48;
    uint64_t v9_cb74;
    uint64_t v9_cb88;
    uint64_t v9_cc0;
    uint64_t v9_ce08;
    uint64_t v9_cf14;
    uint64_t v9_d120;
    uint64_t v9_d5a0;
    uint64_t v9_d5cc;
    uint64_t v9_d638;
    uint64_t v9_d690;
    uint64_t v9_d6bc;
    uint64_t v9_d750;
    uint64_t v9_d7f4;
    uint64_t v9_d8f8;
    uint64_t v9_d98c;
    uint64_t v9_da14;
    uint64_t v9_da7c;
    uint64_t v9_db14;
    uint64_t v9_db74;
    uint64_t v9_dbcc;
    uint64_t v9_dbd0;
    uint64_t v9_dbe8;
    uint64_t v9_dc44;
    uint64_t v9_dfa4;
    uint64_t v9_e274;
    uint64_t v9_e3bc;
    uint64_t v9_e744;
    uint64_t v9_ea34;
    uint64_t v9_ee0;
    uint64_t v9_ef48;
    uint64_t v9_f448;
    uint64_t v9_f5b8;
    uint64_t v9_f5e0;
    uint64_t v9_f67c;
    uint64_t v9_f95c;
    uint64_t v9_fa48;
    uint64_t v9_faa8;
    uint64_t v9_fb0c;
    uint64_t v9_fb2c;
    uint64_t v9_fb84;
    uint64_t v9_fba4;
    uint64_t v9_fc44;
    uint64_t v9_fd2c;
    uint64_t v9_fe90;
    uint64_t v9_ff14;
    uint64_t v9_ff30;
    uint64_t v9_ffdc;
L_1015b53a0:;
    *(uint64_t *)(frame + 0x110) = a1;  /* 0x1015b53cc */
    *(uint64_t *)(frame + 0x128) = a0;  /* 0x1015b53d0 */
    *(uint64_t *)(frame + 0xc08) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1015b53e0 */
    *(uint64_t *)(frame + 0x2c00) = 0x102030af8;  /* 0x1015b53f0 */
    /* 0x1015b5444: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0xbfc) = 0x0;  /* 0x1015b545c */
    *(uint64_t *)(frame + 0x2bf0) = 0x102030b08;  /* 0x1015b5470 */
    *(uint64_t *)(frame + 0x2be0) = 0x102030b18;  /* 0x1015b5474 */
    *(uint64_t *)(frame + 0x2bd0) = 0x102030b28;  /* 0x1015b5488 */
    *(uint64_t *)(frame + 0x2bc0) = 0x102030b38;  /* 0x1015b548c */
    *(uint64_t *)(frame + 0x2bb0) = 0x10201ad10;  /* 0x1015b5498 */
    *(uint64_t *)(frame + 0xbac) = 0xa5b;  /* 0x1015b54a0 */
    *(uint64_t *)(frame + 0x2ba0) = 0x102030b48;  /* 0x1015b54ac */
    *(uint64_t *)(frame + 0x2b90) = 0x102030b58;  /* 0x1015b54b8 */
    *(uint64_t *)(frame + 0x2b80) = 0x102030b68;  /* 0x1015b54c4 */
    *(uint64_t *)(frame + 0x2b70) = 0x102030b78;  /* 0x1015b54d0 */
    *(uint64_t *)(frame + 0x2b60) = 0x102030b88;  /* 0x1015b54dc */
    *(uint64_t *)(frame + 0x2b50) = 0x102030b98;  /* 0x1015b54e8 */
    *(uint64_t *)(frame + 0x2b40) = 0x102030ba8;  /* 0x1015b54f4 */
    *(uint64_t *)(frame + 0x2b30) = 0x102030bb8;  /* 0x1015b5500 */
    *(uint64_t *)(frame + 0x2b20) = 0x102030bc8;  /* 0x1015b550c */
    *(uint64_t *)(frame + 0x2b10) = 0x102030bd8;  /* 0x1015b5518 */
    *(uint64_t *)(frame + 0x2b00) = 0x102030be8;  /* 0x1015b5524 */
    *(uint64_t *)(frame + 0x2af0) = 0x102030bf8;  /* 0x1015b5530 */
    *(uint64_t *)(frame + 0x2ae0) = 0x102030c08;  /* 0x1015b553c */
    *(uint64_t *)(frame + 0x2ad0) = 0x102030c18;  /* 0x1015b5548 */
    *(uint64_t *)(frame + 0x2ac0) = 0x102030c28;  /* 0x1015b5554 */
    *(uint64_t *)(frame + 0x2ab0) = 0x102030c38;  /* 0x1015b5560 */
    *(uint64_t *)(frame + 0x2aa0) = 0x102030c48;  /* 0x1015b556c */
    *(uint64_t *)(frame + 0x2a90) = 0x102030c58;  /* 0x1015b5578 */
    *(uint64_t *)(frame + 0x2a80) = 0x102030c68;  /* 0x1015b5584 */
    *(uint64_t *)(frame + 0x2a70) = 0x102030c78;  /* 0x1015b5590 */
    *(uint64_t *)(frame + 0x2a60) = 0x102030c88;  /* 0x1015b559c */
    *(uint64_t *)(frame + 0x2a50) = 0x102030c98;  /* 0x1015b55a8 */
    *(uint64_t *)(frame + 0x2a40) = 0x102030ca8;  /* 0x1015b55b4 */
    *(uint64_t *)(frame + 0x2a30) = 0x102030cb8;  /* 0x1015b55c0 */
    *(uint64_t *)(frame + 0x2a20) = 0x102030cc8;  /* 0x1015b55cc */
    *(uint64_t *)(frame + 0x2a10) = 0x102030cd8;  /* 0x1015b55d8 */
    *(uint64_t *)(frame + 0x2a00) = 0x102030ce8;  /* 0x1015b55e4 */
    *(uint64_t *)(frame + 0x29f0) = 0x102030cf8;  /* 0x1015b55f0 */
    *(uint64_t *)(frame + 0x29e0) = 0x102030d08;  /* 0x1015b55fc */
    *(uint64_t *)(frame + 0x29d0) = 0x102030d18;  /* 0x1015b5608 */
    *(uint64_t *)(frame + 0x29c0) = 0x102030d28;  /* 0x1015b5614 */
    *(uint64_t *)(frame + 0x29b0) = 0x102030d38;  /* 0x1015b5620 */
    *(uint64_t *)(frame + 0x29a0) = 0x102030d48;  /* 0x1015b562c */
    *(uint64_t *)(frame + 0x2990) = 0x102030d58;  /* 0x1015b5638 */
    *(uint64_t *)(frame + 0x2980) = 0x102030d68;  /* 0x1015b5644 */
    *(uint64_t *)(frame + 0x2970) = 0x102030d78;  /* 0x1015b5650 */
    *(uint64_t *)(frame + 0x2960) = 0x102030d88;  /* 0x1015b565c */
    *(uint64_t *)(frame + 0x2950) = 0x102030d98;  /* 0x1015b5668 */
    *(uint64_t *)(frame + 0x2940) = 0x102030da8;  /* 0x1015b5674 */
    *(uint64_t *)(frame + 0x2930) = 0x10201ad10;  /* 0x1015b5678 */
    *(uint64_t *)(frame + 0x292c) = 0xa83;  /* 0x1015b5680 */
    *(uint64_t *)(frame + 0x2920) = 0x102030db8;  /* 0x1015b568c */
    *(uint64_t *)(frame + 0x2910) = 0x102030dc8;  /* 0x1015b5698 */
    *(uint64_t *)(frame + 0x2900) = 0x102030dd8;  /* 0x1015b56a4 */
    *(uint64_t *)(frame + 0x28f0) = 0x102030de8;  /* 0x1015b56b0 */
    *(uint64_t *)(frame + 0x28e0) = 0x102030df8;  /* 0x1015b56bc */
    *(uint64_t *)(frame + 0x28d0) = 0x102030e08;  /* 0x1015b56c8 */
    *(uint64_t *)(frame + 0x28c0) = 0x102030e18;  /* 0x1015b56d4 */
    *(uint64_t *)(frame + 0x28b0) = 0x102030e28;  /* 0x1015b56e0 */
    *(uint64_t *)(frame + 0x28a0) = 0x102030e38;  /* 0x1015b56ec */
    *(uint64_t *)(frame + 0x2890) = 0x102030e48;  /* 0x1015b56f8 */
    *(uint64_t *)(frame + 0x2880) = 0x102030e58;  /* 0x1015b5704 */
    *(uint64_t *)(frame + 0x2870) = 0x10201ad10;  /* 0x1015b5708 */
    *(uint64_t *)(frame + 0x286c) = 0xa8f;  /* 0x1015b5710 */
    *(uint64_t *)(frame + 0x2860) = 0x102030e68;  /* 0x1015b571c */
    *(uint64_t *)(frame + 0x2850) = 0x102030e78;  /* 0x1015b5728 */
    *(uint64_t *)(frame + 0x2840) = 0x10201ad10;  /* 0x1015b572c */
    *(uint64_t *)(frame + 0x283c) = 0xa92;  /* 0x1015b5734 */
    *(uint64_t *)(frame + 0x2830) = 0x102030e88;  /* 0x1015b5740 */
    *(uint64_t *)(frame + 0x2820) = 0x102030e98;  /* 0x1015b574c */
    *(uint64_t *)(frame + 0x2810) = 0x102030ea8;  /* 0x1015b5758 */
    *(uint64_t *)(frame + 0x2800) = 0x102030eb8;  /* 0x1015b5764 */
    *(uint64_t *)(frame + 0x27f0) = 0x102030ec8;  /* 0x1015b5770 */
    *(uint64_t *)(frame + 0x27e0) = 0x102030ed8;  /* 0x1015b577c */
    *(uint64_t *)(frame + 0x27d0) = 0x102030ee8;  /* 0x1015b5788 */
    *(uint64_t *)(frame + 0x27c0) = 0x102030ef8;  /* 0x1015b5794 */
    *(uint64_t *)(frame + 0x27b0) = 0x102030f08;  /* 0x1015b57a0 */
    *(uint64_t *)(frame + 0x27a0) = 0x10201ad10;  /* 0x1015b57a4 */
    *(uint64_t *)(frame + 0x279c) = 0xa9d;  /* 0x1015b57ac */
    *(uint64_t *)(frame + 0x2790) = 0x102030f18;  /* 0x1015b57b8 */
    *(uint64_t *)(frame + 0x2780) = 0x102030f28;  /* 0x1015b57c4 */
    *(uint64_t *)(frame + 0x2770) = 0x102030f38;  /* 0x1015b57d0 */
    *(uint64_t *)(frame + 0x2760) = 0x102030f48;  /* 0x1015b57dc */
    *(uint64_t *)(frame + 0x2750) = 0x102030f58;  /* 0x1015b57e8 */
    *(uint64_t *)(frame + 0x2740) = 0x102030f68;  /* 0x1015b57f4 */
    *(uint64_t *)(frame + 0x2730) = 0x102030f78;  /* 0x1015b5800 */
    *(uint64_t *)(frame + 0x2720) = 0x102030f88;  /* 0x1015b580c */
    *(uint64_t *)(frame + 0x2710) = 0x102030f98;  /* 0x1015b5818 */
    *(uint64_t *)(frame + 0x2700) = 0x102030fa8;  /* 0x1015b5824 */
    *(uint64_t *)(frame + 0x26f0) = 0x102030fb8;  /* 0x1015b5830 */
    *(uint64_t *)(frame + 0x26e0) = 0x10201ad10;  /* 0x1015b5838 */
    *(uint64_t *)(frame + 0x26dc) = 0xaac;  /* 0x1015b5840 */
    *(uint64_t *)(frame + 0x26d0) = 0x102030fc8;  /* 0x1015b584c */
    *(uint64_t *)(frame + 0x26c0) = 0x102030fd8;  /* 0x1015b5858 */
    *(uint64_t *)(frame + 0x26b0) = 0x102030fe8;  /* 0x1015b5864 */
    *(uint64_t *)(frame + 0x26a0) = 0x102030ff8;  /* 0x1015b5870 */
    *(uint64_t *)(frame + 0x2690) = 0x102031008;  /* 0x1015b587c */
    *(uint64_t *)(frame + 0x2680) = 0x102031018;  /* 0x1015b5888 */
    *(uint64_t *)(frame + 0x2670) = 0x102031028;  /* 0x1015b5894 */
    *(uint64_t *)(frame + 0x2660) = 0x102031038;  /* 0x1015b58a0 */
    *(uint64_t *)(frame + 0x2650) = 0x10201ad10;  /* 0x1015b58b4 */
    *(uint64_t *)(frame + 0x264c) = 0xa9d;  /* 0x1015b58b8 */
    *(uint64_t *)(frame + 0x2640) = 0x10201ad10;  /* 0x1015b58bc */
    *(uint64_t *)(frame + 0x263c) = 0xa9c;  /* 0x1015b58c4 */
    *(uint64_t *)(frame + 0x2630) = 0x10201ad10;  /* 0x1015b58c8 */
    *(uint64_t *)(frame + 0x262c) = 0xaba;  /* 0x1015b58d0 */
    *(uint64_t *)(frame + 0x2620) = 0x10201ad10;  /* 0x1015b58d4 */
    *(uint64_t *)(frame + 0x261c) = 0xaba;  /* 0x1015b58d8 */
    *(uint64_t *)(frame + 0x2610) = 0x102031048;  /* 0x1015b58e4 */
    *(uint64_t *)(frame + 0x2600) = 0x102031058;  /* 0x1015b58f0 */
    *(uint64_t *)(frame + 0x25f0) = 0x102031068;  /* 0x1015b58fc */
    *(uint64_t *)(frame + 0x25e0) = 0x10201ad10;  /* 0x1015b5900 */
    *(uint64_t *)(frame + 0x25dc) = 0xabf;  /* 0x1015b5908 */
    *(uint64_t *)(frame + 0x25d0) = 0x102031078;  /* 0x1015b5914 */
    *(uint64_t *)(frame + 0x25c0) = 0x102031088;  /* 0x1015b5920 */
    *(uint64_t *)(frame + 0x25b0) = 0x102031098;  /* 0x1015b592c */
    *(uint64_t *)(frame + 0x25a0) = 0x1020310a8;  /* 0x1015b5938 */
    *(uint64_t *)(frame + 0x2590) = 0x1020310b8;  /* 0x1015b5944 */
    *(uint64_t *)(frame + 0x2580) = 0x10201ad10;  /* 0x1015b5948 */
    *(uint64_t *)(frame + 0x257c) = 0xac5;  /* 0x1015b5950 */
    *(uint64_t *)(frame + 0x2570) = 0x1020310c8;  /* 0x1015b595c */
    *(uint64_t *)(frame + 0x2560) = 0x1020310d8;  /* 0x1015b5968 */
    *(uint64_t *)(frame + 0x2550) = 0x10201ad10;  /* 0x1015b596c */
    *(uint64_t *)(frame + 0x254c) = 0xac8;  /* 0x1015b5974 */
    *(uint64_t *)(frame + 0x2540) = 0x1020310e8;  /* 0x1015b5980 */
    *(uint64_t *)(frame + 0x2530) = 0x1020310f8;  /* 0x1015b598c */
    *(uint64_t *)(frame + 0x2520) = 0x102031108;  /* 0x1015b5998 */
    *(uint64_t *)(frame + 0x2510) = 0x102031118;  /* 0x1015b59a4 */
    *(uint64_t *)(frame + 0x2500) = 0x102031128;  /* 0x1015b59b0 */
    *(uint64_t *)(frame + 0x24f0) = 0x102031138;  /* 0x1015b59bc */
    *(uint64_t *)(frame + 0x24e0) = 0x10201ad10;  /* 0x1015b59c0 */
    *(uint64_t *)(frame + 0x24dc) = 0xabf;  /* 0x1015b59cc */
    *(uint64_t *)(frame + 0x24d0) = 0x102031148;  /* 0x1015b59d0 */
    *(uint64_t *)(frame + 0x24c0) = 0x102031158;  /* 0x1015b59e4 */
    *(uint64_t *)(frame + 0x24b0) = 0x102031168;  /* 0x1015b59e8 */
    *(uint64_t *)(frame + 0x24a0) = 0x102031178;  /* 0x1015b59fc */
    *(uint64_t *)(frame + 0x2490) = 0x102031188;  /* 0x1015b5a00 */
    *(uint64_t *)(frame + 0x2480) = 0x102031198;  /* 0x1015b5a14 */
    *(uint64_t *)(frame + 0x2470) = 0x1020311a8;  /* 0x1015b5a18 */
    *(uint64_t *)(frame + 0x2460) = 0x1020311b8;  /* 0x1015b5a2c */
    *(uint64_t *)(frame + 0x2450) = 0x1020311c8;  /* 0x1015b5a30 */
    *(uint64_t *)(frame + 0x2440) = 0x1020311d8;  /* 0x1015b5a44 */
    *(uint64_t *)(frame + 0x2430) = 0x1020311e8;  /* 0x1015b5a48 */
    *(uint64_t *)(frame + 0x2420) = 0x1020311f8;  /* 0x1015b5a5c */
    *(uint64_t *)(frame + 0x2410) = 0x102031208;  /* 0x1015b5a60 */
    *(uint64_t *)(frame + 0x2400) = 0x102031218;  /* 0x1015b5a6c */
    *(uint64_t *)(frame + 0x23f0) = 0x10201ad10;  /* 0x1015b5a70 */
    *(uint64_t *)(frame + 0x23ec) = 0xae0;  /* 0x1015b5a78 */
    *(uint64_t *)(frame + 0x23e0) = 0x102031228;  /* 0x1015b5a8c */
    *(uint64_t *)(frame + 0x23d0) = 0x102031238;  /* 0x1015b5a90 */
    *(uint64_t *)(frame + 0x23c0) = 0x10201ad10;  /* 0x1015b5a94 */
    *(uint64_t *)(frame + 0x23bc) = 0xae3;  /* 0x1015b5aa4 */
    *(uint64_t *)(frame + 0x23b0) = 0x102031248;  /* 0x1015b5aa8 */
    *(uint64_t *)(frame + 0x23a0) = 0x102031258;  /* 0x1015b5abc */
    *(uint64_t *)(frame + 0x2390) = 0x102031268;  /* 0x1015b5ac0 */
    *(uint64_t *)(frame + 0x2380) = 0x102031278;  /* 0x1015b5ad4 */
    *(uint64_t *)(frame + 0x2370) = 0x102031288;  /* 0x1015b5ad8 */
    *(uint64_t *)(frame + 0x2360) = 0x102031298;  /* 0x1015b5aec */
    *(uint64_t *)(frame + 0x2350) = 0x1020312a8;  /* 0x1015b5af0 */
    *(uint64_t *)(frame + 0x2340) = 0x10201ad10;  /* 0x1015b5af4 */
    *(uint64_t *)(frame + 0x233c) = 0xaec;  /* 0x1015b5b04 */
    *(uint64_t *)(frame + 0x2330) = 0x1020312b8;  /* 0x1015b5b08 */
    *(uint64_t *)(frame + 0x2320) = 0x1020312c8;  /* 0x1015b5b1c */
    *(uint64_t *)(frame + 0x2310) = 0x1020312d8;  /* 0x1015b5b20 */
    *(uint64_t *)(frame + 0x2300) = 0x10201ad10;  /* 0x1015b5b24 */
    *(uint64_t *)(frame + 0x22fc) = 0xaf3;  /* 0x1015b5b34 */
    *(uint64_t *)(frame + 0x22f0) = 0x1020312e8;  /* 0x1015b5b38 */
    *(uint64_t *)(frame + 0x22e0) = 0x1020312f8;  /* 0x1015b5b4c */
    *(uint64_t *)(frame + 0x22d0) = 0x102031308;  /* 0x1015b5b50 */
    *(uint64_t *)(frame + 0x22c0) = 0x102031318;  /* 0x1015b5b64 */
    *(uint64_t *)(frame + 0x22b0) = 0x102031328;  /* 0x1015b5b68 */
    *(uint64_t *)(frame + 0x22a0) = 0x102031338;  /* 0x1015b5b7c */
    *(uint64_t *)(frame + 0x2290) = 0x102031348;  /* 0x1015b5b80 */
    *(uint64_t *)(frame + 0x2280) = 0x102031358;  /* 0x1015b5b94 */
    *(uint64_t *)(frame + 0x2270) = 0x102031368;  /* 0x1015b5b98 */
    *(uint64_t *)(frame + 0x2260) = 0x102031378;  /* 0x1015b5ba4 */
    *(uint64_t *)(frame + 0x2250) = 0x10201ad10;  /* 0x1015b5ba8 */
    *(uint64_t *)(frame + 0x224c) = 0xaec;  /* 0x1015b5bac */
    *(uint64_t *)(frame + 0x223c) = 0xaeb;  /* 0x1015b5bb4 */
    *(uint64_t *)(frame + 0x222c) = 0xb03;  /* 0x1015b5bbc */
    *(uint64_t *)(frame + 0x221c) = 0xb03;  /* 0x1015b5bc0 */
    *(uint64_t *)(frame + 0x2210) = 0x102031388;  /* 0x1015b5bcc */
    *(uint64_t *)(frame + 0x2200) = 0x102031398;  /* 0x1015b5bd8 */
    *(uint64_t *)(frame + 0x21f0) = 0x1020313a8;  /* 0x1015b5be4 */
    *(uint64_t *)(frame + 0x21dc) = 0xb08;  /* 0x1015b5bf4 */
    *(uint64_t *)(frame + 0x21d0) = 0x1020313b8;  /* 0x1015b5bf8 */
    *(uint64_t *)(frame + 0x21bc) = 0xb0a;  /* 0x1015b5c00 */
    *(uint64_t *)(frame + 0x21ac) = 0xb0b;  /* 0x1015b5c08 */
    *(uint64_t *)(frame + 0x21a0) = 0x1020313c8;  /* 0x1015b5c14 */
    *(uint64_t *)(frame + 0x2190) = 0x1020313d8;  /* 0x1015b5c20 */
    *(uint64_t *)(frame + 0x2180) = 0x1020313e8;  /* 0x1015b5c2c */
    *(uint64_t *)(frame + 0x2170) = 0x1020313f8;  /* 0x1015b5c38 */
    *(uint64_t *)(frame + 0x2160) = 0x102031408;  /* 0x1015b5c44 */
    *(uint64_t *)(frame + 0x2150) = 0x102031418;  /* 0x1015b5c50 */
    *(uint64_t *)(frame + 0x213c) = 0xb08;  /* 0x1015b5c54 */
    *(uint64_t *)(frame + 0x2130) = 0x102031428;  /* 0x1015b5c60 */
    *(uint64_t *)(frame + 0x2120) = 0x102031438;  /* 0x1015b5c6c */
    *(uint64_t *)(frame + 0x2110) = 0x102031448;  /* 0x1015b5c78 */
    *(uint64_t *)(frame + 0x2100) = 0x102031458;  /* 0x1015b5c84 */
    *(uint64_t *)(frame + 0x20f0) = 0x102031468;  /* 0x1015b5c90 */
    *(uint64_t *)(frame + 0x20e0) = 0x102031478;  /* 0x1015b5c9c */
    *(uint64_t *)(frame + 0x20d0) = 0x102031488;  /* 0x1015b5ca8 */
    *(uint64_t *)(frame + 0x20c0) = 0x102031498;  /* 0x1015b5cb4 */
    *(uint64_t *)(frame + 0x20b0) = 0x1020314a8;  /* 0x1015b5cc0 */
    *(uint64_t *)(frame + 0x20a0) = 0x1020314b8;  /* 0x1015b5ccc */
    *(uint64_t *)(frame + 0x2090) = 0x1020314c8;  /* 0x1015b5cd8 */
    *(uint64_t *)(frame + 0x2080) = 0x1020314d8;  /* 0x1015b5ce4 */
    *(uint64_t *)(frame + 0x2070) = 0x1020314e8;  /* 0x1015b5cf0 */
    *(uint64_t *)(frame + 0x2060) = 0x1020314f8;  /* 0x1015b5cfc */
    *(uint64_t *)(frame + 0x2050) = 0x102031508;  /* 0x1015b5d08 */
    *(uint64_t *)(frame + 0x2040) = 0x102031518;  /* 0x1015b5d14 */
    *(uint64_t *)(frame + 0x2030) = 0x102031528;  /* 0x1015b5d20 */
    *(uint64_t *)(frame + 0x2020) = 0x102031538;  /* 0x1015b5d2c */
    *(uint64_t *)(frame + 0x2010) = 0x102031548;  /* 0x1015b5d38 */
    *(uint64_t *)(frame + 0x2000) = 0x102031558;  /* 0x1015b5d44 */
    *(uint64_t *)(frame + 0x1ff0) = 0x102031568;  /* 0x1015b5d50 */
    *(uint64_t *)(frame + 0x1fe0) = 0x102031578;  /* 0x1015b5d5c */
    *(uint64_t *)(frame + 0x1fd0) = 0x102031588;  /* 0x1015b5d68 */
    *(uint64_t *)(frame + 0x1fbc) = 0xb2b;  /* 0x1015b5d70 */
    *(uint64_t *)(frame + 0x1fb0) = 0x102031598;  /* 0x1015b5d7c */
    *(uint64_t *)(frame + 0x1fa0) = 0x1020315a8;  /* 0x1015b5d88 */
    *(uint64_t *)(frame + 0x1f90) = 0x1020315b8;  /* 0x1015b5d94 */
    *(uint64_t *)(frame + 0x1f80) = 0x1020315c8;  /* 0x1015b5da0 */
    *(uint64_t *)(frame + 0x1f70) = 0x1020315d8;  /* 0x1015b5dac */
    *(uint64_t *)(frame + 0x1f60) = 0x1020315e8;  /* 0x1015b5db8 */
    *(uint64_t *)(frame + 0x1f50) = 0x1020315f8;  /* 0x1015b5dc4 */
    *(uint64_t *)(frame + 0x1f40) = 0x102031608;  /* 0x1015b5dd0 */
    *(uint64_t *)(frame + 0x1f30) = 0x102031618;  /* 0x1015b5ddc */
    *(uint64_t *)(frame + 0x1f20) = 0x102031628;  /* 0x1015b5de8 */
    *(uint64_t *)(frame + 0x1f10) = 0x102031638;  /* 0x1015b5df4 */
    *(uint64_t *)(frame + 0x1efc) = 0xb37;  /* 0x1015b5e04 */
    *(uint64_t *)(frame + 0x1ef0) = 0x102031648;  /* 0x1015b5e08 */
    *(uint64_t *)(frame + 0x1ee0) = 0x102031658;  /* 0x1015b5e14 */
    *(uint64_t *)(frame + 0x1ecc) = 0xb3a;  /* 0x1015b5e1c */
    *(uint64_t *)(frame + 0x1ec0) = 0x102031668;  /* 0x1015b5e28 */
    *(uint64_t *)(frame + 0x1eb0) = 0x102031678;  /* 0x1015b5e34 */
    *(uint64_t *)(frame + 0x1ea0) = 0x102031688;  /* 0x1015b5e40 */
    *(uint64_t *)(frame + 0x1e90) = 0x102031698;  /* 0x1015b5e4c */
    *(uint64_t *)(frame + 0x1e80) = 0x1020316a8;  /* 0x1015b5e58 */
    *(uint64_t *)(frame + 0x1e70) = 0x1020316b8;  /* 0x1015b5e64 */
    *(uint64_t *)(frame + 0x1e00) = 0x102031718;  /* 0x1015b5e78 */
    *(uint64_t *)(frame + 0x1bec) = 0xb6f;  /* 0x1015b5e80 */
    *(uint64_t *)(frame + 0x1abc) = 0xb83;  /* 0x1015b5e88 */
    *(uint64_t *)(frame + 0x1890) = 0x102031b78;  /* 0x1015b5e94 */
    *(uint64_t *)(frame + 0x1600) = 0x102031db8;  /* 0x1015b5ea0 */
    *(uint64_t *)(frame + 0x142c) = 0xbfb;  /* 0x1015b5ea8 */
    *(uint64_t *)(frame + 0x131c) = 0xc0d;  /* 0x1015b5eb0 */
    *(uint64_t *)(frame + 0x10b0) = 0x1020321f8;  /* 0x1015b5ec4 */
    *(uint64_t *)(frame + 0xb3c) = 0xa59;  /* 0x1015b5ecc */
    *(uint64_t *)(frame + 0x95c) = 0xac3;  /* 0x1015b5ed4 */
    *(uint64_t *)(frame + 0x950) = 0x10201ad10;  /* 0x1015b5ed8 */
    *(uint64_t *)(frame + 0x97c) = 0xabc;  /* 0x1015b5ee0 */
    *(uint64_t *)(frame + 0x970) = 0x10201ad10;  /* 0x1015b5ee4 */
    *(uint64_t *)(frame + 0x96c) = 0xac0;  /* 0x1015b5eec */
    *(uint64_t *)(frame + 0x960) = 0x10201ad10;  /* 0x1015b5ef0 */
    *(uint64_t *)(frame + 0x99c) = 0xab2;  /* 0x1015b5ef8 */
    *(uint64_t *)(frame + 0x990) = 0x10201ad10;  /* 0x1015b5efc */
    *(uint64_t *)(frame + 0x98c) = 0xab5;  /* 0x1015b5f04 */
    *(uint64_t *)(frame + 0x980) = 0x10201ad10;  /* 0x1015b5f08 */
    *(uint64_t *)(frame + 0x9bc) = 0xaaa;  /* 0x1015b5f10 */
    *(uint64_t *)(frame + 0x9b0) = 0x10201ad10;  /* 0x1015b5f14 */
    *(uint64_t *)(frame + 0x9ac) = 0xaae;  /* 0x1015b5f1c */
    *(uint64_t *)(frame + 0x9a0) = 0x10201ad10;  /* 0x1015b5f20 */
    *(uint64_t *)(frame + 0x9dc) = 0xaa4;  /* 0x1015b5f28 */
    *(uint64_t *)(frame + 0x9d0) = 0x10201ad10;  /* 0x1015b5f2c */
    *(uint64_t *)(frame + 0x9cc) = 0xaa7;  /* 0x1015b5f34 */
    *(uint64_t *)(frame + 0x9c0) = 0x10201ad10;  /* 0x1015b5f38 */
    *(uint64_t *)(frame + 0x9fc) = 0xa9e;  /* 0x1015b5f40 */
    *(uint64_t *)(frame + 0x9f0) = 0x10201ad10;  /* 0x1015b5f44 */
    *(uint64_t *)(frame + 0x9ec) = 0xaa1;  /* 0x1015b5f4c */
    *(uint64_t *)(frame + 0x9e0) = 0x10201ad10;  /* 0x1015b5f50 */
    *(uint64_t *)(frame + 0xa1c) = 0xa97;  /* 0x1015b5f58 */
    *(uint64_t *)(frame + 0xa10) = 0x10201ad10;  /* 0x1015b5f5c */
    *(uint64_t *)(frame + 0xa0c) = 0xa9a;  /* 0x1015b5f64 */
    *(uint64_t *)(frame + 0xa00) = 0x10201ad10;  /* 0x1015b5f68 */
    *(uint64_t *)(frame + 0xa3c) = 0xa90;  /* 0x1015b5f70 */
    *(uint64_t *)(frame + 0xa30) = 0x10201ad10;  /* 0x1015b5f74 */
    *(uint64_t *)(frame + 0xa2c) = 0xa94;  /* 0x1015b5f7c */
    *(uint64_t *)(frame + 0xa20) = 0x10201ad10;  /* 0x1015b5f80 */
    *(uint64_t *)(frame + 0xa5c) = 0xa8a;  /* 0x1015b5f88 */
    *(uint64_t *)(frame + 0xa50) = 0x10201ad10;  /* 0x1015b5f8c */
    *(uint64_t *)(frame + 0xa4c) = 0xa8d;  /* 0x1015b5f94 */
    *(uint64_t *)(frame + 0xa40) = 0x10201ad10;  /* 0x1015b5f98 */
    *(uint64_t *)(frame + 0xa7c) = 0xa84;  /* 0x1015b5fa0 */
    *(uint64_t *)(frame + 0xa70) = 0x10201ad10;  /* 0x1015b5fa4 */
    *(uint64_t *)(frame + 0xa6c) = 0xa87;  /* 0x1015b5fac */
    *(uint64_t *)(frame + 0xa60) = 0x10201ad10;  /* 0x1015b5fb0 */
    *(uint64_t *)(frame + 0xa9c) = 0xa7d;  /* 0x1015b5fb8 */
    *(uint64_t *)(frame + 0xa90) = 0x10201ad10;  /* 0x1015b5fbc */
    *(uint64_t *)(frame + 0xa8c) = 0xa81;  /* 0x1015b5fc4 */
    *(uint64_t *)(frame + 0xa80) = 0x10201ad10;  /* 0x1015b5fc8 */
    *(uint64_t *)(frame + 0xabc) = 0xa75;  /* 0x1015b5fd0 */
    *(uint64_t *)(frame + 0xab0) = 0x10201ad10;  /* 0x1015b5fd4 */
    *(uint64_t *)(frame + 0xaac) = 0xa79;  /* 0x1015b5fdc */
    *(uint64_t *)(frame + 0xaa0) = 0x10201ad10;  /* 0x1015b5fe0 */
    *(uint64_t *)(frame + 0xadc) = 0xa6f;  /* 0x1015b5fe8 */
    *(uint64_t *)(frame + 0xad0) = 0x10201ad10;  /* 0x1015b5fec */
    *(uint64_t *)(frame + 0xacc) = 0xa72;  /* 0x1015b5ff4 */
    *(uint64_t *)(frame + 0xac0) = 0x10201ad10;  /* 0x1015b5ff8 */
    *(uint64_t *)(frame + 0xafc) = 0xa69;  /* 0x1015b6000 */
    *(uint64_t *)(frame + 0xaf0) = 0x10201ad10;  /* 0x1015b6004 */
    *(uint64_t *)(frame + 0xaec) = 0xa6c;  /* 0x1015b600c */
    *(uint64_t *)(frame + 0xae0) = 0x10201ad10;  /* 0x1015b6010 */
    *(uint64_t *)(frame + 0xb1c) = 0xa62;  /* 0x1015b6018 */
    *(uint64_t *)(frame + 0xb10) = 0x10201ad10;  /* 0x1015b601c */
    *(uint64_t *)(frame + 0xb0c) = 0xa65;  /* 0x1015b6024 */
    *(uint64_t *)(frame + 0xb00) = 0x10201ad10;  /* 0x1015b6028 */
    *(uint64_t *)(frame + 0xb2c) = 0xa5f;  /* 0x1015b6030 */
    *(uint64_t *)(frame + 0xb30) = 0x10201ad10;  /* 0x1015b603c */
    *(uint64_t *)(frame + 0xb20) = 0x10201ad10;  /* 0x1015b6040 */
    *(uint64_t *)(frame + 0xca0) = 0x102032588;  /* 0x1015b6044 */
    *(uint64_t *)(frame + 0xb4c) = 0xa56;  /* 0x1015b604c */
    *(uint64_t *)(frame + 0xb50) = 0x10201ad10;  /* 0x1015b6054 */
    *(uint64_t *)(frame + 0xb40) = 0x10201ad10;  /* 0x1015b6058 */
    *(uint64_t *)(frame + 0xb8c) = 0xc94;  /* 0x1015b605c */
    *(uint64_t *)(frame + 0xb5c) = 0xacf;  /* 0x1015b6064 */
    *(uint64_t *)(frame + 0xb60) = 0x10201ad10;  /* 0x1015b6070 */
    *(uint64_t *)(frame + 0xb80) = 0x102032668;  /* 0x1015b6074 */
    *(uint64_t *)(frame + 0xb70) = 0x102032678;  /* 0x1015b6080 */
    *(uint64_t *)(frame + 0xbb0) = 0x102032648;  /* 0x1015b608c */
    *(uint64_t *)(frame + 0xba0) = 0x102032658;  /* 0x1015b6098 */
    *(uint64_t *)(frame + 0xb90) = 0x10201ad10;  /* 0x1015b60a0 */
    *(uint64_t *)(frame + 0xbec) = 0xc8e;  /* 0x1015b60a4 */
    *(uint64_t *)(frame + 0xbbc) = 0xc91;  /* 0x1015b60ac */
    *(uint64_t *)(frame + 0xbc0) = 0x10201ad10;  /* 0x1015b60b8 */
    *(uint64_t *)(frame + 0xbe0) = 0x102032628;  /* 0x1015b60bc */
    *(uint64_t *)(frame + 0xbd0) = 0x102032638;  /* 0x1015b60c8 */
    *(uint64_t *)(frame + 0x2240) = 0x10201ad10;  /* 0x1015b60d4 */
    *(uint64_t *)(frame + 0xc10) = 0x102032608;  /* 0x1015b60d8 */
    *(uint64_t *)(frame + 0xc00) = 0x102032618;  /* 0x1015b60e4 */
    *(uint64_t *)(frame + 0xbf0) = 0x10201ad10;  /* 0x1015b60e8 */
    *(uint64_t *)(frame + 0xc90) = 0x102032598;  /* 0x1015b60f0 */
    *(uint64_t *)(frame + 0xc20) = 0x10201ad10;  /* 0x1015b60fc */
    *(uint64_t *)(frame + 0xc1c) = 0xc95;  /* 0x1015b6100 */
    *(uint64_t *)(frame + 0xc40) = 0x1020325e8;  /* 0x1015b6104 */
    *(uint64_t *)(frame + 0xc30) = 0x1020325f8;  /* 0x1015b6110 */
    *(uint64_t *)(frame + 0xc60) = 0x1020325c8;  /* 0x1015b611c */
    *(uint64_t *)(frame + 0xc50) = 0x1020325d8;  /* 0x1015b6128 */
    *(uint64_t *)(frame + 0xc80) = 0x1020325a8;  /* 0x1015b6134 */
    *(uint64_t *)(frame + 0xc70) = 0x1020325b8;  /* 0x1015b6140 */
    *(uint64_t *)(frame + 0x2230) = 0x10201ad10;  /* 0x1015b614c */
    *(uint64_t *)(frame + 0xcc0) = 0x10201ad10;  /* 0x1015b6150 */
    *(uint64_t *)(frame + 0xcbc) = 0xc95;  /* 0x1015b6154 */
    *(uint64_t *)(frame + 0xcb0) = 0x102032578;  /* 0x1015b6160 */
    *(uint64_t *)(frame + 0xd20) = 0x102032528;  /* 0x1015b616c */
    *(uint64_t *)(frame + 0xcd0) = 0x10201ad10;  /* 0x1015b6170 */
    *(uint64_t *)(frame + 0xccc) = 0xc80;  /* 0x1015b6178 */
    *(uint64_t *)(frame + 0xcf0) = 0x102032558;  /* 0x1015b6184 */
    *(uint64_t *)(frame + 0xce0) = 0x102032568;  /* 0x1015b6190 */
    *(uint64_t *)(frame + 0xd10) = 0x102032538;  /* 0x1015b619c */
    *(uint64_t *)(frame + 0xd00) = 0x102032548;  /* 0x1015b61a8 */
    *(uint64_t *)(frame + 0xdc0) = 0x102032498;  /* 0x1015b61b4 */
    *(uint64_t *)(frame + 0xd30) = 0x10201ad10;  /* 0x1015b61b8 */
    *(uint64_t *)(frame + 0xd2c) = 0xc78;  /* 0x1015b61c0 */
    *(uint64_t *)(frame + 0xd50) = 0x102032508;  /* 0x1015b61cc */
    *(uint64_t *)(frame + 0xd40) = 0x102032518;  /* 0x1015b61d8 */
    *(uint64_t *)(frame + 0xd70) = 0x1020324e8;  /* 0x1015b61e4 */
    *(uint64_t *)(frame + 0xd60) = 0x1020324f8;  /* 0x1015b61f0 */
    *(uint64_t *)(frame + 0xd90) = 0x1020324c8;  /* 0x1015b61fc */
    *(uint64_t *)(frame + 0xd80) = 0x1020324d8;  /* 0x1015b6208 */
    *(uint64_t *)(frame + 0xdb0) = 0x1020324a8;  /* 0x1015b6214 */
    *(uint64_t *)(frame + 0xda0) = 0x1020324b8;  /* 0x1015b6220 */
    *(uint64_t *)(frame + 0xfa0) = 0x1020322c8;  /* 0x1015b622c */
    *(uint64_t *)(frame + 0xdd0) = 0x10201ad10;  /* 0x1015b6230 */
    *(uint64_t *)(frame + 0xdcc) = 0xc6e;  /* 0x1015b6238 */
    *(uint64_t *)(frame + 0xdf0) = 0x102032478;  /* 0x1015b6244 */
    *(uint64_t *)(frame + 0xde0) = 0x102032488;  /* 0x1015b6250 */
    *(uint64_t *)(frame + 0xe10) = 0x102032458;  /* 0x1015b625c */
    *(uint64_t *)(frame + 0xe00) = 0x102032468;  /* 0x1015b6268 */
    *(uint64_t *)(frame + 0xe30) = 0x102032438;  /* 0x1015b6274 */
    *(uint64_t *)(frame + 0xe20) = 0x102032448;  /* 0x1015b6280 */
    *(uint64_t *)(frame + 0xe50) = 0x102032418;  /* 0x1015b628c */
    *(uint64_t *)(frame + 0xe40) = 0x102032428;  /* 0x1015b6298 */
    *(uint64_t *)(frame + 0xe70) = 0x1020323f8;  /* 0x1015b62a4 */
    *(uint64_t *)(frame + 0xe60) = 0x102032408;  /* 0x1015b62b0 */
    *(uint64_t *)(frame + 0xe90) = 0x1020323d8;  /* 0x1015b62bc */
    *(uint64_t *)(frame + 0xe80) = 0x1020323e8;  /* 0x1015b62c8 */
    *(uint64_t *)(frame + 0xeb0) = 0x1020323b8;  /* 0x1015b62d4 */
    *(uint64_t *)(frame + 0xea0) = 0x1020323c8;  /* 0x1015b62e0 */
    *(uint64_t *)(frame + 0xed0) = 0x102032398;  /* 0x1015b62ec */
    *(uint64_t *)(frame + 0xec0) = 0x1020323a8;  /* 0x1015b62f8 */
    *(uint64_t *)(frame + 0xef0) = 0x102032378;  /* 0x1015b6304 */
    *(uint64_t *)(frame + 0xee0) = 0x102032388;  /* 0x1015b6310 */
    *(uint64_t *)(frame + 0xf10) = 0x102032358;  /* 0x1015b631c */
    *(uint64_t *)(frame + 0xf00) = 0x102032368;  /* 0x1015b6328 */
    *(uint64_t *)(frame + 0xf30) = 0x102032338;  /* 0x1015b6334 */
    *(uint64_t *)(frame + 0xf20) = 0x102032348;  /* 0x1015b6340 */
    *(uint64_t *)(frame + 0xf50) = 0x102032318;  /* 0x1015b634c */
    *(uint64_t *)(frame + 0xf40) = 0x102032328;  /* 0x1015b6358 */
    *(uint64_t *)(frame + 0xf70) = 0x1020322f8;  /* 0x1015b6364 */
    *(uint64_t *)(frame + 0xf60) = 0x102032308;  /* 0x1015b6370 */
    *(uint64_t *)(frame + 0xf90) = 0x1020322d8;  /* 0x1015b637c */
    *(uint64_t *)(frame + 0xf80) = 0x1020322e8;  /* 0x1015b6388 */
    *(uint64_t *)(frame + 0x1060) = 0x102032228;  /* 0x1015b6390 */
    *(uint64_t *)(frame + 0x101c) = 0xc3a;  /* 0x1015b6394 */
    *(uint64_t *)(frame + 0xfb0) = 0x10201ad10;  /* 0x1015b6398 */
    *(uint64_t *)(frame + 0xfac) = 0xc4c;  /* 0x1015b63a0 */
    *(uint64_t *)(frame + 0xfd0) = 0x1020322a8;  /* 0x1015b63ac */
    *(uint64_t *)(frame + 0xfc0) = 0x1020322b8;  /* 0x1015b63b8 */
    *(uint64_t *)(frame + 0xff0) = 0x102032288;  /* 0x1015b63c4 */
    *(uint64_t *)(frame + 0xfe0) = 0x102032298;  /* 0x1015b63d0 */
    *(uint64_t *)(frame + 0x1010) = 0x102032268;  /* 0x1015b63dc */
    *(uint64_t *)(frame + 0x1000) = 0x102032278;  /* 0x1015b63e8 */
    *(uint64_t *)(frame + 0x1030) = 0x102032258;  /* 0x1015b63f4 */
    *(uint64_t *)(frame + 0x1020) = 0x10201ad10;  /* 0x1015b6400 */
    *(uint64_t *)(frame + 0x1050) = 0x102032238;  /* 0x1015b6404 */
    *(uint64_t *)(frame + 0x1040) = 0x102032248;  /* 0x1015b6410 */
    *(uint64_t *)(frame + 0x10a0) = 0x102032208;  /* 0x1015b641c */
    *(uint64_t *)(frame + 0x107c) = 0xc3e;  /* 0x1015b6424 */
    *(uint64_t *)(frame + 0x1070) = 0x10201ad10;  /* 0x1015b6428 */
    *(uint64_t *)(frame + 0x106c) = 0xc3f;  /* 0x1015b6430 */
    *(uint64_t *)(frame + 0x1090) = 0x102032218;  /* 0x1015b643c */
    *(uint64_t *)(frame + 0x1080) = 0x10201ad10;  /* 0x1015b6448 */
    *(uint64_t *)(frame + 0x10f0) = 0x1020321c8;  /* 0x1015b644c */
    *(uint64_t *)(frame + 0x10bc) = 0xc3a;  /* 0x1015b6454 */
    *(uint64_t *)(frame + 0x10c0) = 0x10201ad10;  /* 0x1015b6460 */
    *(uint64_t *)(frame + 0x10e0) = 0x1020321d8;  /* 0x1015b6464 */
    *(uint64_t *)(frame + 0x10d0) = 0x1020321e8;  /* 0x1015b6470 */
    *(uint64_t *)(frame + 0x10fc) = 0xc35;  /* 0x1015b6478 */
    *(uint64_t *)(frame + 0x11fc) = 0xc23;  /* 0x1015b647c */
    *(uint64_t *)(frame + 0x1110) = 0x10201ad10;  /* 0x1015b6488 */
    *(uint64_t *)(frame + 0x110c) = 0xc35;  /* 0x1015b648c */
    *(uint64_t *)(frame + 0x1100) = 0x10201ad10;  /* 0x1015b6490 */
    *(uint64_t *)(frame + 0x11f0) = 0x102032108;  /* 0x1015b6498 */
    *(uint64_t *)(frame + 0x112c) = 0xc14;  /* 0x1015b649c */
    *(uint64_t *)(frame + 0x1120) = 0x10201ad10;  /* 0x1015b64a0 */
    *(uint64_t *)(frame + 0x111c) = 0xc11;  /* 0x1015b64a8 */
    *(uint64_t *)(frame + 0x1140) = 0x1020321b8;  /* 0x1015b64b4 */
    *(uint64_t *)(frame + 0x1130) = 0x10201ad10;  /* 0x1015b64c0 */
    *(uint64_t *)(frame + 0x1160) = 0x102032198;  /* 0x1015b64c4 */
    *(uint64_t *)(frame + 0x1150) = 0x1020321a8;  /* 0x1015b64d0 */
    *(uint64_t *)(frame + 0x1180) = 0x102032178;  /* 0x1015b64dc */
    *(uint64_t *)(frame + 0x1170) = 0x102032188;  /* 0x1015b64e8 */
    *(uint64_t *)(frame + 0x11a0) = 0x102032158;  /* 0x1015b64f4 */
    *(uint64_t *)(frame + 0x1190) = 0x102032168;  /* 0x1015b6500 */
    *(uint64_t *)(frame + 0x11c0) = 0x102032138;  /* 0x1015b650c */
    *(uint64_t *)(frame + 0x11b0) = 0x102032148;  /* 0x1015b6518 */
    *(uint64_t *)(frame + 0x11e0) = 0x102032118;  /* 0x1015b6524 */
    *(uint64_t *)(frame + 0x11d0) = 0x102032128;  /* 0x1015b6530 */
    *(uint64_t *)(frame + 0x2220) = 0x10201ad10;  /* 0x1015b653c */
    *(uint64_t *)(frame + 0x12bc) = 0xc14;  /* 0x1015b6540 */
    *(uint64_t *)(frame + 0x1210) = 0x1020320f8;  /* 0x1015b654c */
    *(uint64_t *)(frame + 0x1200) = 0x10201ad10;  /* 0x1015b6550 */
    *(uint64_t *)(frame + 0x1230) = 0x1020320d8;  /* 0x1015b655c */
    *(uint64_t *)(frame + 0x1220) = 0x1020320e8;  /* 0x1015b6568 */
    *(uint64_t *)(frame + 0x1250) = 0x1020320b8;  /* 0x1015b6574 */
    *(uint64_t *)(frame + 0x1240) = 0x1020320c8;  /* 0x1015b6580 */
    *(uint64_t *)(frame + 0x1270) = 0x102032098;  /* 0x1015b658c */
    *(uint64_t *)(frame + 0x1260) = 0x1020320a8;  /* 0x1015b6598 */
    *(uint64_t *)(frame + 0x1290) = 0x102032078;  /* 0x1015b65a4 */
    *(uint64_t *)(frame + 0x1280) = 0x102032088;  /* 0x1015b65b0 */
    *(uint64_t *)(frame + 0x12b0) = 0x102032058;  /* 0x1015b65bc */
    *(uint64_t *)(frame + 0x12a0) = 0x102032068;  /* 0x1015b65c8 */
    *(uint64_t *)(frame + 0x12d0) = 0x102032048;  /* 0x1015b65d4 */
    *(uint64_t *)(frame + 0x12c0) = 0x10201ad10;  /* 0x1015b65e0 */
    *(uint64_t *)(frame + 0x12f0) = 0x102032028;  /* 0x1015b65e4 */
    *(uint64_t *)(frame + 0x12e0) = 0x102032038;  /* 0x1015b65f0 */
    *(uint64_t *)(frame + 0x1310) = 0x102032008;  /* 0x1015b65fc */
    *(uint64_t *)(frame + 0x1300) = 0x102032018;  /* 0x1015b6608 */
    *(uint64_t *)(frame + 0x21e0) = 0x10201ad10;  /* 0x1015b6614 */
    *(uint64_t *)(frame + 0x1360) = 0x102031fc8;  /* 0x1015b6618 */
    *(uint64_t *)(frame + 0x1330) = 0x102031ff8;  /* 0x1015b6624 */
    *(uint64_t *)(frame + 0x1320) = 0x10201ad10;  /* 0x1015b6628 */
    *(uint64_t *)(frame + 0x1350) = 0x102031fd8;  /* 0x1015b6634 */
    *(uint64_t *)(frame + 0x1340) = 0x102031fe8;  /* 0x1015b6640 */
    *(uint64_t *)(frame + 0x1380) = 0x102031fa8;  /* 0x1015b6648 */
    *(uint64_t *)(frame + 0x1370) = 0x102031fb8;  /* 0x1015b6654 */
    *(uint64_t *)(frame + 0x141c) = 0xbfc;  /* 0x1015b665c */
    *(uint64_t *)(frame + 0x1400) = 0x102031f38;  /* 0x1015b6668 */
    *(uint64_t *)(frame + 0x1390) = 0x10201ad10;  /* 0x1015b666c */
    *(uint64_t *)(frame + 0x138c) = 0xbf7;  /* 0x1015b6670 */
    *(uint64_t *)(frame + 0x13b0) = 0x102031f88;  /* 0x1015b667c */
    *(uint64_t *)(frame + 0x13a0) = 0x102031f98;  /* 0x1015b6688 */
    *(uint64_t *)(frame + 0x13d0) = 0x102031f68;  /* 0x1015b6694 */
    *(uint64_t *)(frame + 0x13c0) = 0x102031f78;  /* 0x1015b66a0 */
    *(uint64_t *)(frame + 0x13f0) = 0x102031f48;  /* 0x1015b66ac */
    *(uint64_t *)(frame + 0x13e0) = 0x102031f58;  /* 0x1015b66b8 */
    *(uint64_t *)(frame + 0x1410) = 0x102031f28;  /* 0x1015b66c4 */
    *(uint64_t *)(frame + 0x1420) = 0x10201ad10;  /* 0x1015b66d0 */
    *(uint64_t *)(frame + 0x21c0) = 0x10201ad10;  /* 0x1015b66d4 */
    *(uint64_t *)(frame + 0x146c) = 0xbf7;  /* 0x1015b66d8 */
    *(uint64_t *)(frame + 0x1440) = 0x102031f18;  /* 0x1015b66e4 */
    *(uint64_t *)(frame + 0x1430) = 0x10201ad10;  /* 0x1015b66e8 */
    *(uint64_t *)(frame + 0x1460) = 0x102031ef8;  /* 0x1015b66f4 */
    *(uint64_t *)(frame + 0x1450) = 0x102031f08;  /* 0x1015b6700 */
    *(uint64_t *)(frame + 0x14b0) = 0x102031eb8;  /* 0x1015b6708 */
    *(uint64_t *)(frame + 0x1480) = 0x102031ee8;  /* 0x1015b6714 */
    *(uint64_t *)(frame + 0x1470) = 0x10201ad10;  /* 0x1015b6718 */
    *(uint64_t *)(frame + 0x14a0) = 0x102031ec8;  /* 0x1015b6724 */
    *(uint64_t *)(frame + 0x1490) = 0x102031ed8;  /* 0x1015b6730 */
    *(uint64_t *)(frame + 0x14dc) = 0xbf0;  /* 0x1015b6734 */
    *(uint64_t *)(frame + 0x14d0) = 0x10201ad10;  /* 0x1015b6738 */
    *(uint64_t *)(frame + 0x14cc) = 0xbf0;  /* 0x1015b673c */
    *(uint64_t *)(frame + 0x14c0) = 0x102031ea8;  /* 0x1015b6748 */
    *(uint64_t *)(frame + 0x14f0) = 0x10201ad10;  /* 0x1015b6754 */
    *(uint64_t *)(frame + 0x14ec) = 0xbd4;  /* 0x1015b675c */
    *(uint64_t *)(frame + 0x14e0) = 0x10201ad10;  /* 0x1015b6760 */
    *(uint64_t *)(frame + 0x15f0) = 0x102031dc8;  /* 0x1015b6768 */
    *(uint64_t *)(frame + 0x156c) = 0xbe4;  /* 0x1015b6770 */
    *(uint64_t *)(frame + 0x1500) = 0x10201ad10;  /* 0x1015b6774 */
    *(uint64_t *)(frame + 0x14fc) = 0xbd7;  /* 0x1015b6778 */
    *(uint64_t *)(frame + 0x1520) = 0x102031e88;  /* 0x1015b6784 */
    *(uint64_t *)(frame + 0x1510) = 0x102031e98;  /* 0x1015b6790 */
    *(uint64_t *)(frame + 0x1540) = 0x102031e68;  /* 0x1015b679c */
    *(uint64_t *)(frame + 0x1530) = 0x102031e78;  /* 0x1015b67a8 */
    *(uint64_t *)(frame + 0x1560) = 0x102031e48;  /* 0x1015b67b4 */
    *(uint64_t *)(frame + 0x1550) = 0x102031e58;  /* 0x1015b67c0 */
    *(uint64_t *)(frame + 0x1580) = 0x102031e38;  /* 0x1015b67cc */
    *(uint64_t *)(frame + 0x1570) = 0x10201ad10;  /* 0x1015b67d8 */
    *(uint64_t *)(frame + 0x15a0) = 0x102031e18;  /* 0x1015b67dc */
    *(uint64_t *)(frame + 0x1590) = 0x102031e28;  /* 0x1015b67e8 */
    *(uint64_t *)(frame + 0x15c0) = 0x102031df8;  /* 0x1015b67f4 */
    *(uint64_t *)(frame + 0x15b0) = 0x102031e08;  /* 0x1015b6800 */
    *(uint64_t *)(frame + 0x15e0) = 0x102031dd8;  /* 0x1015b680c */
    *(uint64_t *)(frame + 0x15d0) = 0x102031de8;  /* 0x1015b6818 */
    *(uint64_t *)(frame + 0x21b0) = 0x10201ad10;  /* 0x1015b6824 */
    *(uint64_t *)(frame + 0x1640) = 0x102031d88;  /* 0x1015b6828 */
    *(uint64_t *)(frame + 0x1610) = 0x10201ad10;  /* 0x1015b6834 */
    *(uint64_t *)(frame + 0x160c) = 0xbd7;  /* 0x1015b6838 */
    *(uint64_t *)(frame + 0x1630) = 0x102031d98;  /* 0x1015b6844 */
    *(uint64_t *)(frame + 0x1620) = 0x102031da8;  /* 0x1015b6850 */
    *(uint64_t *)(frame + 0x1820) = 0x102031bc8;  /* 0x1015b6858 */
    *(uint64_t *)(frame + 0x17bc) = 0xbac;  /* 0x1015b685c */
    *(uint64_t *)(frame + 0x1650) = 0x10201ad10;  /* 0x1015b6860 */
    *(uint64_t *)(frame + 0x164c) = 0xbd2;  /* 0x1015b6868 */
    *(uint64_t *)(frame + 0x1670) = 0x102031d68;  /* 0x1015b6874 */
    *(uint64_t *)(frame + 0x1660) = 0x102031d78;  /* 0x1015b6880 */
    *(uint64_t *)(frame + 0x1690) = 0x102031d48;  /* 0x1015b688c */
    *(uint64_t *)(frame + 0x1680) = 0x102031d58;  /* 0x1015b6898 */
    *(uint64_t *)(frame + 0x16b0) = 0x102031d28;  /* 0x1015b68a4 */
    *(uint64_t *)(frame + 0x16a0) = 0x102031d38;  /* 0x1015b68b0 */
    *(uint64_t *)(frame + 0x16d0) = 0x102031d08;  /* 0x1015b68bc */
    *(uint64_t *)(frame + 0x16c0) = 0x102031d18;  /* 0x1015b68c8 */
    *(uint64_t *)(frame + 0x16f0) = 0x102031ce8;  /* 0x1015b68d4 */
    *(uint64_t *)(frame + 0x16e0) = 0x102031cf8;  /* 0x1015b68e0 */
    *(uint64_t *)(frame + 0x1710) = 0x102031cc8;  /* 0x1015b68ec */
    *(uint64_t *)(frame + 0x1700) = 0x102031cd8;  /* 0x1015b68f8 */
    *(uint64_t *)(frame + 0x1730) = 0x102031ca8;  /* 0x1015b6904 */
    *(uint64_t *)(frame + 0x1720) = 0x102031cb8;  /* 0x1015b6910 */
    *(uint64_t *)(frame + 0x1750) = 0x102031c88;  /* 0x1015b691c */
    *(uint64_t *)(frame + 0x1740) = 0x102031c98;  /* 0x1015b6928 */
    *(uint64_t *)(frame + 0x1770) = 0x102031c68;  /* 0x1015b6934 */
    *(uint64_t *)(frame + 0x1760) = 0x102031c78;  /* 0x1015b6940 */
    *(uint64_t *)(frame + 0x1790) = 0x102031c48;  /* 0x1015b694c */
    *(uint64_t *)(frame + 0x1780) = 0x102031c58;  /* 0x1015b6958 */
    *(uint64_t *)(frame + 0x17b0) = 0x102031c28;  /* 0x1015b6964 */
    *(uint64_t *)(frame + 0x17a0) = 0x102031c38;  /* 0x1015b6970 */
    *(uint64_t *)(frame + 0x17d0) = 0x102031c18;  /* 0x1015b697c */
    *(uint64_t *)(frame + 0x17c0) = 0x10201ad10;  /* 0x1015b6988 */
    *(uint64_t *)(frame + 0x17f0) = 0x102031bf8;  /* 0x1015b698c */
    *(uint64_t *)(frame + 0x17e0) = 0x102031c08;  /* 0x1015b6998 */
    *(uint64_t *)(frame + 0x1810) = 0x102031bd8;  /* 0x1015b69a4 */
    *(uint64_t *)(frame + 0x1800) = 0x102031be8;  /* 0x1015b69b0 */
    *(uint64_t *)(frame + 0x1880) = 0x102031b88;  /* 0x1015b69bc */
    *(uint64_t *)(frame + 0x185c) = 0xbb0;  /* 0x1015b69c4 */
    *(uint64_t *)(frame + 0x1830) = 0x10201ad10;  /* 0x1015b69c8 */
    *(uint64_t *)(frame + 0x182c) = 0xbb3;  /* 0x1015b69d0 */
    *(uint64_t *)(frame + 0x1850) = 0x102031ba8;  /* 0x1015b69dc */
    *(uint64_t *)(frame + 0x1840) = 0x102031bb8;  /* 0x1015b69e8 */
    *(uint64_t *)(frame + 0x1870) = 0x102031b98;  /* 0x1015b69f4 */
    *(uint64_t *)(frame + 0x1860) = 0x10201ad10;  /* 0x1015b6a00 */
    *(uint64_t *)(frame + 0x18d0) = 0x102031b48;  /* 0x1015b6a04 */
    *(uint64_t *)(frame + 0x189c) = 0xbac;  /* 0x1015b6a0c */
    *(uint64_t *)(frame + 0x18a0) = 0x10201ad10;  /* 0x1015b6a18 */
    *(uint64_t *)(frame + 0x18c0) = 0x102031b58;  /* 0x1015b6a1c */
    *(uint64_t *)(frame + 0x18b0) = 0x102031b68;  /* 0x1015b6a28 */
    *(uint64_t *)(frame + 0x18dc) = 0xba7;  /* 0x1015b6a30 */
    *(uint64_t *)(frame + 0x197c) = 0xb9b;  /* 0x1015b6a34 */
    *(uint64_t *)(frame + 0x18f0) = 0x10201ad10;  /* 0x1015b6a40 */
    *(uint64_t *)(frame + 0x18ec) = 0xba7;  /* 0x1015b6a44 */
    *(uint64_t *)(frame + 0x18e0) = 0x10201ad10;  /* 0x1015b6a48 */
    *(uint64_t *)(frame + 0x1970) = 0x102031ae8;  /* 0x1015b6a50 */
    *(uint64_t *)(frame + 0x190c) = 0xb8c;  /* 0x1015b6a54 */
    *(uint64_t *)(frame + 0x1900) = 0x10201ad10;  /* 0x1015b6a58 */
    *(uint64_t *)(frame + 0x18fc) = 0xb89;  /* 0x1015b6a60 */
    *(uint64_t *)(frame + 0x1920) = 0x102031b38;  /* 0x1015b6a6c */
    *(uint64_t *)(frame + 0x1910) = 0x10201ad10;  /* 0x1015b6a78 */
    *(uint64_t *)(frame + 0x1940) = 0x102031b18;  /* 0x1015b6a7c */
    *(uint64_t *)(frame + 0x1930) = 0x102031b28;  /* 0x1015b6a88 */
    *(uint64_t *)(frame + 0x1960) = 0x102031af8;  /* 0x1015b6a94 */
    *(uint64_t *)(frame + 0x1950) = 0x102031b08;  /* 0x1015b6aa0 */
    *(uint64_t *)(frame + 0x2140) = 0x10201ad10;  /* 0x1015b6aac */
    *(uint64_t *)(frame + 0x1a3c) = 0xb8c;  /* 0x1015b6ab0 */
    *(uint64_t *)(frame + 0x1990) = 0x102031ad8;  /* 0x1015b6abc */
    *(uint64_t *)(frame + 0x1980) = 0x10201ad10;  /* 0x1015b6ac0 */
    *(uint64_t *)(frame + 0x19b0) = 0x102031ab8;  /* 0x1015b6acc */
    *(uint64_t *)(frame + 0x19a0) = 0x102031ac8;  /* 0x1015b6ad8 */
    *(uint64_t *)(frame + 0x19d0) = 0x102031a98;  /* 0x1015b6ae4 */
    *(uint64_t *)(frame + 0x19c0) = 0x102031aa8;  /* 0x1015b6af0 */
    *(uint64_t *)(frame + 0x19f0) = 0x102031a78;  /* 0x1015b6afc */
    *(uint64_t *)(frame + 0x19e0) = 0x102031a88;  /* 0x1015b6b08 */
    *(uint64_t *)(frame + 0x1a10) = 0x102031a58;  /* 0x1015b6b14 */
    *(uint64_t *)(frame + 0x1a00) = 0x102031a68;  /* 0x1015b6b20 */
    *(uint64_t *)(frame + 0x1a30) = 0x102031a38;  /* 0x1015b6b2c */
    *(uint64_t *)(frame + 0x1a20) = 0x102031a48;  /* 0x1015b6b38 */
    *(uint64_t *)(frame + 0x1a50) = 0x102031a28;  /* 0x1015b6b44 */
    *(uint64_t *)(frame + 0x1a40) = 0x10201ad10;  /* 0x1015b6b50 */
    *(uint64_t *)(frame + 0x1a70) = 0x102031a08;  /* 0x1015b6b54 */
    *(uint64_t *)(frame + 0x1a60) = 0x102031a18;  /* 0x1015b6b60 */
    *(uint64_t *)(frame + 0x1a90) = 0x1020319e8;  /* 0x1015b6b6c */
    *(uint64_t *)(frame + 0x1a80) = 0x1020319f8;  /* 0x1015b6b78 */
    *(uint64_t *)(frame + 0x1ab0) = 0x1020319c8;  /* 0x1015b6b84 */
    *(uint64_t *)(frame + 0x1aa0) = 0x1020319d8;  /* 0x1015b6b90 */
    *(uint64_t *)(frame + 0x1fc0) = 0x10201ad10;  /* 0x1015b6b9c */
    *(uint64_t *)(frame + 0x1b20) = 0x102031968;  /* 0x1015b6ba0 */
    *(uint64_t *)(frame + 0x1ad0) = 0x1020319b8;  /* 0x1015b6bac */
    *(uint64_t *)(frame + 0x1ac0) = 0x10201ad10;  /* 0x1015b6bb0 */
    *(uint64_t *)(frame + 0x1af0) = 0x102031998;  /* 0x1015b6bbc */
    *(uint64_t *)(frame + 0x1ae0) = 0x1020319a8;  /* 0x1015b6bc8 */
    *(uint64_t *)(frame + 0x1b10) = 0x102031978;  /* 0x1015b6bd4 */
    *(uint64_t *)(frame + 0x1b00) = 0x102031988;  /* 0x1015b6be0 */
    *(uint64_t *)(frame + 0x1be0) = 0x1020318c8;  /* 0x1015b6be8 */
    *(uint64_t *)(frame + 0x1bbc) = 0xb72;  /* 0x1015b6bf0 */
    *(uint64_t *)(frame + 0x1b30) = 0x10201ad10;  /* 0x1015b6bf4 */
    *(uint64_t *)(frame + 0x1b2c) = 0xb6d;  /* 0x1015b6bf8 */
    *(uint64_t *)(frame + 0x1b50) = 0x102031948;  /* 0x1015b6c04 */
    *(uint64_t *)(frame + 0x1b40) = 0x102031958;  /* 0x1015b6c10 */
    *(uint64_t *)(frame + 0x1b70) = 0x102031928;  /* 0x1015b6c1c */
    *(uint64_t *)(frame + 0x1b60) = 0x102031938;  /* 0x1015b6c28 */
    *(uint64_t *)(frame + 0x1b90) = 0x102031908;  /* 0x1015b6c34 */
    *(uint64_t *)(frame + 0x1b80) = 0x102031918;  /* 0x1015b6c40 */
    *(uint64_t *)(frame + 0x1bb0) = 0x1020318e8;  /* 0x1015b6c4c */
    *(uint64_t *)(frame + 0x1ba0) = 0x1020318f8;  /* 0x1015b6c58 */
    *(uint64_t *)(frame + 0x1bd0) = 0x1020318d8;  /* 0x1015b6c64 */
    *(uint64_t *)(frame + 0x1bc0) = 0x10201ad10;  /* 0x1015b6c70 */
    *(uint64_t *)(frame + 0x1f00) = 0x10201ad10;  /* 0x1015b6c74 */
    *(uint64_t *)(frame + 0x1c0c) = 0xb6d;  /* 0x1015b6c78 */
    *(uint64_t *)(frame + 0x1c00) = 0x1020318b8;  /* 0x1015b6c84 */
    *(uint64_t *)(frame + 0x1bf0) = 0x10201ad10;  /* 0x1015b6c88 */
    *(uint64_t *)(frame + 0x1c50) = 0x102031878;  /* 0x1015b6c90 */
    *(uint64_t *)(frame + 0x1c20) = 0x1020318a8;  /* 0x1015b6c9c */
    *(uint64_t *)(frame + 0x1c10) = 0x10201ad10;  /* 0x1015b6ca0 */
    *(uint64_t *)(frame + 0x1c40) = 0x102031888;  /* 0x1015b6cac */
    *(uint64_t *)(frame + 0x1c30) = 0x102031898;  /* 0x1015b6cb8 */
    *(uint64_t *)(frame + 0x1c7c) = 0xb66;  /* 0x1015b6cbc */
    *(uint64_t *)(frame + 0x1c70) = 0x10201ad10;  /* 0x1015b6cc0 */
    *(uint64_t *)(frame + 0x1c6c) = 0xb66;  /* 0x1015b6cc4 */
    *(uint64_t *)(frame + 0x1c60) = 0x102031868;  /* 0x1015b6cd0 */
    *(uint64_t *)(frame + 0x1c90) = 0x10201ad10;  /* 0x1015b6cdc */
    *(uint64_t *)(frame + 0x1c8c) = 0xb44;  /* 0x1015b6ce4 */
    *(uint64_t *)(frame + 0x1c80) = 0x10201ad10;  /* 0x1015b6ce8 */
    *(uint64_t *)(frame + 0x1df0) = 0x102031728;  /* 0x1015b6cf0 */
    *(uint64_t *)(frame + 0x1d4c) = 0xb56;  /* 0x1015b6cf8 */
    *(uint64_t *)(frame + 0x1ca0) = 0x10201ad10;  /* 0x1015b6cfc */
    *(uint64_t *)(frame + 0x1c9c) = 0xb47;  /* 0x1015b6d00 */
    *(uint64_t *)(frame + 0x1cc0) = 0x102031848;  /* 0x1015b6d0c */
    *(uint64_t *)(frame + 0x1cb0) = 0x102031858;  /* 0x1015b6d18 */
    *(uint64_t *)(frame + 0x1ce0) = 0x102031828;  /* 0x1015b6d24 */
    *(uint64_t *)(frame + 0x1cd0) = 0x102031838;  /* 0x1015b6d30 */
    *(uint64_t *)(frame + 0x1d00) = 0x102031808;  /* 0x1015b6d3c */
    *(uint64_t *)(frame + 0x1cf0) = 0x102031818;  /* 0x1015b6d48 */
    *(uint64_t *)(frame + 0x1d20) = 0x1020317e8;  /* 0x1015b6d54 */
    *(uint64_t *)(frame + 0x1d10) = 0x1020317f8;  /* 0x1015b6d60 */
    *(uint64_t *)(frame + 0x1d40) = 0x1020317c8;  /* 0x1015b6d6c */
    *(uint64_t *)(frame + 0x1d30) = 0x1020317d8;  /* 0x1015b6d78 */
    *(uint64_t *)(frame + 0x1d60) = 0x1020317b8;  /* 0x1015b6d84 */
    *(uint64_t *)(frame + 0x1d50) = 0x10201ad10;  /* 0x1015b6d90 */
    *(uint64_t *)(frame + 0x1d80) = 0x102031798;  /* 0x1015b6d94 */
    *(uint64_t *)(frame + 0x1d70) = 0x1020317a8;  /* 0x1015b6da0 */
    *(uint64_t *)(frame + 0x1da0) = 0x102031778;  /* 0x1015b6dac */
    *(uint64_t *)(frame + 0x1d90) = 0x102031788;  /* 0x1015b6db8 */
    *(uint64_t *)(frame + 0x1dc0) = 0x102031758;  /* 0x1015b6dc4 */
    *(uint64_t *)(frame + 0x1db0) = 0x102031768;  /* 0x1015b6dd0 */
    *(uint64_t *)(frame + 0x1de0) = 0x102031738;  /* 0x1015b6ddc */
    *(uint64_t *)(frame + 0x1dd0) = 0x102031748;  /* 0x1015b6de8 */
    *(uint64_t *)(frame + 0x1ed0) = 0x10201ad10;  /* 0x1015b6df4 */
    *(uint64_t *)(frame + 0x1e40) = 0x1020316e8;  /* 0x1015b6df8 */
    *(uint64_t *)(frame + 0x1e10) = 0x10201ad10;  /* 0x1015b6e04 */
    *(uint64_t *)(frame + 0x1e0c) = 0xb47;  /* 0x1015b6e08 */
    *(uint64_t *)(frame + 0x1e30) = 0x1020316f8;  /* 0x1015b6e14 */
    *(uint64_t *)(frame + 0x1e20) = 0x102031708;  /* 0x1015b6e20 */
    *(uint64_t *)(frame + 0x1e60) = 0x1020316c8;  /* 0x1015b6e24 */
    *(uint64_t *)(frame + 0x1e50) = 0x1020316d8;  /* 0x1015b6e28 */
    *(uint64_t *)(frame + 0x94c) = 0xac6;  /* 0x1015b6e30 */
    *(uint64_t *)(frame + 0x940) = 0x10201ad10;  /* 0x1015b6e34 */
    *(uint64_t *)(frame + 0x93c) = 0xac9;  /* 0x1015b6e3c */
    *(uint64_t *)(frame + 0x930) = 0x10201ad10;  /* 0x1015b6e40 */
    *(uint64_t *)(frame + 0x92c) = 0xacd;  /* 0x1015b6e48 */
    *(uint64_t *)(frame + 0x920) = 0x10201ad10;  /* 0x1015b6e4c */
    *(uint64_t *)(frame + 0x91c) = 0xad0;  /* 0x1015b6e54 */
    *(uint64_t *)(frame + 0x910) = 0x10201ad10;  /* 0x1015b6e58 */
    *(uint64_t *)(frame + 0x90c) = 0xad4;  /* 0x1015b6e60 */
    *(uint64_t *)(frame + 0x900) = 0x10201ad10;  /* 0x1015b6e64 */
    *(uint64_t *)(frame + 0x8fc) = 0xad7;  /* 0x1015b6e6c */
    *(uint64_t *)(frame + 0x8f0) = 0x10201ad10;  /* 0x1015b6e70 */
    *(uint64_t *)(frame + 0x8ec) = 0xada;  /* 0x1015b6e78 */
    *(uint64_t *)(frame + 0x8e0) = 0x10201ad10;  /* 0x1015b6e7c */
    *(uint64_t *)(frame + 0x8dc) = 0xadd;  /* 0x1015b6e84 */
    *(uint64_t *)(frame + 0x8d0) = 0x10201ad10;  /* 0x1015b6e88 */
    *(uint64_t *)(frame + 0x8cc) = 0xae1;  /* 0x1015b6e90 */
    *(uint64_t *)(frame + 0x8c0) = 0x10201ad10;  /* 0x1015b6e94 */
    *(uint64_t *)(frame + 0x8bc) = 0xae4;  /* 0x1015b6e9c */
    *(uint64_t *)(frame + 0x8b0) = 0x10201ad10;  /* 0x1015b6ea0 */
    *(uint64_t *)(frame + 0x8ac) = 0xae9;  /* 0x1015b6ea8 */
    *(uint64_t *)(frame + 0x8a0) = 0x10201ad10;  /* 0x1015b6eac */
    *(uint64_t *)(frame + 0x89c) = 0xaf0;  /* 0x1015b6eb4 */
    *(uint64_t *)(frame + 0x890) = 0x10201ad10;  /* 0x1015b6eb8 */
    *(uint64_t *)(frame + 0x88c) = 0xaf5;  /* 0x1015b6ec0 */
    *(uint64_t *)(frame + 0x880) = 0x10201ad10;  /* 0x1015b6ec4 */
    *(uint64_t *)(frame + 0x87c) = 0xaf8;  /* 0x1015b6ecc */
    *(uint64_t *)(frame + 0x870) = 0x10201ad10;  /* 0x1015b6ed0 */
    *(uint64_t *)(frame + 0x86c) = 0xafb;  /* 0x1015b6ed8 */
    *(uint64_t *)(frame + 0x860) = 0x10201ad10;  /* 0x1015b6edc */
    *(uint64_t *)(frame + 0x85c) = 0xafe;  /* 0x1015b6ee4 */
    *(uint64_t *)(frame + 0x850) = 0x10201ad10;  /* 0x1015b6ee8 */
    *(uint64_t *)(frame + 0x84c) = 0xb04;  /* 0x1015b6ef0 */
    *(uint64_t *)(frame + 0x840) = 0x10201ad10;  /* 0x1015b6ef4 */
    *(uint64_t *)(frame + 0x83c) = 0xb0c;  /* 0x1015b6efc */
    *(uint64_t *)(frame + 0x830) = 0x10201ad10;  /* 0x1015b6f00 */
    *(uint64_t *)(frame + 0x82c) = 0xb0f;  /* 0x1015b6f08 */
    *(uint64_t *)(frame + 0x820) = 0x10201ad10;  /* 0x1015b6f0c */
    *(uint64_t *)(frame + 0x81c) = 0xb14;  /* 0x1015b6f14 */
    *(uint64_t *)(frame + 0x810) = 0x10201ad10;  /* 0x1015b6f18 */
    *(uint64_t *)(frame + 0x80c) = 0xb17;  /* 0x1015b6f20 */
    *(uint64_t *)(frame + 0x800) = 0x10201ad10;  /* 0x1015b6f24 */
    *(uint64_t *)(frame + 0x7fc) = 0xb1a;  /* 0x1015b6f2c */
    *(uint64_t *)(frame + 0x7f0) = 0x10201ad10;  /* 0x1015b6f30 */
    *(uint64_t *)(frame + 0x7ec) = 0xb1d;  /* 0x1015b6f38 */
    *(uint64_t *)(frame + 0x7e0) = 0x10201ad10;  /* 0x1015b6f3c */
    *(uint64_t *)(frame + 0x7dc) = 0xb20;  /* 0x1015b6f44 */
    *(uint64_t *)(frame + 0x7d0) = 0x10201ad10;  /* 0x1015b6f48 */
    *(uint64_t *)(frame + 0x7cc) = 0xb23;  /* 0x1015b6f50 */
    *(uint64_t *)(frame + 0x7c0) = 0x10201ad10;  /* 0x1015b6f54 */
    *(uint64_t *)(frame + 0x7bc) = 0xb26;  /* 0x1015b6f5c */
    *(uint64_t *)(frame + 0x7b0) = 0x10201ad10;  /* 0x1015b6f60 */
    *(uint64_t *)(frame + 0x7ac) = 0xb29;  /* 0x1015b6f68 */
    *(uint64_t *)(frame + 0x7a0) = 0x10201ad10;  /* 0x1015b6f6c */
    *(uint64_t *)(frame + 0x79c) = 0xb2c;  /* 0x1015b6f74 */
    *(uint64_t *)(frame + 0x790) = 0x10201ad10;  /* 0x1015b6f78 */
    *(uint64_t *)(frame + 0x78c) = 0xb2f;  /* 0x1015b6f80 */
    *(uint64_t *)(frame + 0x780) = 0x10201ad10;  /* 0x1015b6f84 */
    *(uint64_t *)(frame + 0x77c) = 0xb32;  /* 0x1015b6f8c */
    *(uint64_t *)(frame + 0x770) = 0x10201ad10;  /* 0x1015b6f90 */
    *(uint64_t *)(frame + 0x76c) = 0xb35;  /* 0x1015b6f98 */
    *(uint64_t *)(frame + 0x760) = 0x10201ad10;  /* 0x1015b6f9c */
    *(uint64_t *)(frame + 0x75c) = 0xb38;  /* 0x1015b6fa4 */
    *(uint64_t *)(frame + 0x750) = 0x10201ad10;  /* 0x1015b6fa8 */
    *(uint64_t *)(frame + 0x74c) = 0xb3c;  /* 0x1015b6fb0 */
    *(uint64_t *)(frame + 0x740) = 0x10201ad10;  /* 0x1015b6fb4 */
    *(uint64_t *)(frame + 0x73c) = 0xb3f;  /* 0x1015b6fbc */
    *(uint64_t *)(frame + 0x730) = 0x10201ad10;  /* 0x1015b6fc0 */
    *(uint64_t *)(frame + 0x72c) = 0xb42;  /* 0x1015b6fc8 */
    *(uint64_t *)(frame + 0x720) = 0x10201ad10;  /* 0x1015b6fcc */
    *(uint64_t *)(frame + 0x71c) = 0xb45;  /* 0x1015b6fd4 */
    *(uint64_t *)(frame + 0x710) = 0x10201ad10;  /* 0x1015b6fd8 */
    *(uint64_t *)(frame + 0x70c) = 0xb48;  /* 0x1015b6fe0 */
    *(uint64_t *)(frame + 0x700) = 0x10201ad10;  /* 0x1015b6fe4 */
    *(uint64_t *)(frame + 0x6fc) = 0xb4b;  /* 0x1015b6fec */
    *(uint64_t *)(frame + 0x6f0) = 0x10201ad10;  /* 0x1015b6ff0 */
    *(uint64_t *)(frame + 0x6ec) = 0xb4e;  /* 0x1015b6ff8 */
    *(uint64_t *)(frame + 0x6e0) = 0x10201ad10;  /* 0x1015b6ffc */
    *(uint64_t *)(frame + 0x6dc) = 0xb51;  /* 0x1015b7004 */
    *(uint64_t *)(frame + 0x6d0) = 0x10201ad10;  /* 0x1015b7008 */
    *(uint64_t *)(frame + 0x6cc) = 0xb54;  /* 0x1015b7010 */
    *(uint64_t *)(frame + 0x6c0) = 0x10201ad10;  /* 0x1015b7014 */
    *(uint64_t *)(frame + 0x6bc) = 0xb57;  /* 0x1015b701c */
    *(uint64_t *)(frame + 0x6b0) = 0x10201ad10;  /* 0x1015b7020 */
    *(uint64_t *)(frame + 0x6ac) = 0xb5b;  /* 0x1015b7028 */
    *(uint64_t *)(frame + 0x6a0) = 0x10201ad10;  /* 0x1015b702c */
    *(uint64_t *)(frame + 0x69c) = 0xb5e;  /* 0x1015b7034 */
    *(uint64_t *)(frame + 0x690) = 0x10201ad10;  /* 0x1015b7038 */
    *(uint64_t *)(frame + 0x68c) = 0xb61;  /* 0x1015b7040 */
    *(uint64_t *)(frame + 0x680) = 0x10201ad10;  /* 0x1015b7044 */
    *(uint64_t *)(frame + 0x67c) = 0xb67;  /* 0x1015b704c */
    *(uint64_t *)(frame + 0x670) = 0x10201ad10;  /* 0x1015b7050 */
    *(uint64_t *)(frame + 0x66c) = 0xb6b;  /* 0x1015b7058 */
    *(uint64_t *)(frame + 0x660) = 0x10201ad10;  /* 0x1015b705c */
    *(uint64_t *)(frame + 0x65c) = 0xb70;  /* 0x1015b7064 */
    *(uint64_t *)(frame + 0x650) = 0x10201ad10;  /* 0x1015b7068 */
    *(uint64_t *)(frame + 0x64c) = 0xb73;  /* 0x1015b7070 */
    *(uint64_t *)(frame + 0x640) = 0x10201ad10;  /* 0x1015b7074 */
    *(uint64_t *)(frame + 0x63c) = 0xb76;  /* 0x1015b707c */
    *(uint64_t *)(frame + 0x630) = 0x10201ad10;  /* 0x1015b7080 */
    *(uint64_t *)(frame + 0x62c) = 0xb79;  /* 0x1015b7088 */
    *(uint64_t *)(frame + 0x620) = 0x10201ad10;  /* 0x1015b708c */
    *(uint64_t *)(frame + 0x61c) = 0xb7e;  /* 0x1015b7094 */
    *(uint64_t *)(frame + 0x610) = 0x10201ad10;  /* 0x1015b7098 */
    *(uint64_t *)(frame + 0x60c) = 0xb81;  /* 0x1015b70a0 */
    *(uint64_t *)(frame + 0x600) = 0x10201ad10;  /* 0x1015b70a4 */
    *(uint64_t *)(frame + 0x5fc) = 0xb84;  /* 0x1015b70ac */
    *(uint64_t *)(frame + 0x5f0) = 0x10201ad10;  /* 0x1015b70b0 */
    *(uint64_t *)(frame + 0x5ec) = 0xb87;  /* 0x1015b70b8 */
    *(uint64_t *)(frame + 0x5e0) = 0x10201ad10;  /* 0x1015b70bc */
    *(uint64_t *)(frame + 0x5dc) = 0xb8a;  /* 0x1015b70c4 */
    *(uint64_t *)(frame + 0x5d0) = 0x10201ad10;  /* 0x1015b70c8 */
    *(uint64_t *)(frame + 0x5cc) = 0xb8d;  /* 0x1015b70d0 */
    *(uint64_t *)(frame + 0x5c0) = 0x10201ad10;  /* 0x1015b70d4 */
    *(uint64_t *)(frame + 0x5bc) = 0xb90;  /* 0x1015b70dc */
    *(uint64_t *)(frame + 0x5b0) = 0x10201ad10;  /* 0x1015b70e0 */
    *(uint64_t *)(frame + 0x5ac) = 0xb93;  /* 0x1015b70e8 */
    *(uint64_t *)(frame + 0x5a0) = 0x10201ad10;  /* 0x1015b70ec */
    *(uint64_t *)(frame + 0x59c) = 0xb96;  /* 0x1015b70f4 */
    *(uint64_t *)(frame + 0x590) = 0x10201ad10;  /* 0x1015b70f8 */
    *(uint64_t *)(frame + 0x58c) = 0xb99;  /* 0x1015b7100 */
    *(uint64_t *)(frame + 0x580) = 0x10201ad10;  /* 0x1015b7104 */
    *(uint64_t *)(frame + 0x57c) = 0xb9e;  /* 0x1015b710c */
    *(uint64_t *)(frame + 0x570) = 0x10201ad10;  /* 0x1015b7110 */
    *(uint64_t *)(frame + 0x56c) = 0xba2;  /* 0x1015b7118 */
    *(uint64_t *)(frame + 0x560) = 0x10201ad10;  /* 0x1015b711c */
    *(uint64_t *)(frame + 0x55c) = 0xba9;  /* 0x1015b7124 */
    *(uint64_t *)(frame + 0x550) = 0x10201ad10;  /* 0x1015b7128 */
    *(uint64_t *)(frame + 0x54c) = 0xbad;  /* 0x1015b7130 */
    *(uint64_t *)(frame + 0x540) = 0x10201ad10;  /* 0x1015b7134 */
    *(uint64_t *)(frame + 0x53c) = 0xbb1;  /* 0x1015b713c */
    *(uint64_t *)(frame + 0x530) = 0x10201ad10;  /* 0x1015b7140 */
    *(uint64_t *)(frame + 0x52c) = 0xbb4;  /* 0x1015b7148 */
    *(uint64_t *)(frame + 0x520) = 0x10201ad10;  /* 0x1015b714c */
    *(uint64_t *)(frame + 0x51c) = 0xbb7;  /* 0x1015b7154 */
    *(uint64_t *)(frame + 0x510) = 0x10201ad10;  /* 0x1015b7158 */
    *(uint64_t *)(frame + 0x50c) = 0xbbd;  /* 0x1015b7160 */
    *(uint64_t *)(frame + 0x500) = 0x10201ad10;  /* 0x1015b7164 */
    *(uint64_t *)(frame + 0x4fc) = 0xbc0;  /* 0x1015b716c */
    *(uint64_t *)(frame + 0x4f0) = 0x10201ad10;  /* 0x1015b7170 */
    *(uint64_t *)(frame + 0x4ec) = 0xbc3;  /* 0x1015b7178 */
    *(uint64_t *)(frame + 0x4e0) = 0x10201ad10;  /* 0x1015b717c */
    *(uint64_t *)(frame + 0x4dc) = 0xbc6;  /* 0x1015b7184 */
    *(uint64_t *)(frame + 0x4d0) = 0x10201ad10;  /* 0x1015b7188 */
    *(uint64_t *)(frame + 0x4cc) = 0xbca;  /* 0x1015b7190 */
    *(uint64_t *)(frame + 0x4c0) = 0x10201ad10;  /* 0x1015b7194 */
    *(uint64_t *)(frame + 0x4bc) = 0xbcd;  /* 0x1015b719c */
    *(uint64_t *)(frame + 0x4b0) = 0x10201ad10;  /* 0x1015b71a0 */
    *(uint64_t *)(frame + 0x4ac) = 0xbd0;  /* 0x1015b71a8 */
    *(uint64_t *)(frame + 0x4a0) = 0x10201ad10;  /* 0x1015b71ac */
    *(uint64_t *)(frame + 0x49c) = 0xbd5;  /* 0x1015b71b4 */
    *(uint64_t *)(frame + 0x490) = 0x10201ad10;  /* 0x1015b71b8 */
    *(uint64_t *)(frame + 0x48c) = 0xbd8;  /* 0x1015b71c0 */
    *(uint64_t *)(frame + 0x480) = 0x10201ad10;  /* 0x1015b71c4 */
    *(uint64_t *)(frame + 0x47c) = 0xbdc;  /* 0x1015b71cc */
    *(uint64_t *)(frame + 0x470) = 0x10201ad10;  /* 0x1015b71d0 */
    *(uint64_t *)(frame + 0x46c) = 0xbdf;  /* 0x1015b71d8 */
    *(uint64_t *)(frame + 0x460) = 0x10201ad10;  /* 0x1015b71dc */
    *(uint64_t *)(frame + 0x45c) = 0xbe2;  /* 0x1015b71e4 */
    *(uint64_t *)(frame + 0x450) = 0x10201ad10;  /* 0x1015b71e8 */
    *(uint64_t *)(frame + 0x44c) = 0xbe5;  /* 0x1015b71f0 */
    *(uint64_t *)(frame + 0x440) = 0x10201ad10;  /* 0x1015b71f4 */
    *(uint64_t *)(frame + 0x43c) = 0xbe8;  /* 0x1015b71fc */
    *(uint64_t *)(frame + 0x430) = 0x10201ad10;  /* 0x1015b7200 */
    *(uint64_t *)(frame + 0x42c) = 0xbf1;  /* 0x1015b7208 */
    *(uint64_t *)(frame + 0x420) = 0x10201ad10;  /* 0x1015b720c */
    *(uint64_t *)(frame + 0x41c) = 0xbf5;  /* 0x1015b7214 */
    *(uint64_t *)(frame + 0x410) = 0x10201ad10;  /* 0x1015b7218 */
    *(uint64_t *)(frame + 0x40c) = 0xbf9;  /* 0x1015b7220 */
    *(uint64_t *)(frame + 0x400) = 0x10201ad10;  /* 0x1015b7224 */
    *(uint64_t *)(frame + 0x3fc) = 0xbfd;  /* 0x1015b722c */
    *(uint64_t *)(frame + 0x3f0) = 0x10201ad10;  /* 0x1015b7230 */
    *(uint64_t *)(frame + 0x3ec) = 0xc00;  /* 0x1015b7238 */
    *(uint64_t *)(frame + 0x3e0) = 0x10201ad10;  /* 0x1015b723c */
    *(uint64_t *)(frame + 0x3dc) = 0xc03;  /* 0x1015b7244 */
    *(uint64_t *)(frame + 0x3d0) = 0x10201ad10;  /* 0x1015b7248 */
    *(uint64_t *)(frame + 0x3cc) = 0xc07;  /* 0x1015b7250 */
    *(uint64_t *)(frame + 0x3c0) = 0x10201ad10;  /* 0x1015b7254 */
    *(uint64_t *)(frame + 0x3bc) = 0xc0b;  /* 0x1015b725c */
    *(uint64_t *)(frame + 0x3b0) = 0x10201ad10;  /* 0x1015b7260 */
    *(uint64_t *)(frame + 0x3ac) = 0xc0f;  /* 0x1015b7268 */
    *(uint64_t *)(frame + 0x3a0) = 0x10201ad10;  /* 0x1015b726c */
    *(uint64_t *)(frame + 0x39c) = 0xc12;  /* 0x1015b7274 */
    *(uint64_t *)(frame + 0x390) = 0x10201ad10;  /* 0x1015b7278 */
    *(uint64_t *)(frame + 0x38c) = 0xc15;  /* 0x1015b7280 */
    *(uint64_t *)(frame + 0x380) = 0x10201ad10;  /* 0x1015b7284 */
    *(uint64_t *)(frame + 0x37c) = 0xc18;  /* 0x1015b728c */
    *(uint64_t *)(frame + 0x370) = 0x10201ad10;  /* 0x1015b7290 */
    *(uint64_t *)(frame + 0x36c) = 0xc1b;  /* 0x1015b7298 */
    *(uint64_t *)(frame + 0x360) = 0x10201ad10;  /* 0x1015b729c */
    *(uint64_t *)(frame + 0x35c) = 0xc1e;  /* 0x1015b72a4 */
    *(uint64_t *)(frame + 0x350) = 0x10201ad10;  /* 0x1015b72a8 */
    *(uint64_t *)(frame + 0x34c) = 0xc21;  /* 0x1015b72b0 */
    *(uint64_t *)(frame + 0x340) = 0x10201ad10;  /* 0x1015b72b4 */
    *(uint64_t *)(frame + 0x33c) = 0xc24;  /* 0x1015b72bc */
    *(uint64_t *)(frame + 0x330) = 0x10201ad10;  /* 0x1015b72c0 */
    *(uint64_t *)(frame + 0x32c) = 0xc27;  /* 0x1015b72c8 */
    *(uint64_t *)(frame + 0x320) = 0x10201ad10;  /* 0x1015b72cc */
    *(uint64_t *)(frame + 0x31c) = 0xc2a;  /* 0x1015b72d4 */
    *(uint64_t *)(frame + 0x310) = 0x10201ad10;  /* 0x1015b72d8 */
    *(uint64_t *)(frame + 0x30c) = 0xc2d;  /* 0x1015b72e0 */
    *(uint64_t *)(frame + 0x300) = 0x10201ad10;  /* 0x1015b72e4 */
    *(uint64_t *)(frame + 0x2fc) = 0xc30;  /* 0x1015b72ec */
    *(uint64_t *)(frame + 0x2f0) = 0x10201ad10;  /* 0x1015b72f0 */
    *(uint64_t *)(frame + 0x2ec) = 0xc38;  /* 0x1015b72f8 */
    *(uint64_t *)(frame + 0x2e0) = 0x10201ad10;  /* 0x1015b72fc */
    *(uint64_t *)(frame + 0x2dc) = 0xc3b;  /* 0x1015b7304 */
    *(uint64_t *)(frame + 0x2d0) = 0x10201ad10;  /* 0x1015b7308 */
    *(uint64_t *)(frame + 0x2cc) = 0xc42;  /* 0x1015b7310 */
    *(uint64_t *)(frame + 0x2c0) = 0x10201ad10;  /* 0x1015b7314 */
    *(uint64_t *)(frame + 0x2bc) = 0xc46;  /* 0x1015b731c */
    *(uint64_t *)(frame + 0x2b0) = 0x10201ad10;  /* 0x1015b7320 */
    *(uint64_t *)(frame + 0x2ac) = 0xc4a;  /* 0x1015b7328 */
    *(uint64_t *)(frame + 0x2a0) = 0x10201ad10;  /* 0x1015b732c */
    *(uint64_t *)(frame + 0x29c) = 0xc4d;  /* 0x1015b7334 */
    *(uint64_t *)(frame + 0x290) = 0x10201ad10;  /* 0x1015b7338 */
    *(uint64_t *)(frame + 0x28c) = 0xc50;  /* 0x1015b7340 */
    *(uint64_t *)(frame + 0x280) = 0x10201ad10;  /* 0x1015b7344 */
    *(uint64_t *)(frame + 0x27c) = 0xc53;  /* 0x1015b734c */
    *(uint64_t *)(frame + 0x270) = 0x10201ad10;  /* 0x1015b7350 */
    *(uint64_t *)(frame + 0x26c) = 0xc56;  /* 0x1015b7358 */
    *(uint64_t *)(frame + 0x260) = 0x10201ad10;  /* 0x1015b735c */
    *(uint64_t *)(frame + 0x25c) = 0xc59;  /* 0x1015b7364 */
    *(uint64_t *)(frame + 0x250) = 0x10201ad10;  /* 0x1015b7368 */
    *(uint64_t *)(frame + 0x24c) = 0xc5c;  /* 0x1015b7370 */
    *(uint64_t *)(frame + 0x240) = 0x10201ad10;  /* 0x1015b7374 */
    *(uint64_t *)(frame + 0x23c) = 0xc5f;  /* 0x1015b737c */
    *(uint64_t *)(frame + 0x230) = 0x10201ad10;  /* 0x1015b7380 */
    *(uint64_t *)(frame + 0x22c) = 0xc64;  /* 0x1015b7388 */
    *(uint64_t *)(frame + 0x220) = 0x10201ad10;  /* 0x1015b738c */
    *(uint64_t *)(frame + 0x21c) = 0xc68;  /* 0x1015b7394 */
    *(uint64_t *)(frame + 0x210) = 0x10201ad10;  /* 0x1015b7398 */
    *(uint64_t *)(frame + 0x20c) = 0xc6c;  /* 0x1015b73a0 */
    *(uint64_t *)(frame + 0x200) = 0x10201ad10;  /* 0x1015b73a4 */
    *(uint64_t *)(frame + 0x1fc) = 0xc70;  /* 0x1015b73ac */
    *(uint64_t *)(frame + 0x1f0) = 0x10201ad10;  /* 0x1015b73b0 */
    *(uint64_t *)(frame + 0x1ec) = 0xc73;  /* 0x1015b73b8 */
    *(uint64_t *)(frame + 0x1e0) = 0x10201ad10;  /* 0x1015b73bc */
    *(uint64_t *)(frame + 0x1dc) = 0xc76;  /* 0x1015b73c4 */
    *(uint64_t *)(frame + 0x1d0) = 0x10201ad10;  /* 0x1015b73c8 */
    *(uint64_t *)(frame + 0x1cc) = 0xc79;  /* 0x1015b73d0 */
    *(uint64_t *)(frame + 0x1c0) = 0x10201ad10;  /* 0x1015b73d4 */
    *(uint64_t *)(frame + 0x1bc) = 0xc7c;  /* 0x1015b73dc */
    *(uint64_t *)(frame + 0x1b0) = 0x10201ad10;  /* 0x1015b73e0 */
    *(uint64_t *)(frame + 0x1ac) = 0xc81;  /* 0x1015b73e8 */
    *(uint64_t *)(frame + 0x1a0) = 0x10201ad10;  /* 0x1015b73ec */
    *(uint64_t *)(frame + 0x19c) = 0xc84;  /* 0x1015b73f4 */
    *(uint64_t *)(frame + 0x190) = 0x10201ad10;  /* 0x1015b73f8 */
    *(uint64_t *)(frame + 0x18c) = 0xc87;  /* 0x1015b7400 */
    *(uint64_t *)(frame + 0x180) = 0x10201ad10;  /* 0x1015b7404 */
    *(uint64_t *)(frame + 0x17c) = 0xc8c;  /* 0x1015b740c */
    *(uint64_t *)(frame + 0x170) = 0x10201ad10;  /* 0x1015b7410 */
    *(uint64_t *)(frame + 0x16c) = 0xc8f;  /* 0x1015b7418 */
    *(uint64_t *)(frame + 0x160) = 0x10201ad10;  /* 0x1015b7424 */
    *(uint64_t *)(frame + 0x15c) = 0xc92;  /* 0x1015b742c */
    *(uint64_t *)(frame + 0x150) = 0x10201ad10;  /* 0x1015b7430 */
    *(uint64_t *)(frame + 0x14c) = 0xc96;  /* 0x1015b7438 */
    goto L_1015b7448;  /* dispatch[0] */  /* 0x1015b7440 */
    uint64_t v11_747c = (0x1593bdfcdf74de5d & ~ 0x1593bdfc95245e4d) | 0x635fb0ba & ~ 0xbec7ec84 * (0xbec7ec84 & ~ (0x1593bdfcdf74de5d & ~ 0x1593bdfc95245e4d) | 0x635fb0ba);  /* 0x1015b747c */
    uint64_t v8_7488 = (0x1593bdfcdf74de5d & ~ 0x1593bdfc95245e4d) | 0x635fb0ba | 0xbec7ec84 madd (0x1593bdfcdf74de5d & ~ 0x1593bdfc95245e4d) | 0x635fb0ba & 0xbec7ec84;  /* 0x1015b7488 */
    *(uint64_t *)(frame + 0xbec) = (v8_7488 < 0x93fdfafa ? 1 : 0);  /* 0x1015b74a0 */
    if ((v8_7488 < 0x93fdfafa ) goto L_1015b74b4;  /* 0x1015b74b0 */
    goto L_1015b7448;  /* 0x1015b74b0 */
    *(uint64_t *)(frame + 0xbdc) = ((*(uint32_t *)(0x1020f6b80)) == 0x0 ? 1 : 0);  /* 0x1015b74bc */
    if (((*(uint32_t *)(0x1020f6b80)) == 0x0 ) goto L_1015b74d4;  /* 0x1015b74d0 */
    goto L_1015b9d44;  /* 0x1015b74d0 */
    *(uint64_t *)(frame + 0xbcc) = 0;  /* 0x1015b74e4 */
    goto *(0x8008bf96015b8908);  /* unresolved indirect jump */  /* 0x1015b753c */
    *(uint8_t *)(0x102013e20) = 0x43;  /* 0x1015b755c */
    *(uint8_t *)(0x102013e20 + 0x1) = 0x43;  /* 0x1015b756c */
    *(uint8_t *)(0x102013e20 + 0x2) = 0xa0 | (0x59 & ~ 0xf9);  /* 0x1015b7588 */
    *(uint8_t *)(0x102013e20 + 0x3) = 0x53;  /* 0x1015b7598 */
    *(uint8_t *)(0x102013e20 + 0x4) = 0x48;  /* 0x1015b75a8 */
    *(uint8_t *)(0x102013e20 + 0x5) = 0x41;  /* 0x1015b75bc */
    *(uint8_t *)(0x102013e20 + 0x6) = 0xffffff32;  /* 0x1015b75c8 */
    *(uint8_t *)(0x102013e20 + 0x7) = 0x35;  /* 0x1015b75d8 */
    *(uint8_t *)(0x102013e20 + 0x8) = 0x3e;  /* 0x1015b75f0 */
    *(uint8_t *)(0x102013e20 + 0x9) = 0x4a;  /* 0x1015b7608 */
    *(uint8_t *)(0x102013e00) = 0x53;  /* 0x1015b7614 */
    *(uint8_t *)(0x102013e00 + 0x1) = 0x65;  /* 0x1015b7624 */
    *(uint8_t *)(0x102013e00 + 0x2) = 0x63;  /* 0x1015b7638 */
    *(uint8_t *)(0x102013e00 + 0x3) = 0x4b;  /* 0x1015b7648 */
    *(uint8_t *)(0x102013e00 + 0x4) = 0xaa;  /* 0x1015b7668 */
    *(uint8_t *)(0x102013e00 + 0x5) = 0x79;  /* 0x1015b7678 */
    *(uint8_t *)(0x102013e00 + 0x6) = (0xb0 & ~ 0xf3) | 0x43;  /* 0x1015b7694 */
    *(uint8_t *)(0x102013e00 + 0x7) = 0x72;  /* 0x1015b76a4 */
    *(uint8_t *)(0x102013e00 + 0x8) = 0x77;  /* 0x1015b76c0 */
    *(uint8_t *)(0x102013e00 + 0x9) = (0xb4 & ~ 0x1d) | 0x9 ^ 0xc8;  /* 0x1015b76e4 */
    *(uint8_t *)(0x102013e00 + 0xa) = 0x74;  /* 0x1015b76f8 */
    *(uint8_t *)(0x102013e00 + 0xb) = (0x30 & ~ 0x55) | 0x45;  /* 0x1015b7710 */
    *(uint8_t *)(0x102013e00 + 0xc) = 0x53;  /* 0x1015b7720 */
    *(uint8_t *)(0x102013e00 + 0xd) = 0x69;  /* 0x1015b7730 */
    *(uint8_t *)(0x102013e00 + 0xe) = (0xa & ~ 0xad) | 0xa5 ^ 0xc0;  /* 0x1015b774c */
    *(uint8_t *)(0x102013e00 + 0xf) = (0x34 | ~ 0xa5) & 0xef;  /* 0x1015b7768 */
    *(uint8_t *)(0x102013e00 + 0x10) = 0x6f;  /* 0x1015b777c */
    /* 0x1015b778c: bfxil w5, w16, #0, #6 */
    *(uint8_t *)(0x102013e00 + 0x11) = (0xc0 & ~ 0xde) ^ 0x6a;  /* 0x1015b7798 */
    *(uint8_t *)(0x102013e00 + 0x12) = 0x7d;  /* 0x1015b77ac */
    *(uint8_t *)(0x102013e00 + 0x13) = (0x4d & ~ 0x3f) | 0x32;  /* 0x1015b77c8 */
    *(uint8_t *)(0x102013e00 + 0x14) = (0x10 & ~ 0x7a) | 0x6a ^ 0xf;  /* 0x1015b77e4 */
    *(uint8_t *)(0x102013e00 + 0x15) = 0x3;  /* 0x1015b77f8 */
    *(uint8_t *)(0x102013dd3) = 0x43;  /* 0x1015b7818 */
    *(uint8_t *)(0x102013dd3 + 0x1) = (0x68 & ~ 0xa0) | 0x80 ^ 0x8b;  /* 0x1015b783c */
    *(uint8_t *)(0x102013dd3 + 0x2) = 0x48;  /* 0x1015b784c */
    *(uint8_t *)(0x102013dd3 + 0x3) = 0x6d;  /* 0x1015b785c */
    *(uint8_t *)(0x102013dd3 + 0x4) = 0x61;  /* 0x1015b786c */
    *(uint8_t *)(0x102013dd3 + 0x5) = 0x63;  /* 0x1015b787c */
    *(uint8_t *)(0x102013dd3 + 0x6) = 0x34;  /* 0x1015b7890 */
    *(uint8_t *)(0x102013db0) = (0xbc & ~ 0xdf) | 0x43;  /* 0x1015b78ac */
    *(uint8_t *)(0x102013db0 + 0x1) = (0xd7 & ~ 0xb8) | 0x28;  /* 0x1015b78c8 */
    *(uint8_t *)(0x102013db0 + 0x2) = 0x1 | (0xdc & ~ 0x4d);  /* 0x1015b78e8 */
    *(uint8_t *)(0x102013db0 + 0x3) = 0xcc;  /* 0x1015b790c */
    *(uint8_t *)(0x102013db0 + 0x4) = 0x75;  /* 0x1015b7920 */
    *(uint8_t *)(0x102013db0 + 0x5) = (0xbe | ~ 0x2c) & 0x6d;  /* 0x1015b793c */
    *(uint8_t *)(0x102013db0 + 0x6) = 0x65;  /* 0x1015b794c */
    *(uint8_t *)(0x102013db0 + 0x7) = 0xfffffffffffffffb;  /* 0x1015b7960 */
    *(uint8_t *)(0x102013db0 + 0x8) = 0x7f;  /* 0x1015b7978 */
    *(uint8_t *)(0x102013db0 + 0x9) = 0x64;  /* 0x1015b7984 */
    *(uint8_t *)(0x102013db0 + 0xa) = 0xffffff65;  /* 0x1015b7990 */
    *(uint8_t *)(0x102013db0 + 0xb) = 0xffffff70;  /* 0x1015b799c */
    *(uint8_t *)(0x102013db0 + 0xc) = 0x65;  /* 0x1015b79ac */
    *(uint8_t *)(0x102013db0 + 0xd) = 0xffffff6e;  /* 0x1015b79b8 */
    *(uint8_t *)(0x102013db0 + 0xe) = 0x64;  /* 0x1015b79c8 */
    *(uint8_t *)(0x102013db0 + 0xf) = 0x98;  /* 0x1015b79e0 */
    *(uint8_t *)(0x102013db0 + 0x10) = (0x5f & ~ 0x31) | 0x20;  /* 0x1015b79fc */
    *(uint8_t *)(0x102013db0 + 0x11) = 0x7b;  /* 0x1015b7a14 */
    *(uint8_t *)(0x102013db0 + 0x12) = (0xc4 & ~ 0xbd) | 0x39;  /* 0x1015b7a30 */
    *(uint8_t *)(0x102013db0 + 0x13) = 0x5f;  /* 0x1015b7a40 */
    *(uint8_t *)(0x102013db0 + 0x14) = 0x94;  /* 0x1015b7a5c */
    *(uint8_t *)(0x102013db0 + 0x15) = 0x91;  /* 0x1015b7a7c */
    *(uint8_t *)(0x102013db0 + 0x16) = 0x61;  /* 0x1015b7a8c */
    *(uint8_t *)(0x102013db0 + 0x17) = 0x7f;  /* 0x1015b7aa4 */
    *(uint8_t *)(0x102013db0 + 0x18) = 0x67;  /* 0x1015b7ab8 */
    *(uint8_t *)(0x102013db0 + 0x19) = 0x65;  /* 0x1015b7ac4 */
    /* 0x1015b7ad0: bfxil w16, w5, #0, #5 */
    *(uint8_t *)(0x102013db0 + 0x1a) = 0x7b;  /* 0x1015b7ad4 */
    *(uint8_t *)(0x102013db0 + 0x1b) = (0x21 & ~ 0x21) | 0x0;  /* 0x1015b7af4 */
    *(uint8_t *)(0x102013d70) = 0x33333363;  /* 0x1015b7b00 */
    *(uint8_t *)(0x102013d70 + 0x1) = (0x7c & ~ 0x91) | 0x81 ^ 0x82;  /* 0x1015b7b20 */
    *(uint8_t *)(0x102013d70 + 0x2) = 0x6e;  /* 0x1015b7b30 */
    *(uint8_t *)(0x102013d70 + 0x3) = 0x73;  /* 0x1015b7b40 */
    *(uint8_t *)(0x102013d70 + 0x4) = 0x7d;  /* 0x1015b7b58 */
    *(uint8_t *)(0x102013d70 + 0x5) = 0x6d;  /* 0x1015b7b64 */
    *(uint8_t *)(0x102013d70 + 0x6) = 0x65;  /* 0x1015b7b74 */
    *(uint8_t *)(0x102013d70 + 0x7) = 0x9 | (0x94 & ~ 0x19);  /* 0x1015b7b94 */
    *(uint8_t *)(0x102013d70 + 0x8) = (0xd8 & ~ 0x87) | 0x7;  /* 0x1015b7bb0 */
    *(uint8_t *)(0x102013d70 + 0x9) = 0x64;  /* 0x1015b7bbc */
    /* 0x1015b7bc8: bfxil w22, w20, #0, #4 */
    *(uint8_t *)(0x102013d70 + 0xa) = 0x95;  /* 0x1015b7bcc */
    *(uint8_t *)(0x102013d70 + 0xb) = 0x70;  /* 0x1015b7bd8 */
    *(uint8_t *)(0x102013d70 + 0xc) = (0xde & ~ 0xbb) | 0x21;  /* 0x1015b7bec */
    *(uint8_t *)(0x102013d70 + 0xd) = 0x6e;  /* 0x1015b7bfc */
    *(uint8_t *)(0x102013d70 + 0xe) = (0xe2 | ~ 0x79) & 0x7d;  /* 0x1015b7c18 */
    *(uint8_t *)(0x102013d70 + 0xf) = (0x5d | ~ 0xc7) & 0xe7;  /* 0x1015b7c38 */
    *(uint8_t *)(0x102013d70 + 0x10) = 0x6e;  /* 0x1015b7c48 */
    *(uint8_t *)(0x102013d70 + 0x11) = 0xcccccc63;  /* 0x1015b7c54 */
    *(uint8_t *)(0x102013d70 + 0x12) = 0x79;  /* 0x1015b7c60 */
    *(uint8_t *)(0x102013d70 + 0x13) = 0x7f;  /* 0x1015b7c78 */
    *(uint8_t *)(0x102013d70 + 0x14) = 0x8a;  /* 0x1015b7c84 */
    *(uint8_t *)(0x102013d70 + 0x15) = 0x3333336e;  /* 0x1015b7c90 */
    *(uint8_t *)(0x102013d70 + 0x16) = (0x31 & ~ 0x50) | 0x40;  /* 0x1015b7ca8 */
    *(uint8_t *)(0x102013d70 + 0x17) = 0x76;  /* 0x1015b7cb4 */
    *(uint8_t *)(0x102013d70 + 0x18) = 0xc | (0xf2 & ~ 0x6c);  /* 0x1015b7cd4 */
    *(uint8_t *)(0x102013d70 + 0x19) = (0x9a | ~ 0xc) & 0x6d;  /* 0x1015b7cec */
    *(uint8_t *)(0x102013d70 + 0x1a) = 0x6c;  /* 0x1015b7cf8 */
    *(uint8_t *)(0x102013d70 + 0x1b) = 0x12 | (0xac & ~ 0x32);  /* 0x1015b7d18 */
    *(uint8_t *)(0x102013d70 + 0x1c) = 0x62;  /* 0x1015b7d28 */
    *(uint8_t *)(0x102013d70 + 0x1d) = (0x16 & ~ 0x76) | 0x60 ^ 0xc;  /* 0x1015b7d44 */
    *(uint8_t *)(0x102013d70 + 0x1e) = 0x65;  /* 0x1015b7d54 */
    *(uint8_t *)(0x102013d70 + 0x1f) = 0xd0 | (0x2f & ~ 0xd0);  /* 0x1015b7d70 */
    *(uint8_t *)(0x102013d02) = 0x2f;  /* 0x1015b7d98 */
    *(uint8_t *)(0x102013d02 + 0x1) = 0x75;  /* 0x1015b7da8 */
    *(uint8_t *)(0x102013d02 + 0x2) = 0xfffffffffffffffb;  /* 0x1015b7dbc */
    *(uint8_t *)(0x102013d02 + 0x3) = (0x93 & ~ 0xee) | 0x6c ^ 0xf;  /* 0x1015b7ddc */
    *(uint8_t *)(0x102013d02 + 0x4) = 0xffffff2f;  /* 0x1015b7de8 */
    *(uint8_t *)(0x102013d02 + 0x5) = 0x6c;  /* 0x1015b7df4 */
    *(uint8_t *)(0x102013d02 + 0x6) = 0x69;  /* 0x1015b7e00 */
    *(uint8_t *)(0x102013d02 + 0x7) = 0x62;  /* 0x1015b7e0c */
    *(uint8_t *)(0x102013d02 + 0x8) = 0x2f;  /* 0x1015b7e1c */
    *(uint8_t *)(0x102013d02 + 0x9) = (0x84 & ~ 0x84) | 0x0;  /* 0x1015b7e38 */
    *(uint8_t *)(0x102013b30) = 0x64;  /* 0x1015b7e5c */
    *(uint8_t *)(0x102013b30 + 0x1) = 0x82 | (0x39 & ~ 0xa3);  /* 0x1015b7e78 */
    *(uint8_t *)(0x102013b30 + 0x2) = (0xa2 | ~ 0x3f) & 0x7f;  /* 0x1015b7e8c */
    *(uint8_t *)(0x102013b30 + 0x3) = 0x75;  /* 0x1015b7e98 */
    *(uint8_t *)(0x102013b30 + 0x4) = 0x7f;  /* 0x1015b7eac */
    *(uint8_t *)(0x102013b30 + 0x5) = (0x9e & ~ 0x83) | 0x1 ^ 0x42;  /* 0x1015b7ed0 */
    *(uint8_t *)(0x102013b30 + 0x6) = 0x65;  /* 0x1015b7ee0 */
    *(uint8_t *)(0x102013b30 + 0x7) = 0x6e;  /* 0x1015b7ef0 */
    *(uint8_t *)(0x102013b30 + 0x8) = 0x74;  /* 0x1015b7f00 */
    *(uint8_t *)(0x102013b30 + 0x9) = 0x69;  /* 0x1015b7f10 */
    *(uint8_t *)(0x102013b30 + 0xa) = 0x89;  /* 0x1015b7f28 */
    *(uint8_t *)(0x102013b30 + 0xb) = 0x6e;  /* 0x1015b7f3c */
    *(uint8_t *)(0x102013b30 + 0xc) = 0x7f;  /* 0x1015b7f54 */
    *(uint8_t *)(0x102013b30 + 0xd) = 0x6d;  /* 0x1015b7f60 */
    *(uint8_t *)(0x102013b30 + 0xe) = 0x65;  /* 0x1015b7f6c */
    *(uint8_t *)(0x102013b30 + 0xf) = 0x6e;  /* 0x1015b7f78 */
    *(uint8_t *)(0x102013b30 + 0x10) = 0x74;  /* 0x1015b7f88 */
    *(uint8_t *)(0x102013b30 + 0x11) = 0x0;  /* 0x1015b7f98 */
    *(uint8_t *)(0x102013af0) = 0x64;  /* 0x1015b7fb8 */
    *(uint8_t *)(0x102013af0 + 0x1) = 0x8a | (0x70 & ~ 0xea);  /* 0x1015b7fd4 */
    *(uint8_t *)(0x102013af0 + 0x2) = (0x9 & ~ 0x6b) | 0x62;  /* 0x1015b7ff0 */
    *(uint8_t *)(0x102013af0 + 0x3) = 0xffffff75;  /* 0x1015b7ffc */
    *(uint8_t *)(0x102013af0 + 0x4) = 0xd8 & (0x37 | ~ 0x50);  /* 0x1015b8018 */
    *(uint8_t *)(0x102013af0 + 0x5) = 0x67;  /* 0x1015b8028 */
    *(uint8_t *)(0x102013af0 + 0x6) = 0xbe & (0xc9 | ~ 0xac);  /* 0x1015b8048 */
    *(uint8_t *)(0x102013af0 + 0x7) = 0x72;  /* 0x1015b8054 */
    *(uint8_t *)(0x102013af0 + 0x8) = 0x5f;  /* 0x1015b8064 */
    *(uint8_t *)(0x102013af0 + 0x9) = 0x61;  /* 0x1015b8070 */
    *(uint8_t *)(0x102013af0 + 0xa) = 0x75;  /* 0x1015b8084 */
    *(uint8_t *)(0x102013af0 + 0xb) = 0x74;  /* 0x1015b8094 */
    *(uint8_t *)(0x102013af0 + 0xc) = 0x6e;  /* 0x1015b80ac */
    *(uint8_t *)(0x102013af0 + 0xd) = 0x63;  /* 0x1015b80b8 */
    *(uint8_t *)(0x102013af0 + 0xe) = (0x1a & ~ 0xbc) | 0xa4 ^ 0xce;  /* 0x1015b80d8 */
    *(uint8_t *)(0x102013af0 + 0xf) = 0x8b;  /* 0x1015b80f4 */
    *(uint8_t *)(0x102013af0 + 0x10) = 0xffffff64;  /* 0x1015b8100 */
    *(uint8_t *)(0x102013af0 + 0x11) = 0xffffff00;  /* 0x1015b810c */
    *(uint8_t *)(0x102013d30) = 0x2f;  /* 0x1015b8128 */
    *(uint8_t *)(0x102013d30 + 0x1) = 0x53;  /* 0x1015b8138 */
    *(uint8_t *)(0x102013d30 + 0x2) = 0x79;  /* 0x1015b8144 */
    *(uint8_t *)(0x102013d30 + 0x3) = (0x32 & ~ 0x41) | 0x41;  /* 0x1015b8160 */
    *(uint8_t *)(0x102013d30 + 0x4) = 0xab & (0x5f | ~ 0x2b);  /* 0x1015b8180 */
    *(uint8_t *)(0x102013d30 + 0x5) = 0x65;  /* 0x1015b818c */
    *(uint8_t *)(0x102013d30 + 0x6) = (0x40 & ~ 0x85) | 0x85 ^ 0xa8;  /* 0x1015b81ac */
    *(uint8_t *)(0x102013d30 + 0x7) = 0x7f;  /* 0x1015b81c0 */
    *(uint8_t *)(0x102013d30 + 0x8) = (0x96 & ~ 0xfa) | 0x68 ^ 0x20;  /* 0x1015b81e0 */
    *(uint8_t *)(0x102013d30 + 0x9) = 0x69;  /* 0x1015b81ec */
    *(uint8_t *)(0x102013d30 + 0xa) = 0x62;  /* 0x1015b81f8 */
    *(uint8_t *)(0x102013d30 + 0xb) = 0x7f;  /* 0x1015b820c */
    *(uint8_t *)(0x102013d30 + 0xc) = (0x2a & ~ 0x4b) | 0x41;  /* 0x1015b8228 */
    *(uint8_t *)(0x102013d30 + 0xd) = 0x8 | (0xd7 & ~ 0x5a);  /* 0x1015b8248 */
    *(uint8_t *)(0x102013d30 + 0xe) = 0x7f;  /* 0x1015b8260 */
    *(uint8_t *)(0x102013d30 + 0xf) = 0xffffff2f;  /* 0x1015b826c */
    *(uint8_t *)(0x102013d30 + 0x10) = 0xf;  /* 0x1015b8280 */
    *(uint8_t *)(0x102013ab0) = 0x7b;  /* 0x1015b82a4 */
    *(uint8_t *)(0x102013ab0 + 0x1) = 0x6e;  /* 0x1015b82b4 */
    *(uint8_t *)(0x102013ab0 + 0x2) = 0xaf & (0xd1 | ~ 0xa5);  /* 0x1015b82d0 */
    *(uint8_t *)(0x102013ab0 + 0x3) = 0xdb & (0xb4 | ~ 0xd1);  /* 0x1015b82f0 */
    *(uint8_t *)(0x102013ab0 + 0x4) = 0xffffff67;  /* 0x1015b82fc */
    *(uint8_t *)(0x102013ab0 + 0x5) = 0x72;  /* 0x1015b830c */
    *(uint8_t *)(0x102013ab0 + 0x6) = (0xcd | ~ 0x5b) & 0x7b;  /* 0x1015b8320 */
    *(uint8_t *)(0x102013ab0 + 0x7) = 0x9 | (0x92 & ~ 0x19);  /* 0x1015b8340 */
    *(uint8_t *)(0x102013ab0 + 0x8) = 0x79;  /* 0x1015b8350 */
    *(uint8_t *)(0x102013ab0 + 0x9) = 0x5f;  /* 0x1015b8360 */
    *(uint8_t *)(0x102013ab0 + 0xa) = 0x65;  /* 0x1015b8370 */
    *(uint8_t *)(0x102013ab0 + 0xb) = (0xb8 & ~ 0xb8) | 0x0 ^ 0x6e;  /* 0x1015b8394 */
    *(uint8_t *)(0x102013ab0 + 0xc) = 0xffffff74;  /* 0x1015b83a0 */
    *(uint8_t *)(0x102013ab0 + 0xd) = 0x8d;  /* 0x1015b83ac */
    *(uint8_t *)(0x102013ab0 + 0xe) = 0x69;  /* 0x1015b83b8 */
    *(uint8_t *)(0x102013ab0 + 0xf) = (0x57 & ~ 0x32) | 0x20;  /* 0x1015b83d0 */
    *(uint8_t *)(0x102013ab0 + 0x10) = (0xd9 | ~ 0x55) & 0x77;  /* 0x1015b83ec */
    *(uint8_t *)(0x102013ab0 + 0x11) = (0x4a | ~ 0xb5) & 0xb5;  /* 0x1015b8408 */
    *(uint8_t *)(0x102013ce0) = 0x6d;  /* 0x1015b841c */
    *(uint8_t *)(0x102013ce0 + 0x1) = 0x58;  /* 0x1015b842c */
    /* 0x1015b8438: bfxil w7, w6, #0, #3 */
    *(uint8_t *)(0x102013ce0 + 0x2) = 0xd5;  /* 0x1015b843c */
    *(uint8_t *)(0x102013ce0 + 0x3) = 0x7d;  /* 0x1015b8454 */
    *(uint8_t *)(0x102013ce0 + 0x4) = 0x52;  /* 0x1015b8464 */
    *(uint8_t *)(0x102013ce0 + 0x5) = 0x7b;  /* 0x1015b8478 */
    *(uint8_t *)(0x102013ce0 + 0x6) = 0x56;  /* 0x1015b8488 */
    *(uint8_t *)(0x102013ce0 + 0x7) = 0x51;  /* 0x1015b849c */
    /* 0x1015b84a8: bfxil w6, w20, #0, #6 */
    *(uint8_t *)(0x102013ce0 + 0x8) = 0x6b;  /* 0x1015b84ac */
    *(uint8_t *)(0x102013ce0 + 0x9) = 0x45;  /* 0x1015b84b8 */
    *(uint8_t *)(0x102013ce0 + 0xa) = 0x7f;  /* 0x1015b84cc */
    *(uint8_t *)(0x102013ce0 + 0xb) = 0x46;  /* 0x1015b84dc */
    *(uint8_t *)(0x102013ce0 + 0xc) = 0x52;  /* 0x1015b84ec */
    /* 0x1015b84fc: bfxil w22, w20, #0, #1 */
    *(uint8_t *)(0x102013ce0 + 0xd) = (0xfe & ~ 0x2e) ^ 0x91;  /* 0x1015b8508 */
    *(uint8_t *)(0x102013ce0 + 0xe) = 0xa0 | (0x1a & ~ 0xa8);  /* 0x1015b8520 */
    *(uint8_t *)(0x102013ce0 + 0xf) = (0x2d & ~ 0xc3) | 0xc2 ^ 0xab;  /* 0x1015b8540 */
    *(uint8_t *)(0x102013ce0 + 0x10) = (0x51 & ~ 0x5d) | 0xc ^ 0x21;  /* 0x1015b8564 */
    *(uint8_t *)(0x102013ce0 + 0x11) = 0xac;  /* 0x1015b857c */
    *(uint8_t *)(0x102013ce0 + 0x12) = (0xed & ~ 0xa8) | 0x0;  /* 0x1015b8598 */
    *(uint8_t *)(0x102013ce0 + 0x13) = 0x59;  /* 0x1015b85a8 */
    *(uint8_t *)(0x102013ce0 + 0x14) = 0x2d;  /* 0x1015b85b4 */
    *(uint8_t *)(0x102013ce0 + 0x15) = (0xba & ~ 0xec) | 0x44;  /* 0x1015b85cc */
    *(uint8_t *)(0x102013ce0 + 0x16) = 0x31;  /* 0x1015b85dc */
    *(uint8_t *)(0x102013ce0 + 0x17) = 0x0;  /* 0x1015b85e8 */
    *(uint8_t *)(0x102013a70) = (0xfa | ~ 0x6c) & 0x6d;  /* 0x1015b8608 */
    *(uint8_t *)(0x102013a70 + 0x1) = 0x6e;  /* 0x1015b8618 */
    *(uint8_t *)(0x102013a70 + 0x2) = 0x9b;  /* 0x1015b8634 */
    *(uint8_t *)(0x102013a70 + 0x3) = 0x65;  /* 0x1015b8644 */
    *(uint8_t *)(0x102013a70 + 0x4) = 0x7f;  /* 0x1015b865c */
    *(uint8_t *)(0x102013a70 + 0x5) = 0x72;  /* 0x1015b866c */
    *(uint8_t *)(0x102013a70 + 0x6) = 0xeeeeee69;  /* 0x1015b8678 */
    *(uint8_t *)(0x102013a70 + 0x7) = (0xc9 & ~ 0xbd) | 0x34;  /* 0x1015b8690 */
    *(uint8_t *)(0x102013a70 + 0x8) = 0x79;  /* 0x1015b869c */
    *(uint8_t *)(0x102013a70 + 0x9) = 0x5f;  /* 0x1015b86a8 */
    /* 0x1015b86b4: bfxil w13, w12, #0, #1 */
    *(uint8_t *)(0x102013a70 + 0xa) = (0xfe & ~ 0x16) ^ 0x9b;  /* 0x1015b86c0 */
    *(uint8_t *)(0x102013a70 + 0xb) = 0x69;  /* 0x1015b86d0 */
    *(uint8_t *)(0x102013a70 + 0xc) = 0x77;  /* 0x1015b86e8 */
    *(uint8_t *)(0x102013a70 + 0xd) = 0x7f;  /* 0x1015b8700 */
    *(uint8_t *)(0x102013a70 + 0xe) = 0x61;  /* 0x1015b8710 */
    *(uint8_t *)(0x102013a70 + 0xf) = 0x76;  /* 0x1015b8728 */
    *(uint8_t *)(0x102013a70 + 0x10) = (0xe5 & ~ 0x90) | 0x10;  /* 0x1015b873c */
    *(uint8_t *)(0x102013a70 + 0x11) = 0x77;  /* 0x1015b8754 */
    *(uint8_t *)(0x102013a70 + 0x12) = 0xde & (0x29 | ~ 0x4c);  /* 0x1015b8774 */
    *(uint8_t *)(0x102013a70 + 0x13) = 0xd;  /* 0x1015b878c */
    *(uint8_t *)(0x102013a30) = (0x56 & ~ 0x3f) | 0x29;  /* 0x1015b87b4 */
    *(uint8_t *)(0x102013a30 + 0x1) = 0xd1;  /* 0x1015b87d0 */
    *(uint8_t *)(0x102013a30 + 0x2) = (0x1c & ~ 0x68) | 0x60;  /* 0x1015b87e8 */
    *(uint8_t *)(0x102013a30 + 0x3) = 0x65;  /* 0x1015b87f4 */
    *(uint8_t *)(0x102013a30 + 0x4) = 0x32;  /* 0x1015b8810 */
    *(uint8_t *)(0x102013a30 + 0x5) = (0x7e & ~ 0xac) | 0x80 ^ 0xa0;  /* 0x1015b8830 */
    *(uint8_t *)(0x102013a30 + 0x6) = 0x69;  /* 0x1015b8840 */
    *(uint8_t *)(0x102013a30 + 0x7) = 0xffffff74;  /* 0x1015b884c */
    *(uint8_t *)(0x102013a30 + 0x8) = 0x79;  /* 0x1015b885c */
    *(uint8_t *)(0x102013a30 + 0x9) = 0x5f;  /* 0x1015b8868 */
    *(uint8_t *)(0x102013a30 + 0xa) = 0x65;  /* 0x1015b8874 */
    *(uint8_t *)(0x102013a30 + 0xb) = 0x77;  /* 0x1015b888c */
    *(uint8_t *)(0x102013a30 + 0xc) = 0x69;  /* 0x1015b8898 */
    *(uint8_t *)(0x102013a30 + 0xd) = 0x64;  /* 0x1015b88a8 */
    *(uint8_t *)(0x102013a30 + 0xe) = 0x65;  /* 0x1015b88b4 */
    *(uint8_t *)(0x102013a30 + 0xf) = 0x6e;  /* 0x1015b88c4 */
    *(uint8_t *)(0x102013a30 + 0x10) = (0xb3 & ~ 0x9a) | 0x8 ^ 0x4a;  /* 0x1015b88e0 */
    *(uint8_t *)(0x102013a30 + 0x11) = 0x6d;  /* 0x1015b88f4 */
    *(uint8_t *)(0x102013a30 + 0x12) = 0x0;  /* 0x1015b8904 */
    *(uint8_t *)(0x102013e20) = 0x53;  /* 0x1015b893c */
    *(uint8_t *)(0x102013e20 + 0x1) = (0x59 & ~ 0x1a) | 0x2;  /* 0x1015b8958 */
    *(uint8_t *)(0x102013e20 + 0x2) = (0xa6 & ~ 0xf9) | 0x59;  /* 0x1015b896c */
    *(uint8_t *)(0x102013e20 + 0x3) = 0x53;  /* 0x1015b897c */
    *(uint8_t *)(0x102013e20 + 0x4) = 0x48;  /* 0x1015b898c */
    *(uint8_t *)(0x102013e20 + 0x5) = 0xffffff41;  /* 0x1015b8998 */
    *(uint8_t *)(0x102013e20 + 0x6) = 0x8d | (0x40 & ~ 0x8d);  /* 0x1015b89b4 */
    *(uint8_t *)(0x102013e20 + 0x7) = 0xfffffff9;  /* 0x1015b89d0 */
    *(uint8_t *)(0x102013e20 + 0x8) = (0x3c & ~ 0xbc) | 0x80 ^ 0xb6;  /* 0x1015b89f0 */
    *(uint8_t *)(0x102013e20 + 0x9) = 0x4a | (0xb5 & ~ 0x4a);  /* 0x1015b8a10 */
    *(uint8_t *)(0x102013e00) = (0x59 & ~ 0xa) | 0x2;  /* 0x1015b8a24 */
    *(uint8_t *)(0x102013e00 + 0x1) = 0x65;  /* 0x1015b8a34 */
    *(uint8_t *)(0x102013e00 + 0x2) = (0x63 & ~ 0xcb) | 0x88 ^ 0xcb;  /* 0x1015b8a60 */
    *(uint8_t *)(0x102013e00 + 0x3) = 0x87;  /* 0x1015b8a80 */
    *(uint8_t *)(0x102013e00 + 0x4) = 0xffffff65;  /* 0x1015b8a94 */
    *(uint8_t *)(0x102013e00 + 0x5) = 0x79;  /* 0x1015b8aa8 */
    *(uint8_t *)(0x102013e00 + 0x6) = (0xa6 & ~ 0xf3) | 0x51 ^ 0x16;  /* 0x1015b8ac4 */
    *(uint8_t *)(0x102013e00 + 0x7) = 0x72;  /* 0x1015b8adc */
    *(uint8_t *)(0x102013e00 + 0x8) = 0x65;  /* 0x1015b8af8 */
    *(uint8_t *)(0x102013e00 + 0x9) = 0x61;  /* 0x1015b8b14 */
    *(uint8_t *)(0x102013e00 + 0xa) = 0x74;  /* 0x1015b8b28 */
    *(uint8_t *)(0x102013e00 + 0xb) = 0x55;  /* 0x1015b8b40 */
    *(uint8_t *)(0x102013e00 + 0xc) = (0x52 | ~ 0xfe) & 0xff;  /* 0x1015b8b5c */
    *(uint8_t *)(0x102013e00 + 0xd) = (0xe9 & ~ 0x80) | 0x0;  /* 0x1015b8b74 */
    *(uint8_t *)(0x102013e00 + 0xe) = 0x67;  /* 0x1015b8b88 */
    *(uint8_t *)(0x102013e00 + 0xf) = 0x81 | (0x34 & ~ 0xa5);  /* 0x1015b8ba4 */
    *(uint8_t *)(0x102013e00 + 0x10) = 0x6f;  /* 0x1015b8bb8 */
    *(uint8_t *)(0x102013e00 + 0x11) = 0xaaaaaa74;  /* 0x1015b8bd0 */
    *(uint8_t *)(0x102013e00 + 0x12) = 0x75;  /* 0x1015b8be0 */
    *(uint8_t *)(0x102013e00 + 0x13) = 0x7f;  /* 0x1015b8bfc */
    *(uint8_t *)(0x102013e00 + 0x14) = 0x65;  /* 0x1015b8c0c */
    /* 0x1015b8c1c: bfxil w0, w13, #0, #2 */
    *(uint8_t *)(0x102013e00 + 0x15) = 0xfc & ~ 0x3;  /* 0x1015b8c24 */
    *(uint8_t *)(0x102013dd3) = 0x43;  /* 0x1015b8c44 */
    *(uint8_t *)(0x102013dd3 + 0x1) = 0xa0;  /* 0x1015b8c5c */
    *(uint8_t *)(0x102013dd3 + 0x2) = (0x14 & ~ 0x5c) | 0x48;  /* 0x1015b8c78 */
    *(uint8_t *)(0x102013dd3 + 0x3) = (0xe6 & ~ 0x78) | 0x18 ^ 0xfffffff3;  /* 0x1015b8c94 */
    *(uint8_t *)(0x102013dd3 + 0x4) = 0x16 | (0x89 & ~ 0x17);  /* 0x1015b8cb4 */
    *(uint8_t *)(0x102013dd3 + 0x5) = 0x63;  /* 0x1015b8cc4 */
    *(uint8_t *)(0x102013dd3 + 0x6) = (0xb4 & ~ 0xb4) | 0x0;  /* 0x1015b8ce0 */
    *(uint8_t *)(0x102013db0) = 0x63;  /* 0x1015b8cf0 */
    /* 0x1015b8d00: bfxil w13, w0, #0, #6 */
    *(uint8_t *)(0x102013db0 + 0x1) = 0x68;  /* 0x1015b8d0c */
    *(uint8_t *)(0x102013db0 + 0x2) = 0x1 | (0xdc & ~ 0x4d);  /* 0x1015b8d30 */
    *(uint8_t *)(0x102013db0 + 0x3) = 0x73;  /* 0x1015b8d44 */
    *(uint8_t *)(0x102013db0 + 0x4) = 0x75;  /* 0x1015b8d50 */
    *(uint8_t *)(0x102013db0 + 0x5) = 0x6d;  /* 0x1015b8d60 */
    *(uint8_t *)(0x102013db0 + 0x6) = 0x65;  /* 0x1015b8d70 */
    *(uint8_t *)(0x102013db0 + 0x7) = 0xeb;  /* 0x1015b8d8c */
    *(uint8_t *)(0x102013db0 + 0x8) = 0x5f;  /* 0x1015b8d9c */
    *(uint8_t *)(0x102013db0 + 0x9) = (0xa8 & ~ 0xcc) | 0x44;  /* 0x1015b8db8 */
    *(uint8_t *)(0x102013db0 + 0xa) = 0xffffff65;  /* 0x1015b8dc4 */
    *(uint8_t *)(0x102013db0 + 0xb) = 0xffffff70;  /* 0x1015b8dd0 */
    *(uint8_t *)(0x102013db0 + 0xc) = 0x65;  /* 0x1015b8de0 */
    *(uint8_t *)(0x102013db0 + 0xd) = 0xffffff6e;  /* 0x1015b8dec */
    *(uint8_t *)(0x102013db0 + 0xe) = 0x64;  /* 0x1015b8dfc */
    *(uint8_t *)(0x102013db0 + 0xf) = 0xffffff65;  /* 0x1015b8e08 */
    *(uint8_t *)(0x102013db0 + 0x10) = 0x6e;  /* 0x1015b8e18 */
    *(uint8_t *)(0x102013db0 + 0x11) = 0xbc & (0xdb | ~ 0xb8);  /* 0x1015b8e38 */
    *(uint8_t *)(0x102013db0 + 0x12) = 0x79;  /* 0x1015b8e48 */
    *(uint8_t *)(0x102013db0 + 0x13) = 0x5f;  /* 0x1015b8e60 */
    *(uint8_t *)(0x102013db0 + 0x14) = 0x63;  /* 0x1015b8e6c */
    *(uint8_t *)(0x102013db0 + 0x15) = 0x6b;  /* 0x1015b8e80 */
    *(uint8_t *)(0x102013db0 + 0x16) = 0x61;  /* 0x1015b8e8c */
    *(uint8_t *)(0x102013db0 + 0x17) = 0x6e;  /* 0x1015b8e9c */
    *(uint8_t *)(0x102013db0 + 0x18) = 0x67;  /* 0x1015b8eac */
    *(uint8_t *)(0x102013db0 + 0x19) = 0x6d;  /* 0x1015b8ec0 */
    *(uint8_t *)(0x102013db0 + 0x1a) = 0x64;  /* 0x1015b8ecc */
    *(uint8_t *)(0x102013db0 + 0x1b) = 0x0;  /* 0x1015b8edc */
    *(uint8_t *)(0x102013d70) = 0x33333363;  /* 0x1015b8ee8 */
    *(uint8_t *)(0x102013d70 + 0x1) = 0x6f;  /* 0x1015b8ef4 */
    *(uint8_t *)(0x102013d70 + 0x2) = 0x6e;  /* 0x1015b8f04 */
    *(uint8_t *)(0x102013d70 + 0x3) = 0x73;  /* 0x1015b8f14 */
    *(uint8_t *)(0x102013d70 + 0x4) = 0x75;  /* 0x1015b8f24 */
    *(uint8_t *)(0x102013d70 + 0x5) = (0x3c & ~ 0x51) | 0x41;  /* 0x1015b8f38 */
    *(uint8_t *)(0x102013d70 + 0x6) = 0x65;  /* 0x1015b8f48 */
    *(uint8_t *)(0x102013d70 + 0x7) = 0x72;  /* 0x1015b8f58 */
    *(uint8_t *)(0x102013d70 + 0x8) = (0x27 | ~ 0x87) & 0xdf;  /* 0x1015b8f74 */
    *(uint8_t *)(0x102013d70 + 0x9) = (0x60 & ~ 0x4) | 0x4;  /* 0x1015b8f8c */
    *(uint8_t *)(0x102013d70 + 0xa) = 0x65;  /* 0x1015b8f98 */
    /* 0x1015b8fa4: bfxil w12, w17, #0, #2 */
    *(uint8_t *)(0x102013d70 + 0xb) = 0x73;  /* 0x1015b8fa8 */
    *(uint8_t *)(0x102013d70 + 0xc) = 0x7f;  /* 0x1015b8fc0 */
    *(uint8_t *)(0x102013d70 + 0xd) = 0x93 & (0x6d | ~ 0x3);  /* 0x1015b8fe0 */
    *(uint8_t *)(0x102013d70 + 0xe) = 0x64;  /* 0x1015b8ff0 */
    *(uint8_t *)(0x102013d70 + 0xf) = 0x65;  /* 0x1015b9004 */
    *(uint8_t *)(0x102013d70 + 0x10) = 0x80 | (0x37 & ~ 0xa6);  /* 0x1015b9024 */
    *(uint8_t *)(0x102013d70 + 0x11) = 0xaf;  /* 0x1015b903c */
    *(uint8_t *)(0x102013d70 + 0x12) = 0x7b;  /* 0x1015b9050 */
    *(uint8_t *)(0x102013d70 + 0x13) = 0x5f;  /* 0x1015b9060 */
    *(uint8_t *)(0x102013d70 + 0x14) = 0xffffffffffffffff;  /* 0x1015b9074 */
    *(uint8_t *)(0x102013d70 + 0x15) = 0x7f;  /* 0x1015b9088 */
    *(uint8_t *)(0x102013d70 + 0x16) = (0x31 & ~ 0x50) | 0x40;  /* 0x1015b90a4 */
    *(uint8_t *)(0x102013d70 + 0x17) = (0x18 & ~ 0x6e) | 0x66;  /* 0x1015b90bc */
    *(uint8_t *)(0x102013d70 + 0x18) = 0x61;  /* 0x1015b90cc */
    *(uint8_t *)(0x102013d70 + 0x19) = (0x65 & ~ 0xc) | 0x8;  /* 0x1015b90e8 */
    *(uint8_t *)(0x102013d70 + 0x1a) = (0x6 & ~ 0x6a) | 0x68;  /* 0x1015b9100 */
    *(uint8_t *)(0x102013d70 + 0x1b) = 0x73;  /* 0x1015b9118 */
    *(uint8_t *)(0x102013d70 + 0x1c) = (0x4f & ~ 0xdb) | 0x90 ^ 0xf6;  /* 0x1015b913c */
    *(uint8_t *)(0x102013d70 + 0x1d) = 0x6c;  /* 0x1015b9148 */
    *(uint8_t *)(0x102013d70 + 0x1e) = 0x65;  /* 0x1015b9158 */
    *(uint8_t *)(0x102013d70 + 0x1f) = 0x0;  /* 0x1015b9168 */
    *(uint8_t *)(0x102013d02) = 0x2f;  /* 0x1015b9188 */
    *(uint8_t *)(0x102013d02 + 0x1) = 0x75;  /* 0x1015b9198 */
    *(uint8_t *)(0x102013d02 + 0x2) = 0x99999973;  /* 0x1015b91a4 */
    *(uint8_t *)(0x102013d02 + 0x3) = 0x72;  /* 0x1015b91b0 */
    *(uint8_t *)(0x102013d02 + 0x4) = 0xffffffffffffffef;  /* 0x1015b91c4 */
    *(uint8_t *)(0x102013d02 + 0x5) = 0x6c;  /* 0x1015b91d0 */
    *(uint8_t *)(0x102013d02 + 0x6) = 0x69;  /* 0x1015b91dc */
    *(uint8_t *)(0x102013d02 + 0x7) = 0x62;  /* 0x1015b91e8 */
    *(uint8_t *)(0x102013d02 + 0x8) = 0x2f;  /* 0x1015b91f8 */
    *(uint8_t *)(0x102013d02 + 0x9) = 0x0;  /* 0x1015b9208 */
    *(uint8_t *)(0x102013b30) = 0x64;  /* 0x1015b922c */
    *(uint8_t *)(0x102013b30 + 0x1) = 0x67;  /* 0x1015b9244 */
    *(uint8_t *)(0x102013b30 + 0x2) = (0x5d & ~ 0x3f) | 0x22;  /* 0x1015b925c */
    *(uint8_t *)(0x102013b30 + 0x3) = (0x1e & ~ 0x6b) | 0x61;  /* 0x1015b9274 */
    *(uint8_t *)(0x102013b30 + 0x4) = (0x79 & ~ 0x1e) | 0x6;  /* 0x1015b9290 */
    *(uint8_t *)(0x102013b30 + 0x5) = (0xd7 & ~ 0x83) | 0x0 ^ 0xb;  /* 0x1015b92b4 */
    *(uint8_t *)(0x102013b30 + 0x6) = 0x6f;  /* 0x1015b92cc */
    *(uint8_t *)(0x102013b30 + 0x7) = 0x7f;  /* 0x1015b92e4 */
    *(uint8_t *)(0x102013b30 + 0x8) = 0x74;  /* 0x1015b92f4 */
    *(uint8_t *)(0x102013b30 + 0x9) = 0x69;  /* 0x1015b9300 */
    *(uint8_t *)(0x102013b30 + 0xa) = 0xfffffffffffffffd;  /* 0x1015b9314 */
    *(uint8_t *)(0x102013b30 + 0xb) = 0x2 | (0xd1 & ~ 0x42);  /* 0x1015b9330 */
    *(uint8_t *)(0x102013b30 + 0xc) = 0x9a | (0x25 & ~ 0xbf);  /* 0x1015b9358 */
    *(uint8_t *)(0x102013b30 + 0xd) = 0x6d;  /* 0x1015b9364 */
    *(uint8_t *)(0x102013b30 + 0xe) = 0x65;  /* 0x1015b9370 */
    *(uint8_t *)(0x102013b30 + 0xf) = 0x6e;  /* 0x1015b937c */
    *(uint8_t *)(0x102013b30 + 0x10) = 0xfb & (0x86 | ~ 0xf2);  /* 0x1015b9394 */
    *(uint8_t *)(0x102013b30 + 0x11) = 0x0;  /* 0x1015b93a4 */
    *(uint8_t *)(0x102013af0) = 0x6d;  /* 0x1015b93c8 */
    *(uint8_t *)(0x102013af0 + 0x1) = 0xffffff65;  /* 0x1015b93d4 */
    *(uint8_t *)(0x102013af0 + 0x2) = 0x62;  /* 0x1015b93e4 */
    *(uint8_t *)(0x102013af0 + 0x3) = 0xfffffffffffffff5;  /* 0x1015b93f8 */
    *(uint8_t *)(0x102013af0 + 0x4) = 0x67;  /* 0x1015b9404 */
    *(uint8_t *)(0x102013af0 + 0x5) = 0xda & (0x3d | ~ 0x5a);  /* 0x1015b9424 */
    *(uint8_t *)(0x102013af0 + 0x6) = 0x65;  /* 0x1015b9434 */
    *(uint8_t *)(0x102013af0 + 0x7) = 0x73;  /* 0x1015b9448 */
    *(uint8_t *)(0x102013af0 + 0x8) = (0x7a | ~ 0xda) & 0xdf;  /* 0x1015b9464 */
    *(uint8_t *)(0x102013af0 + 0x9) = (0xd3 & ~ 0x62) | 0x20 ^ 0xd0;  /* 0x1015b9484 */
    *(uint8_t *)(0x102013af0 + 0xa) = 0xa9;  /* 0x1015b94a4 */
    *(uint8_t *)(0x102013af0 + 0xb) = 0x74;  /* 0x1015b94b4 */
    *(uint8_t *)(0x102013af0 + 0xc) = 0x61;  /* 0x1015b94c0 */
    *(uint8_t *)(0x102013af0 + 0xd) = 0x63;  /* 0x1015b94cc */
    *(uint8_t *)(0x102013af0 + 0xe) = 0x68;  /* 0x1015b94dc */
    *(uint8_t *)(0x102013af0 + 0xf) = (0x35 & ~ 0x8b) | 0x8a ^ 0xdb;  /* 0x1015b94fc */
    *(uint8_t *)(0x102013af0 + 0x10) = 0x6f;  /* 0x1015b9510 */
    *(uint8_t *)(0x102013af0 + 0x11) = 0xffffff00;  /* 0x1015b951c */
    *(uint8_t *)(0x102013d30) = 0x2f;  /* 0x1015b9544 */
    *(uint8_t *)(0x102013d30 + 0x1) = (0x7a & ~ 0xf6) | 0x84 ^ 0xffffffdf;  /* 0x1015b955c */
    *(uint8_t *)(0x102013d30 + 0x2) = (0xa7 | ~ 0x21) & 0x79;  /* 0x1015b9574 */
    *(uint8_t *)(0x102013d30 + 0x3) = 0x73;  /* 0x1015b9584 */
    *(uint8_t *)(0x102013d30 + 0x4) = 0x74;  /* 0x1015b9594 */
    *(uint8_t *)(0x102013d30 + 0x5) = 0x65;  /* 0x1015b95a0 */
    *(uint8_t *)(0x102013d30 + 0x6) = (0xe8 & ~ 0x85) | 0x5;  /* 0x1015b95bc */
    *(uint8_t *)(0x102013d30 + 0x7) = 0x2f;  /* 0x1015b95cc */
    *(uint8_t *)(0x102013d30 + 0x8) = 0x4c;  /* 0x1015b95dc */
    *(uint8_t *)(0x102013d30 + 0x9) = 0x7f;  /* 0x1015b95f0 */
    *(uint8_t *)(0x102013d30 + 0xa) = 0x6b;  /* 0x1015b9608 */
    *(uint8_t *)(0x102013d30 + 0xb) = 0x72;  /* 0x1015b9614 */
    *(uint8_t *)(0x102013d30 + 0xc) = 0x6b;  /* 0x1015b9628 */
    *(uint8_t *)(0x102013d30 + 0xd) = 0x7a;  /* 0x1015b963c */
    *(uint8_t *)(0x102013d30 + 0xe) = 0x79;  /* 0x1015b964c */
    *(uint8_t *)(0x102013d30 + 0xf) = 0xffffff2f;  /* 0x1015b9658 */
    *(uint8_t *)(0x102013d30 + 0x10) = 0xf;  /* 0x1015b966c */
    *(uint8_t *)(0x102013ab0) = (0xb9 & ~ 0xb2) | 0x2 ^ 0x62;  /* 0x1015b969c */
    *(uint8_t *)(0x102013ab0 + 0x1) = 0x80 | (0x1d & ~ 0x8c);  /* 0x1015b96bc */
    *(uint8_t *)(0x102013ab0 + 0x2) = 0x74;  /* 0x1015b96d0 */
    *(uint8_t *)(0x102013ab0 + 0x3) = 0x65;  /* 0x1015b96e0 */
    *(uint8_t *)(0x102013ab0 + 0x4) = 0xe0;  /* 0x1015b96fc */
    *(uint8_t *)(0x102013ab0 + 0x5) = 0x9d & (0x6b | ~ 0x19);  /* 0x1015b971c */
    *(uint8_t *)(0x102013ab0 + 0x6) = 0x69;  /* 0x1015b9728 */
    *(uint8_t *)(0x102013ab0 + 0x7) = (0x6d & ~ 0x19) | 0x10;  /* 0x1015b9740 */
    *(uint8_t *)(0x102013ab0 + 0x8) = 0x86 | (0x48 & ~ 0xce);  /* 0x1015b9760 */
    *(uint8_t *)(0x102013ab0 + 0x9) = (0xeb | ~ 0x4b) & 0x5f;  /* 0x1015b977c */
    *(uint8_t *)(0x102013ab0 + 0xa) = (0x63 & ~ 0x6) | 0x4;  /* 0x1015b9798 */
    *(uint8_t *)(0x102013ab0 + 0xb) = 0x6e;  /* 0x1015b97a4 */
    *(uint8_t *)(0x102013ab0 + 0xc) = 0xffffff74;  /* 0x1015b97b0 */
    *(uint8_t *)(0x102013ab0 + 0xd) = 0xffffffffffffffff;  /* 0x1015b97c4 */
    *(uint8_t *)(0x102013ab0 + 0xe) = 0x14 | (0xeb & ~ 0x7d);  /* 0x1015b97dc */
    *(uint8_t *)(0x102013ab0 + 0xf) = 0x77;  /* 0x1015b97f4 */
    *(uint8_t *)(0x102013ab0 + 0x10) = 0x77;  /* 0x1015b9808 */
    *(uint8_t *)(0x102013ab0 + 0x11) = 0x0;  /* 0x1015b9818 */
    *(uint8_t *)(0x102013ce0) = 0x41;  /* 0x1015b9824 */
    *(uint8_t *)(0x102013ce0 + 0x1) = 0x58;  /* 0x1015b9834 */
    *(uint8_t *)(0x102013ce0 + 0x2) = 0x2d;  /* 0x1015b9840 */
    *(uint8_t *)(0x102013ce0 + 0x3) = 0x7d;  /* 0x1015b9858 */
    *(uint8_t *)(0x102013ce0 + 0x4) = 0x52;  /* 0x1015b9868 */
    *(uint8_t *)(0x102013ce0 + 0x5) = 0x49;  /* 0x1015b9878 */
    *(uint8_t *)(0x102013ce0 + 0x6) = 0x56;  /* 0x1015b9888 */
    *(uint8_t *)(0x102013ce0 + 0x7) = 0x41;  /* 0x1015b9894 */
    *(uint8_t *)(0x102013ce0 + 0x8) = 0x6b;  /* 0x1015b98ac */
    *(uint8_t *)(0x102013ce0 + 0x9) = 0x35;  /* 0x1015b98c8 */
    *(uint8_t *)(0x102013ce0 + 0xa) = 0x7f;  /* 0x1015b98dc */
    *(uint8_t *)(0x102013ce0 + 0xb) = 0x46;  /* 0x1015b98ec */
    *(uint8_t *)(0x102013ce0 + 0xc) = (0x5e | ~ 0xf3) & 0xf3;  /* 0x1015b9908 */
    *(uint8_t *)(0x102013ce0 + 0xd) = 0x41;  /* 0x1015b9918 */
    *(uint8_t *)(0x102013ce0 + 0xe) = 0x4d;  /* 0x1015b9928 */
    /* 0x1015b9938: bfxil w0, w5, #0, #1 */
    *(uint8_t *)(0x102013ce0 + 0xf) = 0xffffff45;  /* 0x1015b9940 */
    *(uint8_t *)(0x102013ce0 + 0x10) = 0x7d;  /* 0x1015b9954 */
    *(uint8_t *)(0x102013ce0 + 0x11) = 0xa4 | (0x18 & ~ 0xac);  /* 0x1015b9970 */
    *(uint8_t *)(0x102013ce0 + 0x12) = (0xed & ~ 0xa8) | 0x0;  /* 0x1015b998c */
    *(uint8_t *)(0x102013ce0 + 0x13) = 0x59;  /* 0x1015b999c */
    *(uint8_t *)(0x102013ce0 + 0x14) = (0xdc & ~ 0x46) | 0x2 ^ 0xb7;  /* 0x1015b99bc */
    *(uint8_t *)(0x102013ce0 + 0x15) = 0x7e;  /* 0x1015b99d4 */
    *(uint8_t *)(0x102013ce0 + 0x16) = 0x31;  /* 0x1015b99e0 */
    *(uint8_t *)(0x102013ce0 + 0x17) = (0x60 & ~ 0x60) | 0x0;  /* 0x1015b99f8 */
    *(uint8_t *)(0x102013a70) = 0x69;  /* 0x1015b9a10 */
    *(uint8_t *)(0x102013a70 + 0x1) = 0x7e;  /* 0x1015b9a24 */
    *(uint8_t *)(0x102013a70 + 0x2) = 0x9b;  /* 0x1015b9a3c */
    *(uint8_t *)(0x102013a70 + 0x3) = 0x65;  /* 0x1015b9a50 */
    *(uint8_t *)(0x102013a70 + 0x4) = 0x7f;  /* 0x1015b9a64 */
    *(uint8_t *)(0x102013a70 + 0x5) = (0x5d & ~ 0x2f) | 0x22;  /* 0x1015b9a80 */
    *(uint8_t *)(0x102013a70 + 0x6) = 0xffffffffffffffef;  /* 0x1015b9a94 */
    *(uint8_t *)(0x102013a70 + 0x7) = 0x7d;  /* 0x1015b9aa8 */
    *(uint8_t *)(0x102013a70 + 0x8) = (0xed & ~ 0xab) | 0x2 ^ 0x3f;  /* 0x1015b9ac0 */
    /* 0x1015b9acc: bfxil w12, w16, #0, #5 */
    *(uint8_t *)(0x102013a70 + 0x9) = 0x40;  /* 0x1015b9ad0 */
    *(uint8_t *)(0x102013a70 + 0xa) = 0x73;  /* 0x1015b9ae0 */
    *(uint8_t *)(0x102013a70 + 0xb) = 0x7b;  /* 0x1015b9af4 */
    *(uint8_t *)(0x102013a70 + 0xc) = 0x67;  /* 0x1015b9b04 */
    *(uint8_t *)(0x102013a70 + 0xd) = 0x6e;  /* 0x1015b9b14 */
    *(uint8_t *)(0x102013a70 + 0xe) = 0x61;  /* 0x1015b9b20 */
    *(uint8_t *)(0x102013a70 + 0xf) = (0x62 & ~ 0x16) | 0x14;  /* 0x1015b9b38 */
    *(uint8_t *)(0x102013a70 + 0x10) = 0x9a & (0xe5 | ~ 0x90);  /* 0x1015b9b54 */
    *(uint8_t *)(0x102013a70 + 0x11) = 0x72;  /* 0x1015b9b64 */
    *(uint8_t *)(0x102013a70 + 0x12) = (0xec & ~ 0x4c) | 0x0 ^ 0xc5;  /* 0x1015b9b88 */
    *(uint8_t *)(0x102013a70 + 0x13) = 0x0;  /* 0x1015b9b98 */
    *(uint8_t *)(0x102013a30) = 0x7f;  /* 0x1015b9bc0 */
    *(uint8_t *)(0x102013a30 + 0x1) = 0x6e;  /* 0x1015b9bd0 */
    *(uint8_t *)(0x102013a30 + 0x2) = 0x74;  /* 0x1015b9bdc */
    *(uint8_t *)(0x102013a30 + 0x3) = 0x65;  /* 0x1015b9be8 */
    *(uint8_t *)(0x102013a30 + 0x4) = 0x32;  /* 0x1015b9c00 */
    *(uint8_t *)(0x102013a30 + 0x5) = 0x7e;  /* 0x1015b9c14 */
    *(uint8_t *)(0x102013a30 + 0x6) = 0x69;  /* 0x1015b9c24 */
    *(uint8_t *)(0x102013a30 + 0x7) = 0xffffff74;  /* 0x1015b9c30 */
    *(uint8_t *)(0x102013a30 + 0x8) = (0xcb & ~ 0x9d) | 0x14 ^ 0x2f;  /* 0x1015b9c54 */
    *(uint8_t *)(0x102013a30 + 0x9) = 0x5f;  /* 0x1015b9c60 */
    *(uint8_t *)(0x102013a30 + 0xa) = 0x65;  /* 0x1015b9c6c */
    *(uint8_t *)(0x102013a30 + 0xb) = (0x5c & ~ 0xc3) | 0x83 ^ 0xe9;  /* 0x1015b9c90 */
    *(uint8_t *)(0x102013a30 + 0xc) = 0x6f;  /* 0x1015b9ca4 */
    *(uint8_t *)(0x102013a30 + 0xd) = 0x64;  /* 0x1015b9cb0 */
    *(uint8_t *)(0x102013a30 + 0xe) = 0x1a;  /* 0x1015b9ccc */
    *(uint8_t *)(0x102013a30 + 0xf) = 0xd1 & (0x2f | ~ 0x41);  /* 0x1015b9ce8 */
    *(uint8_t *)(0x102013a30 + 0x10) = (0xad & ~ 0x9a) | 0x12 ^ 0x54;  /* 0x1015b9d0c */
    *(uint8_t *)(0x102013a30 + 0x11) = 0x65;  /* 0x1015b9d18 */
    *(uint8_t *)(0x102013a30 + 0x12) = 0x0;  /* 0x1015b9d2c */
    *(uint64_t *)(frame + 0xbbc) = 0x1;  /* 0x1015b9d30 */
    goto L_1015b9d44;  /* dispatch[1] */  /* 0x1015b9d40 */
    *(uint64_t *)(0x1020f6b80) = 0x1;  /* 0x1015b9d50 */
    *(uint64_t *)(frame + 0x108) = (sp - 0x2) - 0x10 - 0x10;  /* 0x1015b9d60 */
    *(uint64_t *)(frame + 0x118) = (sp - 0x2) - 0x10 - 0x10 - 0x10;  /* 0x1015b9d6c */
    *(uint64_t *)(frame + 0x88) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9d78 */
    *(uint64_t *)(frame + 0xa0) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9d84 */
    *(uint64_t *)(frame + 0x138) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9d90 */
    *(uint64_t *)(frame + 0xa8) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9da4 */
    *(uint64_t *)(frame + 0xd8) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9db0 */
    *(uint64_t *)(frame + 0xe8) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9dbc */
    *(uint64_t *)(frame + 0x100) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9de0 */
    uint64_t v4_9df0 = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9df0 */
    *(uint64_t *)(frame + 0xd0) = (v4_9df0 - 0x10) - 0x10 - 0x10;  /* 0x1015b9e0c */
    *(uint64_t *)(frame + 0xf0) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9e30 */
    *(uint64_t *)(frame + 0xf8) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10;  /* 0x1015b9e64 */
    *(uint64_t *)(frame + 0xe0) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10;  /* 0x1015b9e70 */
    uint64_t v8_9e80 = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 - 0x10;  /* 0x1015b9e80 */
    *(uint64_t *)(frame + 0xc8) = v8_9e80;  /* 0x1015b9e84 */
    *(uint64_t *)(frame + 0xc0) = v8_9e80 - 0x10;  /* 0x1015b9e90 */
    *(uint64_t *)(frame + 0xb8) = (v8_9e80 - 0x10) - 0x20;  /* 0x1015b9e9c */
    *(uint64_t *)(frame + 0x90) = (v8_9e80 - 0x10) - 0x20 - 0x10;  /* 0x1015b9ea8 */
    *(uint64_t *)(frame + 0x98) = (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10;  /* 0x1015b9eb4 */
    *(uint64_t *)(frame + 0xb0) = (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20;  /* 0x1015b9ec0 */
    *(uint64_t *)(frame + 0xb9c) = (a1 == 0x0 ? 1 : 0);  /* 0x1015b9eec */
    if ((a1 == 0x0 ) goto L_1015c3810;  /* 0x1015b9f0c */
    goto L_1015b9f10;  /* 0x1015b9f0c */
    *(uint64_t *)(frame + 0xb8c) = (a1 == 0x0 ? 1 : 0);  /* 0x1015b9f1c */
    if ((a1 == 0x0 ) goto L_1015b9f30;  /* 0x1015b9f2c */
    goto L_1015b9f10;  /* 0x1015b9f2c */
    *(uint64_t *)(frame + 0xb7c) = (a0 == 0x0 ? 1 : 0);  /* 0x1015b9f38 */
    if ((a0 == 0x0 ) goto L_1015c3810;  /* 0x1015b9f48 */
    goto L_1015b9f4c;  /* 0x1015b9f48 */
    *(uint64_t *)(frame + 0x78) = (v4_9df0 - 0x10) - 0x10;  /* 0x1015b9f4c */
    *(uint64_t *)(frame + 0x80) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9f4c */
    *(uint64_t *)(frame + 0x30) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20;  /* 0x1015b9f54 */
    *(uint64_t *)(frame + 0x38) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9f54 */
    *(uint64_t *)(frame + 0x58) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9f58 */
    *(uint64_t *)(frame + 0x60) = (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20;  /* 0x1015b9f58 */
    *(uint64_t *)(frame + 0x68) = v4_9df0 - 0x10;  /* 0x1015b9f5c */
    *(uint64_t *)(frame + 0x70) = v4_9df0;  /* 0x1015b9f5c */
    *(uint64_t *)(frame + 0x18) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015b9f60 */
    *(uint64_t *)(frame + 0x20) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10;  /* 0x1015b9f60 */
    *(uint64_t *)(frame + 0x8) = (sp - 0x2) - 0x10;  /* 0x1015b9f64 */
    *(uint64_t *)(frame + 0x10) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20;  /* 0x1015b9f64 */
    *(uint64_t *)(frame + 0x28) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20;  /* 0x1015b9f68 */
    *(uint64_t *)(frame + 0x50) = (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 - 0x30;  /* 0x1015b9f6c */
    /* 0x1015b9fcc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb6c) = 0x1;  /* 0x1015b9fe4 */
    goto L_1015ba00c;  /* dispatch[1] */  /* 0x1015b9ff4 */
    /* 0x1015b9ff8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 + 0x10) = q0;  /* 0x1015b9ffc */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 + 0x18) = q0;  /* 0x1015b9ffc */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30) = q0;  /* 0x1015ba000 */
    uint64_t t_a008 = sub_10157f584((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30, (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10, (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, v4_9df0, frame + 0x1d0);  /* 0x1015ba008 */
    uint64_t v8_a044 = (0x32777e55 & ~ 0x3eb6b75da7e8b31b) | (0x3eb6b75da7e8b31b & ~ 0x32777e55) ^ (0x32777e55 & ~ 0x8f2ba1e6) | (0x8f2ba1e6 & ~ 0x32777e55);  /* 0x1015ba044 */
    /* 0x1015ba064: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30) = q0;  /* 0x1015ba068 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 + 0x8) = q0;  /* 0x1015ba068 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 + 0x20) = q0;  /* 0x1015ba06c */
    uint64_t t_a074 = sub_10157f584((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30, (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10, (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, v4_9df0, frame + 0x1d0);  /* 0x1015ba074 */
    *(uint64_t *)(frame + 0x2b5c) = ((v8_a044 + 0x1ecececb) - (v8_a044 & 0x1ecececb) > 0x4b59ebe6 ? 1 : 0);  /* 0x1015ba084 */
    if (((v8_a044 + 0x1ecececb) - (v8_a044 & 0x1ecececb) > 0x4b59ebe6 ) goto L_1015ba00c;  /* 0x1015ba094 */
    goto L_1015ba098;  /* 0x1015ba094 */
    *(uint64_t *)(frame + 0x2b4c) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x1015ba0a0 */
    if (((*(uint64_t *)(a0)) == 0x0 ) goto L_1015c3734;  /* 0x1015ba0b0 */
    goto L_1015ba0b4;  /* 0x1015ba0b0 */
    /* 0x1015ba0f8: umull x9, w9, w13 */
    *(uint64_t *)(frame + 0x2b3c) = ((0x0 | ~ 0x8f98ca36) & (0x8f98ca36 | ~ 0x0) < 0x397c900b ? 1 : 0);  /* 0x1015ba124 */
    if (((0x0 | ~ 0x8f98ca36) & (0x8f98ca36 | ~ 0x0) < 0x397c900b ) goto L_1015ba138;  /* 0x1015ba134 */
    goto L_1015ba138;  /* 0x1015ba134 */
    uint64_t v9_a160 = (0x991f78ff & ~ 0xe8295d9b) | ~ (0x991f78ff | ~ 0xe8295d9b) | 0xe5c68217 & ~ (0x991f78ff & ~ 0xe8295d9b) | ~ (0x991f78ff | ~ 0xe8295d9b) ^ 0xe5c68217;  /* 0x1015ba160 */
    *(uint64_t *)(frame + 0x2b2c) = ((v9_a160 + (0x874ff14d & ~ (v9_a160 ^ 0x874ff14d) - 0x874ff14d)) > 0x4ee26d71 ? 1 : 0);  /* 0x1015ba188 */
    if (((v9_a160 + (0x874ff14d & ~ (v9_a160 ^ 0x874ff14d) - 0x874ff14d)) > 0x4ee26d71 ) goto L_1015ba19c;  /* 0x1015ba198 */
    goto L_1015ba138;  /* 0x1015ba198 */
    *(uint64_t *)(frame + 0x2b1c) = ((*(uint64_t *)(a0 + 0x8)) > 0x0 ? 1 : 0);  /* 0x1015ba1a4 */
    if (((*(uint64_t *)(a0 + 0x8)) > 0x0 ) goto L_1015ba1b8;  /* 0x1015ba1b4 */
    goto L_1015c3734;  /* 0x1015ba1b4 */
    /* 0x1015ba1d4: umull x10, w10, w11 */
    /* 0x1015ba200: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2b0c) = ((0x96181f5c / 0xe37d4213) >> 0x3d - 0xf3c613e6 - 0x62941d29 + 0xf3c613e6 >> 0x3f != 0x1e7476fb ? 1 : 0);  /* 0x1015ba218 */
    uint64_t v10_a220 = dispatch_table_102030bd8[((0x96181f5c / 0xe37d4213) >> 0x3d - 0xf3c613e6 - 0x62941d29 + 0xf3c613e6 >> 0x3f != 0x1e7476fb ? 1 : 0)];  /* 0x1015ba220 */
    goto *(v10_a220);  /* unresolved indirect jump */  /* 0x1015ba228 */
    *(uint64_t *)(frame + 0x2afc) = 0x1;  /* 0x1015ba268 */
    goto L_1015ba27c;  /* dispatch[1] */  /* 0x1015ba278 */
    /* 0x1015ba288: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015ba290: fmov x10, d0 */
    uint64_t v10_a298 = (dispatch_table_102030be8[0x1] | dispatch_table_102030be8[0x1]) | (dispatch_table_102030be8[0x1] | dispatch_table_102030be8[0x1]);  /* 0x1015ba298 */
    *(uint64_t *)(frame + 0x2aec) = ((v10_a298 | (v10_a298 >> (*(uint32_t *)(a0 + 0x10)))) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015ba2ac */
    if (((v10_a298 | (v10_a298 >> (*(uint32_t *)(a0 + 0x10)))) == (*(uint32_t *)(a0 + 0x10)) ) goto L_1015c3734;  /* 0x1015ba2bc */
    goto L_1015ba2c0;  /* 0x1015ba2bc */
    *(uint64_t *)(frame + 0x2adc) = ((*(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015ba2cc */
    uint64_t v11_a2d4 = dispatch_table_102030c08[((*(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0)];  /* 0x1015ba2d4 */
    goto *(v11_a2d4);  /* unresolved indirect jump */  /* 0x1015ba2dc */
    *(uint64_t *)(frame + 0x2acc) = ((0x8268908d | ~ 0x2fd2cfd9 + 0x2fd2cfd9) + (*(uint32_t *)(a0 + 0x10)) | 0xd1d40000 == 0x857f0000 ? 1 : 0);  /* 0x1015ba328 */
    uint64_t v11_a334 = dispatch_table_102030c18[((0x8268908d | ~ 0x2fd2cfd9 + 0x2fd2cfd9) + (*(uint32_t *)(a0 + 0x10)) | 0xd1d40000 == 0x857f0000 ? 1 : 0)];  /* 0x1015ba334 */
    goto *(v11_a334);  /* unresolved indirect jump */  /* 0x1015ba33c */
    *(uint64_t *)(frame + 0x200c) = ((0x7253909c & ~ 0x4781fa82) ^ 0xaaef0000 + 0x3a8f0000 ^ 0xf3250000 > 0x2f940000 ? 1 : 0);  /* 0x1015ba38c */
    uint64_t v16_a390 = *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 + 0x1e40);  /* 0x1015ba390 */
    goto *(*(uint64_t *)(v16_a390 + ((0x7253909c & ~ 0x4781fa82) ^ 0xaaef0000 + 0x3a8f0000 ^ 0xf3250000 > 0x2f940000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ba39c */
L_1015ba3a0:;
    uint64_t v15_a3c4 = (*(uint64_t *)(a0 + 0x8) + 0xf0856511) - 0x87710000 + (*(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30)) + 0x87710000;  /* 0x1015ba3c4 */
    uint64_t v17_a3e4 = ((v15_a3c4 + (*(uint32_t *)(a0 + 0x10))) & 0x102030c18 + (v15_a3c4 + (*(uint32_t *)(a0 + 0x10))) | 0x102030c18 < 0xf0840000 ? 1 : 0);  /* 0x1015ba3e4 */
    *(uint64_t *)(frame + 0x1ffc) = v17_a3e4;  /* 0x1015ba3fc */
    uint64_t v1_a400 = *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 + 0x1e30);  /* 0x1015ba400 */
    goto *(*(uint64_t *)(v1_a400 + v17_a3e4));  /* unresolved indirect jump */  /* 0x1015ba40c */
    goto L_1015ba3a0;  /* 0x1015ba410 */
L_1015ba414:;
    uint64_t v8_a41c = (t_a074 == (*(uint8_t *)((*(uint32_t *)(a0 + 0x10) + 0x102013000) + (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10)) ? 1 : 0);  /* 0x1015ba41c */
    *(uint64_t *)(frame + 0x1fec) = v8_a41c;  /* 0x1015ba420 */
    uint64_t v16_a424 = *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 + 0x1e20);  /* 0x1015ba424 */
    goto *(*(uint64_t *)(v16_a424 + v8_a41c));  /* unresolved indirect jump */  /* 0x1015ba434 */
    /* 0x1015ba46c: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0x203c) = ((v11_a334 + 0x31e6a7a4) - (v11_a334 & 0x31e6a7a4) + 0xb0520000 >> (*(uint32_t *)(a0 + 0x10)) < 0xeec60000 ? 1 : 0);  /* 0x1015ba484 */
    uint64_t v16_a488 = *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 + 0x1e70);  /* 0x1015ba488 */
    uint64_t v15_a48c = *(uint64_t *)(v16_a488 + ((v11_a334 + 0x31e6a7a4) - (v11_a334 & 0x31e6a7a4) + 0xb0520000 >> (*(uint32_t *)(a0 + 0x10)) < 0xeec60000 ? 1 : 0));  /* 0x1015ba48c */
    goto *(v15_a48c);  /* unresolved indirect jump */  /* 0x1015ba494 */
    uint64_t v15_a4d0 = ((0x58580000 & ~ (0xf408aa43 / 0xaea87bc9)) | (0xf408aa43 / 0xaea87bc9) & ~ 0x58580000 + 0x26260000 > 0x2cf20000 ? 1 : 0);  /* 0x1015ba4d0 */
    *(uint64_t *)(frame + 0x202c) = v15_a4d0;  /* 0x1015ba4d4 */
    uint64_t v16_a4d8 = *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 + 0x1e60);  /* 0x1015ba4d8 */
    goto *(*(uint64_t *)(v16_a4d8 + v15_a4d0));  /* unresolved indirect jump */  /* 0x1015ba4e4 */
    *(uint64_t *)(frame + 0x201c) = ((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 + (*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015ba4f0 */
    uint64_t v16_a4f4 = *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 + 0x1e50);  /* 0x1015ba4f4 */
    uint64_t v15_a4f8 = *(uint64_t *)(v16_a4f4 + ((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 + (*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0));  /* 0x1015ba4f8 */
    goto *(v15_a4f8);  /* unresolved indirect jump */  /* 0x1015ba500 */
    /* indirect call through *(uint64_t *)(v8_9e80 - 0x10) */  /* 0x1015ba518 */
    *(uint64_t *)(frame + 0x1b1c) = ((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015ba530 */
    uint64_t v9_a538 = *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 + 0x1950);  /* 0x1015ba538 */
    goto *(*(uint64_t *)(v9_a538 + ((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ba544 */
    /* 0x1015ba588: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1b0c) = ((0xe5f3433a & ~ 0xc473433a) >> (*(uint32_t *)(a0 + 0x10)) & (*(uint32_t *)(a0 + 0x10)) > 0xb5920000 ? 1 : 0);  /* 0x1015ba5a4 */
    uint64_t v8_a5b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x1940)) + ((0xe5f3433a & ~ 0xc473433a) >> (*(uint32_t *)(a0 + 0x10)) & (*(uint32_t *)(a0 + 0x10)) > 0xb5920000 ? 1 : 0));  /* 0x1015ba5b0 */
    goto *(v8_a5b0);  /* unresolved indirect jump */  /* 0x1015ba5b8 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015ba5e0 */
    *(uint64_t *)(v8_a5b0) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015ba5f0 */
    /* 0x1015ba5f4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20) = *(uint32_t *)(a0 + 0x10);  /* 0x1015ba5fc */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)(a0 + 0x10);  /* 0x1015ba5fc */
    *(uint64_t *)(frame + 0x17ac) = ((*(uint64_t *)(0x101930000 + 0xcf0)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015ba608 */
    uint64_t v8_a610 = *(uint64_t *)((*(uint64_t *)(0xc473433a + 0x15e0)) + ((*(uint64_t *)(0x101930000 + 0xcf0)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0));  /* 0x1015ba610 */
    goto *(v8_a610);  /* unresolved indirect jump */  /* 0x1015ba618 */
    uint64_t v8_a690 = ((0x21220000 & ~ 0xc3b705bf) | (0xc3b705bf & ~ 0x21220000) - 0xab000000 - 0xd57e0000 + 0xab000000 & 0xf5ac0000 < 0x648c0000 ? 1 : 0);  /* 0x1015ba690 */
    *(uint64_t *)(frame + 0x179c) = v8_a690;  /* 0x1015ba694 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x15d0)) + v8_a690));  /* unresolved indirect jump */  /* 0x1015ba6b0 */
    /* 0x1015ba6e0: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x2a9c) = ((0xffd3eecf >> (*(uint32_t *)(a0 + 0x10))) | 0xfd6b0000 < 0x6410000 ? 1 : 0);  /* 0x1015ba704 */
    if (((0xffd3eecf >> (*(uint32_t *)(a0 + 0x10))) | 0xfd6b0000 < 0x6410000 ) goto L_1015c3c54;  /* 0x1015ba718 */
    goto L_1015c3c54;  /* 0x1015ba718 */
    *(uint64_t *)(frame + 0xe0c) = 0x1;  /* 0x1015ba768 */
    uint64_t v10_a76c = *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc40);  /* 0x1015ba76c */
    goto *(*(uint64_t *)(v10_a76c + 0x1));  /* unresolved indirect jump */  /* 0x1015ba778 */
    *(uint64_t *)((sp - 0x2) - 0x10) = *(uint64_t *)(0x101930000 + 0xce8);  /* 0x1015ba78c */
    uint64_t v10_a7d8 = ((0x3efa0000 | ~ (0x1e1083f5 & ~ 0x262ef957) - (0x262ef957 & ~ 0x1e1083f5)) & ~ 0xa99a0000 ^ 0x6a100000 > 0xb1480000 ? 1 : 0);  /* 0x1015ba7d8 */
    *(uint64_t *)((sp - 0x2) - 0x10) = *(uint64_t *)(0x101930000 + 0xce8);  /* 0x1015ba7ec */
    *(uint64_t *)(frame + 0xdfc) = v10_a7d8;  /* 0x1015ba7f4 */
    uint64_t v11_a7f8 = *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0xc30);  /* 0x1015ba7f8 */
    goto *(*(uint64_t *)(v11_a7f8 + v10_a7d8));  /* unresolved indirect jump */  /* 0x1015ba804 */
    /* indirect call through *(uint64_t *)((sp - 0x2) - 0x10) */  /* 0x1015ba828 */
    uint64_t t_a838 = sub_1015e404c((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20, a0, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint32_t *)(a0 + 0x10) + 0x102013000, *(uint32_t *)(a0 + 0x10), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20);  /* 0x1015ba838 */
    goto L_1015c2ffc;  /* 0x1015ba83c */
L_1015ba840:;
    /* 0x1015ba870: umull x8, w8, w9 */
    uint64_t v8_a884 = ((0x86260000 | ~ 0x480404e41778cb6 + 0x480404e41778cb6) + (*(uint32_t *)(a0 + 0x10)) >> (*(uint32_t *)(a0 + 0x10)) == 0x3c490000 ? 1 : 0);  /* 0x1015ba884 */
    *(uint64_t *)(frame + 0x28ec) = v8_a884;  /* 0x1015ba888 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10)) + 0x2720)) + v8_a884));  /* unresolved indirect jump */  /* 0x1015ba8a4 */
L_1015ba8a8:;
    uint64_t v8_a8c8 = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x712e92bbc03319f9;  /* 0x1015ba8c8 */
    uint64_t v22_a8f0 = ((v8_a8c8 | (*(uint64_t *)(0x101930000 + 0xcf0))) madd (v8_a8c8 & (*(uint64_t *)(0x101930000 + 0xcf0))) > 0xf1290000 ? 1 : 0);  /* 0x1015ba8f0 */
    uint64_t v1_a8f4 = *(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + ((v8_a044 + 0x1ecececb) - (v8_a044 & 0x1ecececb) > 0x4b59ebe6 ? 1 : 0));  /* 0x1015ba8f4 */
    _strcmp(*(uint32_t *)(a0 + 0x10) + 0x102013000, v1_a8f4);  /* 0x1015ba900 */
    *(uint64_t *)(frame + 0x28dc) = v22_a8f0;  /* 0x1015ba904 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2710)) + v22_a8f0));  /* unresolved indirect jump */  /* 0x1015ba914 */
    *(uint64_t *)(frame + 0x28cc) = (0 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015ba920 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2700)) + (0 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015ba944 */
    uint64_t v1_a948 = *(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + ((v8_a044 + 0x1ecececb) - (v8_a044 & 0x1ecececb) > 0x4b59ebe6 ? 1 : 0));  /* 0x1015ba948 */
    _strcmp(*(uint32_t *)(a0 + 0x10) + 0x102013000, v1_a948);  /* 0x1015ba954 */
    goto L_1015ba8a8;  /* 0x1015ba958 */
L_1015ba95c:;
    /* 0x1015ba988: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x291c) = ((0x57fcf381 >> (*(uint32_t *)(a0 + 0x10))) - 0x87c10000 + 0xb1a70000 > 0xf3770000 ? 1 : 0);  /* 0x1015ba9bc */
    uint64_t v10_a9c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2750)) + ((0x57fcf381 >> (*(uint32_t *)(a0 + 0x10))) - 0x87c10000 + 0xb1a70000 > 0xf3770000 ? 1 : 0));  /* 0x1015ba9c4 */
    goto *(v10_a9c4);  /* unresolved indirect jump */  /* 0x1015ba9d4 */
    uint64_t v10_a9e4 = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 + 0x180062e8;  /* 0x1015ba9e4 */
    uint64_t v10_a9ec = (v10_a9e4 - 0) - (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20;  /* 0x1015ba9ec */
    *(uint64_t *)(frame + 0x290c) = ((v10_a9ec + (v1_a948 + 0x21f20000)) > 0x103f0000 ? 1 : 0);  /* 0x1015baa14 */
    uint64_t v10_aa1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2740)) + ((v10_a9ec + (v1_a948 + 0x21f20000)) > 0x103f0000 ? 1 : 0));  /* 0x1015baa1c */
    goto *(v10_aa1c);  /* unresolved indirect jump */  /* 0x1015baa24 */
    uint64_t v10_aa34 = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20 + 0x180062e8;  /* 0x1015baa34 */
    uint64_t v10_aa3c = (v10_aa34 - 0) - (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10 - 0x20;  /* 0x1015baa3c */
    *(uint64_t *)(frame + 0x290c) = ((v10_aa3c + (v1_a948 + 0x21f20000)) > 0x103f0000 ? 1 : 0);  /* 0x1015baa64 */
    uint64_t v10_aa6c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2740)) + ((v10_aa3c + (v1_a948 + 0x21f20000)) > 0x103f0000 ? 1 : 0));  /* 0x1015baa6c */
    goto *(v10_aa6c);  /* unresolved indirect jump */  /* 0x1015baa74 */
    uint64_t v8_aa7c = (((v8_a044 + 0x1ecececb) - (v8_a044 & 0x1ecececb) > 0x4b59ebe6 ? 1 : 0) + (*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015baa7c */
    *(uint64_t *)(frame + 0x28fc) = v8_aa7c;  /* 0x1015baa80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2730)) + v8_aa7c));  /* unresolved indirect jump */  /* 0x1015baa90 */
    *(uint64_t *)(frame + 0x28bc) = ((0xb4330000 | ~ 0x232f0000) & (0x232f0000 | ~ 0xb4330000) + 0x9bdb0000 > 0xa9b40000 ? 1 : 0);  /* 0x1015baaf0 */
    uint64_t v9_aaf8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x26f0)) + ((0xb4330000 | ~ 0x232f0000) & (0x232f0000 | ~ 0xb4330000) + 0x9bdb0000 > 0xa9b40000 ? 1 : 0));  /* 0x1015baaf8 */
    goto *(v9_aaf8);  /* unresolved indirect jump */  /* 0x1015bab04 */
    *(uint64_t *)(frame + 0x28ac) = 0x1;  /* 0x1015bab48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x26e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015bab58 */
    *(uint64_t *)(frame + 0x289c) = (((v8_a044 + 0x1ecececb) - (v8_a044 & 0x1ecececb) > 0x4b59ebe6 ? 1 : 0) < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015bab64 */
    uint64_t v8_ab6c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x26d0)) + (((v8_a044 + 0x1ecececb) - (v8_a044 & 0x1ecececb) > 0x4b59ebe6 ? 1 : 0) < (*(uint32_t *)(a0 + 0x10)) ? 1 : 0));  /* 0x1015bab6c */
    goto *(v8_ab6c);  /* unresolved indirect jump */  /* 0x1015bab78 */
    *(uint64_t *)(frame + 0x288c) = *(uint32_t *)(a0 + 0x10);  /* 0x1015bab80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x26c0)) + 0x8));  /* unresolved indirect jump */  /* 0x1015bab90 */
    uint64_t t_ab9c = sub_100008000(*(uint32_t *)(a0 + 0x10) + 0x102013000, v1_a948, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint32_t *)(a0 + 0x10) + 0x102013000, sp + (*(uint32_t *)(a0 + 0x10)), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20);  /* 0x1015bab9c */
    uint64_t t_aba8 = sub_100008000(*(uint32_t *)(a0 + 0x10) + 0x102013000, v1_a948, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint32_t *)(a0 + 0x10) + 0x102013000, sp + (*(uint32_t *)(a0 + 0x10)), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20);  /* 0x1015baba8 */
    *(uint64_t *)(frame + 0x287c) = *(uint32_t *)(a0 + 0x10);  /* 0x1015babb0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x26b0)) + 0x8));  /* unresolved indirect jump */  /* 0x1015babc0 */
    /* 0x1015bac0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x285c) = ((0xc63c234b / 0x147b457d) | 0x96010000 >> (*(uint32_t *)(a0 + 0x10)) * 0x44220000 > 0xe8e0000 ? 1 : 0);  /* 0x1015bac30 */
    uint64_t v8_ac38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2690)) + ((0xc63c234b / 0x147b457d) | 0x96010000 >> (*(uint32_t *)(a0 + 0x10)) * 0x44220000 > 0xe8e0000 ? 1 : 0));  /* 0x1015bac38 */
    goto *(v8_ac38);  /* unresolved indirect jump */  /* 0x1015bac4c */
    uint64_t t_ac50 = sub_1001badf4(t_aba8, v1_a948, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint32_t *)(a0 + 0x10) + 0x102013000, sp + (*(uint32_t *)(a0 + 0x10)), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20);  /* 0x1015bac50 */
    uint64_t v26_ac94 = ((0x3300000 | ~ 0xa75b4b7b2f808b05) & ~ (0x3300000 & ~ 0xa75b4b7b2f808b05) + 0x9ddf0000 * 0xfc620000 == 0xd3c10000 ? 1 : 0);  /* 0x1015bac94 */
    uint64_t t_ac98 = sub_1001badf4(t_ac50, v1_a948, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint32_t *)(a0 + 0x10) + 0x102013000, sp + (*(uint32_t *)(a0 + 0x10)), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20);  /* 0x1015bac98 */
    *(uint64_t *)(frame + 0x284c) = v26_ac94;  /* 0x1015baca0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2680)) + v26_ac94));  /* unresolved indirect jump */  /* 0x1015bacb0 */
    /* 0x1015bacd0: umull x8, w8, w9 */
    /* 0x1015bacf0: umull x8, w8, w9 */
    uint64_t v8_acf4 = (0x104dd16c6 >> (*(uint32_t *)(a0 + 0x10))) & 0x41c60000 | ~ (0x104dd16c6 >> (*(uint32_t *)(a0 + 0x10))) | 0x41c60000 >> (*(uint32_t *)(a0 + 0x10));  /* 0x1015bacf4 */
    *(uint64_t *)(frame + 0x281c) = (v8_acf4 != 0xb50f0000 ? 1 : 0);  /* 0x1015bad08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2650)) + (v8_acf4 != 0xb50f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bad18 */
    _strcmp(*(uint32_t *)(a0 + 0x10) + 0x102013000, *(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + *(uint32_t *)(a0 + 0x10)));  /* 0x1015bad28 */
    _strcmp(*(uint32_t *)(a0 + 0x10) + 0x102013000, *(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + *(uint32_t *)(a0 + 0x10)));  /* 0x1015bad80 */
    *(uint64_t *)(frame + 0x280c) = 0x1;  /* 0x1015bad84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2640)) + 0x1));  /* unresolved indirect jump */  /* 0x1015bad94 */
    *(uint64_t *)(frame + 0x27fc) = (0 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015bada0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2630)) + (0 == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015badb0 */
    *(uint64_t *)(frame + 0x282c) = ((*(uint32_t *)(a0 + 0x10)) + (*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015badc4 */
    uint64_t v8_adcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2660)) + ((*(uint32_t *)(a0 + 0x10)) + (*(uint32_t *)(a0 + 0x10)) == (*(uint32_t *)(a0 + 0x10)) ? 1 : 0));  /* 0x1015badcc */
    goto *(v8_adcc);  /* unresolved indirect jump */  /* 0x1015badd4 */
    *(uint64_t *)(frame + 0x27ec) = 0x1;  /* 0x1015bae30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x10))) + 0x2620)) + 0x1));  /* unresolved indirect jump */  /* 0x1015bae40 */
    /* 0x1015bae78: umull x8, w8, w9 */
    uint64_t v8_ae88 = (0x287027ea & ~ 0xc9a99c17) << (*(uint32_t *)(a0 + 0x10)) - 0xe1d9bbfd | 0xcc640000 >> (*(uint32_t *)(a0 + 0x10)) ^ 0xe2230000;  /* 0x1015bae88 */
    *(uint64_t *)(frame + 0x12ac) = (v8_ae88 < 0x2a390000 ? 1 : 0);  /* 0x1015bae9c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x10e0)) + (v8_ae88 < 0x2a390000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015baeac */
    *(uint64_t *)(frame + 0x129c) = ((0x3008ca3 & ~ 0xca260000) << (*(uint32_t *)(a0 + 0x10)) - 0xc9268ca3 != 0x21270000 ? 1 : 0);  /* 0x1015baef4 */
    uint64_t v9_aefc = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x10d0)) + ((0x3008ca3 & ~ 0xca260000) << (*(uint32_t *)(a0 + 0x10)) - 0xc9268ca3 != 0x21270000 ? 1 : 0));  /* 0x1015baefc */
    goto *(v9_aefc);  /* unresolved indirect jump */  /* 0x1015baf04 */
    /* indirect call through *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10) */  /* 0x1015baf08 */
    *(uint64_t *)(frame + 0x128c) = ((0xefbf6fcc & ~ 0x800d0000) - (0x800d0000 & ~ 0xefbf6fcc) * 0xc0bf0000 == 0x56380000 ? 1 : 0);  /* 0x1015baf58 */
    /* 0x1015baf98: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x127c) = ((0x7dfb2606 / 0x7ff0b226) & ~ 0xd56f0000 * 0x7ee90000 >> (*(uint32_t *)(a0 + 0x10)) == 0x62760000 ? 1 : 0);  /* 0x1015bafb0 */
    uint64_t v8_afb8 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x10b0)) + ((0x7dfb2606 / 0x7ff0b226) & ~ 0xd56f0000 * 0x7ee90000 >> (*(uint32_t *)(a0 + 0x10)) == 0x62760000 ? 1 : 0));  /* 0x1015bafb8 */
    goto *(v8_afb8);  /* unresolved indirect jump */  /* 0x1015bafc0 */
    _getpid();  /* 0x1015bafc4 */
    *(uint64_t *)(frame + 0x126c) = 0x0;  /* 0x1015bb018 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x10a0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015bb028 */
L_1015bb02c:;
    /* 0x1015bb06c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x125c) = ((0xcf09059a & ~ 0xbe7900c2 - 0xcf09059a + 0xb2ac0558) | 0xd1880000 >> (*(uint32_t *)(a0 + 0x10)) > 0x29050000 ? 1 : 0);  /* 0x1015bb084 */
    uint64_t v8_b08c = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x1090)) + ((0xcf09059a & ~ 0xbe7900c2 - 0xcf09059a + 0xb2ac0558) | 0xd1880000 >> (*(uint32_t *)(a0 + 0x10)) > 0x29050000 ? 1 : 0));  /* 0x1015bb08c */
    goto *(v8_b08c);  /* unresolved indirect jump */  /* 0x1015bb094 */
    *(uint64_t *)(frame + 0x124c) = (0 > (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015bb0a0 */
    uint64_t v8_b0a8 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x1080)) + (0 > (*(uint32_t *)(a0 + 0x10)) ? 1 : 0));  /* 0x1015bb0a8 */
    goto *(v8_b0a8);  /* unresolved indirect jump */  /* 0x1015bb0b0 */
    uint64_t v8_b100 = (0x9c80000 & ~ (0xb1320000 & ~ 0xffffffffa4cf03d8) | (0xffffffffa4cf03d8 & ~ 0xb1320000)) | (0xb1320000 & ~ 0xffffffffa4cf03d8) | (0xffffffffa4cf03d8 & ~ 0xb1320000) & ~ 0x9c80000;  /* 0x1015bb100 */
    uint64_t v8_b110 = (v8_b100 ^ (0x9c80000 & ~ 0x933e0000) | (0x933e0000 & ~ 0x9c80000)) | ~ (0xb1320000 & ~ 0xffffffffa4cf03d8) | (0xffffffffa4cf03d8 & ~ 0xb1320000) | ~ 0x933e0000;  /* 0x1015bb110 */
    /* 0x1015bb11c: umull x9, w8, w9 */
    uint64_t v8_b138 = (0xe9a80000 > (0x45b90000 >> (*(uint32_t *)(a0 + 0x10))) + (v8_b110 - (0x45b90000 >> (*(uint32_t *)(a0 + 0x10)))) ? 1 : 0);  /* 0x1015bb138 */
    *(uint64_t *)(frame + 0x123c) = v8_b138;  /* 0x1015bb13c */
    *(uint64_t *)(frame + 0x122c) = 0x1;  /* 0x1015bb188 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x1060)) + 0x1));  /* unresolved indirect jump */  /* 0x1015bb198 */
    _kill(0, *(uint32_t *)(a0 + 0x10), (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20);  /* 0x1015bb1a0 */
    /* 0x1015bb1d4: eon w8, w8, w10 */
    uint64_t v8_b1ec = (0xd4700f29 & ~ 0xaed6a70) | ~ 0x13350000 + (0x4a1b0000 & ~ (0xd4700f29 & ~ 0xaed6a70) | ~ 0x13350000 - 0x4a1b0000) | 0x13500000;  /* 0x1015bb1ec */
    *(uint64_t *)(frame + 0x121c) = (v8_b1ec == 0xa6490000 ? 1 : 0);  /* 0x1015bb200 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x1050)) + (v8_b1ec == 0xa6490000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bb210 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000);  /* 0x1015bb224 */
    /* 0x1015bb26c: eon w8, w8, w11 */
    uint64_t v8_b274 = (0xffffffffec5fc0c2 | ~ 0x8d10000) + (0xffffffffec5fc0c2 | ~ 0x8d10000) - (0xffffffffec5fc0c2 | ~ 0x8d10000) & ~ 0xdb030000;  /* 0x1015bb274 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1015bb2b4 */
    *(uint64_t *)(frame + 0x120c) = ((v8_b274 + 0xfd370000) - 0xb39c0000 - 0xfd370000 < 0xaf170000 ? 1 : 0);  /* 0x1015bb2b8 */
    uint64_t v8_b2c0 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x1040)) + ((v8_b274 + 0xfd370000) - 0xb39c0000 - 0xfd370000 < 0xaf170000 ? 1 : 0));  /* 0x1015bb2c0 */
    goto *(v8_b2c0);  /* unresolved indirect jump */  /* 0x1015bb2c8 */
    /* 0x1015bb2fc: umull x8, w8, w9 */
    uint64_t v8_b300 = (0xfb1dc800 & ~ 0x3790000) - (0x3790000 & ~ 0xfb1dc800) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bb300 */
    *(uint64_t *)(frame + 0x11ec) = ((v8_b300 + 0x1d5c0000) - 0x8b5a0000 - 0x1d5c0000 < 0x12850000 ? 1 : 0);  /* 0x1015bb330 */
    *(uint64_t *)(frame + 0x11dc) = ((0x1c0fece47 | v26_ac94) madd (0x1c0fece47 & v26_ac94) | 0x1 < 0xbcc10000 ? 1 : 0);  /* 0x1015bb384 */
    uint64_t v8_b38c = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x1010)) + ((0x1c0fece47 | v26_ac94) madd (0x1c0fece47 & v26_ac94) | 0x1 < 0xbcc10000 ? 1 : 0));  /* 0x1015bb38c */
    goto *(v8_b38c);  /* unresolved indirect jump */  /* 0x1015bb394 */
    _nanosleep((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20);  /* 0x1015bb3a0 */
    *(uint64_t *)(frame + 0x11cc) = 0x1;  /* 0x1015bb3e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x1000)) + 0x1));  /* unresolved indirect jump */  /* 0x1015bb3f0 */
    uint64_t v8_b418 = (0xcd421fd6 | ~ 0x8b8bb4c6) & (0x8b8bb4c6 | ~ 0xcd421fd6) - (sp + (*(uint32_t *)(a0 + 0x10))) - (*(uint32_t *)(a0 + 0x10));  /* 0x1015bb418 */
    *(uint64_t *)(frame + 0x11bc) = ((v8_b418 + (sp + (*(uint32_t *)(a0 + 0x10))) + 0x5800000) & 0x2bce0000 == 0xde930000 ? 1 : 0);  /* 0x1015bb448 */
    uint64_t v8_b450 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0xff0)) + ((v8_b418 + (sp + (*(uint32_t *)(a0 + 0x10))) + 0x5800000) & 0x2bce0000 == 0xde930000 ? 1 : 0));  /* 0x1015bb450 */
    goto *(v8_b450);  /* unresolved indirect jump */  /* 0x1015bb458 */
    *(uint64_t *)(frame + 0x11ac) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bb464 */
    uint64_t v8_b46c = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0xfe0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015bb46c */
    goto *(v8_b46c);  /* unresolved indirect jump */  /* 0x1015bb474 */
    *(uint64_t *)(frame + 0x119c) = 0x1;  /* 0x1015bb4d8 */
    /* 0x1015bb4f8: umull x8, w8, w9 */
    uint64_t v8_b510 = ((0x7d01fb91 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x3ec30000 != 0x96b70000 ? 1 : 0);  /* 0x1015bb510 */
    *(uint64_t *)(frame + 0x118c) = v8_b510;  /* 0x1015bb514 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0xfc0)) + v8_b510));  /* unresolved indirect jump */  /* 0x1015bb524 */
    ___error(0, (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20);  /* 0x1015bb528 */
    *(uint64_t *)(frame + 0x117c) = ((0x18e0be6e9 & ~ 0x13a85e6e9) | ~ 0xa6fe0000 ^ 0x22f80000 > 0x71d20000 ? 1 : 0);  /* 0x1015bb57c */
    uint64_t v8_b584 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0xfb0)) + ((0x18e0be6e9 & ~ 0x13a85e6e9) | ~ 0xa6fe0000 ^ 0x22f80000 > 0x71d20000 ? 1 : 0));  /* 0x1015bb584 */
    goto *(v8_b584);  /* unresolved indirect jump */  /* 0x1015bb58c */
    /* 0x1015bb5ac: umull x8, w8, w9 */
    uint64_t v8_b5c0 = (0x615b9a4d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) | 0x59000000 & 0x41c60000;  /* 0x1015bb5c0 */
    *(uint64_t *)(frame + 0x116c) = (v8_b5c0 < 0x18260000 ? 1 : 0);  /* 0x1015bb5d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0xfa0)) + (v8_b5c0 < 0x18260000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bb5e8 */
    *(uint64_t *)(frame + 0x115c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bb5f4 */
    uint64_t v8_b5fc = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0xf90)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015bb5fc */
    goto *(v8_b5fc);  /* unresolved indirect jump */  /* 0x1015bb604 */
    *(uint64_t *)(frame + 0x114c) = ((0xd1b95b7b / 0xdff2368f + 0xf0a50000) * 0xd7330000 != 0xf5170000 ? 1 : 0);  /* 0x1015bb644 */
    *(uint64_t *)(frame + 0x113c) = ((0x3efeffcd & ~ 0x1e404c81) - 0xef970000 | 0x355b0000 > 0x5b880000 ? 1 : 0);  /* 0x1015bb68c */
    uint64_t v8_b694 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0xf70)) + ((0x3efeffcd & ~ 0x1e404c81) - 0xef970000 | 0x355b0000 > 0x5b880000 ? 1 : 0));  /* 0x1015bb694 */
    goto *(v8_b694);  /* unresolved indirect jump */  /* 0x1015bb69c */
    goto L_1015bb02c;  /* 0x1015bb6a0 */
L_1015bb6a4:;
    *(uint64_t *)(frame + 0x10ec) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015bb6ac */
    uint64_t v8_b6b4 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0xf20)) + (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1015bb6b4 */
    goto *(v8_b6b4);  /* unresolved indirect jump */  /* 0x1015bb6bc */
    *(uint64_t *)(frame + 0x10ec) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015bb6c8 */
    uint64_t v8_b6d0 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0xf20)) + (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1015bb6d0 */
    goto *(v8_b6d0);  /* unresolved indirect jump */  /* 0x1015bb6d8 */
    _objc_end_catch(0, (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20);  /* 0x1015bb6dc */
    goto L_1015bed64;  /* 0x1015bb6e0 */
L_1015bb6e4:;
    uint64_t t_b6e4 = sub_1001850e0(0, (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint32_t *)(a0 + 0x10) + 0x102013000, sp + (*(uint32_t *)(a0 + 0x10)), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20);  /* 0x1015bb6e4 */
L_1015bb6e8:;
    /* indirect call through *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x1015bb6f0 */
    uint64_t t_b6f4 = (uint64_t)_getpid();  /* 0x1015bb6f4 */
    *(uint64_t *)(frame + 0x232c) = (t_b6f4 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bb700 */
    uint64_t v8_b708 = *(uint64_t *)((*(uint64_t *)(0x41c60000 + 0x2160)) + (t_b6f4 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015bb708 */
    goto *(v8_b708);  /* unresolved indirect jump */  /* 0x1015bb710 */
    /* 0x1015bb754: umull x8, w8, w9 */
    uint64_t v9_b764 = (0x25ff7af154f60000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) & ~ 0xb5850000;  /* 0x1015bb764 */
    uint64_t v10_b768 = (0x25ff7af154f60000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) | ~ 0xb5850000;  /* 0x1015bb768 */
    uint64_t v10_b774 = (0x25ff7af154f60000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) & 0xb5850000;  /* 0x1015bb774 */
    uint64_t v8_b778 = (0x25ff7af154f60000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000))) | 0xb5850000;  /* 0x1015bb778 */
    *(uint64_t *)(frame + 0x231c) = ((v8_b778 madd v10_b774) != 0x20d40000 ? 1 : 0);  /* 0x1015bb790 */
    uint64_t v8_b7cc = (0xdf01ed3c & ~ 0xe92ff1b7) + (0xdf01ed3c & ~ 0xe92ff1b7) ^ 0x2f8e0000 - (0xdf01ed3c & ~ 0xe92ff1b7) & ~ 0x2f8e0000 * 0x3b740000;  /* 0x1015bb7cc */
    *(uint64_t *)(frame + 0x230c) = ((v8_b7cc | ~ 0x410a0000) | ~ (0x410a0000 | ~ v8_b7cc) == 0x45e00000 ? 1 : 0);  /* 0x1015bb7f8 */
    uint64_t v8_b800 = *(uint64_t *)((*(uint64_t *)(0x41c60000 + 0x2140)) + ((v8_b7cc | ~ 0x410a0000) | ~ (0x410a0000 | ~ v8_b7cc) == 0x45e00000 ? 1 : 0));  /* 0x1015bb800 */
    goto *(v8_b800);  /* unresolved indirect jump */  /* 0x1015bb808 */
    _kill(t_b6f4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000), (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20);  /* 0x1015bb810 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015bb824 */
    _nanosleep((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20);  /* 0x1015bb830 */
    uint64_t v8_b86c = (0xd8d00000 | ~ 0x14f5af5fb + 0x14f5af5fb) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bb86c */
    *(uint64_t *)(frame + 0x22ec) = ((v8_b86c & 0xb23a0000) + (v8_b86c | 0xb23a0000) < 0x89100000 ? 1 : 0);  /* 0x1015bb894 */
    uint64_t v9_b89c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2120);  /* 0x1015bb89c */
    goto *(*(uint64_t *)(v9_b89c + ((v8_b86c & 0xb23a0000) + (v8_b86c | 0xb23a0000) < 0x89100000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bb8a8 */
    *(uint64_t *)(frame + 0x22dc) = 0;  /* 0x1015bb8ac */
    uint64_t v8_b8b0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2110);  /* 0x1015bb8b0 */
    goto *(*(uint64_t *)(v8_b8b0));  /* unresolved indirect jump */  /* 0x1015bb8bc */
    uint64_t v8_b8c4 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bb8c4 */
    *(uint64_t *)(frame + 0x22cc) = v8_b8c4;  /* 0x1015bb8c8 */
    uint64_t v9_b8d0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2100);  /* 0x1015bb8d0 */
    goto *(*(uint64_t *)(v9_b8d0 + v8_b8c4));  /* unresolved indirect jump */  /* 0x1015bb8dc */
    *(uint64_t *)(frame + 0x22bc) = ((0x55ae0000 & ~ 0x20000) > 0x4ad20000 ? 1 : 0);  /* 0x1015bb930 */
    uint64_t v8_b948 = (*(uint32_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x6c4)) & ~ (*(uint32_t *)(0x1 + 0x6c8)) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bb948 */
    uint64_t v9_b950 = (v8_b948 - (*(uint32_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x6c4)) ^ (*(uint32_t *)(0x1 + 0x6c8))) & ~ v26_ac94;  /* 0x1015bb950 */
    uint64_t v10_b954 = (v8_b948 - (*(uint32_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x6c4)) ^ (*(uint32_t *)(0x1 + 0x6c8))) | ~ v26_ac94;  /* 0x1015bb954 */
    uint64_t v8_b968 = (v8_b948 - (*(uint32_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x6c4)) ^ (*(uint32_t *)(0x1 + 0x6c8))) | v26_ac94 madd (v8_b948 - (*(uint32_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x6c4)) ^ (*(uint32_t *)(0x1 + 0x6c8))) & v26_ac94;  /* 0x1015bb968 */
    uint64_t v8_b980 = ((v8_b968 ^ 0xca260000) + (v8_b968 & 0xca260000) ^ (*(uint32_t *)(a0 + 0x10)) + (*(uint32_t *)(a0 + 0x10)) > (*(uint32_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x1015bb980 */
    *(uint64_t *)(frame + 0x22ac) = v8_b980;  /* 0x1015bb984 */
    uint64_t v9_b988 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x20e0);  /* 0x1015bb988 */
    goto *(*(uint64_t *)(v9_b988 + v8_b980));  /* unresolved indirect jump */  /* 0x1015bb994 */
    ___error(0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20);  /* 0x1015bb99c */
    *(uint64_t *)(frame + 0x229c) = ((0xbf02fe26 | ~ 0x622b979c) | ~ 0xff2bffbe + 0x555b0000 ^ 0xe0850000 + 0xb8aa0000 > 0x1d190000 ? 1 : 0);  /* 0x1015bb9fc */
    uint64_t v9_ba04 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x20d0);  /* 0x1015bba04 */
    uint64_t v8_ba08 = *(uint64_t *)(v9_ba04 + ((0xbf02fe26 | ~ 0x622b979c) | ~ 0xff2bffbe + 0x555b0000 ^ 0xe0850000 + 0xb8aa0000 > 0x1d190000 ? 1 : 0));  /* 0x1015bba08 */
    goto *(v8_ba08);  /* unresolved indirect jump */  /* 0x1015bba10 */
    *(uint64_t *)(frame + 0x228c) = 0x1;  /* 0x1015bba54 */
    uint64_t v10_ba58 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x20c0);  /* 0x1015bba58 */
    goto *(*(uint64_t *)(v10_ba58 + 0x1));  /* unresolved indirect jump */  /* 0x1015bba64 */
    *(uint64_t *)(frame + 0x228c) = 0x1;  /* 0x1015bbaa8 */
    uint64_t v10_baac = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x20c0);  /* 0x1015bbaac */
    goto *(*(uint64_t *)(v10_baac + 0x1));  /* unresolved indirect jump */  /* 0x1015bbab8 */
    uint64_t v8_bac0 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bbac0 */
    *(uint64_t *)(frame + 0x227c) = v8_bac0;  /* 0x1015bbac4 */
    uint64_t v9_bacc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x20b0);  /* 0x1015bbacc */
    goto *(*(uint64_t *)(v9_bacc + v8_bac0));  /* unresolved indirect jump */  /* 0x1015bbad8 */
    uint64_t v8_bb08 = (0x5a4ed4fa & ~ 0xc0f69a13) - (0xc0f69a13 & ~ 0x5a4ed4fa) & ~ 0xa7020000 - (0xa7020000 & ~ (0x5a4ed4fa & ~ 0xc0f69a13) - (0xc0f69a13 & ~ 0x5a4ed4fa));  /* 0x1015bbb08 */
    *(uint64_t *)(frame + 0x226c) = ((v8_bb08 | 0x13330000) madd (v8_bb08 & 0x13330000) + 0x8b380000 > 0x2cf70000 ? 1 : 0);  /* 0x1015bbb48 */
    uint64_t v8_bb90 = (0x4d080120 | (sp + (*(uint32_t *)(a0 + 0x10)))) madd (0x4d080120 & (sp + (*(uint32_t *)(a0 + 0x10)))) ^ 0 - 0xbe8c0000 + (0x4d080120 | (sp + (*(uint32_t *)(a0 + 0x10)))) madd (0x4d080120 & (sp + (*(uint32_t *)(a0 + 0x10)))) & ~ 0;  /* 0x1015bbb90 */
    *(uint64_t *)(frame + 0x225c) = (v8_bb90 < 0xe5f50000 ? 1 : 0);  /* 0x1015bbba4 */
    uint64_t v9_bba8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2090);  /* 0x1015bbba8 */
    goto *(*(uint64_t *)(v9_bba8 + (v8_bb90 < 0xe5f50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bbbb4 */
L_1015bbbbc:;
    /* 0x1015bbbf0: umull x9, w9, w10 */
    uint64_t v9_bbf4 = 0x89e6257030e80000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bbbf4 */
    *(uint64_t *)(frame + 0x220c) = (v9_bbf4 == 0xbad50000 ? 1 : 0);  /* 0x1015bbc08 */
    uint64_t v13_bc48 = ((0x98500000 & ~ (0x5ff629df | ~ 0x901827ed)) + (0x98500000 | ~ (0x5ff629df | ~ 0x901827ed)) + 0x78410000 < 0x2dd0000 ? 1 : 0);  /* 0x1015bbc48 */
    *(uint64_t *)(frame + 0x21fc) = v13_bc48;  /* 0x1015bbc4c */
    uint64_t v14_bc50 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2030);  /* 0x1015bbc50 */
    goto *(*(uint64_t *)(v14_bc50 + v13_bc48));  /* unresolved indirect jump */  /* 0x1015bbc5c */
    *(uint64_t *)(frame + 0x21ec) = (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015bbc64 */
    uint64_t v8_bc68 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2020);  /* 0x1015bbc68 */
    goto *(*(uint64_t *)(v8_bc68 + (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10));  /* unresolved indirect jump */  /* 0x1015bbc74 */
    _objc_end_catch(0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20);  /* 0x1015bbc78 */
    goto L_1015bed64;  /* 0x1015bbc7c */
L_1015bbc80:;
    uint64_t t_bc80 = sub_1001850e0(0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint32_t *)(a0 + 0x10) + 0x102013000, sp + (*(uint32_t *)(a0 + 0x10)), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20);  /* 0x1015bbc80 */
    uint64_t v17_bc98 = 0x737bafeb >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bbc98 */
    /* 0x1015bbca4: umull x17, w17, w3 */
    uint64_t v17_bca8 = v17_bc98 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bbca8 */
    *(uint64_t *)(frame + 0x173c) = ((v17_bca8 + t_bc80) - (t_bc80 & v17_bca8) | 0x92e80000 != 0x748b0000 ? 1 : 0);  /* 0x1015bbcd4 */
    uint64_t v3_bcdc = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x1570)) + ((v17_bca8 + t_bc80) - (t_bc80 & v17_bca8) | 0x92e80000 != 0x748b0000 ? 1 : 0));  /* 0x1015bbcdc */
    goto *(v3_bcdc);  /* unresolved indirect jump */  /* 0x1015bbce4 */
    uint64_t v3_bd14 = (*(uint64_t *)(v14_bc50 + v13_bc48)) + 0x2dd0000 + 0xbd430840 ^ 0xe4ed0000 & ~ (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015bbd14 */
    uint64_t v4_bd18 = (*(uint64_t *)(v14_bc50 + v13_bc48)) + 0x2dd0000 + 0xbd430840 ^ 0xe4ed0000 | ~ (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015bbd18 */
    uint64_t v4_bd24 = (*(uint64_t *)(v14_bc50 + v13_bc48)) + 0x2dd0000 + 0xbd430840 ^ 0xe4ed0000 & (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015bbd24 */
    uint64_t v17_bd28 = (*(uint64_t *)(v14_bc50 + v13_bc48)) + 0x2dd0000 + 0xbd430840 ^ 0xe4ed0000 | (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1015bbd28 */
    *(uint64_t *)(frame + 0x172c) = ((v17_bd28 madd v4_bd24) > 0x988f0000 ? 1 : 0);  /* 0x1015bbd40 */
    uint64_t v3_bd48 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x1560)) + ((v17_bd28 madd v4_bd24) > 0x988f0000 ? 1 : 0));  /* 0x1015bbd48 */
    goto *(v3_bd48);  /* unresolved indirect jump */  /* 0x1015bbd50 */
    uint64_t v17_bd58 = (0x102016000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bbd58 */
    *(uint64_t *)(frame + 0x171c) = v17_bd58;  /* 0x1015bbd5c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(a0 + 0x10) + 0x101934000) + 0x1550)) + v17_bd58));  /* unresolved indirect jump */  /* 0x1015bbd6c */
    uint64_t v17_bdb4 = ((*(uint64_t *)(0x101930000 + 0xce8)) & ~ 0x40000 | (0x40000 & ~ (*(uint64_t *)(0x101930000 + 0xce8))) == 0x73490000 ? 1 : 0);  /* 0x1015bbdb4 */
    *(uint64_t *)(frame + 0x170c) = v17_bdb4;  /* 0x1015bbdb8 */
    uint64_t v3_bdc0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1540);  /* 0x1015bbdc0 */
    goto *(*(uint64_t *)(v3_bdc0 + v17_bdb4));  /* unresolved indirect jump */  /* 0x1015bbdcc */
    uint64_t v17_be0c = (0x379d9f6e & ~ 0x9a2a8833) - 0x78410000 - 0x102030c48 + 0x78410000 * 0x6ab30000 | v14_bc50 & ~ (0x379d9f6e & ~ 0x9a2a8833) - 0x78410000 - 0x102030c48 + 0x78410000 * 0x6ab30000 ^ v14_bc50;  /* 0x1015bbe0c */
    uint64_t v3_be24 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bbe24 */
    *(uint64_t *)(frame + 0x16fc) = (v17_be0c != 0xcc360000 ? 1 : 0);  /* 0x1015bbe34 */
    uint64_t v3_be38 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1530);  /* 0x1015bbe38 */
    goto *(*(uint64_t *)(v3_be38 + (v17_be0c != 0xcc360000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bbe44 */
    uint64_t v10_be4c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102016000;  /* 0x1015bbe4c */
    *(uint64_t *)(frame + 0x16ec) = ((v4_9df0 - 0x10) == (*(uint8_t *)(v3_be24 + 0x102016000)) ? 1 : 0);  /* 0x1015bbe58 */
    uint64_t v2_be60 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1520);  /* 0x1015bbe60 */
    goto *(*(uint64_t *)(v2_be60 + ((v4_9df0 - 0x10) == (*(uint8_t *)(v3_be24 + 0x102016000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bbe70 */
    *(uint64_t *)(frame + 0x16cc) = ((0xfe2efeba | ~ (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) + 0x8a9f0000 > 0x71bf0000 ? 1 : 0);  /* 0x1015bbeb0 */
    uint64_t v11_beb8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1500);  /* 0x1015bbeb8 */
    uint64_t v10_bebc = *(uint64_t *)(v11_beb8 + ((0xfe2efeba | ~ (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) + 0x8a9f0000 > 0x71bf0000 ? 1 : 0));  /* 0x1015bbebc */
    goto *(v10_bebc);  /* unresolved indirect jump */  /* 0x1015bbec4 */
    /* 0x1015bbefc: umull x10, w10, w11 */
    uint64_t v10_bf00 = 0x171f168ff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bbf00 */
    uint64_t v10_bf18 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bbf18 */
    uint64_t v11_bf1c = *(uint8_t *)(v10_bf18 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bbf1c */
    *(uint64_t *)(frame + 0x16bc) = (v10_bf00 != 0x52270000 ? 1 : 0);  /* 0x1015bbf28 */
    uint64_t v14_bf2c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14f0);  /* 0x1015bbf2c */
    goto *(*(uint64_t *)(v14_bf2c + (v10_bf00 != 0x52270000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bbf38 */
    uint64_t v8_bf3c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bbf3c */
    uint64_t v13_bf40 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bbf40 */
    *(uint64_t *)(frame + 0x16ac) = (0x2dd0000 == v11_bf1c ? 1 : 0);  /* 0x1015bbf50 */
    uint64_t v11_bf58 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14e0);  /* 0x1015bbf58 */
    goto *(*(uint64_t *)(v11_bf58 + (0x2dd0000 == v11_bf1c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bbf68 */
    uint64_t v10_bf70 = ((v13_bf40 + v8_bf3c) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bbf70 */
    *(uint64_t *)(frame + 0x16dc) = v10_bf70;  /* 0x1015bbf74 */
    uint64_t v11_bf78 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1510);  /* 0x1015bbf78 */
    goto *(*(uint64_t *)(v11_bf78 + v10_bf70));  /* unresolved indirect jump */  /* 0x1015bbf84 */
    uint64_t v8_bfe0 = (0xa967d4da / 0xf7a67606) * 0xc58f0000 | 0xa60b0000 madd (0xa967d4da / 0xf7a67606) * 0xc58f0000 & 0xa60b0000 + 0x7a720000;  /* 0x1015bbfe0 */
    *(uint64_t *)(frame + 0x137c) = (v8_bfe0 < 0x6ac30000 ? 1 : 0);  /* 0x1015bbff4 */
    uint64_t v9_bff8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x11b0);  /* 0x1015bbff8 */
    goto *(*(uint64_t *)(v9_bff8 + (v8_bfe0 < 0x6ac30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bc004 */
    uint64_t v1_c014 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bc014 */
    /* indirect call through *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10) */  /* 0x1015bc01c */
    uint64_t v8_c05c = (0xbfd45fbd & ~ 0x18945fbc) & ~ 0xfb440000 | ~ (0xbfd45fbd & ~ 0x18945fbc) | ~ 0xfb440000 ^ 0x1c210000 + (0xbfd45fbd & ~ 0x18945fbc) & ~ 0xfb440000 | ~ (0xbfd45fbd & ~ 0x18945fbc) | ~ 0xfb440000 ^ 0x1c210000 ^ 0x89190000;  /* 0x1015bc05c */
    uint64_t v8_c060 = v8_c05c - (0xbfd45fbd & ~ 0x18945fbc) & ~ 0xfb440000 | ~ (0xbfd45fbd & ~ 0x18945fbc) | ~ 0xfb440000 ^ 0x1c210000 & ~ 0x89190000;  /* 0x1015bc060 */
    uint64_t v1_c080 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bc080 */
    /* indirect call through *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10) */  /* 0x1015bc088 */
    *(uint64_t *)(frame + 0x136c) = (v8_c060 > 0xfba70000 ? 1 : 0);  /* 0x1015bc08c */
    uint64_t v8_c090 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x11a0);  /* 0x1015bc090 */
    goto *(*(uint64_t *)(v8_c090 + (v8_c060 > 0xfba70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bc09c */
    uint64_t v8_c0ac = (0xca260000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bc0ac */
    *(uint64_t *)(frame + 0x135c) = v8_c0ac;  /* 0x1015bc0b0 */
    uint64_t v9_c0b4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1190);  /* 0x1015bc0b4 */
    goto *(*(uint64_t *)(v9_c0b4 + v8_c0ac));  /* unresolved indirect jump */  /* 0x1015bc0c0 */
    uint64_t v0_c0c8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bc0c8 */
    uint64_t t_c0cc = sub_1015e1314(v0_c0c8, v1_c080, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, v13_bf40 + v8_bf3c, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint64_t *)(v2_be60 + ((v4_9df0 - 0x10) == (*(uint8_t *)(v3_be24 + 0x102016000)) ? 1 : 0)));  /* 0x1015bc0cc */
    uint64_t v8_c0d4 = (t_c0cc == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bc0d4 */
    *(uint64_t *)(frame + 0x134c) = v8_c0d4;  /* 0x1015bc0d8 */
    uint64_t v9_c0dc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1180);  /* 0x1015bc0dc */
    goto *(*(uint64_t *)(v9_c0dc + v8_c0d4));  /* unresolved indirect jump */  /* 0x1015bc0e8 */
    uint64_t v11_c14c = 0x8f5a0000 & ~ (0xb2b5dedc / 0xc77825ed) + 0xeec70000 | 0x100d0000 & ~ (0xb2b5dedc / 0xc77825ed) + 0xeec70000 ^ 0x100d0000;  /* 0x1015bc14c */
    uint64_t v8_c150 = (0xb2b5dedc / 0xc77825ed) + 0xeec70000 | 0x100d0000 & ~ (0xb2b5dedc / 0xc77825ed) + 0xeec70000 ^ 0x100d0000 & ~ 0x8f5a0000;  /* 0x1015bc150 */
    uint64_t v9_c16c = (0xb2b5dedc / 0xc77825ed) + 0xeec70000 | 0x100d0000 & ~ (0xb2b5dedc / 0xc77825ed) + 0xeec70000 ^ 0x100d0000 | ~ 0xae390000;  /* 0x1015bc16c */
    *(uint64_t *)(frame + 0x133c) = ((v11_c14c | v8_c150) ^ 0x21630000 | ~ v9_c16c != 0xce090000 ? 1 : 0);  /* 0x1015bc184 */
    uint64_t v9_c188 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1170);  /* 0x1015bc188 */
    goto *(*(uint64_t *)(v9_c188 + ((v11_c14c | v8_c150) ^ 0x21630000 | ~ v9_c16c != 0xce090000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bc194 */
    uint64_t v0_c19c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bc19c */
    uint64_t t_c1a0 = sub_100008000(v0_c19c, v1_c080, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, v13_bf40 + v8_bf3c, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint64_t *)(v2_be60 + ((v4_9df0 - 0x10) == (*(uint8_t *)(v3_be24 + 0x102016000)) ? 1 : 0)));  /* 0x1015bc1a0 */
    uint64_t v8_c1d8 = (0xde520000 & ~ (0x42380ec7 & ~ 0xe7bd0000) - (0xe7bd0000 & ~ 0x42380ec7)) | (0x42380ec7 & ~ 0xe7bd0000) - (0xe7bd0000 & ~ 0x42380ec7) & ~ 0xde520000;  /* 0x1015bc1d8 */
    uint64_t v8_c1e8 = (v8_c1d8 ^ (0xde520000 & ~ 0x96700000) | (0x96700000 & ~ 0xde520000)) | ~ (0x42380ec7 & ~ 0xe7bd0000) - (0xe7bd0000 & ~ 0x42380ec7) | ~ 0x96700000;  /* 0x1015bc1e8 */
    uint64_t v0_c210 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bc210 */
    uint64_t t_c214 = sub_100008000(v0_c210, v1_c080, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, v13_bf40 + v8_bf3c, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint64_t *)(v2_be60 + ((v4_9df0 - 0x10) == (*(uint8_t *)(v3_be24 + 0x102016000)) ? 1 : 0)));  /* 0x1015bc214 */
    *(uint64_t *)(frame + 0x132c) = ((0x394b0000 & ~ v8_c1e8) & ~ (v8_c1e8 & ~ 0x394b0000) < 0x8def0000 ? 1 : 0);  /* 0x1015bc218 */
    uint64_t v8_c21c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1160);  /* 0x1015bc21c */
    goto *(*(uint64_t *)(v8_c21c + ((0x394b0000 & ~ v8_c1e8) & ~ (v8_c1e8 & ~ 0x394b0000) < 0x8def0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bc228 */
    uint64_t t_c22c = sub_1001badf4(t_c214, v1_c080, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, v13_bf40 + v8_bf3c, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint64_t *)(v2_be60 + ((v4_9df0 - 0x10) == (*(uint8_t *)(v3_be24 + 0x102016000)) ? 1 : 0)));  /* 0x1015bc22c */
    uint64_t v0_c234 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bc234 */
    uint64_t t_c238 = sub_1015e1314(v0_c234, v1_c080, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, v13_bf40 + v8_bf3c, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint64_t *)(v2_be60 + ((v4_9df0 - 0x10) == (*(uint8_t *)(v3_be24 + 0x102016000)) ? 1 : 0)));  /* 0x1015bc238 */
    uint64_t v8_c240 = (t_c238 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bc240 */
    *(uint64_t *)(frame + 0x130c) = v8_c240;  /* 0x1015bc244 */
    uint64_t v9_c248 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1140);  /* 0x1015bc248 */
    goto *(*(uint64_t *)(v9_c248 + v8_c240));  /* unresolved indirect jump */  /* 0x1015bc254 */
    *(uint64_t *)(frame + 0x10dc) = 0x0;  /* 0x1015bc2ec */
    uint64_t v9_c2f4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xf10);  /* 0x1015bc2f4 */
    goto *(*(uint64_t *)(v9_c2f4 + 0x0));  /* unresolved indirect jump */  /* 0x1015bc300 */
    /* 0x1015bc30c: svc #0x80 */
    /* 0x1015bc314: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1015bc330;  /* 0x1015bc31c */
L_1015bc320:;
    /* 0x1015bc32c: svc #0x80 */
L_1015bc330:;
    uint64_t v16_c334 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015bc334 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10) = v16_c334;  /* 0x1015bc340 */
    uint64_t v9_c384 = (0x86acd1b9 / 0xa450c9e5) - 0xc7ba0000 - 0xb410000 + 0x155000000 | ~ 0x34280000 * (0x86acd1b9 / 0xa450c9e5) - 0xc7ba0000 - 0xb410000 + 0x155000000 & ~ 0x34280000;  /* 0x1015bc384 */
    uint64_t v8_c390 = (0x86acd1b9 / 0xa450c9e5) - 0xc7ba0000 - 0xb410000 + 0x155000000 | 0x34280000 madd (0x86acd1b9 / 0xa450c9e5) - 0xc7ba0000 - 0xb410000 + 0x155000000 & 0x34280000;  /* 0x1015bc390 */
    /* 0x1015bc3ac: svc #0x80 */
    /* 0x1015bc3b4: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1015bc3d0;  /* 0x1015bc3bc */
L_1015bc3c0:;
    /* 0x1015bc3cc: svc #0x80 */
L_1015bc3d0:;
    uint64_t v16_c3d4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015bc3d4 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10) = v16_c3d4;  /* 0x1015bc3e0 */
    *(uint64_t *)(frame + 0x10cc) = (v8_c390 != 0xf9430000 ? 1 : 0);  /* 0x1015bc3e4 */
    uint64_t v8_c3e8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xf00);  /* 0x1015bc3e8 */
    goto *(*(uint64_t *)(v8_c3e8 + (v8_c390 != 0xf9430000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bc3f4 */
    *(uint64_t *)(frame + 0x10ac) = ((0xb0840000 | ~ (0x9e7055e0 / 0x2567ee12) | ~ 0xd2450000) + 0x701b0000 > 0xfbda0000 ? 1 : 0);  /* 0x1015bc43c */
    uint64_t v9_c440 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xee0);  /* 0x1015bc440 */
    goto *(*(uint64_t *)(v9_c440 + ((0xb0840000 | ~ (0x9e7055e0 / 0x2567ee12) | ~ 0xd2450000) + 0x701b0000 > 0xfbda0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bc454 */
L_1015bc458:;
    /* 0x1015bc4a4: umull x9, w8, w9 */
    uint64_t v9_c4a8 = 0xec40000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bc4a8 */
    uint64_t v8_c4ac = (0xff10000 & ~ 0x20840000) | (0x20840000 & ~ 0xff10000) ^ (0xff10000 & ~ 0x7fa00000) | (0x7fa00000 & ~ 0xff10000) - v9_c4a8;  /* 0x1015bc4ac */
    uint64_t v8_c4c4 = *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015bc4c4 */
    /* indirect call through v8_c4c4 */  /* 0x1015bc4c8 */
    _getpid();  /* 0x1015bc4cc */
    *(uint64_t *)(frame + 0x109c) = (0x399d0000 > (v9_c4a8 + v8_c4ac) ? 1 : 0);  /* 0x1015bc4d0 */
    uint64_t v8_c4d4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xed0);  /* 0x1015bc4d4 */
    goto *(*(uint64_t *)(v8_c4d4 + (0x399d0000 > (v9_c4a8 + v8_c4ac) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bc4e0 */
    uint64_t v8_c4e4 = *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015bc4e4 */
    /* indirect call through v8_c4e4 */  /* 0x1015bc4e8 */
    _getpid();  /* 0x1015bc4ec */
    goto L_1015bc458;  /* 0x1015bc4f0 */
L_1015bc4f4:;
    uint64_t v8_c4f8 = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bc4f8 */
    *(uint64_t *)(frame + 0x108c) = v8_c4f8;  /* 0x1015bc4fc */
    uint64_t v9_c500 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xec0);  /* 0x1015bc500 */
    goto *(*(uint64_t *)(v9_c500 + v8_c4f8));  /* unresolved indirect jump */  /* 0x1015bc50c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bc514 */
    uint64_t v8_c51c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1015bc51c */
    *(uint64_t *)((0x399d0000 > (v9_c4a8 + v8_c4ac) ? 1 : 0)) = *(uint32_t *)(v8_c51c);  /* 0x1015bc528 */
    uint64_t t_c534 = (uint64_t)_nanosleep((0x399d0000 > (v9_c4a8 + v8_c4ac) ? 1 : 0), (0x399d0000 > (v9_c4a8 + v8_c4ac) ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bc534 */
    *(uint64_t *)(frame + 0x105c) = (t_c534 == (*(uint32_t *)(v8_c51c)) ? 1 : 0);  /* 0x1015bc540 */
    uint64_t v9_c544 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xe90);  /* 0x1015bc544 */
    goto *(*(uint64_t *)(v9_c544 + (t_c534 == (*(uint32_t *)(v8_c51c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bc550 */
    uint64_t t_c554 = (uint64_t)___error(t_c534, (0x399d0000 > (v9_c4a8 + v8_c4ac) ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bc554 */
    *(uint64_t *)(frame + 0x104c) = ((*(uint32_t *)(t_c554)) == (*(uint32_t *)(v8_c51c)) ? 1 : 0);  /* 0x1015bc564 */
    uint64_t v9_c568 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xe80);  /* 0x1015bc568 */
    goto *(*(uint64_t *)(v9_c568 + ((*(uint32_t *)(t_c554)) == (*(uint32_t *)(v8_c51c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bc574 */
    *(uint64_t *)(frame + 0x103c) = ((0x5d202ceb17d76a22 & ~ 0x1ea00000) | ~ 0x5d202ceb1ff76a22 * 0x1b3b0000 == 0x7dbe0000 ? 1 : 0);  /* 0x1015bc5bc */
    *(uint64_t *)(frame + 0x102c) = 0x1;  /* 0x1015bc624 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c51c))) + 0xe60)) + 0x1));  /* unresolved indirect jump */  /* 0x1015bc634 */
    /* 0x1015bc678: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x100c) = ((0xbfff13fb >> (*(uint32_t *)(v8_c51c))) + 0x32370000 > 0x5ee40000 ? 1 : 0);  /* 0x1015bc69c */
    uint64_t v9_c6a0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xe40);  /* 0x1015bc6a0 */
    goto *(*(uint64_t *)(v9_c6a0 + ((0xbfff13fb >> (*(uint32_t *)(v8_c51c))) + 0x32370000 > 0x5ee40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bc6ac */
    *(uint64_t *)(frame + 0x12fc) = *(uint32_t *)(v8_c51c);  /* 0x1015bc6d8 */
    uint64_t v8_c6dc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1130);  /* 0x1015bc6dc */
    goto *(*(uint64_t *)(v8_c6dc + 0x8));  /* unresolved indirect jump */  /* 0x1015bc6e8 */
    uint64_t t_c6f4 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_c51c), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bc6f4 */
    uint64_t t_c704 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_c51c), *(uint32_t *)(v8_c51c), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bc704 */
    uint64_t t_c70c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c704);  /* 0x1015bc70c */
    uint64_t t_c724 = (uint64_t)_dispatch_after(t_c6f4, t_c70c, *(uint32_t *)(v8_c51c) + 0x101934000);  /* 0x1015bc724 */
    _objc_release(t_c70c);  /* 0x1015bc72c */
    uint64_t v9_c760 = (0xffaa0000 & ~ 0x1841a49fd) | (0x1841a49fd & ~ 0xffaa0000) ^ (0xffaa0000 & ~ 0x488c0000) | (0x488c0000 & ~ 0xffaa0000) & ~ 0x7180000;  /* 0x1015bc760 */
    uint64_t v10_c764 = (0xffaa0000 & ~ 0x1841a49fd) | (0x1841a49fd & ~ 0xffaa0000) ^ (0xffaa0000 & ~ 0x488c0000) | (0x488c0000 & ~ 0xffaa0000) | ~ 0x7180000;  /* 0x1015bc764 */
    uint64_t v10_c770 = (0xffaa0000 & ~ 0x1841a49fd) | (0x1841a49fd & ~ 0xffaa0000) ^ (0xffaa0000 & ~ 0x488c0000) | (0x488c0000 & ~ 0xffaa0000) & 0x7180000;  /* 0x1015bc770 */
    uint64_t v8_c774 = (0xffaa0000 & ~ 0x1841a49fd) | (0x1841a49fd & ~ 0xffaa0000) ^ (0xffaa0000 & ~ 0x488c0000) | (0x488c0000 & ~ 0xffaa0000) | 0x7180000;  /* 0x1015bc774 */
    uint64_t t_c7a0 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_c51c), 0x165a00000, *(uint32_t *)(v8_c51c) + 0x101934000);  /* 0x1015bc7a0 */
    uint64_t t_c7b0 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_c51c), *(uint32_t *)(v8_c51c), *(uint32_t *)(v8_c51c) + 0x101934000);  /* 0x1015bc7b0 */
    uint64_t t_c7b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c7b0);  /* 0x1015bc7b8 */
    uint64_t t_c7d0 = (uint64_t)_dispatch_after(t_c7a0, t_c7b8, *(uint32_t *)(v8_c51c) + 0x101934000);  /* 0x1015bc7d0 */
    _objc_release(t_c7b8);  /* 0x1015bc7d8 */
    *(uint64_t *)(frame + 0x12ec) = ((v8_c774 madd v10_c770) & 0xe66c0000 < 0xe85b0000 ? 1 : 0);  /* 0x1015bc7dc */
    uint64_t v8_c7e0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1120);  /* 0x1015bc7e0 */
    goto *(*(uint64_t *)(v8_c7e0 + ((v8_c774 madd v10_c770) & 0xe66c0000 < 0xe85b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bc7ec */
    uint64_t t_c7fc = sub_100af9a94(*(uint32_t *)(v8_c51c) + 0x102013000, *(uint32_t *)(v8_c51c), *(uint32_t *)(v8_c51c) + 0x101934000, v13_bf40 + v8_bf3c, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint64_t *)(v2_be60 + ((v4_9df0 - 0x10) == (*(uint8_t *)(v3_be24 + 0x102016000)) ? 1 : 0)));  /* 0x1015bc7fc */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x1015bc800 */
    goto L_1015bc814;  /* 0x1015bc804 */
L_1015bc808:;
    _objc_begin_catch(t_c7fc, *(uint32_t *)(v8_c51c), *(uint32_t *)(v8_c51c) + 0x101934000);  /* 0x1015bc808 */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(v8_c51c);  /* 0x1015bc810 */
L_1015bc814:;
    *(uint64_t *)(frame + 0x12dc) = 0x0;  /* 0x1015bc8a0 */
    uint64_t v9_c8a4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1110);  /* 0x1015bc8a4 */
    goto *(*(uint64_t *)(v9_c8a4 + 0x0));  /* unresolved indirect jump */  /* 0x1015bc8b8 */
    /* 0x1015bc8c4: svc #0x80 */
    /* 0x1015bc8cc: svc #0x80 */
    if ((*(uint32_t *)(v8_c51c)) <= (*(uint32_t *)(v8_c51c))) goto L_1015bc8e8;  /* 0x1015bc8d4 */
L_1015bc8d8:;
    /* 0x1015bc8e4: svc #0x80 */
L_1015bc8e8:;
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_c51c) + 0x1015e3000;  /* 0x1015bc8f8 */
    /* 0x1015bc918: umull x8, w8, w9 */
    /* 0x1015bc92c: umull x9, w8, w9 */
    uint64_t v8_c938 = (0x1da30000 >> (*(uint32_t *)(v8_c51c))) + (0xa170cab >> (*(uint32_t *)(v8_c51c))) - 0x7e5c0000 - (0x1da30000 >> (*(uint32_t *)(v8_c51c)));  /* 0x1015bc938 */
    /* 0x1015bc954: svc #0x80 */
    /* 0x1015bc95c: svc #0x80 */
    if ((*(uint32_t *)(v8_c51c)) <= (*(uint32_t *)(v8_c51c))) goto L_1015bc978;  /* 0x1015bc964 */
L_1015bc968:;
    /* 0x1015bc974: svc #0x80 */
L_1015bc978:;
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_c51c) + 0x1015e3000;  /* 0x1015bc988 */
    *(uint64_t *)(frame + 0x12cc) = (0x22720000 != v8_c938 ? 1 : 0);  /* 0x1015bc98c */
    uint64_t v8_c990 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1100);  /* 0x1015bc990 */
    goto *(*(uint64_t *)(v8_c990 + (0x22720000 != v8_c938 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bc99c */
    uint64_t v11_ca10 = (0x2cfb0000 & ~ 0x23f695eefd974a7) | (0x23f695eefd974a7 & ~ 0x2cfb0000) ^ 0x776a0000 | ~ (0x23f695eefd974a7 | ~ 0x5b910000);  /* 0x1015bca10 */
    *(uint64_t *)(frame + 0xc0c) = ((v11_ca10 + 0xe1960000) | 0x2f1f0000 madd (v11_ca10 + 0xe1960000) & 0x2f1f0000 > 0xafdd0000 ? 1 : 0);  /* 0x1015bca50 */
    uint64_t v14_ca94 = (0x77668a40 & ~ 0x71608a40) | 0x1890000 & ~ (0x77668a40 & ~ 0x71608a40) & ~ 0x1890000 | 0xcb4d0000 & ~ (0x77668a40 & ~ 0x71608a40) | 0x1890000 & ~ (0x77668a40 & ~ 0x71608a40) & ~ 0x1890000 & 0xcb4d0000;  /* 0x1015bca94 */
    *(uint64_t *)(frame + 0xbfc) = (v14_ca94 == 0x2e200000 ? 1 : 0);  /* 0x1015bcaa0 */
    uint64_t v15_caa4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xa30);  /* 0x1015bcaa4 */
    goto *(*(uint64_t *)(v15_caa4 + (v14_ca94 == 0x2e200000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bcab0 */
    _objc_end_catch(*(uint32_t *)(v8_c51c), *(uint32_t *)(v8_c51c), *(uint32_t *)(v8_c51c));  /* 0x1015bcab4 */
    goto L_1015bed64;  /* 0x1015bcab8 */
L_1015bcabc:;
    uint64_t t_cabc = sub_1001850e0(0, *(uint32_t *)(v8_c51c), *(uint32_t *)(v8_c51c), v13_bf40 + v8_bf3c, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint64_t *)(v2_be60 + ((v4_9df0 - 0x10) == (*(uint8_t *)(v3_be24 + 0x102016000)) ? 1 : 0)));  /* 0x1015bcabc */
    uint64_t t_cac0 = sub_1001850e0(t_cabc, *(uint32_t *)(v8_c51c), *(uint32_t *)(v8_c51c), v13_bf40 + v8_bf3c, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20, *(uint64_t *)(v2_be60 + ((v4_9df0 - 0x10) == (*(uint8_t *)(v3_be24 + 0x102016000)) ? 1 : 0)));  /* 0x1015bcac0 */
    *(uint64_t *)(frame + 0xf4c) = (t_cac0 == (*(uint32_t *)(v8_c51c)) ? 1 : 0);  /* 0x1015bcacc */
    uint64_t v9_cad0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xd80);  /* 0x1015bcad0 */
    goto *(*(uint64_t *)(v9_cad0 + (t_cac0 == (*(uint32_t *)(v8_c51c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bcadc */
    uint64_t v8_cb2c = (0x5fe52ec5 / 0xda74a477) | 0xbb1b0000 madd (0x5fe52ec5 / 0xda74a477) & 0xbb1b0000 + 0x8bd30000 - 0xe010000 - (*(uint32_t *)(v8_c51c));  /* 0x1015bcb2c */
    *(uint64_t *)(frame + 0xf3c) = ((v8_cb2c - (*(uint32_t *)(v8_c51c))) > 0x69fc0000 ? 1 : 0);  /* 0x1015bcb44 */
    uint64_t v9_cb48 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xd70);  /* 0x1015bcb48 */
    goto *(*(uint64_t *)(v9_cb48 + ((v8_cb2c - (*(uint32_t *)(v8_c51c))) > 0x69fc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bcb54 */
    /* 0x1015bcb64: ccmp x9, #0, #4, ne */
    *(uint64_t *)(frame + 0xf2c) = *(uint32_t *)(v8_c51c);  /* 0x1015bcb70 */
    uint64_t v9_cb74 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xd60);  /* 0x1015bcb74 */
    goto *(*(uint64_t *)(v9_cb74 + 0x8));  /* unresolved indirect jump */  /* 0x1015bcb80 */
    *(uint64_t *)(frame + 0xf1c) = ((*(uint64_t *)(a0 + 0x30)) == (*(uint32_t *)(v8_c51c)) ? 1 : 0);  /* 0x1015bcb84 */
    uint64_t v9_cb88 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xd50);  /* 0x1015bcb88 */
    goto *(*(uint64_t *)(v9_cb88 + ((*(uint64_t *)(a0 + 0x30)) == (*(uint32_t *)(v8_c51c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bcb94 */
    *(uint64_t *)(frame + 0xf0c) = ((0x130e49c800000000 & ~ 0xb7f20000 - 0x261c9390b7f20000) < 0x34cd0000 ? 1 : 0);  /* 0x1015bcbf4 */
    uint64_t v10_cbf8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xd40);  /* 0x1015bcbf8 */
    goto *(*(uint64_t *)(v10_cbf8 + ((0x130e49c800000000 & ~ 0xb7f20000 - 0x261c9390b7f20000) < 0x34cd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bcc04 */
    *(uint64_t *)(frame + 0x2a6c) = 0;  /* 0x1015bcc20 */
    goto *(*(uint64_t *)(*(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 + 0x28a0)));  /* unresolved indirect jump */  /* 0x1015bcc30 */
    uint64_t v11_cc74 = (0xcf6357256880592a & ~ 0x5e210000) << (*(uint32_t *)(v8_c51c)) - 0xcf63572536a1592a | 0x58c60000 & ~ (0xcf6357256880592a & ~ 0x5e210000) << (*(uint32_t *)(v8_c51c)) - 0xcf63572536a1592a ^ 0x58c60000;  /* 0x1015bcc74 */
    *(uint64_t *)(frame + 0x2a5c) = ((v11_cc74 - 0xc2cd0000) < 0x562c0000 ? 1 : 0);  /* 0x1015bcc94 */
    uint64_t v11_cc9c = *(uint64_t *)((*(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 + 0x2890)) + ((v11_cc74 - 0xc2cd0000) < 0x562c0000 ? 1 : 0));  /* 0x1015bcc9c */
    goto *(v11_cc9c);  /* unresolved indirect jump */  /* 0x1015bcca4 */
    /* 0x1015bccb4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015bccbc: fmov x8, d0 */
    *(uint64_t *)(frame + 0x2a4c) = ((0xc2cd0000 | (0xc2cd0000 >> (*(uint32_t *)(0xbc1a0000 + 0x10)))) == (*(uint32_t *)(0xbc1a0000 + 0x10)) ? 1 : 0);  /* 0x1015bccd8 */
    uint64_t v8_cce0 = *(uint64_t *)((*(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 + 0x2880)) + ((0xc2cd0000 | (0xc2cd0000 >> (*(uint32_t *)(0xbc1a0000 + 0x10)))) == (*(uint32_t *)(0xbc1a0000 + 0x10)) ? 1 : 0));  /* 0x1015bcce0 */
    goto *(v8_cce0);  /* unresolved indirect jump */  /* 0x1015bcce8 */
    *(uint64_t *)(frame + 0x2a3c) = ((0xffbf440e & ~ 0x4c50000 - 0x1fb39881c) > 0x25520000 ? 1 : 0);  /* 0x1015bcd40 */
    uint64_t v8_cd48 = *(uint64_t *)((*(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 + 0x2870)) + ((0xffbf440e & ~ 0x4c50000 - 0x1fb39881c) > 0x25520000 ? 1 : 0));  /* 0x1015bcd48 */
    goto *(v8_cd48);  /* unresolved indirect jump */  /* 0x1015bcd58 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015bcd68 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015bcd78 */
    /* 0x1015bcd7c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x46420000) = *(uint32_t *)(0xbc1a0000 + 0x10);  /* 0x1015bcd80 */
    *(uint64_t *)(0x46420000 + 0x8) = *(uint32_t *)(0xbc1a0000 + 0x10);  /* 0x1015bcd80 */
    /* 0x1015bcdb0: umull x8, w8, w9 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015bcde4 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015bcdf4 */
    /* 0x1015bcdf8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x46420000) = *(uint32_t *)(0xbc1a0000 + 0x10);  /* 0x1015bcdfc */
    *(uint64_t *)(0x46420000 + 0x8) = *(uint32_t *)(0xbc1a0000 + 0x10);  /* 0x1015bcdfc */
    *(uint64_t *)(frame + 0x2a2c) = ((0x96438f76 >> (*(uint32_t *)(0xbc1a0000 + 0x10))) >> (*(uint32_t *)(0xbc1a0000 + 0x10)) != 0xf89a0000 ? 1 : 0);  /* 0x1015bce00 */
    uint64_t v9_ce08 = *(uint64_t *)((*(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 + 0x2860)) + ((0x96438f76 >> (*(uint32_t *)(0xbc1a0000 + 0x10))) >> (*(uint32_t *)(0xbc1a0000 + 0x10)) != 0xf89a0000 ? 1 : 0));  /* 0x1015bce08 */
    goto *(v9_ce08);  /* unresolved indirect jump */  /* 0x1015bce10 */
    *(uint64_t *)(frame + 0x2a1c) = ((*(uint64_t *)(0x101930000 + 0xce8)) == (*(uint32_t *)(0xbc1a0000 + 0x10)) ? 1 : 0);  /* 0x1015bce24 */
    uint64_t v8_ce2c = *(uint64_t *)((*(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 + 0x2850)) + ((*(uint64_t *)(0x101930000 + 0xce8)) == (*(uint32_t *)(0xbc1a0000 + 0x10)) ? 1 : 0));  /* 0x1015bce2c */
    goto *(v8_ce2c);  /* unresolved indirect jump */  /* 0x1015bce34 */
    /* 0x1015bce70: umull x8, w8, w9 */
    uint64_t v8_ce94 = ((0xdcf7e9fd & ~ 0x326c21fb) >> (*(uint32_t *)(0xbc1a0000 + 0x10)) | 0xc40d0000 & (*(uint32_t *)(0xbc1a0000 + 0x10)) > 0x6dcf0000 ? 1 : 0);  /* 0x1015bce94 */
    *(uint64_t *)(frame + 0x2a0c) = v8_ce94;  /* 0x1015bce98 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(0x101930000 + 0xce8);  /* 0x1015bcea4 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 + 0x2840)) + v8_ce94));  /* unresolved indirect jump */  /* 0x1015bceac */
    *(uint64_t *)(frame + 0x176c) = ((0x6d7e0000 | ~ 0xffffffffb3e6257b + 0xffffffffb3e6257b) + (*(uint32_t *)(0xbc1a0000 + 0x10)) < 0x1bf30000 ? 1 : 0);  /* 0x1015bcf10 */
    uint64_t v9_cf14 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x15a0);  /* 0x1015bcf14 */
    uint64_t v8_cf18 = *(uint64_t *)(v9_cf14 + ((0x6d7e0000 | ~ 0xffffffffb3e6257b + 0xffffffffb3e6257b) + (*(uint32_t *)(0xbc1a0000 + 0x10)) < 0x1bf30000 ? 1 : 0));  /* 0x1015bcf18 */
    goto *(v8_cf18);  /* unresolved indirect jump */  /* 0x1015bcf28 */
    *(uint64_t *)(frame + 0x175c) = 0x0;  /* 0x1015bcf68 */
    uint64_t v12_cf6c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1590);  /* 0x1015bcf6c */
    goto *(*(uint64_t *)(v12_cf6c + 0x0));  /* unresolved indirect jump */  /* 0x1015bcf78 */
    *(uint64_t *)(frame + 0x175c) = 0x0;  /* 0x1015bcfb8 */
    uint64_t v12_cfbc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1590);  /* 0x1015bcfbc */
    goto *(*(uint64_t *)(v12_cfbc + 0x0));  /* unresolved indirect jump */  /* 0x1015bcfc8 */
    *(uint64_t *)(frame + 0x174c) = ((*(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20)) == (*(uint32_t *)(0xbc1a0000 + 0x10)) ? 1 : 0);  /* 0x1015bd020 */
    uint64_t v2_d024 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1580);  /* 0x1015bd024 */
    uint64_t v3_d028 = *(uint64_t *)(v2_d024 + ((*(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20)) == (*(uint32_t *)(0xbc1a0000 + 0x10)) ? 1 : 0));  /* 0x1015bd028 */
    goto *(v3_d028);  /* unresolved indirect jump */  /* 0x1015bd034 */
    *(uint64_t *)(frame + 0x1dfc) = 0x1;  /* 0x1015bd0a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1db70000 + 0x1c30)) + 0x1));  /* unresolved indirect jump */  /* 0x1015bd0b8 */
    /* 0x1015bd0f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1dec) = ((0x1e2e12ac5 >> (*(uint32_t *)(0xbc1a0000 + 0x10))) < 0xd1220000 ? 1 : 0);  /* 0x1015bd118 */
    uint64_t v9_d120 = *(uint64_t *)((*(uint64_t *)(0x1db70000 + 0x1c20)) + ((0x1e2e12ac5 >> (*(uint32_t *)(0xbc1a0000 + 0x10))) < 0xd1220000 ? 1 : 0));  /* 0x1015bd120 */
    goto *(v9_d120);  /* unresolved indirect jump */  /* 0x1015bd128 */
    /* indirect call through *(uint64_t *)(v4_9df0) */  /* 0x1015bd12c */
    *(uint64_t *)(frame + 0x1ddc) = 0x0;  /* 0x1015bd178 */
    *(uint64_t *)(frame + 0x1dcc) = ((0x22460000 & ~ 0x5fd43efe - 0x22460000 + 0x7d923efe) | 0x36de0000 + 0xbb4e0000 > 0x25a50000 ? 1 : 0);  /* 0x1015bd1c8 */
    uint64_t v8_d1d0 = *(uint64_t *)((*(uint64_t *)(0x1db70000 + 0x1c00)) + ((0x22460000 & ~ 0x5fd43efe - 0x22460000 + 0x7d923efe) | 0x36de0000 + 0xbb4e0000 > 0x25a50000 ? 1 : 0));  /* 0x1015bd1d0 */
    goto *(v8_d1d0);  /* unresolved indirect jump */  /* 0x1015bd1d8 */
    _getpid();  /* 0x1015bd1dc */
    uint64_t v8_d234 = (0xf6090000 | ~ 0xa52612c3 + 0x11e1412c3) - 0x305d0000 - 0x78ee0000 + (*(uint32_t *)(0xbc1a0000 + 0x10)) ^ 0x2f2b0000 + (0xf6090000 | ~ 0xa52612c3 + 0x11e1412c3) - 0x305d0000 - 0x78ee0000 + (*(uint32_t *)(0xbc1a0000 + 0x10)) & 0x2f2b0000;  /* 0x1015bd234 */
    *(uint64_t *)(frame + 0x1dbc) = (v8_d234 > 0x66680000 ? 1 : 0);  /* 0x1015bd248 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1db70000 + 0x1bf0)) + (v8_d234 > 0x66680000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bd258 */
    uint64_t v8_d2c8 = (0xeacd0000 & ~ (0x3a620000 | ~ 0x86197a2829c0000 + 0x86197a2829c0000) + (*(uint32_t *)(0xbc1a0000 + 0x10))) | (0x3a620000 | ~ 0x86197a2829c0000 + 0x86197a2829c0000) + (*(uint32_t *)(0xbc1a0000 + 0x10)) & ~ 0xeacd0000;  /* 0x1015bd2c8 */
    *(uint64_t *)(frame + 0x1dac) = ((v8_d2c8 ^ (0xeacd0000 & ~ 0x3ca40000) | (0x3ca40000 & ~ 0xeacd0000)) > 0xdb9a0000 ? 1 : 0);  /* 0x1015bd2e4 */
    uint64_t v8_d2ec = *(uint64_t *)((*(uint64_t *)(0x1db70000 + 0x1be0)) + ((v8_d2c8 ^ (0xeacd0000 & ~ 0x3ca40000) | (0x3ca40000 & ~ 0xeacd0000)) > 0xdb9a0000 ? 1 : 0));  /* 0x1015bd2ec */
    goto *(v8_d2ec);  /* unresolved indirect jump */  /* 0x1015bd2f4 */
    *(uint64_t *)(frame + 0x1d9c) = (0 > (*(uint32_t *)(0xbc1a0000 + 0x10)) ? 1 : 0);  /* 0x1015bd300 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1db70000 + 0x1bd0)) + (0 > (*(uint32_t *)(0xbc1a0000 + 0x10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bd310 */
    /* 0x1015bd33c: umull x8, w8, w9 */
    uint64_t v8_d354 = (0x16d24df7b >> (*(uint32_t *)(0xbc1a0000 + 0x10))) | 0x68470000 & ~ (0x16d24df7b >> (*(uint32_t *)(0xbc1a0000 + 0x10))) ^ 0x68470000;  /* 0x1015bd354 */
    *(uint64_t *)(frame + 0x1d8c) = (v8_d354 != 0xfe190000 ? 1 : 0);  /* 0x1015bd368 */
    uint64_t v8_d3ac = (0xf5db0000 | ~ 0xb01be7b5 + 0xb01be7b5) + (*(uint32_t *)(0xbc1a0000 + 0x10)) + (0x46420000 & ~ (0xf5db0000 | ~ 0xb01be7b5 + 0xb01be7b5) + (*(uint32_t *)(0xbc1a0000 + 0x10)) ^ 0x46420000 - 0x46420000);  /* 0x1015bd3ac */
    *(uint64_t *)(frame + 0x1d7c) = (v8_d3ac != 0x19a00000 ? 1 : 0);  /* 0x1015bd3c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1db70000 + 0x1bb0)) + (v8_d3ac != 0x19a00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bd3d0 */
    _kill(0, *(uint32_t *)(0xbc1a0000 + 0x10), *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x1015bd3d8 */
    *(uint64_t *)(frame + 0x1d6c) = 0x1;  /* 0x1015bd42c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1db70000 + 0x1ba0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015bd43c */
    *(uint64_t *)(v4_9df0 - 0x10) = *(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000);  /* 0x1015bd450 */
    uint64_t v8_d490 = (0xebee0000 & ~ 0xcf2359db) | (0xcf2359db & ~ 0xebee0000) ^ (0xebee0000 & ~ 0xa0a5a02) | (0xa0a5a02 & ~ 0xebee0000) | ~ (0xcf2359db | ~ 0xa0a5a02);  /* 0x1015bd490 */
    uint64_t v8_d4c0 = (v8_d490 | 0x74b60000) & ~ (v8_d490 ^ 0x74b60000) & ~ (0xa01d0000 ^ (v8_d490 | 0x74b60000) & ~ (v8_d490 ^ 0x74b60000)) + 0x686e0000;  /* 0x1015bd4c0 */
    *(uint64_t *)(v4_9df0 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1015bd4e4 */
    *(uint64_t *)(frame + 0x1d5c) = (v8_d4c0 > 0x67680000 ? 1 : 0);  /* 0x1015bd4e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1db70000 + 0x1b90)) + (v8_d4c0 > 0x67680000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bd4f8 */
    *(uint64_t *)(frame + 0x1d3c) = 0x1;  /* 0x1015bd554 */
    uint64_t v8_d57c = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) - 0x5deeff3c;  /* 0x1015bd57c */
    *(uint64_t *)(frame + 0x1d2c) = ((v8_d57c | 0x82090000) < 0xc5ab0000 ? 1 : 0);  /* 0x1015bd59c */
    uint64_t v9_d5a0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1b60);  /* 0x1015bd5a0 */
    goto *(*(uint64_t *)(v9_d5a0 + ((v8_d57c | 0x82090000) < 0xc5ab0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bd5ac */
    uint64_t t_d5bc = (uint64_t)_nanosleep(v4_9df0 - 0x10, v4_9df0 - 0x10, *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x1015bd5bc */
    *(uint64_t *)(frame + 0x1d1c) = (t_d5bc == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bd5c8 */
    uint64_t v9_d5cc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1b50);  /* 0x1015bd5cc */
    uint64_t v8_d5d0 = *(uint64_t *)(v9_d5cc + (t_d5bc == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015bd5d0 */
    goto *(v8_d5d0);  /* unresolved indirect jump */  /* 0x1015bd5d8 */
    /* 0x1015bd604: umull x8, w8, w9 */
    uint64_t v8_d608 = (0xf5b3acdc / 0x4a88ab8) + 0xded80000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bd608 */
    *(uint64_t *)(frame + 0x1d0c) = (v8_d608 == 0x80fc0000 ? 1 : 0);  /* 0x1015bd61c */
    *(uint64_t *)(frame + 0x1cfc) = 0x0;  /* 0x1015bd634 */
    uint64_t v9_d638 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1b30);  /* 0x1015bd638 */
    goto *(*(uint64_t *)(v9_d638 + 0x0));  /* unresolved indirect jump */  /* 0x1015bd644 */
    ___error(t_d5bc, v4_9df0 - 0x10, *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x1015bd64c */
    uint64_t v9_d690 = (0x406240c & ~ (0x6d07ef9d & ~ 0x84de244e)) + 0xa4320000 - (0xa4320000 & (0x406240c & ~ (0x6d07ef9d & ~ 0x84de244e))) & 0x12bd0000;  /* 0x1015bd690 */
    uint64_t v8_d694 = (0x406240c & ~ (0x6d07ef9d & ~ 0x84de244e)) + 0xa4320000 - (0xa4320000 & (0x406240c & ~ (0x6d07ef9d & ~ 0x84de244e))) | 0x12bd0000;  /* 0x1015bd694 */
    *(uint64_t *)(frame + 0x1cec) = ((v9_d690 + v8_d694) | 0xd0f40000 < 0x7cab0000 ? 1 : 0);  /* 0x1015bd6b8 */
    uint64_t v9_d6bc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1b20);  /* 0x1015bd6bc */
    goto *(*(uint64_t *)(v9_d6bc + ((v9_d690 + v8_d694) | 0xd0f40000 < 0x7cab0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bd6c8 */
L_1015bd6cc:;
    /* 0x1015bd700: umull x8, w8, w9 */
    uint64_t v8_d704 = (0xbc1a0000 & ~ 0x690f0fed) | (0x690f0fed & ~ 0xbc1a0000) ^ (0xbc1a0000 & ~ 0x3d042b2d) | (0x3d042b2d & ~ 0xbc1a0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bd704 */
    uint64_t v8_d714 = (v8_d704 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) & ~ 0x10530000 - (0x10530000 & ~ (v8_d704 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))));  /* 0x1015bd714 */
    *(uint64_t *)(frame + 0x1cdc) = (v8_d714 != 0x834a0000 ? 1 : 0);  /* 0x1015bd72c */
    uint64_t v10_d730 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1b10);  /* 0x1015bd730 */
    goto *(*(uint64_t *)(v10_d730 + (v8_d714 != 0x834a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bd73c */
    goto L_1015bd6cc;  /* 0x1015bd740 */
L_1015bd744:;
    uint64_t v8_d748 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bd748 */
    *(uint64_t *)(frame + 0x1ccc) = v8_d748;  /* 0x1015bd74c */
    uint64_t v9_d750 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1b00);  /* 0x1015bd750 */
    goto *(*(uint64_t *)(v9_d750 + v8_d748));  /* unresolved indirect jump */  /* 0x1015bd75c */
    *(uint64_t *)(frame + 0x1cbc) = ((0x40160051 & ~ 0x26c50000) - (0x26c50000 & ~ 0x40160051) + 0x5b1f0000 ^ 0x690e0000 < 0x60f90000 ? 1 : 0);  /* 0x1015bd7b0 */
    *(uint64_t *)(frame + 0x1cac) = ((0x964cc286 / 0x80ccf0f) & 0xc2100000 ^ 0x60a80000 < 0xfc720000 ? 1 : 0);  /* 0x1015bd7f0 */
    uint64_t v9_d7f4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1ae0);  /* 0x1015bd7f4 */
    goto *(*(uint64_t *)(v9_d7f4 + ((0x964cc286 / 0x80ccf0f) & 0xc2100000 ^ 0x60a80000 < 0xfc720000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bd800 */
L_1015bd808:;
    *(uint64_t *)(frame + 0x1c5c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1015bd810 */
    *(uint64_t *)(frame + 0x1c4c) = 0;  /* 0x1015bd814 */
    uint64_t v8_d818 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1a80);  /* 0x1015bd818 */
    goto *(*(uint64_t *)(v8_d818));  /* unresolved indirect jump */  /* 0x1015bd824 */
    *(uint64_t *)(frame + 0x1c3c) = *(uint32_t *)(v8_c51c);  /* 0x1015bd82c */
    uint64_t v8_d830 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1a70);  /* 0x1015bd830 */
    goto *(*(uint64_t *)(v8_d830 + *(uint32_t *)(v8_c51c)));  /* unresolved indirect jump */  /* 0x1015bd83c */
    uint64_t v12_d844 = ((0xbc1a0000 & ~ 0x3d042b2d) > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bd844 */
    *(uint64_t *)(frame + 0x2aac) = v12_d844;  /* 0x1015bd848 */
    uint64_t v13_d850 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x28e0);  /* 0x1015bd850 */
    goto *(*(uint64_t *)(v13_d850 + v12_d844));  /* unresolved indirect jump */  /* 0x1015bd85c */
L_1015bd860:;
    /* 0x1015bd8ac: umull x8, w8, w9 */
    uint64_t v8_d8b0 = (0xfffffffffb7fb291 & ~ 0xa0110000) + 0x9e2d0000 - 0x67d30000 - 0x9e2d0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bd8b0 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) */  /* 0x1015bd8c8 */
    _getpid();  /* 0x1015bd8cc */
    *(uint64_t *)(frame + 0x187c) = (v8_d8b0 < 0x74460000 ? 1 : 0);  /* 0x1015bd8d0 */
    uint64_t v8_d8d8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x16b0);  /* 0x1015bd8d8 */
    goto *(*(uint64_t *)(v8_d8d8 + (v8_d8b0 < 0x74460000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bd8e4 */
    *(uint64_t *)(frame + 0x186c) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bd8f0 */
    uint64_t v9_d8f8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x16a0);  /* 0x1015bd8f8 */
    uint64_t v8_d8fc = *(uint64_t *)(v9_d8f8 + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015bd8fc */
    goto *(v8_d8fc);  /* unresolved indirect jump */  /* 0x1015bd904 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x1015bd90c */
    *(uint64_t *)(frame + 0x184c) = 0x1;  /* 0x1015bd984 */
    uint64_t v9_d98c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1680);  /* 0x1015bd98c */
    goto *(*(uint64_t *)(v9_d98c + 0x1));  /* unresolved indirect jump */  /* 0x1015bd998 */
L_1015bd99c:;
    uint64_t v8_d9e8 = (0x6efef76c & ~ 0x3b040000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bd9e8 */
    *(uint64_t *)(0x22460000) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015bda0c */
    *(uint64_t *)(frame + 0x183c) = ((v8_d9e8 - 0x55faf76c) < 0xf2360000 ? 1 : 0);  /* 0x1015bda10 */
    uint64_t v9_da14 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1670);  /* 0x1015bda14 */
    goto *(*(uint64_t *)(v9_da14 + ((v8_d9e8 - 0x55faf76c) < 0xf2360000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bda20 */
    uint64_t v8_da28 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1015bda28 */
    *(uint64_t *)(0x22460000) = *(uint32_t *)(v8_da28);  /* 0x1015bda30 */
    goto L_1015bd99c;  /* 0x1015bda34 */
L_1015bda38:;
    uint64_t v8_da58 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xf69a0089;  /* 0x1015bda58 */
    *(uint64_t *)(frame + 0x181c) = ((v8_da58 * 0x8d800000) < 0xbaa50000 ? 1 : 0);  /* 0x1015bda78 */
    uint64_t v9_da7c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1650);  /* 0x1015bda7c */
    goto *(*(uint64_t *)(v9_da7c + ((v8_da58 * 0x8d800000) < 0xbaa50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bda88 */
    _nanosleep(0x22460000, 0x22460000, *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x1015bda94 */
    _nanosleep(0x22460000, 0x22460000, *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x1015bdaf0 */
    *(uint64_t *)(frame + 0x180c) = ((0x40420000 | (0xf06b0000 & ~ 0x46420000)) + 0x7ff70000 < 0xf74e0000 ? 1 : 0);  /* 0x1015bdaf4 */
    uint64_t v8_daf8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1640);  /* 0x1015bdaf8 */
    goto *(*(uint64_t *)(v8_daf8 + ((0x40420000 | (0xf06b0000 & ~ 0x46420000)) + 0x7ff70000 < 0xf74e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bdb04 */
    *(uint64_t *)(frame + 0x17fc) = (0 == (*(uint32_t *)(v8_da28)) ? 1 : 0);  /* 0x1015bdb10 */
    uint64_t v9_db14 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1630);  /* 0x1015bdb14 */
    goto *(*(uint64_t *)(v9_db14 + (0 == (*(uint32_t *)(v8_da28)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bdb20 */
    uint64_t v8_db6c = ((0x60650000 & ~ 0xd86f62a3 - 0x60650000 + 0xb80a62a3) & 0x7b110000 - 0xbc1a0000 - 0xc3930000 + 0xbc1a0000 > 0x43150000 ? 1 : 0);  /* 0x1015bdb6c */
    *(uint64_t *)(frame + 0x17ec) = v8_db6c;  /* 0x1015bdb70 */
    uint64_t v9_db74 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1620);  /* 0x1015bdb74 */
    goto *(*(uint64_t *)(v9_db74 + v8_db6c));  /* unresolved indirect jump */  /* 0x1015bdb80 */
L_1015bdb84:;
    /* 0x1015bdba4: umull x8, w8, w9 */
    uint64_t t_dbc0 = (uint64_t)___error(0, 0x22460000, *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x1015bdbc0 */
    *(uint64_t *)(frame + 0x17dc) = ((0x9a19878f / 0x275fb647) >> (*(uint32_t *)(v8_da28)) >> (*(uint32_t *)(v8_da28)) + 0x97010000 >= 0 ? 1 : 0);  /* 0x1015bdbc8 */
    uint64_t v9_dbcc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1610);  /* 0x1015bdbcc */
    uint64_t v9_dbd0 = *(uint64_t *)(v9_dbcc + ((0x9a19878f / 0x275fb647) >> (*(uint32_t *)(v8_da28)) >> (*(uint32_t *)(v8_da28)) + 0x97010000 >= 0 ? 1 : 0));  /* 0x1015bdbd0 */
    goto *(v9_dbd0);  /* unresolved indirect jump */  /* 0x1015bdbd8 */
    *(uint64_t *)(frame + 0x17cc) = ((*(uint32_t *)(t_dbc0)) == (*(uint32_t *)(v8_da28)) ? 1 : 0);  /* 0x1015bdbe4 */
    uint64_t v9_dbe8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x1600);  /* 0x1015bdbe8 */
    goto *(*(uint64_t *)(v9_dbe8 + ((*(uint32_t *)(t_dbc0)) == (*(uint32_t *)(v8_da28)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bdbf4 */
    ___error(t_dbc0, 0x22460000, *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x1015bdbf8 */
    goto L_1015bdb84;  /* 0x1015bdbfc */
L_1015bdc00:;
    *(uint64_t *)(frame + 0x188c) = ((0x26ee3326 | ~ 0xf5ec46ee) ^ 0x120a0000 + 0xb7f60000 != 0x29b40000 ? 1 : 0);  /* 0x1015bdc40 */
    uint64_t v9_dc44 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) + 0x16c0);  /* 0x1015bdc44 */
    goto *(*(uint64_t *)(v9_dc44 + ((0x26ee3326 | ~ 0xf5ec46ee) ^ 0x120a0000 + 0xb7f60000 != 0x29b40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bdc54 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000))) */  /* 0x1015bdc5c */
    _getpid();  /* 0x1015bdc60 */
    goto L_1015bd860;  /* 0x1015bdc64 */
L_1015bdc68:;
    uint64_t v10_dcd0 = (0x29dbfa7ef93e30c | ~ 0x84ed0000) & ~ 0xfa1f0000 - (0x29dbfa7ef93e30c | ~ 0x84ed0000) & 0xfa1f0000 & ~ 0x72300000 * (0x72300000 & ~ (0x29dbfa7ef93e30c | ~ 0x84ed0000) & ~ 0xfa1f0000 - (0x29dbfa7ef93e30c | ~ 0x84ed0000) & 0xfa1f0000);  /* 0x1015bdcd0 */
    uint64_t v8_dcdc = (0x29dbfa7ef93e30c | ~ 0x84ed0000) & ~ 0xfa1f0000 - (0x29dbfa7ef93e30c | ~ 0x84ed0000) & 0xfa1f0000 | 0x72300000 madd (0x29dbfa7ef93e30c | ~ 0x84ed0000) & ~ 0xfa1f0000 - (0x29dbfa7ef93e30c | ~ 0x84ed0000) & 0xfa1f0000 & 0x72300000;  /* 0x1015bdcdc */
    *(uint64_t *)(frame + 0x1f1c) = (v8_dcdc > 0x4e1a0000 ? 1 : 0);  /* 0x1015bdcf0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bdd00 */
    uint64_t v17_dd0c = ((*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0))) == (*(uint32_t *)(v8_da28)) ? 1 : 0);  /* 0x1015bdd0c */
    *(uint64_t *)(frame + 0x20ac) = v17_dd0c;  /* 0x1015bdd60 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1ee0)) + v17_dd0c));  /* unresolved indirect jump */  /* 0x1015bdd74 */
    *(uint64_t *)(frame + 0x209c) = 0x1;  /* 0x1015bddcc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1ed0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015bdddc */
    uint64_t v17_de20 = (0xf147f9a6 | ~ 0xff338c84) * 0xc5b80000 | 0xf7880000 madd (0xf147f9a6 | ~ 0xff338c84) * 0xc5b80000 & 0xf7880000 + 0x33560000;  /* 0x1015bde20 */
    *(uint64_t *)(frame + 0x208c) = (v17_de20 != 0x30f70000 ? 1 : 0);  /* 0x1015bde34 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1ec0)) + (v17_de20 != 0x30f70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bde44 */
    *(uint64_t *)(frame + 0x207c) = ((*(uint32_t *)(v8_da28)) == (*(uint32_t *)(v8_da28)) ? 1 : 0);  /* 0x1015bde50 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1eb0)) + ((*(uint32_t *)(v8_da28)) == (*(uint32_t *)(v8_da28)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bde60 */
    *(uint64_t *)(frame + 0x206c) = ((0xaf5112314870000 | ~ 0x1ff40000) < 0x71250000 ? 1 : 0);  /* 0x1015bdeb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1ea0)) + ((0xaf5112314870000 | ~ 0x1ff40000) < 0x71250000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bdec0 */
L_1015bdec4:;
    *(uint64_t *)(frame + 0x205c) = 0x0;  /* 0x1015bdf1c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1e90)) + 0x0));  /* unresolved indirect jump */  /* 0x1015bdf2c */
    uint64_t v17_df44 = ((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) == (*(uint8_t *)((*(uint32_t *)(v8_da28) + 0x102013000) + *(uint32_t *)(v8_da28))) ? 1 : 0);  /* 0x1015bdf44 */
    *(uint64_t *)(frame + 0x204c) = v17_df44;  /* 0x1015bdf48 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1e80)) + v17_df44));  /* unresolved indirect jump */  /* 0x1015bdf5c */
    goto L_1015bdec4;  /* 0x1015bdf60 */
L_1015bdf64:;
    *(uint64_t *)(frame + 0x149c) = *(uint32_t *)(v8_c51c);  /* 0x1015bdf68 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x23980000 + 0x12d0)) + *(uint32_t *)(v8_c51c)));  /* unresolved indirect jump */  /* 0x1015bdf78 */
    _objc_end_catch(0x75390000, 0x33560000, 0x1ff40000);  /* 0x1015bdf7c */
    goto L_1015bed64;  /* 0x1015bdf80 */
L_1015bdf84:;
    uint64_t t_df84 = sub_1001850e0(0, 0x33560000, 0x1ff40000, *(uint32_t *)(v8_da28), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015bdf84 */
    uint64_t v8_df8c = *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1015bdf8c */
    /* indirect call through v8_df8c */  /* 0x1015bdf90 */
    uint64_t t_df94 = (uint64_t)_getpid();  /* 0x1015bdf94 */
    *(uint64_t *)(frame + 0x1bfc) = (t_df94 > (*(uint32_t *)(v8_da28)) ? 1 : 0);  /* 0x1015bdfa0 */
    uint64_t v9_dfa4 = *(uint64_t *)(((0x9a19878f / 0x275fb647) >> (*(uint32_t *)(v8_da28)) >> (*(uint32_t *)(v8_da28)) + 0x97010000 >= 0 ? 1 : 0) + 0x1a30);  /* 0x1015bdfa4 */
    goto *(*(uint64_t *)(v9_dfa4 + (t_df94 > (*(uint32_t *)(v8_da28)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bdfb0 */
    _kill(t_df94, *(uint32_t *)(v8_da28), 0x1ff40000);  /* 0x1015bdfb8 */
    /* 0x1015bdff0: umull x8, w8, w9 */
    uint64_t v8_e01c = ((0x3add56f03fb34f80 >> (*(uint32_t *)(v8_da28))) >> (*(uint32_t *)(v8_da28)) - 0xd6340000 + 0xd4300000 > 0x6b1e0000 ? 1 : 0);  /* 0x1015be01c */
    *(uint64_t *)(frame + 0x1bdc) = v8_e01c;  /* 0x1015be020 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_da28))) + 0x1a10)) + v8_e01c));  /* unresolved indirect jump */  /* 0x1015be034 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(v8_da28) + 0x1018eb000);  /* 0x1015be044 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_da28) + 0x1018eb000) + 0x1018eb000);  /* 0x1015be0b4 */
    *(uint64_t *)(frame + 0x1bcc) = 0x0;  /* 0x1015be0b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_da28))) + 0x1a00)) + 0x0));  /* unresolved indirect jump */  /* 0x1015be0c8 */
    *(uint64_t *)(frame + 0x1bac) = ((0xd6800000 & ~ (0x50550000 & ~ 0x80a80000) & ~ (0x80a80000 & ~ 0x50550000)) != 0x745f0000 ? 1 : 0);  /* 0x1015be120 */
    uint64_t v8_e128 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_da28))) + 0x19e0)) + ((0xd6800000 & ~ (0x50550000 & ~ 0x80a80000) & ~ (0x80a80000 & ~ 0x50550000)) != 0x745f0000 ? 1 : 0));  /* 0x1015be128 */
    goto *(v8_e128);  /* unresolved indirect jump */  /* 0x1015be130 */
    _nanosleep(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), 0x1ff40000);  /* 0x1015be13c */
    uint64_t v8_e160 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xbc1a0000 + 0x10) + 0x1018eb000) + 0x1018eb000)) - 0x204000) + 0xa52a0000;  /* 0x1015be160 */
    _nanosleep(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), 0x1ff40000);  /* 0x1015be18c */
    *(uint64_t *)(frame + 0x1b9c) = ((v8_e160 | ~ 0) & ~ (v8_e160 & ~ 0) < 0xe5690000 ? 1 : 0);  /* 0x1015be190 */
    uint64_t v8_e198 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_da28))) + 0x19d0)) + ((v8_e160 | ~ 0) & ~ (v8_e160 & ~ 0) < 0xe5690000 ? 1 : 0));  /* 0x1015be198 */
    goto *(v8_e198);  /* unresolved indirect jump */  /* 0x1015be1a0 */
    *(uint64_t *)(frame + 0x1b8c) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_da28) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015be1ac */
    uint64_t v8_e1b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_da28))) + 0x19c0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_da28) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015be1b4 */
    goto *(v8_e1b4);  /* unresolved indirect jump */  /* 0x1015be1bc */
    *(uint64_t *)(frame + 0x1b7c) = 0x1;  /* 0x1015be218 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_da28))) + 0x19b0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015be228 */
    ___error(0, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), 0x1ff40000);  /* 0x1015be22c */
    uint64_t t_e264 = (uint64_t)___error(0, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), 0x1ff40000);  /* 0x1015be264 */
    *(uint64_t *)(frame + 0x1b6c) = ((0x743b2428 / 0x5603f31d + 0x7d8f0000) < 0x23e20000 ? 1 : 0);  /* 0x1015be26c */
    uint64_t v9_e274 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_da28))) + 0x19a0)) + ((0x743b2428 / 0x5603f31d + 0x7d8f0000) < 0x23e20000 ? 1 : 0));  /* 0x1015be274 */
    goto *(v9_e274);  /* unresolved indirect jump */  /* 0x1015be27c */
    *(uint64_t *)(frame + 0x1b5c) = ((*(uint32_t *)(t_e264)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_da28) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015be288 */
    uint64_t v8_e290 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_da28))) + 0x1990)) + ((*(uint32_t *)(t_e264)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_da28) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1015be290 */
    goto *(v8_e290);  /* unresolved indirect jump */  /* 0x1015be298 */
    *(uint64_t *)(frame + 0x1b4c) = ((0x3080000 & ~ (0x64623996 / 0x96ee18e7) | ~ 0x197e0000) != 0x24bb0000 ? 1 : 0);  /* 0x1015be2dc */
    uint64_t v8_e330 = (0x46420000 & ~ 0xb8970000) | (0xb8970000 & ~ 0x46420000) ^ (0x46420000 & ~ 0xc3930000) | (0xc3930000 & ~ 0x46420000) | ~ (0xb8970000 | ~ 0xc3930000);  /* 0x1015be330 */
    *(uint64_t *)(frame + 0x1b3c) = (v8_e330 > 0x5e370000 ? 1 : 0);  /* 0x1015be344 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_da28))) + 0x1970)) + (v8_e330 > 0x5e370000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015be354 */
    /* 0x1015be36c: bit v0.16b, v1.16b, v2.16b */
    /* 0x1015be378: movi v4.16b, #0x37 */
    /* 0x1015be380: bit v1.16b, v2.16b, v4.16b */
    /* 0x1015be388: bsl v2.16b, v5.16b, v3.16b */
    /* 0x1015be394: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015be39c: fmov x8, d0 */
    uint64_t v8_e3b4 = ((a0 | a0) | (a0 | a0) >> (*(uint32_t *)(a0 + 0xc4)) | (a0 | a0) | (a0 | a0) >> (*(uint32_t *)(a0 + 0xc4)) == (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0);  /* 0x1015be3b4 */
    *(uint64_t *)(frame + 0xe1c) = v8_e3b4;  /* 0x1015be3b8 */
    uint64_t v9_e3bc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xc50);  /* 0x1015be3bc */
    goto *(*(uint64_t *)(v9_e3bc + v8_e3b4));  /* unresolved indirect jump */  /* 0x1015be3c8 */
    uint64_t v1_e3cc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0x10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + ((0x743b2428 / 0x5603f31d + 0x7d8f0000) < 0x23e20000 ? 1 : 0));  /* 0x1015be3cc */
    uint64_t t_e3d8 = (uint64_t)_strcmp(*(uint32_t *)(a0 + 0xc4) + 0x102013000, v1_e3cc);  /* 0x1015be3d8 */
    *(uint64_t *)(frame + 0x237c) = (t_e3d8 == (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0);  /* 0x1015be3e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x21b0)) + (t_e3d8 == (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015be3f4 */
    *(uint64_t *)(frame + 0x23ac) = *(uint32_t *)(a0 + 0xc4);  /* 0x1015be400 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x21e0)) + 0x8));  /* unresolved indirect jump */  /* 0x1015be410 */
    uint64_t v8_e45c = ((0x311ba756 / 0x9a5ca953) + 0xde260000 | 0x23980000 madd (0x311ba756 / 0x9a5ca953) + 0xde260000 & 0x23980000 == 0xa2f30000 ? 1 : 0);  /* 0x1015be45c */
    *(uint64_t *)(frame + 0x239c) = v8_e45c;  /* 0x1015be460 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x21d0)) + v8_e45c));  /* unresolved indirect jump */  /* 0x1015be470 */
    uint64_t v22_e47c = ((0x743b2428 / 0x5603f31d + 0x7d8f0000) < 0x23e20000 ? 1 : 0) ^ (*(uint32_t *)(a0 + 0xc4)) + ((0x743b2428 / 0x5603f31d + 0x7d8f0000) < 0x23e20000 ? 1 : 0) & (*(uint32_t *)(a0 + 0xc4));  /* 0x1015be47c */
    *(uint64_t *)(frame + 0x238c) = (v22_e47c == (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0);  /* 0x1015be488 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x21c0)) + (v22_e47c == (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015be498 */
    *(uint64_t *)(frame + 0x236c) = (((0x743b2428 / 0x5603f31d + 0x7d8f0000) < 0x23e20000 ? 1 : 0) < (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0);  /* 0x1015be4a4 */
    uint64_t v8_e4ac = *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x21a0)) + (((0x743b2428 / 0x5603f31d + 0x7d8f0000) < 0x23e20000 ? 1 : 0) < (*(uint32_t *)(a0 + 0xc4)) ? 1 : 0));  /* 0x1015be4ac */
    goto *(v8_e4ac);  /* unresolved indirect jump */  /* 0x1015be4b4 */
    /* 0x1015be4d0: svc #0x80 */
    /* 0x1015be4d8: svc #0x80 */
    if ((*(uint32_t *)(a0 + 0xc4)) <= (*(uint32_t *)(a0 + 0xc4))) goto L_1015be4f4;  /* 0x1015be4e0 */
L_1015be4e4:;
    /* 0x1015be4f0: svc #0x80 */
L_1015be4f4:;
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10) = *(uint32_t *)(a0 + 0xc4) + 0x1015e3000;  /* 0x1015be504 */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000);  /* 0x1015be514 */
L_1015be53c:;
    /* indirect call through *(uint64_t *)((sp - 0x2) - 0x10 - 0x10) */  /* 0x1015be544 */
    uint64_t t_e548 = (uint64_t)_getpid();  /* 0x1015be548 */
    *(uint64_t *)(frame + 0x21cc) = (t_e548 > (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) ? 1 : 0);  /* 0x1015be554 */
    uint64_t v8_e55c = *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x2000)) + (t_e548 > (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) ? 1 : 0));  /* 0x1015be55c */
    goto *(v8_e55c);  /* unresolved indirect jump */  /* 0x1015be568 */
    _kill(t_e548, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(a0 + 0xc4));  /* 0x1015be570 */
    *(uint64_t *)(0xefab0000) = *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000);  /* 0x1015be578 */
    uint64_t v8_e5c4 = (0xb6c3ad6a | ~ 0xc9efbc9d) + 0xb85d0000 & ~ (0x16690000 ^ (0xb6c3ad6a | ~ 0xc9efbc9d) + 0xb85d0000) & ~ 0x3abb0000 << (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000));  /* 0x1015be5c4 */
    uint64_t v8_e5c8 = v8_e5c4 - (0xb6c3ad6a | ~ 0xc9efbc9d) + 0xb85d0000 & ~ (0x16690000 ^ (0xb6c3ad6a | ~ 0xc9efbc9d) + 0xb85d0000) ^ 0x3abb0000;  /* 0x1015be5c8 */
    *(uint64_t *)(frame + 0x219c) = (v8_e5c8 < 0x65370000 ? 1 : 0);  /* 0x1015be5dc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1fd0)) + (v8_e5c8 < 0x65370000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015be5f4 */
L_1015be5f8:;
    uint64_t v8_e620 = (0xb85d3696 | ~ 0x81f972b2 + 0x81f972b2) + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) & 0xcb270000 + 0x1db070000;  /* 0x1015be620 */
    _nanosleep(0xefab0000, 0xefab0000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015be63c */
    *(uint64_t *)(frame + 0x218c) = (v8_e620 == 0xdf6d0000 ? 1 : 0);  /* 0x1015be640 */
    uint64_t v8_e648 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) + 0x1fc0)) + (v8_e620 == 0xdf6d0000 ? 1 : 0));  /* 0x1015be648 */
    goto *(v8_e648);  /* unresolved indirect jump */  /* 0x1015be650 */
    *(uint64_t *)(frame + 0x217c) = (0 == (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) ? 1 : 0);  /* 0x1015be65c */
    uint64_t v8_e664 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) + 0x1fb0)) + (0 == (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) ? 1 : 0));  /* 0x1015be664 */
    goto *(v8_e664);  /* unresolved indirect jump */  /* 0x1015be670 */
    *(uint64_t *)(frame + 0x216c) = ((0xe0f24010 | ~ 0xf8060000) & ~ 0x18040000 + 0x99800000 - 0x9be40000 - 0x99800000 > 0x89780000 ? 1 : 0);  /* 0x1015be6e4 */
    uint64_t v8_e6ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) + 0x1fa0)) + ((0xe0f24010 | ~ 0xf8060000) & ~ 0x18040000 + 0x99800000 - 0x9be40000 - 0x99800000 > 0x89780000 ? 1 : 0));  /* 0x1015be6ec */
    goto *(v8_e6ec);  /* unresolved indirect jump */  /* 0x1015be700 */
    _nanosleep(0x1b180000, 0x1b180000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015be70c */
    goto L_1015be5f8;  /* 0x1015be710 */
L_1015be714:;
    uint64_t t_e734 = (uint64_t)___error(0, 0x1b180000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015be734 */
    *(uint64_t *)(frame + 0x215c) = ((0xd2bd508d / 0xd26ac7d2) + 0x1b180000 * 0xe3440000 & 0xb9370000 < 0x494a0000 ? 1 : 0);  /* 0x1015be73c */
    uint64_t v9_e744 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) + 0x1f90)) + ((0xd2bd508d / 0xd26ac7d2) + 0x1b180000 * 0xe3440000 & 0xb9370000 < 0x494a0000 ? 1 : 0));  /* 0x1015be744 */
    goto *(v9_e744);  /* unresolved indirect jump */  /* 0x1015be74c */
    *(uint64_t *)(frame + 0x214c) = ((*(uint32_t *)(t_e734)) == (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) ? 1 : 0);  /* 0x1015be758 */
    uint64_t v8_e760 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) + 0x1f80)) + ((*(uint32_t *)(t_e734)) == (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) ? 1 : 0));  /* 0x1015be760 */
    goto *(v8_e760);  /* unresolved indirect jump */  /* 0x1015be76c */
    ___error(t_e734, 0x1b180000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015be770 */
    goto L_1015be714;  /* 0x1015be774 */
L_1015be778:;
    goto L_1015be53c;  /* 0x1015be778 */
L_1015be77c:;
    uint64_t v10_e7ec = 0x5acb0000 & ~ (0x3b4efc0086fa00 & ~ 0xab3b0000) << (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) - 0x3b4efcabbdfa00;  /* 0x1015be7ec */
    uint64_t v8_e7f0 = (0x3b4efc0086fa00 & ~ 0xab3b0000) << (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) - 0x3b4efcabbdfa00 & ~ 0x5acb0000;  /* 0x1015be7f0 */
    *(uint64_t *)(frame + 0x235c) = ((v10_e7ec | v8_e7f0) ^ 0x58880000 > 0xa5e20000 ? 1 : 0);  /* 0x1015be814 */
    uint64_t v8_e820 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) + 0x2190)) + ((v10_e7ec | v8_e7f0) ^ 0x58880000 > 0xa5e20000 ? 1 : 0));  /* 0x1015be820 */
    goto *(v8_e820);  /* unresolved indirect jump */  /* 0x1015be828 */
    uint64_t t_e834 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), 0x165a00000, *(uint32_t *)(a0 + 0xc4));  /* 0x1015be834 */
    uint64_t t_e844 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(a0 + 0xc4));  /* 0x1015be844 */
    uint64_t t_e84c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e844);  /* 0x1015be84c */
    uint64_t t_e864 = (uint64_t)_dispatch_after(t_e834, t_e84c, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000);  /* 0x1015be864 */
    _objc_release(t_e84c);  /* 0x1015be86c */
    uint64_t v8_e8b4 = (0xe0916d41 & ~ 0x31201a1b - 0x1b242e49b) | 0x845c0000 ^ 0x28a30000 & ~ 0xdd3f0000 * (0xdd3f0000 & (0xe0916d41 & ~ 0x31201a1b - 0x1b242e49b) | 0x845c0000 ^ 0xd75c0000);  /* 0x1015be8b4 */
    uint64_t v8_e8c0 = (0xe0916d41 & ~ 0x31201a1b - 0x1b242e49b) | 0x845c0000 ^ 0x28a30000 | 0xdd3f0000 madd (0xe0916d41 & ~ 0x31201a1b - 0x1b242e49b) | 0x845c0000 ^ 0x28a30000 & 0xdd3f0000;  /* 0x1015be8c0 */
    uint64_t t_e8dc = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000);  /* 0x1015be8dc */
    uint64_t t_e8ec = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000);  /* 0x1015be8ec */
    uint64_t t_e8f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e8ec);  /* 0x1015be8f4 */
    uint64_t t_e90c = (uint64_t)_dispatch_after(t_e8dc, t_e8f4, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000);  /* 0x1015be90c */
    _objc_release(t_e8f4);  /* 0x1015be914 */
    *(uint64_t *)(frame + 0x234c) = (v8_e8c0 < 0xdc8d0000 ? 1 : 0);  /* 0x1015be918 */
    uint64_t v8_e920 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) + 0x2180)) + (v8_e8c0 < 0xdc8d0000 ? 1 : 0));  /* 0x1015be920 */
    goto *(v8_e920);  /* unresolved indirect jump */  /* 0x1015be928 */
    uint64_t t_e938 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000, *(uint32_t *)(v8_da28), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015be938 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x1015be93c */
    goto L_1015be950;  /* 0x1015be940 */
L_1015be944:;
    _objc_begin_catch(t_e938, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000);  /* 0x1015be944 */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000);  /* 0x1015be94c */
L_1015be950:;
    /* 0x1015be978: svc #0x80 */
    /* 0x1015be980: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) goto L_1015be99c;  /* 0x1015be988 */
L_1015be98c:;
    /* 0x1015be998: svc #0x80 */
L_1015be99c:;
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1015e3000;  /* 0x1015be9ac */
    goto L_1015bb6e8;  /* 0x1015be9c8 */
L_1015be9cc:;
    *(uint64_t *)(frame + 0x1f4c) = ((0x92ac0000 & ~ (0xadc743a8 | ~ 0x4ec20000) & (0x2800000 | ~ 0xadc743a8)) > 0x6b100000 ? 1 : 0);  /* 0x1015bea2c */
    uint64_t v9_ea34 = *(uint64_t *)((*(uint64_t *)(0x5a890000 + 0x1d80)) + ((0x92ac0000 & ~ (0xadc743a8 | ~ 0x4ec20000) & (0x2800000 | ~ 0xadc743a8)) > 0x6b100000 ? 1 : 0));  /* 0x1015bea34 */
    goto *(v9_ea34);  /* unresolved indirect jump */  /* 0x1015bea3c */
    *(uint64_t *)(frame + 0x1e4c) = ((0xac5d0000 | ~ 0x8adf0561f7ff6c90 + 0x8adf0561f7ff6c90) != 0xfe0e0000 ? 1 : 0);  /* 0x1015beab0 */
    uint64_t v8_eabc = *(uint64_t *)((*(uint64_t *)(0x5a890000 + 0x1c80)) + ((0xac5d0000 | ~ 0x8adf0561f7ff6c90 + 0x8adf0561f7ff6c90) != 0xfe0e0000 ? 1 : 0));  /* 0x1015beabc */
    goto *(v8_eabc);  /* unresolved indirect jump */  /* 0x1015beac4 */
    uint64_t t_ead0 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000));  /* 0x1015bead0 */
    uint64_t t_eae0 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000));  /* 0x1015beae0 */
    uint64_t t_eae8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_eae0);  /* 0x1015beae8 */
    uint64_t t_eb00 = (uint64_t)_dispatch_after(t_ead0, t_eae8, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000);  /* 0x1015beb00 */
    _objc_release(t_eae8);  /* 0x1015beb08 */
    uint64_t v25_eb54 = ((0x45fe7af6 & ~ 0x24360000 - 0xa7c6f5ec) & 0x5fd40000 + (0x45fe7af6 & ~ 0x24360000 - 0xa7c6f5ec) | 0x5fd40000 == 0x72970000 ? 1 : 0);  /* 0x1015beb54 */
    uint64_t t_eb60 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000);  /* 0x1015beb60 */
    uint64_t t_eb70 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000);  /* 0x1015beb70 */
    uint64_t t_eb78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_eb70);  /* 0x1015beb78 */
    uint64_t t_eb90 = (uint64_t)_dispatch_after(t_eb60, t_eb78, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000);  /* 0x1015beb90 */
    _objc_release(t_eb78);  /* 0x1015beb98 */
    *(uint64_t *)(frame + 0x1e3c) = v25_eb54;  /* 0x1015beb9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) + 0x1c70)) + v25_eb54));  /* unresolved indirect jump */  /* 0x1015bebac */
    uint64_t t_ebbc = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x102013000, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000, *(uint32_t *)(v8_da28), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015bebbc */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x1015bebc0 */
    goto L_1015bebd4;  /* 0x1015bebc4 */
L_1015bebc8:;
    _objc_begin_catch(t_ebbc, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000);  /* 0x1015bebc8 */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000);  /* 0x1015bebd0 */
L_1015bebd4:;
    *(uint64_t *)(frame + 0x1e2c) = 0x0;  /* 0x1015bec48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) + 0x1c60)) + 0x0));  /* unresolved indirect jump */  /* 0x1015bec60 */
    *(uint64_t *)(frame + 0x260c) = *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000);  /* 0x1015bec6c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2c190000 + 0x2440)) + *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* unresolved indirect jump */  /* 0x1015bec7c */
    /* 0x1015becc4: umull x10, w10, w11 */
    uint64_t v10_ecc8 = (0x14d4d43d457d7e6d >> (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000));  /* 0x1015becc8 */
    *(uint64_t *)(frame + 0x25fc) = ((v10_ecc8 ^ 0x3f5e0000) | 0xf3720000 > 0xc8800000 ? 1 : 0);  /* 0x1015becf8 */
    uint64_t v14_ed40 = (0x214a0000 & ~ 0x1e679e8fe3ac297b - 0x214a0000 + 0x1e679e8fc2e6297b) | 0xffa0000 ^ 0xeca20000 + (0x214a0000 & ~ 0x1e679e8fe3ac297b - 0x214a0000 + 0x1e679e8fc2e6297b) | 0xffa0000 & 0xeca20000;  /* 0x1015bed40 */
    *(uint64_t *)(frame + 0x25ec) = (v14_ed40 > 0x960f0000 ? 1 : 0);  /* 0x1015bed4c */
    uint64_t v14_ed54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) + 0x2420)) + (v14_ed40 > 0x960f0000 ? 1 : 0));  /* 0x1015bed54 */
    goto *(v14_ed54);  /* unresolved indirect jump */  /* 0x1015bed5c */
    _objc_end_catch(0, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x101934000);  /* 0x1015bed60 */
L_1015bed64:;
    *(uint64_t *)(frame + 0x24cc) = 0x0;  /* 0x1015bedcc */
    uint64_t v15_ee14 = (0xa5550000 & ~ (0xa99e47db | ~ 0x95120a54 + 0x95120a54) + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) | (0xa99e47db | ~ 0x95120a54 + 0x95120a54) + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) & ~ 0xa5550000;  /* 0x1015bee14 */
    uint64_t v15_ee24 = (v15_ee14 ^ (0xa5550000 & ~ 0x8cd40000) | (0x8cd40000 & ~ 0xa5550000)) | ~ (0xa99e47db | ~ 0x95120a54 + 0x95120a54) + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) | ~ 0x8cd40000;  /* 0x1015bee24 */
    *(uint64_t *)(frame + 0x24bc) = ((v15_ee24 + 0x2ed60000) & 0xa3f20000 > 0x5a80000 ? 1 : 0);  /* 0x1015bee38 */
    uint64_t v15_ee40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) + 0x22f0)) + ((v15_ee24 + 0x2ed60000) & 0xa3f20000 > 0x5a80000 ? 1 : 0));  /* 0x1015bee40 */
    goto *(v15_ee40);  /* unresolved indirect jump */  /* 0x1015bee48 */
    __Unwind_Resume(0, 0x8cd40000 & ~ 0xa5550000, sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* 0x1015bee50 */
    uint64_t t_ee54 = sub_1001850e0(0, 0x8cd40000 & ~ 0xa5550000, sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)), *(uint32_t *)(v8_da28), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015bee54 */
L_1015bee58:;
    *(uint64_t *)(frame + 0x15fc) = ((0x53860000 & ~ 0x3164abbc4c960000 - 0x53860000 + 0x3164abbc1f100000) * 0xf3530000 == 0xb64a0000 ? 1 : 0);  /* 0x1015beec0 */
    uint64_t v8_eec8 = *(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x1430)) + ((0x53860000 & ~ 0x3164abbc4c960000 - 0x53860000 + 0x3164abbc1f100000) * 0xf3530000 == 0xb64a0000 ? 1 : 0));  /* 0x1015beec8 */
    goto *(v8_eec8);  /* unresolved indirect jump */  /* 0x1015beed0 */
    /* 0x1015bef34: umull x8, w8, w9 */
    uint64_t v9_ef48 = ((0x90030000 | (0x126ea41fabd0ca40 & ~ 0xb0930000)) >> (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) > 0xfbc0000 ? 1 : 0);  /* 0x1015bef48 */
    *(uint64_t *)(frame + 0x15ec) = v9_ef48;  /* 0x1015bef54 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x1420)) + v9_ef48));  /* unresolved indirect jump */  /* 0x1015bef64 */
    /* indirect call through *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x1015bef68 */
    _getpid();  /* 0x1015bef6c */
    *(uint64_t *)(frame + 0x15dc) = ((0x6f4982ae / 0xee59b7cf) madd 0x460c0000 | 0x2f740000 < 0x2a530000 ? 1 : 0);  /* 0x1015befb4 */
    uint64_t v8_efbc = *(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x1410)) + ((0x6f4982ae / 0xee59b7cf) madd 0x460c0000 | 0x2f740000 < 0x2a530000 ? 1 : 0));  /* 0x1015befbc */
    goto *(v8_efbc);  /* unresolved indirect jump */  /* 0x1015befc4 */
    /* 0x1015beff0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15cc) = ((0xe13f3ee50ab0000 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) | 0xc2ea0000 > 0x157b0000 ? 1 : 0);  /* 0x1015bf014 */
    uint64_t v8_f01c = *(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x1400)) + ((0xe13f3ee50ab0000 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) | 0xc2ea0000 > 0x157b0000 ? 1 : 0));  /* 0x1015bf01c */
    goto *(v8_f01c);  /* unresolved indirect jump */  /* 0x1015bf024 */
    *(uint64_t *)(frame + 0x15bc) = (0 > (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bf030 */
    uint64_t v8_f038 = *(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x13f0)) + (0 > (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) ? 1 : 0));  /* 0x1015bf038 */
    goto *(v8_f038);  /* unresolved indirect jump */  /* 0x1015bf040 */
    /* 0x1015bf054: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0x15ac) = ((0x8c802fe0 | ~ 0x59250000) ^ 0x27000000 & 0x2f020000 < 0xcaf90000 ? 1 : 0);  /* 0x1015bf08c */
    /* 0x1015bf0e8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x159c) = ((0xb5e420d94b4c0000 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) < 0xd77d0000 ? 1 : 0);  /* 0x1015bf100 */
    uint64_t v8_f108 = *(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x13d0)) + ((0xb5e420d94b4c0000 >> (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000))) < 0xd77d0000 ? 1 : 0));  /* 0x1015bf108 */
    goto *(v8_f108);  /* unresolved indirect jump */  /* 0x1015bf110 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000), sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* 0x1015bf118 */
    *(uint64_t *)(frame + 0x158c) = 0x0;  /* 0x1015bf154 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x13c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015bf164 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000);  /* 0x1015bf178 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015bf1c8 */
    *(uint64_t *)(frame + 0x157c) = 0x0;  /* 0x1015bf1cc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x13b0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015bf1dc */
    uint64_t v8_f1f8 = (sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)) - 0x115fd6ea) - 0xb1171adf + (sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* 0x1015bf1f8 */
    *(uint64_t *)(frame + 0x155c) = ((v8_f1f8 & 0) | (v8_f1f8 & ~ 0) ^ 0x4080000 & 0x6d90000 < 0x9bb0000 ? 1 : 0);  /* 0x1015bf234 */
    /* 0x1015bf254: umull x8, w8, w9 */
    uint64_t v8_f258 = 0xcff97b17 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bf258 */
    *(uint64_t *)(frame + 0x154c) = ((v8_f258 + 0xec6e0000) > 0xb8e70000 ? 1 : 0);  /* 0x1015bf270 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x1380)) + ((v8_f258 + 0xec6e0000) > 0xb8e70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bf280 */
    _nanosleep(*(uint64_t *)(frame + 0x40), *(uint64_t *)(frame + 0x40), sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* 0x1015bf28c */
    *(uint64_t *)(frame + 0x153c) = 0x0;  /* 0x1015bf2e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x1370)) + 0x0));  /* unresolved indirect jump */  /* 0x1015bf2fc */
    *(uint64_t *)(frame + 0x152c) = ((0xd63f0f & ~ 0x5bdf3f0f) | 0x51f10000 - 0xfecb0000 > 0x88760000 ? 1 : 0);  /* 0x1015bf334 */
    uint64_t v10_f33c = *(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x1360)) + ((0xd63f0f & ~ 0x5bdf3f0f) | 0x51f10000 - 0xfecb0000 > 0x88760000 ? 1 : 0));  /* 0x1015bf33c */
    goto *(v10_f33c);  /* unresolved indirect jump */  /* 0x1015bf344 */
    *(uint64_t *)(frame + 0x152c) = ((0xd63f0f & ~ 0x5bdf3f0f) | 0x51f10000 - 0xfecb0000 > 0x88760000 ? 1 : 0);  /* 0x1015bf37c */
    uint64_t v10_f384 = *(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x1360)) + ((0xd63f0f & ~ 0x5bdf3f0f) | 0x51f10000 - 0xfecb0000 > 0x88760000 ? 1 : 0));  /* 0x1015bf384 */
    goto *(v10_f384);  /* unresolved indirect jump */  /* 0x1015bf38c */
    uint64_t v8_f394 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bf394 */
    *(uint64_t *)(frame + 0x151c) = v8_f394;  /* 0x1015bf398 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x1350)) + v8_f394));  /* unresolved indirect jump */  /* 0x1015bf3a8 */
    uint64_t t_f3ac = (uint64_t)___error(0, *(uint64_t *)(frame + 0x40), sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* 0x1015bf3ac */
    uint64_t v8_f3b8 = ((*(uint32_t *)(t_f3ac)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bf3b8 */
    *(uint64_t *)(frame + 0x150c) = v8_f3b8;  /* 0x1015bf3bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x1340)) + v8_f3b8));  /* unresolved indirect jump */  /* 0x1015bf3cc */
    goto L_1015bee58;  /* 0x1015bf3d0 */
L_1015bf3d4:;
L_1015bf3d8:;
    /* 0x1015bf444: umull x9, w9, w10 */
    uint64_t v9_f448 = 0xd4c6458d3f000000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bf448 */
    *(uint64_t *)(frame + 0x14bc) = (v9_f448 > 0x818d0000 ? 1 : 0);  /* 0x1015bf45c */
    uint64_t v14_f4b8 = ((0xef530000 & ~ 0x32443b4a68a44738) | ~ (0xef530000 | ~ 0x32443b4a68a44738) * 0x794e0000 | 0xdc840000 > 0xe3c50000 ? 1 : 0);  /* 0x1015bf4b8 */
    *(uint64_t *)(frame + 0x14ac) = v14_f4b8;  /* 0x1015bf4bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x8c020000 + 0x12e0)) + v14_f4b8));  /* unresolved indirect jump */  /* 0x1015bf4cc */
    /* 0x1015bf4e8: eon w10, w10, w11 */
    uint64_t v10_f500 = (0x102016000 & ~ (0x4b527ba1 | ~ 0xef530000) & ~ 0x23410000) & ~ (0x4b527ba1 | ~ 0xef530000) & ~ 0x23410000 & ~ 0x102016000;  /* 0x1015bf500 */
    *(uint64_t *)(frame + 0x240c) = ((v10_f500 & 0x2b380000) != 0x4a3e0000 ? 1 : 0);  /* 0x1015bf520 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe3c50000 + 0x2240)) + ((v10_f500 & 0x2b380000) != 0x4a3e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bf530 */
    uint64_t v8_f538 = (0x8c020000 < (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bf538 */
    *(uint64_t *)(frame + 0x23fc) = v8_f538;  /* 0x1015bf53c */
    uint64_t v27_f550 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x1015bf550 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe3c50000 + 0x2230)) + v8_f538));  /* unresolved indirect jump */  /* 0x1015bf558 */
    uint64_t v0_f560 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bf560 */
    uint64_t t_f564 = sub_100008000(v0_f560, *(uint64_t *)(frame + 0x40), sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)), *(uint32_t *)(v8_da28), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015bf564 */
    *(uint64_t *)(frame + 0x23dc) = 0x0;  /* 0x1015bf5b4 */
    uint64_t v9_f5b8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2210);  /* 0x1015bf5b8 */
    goto *(*(uint64_t *)(v9_f5b8 + 0x0));  /* unresolved indirect jump */  /* 0x1015bf5c8 */
    *(uint64_t *)(frame + 0x138) = *(uint64_t *)(v9_f5b8 + 0x0);  /* 0x1015bf5d0 */
    uint64_t v8_f5d8 = ((*(uint64_t *)(v9_f5b8 + 0x0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bf5d8 */
    *(uint64_t *)(frame + 0x210c) = v8_f5d8;  /* 0x1015bf5dc */
    uint64_t v9_f5e0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1f40);  /* 0x1015bf5e0 */
    goto *(*(uint64_t *)(v9_f5e0 + v8_f5d8));  /* unresolved indirect jump */  /* 0x1015bf5ec */
    uint64_t v8_f640 = (0x10700000 & ~ (0x7b7d7ffc & ~ 0x7a5c2424) & 0x4cc60000) | (0x7b7d7ffc & ~ 0x7a5c2424) & 0x4cc60000 & ~ 0x10700000 ^ 0xe3090000;  /* 0x1015bf640 */
    uint64_t v8_f664 = (0x900d0000 & ~ (v8_f640 | ~ (0x7b7d7ffc & ~ 0x7a5c2424) & 0x4cc60000 | ~ 0xf3790000)) | (v8_f640 | ~ (0x7b7d7ffc & ~ 0x7a5c2424) & 0x4cc60000 | ~ 0xf3790000) & ~ 0x900d0000;  /* 0x1015bf664 */
    *(uint64_t *)(frame + 0x20fc) = (v8_f664 > 0xfd860000 ? 1 : 0);  /* 0x1015bf678 */
    uint64_t v9_f67c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1f30);  /* 0x1015bf67c */
    goto *(*(uint64_t *)(v9_f67c + (v8_f664 > 0xfd860000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bf690 */
    /* 0x1015bf6b0: umull x14, w14, w17 */
    uint64_t v14_f6b4 = 0x10001660 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bf6b4 */
    uint64_t v17_f6c8 = (0xfeea6c4c & ~ 0x3349aeeb) * (0x3349aeeb & ~ 0xfeea6c4c) & ~ (v14_f6b4 * 0xbdf40000) ^ (0xfeea6c4c & ~ 0x3349aeeb) * (0x3349aeeb & ~ 0xfeea6c4c);  /* 0x1015bf6c8 */
    *(uint64_t *)(frame + 0x29cc) = ((v14_f6b4 * 0xbdf40000) + (0xfeea6c4c & ~ 0x3349aeeb) * (0x3349aeeb & ~ 0xfeea6c4c) - v17_f6c8 < 0x94ff0000 ? 1 : 0);  /* 0x1015bf6e4 */
    uint64_t v14_f6ec = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0))) + 0x2800)) + ((v14_f6b4 * 0xbdf40000) + (0xfeea6c4c & ~ 0x3349aeeb) * (0x3349aeeb & ~ 0xfeea6c4c) - v17_f6c8 < 0x94ff0000 ? 1 : 0));  /* 0x1015bf6ec */
    goto *(v14_f6ec);  /* unresolved indirect jump */  /* 0x1015bf6f8 */
    *(uint64_t *)(frame + 0x29bc) = ((0x3902e09 | t_f564) + 0x1dc00000 & (*(uint64_t *)(frame + 0x40)) < 0x18d70000 ? 1 : 0);  /* 0x1015bf734 */
    uint64_t v17_f738 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x27f0);  /* 0x1015bf738 */
    goto *(*(uint64_t *)(v17_f738 + ((0x3902e09 | t_f564) + 0x1dc00000 & (*(uint64_t *)(frame + 0x40)) < 0x18d70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bf744 */
    uint64_t v14_f74c = ((*(uint64_t *)(0x8c020000 + 0x12e0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bf74c */
    *(uint64_t *)(frame + 0x29ac) = v14_f74c;  /* 0x1015bf750 */
    uint64_t v17_f754 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x27e0);  /* 0x1015bf754 */
    goto *(*(uint64_t *)(v17_f754 + v14_f74c));  /* unresolved indirect jump */  /* 0x1015bf760 */
    uint64_t v17_f76c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bf76c */
    uint64_t v15_f778 = (*(uint64_t *)(0x8c020000 + 0x12e0)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bf778 */
    *(uint64_t *)(frame + 0x299c) = ((*(uint32_t *)(v8_da28)) == (*(uint8_t *)(v17_f76c + *(uint64_t *)(0x8c020000 + 0x12e0))) ? 1 : 0);  /* 0x1015bf784 */
    uint64_t v3_f788 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x27d0);  /* 0x1015bf788 */
    uint64_t v3_f78c = *(uint64_t *)(v3_f788 + ((*(uint32_t *)(v8_da28)) == (*(uint8_t *)(v17_f76c + *(uint64_t *)(0x8c020000 + 0x12e0))) ? 1 : 0));  /* 0x1015bf78c */
    goto *(v3_f78c);  /* unresolved indirect jump */  /* 0x1015bf798 */
    uint64_t v15_f7a0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bf7a0 */
    uint64_t v15_f7a4 = *(uint8_t *)(v15_f7a0 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bf7a4 */
    uint64_t v14_f7ac = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bf7ac */
    *(uint64_t *)(frame + 0x295c) = ((0xfeea6c4c & ~ 0x3349aeeb) * (0x3349aeeb & ~ 0xfeea6c4c) == v15_f7a4 ? 1 : 0);  /* 0x1015bf7b8 */
    uint64_t v16_f7bc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2790);  /* 0x1015bf7bc */
    goto *(*(uint64_t *)(v16_f7bc + ((0xfeea6c4c & ~ 0x3349aeeb) * (0x3349aeeb & ~ 0xfeea6c4c) == v15_f7a4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bf7cc */
    uint64_t v15_f804 = (0x14440000 & ~ (0x10700000 & ~ (0x7b7d7ffc & ~ 0x7a5c2424) & 0x4cc60000)) - (0x10700000 & ~ (0x7b7d7ffc & ~ 0x7a5c2424) & 0x4cc60000) & ~ 0x14440000;  /* 0x1015bf804 */
    *(uint64_t *)(frame + 0x298c) = (v15_f804 > 0x18210000 ? 1 : 0);  /* 0x1015bf818 */
    uint64_t v16_f81c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x27c0);  /* 0x1015bf81c */
    goto *(*(uint64_t *)(v16_f81c + (v15_f804 > 0x18210000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bf834 */
    uint64_t v17_f848 = (0xefe5c5a6 / 0xb32a6f9f) + (0x900d0000 & ~ (v8_f640 | ~ (0x7b7d7ffc & ~ 0x7a5c2424) & 0x4cc60000 | ~ 0xf3790000)) - v9_f67c;  /* 0x1015bf848 */
    uint64_t v17_f850 = (v17_f848 - (0x900d0000 & ~ (v8_f640 | ~ (0x7b7d7ffc & ~ 0x7a5c2424) & 0x4cc60000 | ~ 0xf3790000))) - (*(uint64_t *)(v9_f67c + (v8_f664 > 0xfd860000 ? 1 : 0)));  /* 0x1015bf850 */
    *(uint64_t *)(frame + 0x297c) = ((v17_f850 + (*(uint64_t *)(v9_f67c + (v8_f664 > 0xfd860000 ? 1 : 0)) + 0x23410000) + 0xa81b0000) > 0xe0da0000 ? 1 : 0);  /* 0x1015bf878 */
    uint64_t v0_f87c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x27b0);  /* 0x1015bf87c */
    uint64_t v0_f880 = *(uint64_t *)(v0_f87c + ((v17_f850 + (*(uint64_t *)(v9_f67c + (v8_f664 > 0xfd860000 ? 1 : 0)) + 0x23410000) + 0xa81b0000) > 0xe0da0000 ? 1 : 0));  /* 0x1015bf880 */
    goto *(v0_f880);  /* unresolved indirect jump */  /* 0x1015bf888 */
    uint64_t v17_f89c = (0xefe5c5a6 / 0xb32a6f9f) + (0x900d0000 & ~ (v8_f640 | ~ (0x7b7d7ffc & ~ 0x7a5c2424) & 0x4cc60000 | ~ 0xf3790000)) - v9_f67c;  /* 0x1015bf89c */
    uint64_t v17_f8a4 = (v17_f89c - (0x900d0000 & ~ (v8_f640 | ~ (0x7b7d7ffc & ~ 0x7a5c2424) & 0x4cc60000 | ~ 0xf3790000))) - (*(uint64_t *)(v9_f67c + (v8_f664 > 0xfd860000 ? 1 : 0)));  /* 0x1015bf8a4 */
    *(uint64_t *)(frame + 0x297c) = ((v17_f8a4 + (*(uint64_t *)(v9_f67c + (v8_f664 > 0xfd860000 ? 1 : 0)) + 0x23410000) + 0xa81b0000) > 0xe0da0000 ? 1 : 0);  /* 0x1015bf8cc */
    uint64_t v0_f8d0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x27b0);  /* 0x1015bf8d0 */
    uint64_t v0_f8d4 = *(uint64_t *)(v0_f8d0 + ((v17_f8a4 + (*(uint64_t *)(v9_f67c + (v8_f664 > 0xfd860000 ? 1 : 0)) + 0x23410000) + 0xa81b0000) > 0xe0da0000 ? 1 : 0));  /* 0x1015bf8d4 */
    goto *(v0_f8d4);  /* unresolved indirect jump */  /* 0x1015bf8dc */
    uint64_t v15_f8e4 = (v14_f7ac == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bf8e4 */
    *(uint64_t *)(frame + 0x296c) = v15_f8e4;  /* 0x1015bf8e8 */
    uint64_t v16_f8ec = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x27a0);  /* 0x1015bf8ec */
    goto *(*(uint64_t *)(v16_f8ec + v15_f8e4));  /* unresolved indirect jump */  /* 0x1015bf8f8 */
    *(uint64_t *)(frame + 0x24ac) = ((0xbabb0000 | ~ 0x7acd2020) >= 0xd4280000 ? 1 : 0);  /* 0x1015bf958 */
    uint64_t v9_f95c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x22e0);  /* 0x1015bf95c */
    goto *(*(uint64_t *)(v9_f95c + ((0xbabb0000 | ~ 0x7acd2020) >= 0xd4280000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bf96c */
    uint64_t v8_f970 = *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015bf970 */
    uint64_t v1_f978 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bf978 */
    /* indirect call through v8_f970 */  /* 0x1015bf980 */
    uint64_t v8_f9e0 = *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015bf9e0 */
    uint64_t v1_f9e8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bf9e8 */
    /* indirect call through v8_f9e0 */  /* 0x1015bf9f0 */
    *(uint64_t *)(frame + 0x249c) = ((0xc0070000 & ~ 0xda27fd7a70b40000) & ~ (0xda27fd7a70b40000 & ~ 0xc0070000) < 0x273f0000 ? 1 : 0);  /* 0x1015bf9f4 */
    uint64_t v8_f9f8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x22d0);  /* 0x1015bf9f8 */
    uint64_t v8_f9fc = *(uint64_t *)(v8_f9f8 + ((0xc0070000 & ~ 0xda27fd7a70b40000) & ~ (0xda27fd7a70b40000 & ~ 0xc0070000) < 0x273f0000 ? 1 : 0));  /* 0x1015bf9fc */
    goto *(v8_f9fc);  /* unresolved indirect jump */  /* 0x1015bfa04 */
    uint64_t v8_fa1c = ((*(uint64_t *)(0x101930000 + 0xce8)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bfa1c */
    *(uint64_t *)(frame + 0x248c) = v8_fa1c;  /* 0x1015bfa44 */
    uint64_t v9_fa48 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x22c0);  /* 0x1015bfa48 */
    goto *(*(uint64_t *)(v9_fa48 + v8_fa1c));  /* unresolved indirect jump */  /* 0x1015bfa54 */
    *(uint64_t *)(frame + 0x247c) = ((0x4de65aad97b0000 & ~ 0x4de65aad87b0000) | 0x872c0000 != 0xcda0000 ? 1 : 0);  /* 0x1015bfaa4 */
    uint64_t v9_faa8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x22b0);  /* 0x1015bfaa8 */
    goto *(*(uint64_t *)(v9_faa8 + ((0x4de65aad97b0000 & ~ 0x4de65aad87b0000) | 0x872c0000 != 0xcda0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bfab4 */
    *(uint64_t *)(frame + 0x246c) = ((0x62ff0000 | ~ 0x1f67e62cbbf04a5c + 0x1f67e62cbbf04a5c) == 0x64e90000 ? 1 : 0);  /* 0x1015bfb08 */
    uint64_t v9_fb0c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x22a0);  /* 0x1015bfb0c */
    goto *(*(uint64_t *)(v9_fb0c + ((0x62ff0000 | ~ 0x1f67e62cbbf04a5c + 0x1f67e62cbbf04a5c) == 0x64e90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bfb18 */
    uint64_t v23_fb1c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bfb1c */
    uint64_t v8_fb24 = (v23_fb1c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bfb24 */
    *(uint64_t *)(frame + 0x245c) = v8_fb24;  /* 0x1015bfb28 */
    uint64_t v9_fb2c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2290);  /* 0x1015bfb2c */
    uint64_t v27_fb38 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x1015bfb38 */
    goto *(*(uint64_t *)(v9_fb2c + v8_fb24));  /* unresolved indirect jump */  /* 0x1015bfb40 */
    /* 0x1015bfb80: umull x9, w8, w9 */
    uint64_t v9_fb84 = 0x19780000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bfb84 */
    uint64_t v8_fb9c = (0xd5db0000 > (v9_fb84 + (0xe1f0443a / 0x190de75e) + 0xcba10000 - (0xe1f0443a / 0x190de75e) & 0xcba10000 & 0xc40c0000 - v9_fb84) ? 1 : 0);  /* 0x1015bfb9c */
    *(uint64_t *)(frame + 0x244c) = v8_fb9c;  /* 0x1015bfba0 */
    uint64_t v9_fba4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2280);  /* 0x1015bfba4 */
    goto *(*(uint64_t *)(v9_fba4 + v8_fb9c));  /* unresolved indirect jump */  /* 0x1015bfbb0 */
    uint64_t v0_fbbc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bfbbc */
    _strcmp(v0_fbbc, *(uint64_t *)(v27_fb38 + v23_fb1c));  /* 0x1015bfbc0 */
    uint64_t v22_fc10 = ((0x8040000 & ~ (0xb83cbadf & ~ 0x4a460000)) | 0x3d340000 & ~ (0x8040000 & ~ (0xb83cbadf & ~ 0x4a460000)) ^ 0x3d340000 < 0x954c0000 ? 1 : 0);  /* 0x1015bfc10 */
    uint64_t v0_fc1c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015bfc1c */
    _strcmp(v0_fc1c, *(uint64_t *)(v27_fb38 + v23_fb1c));  /* 0x1015bfc20 */
    *(uint64_t *)(frame + 0x243c) = v22_fc10;  /* 0x1015bfc24 */
    uint64_t v8_fc28 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2270);  /* 0x1015bfc28 */
    goto *(*(uint64_t *)(v8_fc28 + v22_fc10));  /* unresolved indirect jump */  /* 0x1015bfc34 */
    uint64_t v8_fc3c = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bfc3c */
    *(uint64_t *)(frame + 0x242c) = v8_fc3c;  /* 0x1015bfc40 */
    uint64_t v9_fc44 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2260);  /* 0x1015bfc44 */
    goto *(*(uint64_t *)(v9_fc44 + v8_fc3c));  /* unresolved indirect jump */  /* 0x1015bfc50 */
    /* 0x1015bfc8c: umull x10, w10, w11 */
    uint64_t v10_fc90 = (0xaba1f18f / 0x12c24082) * 0xd8190000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bfc90 */
    *(uint64_t *)(frame + 0x241c) = ((v10_fc90 | 0x8f8f0000) == 0x2740000 ? 1 : 0);  /* 0x1015bfcb0 */
    uint64_t v11_fcb4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2250);  /* 0x1015bfcb4 */
    goto *(*(uint64_t *)(v11_fcb4 + ((v10_fc90 | 0x8f8f0000) == 0x2740000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bfcc4 */
    /* 0x1015bfce4: umull x8, w8, w9 */
    uint64_t v8_fce8 = 0xf9af7c79 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bfce8 */
    *(uint64_t *)(frame + 0x212c) = ((v8_fce8 * 0x29a30000) | 0x9d050000 madd (v8_fce8 * 0x29a30000) & 0x9d050000 == 0x54a40000 ? 1 : 0);  /* 0x1015bfd28 */
    uint64_t v9_fd2c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1f60);  /* 0x1015bfd2c */
    uint64_t v8_fd30 = *(uint64_t *)(v9_fd2c + ((v8_fce8 * 0x29a30000) | 0x9d050000 madd (v8_fce8 * 0x29a30000) & 0x9d050000 == 0x54a40000 ? 1 : 0));  /* 0x1015bfd30 */
    goto *(v8_fd30);  /* unresolved indirect jump */  /* 0x1015bfd44 */
L_1015bfd48:;
    uint64_t v8_fd88 = (0xffe4debf | v27_fb38) madd (0xffe4debf & v27_fb38) | 0xca840000 + (v8_9e80 - 0x10) - 0x20 - (v8_9e80 - 0x10) - 0x20 & (0xffe4debf | v27_fb38) madd (0xffe4debf & v27_fb38) | 0xca840000;  /* 0x1015bfd88 */
    *(uint64_t *)(frame + 0x277c) = (v8_fd88 < 0xce760000 ? 1 : 0);  /* 0x1015bfda0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v14_f7ac + 0x25b0)) + (v8_fd88 < 0xce760000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bfdb0 */
    /* indirect call through *(uint64_t *)((v8_fce8 * 0x29a30000) & 0x9d050000) */  /* 0x1015bfdb8 */
    uint64_t v8_fdf8 = (0x60f80000 & ~ 0xe3a702fc961a254) | (0xe3a702fc961a254 & ~ 0x60f80000) ^ (0x60f80000 & ~ 0xf10a0000) | (0xf10a0000 & ~ 0x60f80000);  /* 0x1015bfdf8 */
    *(uint64_t *)(frame + 0x276c) = ((v8_fdf8 + 0xadf80000) * 0x74110000 != 0x9f170000 ? 1 : 0);  /* 0x1015bfe24 */
    /* 0x1015bfe74: umull x8, w8, w9 */
    uint64_t v8_fe78 = 0x9748b92e6b0a0f0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bfe78 */
    *(uint64_t *)(frame + 0x275c) = (v8_fe78 > 0x75f0000 ? 1 : 0);  /* 0x1015bfe8c */
    uint64_t v9_fe90 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2590);  /* 0x1015bfe90 */
    goto *(*(uint64_t *)(v9_fe90 + (v8_fe78 > 0x75f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bfe9c */
    _getpid();  /* 0x1015bfea4 */
    *(uint64_t *)(frame + 0x274c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015bfeac */
    uint64_t v8_feb4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2580);  /* 0x1015bfeb4 */
    goto *(*(uint64_t *)(v8_feb4 + 0x8));  /* unresolved indirect jump */  /* 0x1015bfec0 */
    /* 0x1015bfeec: umull x8, w8, w9 */
    uint64_t v8_fef0 = 0xc4800000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015bfef0 */
    *(uint64_t *)(frame + 0x273c) = ((v8_fef0 | 0xb5bd0000) > 0x563a0000 ? 1 : 0);  /* 0x1015bff10 */
    uint64_t v9_ff14 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2570);  /* 0x1015bff14 */
    goto *(*(uint64_t *)(v9_ff14 + ((v8_fef0 | 0xb5bd0000) > 0x563a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015bff20 */
    uint64_t v8_ff28 = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015bff28 */
    *(uint64_t *)(frame + 0x272c) = v8_ff28;  /* 0x1015bff2c */
    uint64_t v9_ff30 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2560);  /* 0x1015bff30 */
    goto *(*(uint64_t *)(v9_ff30 + v8_ff28));  /* unresolved indirect jump */  /* 0x1015bff3c */
    *(uint64_t *)(frame + 0x271c) = 0x0;  /* 0x1015bff9c */
    uint64_t v9_ffdc = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) & ~ 0x5e6d8f81b27dbc0;  /* 0x1015bffdc */
    uint64_t v10_ffe0 = 0x5e6d8f81b27dbc0 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015bffe0 */
    uint64_t v10_ffe8 = 0x5e6d8f81b27dbc0 & (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015bffe8 */
    uint64_t v8_ffec = 0x5e6d8f81b27dbc0 | (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015bffec */
    *(uint64_t *)(frame + 0x270c) = ((v8_ffec madd v10_ffe8 + 0xafb90000) & ~ (0x28770000 ^ (v8_ffec madd v10_ffe8 + 0xafb90000)) < 0xbf60000 ? 1 : 0);  /* 0x1015c0010 */
    uint64_t v9_14 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2540);  /* 0x1015c0014 */
    uint64_t v8_18 = *(uint64_t *)(v9_14 + ((v8_ffec madd v10_ffe8 + 0xafb90000) & ~ (0x28770000 ^ (v8_ffec madd v10_ffe8 + 0xafb90000)) < 0xbf60000 ? 1 : 0));  /* 0x1015c0018 */
    goto *(v8_18);  /* unresolved indirect jump */  /* 0x1015c0020 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* 0x1015c002c */
    *(uint64_t *)(frame + 0x26fc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015c0034 */
    uint64_t v8_3c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2530);  /* 0x1015c003c */
    goto *(*(uint64_t *)(v8_3c + 0x8));  /* unresolved indirect jump */  /* 0x1015c0048 */
    uint64_t v8_50 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1015c0050 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_50);  /* 0x1015c005c */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000);  /* 0x1015c00c0 */
    *(uint64_t *)(frame + 0x26ec) = 0x1;  /* 0x1015c00c4 */
    uint64_t v9_c8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2520);  /* 0x1015c00c8 */
    goto *(*(uint64_t *)(v9_c8 + 0x1));  /* unresolved indirect jump */  /* 0x1015c00d4 */
    _nanosleep((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* 0x1015c00e4 */
    *(uint64_t *)(frame + 0x26cc) = 0x0;  /* 0x1015c0140 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x2500)) + 0x0));  /* unresolved indirect jump */  /* 0x1015c0154 */
    *(uint64_t *)(frame + 0x26bc) = *(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000);  /* 0x1015c015c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x24f0)) + 0x8));  /* unresolved indirect jump */  /* 0x1015c016c */
    *(uint64_t *)(frame + 0x26bc) = *(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000);  /* 0x1015c0174 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x24f0)) + 0x8));  /* unresolved indirect jump */  /* 0x1015c0184 */
    *(uint64_t *)(frame + 0x26ac) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) ? 1 : 0);  /* 0x1015c0190 */
    uint64_t v8_198 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x24e0)) + (0 == (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) ? 1 : 0));  /* 0x1015c0198 */
    goto *(v8_198);  /* unresolved indirect jump */  /* 0x1015c01a0 */
    ___error(0, (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* 0x1015c01a8 */
    uint64_t v9_1e4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) & ~ 0x229bb35a3b48bbc0;  /* 0x1015c01e4 */
    uint64_t v10_1e8 = 0x229bb35a3b48bbc0 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c01e8 */
    uint64_t v10_1f0 = 0x229bb35a3b48bbc0 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c01f0 */
    uint64_t v8_1f4 = 0x229bb35a3b48bbc0 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c01f4 */
    *(uint64_t *)(frame + 0x269c) = ((v8_1f4 madd v10_1f0) * 0xd87f0000 > 0x3610000 ? 1 : 0);  /* 0x1015c0218 */
    uint64_t v8_224 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x24d0)) + ((v8_1f4 madd v10_1f0) * 0xd87f0000 > 0x3610000 ? 1 : 0));  /* 0x1015c0224 */
    goto *(v8_224);  /* unresolved indirect jump */  /* 0x1015c022c */
    uint64_t v9_26c = (0xcd8d5206 | ~ 0xb4f687c2) + 0x4a460000 - 0xa10000 - 0x4a460000 | 0x1e890000 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015c026c */
    uint64_t v10_270 = (0xcd8d5206 | ~ 0xb4f687c2) + 0x4a460000 - 0xa10000 - 0x4a460000 | 0x1e890000 | ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015c0270 */
    uint64_t v10_27c = (0xcd8d5206 | ~ 0xb4f687c2) + 0x4a460000 - 0xa10000 - 0x4a460000 | 0x1e890000 & (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015c027c */
    uint64_t v8_280 = (0xcd8d5206 | ~ 0xb4f687c2) + 0x4a460000 - 0xa10000 - 0x4a460000 | 0x1e890000 | (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015c0280 */
    *(uint64_t *)(frame + 0x268c) = ((v8_280 madd v10_27c) < 0xdbf0000 ? 1 : 0);  /* 0x1015c029c */
    uint64_t v9_2a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x24c0)) + ((v8_280 madd v10_27c) < 0xdbf0000 ? 1 : 0));  /* 0x1015c02a4 */
    goto *(v9_2a4);  /* unresolved indirect jump */  /* 0x1015c02ac */
    *(uint64_t *)(frame + 0x267c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) ? 1 : 0);  /* 0x1015c02b8 */
    uint64_t v8_2c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x24b0)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) ? 1 : 0));  /* 0x1015c02c0 */
    goto *(v8_2c0);  /* unresolved indirect jump */  /* 0x1015c02c8 */
    uint64_t v8_304 = (0x33b80000 & ~ 0x2d17b056) | (0x2d17b056 & ~ 0x33b80000) & ~ 0x12b50000 << (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000));  /* 0x1015c0304 */
    *(uint64_t *)(frame + 0x266c) = ((v8_304 - (0x33b80000 & ~ 0x2d17b056) | (0x2d17b056 & ~ 0x33b80000) ^ 0x12b50000) * 0xb1f10000 < 0x6d6c0000 ? 1 : 0);  /* 0x1015c0328 */
    uint64_t v8_360 = (v22_fc10 & ~ 0xfc97121e) | (0xfc97121e & ~ v22_fc10) ^ (v22_fc10 & ~ 0xc3087364) | (0xc3087364 & ~ v22_fc10) | ~ (0xfc97121e | ~ 0xc3087364);  /* 0x1015c0360 */
    /* 0x1015c0384: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x265c) = ((v8_360 ^ 0x541f0000) * 0x9a9a0000 >> (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) > 0x43ff0000 ? 1 : 0);  /* 0x1015c039c */
    uint64_t v8_3a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x2490)) + ((v8_360 ^ 0x541f0000) * 0x9a9a0000 >> (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) > 0x43ff0000 ? 1 : 0));  /* 0x1015c03a4 */
    goto *(v8_3a4);  /* unresolved indirect jump */  /* 0x1015c03ac */
    *(uint64_t *)(frame + 0x278c) = 0x0;  /* 0x1015c03c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x25c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015c03dc */
    goto L_1015bfd48;  /* 0x1015c03e4 */
L_1015c03e8:;
    *(uint64_t *)(frame + 0x260c) = *(uint64_t *)(v9_f5b8 + 0x0);  /* 0x1015c03f0 */
    uint64_t v8_3f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x2440)) + *(uint64_t *)(v9_f5b8 + 0x0));  /* 0x1015c03f8 */
    goto *(v8_3f8);  /* unresolved indirect jump */  /* 0x1015c0400 */
    /* 0x1015c043c: umull x12, w10, w12 */
    uint64_t v10_448 = (0x75aa0000 >> (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + (0x2c5787dc9 | ~ v8_3f8) & (0x2c5787dc9 | v8_3f8) - (0x75aa0000 >> (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)));  /* 0x1015c0448 */
    *(uint64_t *)(frame + 0xf9c) = (0xc9b60000 > v10_448 ? 1 : 0);  /* 0x1015c045c */
    goto *(*(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xdd0)) + (0xc9b60000 > v10_448 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c046c */
    *(uint8_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x1015c0470 */
    *(uint64_t *)(frame + 0xf8c) = ((0x3bc1acee / 0x9cc271f7) | 0xf9e70000 & 0xf9ef0000 == 0xe66d0000 ? 1 : 0);  /* 0x1015c04b8 */
    uint64_t v12_4c0 = *(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xdc0)) + ((0x3bc1acee / 0x9cc271f7) | 0xf9e70000 & 0xf9ef0000 == 0xe66d0000 ? 1 : 0));  /* 0x1015c04c0 */
    goto *(v12_4c0);  /* unresolved indirect jump */  /* 0x1015c04c8 */
    *(uint64_t *)(frame + 0xf7c) = ((0x3bc1acee / 0x9cc271f7) | 0xf9e70000 & 0xf9ef0000 == 0xe66d0000 ? 1 : 0);  /* 0x1015c04d4 */
    uint64_t v12_4dc = *(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xdb0)) + ((0x3bc1acee / 0x9cc271f7) | 0xf9e70000 & 0xf9ef0000 == 0xe66d0000 ? 1 : 0));  /* 0x1015c04dc */
    goto *(v12_4dc);  /* unresolved indirect jump */  /* 0x1015c04e8 */
    *(uint64_t *)(frame + 0xf6c) = 0x1;  /* 0x1015c0564 */
    goto *(*(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xda0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015c0574 */
    uint64_t t_584 = sub_10157fbb8(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1020f5000, v22_fc10, sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)), v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c0584 */
    *(uint64_t *)(frame + 0xfdc) = (t_584 == (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) ? 1 : 0);  /* 0x1015c0590 */
    uint64_t v8_598 = *(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xe10)) + (t_584 == (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) ? 1 : 0));  /* 0x1015c0598 */
    goto *(v8_598);  /* unresolved indirect jump */  /* 0x1015c05a0 */
    uint64_t v9_600 = (0x3981e23f | ~ 0xb7e12673) & 0xdac90000 | (0x3981e23f | ~ 0xb7e12673) & ~ 0xdac90000 ^ 0xceec0000 | 0x1faf0000 & ~ (0x3981e23f | ~ 0xb7e12673) & 0xdac90000 | (0x3981e23f | ~ 0xb7e12673) & ~ 0xdac90000 ^ 0xceec0000 ^ 0x1faf0000;  /* 0x1015c0600 */
    *(uint64_t *)(frame + 0xfcc) = ((v9_600 | 0xc45d0000) == 0x8c1f0000 ? 1 : 0);  /* 0x1015c0620 */
    goto *(*(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xe00)) + ((v9_600 | 0xc45d0000) == 0x8c1f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c0630 */
    uint64_t v8_674 = (0x7e980000 & ~ 0x7321fea28a5d645f) | (0x7321fea28a5d645f & ~ 0x7e980000) ^ (0x7e980000 & ~ 0x5f100000) | (0x5f100000 & ~ 0x7e980000);  /* 0x1015c0674 */
    /* 0x1015c0694: umull x9, w8, w9 */
    uint64_t v8_69c = (v8_674 | ~ (0x7321fea28a5d645f | ~ 0x5f100000)) * 0xb0a40000 - (0x50000 >> (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)));  /* 0x1015c069c */
    *(uint64_t *)(frame + 0x1a2c) = (0xbd0000 < (0x50000 >> (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + v8_69c ? 1 : 0);  /* 0x1015c06b4 */
    uint64_t v8_6c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x1860)) + (0xbd0000 < (0x50000 >> (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + v8_69c ? 1 : 0));  /* 0x1015c06c0 */
    goto *(v8_6c0);  /* unresolved indirect jump */  /* 0x1015c06c8 */
L_1015c06cc:;
    *(uint64_t *)(frame + 0x1a1c) = 0x1;  /* 0x1015c0730 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x1850)) + 0x1));  /* unresolved indirect jump */  /* 0x1015c0744 */
    goto L_1015c06cc;  /* 0x1015c0750 */
L_1015c0754:;
    /* indirect call through (sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 */  /* 0x1015c0754 */
    /* 0x1015c078c: umull x8, w8, w9 */
    uint64_t v8_7a0 = ((0xede4d081 / 0x217a76b) ^ 0xa4a80000 | 0x3430000 >> (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) < 0xbb6d0000 ? 1 : 0);  /* 0x1015c07a0 */
    *(uint64_t *)(frame + 0x1a0c) = v8_7a0;  /* 0x1015c07a4 */
    /* 0x1015c07d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x19fc) = ((0x97c21a30 & ~ 0x92111a30) >> (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) < 0xfbbf0000 ? 1 : 0);  /* 0x1015c07ec */
    uint64_t v8_7f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x1830)) + ((0x97c21a30 & ~ 0x92111a30) >> (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) < 0xfbbf0000 ? 1 : 0));  /* 0x1015c07f8 */
    goto *(v8_7f8);  /* unresolved indirect jump */  /* 0x1015c0800 */
    _getpid();  /* 0x1015c0804 */
    *(uint64_t *)(frame + 0x19ec) = 0;  /* 0x1015c0808 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x1820)));  /* unresolved indirect jump */  /* 0x1015c081c */
    uint64_t v9_85c = (0x97e7ff80 / 0x8642c838) | 0x7a540000 madd (0x97e7ff80 / 0x8642c838) & 0x7a540000 + 0xfa630000 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015c085c */
    uint64_t v10_860 = (0x97e7ff80 / 0x8642c838) | 0x7a540000 madd (0x97e7ff80 / 0x8642c838) & 0x7a540000 + 0xfa630000 | ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015c0860 */
    uint64_t v10_86c = (0x97e7ff80 / 0x8642c838) | 0x7a540000 madd (0x97e7ff80 / 0x8642c838) & 0x7a540000 + 0xfa630000 & (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015c086c */
    uint64_t v8_870 = (0x97e7ff80 / 0x8642c838) | 0x7a540000 madd (0x97e7ff80 / 0x8642c838) & 0x7a540000 + 0xfa630000 | (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015c0870 */
    *(uint64_t *)(frame + 0x19dc) = ((v8_870 madd v10_86c) < 0x41d10000 ? 1 : 0);  /* 0x1015c0888 */
    uint64_t v8_894 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x1810)) + ((v8_870 madd v10_86c) < 0x41d10000 ? 1 : 0));  /* 0x1015c0894 */
    goto *(v8_894);  /* unresolved indirect jump */  /* 0x1015c089c */
    *(uint64_t *)(frame + 0x19cc) = (0 > (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) ? 1 : 0);  /* 0x1015c08a8 */
    uint64_t v8_8b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x1800)) + (0 > (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) ? 1 : 0));  /* 0x1015c08b4 */
    goto *(v8_8b4);  /* unresolved indirect jump */  /* 0x1015c08bc */
    uint64_t v9_91c = (0xcbe07f5a / 0x423019ca) | ~ 0xc27c0000 ^ 0x9eb40000 & 0xd90a0000 | (0xcbe07f5a / 0x423019ca) | ~ 0xc27c0000 ^ 0x614b0000 & ~ 0xd90a0000;  /* 0x1015c091c */
    uint64_t v8_92c = (v9_91c ^ (0xd90a0000 & ~ 0xbe750000) | (0xbe750000 & ~ 0xd90a0000)) | ~ (0xcbe07f5a / 0x423019ca) | ~ 0xc27c0000 ^ 0x9eb40000 | ~ 0xbe750000;  /* 0x1015c092c */
    *(uint64_t *)(frame + 0x19bc) = (v8_92c < 0x87330000 ? 1 : 0);  /* 0x1015c0940 */
    /* 0x1015c096c: umull x8, w8, w9 */
    uint64_t v8_98c = ((0xb3b78311 / 0xd7203d03) + 0x7c100000 >> (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000)) | 0x3e0b0000 > 0x3cd40000 ? 1 : 0);  /* 0x1015c098c */
    *(uint64_t *)(frame + 0x19ac) = v8_98c;  /* 0x1015c0990 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x17e0)) + v8_98c));  /* unresolved indirect jump */  /* 0x1015c09a4 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000), sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* 0x1015c09ac */
    /* 0x1015c0a04: umull x8, w8, w9 */
    uint64_t v8_a08 = (0xe37c06ff & ~ 0xe23c00b0) * 0x2d920000 | 0xbdb70000 madd (0xe37c06ff & ~ 0xe23c00b0) * 0x2d920000 & 0xbdb70000 >> (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000));  /* 0x1015c0a08 */
    *(uint64_t *)(frame + 0x199c) = (v8_a08 > 0x624c0000 ? 1 : 0);  /* 0x1015c0a1c */
    uint64_t v8_a28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000))) + 0x17d0)) + (v8_a08 > 0x624c0000 ? 1 : 0));  /* 0x1015c0a28 */
    goto *(v8_a28);  /* unresolved indirect jump */  /* 0x1015c0a30 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000);  /* 0x1015c0a44 */
    /* 0x1015c0a70: umull x8, w8, w9 */
    uint64_t v8_a90 = ((0xbb23fc3f9fe321f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000))) | 0x245d0000 < 0x7c3e0000 ? 1 : 0);  /* 0x1015c0a90 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015c0aa4 */
    *(uint64_t *)(frame + 0x198c) = v8_a90;  /* 0x1015c0aa8 */
    uint64_t v9_ab0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x17c0);  /* 0x1015c0ab0 */
    goto *(*(uint64_t *)(v9_ab0 + v8_a90));  /* unresolved indirect jump */  /* 0x1015c0abc */
    uint64_t t_ac8 = (uint64_t)_nanosleep(*(uint64_t *)(frame + 0x48), *(uint64_t *)(frame + 0x48), sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* 0x1015c0ac8 */
    uint64_t v8_ad0 = (t_ac8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015c0ad0 */
    *(uint64_t *)(frame + 0x196c) = v8_ad0;  /* 0x1015c0ad4 */
    uint64_t v9_adc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x17a0);  /* 0x1015c0adc */
    goto *(*(uint64_t *)(v9_adc + v8_ad0));  /* unresolved indirect jump */  /* 0x1015c0ae8 */
    *(uint64_t *)(frame + 0x195c) = ((0x2200000 | 0) madd (0x2200000 & 0) == 0x452f0000 ? 1 : 0);  /* 0x1015c0b64 */
    /* 0x1015c0b84: umull x9, w8, w9 */
    uint64_t v9_b88 = 0x2a500000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c0b88 */
    *(uint64_t *)(frame + 0x194c) = ((v27_fb38 + (v9_b88 + (v9_b88 - 0x52b4c18))) | v22_fc10 < 0xd5ef0000 ? 1 : 0);  /* 0x1015c0bac */
    uint64_t v9_bb4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1780);  /* 0x1015c0bb4 */
    goto *(*(uint64_t *)(v9_bb4 + ((v27_fb38 + (v9_b88 + (v9_b88 - 0x52b4c18))) | v22_fc10 < 0xd5ef0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c0bc0 */
    uint64_t t_bc4 = (uint64_t)___error(t_ac8, *(uint64_t *)(frame + 0x48), sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* 0x1015c0bc4 */
    uint64_t v8_bd0 = ((*(uint32_t *)(t_bc4)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015c0bd0 */
    *(uint64_t *)(frame + 0x193c) = v8_bd0;  /* 0x1015c0bd4 */
    uint64_t v9_bdc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1770);  /* 0x1015c0bdc */
    goto *(*(uint64_t *)(v9_bdc + v8_bd0));  /* unresolved indirect jump */  /* 0x1015c0be8 */
    uint64_t v9_c28 = 0xd75c0000 & (0xa6e20000 & ~ 0x3b018dee) | (0x3b018dee & ~ 0xa6e20000) ^ (0xa6e20000 & ~ 0x289727e) | (0x289727e & ~ 0xa6e20000);  /* 0x1015c0c28 */
    uint64_t v8_c2c = (0xa6e20000 & ~ 0x3b018dee) | (0x3b018dee & ~ 0xa6e20000) ^ (0xa6e20000 & ~ 0x289727e) | (0x289727e & ~ 0xa6e20000) + 0xd75c0000;  /* 0x1015c0c2c */
    *(uint64_t *)(frame + 0x192c) = ((0x356b0000 & ~ (v8_c2c - v9_c28) & 0x85130000) | (v8_c2c - v9_c28) & 0x85130000 & ~ 0x356b0000 > 0x49d20000 ? 1 : 0);  /* 0x1015c0c64 */
    *(uint64_t *)(frame + 0x191c) = 0x0;  /* 0x1015c0cb8 */
    uint64_t v9_cc0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1750);  /* 0x1015c0cc0 */
    goto *(*(uint64_t *)(v9_cc0 + 0x0));  /* unresolved indirect jump */  /* 0x1015c0ccc */
    *(uint64_t *)(frame + 0x18cc) = *(uint64_t *)(v9_f5b8 + 0x0);  /* 0x1015c0cd8 */
    uint64_t v8_ce0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1700);  /* 0x1015c0ce0 */
    goto *(*(uint64_t *)(v8_ce0 + *(uint64_t *)(v9_f5b8 + 0x0)));  /* unresolved indirect jump */  /* 0x1015c0cec */
    *(uint64_t *)(frame + 0x18cc) = *(uint64_t *)(v9_f5b8 + 0x0);  /* 0x1015c0cf8 */
    uint64_t v8_d00 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1700);  /* 0x1015c0d00 */
    goto *(*(uint64_t *)(v8_d00 + *(uint64_t *)(v9_f5b8 + 0x0)));  /* unresolved indirect jump */  /* 0x1015c0d0c */
    *(uint64_t *)(frame + 0x18bc) = 0x1;  /* 0x1015c0d50 */
    *(uint64_t *)(frame + 0x18ac) = ((0x3d16b11000000000 & ~ 0xd7b60000) | ~ (0x3d16b11000000000 | ~ 0xd7b60000) == 0xfacb0000 ? 1 : 0);  /* 0x1015c0d9c */
    uint64_t v15_da4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x16e0);  /* 0x1015c0da4 */
    uint64_t v14_da8 = *(uint64_t *)(v15_da4 + ((0x3d16b11000000000 & ~ 0xd7b60000) | ~ (0x3d16b11000000000 | ~ 0xd7b60000) == 0xfacb0000 ? 1 : 0));  /* 0x1015c0da8 */
    goto *(v14_da8);  /* unresolved indirect jump */  /* 0x1015c0db0 */
    _objc_end_catch(t_bc4, *(uint64_t *)(frame + 0x48), sp + (*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000)));  /* 0x1015c0db4 */
    goto L_1015bed64;  /* 0x1015c0db8 */
L_1015c0dbc:;
    uint64_t v8_e08 = (0x332dbf9f & ~ 0xd35d0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c0e08 */
    *(uint64_t *)(frame + 0xedc) = ((v8_e08 - 0xe070bf9f) > 0xc6050000 ? 1 : 0);  /* 0x1015c0e20 */
    goto *(*(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xd10)) + ((v8_e08 - 0xe070bf9f) > 0xc6050000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c0e30 */
    uint64_t v8_e88 = (0xef86877b | ~ 0x30309f9d + 0x30309f9d) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c0e88 */
    uint64_t v8_ebc = (0x42260000 & ~ (v8_e88 & 0x91820000) | (v8_e88 & ~ 0x91820000)) | (v8_e88 & 0x91820000) | (v8_e88 & ~ 0x91820000) & ~ 0xe3ae0000;  /* 0x1015c0ebc */
    *(uint64_t *)(frame + 0x1c2c) = ((0xa1980000 | ~ v8_ebc) > 0x19990000 ? 1 : 0);  /* 0x1015c0edc */
    uint64_t v9_ee0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1a60);  /* 0x1015c0ee0 */
    goto *(*(uint64_t *)(v9_ee0 + ((0xa1980000 | ~ v8_ebc) > 0x19990000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c0eec */
    /* 0x1015c0ef8: svc #0x80 */
    /* 0x1015c0f00: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1015c0f1c;  /* 0x1015c0f08 */
L_1015c0f0c:;
    /* 0x1015c0f18: svc #0x80 */
L_1015c0f1c:;
    uint64_t v16_f20 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015c0f20 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v16_f20;  /* 0x1015c0f2c */
    uint64_t v8_f44 = 0x20a020c ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c0f44 */
    /* 0x1015c0f70: svc #0x80 */
    /* 0x1015c0f78: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1015c0f94;  /* 0x1015c0f80 */
L_1015c0f84:;
    /* 0x1015c0f90: svc #0x80 */
L_1015c0f94:;
    uint64_t v16_f98 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015c0f98 */
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v16_f98;  /* 0x1015c0fa4 */
    *(uint64_t *)(frame + 0x1c1c) = ((0xc120000 & ~ (v8_f44 | ~ 0x7b160000)) != 0xca790000 ? 1 : 0);  /* 0x1015c0fa8 */
    uint64_t v8_fac = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1a50);  /* 0x1015c0fac */
    goto *(*(uint64_t *)(v8_fac + ((0xc120000 & ~ (v8_f44 | ~ 0x7b160000)) != 0xca790000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c0fb8 */
    /* 0x1015c0fe4: umull x16, w16, w17 */
    uint64_t v16_fe8 = (0x7a1dd854 / 0xc775696e) - 0xf06c0000 - 0xfacb0000 + 0xf06c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c0fe8 */
    *(uint64_t *)(frame + 0xdac) = ((v16_fe8 & v15_da4) | ~ (v16_fe8 | v15_da4) == 0x73b90000 ? 1 : 0);  /* 0x1015c1008 */
    goto *(*(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xbe0)) + ((v16_fe8 & v15_da4) | ~ (v16_fe8 | v15_da4) == 0x73b90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c1018 */
    *(uint8_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20) = 0;  /* 0x1015c1020 */
    uint64_t v16_1064 = ((0x7aba1f67 & ~ 0x312ed9ad) + 0xa1600000 + (v14_da8 - (v14_da8 & ~ (0x7aba1f67 & ~ 0x312ed9ad) + 0xa1600000 ^ v14_da8)) > 0x3b390000 ? 1 : 0);  /* 0x1015c1064 */
    *(uint64_t *)(frame + 0xd9c) = v16_1064;  /* 0x1015c1070 */
    goto *(*(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xbd0)) + v16_1064));  /* unresolved indirect jump */  /* 0x1015c1080 */
    uint64_t v0_1084 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) subs (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c1084 */
    uint64_t v16_1088 = ((0x7aba1f67 & ~ 0x312ed9ad) + 0xa1600000 + (v14_da8 - (v14_da8 & ~ (0x7aba1f67 & ~ 0x312ed9ad) + 0xa1600000 ^ v14_da8)) == 0x3b390000 ? 1 : 0);  /* 0x1015c1088 */
    *(uint64_t *)(frame + 0xd8c) = v16_1088;  /* 0x1015c108c */
    *(uint64_t *)(frame + 0x30) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20;  /* 0x1015c109c */
    goto *(*(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xbc0)) + v16_1088));  /* unresolved indirect jump */  /* 0x1015c10a4 */
    *(uint8_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20) = 0;  /* 0x1015c10ac */
    goto L_1015c1110;  /* 0x1015c10b0 */
L_1015c10b4:;
    uint64_t v12_10d4 = (*(uint64_t *)(v8_fac + ((0xc120000 & ~ (v8_f44 | ~ 0x7b160000)) != 0xca790000 ? 1 : 0))) & ~ 0x2e730139 | (0x2e730139 & ~ (*(uint64_t *)(v8_fac + ((0xc120000 & ~ (v8_f44 | ~ 0x7b160000)) != 0xca790000 ? 1 : 0))));  /* 0x1015c10d4 */
    uint64_t v13_10d8 = (*(uint64_t *)(v8_fac + ((0xc120000 & ~ (v8_f44 | ~ 0x7b160000)) != 0xca790000 ? 1 : 0))) & ~ 0x24deb1f6 | (0x24deb1f6 & ~ (*(uint64_t *)(v8_fac + ((0xc120000 & ~ (v8_f44 | ~ 0x7b160000)) != 0xca790000 ? 1 : 0))));  /* 0x1015c10d8 */
    *(uint64_t *)(frame + 0xd7c) = ((v12_10d4 ^ v13_10d8) | 0xfdbf0000 < 0x293a0000 ? 1 : 0);  /* 0x1015c10fc */
    goto *(*(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xbb0)) + ((v12_10d4 ^ v13_10d8) | 0xfdbf0000 < 0x293a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c110c */
L_1015c1110:;
    uint64_t v12_114c = (0xca790000 & ~ (0x258b28f2 & ~ 0xcde4bf6e) | (0xcde4bf6e & ~ 0x258b28f2) * 0x3aab0000) | (0x258b28f2 & ~ 0xcde4bf6e) | (0xcde4bf6e & ~ 0x258b28f2) * 0x3aab0000 & ~ 0xca790000;  /* 0x1015c114c */
    uint64_t v12_115c = (v12_114c ^ (0xca790000 & ~ 0x412c0000) | (0x412c0000 & ~ 0xca790000)) | ~ (0x258b28f2 & ~ 0xcde4bf6e) | (0xcde4bf6e & ~ 0x258b28f2) * 0x3aab0000 | ~ 0x412c0000;  /* 0x1015c115c */
    *(uint64_t *)(frame + 0xd6c) = ((v12_115c & ~ (0xe3ae0000 ^ v12_115c)) == 0x186d0000 ? 1 : 0);  /* 0x1015c1180 */
    goto *(*(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xba0)) + ((v12_115c & ~ (0xe3ae0000 ^ v12_115c)) == 0x186d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c1190 */
    uint64_t v16_1194 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) subs (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c1194 */
    *(uint64_t *)(frame + 0xd5c) = ((v12_115c & ~ (0xe3ae0000 ^ v12_115c)) == 0x186d0000 ? 1 : 0);  /* 0x1015c119c */
    *(uint64_t *)(frame + 0x28) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20;  /* 0x1015c11a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xb90)) + ((v12_115c & ~ (0xe3ae0000 ^ v12_115c)) == 0x186d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c11b0 */
    *(uint64_t *)(frame + 0xd4c) = ((0xfdceaf73c8700000 | ~ 0x65230000) != 0xa95e0000 ? 1 : 0);  /* 0x1015c121c */
    *(uint64_t *)(frame + 0xd3c) = ((0x14c90000 & ~ (0xfff7d0ec97980000 | ~ 0x35140000)) < 0xf6110000 ? 1 : 0);  /* 0x1015c1274 */
    uint64_t v14_127c = *(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xb70)) + ((0x14c90000 & ~ (0xfff7d0ec97980000 | ~ 0x35140000)) < 0xf6110000 ? 1 : 0));  /* 0x1015c127c */
    goto *(v14_127c);  /* unresolved indirect jump */  /* 0x1015c1284 */
    uint64_t t_1298 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xbc0)) + v16_1088));  /* 0x1015c1298 */
    uint64_t t_12a8 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)((*(uint64_t *)(v27_fb38 + 0xbc0)) + v16_1088));  /* 0x1015c12a8 */
    uint64_t t_12b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_12a8);  /* 0x1015c12b0 */
    uint64_t v2_12bc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x1015c12bc */
    uint64_t t_12c8 = (uint64_t)_dispatch_after(t_1298, t_12b0, v2_12bc);  /* 0x1015c12c8 */
    _objc_release(t_12b0);  /* 0x1015c12d0 */
    uint64_t v0_12d8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015c12d8 */
    uint64_t t_12e0 = sub_100af9a94(v0_12d8, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_12bc, v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c12e0 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x1015c12e4 */
    goto L_1015c12f8;  /* 0x1015c12e8 */
L_1015c12ec:;
    _objc_begin_catch(t_12e0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_12bc);  /* 0x1015c12ec */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015c12f4 */
L_1015c12f8:;
    *(uint64_t *)(frame + 0x162c) = 0x0;  /* 0x1015c1374 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xfe900000 + 0x1460)) + 0x0));  /* unresolved indirect jump */  /* 0x1015c1384 */
    /* 0x1015c13d4: umull x8, w8, w9 */
    uint64_t v8_13d8 = 0x16bf14d76 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c13d8 */
    *(uint64_t *)(frame + 0xbdc) = (v8_13d8 > 0x35f00000 ? 1 : 0);  /* 0x1015c13ec */
    uint64_t v9_13f4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xa10);  /* 0x1015c13f4 */
    goto *(*(uint64_t *)(v9_13f4 + (v8_13d8 > 0x35f00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c1400 */
    *(uint64_t *)(frame + 0x20dc) = *(uint64_t *)(v9_13f4 + (v8_13d8 > 0x35f00000 ? 1 : 0));  /* 0x1015c1404 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38bc0000 + 0x1f10)) + *(uint64_t *)(v9_13f4 + (v8_13d8 > 0x35f00000 ? 1 : 0))));  /* unresolved indirect jump */  /* 0x1015c1414 */
    *(uint64_t *)(frame + 0x1fdc) = ((0x3ed3f138ddf60000 | ~ 0xa17e0000) < 0xe04f0000 ? 1 : 0);  /* 0x1015c1488 */
    *(uint64_t *)(frame + 0x1fcc) = 0x1;  /* 0x1015c14e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38bc0000 + 0x1e00)) + 0x1));  /* unresolved indirect jump */  /* 0x1015c14f4 */
    *(uint64_t *)(frame + 0x1f7c) = 0x1;  /* 0x1015c1510 */
    uint64_t v24_1520 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x1015c1520 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38bc0000 + 0x1db0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015c1528 */
    goto L_1015c1618;  /* 0x1015c152c */
L_1015c1530:;
    uint64_t v1_1530 = *(uint64_t *)(v24_1520 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c1530 */
    uint64_t v0_1538 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015c1538 */
    _strcmp(v0_1538, v1_1530);  /* 0x1015c153c */
    /* 0x1015c155c: umull x8, w8, w9 */
    uint64_t v8_1560 = 0x82938d98d279aa2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c1560 */
    uint64_t v1_157c = *(uint64_t *)(v24_1520 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c157c */
    uint64_t v0_1584 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015c1584 */
    _strcmp(v0_1584, v1_157c);  /* 0x1015c1588 */
    *(uint64_t *)(frame + 0x1f6c) = ((v8_1560 + 0x829a0000) != 0x21b40000 ? 1 : 0);  /* 0x1015c158c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38bc0000 + 0x1da0)) + ((v8_1560 + 0x829a0000) != 0x21b40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c159c */
    uint64_t v8_15a4 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015c15a4 */
    *(uint64_t *)(frame + 0x1f5c) = v8_15a4;  /* 0x1015c15a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38bc0000 + 0x1d90)) + v8_15a4));  /* unresolved indirect jump */  /* 0x1015c15b8 */
    *(uint64_t *)(frame + 0x1fac) = 0x0;  /* 0x1015c1604 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38bc0000 + 0x1de0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015c1614 */
L_1015c1618:;
    /* 0x1015c1648: umull x8, w8, w9 */
    uint64_t v8_164c = 0xb1e00000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c164c */
    *(uint64_t *)(frame + 0x1f9c) = ((v8_164c ^ 0xa5c70000) < 0x2a2c0000 ? 1 : 0);  /* 0x1015c166c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38bc0000 + 0x1dd0)) + ((v8_164c ^ 0xa5c70000) < 0x2a2c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c167c */
    uint64_t v25_1680 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c1680 */
    uint64_t v8_1688 = (v25_1680 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015c1688 */
    *(uint64_t *)(frame + 0x1f8c) = v8_1688;  /* 0x1015c168c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38bc0000 + 0x1dc0)) + v8_1688));  /* unresolved indirect jump */  /* 0x1015c169c */
    uint64_t v8_16d0 = (0x4041c0b37d300000 & ~ 0x9a920000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c16d0 */
    uint64_t v8_16e8 = (v8_16d0 - 0x4041c0b3e7a20000) & ~ 0x45910000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c16e8 */
    *(uint64_t *)(frame + 0x20cc) = ((v8_16e8 - (v8_16d0 - 0x4041c0b3e7a20000) ^ 0x45910000) > 0xcdde0000 ? 1 : 0);  /* 0x1015c1700 */
    uint64_t v8_1708 = *(uint64_t *)((*(uint64_t *)(0x38bc0000 + 0x1f00)) + ((v8_16e8 - (v8_16d0 - 0x4041c0b3e7a20000) ^ 0x45910000) > 0xcdde0000 ? 1 : 0));  /* 0x1015c1708 */
    goto *(v8_1708);  /* unresolved indirect jump */  /* 0x1015c1710 */
    uint64_t v0_1718 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015c1718 */
    uint64_t t_171c = sub_1015e1314(v0_1718, v1_157c, v2_12bc, v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c171c */
    uint64_t v9_1728 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ^ 0x41c20000;  /* 0x1015c1728 */
    uint64_t v8_172c = 0x41c20000 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c172c */
    uint64_t v8_1734 = (v8_172c << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) - v9_1728;  /* 0x1015c1734 */
    uint64_t v0_174c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015c174c */
    uint64_t t_1750 = sub_1015e1314(v0_174c, v1_157c, v2_12bc, v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c1750 */
    *(uint64_t *)(frame + 0x1afc) = (v8_1734 == 0x124b0000 ? 1 : 0);  /* 0x1015c1754 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_1520 + 0x1930)) + (v8_1734 == 0x124b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c1764 */
    uint64_t v8_176c = (t_1750 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015c176c */
    *(uint64_t *)(frame + 0x1aec) = v8_176c;  /* 0x1015c1770 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_1520 + 0x1920)) + v8_176c));  /* unresolved indirect jump */  /* 0x1015c1780 */
    *(uint64_t *)(frame + 0x1adc) = 0x0;  /* 0x1015c17f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_1520 + 0x1910)) + 0x0));  /* unresolved indirect jump */  /* 0x1015c1804 */
    uint64_t v0_180c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015c180c */
    uint64_t t_1810 = sub_100008000(v0_180c, v1_157c, v2_12bc, v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c1810 */
    uint64_t v0_1818 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015c1818 */
    uint64_t t_181c = sub_100008000(v0_1818, v1_157c, v2_12bc, v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c181c */
    *(uint64_t *)(frame + 0x1acc) = 0;  /* 0x1015c1820 */
    goto *(*(uint64_t *)(*(uint64_t *)(v24_1520 + 0x1900)));  /* unresolved indirect jump */  /* 0x1015c1830 */
    /* 0x1015c1878: umull x8, w8, w9 */
    uint64_t v8_187c = 0x76de136f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c187c */
    *(uint64_t *)(frame + 0x1aac) = (v8_187c < 0x7d190000 ? 1 : 0);  /* 0x1015c1890 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_1520 + 0x18e0)) + (v8_187c < 0x7d190000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c18a0 */
    uint64_t t_18a4 = sub_1001badf4(t_181c, v1_157c, v2_12bc, v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c18a4 */
    uint64_t v0_18ac = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015c18ac */
    uint64_t t_18b0 = sub_1015e1314(v0_18ac, v1_157c, v2_12bc, v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c18b0 */
    /* 0x1015c18d0: umull x8, w8, w9 */
    uint64_t v8_18d4 = 0x4577c6b1cf700d53 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c18d4 */
    uint64_t t_1908 = sub_1001badf4(t_18b0, v1_157c, v2_12bc, v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c1908 */
    uint64_t v0_1910 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x102013000;  /* 0x1015c1910 */
    uint64_t t_1914 = sub_1015e1314(v0_1910, v1_157c, v2_12bc, v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c1914 */
    *(uint64_t *)(frame + 0x1a9c) = ((v8_18d4 | 0x17ee0000) madd (v8_18d4 & 0x17ee0000) + 0x58100000 < 0xd36c0000 ? 1 : 0);  /* 0x1015c1918 */
    uint64_t v8_1920 = *(uint64_t *)((*(uint64_t *)(v24_1520 + 0x18d0)) + ((v8_18d4 | 0x17ee0000) madd (v8_18d4 & 0x17ee0000) + 0x58100000 < 0xd36c0000 ? 1 : 0));  /* 0x1015c1920 */
    goto *(v8_1920);  /* unresolved indirect jump */  /* 0x1015c1928 */
    uint64_t v8_1930 = (t_1914 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015c1930 */
    *(uint64_t *)(frame + 0x1a8c) = v8_1930;  /* 0x1015c1934 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_1520 + 0x18c0)) + v8_1930));  /* unresolved indirect jump */  /* 0x1015c1944 */
    /* 0x1015c1980: svc #0x80 */
    /* 0x1015c1988: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1015c19a4;  /* 0x1015c1990 */
L_1015c1994:;
    /* 0x1015c19a0: svc #0x80 */
L_1015c19a4:;
    uint64_t v16_19a8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1015e3000;  /* 0x1015c19a8 */
    *(uint64_t *)(((v8_1560 + 0x829a0000) != 0x21b40000 ? 1 : 0)) = v16_19a8;  /* 0x1015c19b4 */
    *(uint64_t *)(frame + 0x188c) = ((0x26ee3326 | ~ 0xf5ec46ee) ^ 0x120a0000 + 0xb7f60000 != 0x29b40000 ? 1 : 0);  /* 0x1015c19f0 */
    uint64_t v9_19f8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x16c0);  /* 0x1015c19f8 */
    goto *(*(uint64_t *)(v9_19f8 + ((0x26ee3326 | ~ 0xf5ec46ee) ^ 0x120a0000 + 0xb7f60000 != 0x29b40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c1a0c */
    *(uint64_t *)(frame + 0x1a7c) = 0x0;  /* 0x1015c1a8c */
    uint64_t v9_1a94 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x18b0);  /* 0x1015c1a94 */
    goto *(*(uint64_t *)(v9_1a94 + 0x0));  /* unresolved indirect jump */  /* 0x1015c1aa0 */
    /* 0x1015c1ab4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015c1abc: fmov x8, d0 */
    uint64_t v8_1ac4 = (*(uint64_t *)(v9_1a94 + 0x0)) | (*(uint64_t *)(v9_1a94 + 0x0)) | (*(uint64_t *)(v9_1a94 + 0x0)) | (*(uint64_t *)(v9_1a94 + 0x0));  /* 0x1015c1ac4 */
    uint64_t v8_1acc = v8_1ac4 | (v8_1ac4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015c1acc */
    uint64_t v8_1ad4 = (v8_1acc == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015c1ad4 */
    *(uint64_t *)(frame + 0xebc) = v8_1ad4;  /* 0x1015c1ad8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5c170000 + 0xcf0)) + v8_1ad4));  /* unresolved indirect jump */  /* 0x1015c1ae8 */
    *(uint64_t *)(frame + 0xeac) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1015c1b00 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5c170000 + 0xce0)) + 0x8));  /* unresolved indirect jump */  /* 0x1015c1b10 */
    /* indirect call through *(uint64_t *)(0x165a00000) */  /* 0x1015c1b18 */
    uint64_t t_1b1c = (uint64_t)_getpid();  /* 0x1015c1b1c */
    uint64_t v8_1b24 = (t_1b1c > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1015c1b24 */
    *(uint64_t *)(frame + 0x145c) = v8_1b24;  /* 0x1015c1b28 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x809a0000 + 0x1290)) + v8_1b24));  /* unresolved indirect jump */  /* 0x1015c1b3c */
    *(uint64_t *)(frame + 0x144c) = 0x1;  /* 0x1015c1ba4 */
    uint64_t v9_1ba8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1280);  /* 0x1015c1ba8 */
    goto *(*(uint64_t *)(v9_1ba8 + 0x1));  /* unresolved indirect jump */  /* 0x1015c1bb4 */
L_1015c1bb8:;
    uint64_t v26_1c0c = ((0xff3b6fbc | ~ 0xb3c90000) & (0xb3c90000 | ~ 0xff3b6fbc) madd 0xa3260000 - 0xe8330000 - 0xfc210000 != 0xb4db0000 ? 1 : 0);  /* 0x1015c1c0c */
    _kill(t_1b1c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c1c18 */
    *(uint64_t *)(frame + 0x143c) = v26_1c0c;  /* 0x1015c1c1c */
    uint64_t v8_1c20 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1270);  /* 0x1015c1c20 */
    goto *(*(uint64_t *)(v8_1c20 + v26_1c0c));  /* unresolved indirect jump */  /* 0x1015c1c2c */
    _kill(t_1b1c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c1c38 */
    goto L_1015c1bb8;  /* 0x1015c1c3c */
L_1015c1c40:;
    uint64_t v8_1c44 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1015c1c44 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) = *(uint32_t *)(v8_1c44);  /* 0x1015c1c50 */
    uint64_t v8_1c90 = (0x6c440000 & ~ 0x2824a00a) | (0x2824a00a & ~ 0x6c440000) ^ (0x6c440000 & ~ 0x5c170000) | (0x5c170000 & ~ 0x6c440000) + 0x6a200000;  /* 0x1015c1c90 */
    /* 0x1015c1c9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x140c) = ((v8_1c90 >> (*(uint32_t *)(v8_1c44))) > 0xb1330000 ? 1 : 0);  /* 0x1015c1cb4 */
    uint64_t v8_1cbc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x1240)) + ((v8_1c90 >> (*(uint32_t *)(v8_1c44))) > 0xb1330000 ? 1 : 0));  /* 0x1015c1cbc */
    goto *(v8_1cbc);  /* unresolved indirect jump */  /* 0x1015c1cc4 */
L_1015c1cc8:;
    _nanosleep(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c1d28 */
    *(uint64_t *)(frame + 0x13fc) = 0x1;  /* 0x1015c1d2c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x1230)) + 0x1));  /* unresolved indirect jump */  /* 0x1015c1d3c */
    *(uint64_t *)(frame + 0x13ec) = (0 == (*(uint32_t *)(v8_1c44)) ? 1 : 0);  /* 0x1015c1d48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x1220)) + (0 == (*(uint32_t *)(v8_1c44)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c1d58 */
    uint64_t v8_1d84 = (0xe55ad9d3 & ~ 0xd2a9b19c) << (*(uint32_t *)(v8_1c44)) - 0x37f3684f & 0xa7570000 + (0xe55ad9d3 & ~ 0xd2a9b19c) << (*(uint32_t *)(v8_1c44)) - 0x37f3684f | 0xa7570000;  /* 0x1015c1d84 */
    /* 0x1015c1d9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x13dc) = ((v8_1d84 & 0xce840000) >> (*(uint32_t *)(v8_1c44)) < 0x36640000 ? 1 : 0);  /* 0x1015c1db4 */
    uint64_t v8_1dbc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x1210)) + ((v8_1d84 & 0xce840000) >> (*(uint32_t *)(v8_1c44)) < 0x36640000 ? 1 : 0));  /* 0x1015c1dbc */
    goto *(v8_1dbc);  /* unresolved indirect jump */  /* 0x1015c1dc4 */
    ___error(0, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c1dc8 */
    /* 0x1015c1de8: umull x8, w8, w9 */
    uint64_t t_1e18 = (uint64_t)___error(0, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c1e18 */
    *(uint64_t *)(frame + 0x13cc) = ((0x578b5cd5 >> (*(uint32_t *)(v8_1c44))) ^ 0x40840000 | 0x20620000 > 0x61a50000 ? 1 : 0);  /* 0x1015c1e20 */
    uint64_t v9_1e28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x1200)) + ((0x578b5cd5 >> (*(uint32_t *)(v8_1c44))) ^ 0x40840000 | 0x20620000 > 0x61a50000 ? 1 : 0));  /* 0x1015c1e28 */
    goto *(v9_1e28);  /* unresolved indirect jump */  /* 0x1015c1e30 */
    *(uint64_t *)(frame + 0x13bc) = ((*(uint32_t *)(t_1e18)) == (*(uint32_t *)(v8_1c44)) ? 1 : 0);  /* 0x1015c1e3c */
    uint64_t v8_1e44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x11f0)) + ((*(uint32_t *)(t_1e18)) == (*(uint32_t *)(v8_1c44)) ? 1 : 0));  /* 0x1015c1e44 */
    goto *(v8_1e44);  /* unresolved indirect jump */  /* 0x1015c1e4c */
    _nanosleep(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c1e58 */
    goto L_1015c1cc8;  /* 0x1015c1e5c */
L_1015c1e60:;
    /* 0x1015c1ea0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x13ac) = ((0x18f85859f & ~ 0x7c3a0000 - 0x383450b3e) >> (*(uint32_t *)(v8_1c44)) < 0x87910000 ? 1 : 0);  /* 0x1015c1eb8 */
    *(uint64_t *)(frame + 0x139c) = 0x1;  /* 0x1015c1f08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x11d0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015c1f18 */
L_1015c1f1c:;
    /* 0x1015c1f4c: umull x9, w8, w9 */
    uint64_t v8_1f5c = (0x321b0000 >> (*(uint32_t *)(v8_1c44))) + (0x321b0000 >> (*(uint32_t *)(v8_1c44)) - 0xa43332ee) >> (*(uint32_t *)(v8_1c44));  /* 0x1015c1f5c */
    *(uint64_t *)(frame + 0x25cc) = ((v8_1f5c * 0x32de0000) != 0xdec30000 ? 1 : 0);  /* 0x1015c1f7c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x203c0000 + 0x2400)) + ((v8_1f5c * 0x32de0000) != 0xdec30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c1f9c */
    /* indirect call through *(uint64_t *)(0x46f00000) */  /* 0x1015c1fa4 */
    _getpid();  /* 0x1015c1fa8 */
    uint64_t v8_1ffc = (0x29850000 & ~ 0x4c100000) | (0x4c100000 & ~ 0x29850000) & ~ 0x7110000 << (*(uint32_t *)(v8_1c44)) - (0x29850000 & ~ 0x4c100000) | (0x4c100000 & ~ 0x29850000) ^ 0x7110000;  /* 0x1015c1ffc */
    uint64_t v8_2018 = *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c2018 */
    /* indirect call through v8_2018 */  /* 0x1015c201c */
    _getpid();  /* 0x1015c2020 */
    *(uint64_t *)(frame + 0x25bc) = (v8_1ffc > 0x16320000 ? 1 : 0);  /* 0x1015c202c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x23f0)) + (v8_1ffc > 0x16320000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c204c */
    *(uint64_t *)(frame + 0x25ac) = (0 > (*(uint32_t *)(v8_1c44)) ? 1 : 0);  /* 0x1015c205c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x23e0)) + (0 > (*(uint32_t *)(v8_1c44)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2094 */
    /* 0x1015c20c4: umull x8, w8, w9 */
    uint64_t v8_20e0 = (0xb0b4ab8e >> (*(uint32_t *)(v8_1c44))) + (0xb0b4ab8e >> (*(uint32_t *)(v8_1c44))) ^ 0x50890000 - (0xb0b4ab8e >> (*(uint32_t *)(v8_1c44))) & ~ 0x50890000;  /* 0x1015c20e0 */
    *(uint64_t *)(frame + 0x259c) = ((v8_20e0 & 0xf6790000) != 0x5b530000 ? 1 : 0);  /* 0x1015c2100 */
    uint64_t v8_2108 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x23d0)) + ((v8_20e0 & 0xf6790000) != 0x5b530000 ? 1 : 0));  /* 0x1015c2108 */
    goto *(v8_2108);  /* unresolved indirect jump */  /* 0x1015c2110 */
    _kill(0, *(uint32_t *)(v8_1c44), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c211c */
    _kill(0, *(uint32_t *)(v8_1c44), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c2164 */
    *(uint64_t *)(frame + 0x258c) = 0x0;  /* 0x1015c2184 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x23c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015c21a4 */
    *(uint64_t *)(frame + 0x256c) = 0x1;  /* 0x1015c21ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x23a0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015c220c */
    *(uint64_t *)(0x102016000) = a0;  /* 0x1015c2214 */
    *(uint64_t *)(0x102016000) = a0;  /* 0x1015c225c */
    *(uint64_t *)(frame + 0x255c) = ((0xe46d921c & ~ 0xa33f5e9e) | 0x10600000 & 0x106a0000 < 0x634b0000 ? 1 : 0);  /* 0x1015c2260 */
    uint64_t v8_2268 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x2390)) + ((0xe46d921c & ~ 0xa33f5e9e) | 0x10600000 & 0x106a0000 < 0x634b0000 ? 1 : 0));  /* 0x1015c2268 */
    goto *(v8_2268);  /* unresolved indirect jump */  /* 0x1015c2270 */
    /* 0x1015c22ac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x253c) = ((0xb9cefd1c >> a0) | ~ 0x25680000 & ~ (0xb9cefd1c >> a0) & ~ 0x25680000 < 0xebde0000 ? 1 : 0);  /* 0x1015c22dc */
    uint64_t v8_22e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x2370)) + ((0xb9cefd1c >> a0) | ~ 0x25680000 & ~ (0xb9cefd1c >> a0) & ~ 0x25680000 < 0xebde0000 ? 1 : 0));  /* 0x1015c22e4 */
    goto *(v8_22e4);  /* unresolved indirect jump */  /* 0x1015c22ec */
    _nanosleep(0x102016000, 0x102016000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c22f8 */
    uint64_t v10_2310 = (*(uint32_t *)(0x6c440000 + 0x604)) | ~ (*(uint32_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x608)) * (*(uint32_t *)(0x6c440000 + 0x604)) & ~ (*(uint32_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x608));  /* 0x1015c2310 */
    uint64_t v8_231c = (*(uint32_t *)(0x6c440000 + 0x604)) | (*(uint32_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x608)) madd (*(uint32_t *)(0x6c440000 + 0x604)) & (*(uint32_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x608));  /* 0x1015c231c */
    uint64_t v8_2328 = (v8_231c | 0x5c170000) + 0xb3fd0000 | (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015c2328 */
    _nanosleep(0x102016000, 0x102016000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c233c */
    *(uint64_t *)(frame + 0x252c) = (v8_2328 > 0xaf0f0000 ? 1 : 0);  /* 0x1015c2340 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x2360)) + (v8_2328 > 0xaf0f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2350 */
    *(uint64_t *)(frame + 0x251c) = (0 == a0 ? 1 : 0);  /* 0x1015c235c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x2350)) + (0 == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c236c */
    uint64_t t_2370 = (uint64_t)___error(0, 0x102016000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1015c2370 */
    *(uint64_t *)(frame + 0x250c) = ((*(uint32_t *)(t_2370)) == a0 ? 1 : 0);  /* 0x1015c2380 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x2340)) + ((*(uint32_t *)(t_2370)) == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2390 */
    /* 0x1015c23dc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x24fc) = ((0x761180afd3b00000 >> a0) == 0xaea30000 ? 1 : 0);  /* 0x1015c23f4 */
    uint64_t v8_244c = (0x3bb10000 & ~ 0x844ee5f4 - 0x3bb10000 + 0xbfffe5f4) + (0x3bb10000 & ~ 0x844ee5f4 - 0x3bb10000 + 0xbfffe5f4) ^ 0xbb40000;  /* 0x1015c244c */
    *(uint64_t *)(frame + 0x24ec) = ((v8_244c - (0x3bb10000 & ~ 0x844ee5f4 - 0x3bb10000 + 0xbfffe5f4) & ~ 0xbb40000) < 0x3a500000 ? 1 : 0);  /* 0x1015c245c */
    uint64_t v8_2464 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x2320)) + ((v8_244c - (0x3bb10000 & ~ 0x844ee5f4 - 0x3bb10000 + 0xbfffe5f4) & ~ 0xbb40000) < 0x3a500000 ? 1 : 0));  /* 0x1015c2464 */
    goto *(v8_2464);  /* unresolved indirect jump */  /* 0x1015c246c */
    *(uint64_t *)(frame + 0x1f3c) = ((v8_2464 + 0x44c90000 + 0x222ef64315fba6f) & 0x9b430000 < 0x52fa0000 ? 1 : 0);  /* 0x1015c24c8 */
    uint64_t v9_24d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x1d70)) + ((v8_2464 + 0x44c90000 + 0x222ef64315fba6f) & 0x9b430000 < 0x52fa0000 ? 1 : 0));  /* 0x1015c24d0 */
    goto *(v9_24d0);  /* unresolved indirect jump */  /* 0x1015c24d8 */
    uint64_t v8_24e0 = ((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) < a0 ? 1 : 0);  /* 0x1015c24e0 */
    *(uint64_t *)(frame + 0x1f2c) = v8_24e0;  /* 0x1015c24e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x1d60)) + v8_24e0));  /* unresolved indirect jump */  /* 0x1015c24f4 */
    uint64_t v8_24fc = ((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) < a0 ? 1 : 0);  /* 0x1015c24fc */
    *(uint64_t *)(frame + 0x1e5c) = v8_24fc;  /* 0x1015c2500 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x1c90)) + v8_24fc));  /* unresolved indirect jump */  /* 0x1015c2510 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(v8_1c44))) */  /* 0x1015c2520 */
    uint64_t v8_2540 = (0x1f6456fb | ~ 0x84952b32) & ~ (0x1f6456fb & ~ 0x84952b32) | ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1015c2540 */
    uint64_t v8_2568 = (v8_2540 & 0x102016000) | (v8_2540 & ~ 0x102016000) ^ (0x102016000 & ~ 0xaf0f0000) | (0xaf0f0000 & ~ 0x102016000) | ~ (v8_2540 | ~ 0xaf0f0000);  /* 0x1015c2568 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(v8_1c44))) */  /* 0x1015c2594 */
    /* 0x1015c25a0: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x178c) = ((v8_2568 & 0x1f730000) < 0x2ac20000 ? 1 : 0);  /* 0x1015c25a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x15c0)) + ((v8_2568 & 0x1f730000) < 0x2ac20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c25b8 */
    *(uint64_t *)(frame + 0x177c) = ((v8_2328 > 0xaf0f0000 ? 1 : 0) != a0 ? 1 : 0);  /* 0x1015c25bc */
    uint64_t v8_25c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_1c44))) + 0x15b0)) + ((v8_2328 > 0xaf0f0000 ? 1 : 0) != a0 ? 1 : 0));  /* 0x1015c25c8 */
    goto *(v8_25c8);  /* unresolved indirect jump */  /* 0x1015c25d0 */
    *(uint64_t *)(frame + 0x169c) = 0x1;  /* 0x1015c2648 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x14d0)) + 0x1));  /* unresolved indirect jump */  /* 0x1015c265c */
    uint64_t t_2668 = sub_1015e1314(a0 + 0x102013000, 0x5c170000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c2668 */
    /* 0x1015c2690: umull x9, w8, w9 */
    uint64_t v22_26c8 = ((0x28dd0000 >> a0) + (0x28dd0000 >> a0 - 0x7ec9ecfc) >> a0 - 0x1d140000 - 0xf9a60000 + 0x1d140000 * 0xaa060000 == 0x6dee0000 ? 1 : 0);  /* 0x1015c26c8 */
    uint64_t t_26d4 = sub_1015e1314(a0 + 0x102013000, 0x5c170000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c26d4 */
    *(uint64_t *)(frame + 0x168c) = v22_26c8;  /* 0x1015c26d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x14c0)) + v22_26c8));  /* unresolved indirect jump */  /* 0x1015c26e8 */
    *(uint64_t *)(frame + 0x167c) = (t_26d4 == a0 ? 1 : 0);  /* 0x1015c26f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x14b0)) + (t_26d4 == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2704 */
    *(uint64_t *)(frame + 0x166c) = 0x0;  /* 0x1015c2780 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x14a0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015c2790 */
    /* 0x1015c27a0: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015c27a8: fmov x8, d0 */
    uint64_t v8_27b0 = (*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x14a0)) + 0x0)) | (*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x14a0)) + 0x0)) | (*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x14a0)) + 0x0)) | (*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x14a0)) + 0x0));  /* 0x1015c27b0 */
    *(uint64_t *)(frame + 0xcfc) = ((v8_27b0 | (v8_27b0 >> a0)) == a0 ? 1 : 0);  /* 0x1015c27c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0xb30)) + ((v8_27b0 | (v8_27b0 >> a0)) == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c27d4 */
    uint64_t t_27ec = sub_1015c4874(*(uint64_t *)(*(uint64_t *)(0x1020f6000 + 0xb0)), a0, a1, v3_f78c, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(a0 + 0xc4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), *(uint64_t *)((*(uint64_t *)(0x46420000 + 0x1d50)) + (v8_dcdc > 0x4e1a0000 ? 1 : 0)));  /* 0x1015c27ec */
    uint64_t v14_287c = (0x99cb5b5d / 0xeb9e3185) * 0x3bf90000 | 0xde530000 madd (0x99cb5b5d / 0xeb9e3185) * 0x3bf90000 & 0xde530000 & 0xe5ac0000;  /* 0x1015c287c */
    *(uint64_t *)(frame + 0xcec) = (v14_287c > 0x33720000 ? 1 : 0);  /* 0x1015c2894 */
    /* 0x1015c28e8: umull x4, w17, w2 */
    uint64_t v17_28f4 = (0x47390c5ea79f05 & ~ 0x42530000) * (0x42530000 & ~ 0x47390c5ea79f05) >> a0 + (0x47390c5ea79f05 & ~ 0x42530000) * (0x42530000 & ~ 0x47390c5ea79f05) >> a0 - 0xdba0f3e6270f0000;  /* 0x1015c28f4 */
    *(uint64_t *)(frame + 0xcdc) = ((v17_28f4 >> a0) & ~ 0xa91b0000 << a0 - (0xa91b0000 ^ v17_28f4) == 0x6b7e0000 ? 1 : 0);  /* 0x1015c2914 */
    uint64_t v4_291c = *(uint64_t *)((*(uint64_t *)((sp + a0) + 0xb10)) + ((v17_28f4 >> a0) & ~ 0xa91b0000 << a0 - (0xa91b0000 ^ v17_28f4) == 0x6b7e0000 ? 1 : 0));  /* 0x1015c291c */
    goto *(v4_291c);  /* unresolved indirect jump */  /* 0x1015c2924 */
    *(uint8_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) = 0;  /* 0x1015c292c */
    goto L_1015c29a0;  /* 0x1015c2930 */
L_1015c2934:;
    uint64_t v16_2964 = 0xd70a0000 ^ (0xd3970000 & ~ 0x770fd3df) | (0x770fd3df & ~ 0xd3970000) ^ (0xd3970000 & ~ 0xaa5d0000) | (0xaa5d0000 & ~ 0xd3970000);  /* 0x1015c2964 */
    uint64_t v15_2968 = (0xd3970000 & ~ 0x770fd3df) | (0x770fd3df & ~ 0xd3970000) ^ (0xd3970000 & ~ 0xaa5d0000) | (0xaa5d0000 & ~ 0xd3970000) & ~ v16_2964;  /* 0x1015c2968 */
    /* 0x1015c2974: umull x15, w15, w16 */
    *(uint64_t *)(frame + 0xcac) = ((v15_2968 >> a0) > 0x24b00000 ? 1 : 0);  /* 0x1015c298c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0xae0)) + ((v15_2968 >> a0) > 0x24b00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c299c */
L_1015c29a0:;
    uint64_t v16_29f8 = ((0x4b6d4f09 & ~ 0x97dd4f09) | 0xe06f0000 madd (0x4b6d4f09 & ~ 0x97dd4f09) & 0xe06f0000 + 0xcdc00000 > 0xd5040000 ? 1 : 0);  /* 0x1015c29f8 */
    *(uint64_t *)(frame + 0xc9c) = v16_29f8;  /* 0x1015c2a04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0xad0)) + v16_29f8));  /* unresolved indirect jump */  /* 0x1015c2a14 */
    uint64_t v16_2a1c = ((0x4b6d4f09 & ~ 0x97dd4f09) | 0xe06f0000 madd (0x4b6d4f09 & ~ 0x97dd4f09) & 0xe06f0000 + 0xcdc00000 == 0xd5040000 ? 1 : 0);  /* 0x1015c2a1c */
    *(uint64_t *)(frame + 0xc8c) = v16_2a1c;  /* 0x1015c2a20 */
    *(uint64_t *)(frame + 0x60) = (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20;  /* 0x1015c2a2c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0xac0)) + v16_2a1c));  /* unresolved indirect jump */  /* 0x1015c2a34 */
    /* 0x1015c2a7c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc7c) = ((0x1d7e38848 >> a0) == 0xa29f0000 ? 1 : 0);  /* 0x1015c2a94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0xab0)) + ((0x1d7e38848 >> a0) == 0xa29f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2aa4 */
    /* 0x1015c2aac: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015c2ab4: fmov x8, d0 */
    *(uint64_t *)(frame + 0xe2c) = ((0xd9690000 | (0xd9690000 >> a0)) == a0 ? 1 : 0);  /* 0x1015c2ad0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0xc60)) + ((0xd9690000 | (0xd9690000 >> a0)) == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2ae0 */
    uint64_t t_2aec = sub_100008000(a0 + 0x102013000, 0x102016000, 0x29e40000, 0x6b7e0000, v4_291c, 0x42030000);  /* 0x1015c2aec */
    uint64_t t_2b48 = sub_100008000(a0 + 0x102013000, 0x102016000, 0x29e40000, 0x6b7e0000, v4_291c, 0x42030000);  /* 0x1015c2b48 */
    *(uint64_t *)(frame + 0x165c) = ((0xf4b20000 & ~ (0x1e7a31698 & ~ 0x1e5a21698)) | (0x1e7a31698 & ~ 0x1e5a21698) & ~ 0xf4b20000 > 0xe970000 ? 1 : 0);  /* 0x1015c2b4c */
    uint64_t v8_2b54 = *(uint64_t *)((*(uint64_t *)((sp + a0) + 0x1490)) + ((0xf4b20000 & ~ (0x1e7a31698 & ~ 0x1e5a21698)) | (0x1e7a31698 & ~ 0x1e5a21698) & ~ 0xf4b20000 > 0xe970000 ? 1 : 0));  /* 0x1015c2b54 */
    goto *(v8_2b54);  /* unresolved indirect jump */  /* 0x1015c2b5c */
    uint64_t t_2b60 = sub_1001badf4(t_2b48, 0x102016000, 0x29e40000, 0x6b7e0000, v4_291c, 0x42030000);  /* 0x1015c2b60 */
    uint64_t t_2b6c = sub_1015e1314(a0 + 0x102013000, 0x102016000, 0x29e40000, 0x6b7e0000, v4_291c, 0x42030000);  /* 0x1015c2b6c */
    *(uint64_t *)(frame + 0x163c) = (t_2b6c == a0 ? 1 : 0);  /* 0x1015c2b78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x1470)) + (t_2b6c == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2b8c */
    *(uint64_t *)(frame + 0x148c) = 0;  /* 0x1015c2bc0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + a0) + 0x12c0)));  /* unresolved indirect jump */  /* 0x1015c2bd8 */
    /* 0x1015c2be4: svc #0x80 */
    /* 0x1015c2bec: svc #0x80 */
    if (a0 <= a0) goto L_1015c2c08;  /* 0x1015c2bf4 */
L_1015c2bf8:;
    /* 0x1015c2c04: svc #0x80 */
L_1015c2c08:;
    *(uint64_t *)(sp + a0) = a0 + 0x1015e3000;  /* 0x1015c2c14 */
    /* 0x1015c2c20: svc #0x80 */
    /* 0x1015c2c28: svc #0x80 */
    if (a0 <= a0) goto L_1015c2c44;  /* 0x1015c2c30 */
L_1015c2c34:;
    /* 0x1015c2c40: svc #0x80 */
L_1015c2c44:;
    *(uint64_t *)(sp + a0) = a0 + 0x1015e3000;  /* 0x1015c2c50 */
    *(uint64_t *)(frame + 0x147c) = a0;  /* 0x1015c2c58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x12b0)) + 0x8));  /* unresolved indirect jump */  /* 0x1015c2c68 */
    uint64_t v10_2c94 = (0xffffffffffabcbfb & ~ (*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x12b0)) + 0x8))) * (*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x12b0)) + 0x8)) & ~ 0xffffffffffabcbfb;  /* 0x1015c2c94 */
    uint64_t v9_2ca0 = (0xffffffffffabcbfb | (*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x12b0)) + 0x8))) madd (0xffffffffffabcbfb & (*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x12b0)) + 0x8)));  /* 0x1015c2ca0 */
    /* 0x1015c2cc0: ccmp x11, #0, #4, ne */
    *(uint64_t *)(frame + 0xefc) = (v9_2ca0 > 0x923d0000 ? 1 : 0);  /* 0x1015c2cc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x62090000 + 0xd30)) + (v9_2ca0 > 0x923d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2cd8 */
    *(uint64_t *)(frame + 0xeec) = ((*(uint64_t *)(a0 + 0x40)) == a0 ? 1 : 0);  /* 0x1015c2cdc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x62090000 + 0xd20)) + ((*(uint64_t *)(a0 + 0x40)) == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2cec */
    uint64_t v8_2d30 = (0xddf60000 & ~ (0x4180000 | ~ (0xa4d28367 | ~ 0xd0cf6d01)) + 0xb2720000) | (0x4180000 | ~ (0xa4d28367 | ~ 0xd0cf6d01)) + 0xb2720000 & ~ 0xddf60000;  /* 0x1015c2d30 */
    *(uint64_t *)(frame + 0xd1c) = ((v8_2d30 ^ 0x11cd0000) > 0x64850000 ? 1 : 0);  /* 0x1015c2d50 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x62090000 + 0xb50)) + ((v8_2d30 ^ 0x11cd0000) > 0x64850000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2d60 */
    *(uint64_t *)(frame + 0x1eac) = ((0x885259f8 | (sp + a0)) == 0xaebf0000 ? 1 : 0);  /* 0x1015c2da4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38440000 + 0x1ce0)) + ((0x885259f8 | (sp + a0)) == 0xaebf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2dbc */
    _strcmp(a0 + 0x102013000, *(uint64_t *)((a0 + 0x101934000) + 0x18250000));  /* 0x1015c2dcc */
    /* 0x1015c2df8: umull x8, w8, w9 */
    _strcmp(a0 + 0x102013000, *(uint64_t *)((a0 + 0x101934000) + 0x18250000));  /* 0x1015c2e1c */
    *(uint64_t *)(frame + 0x1e9c) = ((0xadffecd9 >> a0) != 0x36d20000 ? 1 : 0);  /* 0x1015c2e20 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38440000 + 0x1cd0)) + ((0xadffecd9 >> a0) != 0x36d20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2e30 */
    *(uint64_t *)(frame + 0x1e8c) = (0 == a0 ? 1 : 0);  /* 0x1015c2e3c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38440000 + 0x1cc0)) + (0 == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2e4c */
    *(uint64_t *)(frame + 0x1ebc) = ((a0 + 0x18250000) == a0 ? 1 : 0);  /* 0x1015c2e60 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38440000 + 0x1cf0)) + ((a0 + 0x18250000) == a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2e70 */
    *(uint64_t *)(frame + 0x1e7c) = a0;  /* 0x1015c2e90 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x38440000 + 0x1cb0)) + 0x8));  /* unresolved indirect jump */  /* 0x1015c2ea0 */
    *(uint64_t *)(frame + 0x1e6c) = ((0xc036033d / 0xde972346) | ~ 0x556d0000 - 0x4c400000 + 0x162c70000 > 0x2b810000 ? 1 : 0);  /* 0x1015c2eec */
    uint64_t v11_2ef4 = *(uint64_t *)((*(uint64_t *)(0x38440000 + 0x1ca0)) + ((0xc036033d / 0xde972346) | ~ 0x556d0000 - 0x4c400000 + 0x162c70000 > 0x2b810000 ? 1 : 0));  /* 0x1015c2ef4 */
    goto *(v11_2ef4);  /* unresolved indirect jump */  /* 0x1015c2efc */
    /* 0x1015c2f08: svc #0x80 */
    /* 0x1015c2f10: svc #0x80 */
    if (a0 <= a0) goto L_1015c2f2c;  /* 0x1015c2f18 */
L_1015c2f1c:;
    /* 0x1015c2f28: svc #0x80 */
L_1015c2f2c:;
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = a0 + 0x1015e3000;  /* 0x1015c2f3c */
    uint64_t v8_2f80 = ((0xadffecd9 >> a0) != 0x36d20000 ? 1 : 0) & ~ 0x1fbf72240 | (0x1fbf72240 & ~ ((0xadffecd9 >> a0) != 0x36d20000 ? 1 : 0));  /* 0x1015c2f80 */
    uint64_t v8_2f88 = v8_2f80 ^ ((0xadffecd9 >> a0) != 0x36d20000 ? 1 : 0) & ~ 0x878d0000 | (0x878d0000 & ~ ((0xadffecd9 >> a0) != 0x36d20000 ? 1 : 0));  /* 0x1015c2f88 */
    /* 0x1015c2fac: svc #0x80 */
    /* 0x1015c2fb4: svc #0x80 */
    if (a0 <= a0) goto L_1015c2fd0;  /* 0x1015c2fbc */
L_1015c2fc0:;
    /* 0x1015c2fcc: svc #0x80 */
L_1015c2fd0:;
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = a0 + 0x1015e3000;  /* 0x1015c2fe0 */
    *(uint64_t *)(frame + 0x1a4c) = ((v8_2f88 | ~ (0x1fbf72240 | ~ 0x878d0000)) == 0x5c2a0000 ? 1 : 0);  /* 0x1015c2fe4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + a0) + 0x1880)) + ((v8_2f88 | ~ (0x1fbf72240 | ~ 0x878d0000)) == 0x5c2a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c2ff8 */
L_1015c2ffc:;
    *(uint64_t *)(frame + 0xdec) = 0x1;  /* 0x1015c309c */
    uint64_t v17_30e8 = ((0xb3640000 & ~ (0x9bb87025 / 0x51b75cf5)) & ~ (0x9bb87025 / 0x51b75cf5) & ~ 0xb3640000 - 0xdd220000 + 0xf1570000 < 0xe7630000 ? 1 : 0);  /* 0x1015c30e8 */
    *(uint64_t *)(frame + 0xddc) = v17_30e8;  /* 0x1015c30ec */
    goto *(*(uint64_t *)((*(uint64_t *)(0x62090000 + 0xc10)) + v17_30e8));  /* unresolved indirect jump */  /* 0x1015c30fc */
    *(uint64_t *)(frame + 0x10) = (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20;  /* 0x1015c310c */
    uint64_t v16_3110 = ((0xb3640000 & ~ (0x9bb87025 / 0x51b75cf5)) & ~ (0x9bb87025 / 0x51b75cf5) & ~ 0xb3640000 - 0xdd220000 + 0xf1570000 == 0xe7630000 ? 1 : 0);  /* 0x1015c3110 */
    *(uint64_t *)(frame + 0xdbc) = v16_3110;  /* 0x1015c3114 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x62090000 + 0xbf0)) + v16_3110));  /* unresolved indirect jump */  /* 0x1015c3128 */
    *(uint64_t *)(frame + 0xecc) = 0x1;  /* 0x1015c3174 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x62090000 + 0xd00)) + 0x1));  /* unresolved indirect jump */  /* 0x1015c3184 */
    uint64_t t_3194 = sub_100af9a94(*(uint32_t *)(a0 + 0x1020f6000) + 0x102013000, *(uint32_t *)(a0 + 0x1020f6000), *(uint64_t *)((*(uint64_t *)(0x62090000 + 0xbf0)) + v16_3110), 0x102016000, 0xf1570000, 0xe7630000);  /* 0x1015c3194 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x1015c3198 */
    goto L_1015c31ac;  /* 0x1015c319c */
L_1015c31a0:;
    _objc_begin_catch(t_3194, *(uint32_t *)(a0 + 0x1020f6000), *(uint64_t *)((*(uint64_t *)(0x62090000 + 0xbf0)) + v16_3110));  /* 0x1015c31a0 */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(a0 + 0x1020f6000);  /* 0x1015c31a8 */
L_1015c31ac:;
    uint64_t v8_3234 = (0xa1270000 & ~ (0xe17e7dca / 0xd73f5bc9) - 0xa240000 - 0xe8910000 + 0xa240000) | (0xe17e7dca / 0xd73f5bc9) - 0xa240000 - 0xe8910000 + 0xa240000 & ~ 0xa1270000;  /* 0x1015c3234 */
    *(uint64_t *)(frame + 0x1a5c) = ((v8_3234 ^ 0x726b0000) | ~ 0xf3eb0000 > 0xad780000 ? 1 : 0);  /* 0x1015c3260 */
    uint64_t v8_326c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x1020f6000))) + 0x1890)) + ((v8_3234 ^ 0x726b0000) | ~ 0xf3eb0000 > 0xad780000 ? 1 : 0));  /* 0x1015c326c */
    goto *(v8_326c);  /* unresolved indirect jump */  /* 0x1015c3274 */
    uint64_t t_3280 = (uint64_t)_dispatch_time(*(uint32_t *)(a0 + 0x1020f6000), 0xff8a0000, *(uint64_t *)((*(uint64_t *)(0x62090000 + 0xbf0)) + v16_3110));  /* 0x1015c3280 */
    uint64_t t_3290 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(a0 + 0x1020f6000), *(uint32_t *)(a0 + 0x1020f6000), *(uint64_t *)((*(uint64_t *)(0x62090000 + 0xbf0)) + v16_3110));  /* 0x1015c3290 */
    uint64_t t_3298 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3290);  /* 0x1015c3298 */
    uint64_t t_32b0 = (uint64_t)_dispatch_after(t_3280, t_3298, *(uint32_t *)(a0 + 0x1020f6000) + 0x101934000);  /* 0x1015c32b0 */
    _objc_release(t_3298);  /* 0x1015c32b8 */
    uint64_t v8_32e8 = (0xfbdf6ec0 & ~ 0x590e6ec0) & ~ 0xd77d0000 << (*(uint32_t *)(a0 + 0x1020f6000)) - (0xfbdf6ec0 & ~ 0x590e6ec0) ^ 0xd77d0000;  /* 0x1015c32e8 */
    /* 0x1015c32f4: umull x8, w8, w9 */
    uint64_t t_3314 = (uint64_t)_dispatch_time(*(uint32_t *)(a0 + 0x1020f6000), 0xff8a0000, *(uint32_t *)(a0 + 0x1020f6000) + 0x101934000);  /* 0x1015c3314 */
    uint64_t t_3324 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(a0 + 0x1020f6000), *(uint32_t *)(a0 + 0x1020f6000), *(uint32_t *)(a0 + 0x1020f6000) + 0x101934000);  /* 0x1015c3324 */
    uint64_t t_332c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3324);  /* 0x1015c332c */
    uint64_t t_3344 = (uint64_t)_dispatch_after(t_3314, t_332c, *(uint32_t *)(a0 + 0x1020f6000) + 0x101934000);  /* 0x1015c3344 */
    _objc_release(t_332c);  /* 0x1015c334c */
    *(uint64_t *)(frame + 0x27ac) = ((v8_32e8 >> (*(uint32_t *)(a0 + 0x1020f6000))) < 0x64c70000 ? 1 : 0);  /* 0x1015c3350 */
    uint64_t v8_3358 = *(uint64_t *)((*(uint64_t *)(0x90d10000 + 0x25e0)) + ((v8_32e8 >> (*(uint32_t *)(a0 + 0x1020f6000))) < 0x64c70000 ? 1 : 0));  /* 0x1015c3358 */
    goto *(v8_3358);  /* unresolved indirect jump */  /* 0x1015c3360 */
    uint64_t t_3370 = sub_100af9a94(*(uint32_t *)(a0 + 0x1020f6000) + 0x102013000, *(uint32_t *)(a0 + 0x1020f6000), *(uint32_t *)(a0 + 0x1020f6000) + 0x101934000, 0x102016000, 0xf1570000, 0xe7630000);  /* 0x1015c3370 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x1015c3374 */
    goto L_1015c3388;  /* 0x1015c3378 */
L_1015c337c:;
    _objc_begin_catch(t_3370, *(uint32_t *)(a0 + 0x1020f6000), *(uint32_t *)(a0 + 0x1020f6000) + 0x101934000);  /* 0x1015c337c */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(a0 + 0x1020f6000);  /* 0x1015c3384 */
L_1015c3388:;
    /* 0x1015c33d8: svc #0x80 */
    /* 0x1015c33e0: svc #0x80 */
    if ((*(uint32_t *)(a0 + 0x1020f6000)) <= (*(uint32_t *)(a0 + 0x1020f6000))) goto L_1015c33fc;  /* 0x1015c33e8 */
L_1015c33ec:;
    /* 0x1015c33f8: svc #0x80 */
L_1015c33fc:;
    *(uint64_t *)((sp - 0x2) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(a0 + 0x1020f6000) + 0x1015e3000;  /* 0x1015c340c */
    *(uint64_t *)(frame + 0x278c) = 0x0;  /* 0x1015c3420 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x1020f6000))) + 0x25c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1015c3434 */
    /* 0x1015c3494: umull x9, w9, w10 */
    uint64_t v11_34b8 = (0xab358046 | ~ 0xc3e98984) & ~ 0x83218004 >> (*(uint32_t *)(a0 + 0x1020f6000)) * 0xd7dd0000 & ~ 0x93eb0000 * (0x93eb0000 & ~ (0xab358046 | ~ 0xc3e98984) & ~ 0x83218004 >> (*(uint32_t *)(a0 + 0x1020f6000)) * 0xd7dd0000);  /* 0x1015c34b8 */
    uint64_t v9_34c4 = (0xab358046 | ~ 0xc3e98984) & ~ 0x83218004 >> (*(uint32_t *)(a0 + 0x1020f6000)) * 0xd7dd0000 | 0x93eb0000 madd (0xab358046 | ~ 0xc3e98984) & ~ 0x83218004 >> (*(uint32_t *)(a0 + 0x1020f6000)) * 0xd7dd0000 & 0x93eb0000;  /* 0x1015c34c4 */
    *(uint64_t *)(frame + 0x294c) = (v9_34c4 < 0x87340000 ? 1 : 0);  /* 0x1015c34d8 */
    uint64_t v14_3520 = (0xa2eccb5 & ~ 0x9507bc20) | (0x9507bc20 & ~ 0xa2eccb5) * 0xf5670000 & 0x15ca0000 + (0xa2eccb5 & ~ 0x9507bc20) | (0x9507bc20 & ~ 0xa2eccb5) * 0xf5670000 | 0x15ca0000;  /* 0x1015c3520 */
    /* 0x1015c3524: umull x15, w14, w12 */
    uint64_t v14_352c = v14_3520 - (0xa2eccb5 & ~ 0x9507bc20) | (0x9507bc20 & ~ 0xa2eccb5) * 0xf5670000 & 0x15ca0000 >> (*(uint32_t *)(a0 + 0x1020f6000));  /* 0x1015c352c */
    uint64_t v14_3530 = (0xa2eccb5 & ~ 0x9507bc20) | (0x9507bc20 & ~ 0xa2eccb5) * 0xf5670000 & 0x15ca0000 >> (*(uint32_t *)(a0 + 0x1020f6000)) + v14_352c;  /* 0x1015c3530 */
    *(uint64_t *)(frame + 0x293c) = (0x30840000 != v14_3530 ? 1 : 0);  /* 0x1015c353c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf1570000 + 0x2770)) + (0x30840000 != v14_3530 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c354c */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(a0 + 0x1020f6000) + 0x102013000, 0x8f580000, *(uint32_t *)(a0 + 0x1020f6000));  /* 0x1015c3558 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(a0 + 0x1020f6000) + 0x102013000, 0x8f580000, *(uint32_t *)(a0 + 0x1020f6000));  /* 0x1015c35b0 */
    *(uint64_t *)(frame + 0xbcc) = ((0x88050000 | ~ (0x1a805dfff | ~ 0xcafd0000)) < 0x2efa0000 ? 1 : 0);  /* 0x1015c35b8 */
    uint64_t v8_35c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(a0 + 0x1020f6000))) + 0xa00)) + ((0x88050000 | ~ (0x1a805dfff | ~ 0xcafd0000)) < 0x2efa0000 ? 1 : 0));  /* 0x1015c35c0 */
    goto *(v8_35c0);  /* unresolved indirect jump */  /* 0x1015c35c8 */
    /* 0x1015c35cc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 - 0x30 + 0x10) = *(uint32_t *)(a0 + 0x1020f6000);  /* 0x1015c35d4 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 - 0x30 + 0x18) = *(uint32_t *)(a0 + 0x1020f6000);  /* 0x1015c35d4 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 - 0x30) = *(uint32_t *)(a0 + 0x1020f6000);  /* 0x1015c35d8 */
    /* 0x1015c3608: umull x10, w10, w11 */
    uint64_t v10_360c = (0xcdaf202c / 0x9c4d8a44) | v8_35c0 & ~ 0x2efa0000 - (0x2efa0000 & ~ (0xcdaf202c / 0x9c4d8a44) | v8_35c0) >> (*(uint32_t *)(a0 + 0x1020f6000));  /* 0x1015c360c */
    /* 0x1015c3620: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 - 0x30) = *(uint32_t *)(a0 + 0x1020f6000);  /* 0x1015c3628 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 - 0x30 + 0x8) = *(uint32_t *)(a0 + 0x1020f6000);  /* 0x1015c3628 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 - 0x30 + 0x20) = *(uint32_t *)(a0 + 0x1020f6000);  /* 0x1015c362c */
    *(uint64_t *)(frame + 0xc6c) = (v10_360c > 0x16fe0000 ? 1 : 0);  /* 0x1015c3630 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xaa0)) + (v10_360c > 0x16fe0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c3640 */
    uint64_t t_3648 = sub_10157f584((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 - 0x30, 0x8f580000, *(uint32_t *)(a0 + 0x1020f6000), 0x102016000, sp + (*(uint32_t *)(a0 + 0x1020f6000)), 0xe7630000);  /* 0x1015c3648 */
    *(uint64_t *)(frame + 0xc5c) = ((0x1ed89f20 / 0x30f345d9) | 0x3c00000 * 0x9a590000 != 0x8e70000 ? 1 : 0);  /* 0x1015c3698 */
    uint64_t v8_36a0 = *(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xa90)) + ((0x1ed89f20 / 0x30f345d9) | 0x3c00000 * 0x9a590000 != 0x8e70000 ? 1 : 0));  /* 0x1015c36a0 */
    goto *(v8_36a0);  /* unresolved indirect jump */  /* 0x1015c36a8 */
    goto L_1015c3b28;  /* 0x1015c36ac */
L_1015c36b0:;
    *(uint64_t *)(frame + 0xd0c) = 0x1;  /* 0x1015c3708 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xb40)) + 0x1));  /* unresolved indirect jump */  /* 0x1015c3718 */
    *(uint64_t *)(frame + 0x2a7c) = *(uint64_t *)((*(uint64_t *)(0xf1570000 + 0x2770)) + (0x30840000 != v14_3530 ? 1 : 0));  /* 0x1015c371c */
    uint64_t v8_3728 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20))) + 0x28b0)) + *(uint64_t *)((*(uint64_t *)(0xf1570000 + 0x2770)) + (0x30840000 != v14_3530 ? 1 : 0)));  /* 0x1015c3728 */
    goto *(v8_3728);  /* unresolved indirect jump */  /* 0x1015c3730 */
    uint64_t v9_3778 = (0x65050000 & ~ 0xd7cfb615) | (0xd7cfb615 & ~ 0x65050000) ^ (0x65050000 & ~ 0x38f5c6ce) | (0x38f5c6ce & ~ 0x65050000) | ~ (0xd7cfb615 | ~ 0x38f5c6ce);  /* 0x1015c3778 */
    *(uint64_t *)(frame + 0xbac) = ((v9_3778 madd 0xf4430000) | 0xce100000 < 0xf8970000 ? 1 : 0);  /* 0x1015c37ac */
    *(uint64_t *)(frame + 0xb9c) = 0x1;  /* 0x1015c37fc */
    uint64_t v15_3804 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20))) + 0x9d0)) + 0x1);  /* 0x1015c3804 */
    goto *(v15_3804);  /* unresolved indirect jump */  /* 0x1015c380c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1015c3848;  /* 0x1015c3824 */
L_1015c3828:;
    return t_3648;  /* 0x1015c3844 */
L_1015c3848:;
    ___stack_chk_fail(t_3648, 0x8f580000, *(uint32_t *)(a0 + 0x1020f6000));  /* 0x1015c3848 */
    uint64_t v10_389c = (0xb7188e33 & ~ 0xc9680000) << (*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20)) - 0x7e708e33 & 0x47200000;  /* 0x1015c389c */
    uint64_t v8_38a4 = (0xb7188e33 & ~ 0xc9680000) << (*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20)) - 0x7e708e33 + (v10_389c - 0x47200000);  /* 0x1015c38a4 */
    *(uint64_t *)(frame + 0x27bc) = (v8_38a4 == 0x86a10000 ? 1 : 0);  /* 0x1015c38b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x66380000 + 0x25f0)) + (v8_38a4 == 0x86a10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c38c8 */
    uint64_t t_38d4 = (uint64_t)_dispatch_time(*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20), 0x165a00000, *(uint32_t *)(a0 + 0x1020f6000));  /* 0x1015c38d4 */
    uint64_t t_38e4 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20), *(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20), *(uint32_t *)(a0 + 0x1020f6000));  /* 0x1015c38e4 */
    uint64_t t_38ec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_38e4);  /* 0x1015c38ec */
    uint64_t t_3904 = (uint64_t)_dispatch_after(t_38d4, t_38ec, *(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) + 0x101934000);  /* 0x1015c3904 */
    _objc_release(t_38ec);  /* 0x1015c390c */
    uint64_t v8_3944 = (0x1e4a0000 & (0x86a1b9ec | ~ 0xcd5f6570)) | (0x86a1b9ec | ~ 0xcd5f6570) & ~ 0x1e4a0000 ^ (0x1e4a0000 & ~ 0x1cbe0000) | (0x1cbe0000 & ~ 0x1e4a0000);  /* 0x1015c3944 */
    /* 0x1015c3960: eon w8, w8, w9 */
    uint64_t v28_3974 = ((*(uint32_t *)(a0 + 0x1020f6000)) & ~ v8_3944 | (v8_3944 & ~ (*(uint32_t *)(a0 + 0x1020f6000))) | ~ 0x72d20000 > 0x28030000 ? 1 : 0);  /* 0x1015c3974 */
    uint64_t t_3980 = (uint64_t)_dispatch_time(*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20), 0x165a00000, *(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) + 0x101934000);  /* 0x1015c3980 */
    uint64_t t_3990 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20), *(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20), *(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) + 0x101934000);  /* 0x1015c3990 */
    uint64_t t_3998 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3990);  /* 0x1015c3998 */
    uint64_t t_39b0 = (uint64_t)_dispatch_after(t_3980, t_3998, *(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) + 0x101934000);  /* 0x1015c39b0 */
    _objc_release(t_3998);  /* 0x1015c39b8 */
    *(uint64_t *)(frame + 0x1a6c) = v28_3974;  /* 0x1015c39bc */
    uint64_t v8_39c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20))) + 0x18a0)) + v28_3974);  /* 0x1015c39c8 */
    goto *(v8_39c8);  /* unresolved indirect jump */  /* 0x1015c39d0 */
    uint64_t t_39e0 = sub_1015e08e4(*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) + 0x1020f5000, (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) + 0x101934000, 0x102016000, sp + (*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20)), 0xe7630000);  /* 0x1015c39e0 */
    uint64_t t_39f8 = sub_1015ae3d8(*(uint64_t *)(a0 + 0x30), *(uint64_t *)(a0 + 0x40), a0 + (*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20)), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20, sp + (*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20)), 0xe7630000);  /* 0x1015c39f8 */
    /* 0x1015c3a18: bsl v1.16b, v2.16b, v3.16b */
    /* 0x1015c3a20: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015c3a28: fmov x8, d0 */
    uint64_t v8_3a2c = (*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) + 0x1020f6000) | (*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) + 0x1020f6000);  /* 0x1015c3a2c */
    uint64_t v8_3a34 = v8_3a2c | (v8_3a2c >> (*(uint32_t *)(*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) + 0x1020f6000)));  /* 0x1015c3a34 */
    uint64_t v8_3a40 = ((v8_3a34 | v8_3a34) == (*(uint32_t *)(*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) + 0x1020f6000)) ? 1 : 0);  /* 0x1015c3a40 */
    *(uint64_t *)(frame + 0xe5c) = v8_3a40;  /* 0x1015c3a44 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xc90)) + v8_3a40));  /* unresolved indirect jump */  /* 0x1015c3a54 */
    /* 0x1015c3a84: umull x9, w9, w10 */
    uint64_t v9_3a88 = 0x8e5b0610ab4fca82 >> (*(uint32_t *)(*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) + 0x1020f6000));  /* 0x1015c3a88 */
    *(uint64_t *)(frame + 0xe4c) = ((v9_3a88 | 0xa4410000) > 0x87700000 ? 1 : 0);  /* 0x1015c3aa8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xc80)) + ((v9_3a88 | 0xa4410000) > 0x87700000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c3ab8 */
    uint64_t v9_3ad4 = (0x83fe69f6 & ~ 0x150de426) << (*(uint32_t *)(*(uint32_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) + 0x1020f6000));  /* 0x1015c3ad4 */
    *(uint64_t *)(frame + 0xe3c) = ((0x37230000 | ~ (v9_3ad4 - 0x96f38dd0) & ~ 0x22b90000) + 0x34240000 > 0xecda0000 ? 1 : 0);  /* 0x1015c3b14 */
    uint64_t v9_3b1c = *(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xc70)) + ((0x37230000 | ~ (v9_3ad4 - 0x96f38dd0) & ~ 0x22b90000) + 0x34240000 > 0xecda0000 ? 1 : 0));  /* 0x1015c3b1c */
    goto *(v9_3b1c);  /* unresolved indirect jump */  /* 0x1015c3b24 */
L_1015c3b28:;
    uint64_t v8_3b88 = ((0x9282dfdb / 0x58e7229d) madd 0x2f900000 | 0x76f0000 madd (0x9282dfdb / 0x58e7229d) madd 0x2f900000 & 0x76f0000 == 0x4ac30000 ? 1 : 0);  /* 0x1015c3b88 */
    *(uint64_t *)(frame + 0xb7c) = v8_3b88;  /* 0x1015c3b8c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0x9b0)) + v8_3b88));  /* unresolved indirect jump */  /* 0x1015c3b9c */
    *(uint64_t *)(frame + 0xfec) = *(uint64_t *)((*(uint64_t *)(0x72d20000 + 0x9b0)) + v8_3b88);  /* 0x1015c3ba0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xe20)) + *(uint64_t *)((*(uint64_t *)(0x72d20000 + 0x9b0)) + v8_3b88)));  /* unresolved indirect jump */  /* 0x1015c3bb0 */
    /* 0x1015c3bb4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) = *(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20);  /* 0x1015c3bbc */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20);  /* 0x1015c3bbc */
    *(uint64_t *)((0x9282dfdb / 0x58e7229d) madd 0x2f900000 & 0x76f0000) = *(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20);  /* 0x1015c3bc4 */
    *(uint64_t *)((0x9282dfdb / 0x58e7229d) madd 0x2f900000 & 0x76f0000 + 0x8) = *(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20);  /* 0x1015c3bc4 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20) = *(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20);  /* 0x1015c3bc8 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 + 0x8) = *(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20);  /* 0x1015c3bc8 */
    /* 0x1015c3be8: umull x10, w10, w11 */
    uint64_t v10_3bf4 = (0x198080de >> (*(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20))) & ~ (*(uint64_t *)(0x72d20000 + 0xe20));  /* 0x1015c3bf4 */
    uint64_t v12_3bfc = (*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xe20)) + *(uint64_t *)((*(uint64_t *)(0x72d20000 + 0x9b0)) + v8_3b88))) & v10_3bf4;  /* 0x1015c3bfc */
    uint64_t v11_3c00 = v10_3bf4 & ~ (*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xe20)) + *(uint64_t *)((*(uint64_t *)(0x72d20000 + 0x9b0)) + v8_3b88)));  /* 0x1015c3c00 */
    uint64_t v12_3c08 = (*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xe20)) + *(uint64_t *)((*(uint64_t *)(0x72d20000 + 0x9b0)) + v8_3b88))) & ~ v10_3bf4;  /* 0x1015c3c08 */
    uint64_t v10_3c0c = (*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xe20)) + *(uint64_t *)((*(uint64_t *)(0x72d20000 + 0x9b0)) + v8_3b88))) | ~ v10_3bf4;  /* 0x1015c3c0c */
    /* 0x1015c3c24: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) = *(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20);  /* 0x1015c3c2c */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20);  /* 0x1015c3c2c */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20) = *(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20);  /* 0x1015c3c34 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 + 0x8) = *(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20);  /* 0x1015c3c34 */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20) = *(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20);  /* 0x1015c3c3c */
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 + 0x8) = *(uint32_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20);  /* 0x1015c3c3c */
    *(uint64_t *)(frame + 0xe6c) = ((v10_3c0c madd v12_3c08) > 0x6b4a0000 ? 1 : 0);  /* 0x1015c3c40 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xca0)) + ((v10_3c0c madd v12_3c08) > 0x6b4a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c3c50 */
    uint64_t v15_3c8c = ((0xf27e38a8 / 0xd99dcbe2) | ~ 0x74810000 & v12_3c08 | (0xf27e38a8 / 0xd99dcbe2) | ~ 0x74810000 & ~ v12_3c08 == 0xde2c0000 ? 1 : 0);  /* 0x1015c3c8c */
    /* 0x1015c3c98: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015c3ca0: fmov x14, d0 */
    uint64_t v14_3ca4 = (0xf27e38a8 / 0xd99dcbe2) | ~ 0x74810000 & v12_3c08 | (0xf27e38a8 / 0xd99dcbe2) | ~ 0x74810000 & ~ v12_3c08 | (0xf27e38a8 / 0xd99dcbe2) | ~ 0x74810000 & v12_3c08 | (0xf27e38a8 / 0xd99dcbe2) | ~ 0x74810000 & ~ v12_3c08;  /* 0x1015c3ca4 */
    /* 0x1015c3cb8: ccmp x9, x11, #0, eq */
    uint64_t v16_3cbc = ((*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xe20)) + *(uint64_t *)((*(uint64_t *)(0x72d20000 + 0x9b0)) + v8_3b88))) == (*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xca0)) + ((v10_3c0c madd v12_3c08) > 0x6b4a0000 ? 1 : 0))) ? 1 : 0);  /* 0x1015c3cbc */
    uint64_t v14_3cc4 = ((v14_3ca4 | (v14_3ca4 >> (*(uint32_t *)(t_3998 + 0x10)))) | (v14_3ca4 | (v14_3ca4 >> (*(uint32_t *)(t_3998 + 0x10)))) == (*(uint32_t *)(t_3998 + 0x10)) ? 0 : v16_3cbc);  /* 0x1015c3cc4 */
    *(uint64_t *)(frame + 0x2a8c) = v15_3c8c;  /* 0x1015c3cc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_39f8 + 0x28c0)) + v15_3c8c));  /* unresolved indirect jump */  /* 0x1015c3cd8 */
    /* indirect call through *(uint64_t *)(0x74810000) */  /* 0x1015c3ce8 */
    uint64_t v8_3d48 = (0x8c0000 | (0x1e32f1ff & ~ 0x1cbe0000)) ^ (0x1cbe0000 & ~ 0x93040000) | (0x93040000 & ~ 0x1cbe0000) | ~ (0xe1cdf1ff | ~ 0x93040000);  /* 0x1015c3d48 */
    /* indirect call through *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x20 - 0x10) */  /* 0x1015c3d78 */
    /* 0x1015c3d8c: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x29fc) = ((v8_3d48 + (v8_3d48 ^ 0x1e4a0000)) - (v8_3d48 & ~ 0x1e4a0000) < 0xbcab0000 ? 1 : 0);  /* 0x1015c3d94 */
    uint64_t v9_3da0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_3998 + 0x10))) + 0x2830)) + ((v8_3d48 + (v8_3d48 ^ 0x1e4a0000)) - (v8_3d48 & ~ 0x1e4a0000) < 0xbcab0000 ? 1 : 0));  /* 0x1015c3da0 */
    goto *(v9_3da0);  /* unresolved indirect jump */  /* 0x1015c3da8 */
    *(uint64_t *)(frame + 0x29ec) = ((*(uint64_t *)(0x101930000 + 0xce8)) != (*(uint32_t *)(t_3998 + 0x10)) ? 1 : 0);  /* 0x1015c3dac */
    uint64_t v8_3db8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_3998 + 0x10))) + 0x2820)) + ((*(uint64_t *)(0x101930000 + 0xce8)) != (*(uint32_t *)(t_3998 + 0x10)) ? 1 : 0));  /* 0x1015c3db8 */
    goto *(v8_3db8);  /* unresolved indirect jump */  /* 0x1015c3dc0 */
    *(uint64_t *)(frame + 0x29dc) = ((*(uint64_t *)(v28_3974)) == (*(uint32_t *)(t_3998 + 0x10)) ? 1 : 0);  /* 0x1015c3e14 */
    uint64_t v14_3e1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t_3998 + 0x10))) + 0x2810)) + ((*(uint64_t *)(v28_3974)) == (*(uint32_t *)(t_3998 + 0x10)) ? 1 : 0));  /* 0x1015c3e1c */
    goto *(v14_3e1c);  /* unresolved indirect jump */  /* 0x1015c3e28 */
    uint64_t t_3e2c = sub_1001badf4(0xa97d0000, 0x308c0000, *(uint64_t *)(v28_3974), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20, sp + (*(uint32_t *)(t_3998 + 0x10)), 0xe7630000);  /* 0x1015c3e2c */
    uint64_t t_3e74 = sub_1001badf4(t_3e2c, 0x308c0000, *(uint64_t *)(v28_3974), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20, sp + (*(uint32_t *)(t_3998 + 0x10)), 0xe7630000);  /* 0x1015c3e74 */
    *(uint64_t *)(frame + 0x1edc) = ((0xd550443 & ~ 0x9e510443) + 0x520d0000 ^ 0xb7650000 > 0x7b2c0000 ? 1 : 0);  /* 0x1015c3e7c */
    uint64_t v8_3e84 = *(uint64_t *)((*(uint64_t *)(v28_3974 + 0x1d10)) + ((0xd550443 & ~ 0x9e510443) + 0x520d0000 ^ 0xb7650000 > 0x7b2c0000 ? 1 : 0));  /* 0x1015c3e84 */
    goto *(v8_3e84);  /* unresolved indirect jump */  /* 0x1015c3e8c */
    *(uint64_t *)(0x17550000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015c3e9c */
    *(uint64_t *)(0x52020000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015c3eac */
    /* 0x1015c3eb0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1e4a0000) = *(uint32_t *)(t_3998 + 0x10);  /* 0x1015c3eb4 */
    *(uint64_t *)(0x1e4a0000 + 0x8) = *(uint32_t *)(t_3998 + 0x10);  /* 0x1015c3eb4 */
    /* 0x1015c3ee0: umull x8, w8, w9 */
    *(uint64_t *)(0x17550000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1015c3f14 */
    *(uint64_t *)(0x52020000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1015c3f24 */
    /* 0x1015c3f28: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1e4a0000) = *(uint32_t *)(t_3998 + 0x10);  /* 0x1015c3f2c */
    *(uint64_t *)(0x1e4a0000 + 0x8) = *(uint32_t *)(t_3998 + 0x10);  /* 0x1015c3f2c */
    *(uint64_t *)(frame + 0x211c) = ((0x1210c8c1a >> (*(uint32_t *)(t_3998 + 0x10))) != 0x15b20000 ? 1 : 0);  /* 0x1015c3f30 */
    uint64_t v9_3f38 = *(uint64_t *)((*(uint64_t *)(v28_3974 + 0x1f50)) + ((0x1210c8c1a >> (*(uint32_t *)(t_3998 + 0x10))) != 0x15b20000 ? 1 : 0));  /* 0x1015c3f38 */
    goto *(v9_3f38);  /* unresolved indirect jump */  /* 0x1015c3f40 */
    uint64_t t_3f50 = sub_10157fbb8(*(uint32_t *)(t_3998 + 0x10) + 0x1020f5000, a0, *(uint64_t *)(v28_3974), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20, sp + (*(uint32_t *)(t_3998 + 0x10)), 0xe7630000);  /* 0x1015c3f50 */
    /* 0x1015c3f94: umull x9, w8, w9 */
    uint64_t v8_3fa0 = (0x2e70000 >> (*(uint32_t *)(t_3998 + 0x10))) + (0x165bd76df040000 & ~ 0x165bd76df040000) - (0x2e70000 >> (*(uint32_t *)(t_3998 + 0x10)));  /* 0x1015c3fa0 */
    uint64_t t_3fc0 = sub_10157fbb8(*(uint32_t *)(t_3998 + 0x10) + 0x1020f5000, a0, *(uint64_t *)(v28_3974), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20, sp + (*(uint32_t *)(t_3998 + 0x10)), 0xe7630000);  /* 0x1015c3fc0 */
    *(uint64_t *)(frame + 0xf5c) = (0x8b140000 < v8_3fa0 ? 1 : 0);  /* 0x1015c3fc4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xd90)) + (0x8b140000 < v8_3fa0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c3fd4 */
    /* 0x1015c3fe0: svc #0x80 */
    /* 0x1015c3fe8: svc #0x80 */
    if ((*(uint32_t *)(t_3998 + 0x10)) <= (*(uint32_t *)(t_3998 + 0x10))) goto L_1015c4004;  /* 0x1015c3ff0 */
L_1015c3ff4:;
    /* 0x1015c4000: svc #0x80 */
L_1015c4004:;
    *(uint64_t *)(v4_9df0) = *(uint32_t *)(t_3998 + 0x10) + 0x1015e3000;  /* 0x1015c4014 */
    /* 0x1015c4040: umull x8, w8, w9 */
    /* 0x1015c4064: svc #0x80 */
    /* 0x1015c406c: svc #0x80 */
    if ((*(uint32_t *)(t_3998 + 0x10)) <= (*(uint32_t *)(t_3998 + 0x10))) goto L_1015c4088;  /* 0x1015c4074 */
L_1015c4078:;
    /* 0x1015c4084: svc #0x80 */
L_1015c4088:;
    *(uint64_t *)(v4_9df0) = *(uint32_t *)(t_3998 + 0x10) + 0x1015e3000;  /* 0x1015c4098 */
    *(uint64_t *)(frame + 0x1e1c) = ((0x8b140000 < v8_3fa0 ? 1 : 0) + (0x432bde40e7d7569a >> (*(uint32_t *)(t_3998 + 0x10))) == 0x36b70000 ? 1 : 0);  /* 0x1015c409c */
    uint64_t v8_40a4 = *(uint64_t *)((*(uint64_t *)(0x1e4a0000 + 0x1c50)) + ((0x8b140000 < v8_3fa0 ? 1 : 0) + (0x432bde40e7d7569a >> (*(uint32_t *)(t_3998 + 0x10))) == 0x36b70000 ? 1 : 0));  /* 0x1015c40a4 */
    goto *(v8_40a4);  /* unresolved indirect jump */  /* 0x1015c40ac */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(t_3998 + 0x10) + 0x102013000, *(uint32_t *)(t_3998 + 0x10), *(uint32_t *)(t_3998 + 0x10));  /* 0x1015c40b8 */
    __ZNSt3__15mutex6unlockEv(*(uint32_t *)(t_3998 + 0x10) + 0x102013000, *(uint32_t *)(t_3998 + 0x10), *(uint32_t *)(t_3998 + 0x10));  /* 0x1015c4100 */
    *(uint64_t *)(frame + 0xb6c) = ((0x81b453e5 / 0x4fa1b096) | 0x93040000 & ~ (0x81b453e5 / 0x4fa1b096) ^ 0x93040000 | 0x17fa0000 == 0x826c0000 ? 1 : 0);  /* 0x1015c4104 */
    uint64_t v8_410c = *(uint64_t *)((*(uint64_t *)(0x72d20000 + 0x9a0)) + ((0x81b453e5 / 0x4fa1b096) | 0x93040000 & ~ (0x81b453e5 / 0x4fa1b096) ^ 0x93040000 | 0x17fa0000 == 0x826c0000 ? 1 : 0));  /* 0x1015c410c */
    goto *(v8_410c);  /* unresolved indirect jump */  /* 0x1015c4114 */
    *(uint64_t *)(frame + 0xe7c) = ((0x3e40a747d0840000 & ~ 0x3e40a74727500000) & 0xd3ce0000 < 0x790a0000 ? 1 : 0);  /* 0x1015c418c */
    uint64_t v10_4194 = *(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xcb0)) + ((0x3e40a747d0840000 & ~ 0x3e40a74727500000) & 0xd3ce0000 < 0x790a0000 ? 1 : 0));  /* 0x1015c4194 */
    goto *(v10_4194);  /* unresolved indirect jump */  /* 0x1015c419c */
    uint64_t t_41a0 = sub_1001badf4(0, *(uint32_t *)(t_3998 + 0x10), *(uint32_t *)(t_3998 + 0x10), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20, sp + (*(uint32_t *)(t_3998 + 0x10)), 0xe7630000);  /* 0x1015c41a0 */
    /* 0x1015c41c8: umull x8, w8, w9 */
    /* 0x1015c41e4: umull x9, w8, w9 */
    uint64_t v8_41ec = (0xb37a9d5c | ~ 0x57c32d41 + 0x57c32d41) + (*(uint32_t *)(t_3998 + 0x10)) >> (*(uint32_t *)(t_3998 + 0x10)) | 0xdbf30000 - (0x58070000 >> (*(uint32_t *)(t_3998 + 0x10)));  /* 0x1015c41ec */
    uint64_t t_4204 = sub_1001badf4(t_41a0, *(uint32_t *)(t_3998 + 0x10), *(uint32_t *)(t_3998 + 0x10), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20, sp + (*(uint32_t *)(t_3998 + 0x10)), 0xe7630000);  /* 0x1015c4204 */
    *(uint64_t *)(frame + 0x23cc) = (0xf0e00000 != (0x58070000 >> (*(uint32_t *)(t_3998 + 0x10))) + v8_41ec ? 1 : 0);  /* 0x1015c420c */
    uint64_t v8_4214 = *(uint64_t *)((*(uint64_t *)(v28_3974 + 0x2200)) + (0xf0e00000 != (0x58070000 >> (*(uint32_t *)(t_3998 + 0x10))) + v8_41ec ? 1 : 0));  /* 0x1015c4214 */
    goto *(v8_4214);  /* unresolved indirect jump */  /* 0x1015c421c */
    uint64_t v11_4254 = (0xe077e549 | ~ 0x576c0000) * (0xe077e549 & ~ 0x576c0000) - 0x11820984f1fd15a - 0x40640000 + (0xe077e549 | ~ 0x576c0000) * (0xe077e549 & ~ 0x576c0000) + 0x2cbc0000;  /* 0x1015c4254 */
    *(uint64_t *)(frame + 0x2abc) = (v11_4254 < 0x9fa70000 ? 1 : 0);  /* 0x1015c426c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(t_3998 + 0x10) + 0x1015e3000) + 0x28f0)) + (v11_4254 < 0x9fa70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c427c */
    uint64_t t_4288 = sub_10157fbb8(*(uint32_t *)(t_3998 + 0x10), (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 - 0x30, *(uint32_t *)(t_3998 + 0x10), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20, sp + (*(uint32_t *)(t_3998 + 0x10)), 0xe7630000);  /* 0x1015c4288 */
    uint64_t v8_42b4 = (0x2c2d2a1b / 0xc2ce019f) ^ 0x9b810000 - 0x165a00000 - (*(uint32_t *)(t_3998 + 0x10)) | (0xf0e00000 != (0x58070000 >> (*(uint32_t *)(t_3998 + 0x10))) + v8_41ec ? 1 : 0);  /* 0x1015c42b4 */
    uint64_t t_42d0 = sub_10157fbb8(*(uint32_t *)(t_3998 + 0x10), (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 - 0x30, *(uint32_t *)(t_3998 + 0x10), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20, sp + (*(uint32_t *)(t_3998 + 0x10)), 0xe7630000);  /* 0x1015c42d0 */
    *(uint64_t *)(frame + 0xc4c) = (v8_42b4 != 0x849a0000 ? 1 : 0);  /* 0x1015c42d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xa80)) + (v8_42b4 != 0x849a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c42e4 */
    *(uint64_t *)(frame + 0xc3c) = (t_42d0 == (*(uint32_t *)(t_3998 + 0x10)) ? 1 : 0);  /* 0x1015c42f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xa70)) + (t_42d0 == (*(uint32_t *)(t_3998 + 0x10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c4304 */
    *(uint64_t *)(frame + 0x110) = a1;  /* 0x1015c4310 */
    *(uint64_t *)(frame + 0xc2c) = (t_42d0 == (*(uint32_t *)(t_3998 + 0x10)) ? 1 : 0);  /* 0x1015c431c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xa60)) + (t_42d0 == (*(uint32_t *)(t_3998 + 0x10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c432c */
    uint64_t t_4338 = sub_100008000(*(uint32_t *)(t_3998 + 0x10) + 0x102013000, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 - 0x30, *(uint32_t *)(t_3998 + 0x10), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20, sp + (*(uint32_t *)(t_3998 + 0x10)), 0xe7630000);  /* 0x1015c4338 */
    uint64_t t_438c = sub_100008000(*(uint32_t *)(t_3998 + 0x10) + 0x102013000, (v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 - 0x30, *(uint32_t *)(t_3998 + 0x10), (v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20, sp + (*(uint32_t *)(t_3998 + 0x10)), 0xe7630000);  /* 0x1015c438c */
    *(uint64_t *)(frame + 0x1f0c) = ((0x3ef7ffb6 & ~ 0x165a00000 - 0x19a4fff6c) + 0xf12a0000 < 0x6b050000 ? 1 : 0);  /* 0x1015c4390 */
    uint64_t v8_4398 = *(uint64_t *)((*(uint64_t *)(v28_3974 + 0x1d40)) + ((0x3ef7ffb6 & ~ 0x165a00000 - 0x19a4fff6c) + 0xf12a0000 < 0x6b050000 ? 1 : 0));  /* 0x1015c4398 */
    goto *(v8_4398);  /* unresolved indirect jump */  /* 0x1015c43a0 */
    *(uint64_t *)(frame + 0x1eec) = 0x1;  /* 0x1015c43f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v28_3974 + 0x1d20)) + 0x1));  /* unresolved indirect jump */  /* 0x1015c4400 */
    /* 0x1015c4420: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x20bc) = ((0xc4c30d46 >> (*(uint32_t *)(t_3998 + 0x10))) madd 0xb4940000 < 0x9cd50000 ? 1 : 0);  /* 0x1015c4450 */
    uint64_t v9_4458 = *(uint64_t *)((*(uint64_t *)(v28_3974 + 0x1ef0)) + ((0xc4c30d46 >> (*(uint32_t *)(t_3998 + 0x10))) madd 0xb4940000 < 0x9cd50000 ? 1 : 0));  /* 0x1015c4458 */
    goto *(v9_4458);  /* unresolved indirect jump */  /* 0x1015c4460 */
    /* 0x1015c446c: svc #0x80 */
    /* 0x1015c4474: svc #0x80 */
    if ((*(uint32_t *)(t_3998 + 0x10)) <= (*(uint32_t *)(t_3998 + 0x10))) goto L_1015c4490;  /* 0x1015c447c */
L_1015c4480:;
    /* 0x1015c448c: svc #0x80 */
L_1015c4490:;
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(t_3998 + 0x10) + 0x1015e3000;  /* 0x1015c44a0 */
    /* 0x1015c44f0: svc #0x80 */
    /* 0x1015c44f8: svc #0x80 */
    if ((*(uint32_t *)(t_3998 + 0x10)) <= (*(uint32_t *)(t_3998 + 0x10))) goto L_1015c4514;  /* 0x1015c4500 */
L_1015c4504:;
    /* 0x1015c4510: svc #0x80 */
L_1015c4514:;
    *(uint64_t *)((v4_9df0 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(t_3998 + 0x10) + 0x1015e3000;  /* 0x1015c4524 */
    *(uint64_t *)(frame + 0x161c) = ((0x917da8d0 | ~ 0x799bba55) madd 0x7f2d0000 | (v8_42b4 != 0x849a0000 ? 1 : 0) == 0x20ef0000 ? 1 : 0);  /* 0x1015c4528 */
    uint64_t v8_4530 = *(uint64_t *)((*(uint64_t *)(0xa20a0000 + 0x1450)) + ((0x917da8d0 | ~ 0x799bba55) madd 0x7f2d0000 | (v8_42b4 != 0x849a0000 ? 1 : 0) == 0x20ef0000 ? 1 : 0));  /* 0x1015c4530 */
    goto *(v8_4530);  /* unresolved indirect jump */  /* 0x1015c4538 */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(t_3998 + 0x10) + 0x102013000, *(uint32_t *)(t_3998 + 0x10), *(uint32_t *)(t_3998 + 0x10));  /* 0x1015c4544 */
    uint64_t v8_456c = (0x2001b44a & ~ 0x5b5e35c6) | (0x5b5e35c6 & ~ 0x2001b44a) | 0xa20a0000 & ~ (0x2001b44a & ~ 0x5b5e35c6) | (0x5b5e35c6 & ~ 0x2001b44a) ^ 0xa20a0000;  /* 0x1015c456c */
    /* 0x1015c4584: umull x8, w8, w9 */
    uint64_t v23_4598 = ((v8_456c + (0xf3280000 | ~ v8_456c)) + (*(uint32_t *)(t_3998 + 0x10)) >> (*(uint32_t *)(t_3998 + 0x10)) != 0x707d0000 ? 1 : 0);  /* 0x1015c4598 */
    __ZNSt3__15mutex4lockEv(*(uint32_t *)(t_3998 + 0x10) + 0x102013000, *(uint32_t *)(t_3998 + 0x10), *(uint32_t *)(t_3998 + 0x10));  /* 0x1015c45a4 */
    uint64_t v8_45bc = ((*(uint64_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1020f6000)) == (*(uint32_t *)(t_3998 + 0x10)) ? 0 : *(uint8_t *)((*(uint32_t *)(t_3998 + 0x10) + 0x1020f6000) + 0x10));  /* 0x1015c45bc */
    *(uint64_t *)(frame + 0xffc) = v23_4598;  /* 0x1015c45c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xe30)) + v23_4598));  /* unresolved indirect jump */  /* 0x1015c45d0 */
    /* 0x1015c45d8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1015c45e0: fmov x8, d0 */
    uint64_t v8_45f8 = ((v8_45bc | v8_45bc) | (v8_45bc | v8_45bc) | (v8_45bc | v8_45bc) | (v8_45bc | v8_45bc) >> (*(uint32_t *)(t_3998 + 0x10)) == (*(uint32_t *)(t_3998 + 0x10)) ? 1 : 0);  /* 0x1015c45f8 */
    *(uint64_t *)(frame + 0xe8c) = v8_45f8;  /* 0x1015c45fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x72d20000 + 0xcc0)) + v8_45f8));  /* unresolved indirect jump */  /* 0x1015c460c */
    /* 0x1015c4618: svc #0x80 */
    /* 0x1015c4620: svc #0x80 */
    if ((*(uint32_t *)(t_3998 + 0x10)) <= (*(uint32_t *)(t_3998 + 0x10))) goto L_1015c463c;  /* 0x1015c4628 */
L_1015c462c:;
    /* 0x1015c4638: svc #0x80 */
L_1015c463c:;
    *(uint64_t *)(*(uint32_t *)(a0 + 0x1020f6000)) = *(uint32_t *)(t_3998 + 0x10) + 0x1015e3000;  /* 0x1015c464c */
    *(uint64_t *)(frame + 0x128) = *(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000);  /* 0x1015c465c */
    goto L_1015c1f1c;  /* 0x1015c4680 */
L_1015c4684:;
    /* 0x1015c46a8: umull x10, w10, w11 */
    uint64_t v10_46b8 = (*(uint64_t *)(0x72d20000 + 0xcc0)) + (0xbbbf6932 >> (*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000))) | ~ (*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000);  /* 0x1015c46b8 */
    *(uint64_t *)(frame + 0xe9c) = (v10_46b8 == 0x8ab30000 ? 1 : 0);  /* 0x1015c46d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcfe50000 + 0xcd0)) + (v10_46b8 == 0x8ab30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c46e8 */
    uint64_t v10_4708 = (0x5ef75f1 & ~ 0x69fcbd90) << (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) + 0xc4)) - 0x6c13c861;  /* 0x1015c4708 */
    /* 0x1015c4718: umull x10, w10, w11 */
    uint64_t v10_471c = (v10_4708 - (*(uint64_t *)(0x72d20000 + 0xcc0))) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) + 0xc4));  /* 0x1015c471c */
    *(uint64_t *)(frame + 0x27dc) = ((v10_471c | (*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) < 0x305d0000 ? 1 : 0);  /* 0x1015c4734 */
    uint64_t v10_473c = *(uint64_t *)((*(uint64_t *)(v28_3974 + 0x2610)) + ((v10_471c | (*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) < 0x305d0000 ? 1 : 0));  /* 0x1015c473c */
    goto *(v10_473c);  /* unresolved indirect jump */  /* 0x1015c4744 */
    *(uint64_t *)(frame + 0x27cc) = (0x102016000 < (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) + 0xc4)) ? 1 : 0);  /* 0x1015c4750 */
    uint64_t v8_4758 = *(uint64_t *)((*(uint64_t *)(v28_3974 + 0x2600)) + (0x102016000 < (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) + 0xc4)) ? 1 : 0));  /* 0x1015c4758 */
    goto *(v8_4758);  /* unresolved indirect jump */  /* 0x1015c4760 */
    /* indirect call through *(uint64_t *)(t_39f8) */  /* 0x1015c4770 */
    /* 0x1015c4790: umull x8, w8, w9 */
    uint64_t v8_47a4 = (0x2a092230 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) + 0xc4))) + (0xfa960000 | ~ (0x2a092230 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) + 0xc4))));  /* 0x1015c47a4 */
    uint64_t v8_47b8 = (v8_47a4 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) + 0xc4))) | ~ 0xec920000 | ~ (0xec920000 | ~ (v8_47a4 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) + 0xc4))));  /* 0x1015c47b8 */
    /* indirect call through *(uint64_t *)(t_39f8) */  /* 0x1015c47d8 */
    /* 0x1015c47e4: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x20ec) = (v8_47b8 == 0xa74f0000 ? 1 : 0);  /* 0x1015c47ec */
    goto *(*(uint64_t *)((*(uint64_t *)(v28_3974 + 0x1f20)) + (v8_47b8 == 0xa74f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c47fc */
    /* 0x1015c4800: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) + 0xc4);  /* 0x1015c4808 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 + 0x8) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) + 0xc4);  /* 0x1015c4808 */
    /* 0x1015c484c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) + 0xc4);  /* 0x1015c4854 */
    *(uint64_t *)((v8_9e80 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x30 - 0x20 + 0x8) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t_3998 + 0x10) + 0x1018eb000)) + 0xc4);  /* 0x1015c4854 */
    *(uint64_t *)(frame + 0xfbc) = ((0x5efb65fd & ~ v10_473c) == 0xebe70000 ? 1 : 0);  /* 0x1015c4858 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcfe50000 + 0xdf0)) + ((0x5efb65fd & ~ v10_473c) == 0xebe70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1015c4870 */
}
