// C / non-method helpers around 0x101490000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10149007c..0x1014a0070 (16381 insns) ----
uint64_t sub_10149007c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x550];
    uint64_t t_4278;
    uint64_t t_42c0;
    uint64_t t_4380;
    uint64_t t_43d4;
    uint64_t t_43f0;
    uint64_t t_43fc;
    uint64_t t_4558;
    uint64_t t_4568;
    uint64_t t_4570;
    uint64_t t_4588;
    uint64_t t_45ec;
    uint64_t t_45fc;
    uint64_t t_4604;
    uint64_t t_461c;
    uint64_t t_464c;
    uint64_t t_4950;
    uint64_t t_4958;
    uint64_t t_49e4;
    uint64_t t_49ec;
    uint64_t t_5210;
    uint64_t t_535c;
    uint64_t t_536c;
    uint64_t t_5374;
    uint64_t t_538c;
    uint64_t t_53e4;
    uint64_t t_53f4;
    uint64_t t_53fc;
    uint64_t t_5414;
    uint64_t t_5444;
    uint64_t t_568c;
    uint64_t t_5e3c;
    uint64_t t_5e40;
    uint64_t t_5f28;
    uint64_t t_5f38;
    uint64_t t_5f40;
    uint64_t t_5f58;
    uint64_t t_5f70;
    uint64_t t_604c;
    uint64_t t_6390;
    uint64_t t_64e4;
    uint64_t t_6824;
    uint64_t t_693c;
    uint64_t t_6f48;
    uint64_t t_6f74;
    uint64_t t_7028;
    uint64_t t_7074;
    uint64_t t_713c;
    uint64_t t_7b40;
    uint64_t t_7c00;
    uint64_t t_7c04;
    uint64_t t_7c10;
    uint64_t t_7da4;
    uint64_t t_7db4;
    uint64_t t_7dbc;
    uint64_t t_7dd4;
    uint64_t t_7e5c;
    uint64_t t_7e6c;
    uint64_t t_7e74;
    uint64_t t_7e8c;
    uint64_t t_7ebc;
    uint64_t t_809c;
    uint64_t t_80ec;
    uint64_t t_8454;
    uint64_t t_84a4;
    uint64_t t_87d4;
    uint64_t t_87f0;
    uint64_t t_8810;
    uint64_t t_8c58;
    uint64_t t_9040;
    uint64_t t_9094;
    uint64_t t_914c;
    uint64_t t_9198;
    uint64_t t_91c0;
    uint64_t t_95ac;
    uint64_t t_a230;
    uint64_t t_af3c;
    uint64_t t_b58c;
    uint64_t t_b84c;
    uint64_t t_bf38;
    uint64_t t_bf9c;
    uint64_t t_c1a8;
    uint64_t t_c244;
    uint64_t t_c258;
    uint64_t t_c328;
    uint64_t t_c384;
    uint64_t t_cc54;
    uint64_t t_cc60;
    uint64_t t_d2dc;
    uint64_t t_d4c8;
    uint64_t t_d4d8;
    uint64_t t_d7d0;
    uint64_t t_d8dc;
    uint64_t t_d910;
    uint64_t t_d9cc;
    uint64_t t_d9d8;
    uint64_t t_da0c;
    uint64_t t_da18;
    uint64_t t_e250;
    uint64_t t_e2b4;
    uint64_t t_e2f8;
    uint64_t t_e2fc;
    uint64_t t_e308;
    uint64_t t_e47c;
    uint64_t t_e48c;
    uint64_t t_e494;
    uint64_t t_e4ac;
    uint64_t t_e528;
    uint64_t t_e538;
    uint64_t t_e540;
    uint64_t t_e558;
    uint64_t t_e588;
    uint64_t t_ec6c;
    uint64_t t_ecf0;
    uint64_t t_ede0;
    uint64_t t_ee48;
    uint64_t t_f1e4;
    uint64_t t_f24c;
    uint64_t t_f4b0;
    uint64_t t_f504;
    uint64_t t_f5c4;
    uint64_t t_f650;
    uint64_t t_f660;
    uint64_t t_f668;
    uint64_t t_f680;
    uint64_t t_f6d0;
    uint64_t t_f6e0;
    uint64_t t_f6e8;
    uint64_t t_f700;
    uint64_t t_fa68;
    uint64_t t_fa74;
    uint64_t t_fac4;
    uint64_t t_fad0;
    uint64_t t_faf0;
    uint64_t t_fbf8;
    uint64_t t_fc04;
    uint64_t t_fc6c;
    uint64_t t_fc78;
    uint64_t v0_4744;
    uint64_t v0_6bf4;
    uint64_t v0_7bfc;
    uint64_t v0_7c0c;
    uint64_t v0_7eb4;
    uint64_t v0_8098;
    uint64_t v0_80e8;
    uint64_t v0_8118;
    uint64_t v0_8224;
    uint64_t v0_96d0;
    uint64_t v0_96dc;
    uint64_t v0_97a8;
    uint64_t v0_c5f8;
    uint64_t v0_c89c;
    uint64_t v0_c8a8;
    uint64_t v0_c8e0;
    uint64_t v0_c91c;
    uint64_t v0_c954;
    uint64_t v0_c998;
    uint64_t v0_ca1c;
    uint64_t v0_ca38;
    uint64_t v0_ca58;
    uint64_t v0_dd2c;
    uint64_t v0_dd50;
    uint64_t v0_e9fc;
    uint64_t v0_fbb4;
    uint64_t v10_10;
    uint64_t v10_1c;
    uint64_t v10_5cc4;
    uint64_t v10_5ed8;
    uint64_t v10_6dbc;
    uint64_t v10_6ea4;
    uint64_t v10_7214;
    uint64_t v10_7b5c;
    uint64_t v10_7bc8;
    uint64_t v10_9548;
    uint64_t v10_9554;
    uint64_t v10_9cd0;
    uint64_t v10_9cf0;
    uint64_t v10_9d10;
    uint64_t v10_9f70;
    uint64_t v10_9fd8;
    uint64_t v10_a038;
    uint64_t v10_a3f8;
    uint64_t v10_a5a8;
    uint64_t v10_ad5c;
    uint64_t v10_b154;
    uint64_t v10_b1c4;
    uint64_t v10_b22c;
    uint64_t v10_bdec;
    uint64_t v10_cc08;
    uint64_t v10_e738;
    uint64_t v10_e770;
    uint64_t v10_f45c;
    uint64_t v10_f9f0;
    uint64_t v10_fb44;
    uint64_t v10_fb4c;
    uint64_t v11_5edc;
    uint64_t v11_5ee4;
    uint64_t v11_6df8;
    uint64_t v11_6f08;
    uint64_t v11_7ab8;
    uint64_t v11_88c0;
    uint64_t v11_8fd0;
    uint64_t v11_9024;
    uint64_t v11_a720;
    uint64_t v11_adac;
    uint64_t v11_aeb8;
    uint64_t v11_b6c0;
    uint64_t v11_ba08;
    uint64_t v11_bd94;
    uint64_t v11_be44;
    uint64_t v11_be5c;
    uint64_t v11_be6c;
    uint64_t v11_be7c;
    uint64_t v11_e728;
    uint64_t v11_f9b8;
    uint64_t v11_fb78;
    uint64_t v11_fe24;
    uint64_t v11_fe40;
    uint64_t v11_feac;
    uint64_t v12_3d38;
    uint64_t v12_85e0;
    uint64_t v12_8620;
    uint64_t v12_8868;
    uint64_t v12_8ec8;
    uint64_t v12_8ef0;
    uint64_t v12_8f40;
    uint64_t v12_8f58;
    uint64_t v12_9a10;
    uint64_t v12_9cec;
    uint64_t v12_c4bc;
    uint64_t v12_e72c;
    uint64_t v12_e734;
    uint64_t v12_fe68;
    uint64_t v12_fed4;
    uint64_t v13_8548;
    uint64_t v13_8644;
    uint64_t v13_8698;
    uint64_t v13_86bc;
    uint64_t v13_9da0;
    uint64_t v13_9de4;
    uint64_t v13_9e2c;
    uint64_t v13_b8e8;
    uint64_t v13_b900;
    uint64_t v13_bc44;
    uint64_t v13_e010;
    uint64_t v13_e978;
    uint64_t v14_5d2c;
    uint64_t v14_5dfc;
    uint64_t v14_5e2c;
    uint64_t v14_7b1c;
    uint64_t v14_86a8;
    uint64_t v14_86c4;
    uint64_t v14_879c;
    uint64_t v14_8f34;
    uint64_t v14_a540;
    uint64_t v14_af18;
    uint64_t v14_b81c;
    uint64_t v14_b838;
    uint64_t v14_c978;
    uint64_t v15_6aec;
    uint64_t v15_6b68;
    uint64_t v15_6c30;
    uint64_t v15_6c50;
    uint64_t v15_6c88;
    uint64_t v15_6cb4;
    uint64_t v15_6cc4;
    uint64_t v15_7b28;
    uint64_t v15_9d94;
    uint64_t v15_a558;
    uint64_t v15_b73c;
    uint64_t v15_b754;
    uint64_t v15_ba80;
    uint64_t v15_baa4;
    uint64_t v15_c0a8;
    uint64_t v15_c6f4;
    uint64_t v15_c720;
    uint64_t v15_c750;
    uint64_t v15_c788;
    uint64_t v15_c798;
    uint64_t v15_c7a8;
    uint64_t v15_c7c0;
    uint64_t v15_c834;
    uint64_t v15_c97c;
    uint64_t v15_dbe0;
    uint64_t v15_dbf8;
    uint64_t v15_dc18;
    uint64_t v15_dc5c;
    uint64_t v15_dc78;
    uint64_t v15_dc88;
    uint64_t v15_de10;
    uint64_t v15_e1b0;
    uint64_t v15_e7b4;
    uint64_t v15_e8b4;
    uint64_t v15_e8e0;
    uint64_t v15_e904;
    uint64_t v15_ef5c;
    uint64_t v15_ef8c;
    uint64_t v15_f638;
    uint64_t v16_6bb8;
    uint64_t v16_7f94;
    uint64_t v16_8048;
    uint64_t v16_96c0;
    uint64_t v16_96e0;
    uint64_t v16_c848;
    uint64_t v16_c8ac;
    uint64_t v16_c8d0;
    uint64_t v16_c938;
    uint64_t v16_c9e8;
    uint64_t v16_ca0c;
    uint64_t v16_dcb4;
    uint64_t v17_409c;
    uint64_t v17_47a4;
    uint64_t v17_4830;
    uint64_t v17_489c;
    uint64_t v17_6968;
    uint64_t v17_69d8;
    uint64_t v17_6a08;
    uint64_t v17_6ab8;
    uint64_t v17_8110;
    uint64_t v17_8194;
    uint64_t v17_81f8;
    uint64_t v17_821c;
    uint64_t v17_8298;
    uint64_t v17_85b0;
    uint64_t v17_96cc;
    uint64_t v17_aa6c;
    uint64_t v17_ab18;
    uint64_t v17_ab3c;
    uint64_t v17_abc4;
    uint64_t v17_abe4;
    uint64_t v17_ac90;
    uint64_t v17_ad00;
    uint64_t v17_ad68;
    uint64_t v17_ad8c;
    uint64_t v17_ae04;
    uint64_t v17_c5a0;
    uint64_t v17_c5b8;
    uint64_t v17_c74c;
    uint64_t v17_c898;
    uint64_t v17_c918;
    uint64_t v17_c9f8;
    uint64_t v17_db64;
    uint64_t v17_db6c;
    uint64_t v17_db74;
    uint64_t v17_dbac;
    uint64_t v17_dcac;
    uint64_t v17_dd3c;
    uint64_t v17_e8b0;
    uint64_t v17_f850;
    uint64_t v17_fbc0;
    uint64_t v1_6994;
    uint64_t v1_69d4;
    uint64_t v1_69f8;
    uint64_t v1_85c0;
    uint64_t v1_9ab8;
    uint64_t v20_677c;
    uint64_t v20_6820;
    uint64_t v21_9080;
    uint64_t v22_6254;
    uint64_t v24_3dd0;
    uint64_t v28_eb5c;
    uint64_t v2_7dc8;
    uint64_t v2_7e80;
    uint64_t v2_9784;
    uint64_t v2_c96c;
    uint64_t v4_c754;
    uint64_t v5_47e8;
    uint64_t v5_487c;
    uint64_t v5_82b0;
    uint64_t v5_c758;
    uint64_t v5_c81c;
    uint64_t v5_c860;
    uint64_t v5_dccc;
    uint64_t v5_f844;
    uint64_t v5_fbec;
    uint64_t v6_db88;
    uint64_t v6_f870;
    uint64_t v7_4b80;
    uint64_t v7_4bd0;
    uint64_t v7_6ac4;
    uint64_t v7_6b04;
    uint64_t v8_108;
    uint64_t v8_20;
    uint64_t v8_25c8;
    uint64_t v8_32b4;
    uint64_t v8_41ac;
    uint64_t v8_4244;
    uint64_t v8_4928;
    uint64_t v8_49a4;
    uint64_t v8_4a18;
    uint64_t v8_4a84;
    uint64_t v8_4c00;
    uint64_t v8_4ca4;
    uint64_t v8_4e3c;
    uint64_t v8_4eb0;
    uint64_t v8_4f30;
    uint64_t v8_4f98;
    uint64_t v8_500c;
    uint64_t v8_50e4;
    uint64_t v8_5118;
    uint64_t v8_5134;
    uint64_t v8_51a0;
    uint64_t v8_51fc;
    uint64_t v8_523c;
    uint64_t v8_527c;
    uint64_t v8_542c;
    uint64_t v8_552c;
    uint64_t v8_5550;
    uint64_t v8_5570;
    uint64_t v8_55cc;
    uint64_t v8_5650;
    uint64_t v8_56a4;
    uint64_t v8_56f4;
    uint64_t v8_5764;
    uint64_t v8_5774;
    uint64_t v8_57a0;
    uint64_t v8_5810;
    uint64_t v8_5884;
    uint64_t v8_58f4;
    uint64_t v8_5904;
    uint64_t v8_594c;
    uint64_t v8_5980;
    uint64_t v8_59a0;
    uint64_t v8_5a54;
    uint64_t v8_5ab4;
    uint64_t v8_5af8;
    uint64_t v8_5b38;
    uint64_t v8_5b8c;
    uint64_t v8_5ba8;
    uint64_t v8_5bfc;
    uint64_t v8_5c30;
    uint64_t v8_5c50;
    uint64_t v8_5d48;
    uint64_t v8_5e58;
    uint64_t v8_5ee8;
    uint64_t v8_5f0c;
    uint64_t v8_60;
    uint64_t v8_6034;
    uint64_t v8_6060;
    uint64_t v8_60ac;
    uint64_t v8_60cc;
    uint64_t v8_6140;
    uint64_t v8_61a0;
    uint64_t v8_6268;
    uint64_t v8_627c;
    uint64_t v8_62d4;
    uint64_t v8_6308;
    uint64_t v8_636c;
    uint64_t v8_637c;
    uint64_t v8_63b0;
    uint64_t v8_6408;
    uint64_t v8_64ec;
    uint64_t v8_6550;
    uint64_t v8_65a4;
    uint64_t v8_65c8;
    uint64_t v8_65ec;
    uint64_t v8_6690;
    uint64_t v8_66a0;
    uint64_t v8_6790;
    uint64_t v8_67c0;
    uint64_t v8_68b4;
    uint64_t v8_6d14;
    uint64_t v8_6e18;
    uint64_t v8_6e24;
    uint64_t v8_6f1c;
    uint64_t v8_6fbc;
    uint64_t v8_700c;
    uint64_t v8_7088;
    uint64_t v8_70b4;
    uint64_t v8_71a4;
    uint64_t v8_71e0;
    uint64_t v8_7404;
    uint64_t v8_74c4;
    uint64_t v8_7520;
    uint64_t v8_75bc;
    uint64_t v8_75ec;
    uint64_t v8_75fc;
    uint64_t v8_7648;
    uint64_t v8_76e4;
    uint64_t v8_776c;
    uint64_t v8_77c8;
    uint64_t v8_7818;
    uint64_t v8_783c;
    uint64_t v8_78ac;
    uint64_t v8_78d8;
    uint64_t v8_7944;
    uint64_t v8_79bc;
    uint64_t v8_7a34;
    uint64_t v8_7a4c;
    uint64_t v8_7bdc;
    uint64_t v8_7c18;
    uint64_t v8_7cb0;
    uint64_t v8_7d54;
    uint64_t v8_7d70;
    uint64_t v8_7e30;
    uint64_t v8_7e40;
    uint64_t v8_7ea0;
    uint64_t v8_7ff4;
    uint64_t v8_8060;
    uint64_t v8_8084;
    uint64_t v8_80d0;
    uint64_t v8_80f8;
    uint64_t v8_81b8;
    uint64_t v8_81cc;
    uint64_t v8_8204;
    uint64_t v8_8358;
    uint64_t v8_8364;
    uint64_t v8_8378;
    uint64_t v8_83b4;
    uint64_t v8_83c0;
    uint64_t v8_8418;
    uint64_t v8_8438;
    uint64_t v8_87dc;
    uint64_t v8_8874;
    uint64_t v8_88c4;
    uint64_t v8_890c;
    uint64_t v8_8a50;
    uint64_t v8_8b54;
    uint64_t v8_8bb0;
    uint64_t v8_8bfc;
    uint64_t v8_8c30;
    uint64_t v8_8c4c;
    uint64_t v8_8c74;
    uint64_t v8_8cc8;
    uint64_t v8_8d20;
    uint64_t v8_8d50;
    uint64_t v8_8dd0;
    uint64_t v8_8e44;
    uint64_t v8_8e64;
    uint64_t v8_91d4;
    uint64_t v8_9244;
    uint64_t v8_928c;
    uint64_t v8_92cc;
    uint64_t v8_9340;
    uint64_t v8_9390;
    uint64_t v8_93cc;
    uint64_t v8_9448;
    uint64_t v8_94ac;
    uint64_t v8_94dc;
    uint64_t v8_9558;
    uint64_t v8_9578;
    uint64_t v8_9594;
    uint64_t v8_95d8;
    uint64_t v8_9684;
    uint64_t v8_990c;
    uint64_t v8_994c;
    uint64_t v8_9a14;
    uint64_t v8_9b58;
    uint64_t v8_9ca8;
    uint64_t v8_9d04;
    uint64_t v8_9ec0;
    uint64_t v8_9ed8;
    uint64_t v8_a058;
    uint64_t v8_a0a8;
    uint64_t v8_a0f8;
    uint64_t v8_a124;
    uint64_t v8_a194;
    uint64_t v8_a218;
    uint64_t v8_a248;
    uint64_t v8_a28c;
    uint64_t v8_a2a8;
    uint64_t v8_a30c;
    uint64_t v8_a3c0;
    uint64_t v8_a3d8;
    uint64_t v8_a40c;
    uint64_t v8_a46c;
    uint64_t v8_a574;
    uint64_t v8_a598;
    uint64_t v8_a5ec;
    uint64_t v8_a60c;
    uint64_t v8_a620;
    uint64_t v8_a6d4;
    uint64_t v8_a704;
    uint64_t v8_a754;
    uint64_t v8_a774;
    uint64_t v8_a800;
    uint64_t v8_a840;
    uint64_t v8_a8b0;
    uint64_t v8_a8f8;
    uint64_t v8_a90c;
    uint64_t v8_a924;
    uint64_t v8_aa2c;
    uint64_t v8_aa60;
    uint64_t v8_ab14;
    uint64_t v8_ab30;
    uint64_t v8_aba0;
    uint64_t v8_abd0;
    uint64_t v8_ac28;
    uint64_t v8_ac8c;
    uint64_t v8_acbc;
    uint64_t v8_acdc;
    uint64_t v8_ad40;
    uint64_t v8_ad78;
    uint64_t v8_adf8;
    uint64_t v8_ae10;
    uint64_t v8_af88;
    uint64_t v8_b0e8;
    uint64_t v8_b280;
    uint64_t v8_b2c0;
    uint64_t v8_b3d4;
    uint64_t v8_b468;
    uint64_t v8_b4a8;
    uint64_t v8_b4e4;
    uint64_t v8_b4fc;
    uint64_t v8_b51c;
    uint64_t v8_b580;
    uint64_t v8_b5a8;
    uint64_t v8_b63c;
    uint64_t v8_b65c;
    uint64_t v8_b770;
    uint64_t v8_b920;
    uint64_t v8_b990;
    uint64_t v8_b9a8;
    uint64_t v8_bac8;
    uint64_t v8_bad8;
    uint64_t v8_bb14;
    uint64_t v8_bb34;
    uint64_t v8_bb88;
    uint64_t v8_bd14;
    uint64_t v8_bd1c;
    uint64_t v8_bf0c;
    uint64_t v8_bf1c;
    uint64_t v8_bf6c;
    uint64_t v8_bfac;
    uint64_t v8_bfbc;
    uint64_t v8_bfcc;
    uint64_t v8_c12c;
    uint64_t v8_c190;
    uint64_t v8_c308;
    uint64_t v8_c3b8;
    uint64_t v8_c558;
    uint64_t v8_c568;
    uint64_t v8_c6b8;
    uint64_t v8_cab0;
    uint64_t v8_cac8;
    uint64_t v8_cae8;
    uint64_t v8_cb48;
    uint64_t v8_cb80;
    uint64_t v8_cba8;
    uint64_t v8_cc14;
    uint64_t v8_cc40;
    uint64_t v8_cc74;
    uint64_t v8_cc94;
    uint64_t v8_cce8;
    uint64_t v8_cd38;
    uint64_t v8_cdd4;
    uint64_t v8_cdf4;
    uint64_t v8_ce54;
    uint64_t v8_ce64;
    uint64_t v8_ce88;
    uint64_t v8_ced0;
    uint64_t v8_cef8;
    uint64_t v8_cf98;
    uint64_t v8_d018;
    uint64_t v8_d068;
    uint64_t v8_d094;
    uint64_t v8_d0ac;
    uint64_t v8_d12c;
    uint64_t v8_d1e4;
    uint64_t v8_d2b0;
    uint64_t v8_d2f8;
    uint64_t v8_d3c8;
    uint64_t v8_d5dc;
    uint64_t v8_d638;
    uint64_t v8_d6c8;
    uint64_t v8_d76c;
    uint64_t v8_d7fc;
    uint64_t v8_d848;
    uint64_t v8_d894;
    uint64_t v8_d8f4;
    uint64_t v8_d964;
    uint64_t v8_d9c0;
    uint64_t v8_daf0;
    uint64_t v8_dee0;
    uint64_t v8_df0c;
    uint64_t v8_e038;
    uint64_t v8_e078;
    uint64_t v8_e0a4;
    uint64_t v8_e140;
    uint64_t v8_e22c;
    uint64_t v8_e2c4;
    uint64_t v8_e2e4;
    uint64_t v8_e320;
    uint64_t v8_e3a8;
    uint64_t v8_e3d4;
    uint64_t v8_e444;
    uint64_t v8_e468;
    uint64_t v8_e4ec;
    uint64_t v8_e570;
    uint64_t v8_e668;
    uint64_t v8_ecb0;
    uint64_t v8_ed00;
    uint64_t v8_eea0;
    uint64_t v8_f018;
    uint64_t v8_f064;
    uint64_t v8_f0b4;
    uint64_t v8_f0e0;
    uint64_t v8_f130;
    uint64_t v8_f150;
    uint64_t v8_f1ac;
    uint64_t v8_f21c;
    uint64_t v8_f230;
    uint64_t v8_f25c;
    uint64_t v8_f27c;
    uint64_t v8_f2e0;
    uint64_t v8_f31c;
    uint64_t v8_f330;
    uint64_t v8_f418;
    uint64_t v8_f5ac;
    uint64_t v8_f794;
    uint64_t v8_f800;
    uint64_t v8_f8e4;
    uint64_t v8_f944;
    uint64_t v8_f9b4;
    uint64_t v8_f9ec;
    uint64_t v8_fa5c;
    uint64_t v8_fab0;
    uint64_t v8_fae0;
    uint64_t v8_fc50;
    uint64_t v8_fc58;
    uint64_t v8_fc84;
    uint64_t v8_fd08;
    uint64_t v8_fd84;
    uint64_t v8_fda0;
    uint64_t v8_fdfc;
    uint64_t v8_feb0;
    uint64_t v8_ff54;
    uint64_t v8_ffbc;
    uint64_t v9_3c68;
    uint64_t v9_4998;
    uint64_t v9_5008;
    uint64_t v9_55c0;
    uint64_t v9_55f4;
    uint64_t v9_5b18;
    uint64_t v9_61bc;
    uint64_t v9_6284;
    uint64_t v9_62d0;
    uint64_t v9_6320;
    uint64_t v9_639c;
    uint64_t v9_63b8;
    uint64_t v9_6420;
    uint64_t v9_64c8;
    uint64_t v9_64f4;
    uint64_t v9_6568;
    uint64_t v9_6654;
    uint64_t v9_66b8;
    uint64_t v9_66c8;
    uint64_t v9_671c;
    uint64_t v9_67ac;
    uint64_t v9_6830;
    uint64_t v9_6854;
    uint64_t v9_6918;
    uint64_t v9_6dc8;
    uint64_t v9_7130;
    uint64_t v9_7164;
    uint64_t v9_7674;
    uint64_t v9_7700;
    uint64_t v9_7758;
    uint64_t v9_7778;
    uint64_t v9_7838;
    uint64_t v9_7878;
    uint64_t v9_78a8;
    uint64_t v9_78c4;
    uint64_t v9_78e4;
    uint64_t v9_79ac;
    uint64_t v9_79d8;
    uint64_t v9_7b94;
    uint64_t v9_7be8;
    uint64_t v9_7c24;
    uint64_t v9_7cec;
    uint64_t v9_7d8c;
    uint64_t v9_7e24;
    uint64_t v9_7f4c;
    uint64_t v9_832c;
    uint64_t v9_8374;
    uint64_t v9_83d0;
    uint64_t v9_8440;
    uint64_t v9_84ac;
    uint64_t v9_84c8;
    uint64_t v9_8724;
    uint64_t v9_87b4;
    uint64_t v9_8b90;
    uint64_t v9_8cc4;
    uint64_t v9_8d14;
    uint64_t v9_94a8;
    uint64_t v9_9544;
    uint64_t v9_95bc;
    uint64_t v9_9eb8;
    uint64_t v9_a244;
    uint64_t v9_a300;
    uint64_t v9_a328;
    uint64_t v9_a390;
    uint64_t v9_a418;
    uint64_t v9_a458;
    uint64_t v9_a478;
    uint64_t v9_a62c;
    uint64_t v9_a690;
    uint64_t v9_a7c4;
    uint64_t v9_a83c;
    uint64_t v9_a88c;
    uint64_t v9_a8ac;
    uint64_t v9_a968;
    uint64_t v9_a9d8;
    uint64_t v9_aa28;
    uint64_t v9_aa44;
    uint64_t v9_aa88;
    uint64_t v9_aa94;
    uint64_t v9_aaa0;
    uint64_t v9_aaac;
    uint64_t v9_aad4;
    uint64_t v9_aae0;
    uint64_t v9_aaec;
    uint64_t v9_aaf8;
    uint64_t v9_ab0c;
    uint64_t v9_ab7c;
    uint64_t v9_ab94;
    uint64_t v9_aba4;
    uint64_t v9_abb8;
    uint64_t v9_abd8;
    uint64_t v9_ac04;
    uint64_t v9_ac10;
    uint64_t v9_ac1c;
    uint64_t v9_ac2c;
    uint64_t v9_ac64;
    uint64_t v9_ac70;
    uint64_t v9_ac84;
    uint64_t v9_acb0;
    uint64_t v9_acd0;
    uint64_t v9_ace0;
    uint64_t v9_acf4;
    uint64_t v9_ad20;
    uint64_t v9_ad38;
    uint64_t v9_ad44;
    uint64_t v9_ad80;
    uint64_t v9_adc8;
    uint64_t v9_add4;
    uint64_t v9_ade0;
    uint64_t v9_b01c;
    uint64_t v9_b8a8;
    uint64_t v9_bbe0;
    uint64_t v9_bc9c;
    uint64_t v9_bca0;
    uint64_t v9_bcc0;
    uint64_t v9_c;
    uint64_t v9_c2a0;
    uint64_t v9_c420;
    uint64_t v9_c458;
    uint64_t v9_c488;
    uint64_t v9_cd6c;
    uint64_t v9_d3bc;
    uint64_t v9_d634;
    uint64_t v9_d7e0;
    uint64_t v9_dad8;
    uint64_t v9_dcf0;
    uint64_t v9_e6d0;
    uint64_t v9_e984;
    uint64_t v9_ebf4;
    uint64_t v9_ecac;
    uint64_t v9_f468;
    uint64_t v9_f49c;
    uint64_t v9_f77c;
    uint64_t v9_f790;
    uint64_t v9_f8e0;
    uint64_t v9_f9f8;
    uint64_t v9_fd94;
    uint64_t v9_ff4c;
L_10149007c:;
    *(uint64_t *)(frame + 0x138) = a0;  /* 0x1014900a8 */
    *(uint64_t *)(frame + 0x140) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1014900b8 */
    *(uint64_t *)(frame + 0x3138) = 0x101ff6300;  /* 0x1014900c8 */
    uint64_t v8_108 = (0x9842be46 & ~ 0xdab6592c) | (0xdab6592c & ~ 0x9842be46) ^ (0x9842be46 & ~ 0x8de29f12) | (0x8de29f12 & ~ 0x9842be46) | ~ (0xdab6592c | ~ 0x8de29f12);  /* 0x101490108 */
    /* 0x101490114: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x134) = ((v8_108 >> 0x3e) | 0x88ab481c * 0x18a6f88f > 0xe533429 ? 1 : 0);  /* 0x101490144 */
    *(uint64_t *)(frame + 0x3128) = 0x101ff6310;  /* 0x101490158 */
    *(uint64_t *)(frame + 0x3118) = 0x101ff6320;  /* 0x10149015c */
    *(uint64_t *)(frame + 0x3108) = 0x101ff6330;  /* 0x101490170 */
    *(uint64_t *)(frame + 0x30f8) = 0x101ff6340;  /* 0x101490174 */
    *(uint64_t *)(frame + 0x30e8) = 0x101fdd770;  /* 0x101490180 */
    *(uint64_t *)(frame + 0xe4) = 0x10;  /* 0x101490188 */
    *(uint64_t *)(frame + 0x30d8) = 0x101ff6350;  /* 0x101490194 */
    *(uint64_t *)(frame + 0x30c8) = 0x101ff6360;  /* 0x1014901a0 */
    *(uint64_t *)(frame + 0x30b8) = 0x101ff6370;  /* 0x1014901ac */
    *(uint64_t *)(frame + 0x30a8) = 0x101ff6380;  /* 0x1014901b8 */
    *(uint64_t *)(frame + 0x3098) = 0x101ff6390;  /* 0x1014901c4 */
    *(uint64_t *)(frame + 0x3088) = 0x101ff63a0;  /* 0x1014901d0 */
    *(uint64_t *)(frame + 0x3078) = 0x101ff63b0;  /* 0x1014901dc */
    *(uint64_t *)(frame + 0x3068) = 0x101ff63c0;  /* 0x1014901e8 */
    *(uint64_t *)(frame + 0x3058) = 0x101ff63d0;  /* 0x1014901f4 */
    *(uint64_t *)(frame + 0x3048) = 0x101ff63e0;  /* 0x101490200 */
    *(uint64_t *)(frame + 0x3038) = 0x101ff63f0;  /* 0x10149020c */
    *(uint64_t *)(frame + 0x3028) = 0x101ff6400;  /* 0x101490218 */
    *(uint64_t *)(frame + 0x3018) = 0x101ff6410;  /* 0x101490224 */
    *(uint64_t *)(frame + 0x3008) = 0x101ff6420;  /* 0x101490230 */
    *(uint64_t *)(frame + 0x2ff8) = 0x101ff6430;  /* 0x10149023c */
    *(uint64_t *)(frame + 0x2fe8) = 0x101ff6440;  /* 0x101490248 */
    *(uint64_t *)(frame + 0x2fd8) = 0x101ff6450;  /* 0x101490254 */
    *(uint64_t *)(frame + 0x2fc8) = 0x101ff6460;  /* 0x101490260 */
    *(uint64_t *)(frame + 0x2fb8) = 0x101ff6470;  /* 0x10149026c */
    *(uint64_t *)(frame + 0x2fa8) = 0x101ff6480;  /* 0x101490278 */
    *(uint64_t *)(frame + 0x2f98) = 0x101ff6490;  /* 0x101490284 */
    *(uint64_t *)(frame + 0x2f88) = 0x101ff64a0;  /* 0x101490290 */
    *(uint64_t *)(frame + 0x2f78) = 0x101ff64b0;  /* 0x10149029c */
    *(uint64_t *)(frame + 0x2f68) = 0x101ff64c0;  /* 0x1014902a8 */
    *(uint64_t *)(frame + 0x2f58) = 0x101ff64d0;  /* 0x1014902b4 */
    *(uint64_t *)(frame + 0x2f48) = 0x101ff64e0;  /* 0x1014902c0 */
    *(uint64_t *)(frame + 0x2f38) = 0x101ff64f0;  /* 0x1014902cc */
    *(uint64_t *)(frame + 0x2f28) = 0x101ff6500;  /* 0x1014902d8 */
    *(uint64_t *)(frame + 0x2f18) = 0x101ff6510;  /* 0x1014902e4 */
    *(uint64_t *)(frame + 0x2f08) = 0x101ff6520;  /* 0x1014902f0 */
    *(uint64_t *)(frame + 0x2ef8) = 0x101ff6530;  /* 0x1014902fc */
    *(uint64_t *)(frame + 0x2ee8) = 0x101ff6540;  /* 0x101490308 */
    *(uint64_t *)(frame + 0x2ed8) = 0x101ff6550;  /* 0x101490314 */
    *(uint64_t *)(frame + 0x2ec8) = 0x101ff6560;  /* 0x101490320 */
    *(uint64_t *)(frame + 0x2eb8) = 0x101ff6570;  /* 0x10149032c */
    *(uint64_t *)(frame + 0x2ea8) = 0x101ff6580;  /* 0x101490338 */
    *(uint64_t *)(frame + 0x2e98) = 0x101ff6590;  /* 0x101490344 */
    *(uint64_t *)(frame + 0x2e88) = 0x101ff65a0;  /* 0x101490350 */
    *(uint64_t *)(frame + 0x2e78) = 0x101ff65b0;  /* 0x10149035c */
    *(uint64_t *)(frame + 0x2e68) = 0x101ff65c0;  /* 0x101490368 */
    *(uint64_t *)(frame + 0x2e58) = 0x101ff65d0;  /* 0x101490374 */
    *(uint64_t *)(frame + 0x2e48) = 0x101ff65e0;  /* 0x101490380 */
    *(uint64_t *)(frame + 0x2e38) = 0x101ff65f0;  /* 0x10149038c */
    *(uint64_t *)(frame + 0x2e28) = 0x101ff6600;  /* 0x101490398 */
    *(uint64_t *)(frame + 0x2e18) = 0x101ff6610;  /* 0x1014903a4 */
    *(uint64_t *)(frame + 0x2e08) = 0x101ff6620;  /* 0x1014903b0 */
    *(uint64_t *)(frame + 0x2df8) = 0x101ff6630;  /* 0x1014903bc */
    *(uint64_t *)(frame + 0x2de8) = 0x101ff6640;  /* 0x1014903c8 */
    *(uint64_t *)(frame + 0x2dd8) = 0x101ff6650;  /* 0x1014903d4 */
    *(uint64_t *)(frame + 0x2dc8) = 0x101ff6660;  /* 0x1014903e0 */
    *(uint64_t *)(frame + 0x2db8) = 0x101ff6670;  /* 0x1014903ec */
    *(uint64_t *)(frame + 0x2da8) = 0x101ff6680;  /* 0x1014903f8 */
    *(uint64_t *)(frame + 0x2d98) = 0x101ff6690;  /* 0x101490404 */
    *(uint64_t *)(frame + 0x2d88) = 0x101ff66a0;  /* 0x101490410 */
    *(uint64_t *)(frame + 0x2d78) = 0x101ff66b0;  /* 0x10149041c */
    *(uint64_t *)(frame + 0x2d68) = 0x101ff66c0;  /* 0x101490428 */
    *(uint64_t *)(frame + 0x2d58) = 0x101ff66d0;  /* 0x101490434 */
    *(uint64_t *)(frame + 0x2d48) = 0x101ff66e0;  /* 0x101490440 */
    *(uint64_t *)(frame + 0x2d38) = 0x101ff66f0;  /* 0x10149044c */
    *(uint64_t *)(frame + 0x2d28) = 0x101ff6700;  /* 0x101490458 */
    *(uint64_t *)(frame + 0x2d18) = 0x101ff6710;  /* 0x101490464 */
    *(uint64_t *)(frame + 0x2d08) = 0x101ff6720;  /* 0x101490470 */
    *(uint64_t *)(frame + 0x2cf8) = 0x101ff6730;  /* 0x10149047c */
    *(uint64_t *)(frame + 0x2ce8) = 0x101fdd770;  /* 0x101490480 */
    *(uint64_t *)(frame + 0x2ce4) = 0x50;  /* 0x101490488 */
    *(uint64_t *)(frame + 0x2cd8) = 0x101ff6740;  /* 0x101490494 */
    *(uint64_t *)(frame + 0x2cc8) = 0x101ff6750;  /* 0x1014904a0 */
    *(uint64_t *)(frame + 0x2cb8) = 0x101ff6760;  /* 0x1014904ac */
    *(uint64_t *)(frame + 0x2ca8) = 0x101ff6770;  /* 0x1014904b8 */
    *(uint64_t *)(frame + 0x2c98) = 0x101ff6780;  /* 0x1014904c4 */
    *(uint64_t *)(frame + 0x2c88) = 0x101fdd770;  /* 0x1014904c8 */
    *(uint64_t *)(frame + 0x2c84) = 0x57;  /* 0x1014904d0 */
    *(uint64_t *)(frame + 0x2c78) = 0x101ff6790;  /* 0x1014904dc */
    *(uint64_t *)(frame + 0x2c68) = 0x101ff67a0;  /* 0x1014904e8 */
    *(uint64_t *)(frame + 0x2c58) = 0x101ff67b0;  /* 0x1014904f4 */
    *(uint64_t *)(frame + 0x2c48) = 0x101ff67c0;  /* 0x101490500 */
    *(uint64_t *)(frame + 0x2c38) = 0x101ff67d0;  /* 0x10149050c */
    *(uint64_t *)(frame + 0x2c28) = 0x101ff67e0;  /* 0x101490518 */
    *(uint64_t *)(frame + 0x2c18) = 0x101ff67f0;  /* 0x101490524 */
    *(uint64_t *)(frame + 0x2c08) = 0x101fdd770;  /* 0x101490528 */
    *(uint64_t *)(frame + 0x2c04) = 0x62;  /* 0x101490530 */
    *(uint64_t *)(frame + 0x2bf8) = 0x101ff6800;  /* 0x10149053c */
    *(uint64_t *)(frame + 0x2be8) = 0x101ff6810;  /* 0x101490548 */
    *(uint64_t *)(frame + 0x2bd8) = 0x101ff6820;  /* 0x101490554 */
    *(uint64_t *)(frame + 0x2bc8) = 0x101ff6830;  /* 0x101490560 */
    *(uint64_t *)(frame + 0x2bb8) = 0x101ff6840;  /* 0x10149056c */
    *(uint64_t *)(frame + 0x2ba8) = 0x101ff6850;  /* 0x101490578 */
    *(uint64_t *)(frame + 0x2b98) = 0x101ff6860;  /* 0x101490584 */
    *(uint64_t *)(frame + 0x2b88) = 0x101ff6870;  /* 0x101490590 */
    *(uint64_t *)(frame + 0x2b78) = 0x101ff6880;  /* 0x10149059c */
    *(uint64_t *)(frame + 0x2b68) = 0x101ff6890;  /* 0x1014905a8 */
    *(uint64_t *)(frame + 0x2b58) = 0x101ff68a0;  /* 0x1014905b4 */
    *(uint64_t *)(frame + 0x2b48) = 0x101ff68b0;  /* 0x1014905c0 */
    *(uint64_t *)(frame + 0x2b38) = 0x101fdd770;  /* 0x1014905c4 */
    *(uint64_t *)(frame + 0x2b34) = 0x57;  /* 0x1014905cc */
    *(uint64_t *)(frame + 0x2b28) = 0x101fdd770;  /* 0x1014905d0 */
    *(uint64_t *)(frame + 0x2b24) = 0x56;  /* 0x1014905d8 */
    *(uint64_t *)(frame + 0x2b18) = 0x101fdd770;  /* 0x1014905dc */
    *(uint64_t *)(frame + 0x2b14) = 0x74;  /* 0x1014905e4 */
    *(uint64_t *)(frame + 0x2b08) = 0x101fdd770;  /* 0x1014905e8 */
    *(uint64_t *)(frame + 0x2b04) = 0x74;  /* 0x1014905ec */
    *(uint64_t *)(frame + 0x2af8) = 0x101ff68c0;  /* 0x1014905f8 */
    *(uint64_t *)(frame + 0x2ae8) = 0x101ff68d0;  /* 0x101490604 */
    *(uint64_t *)(frame + 0x2ad8) = 0x101ff68e0;  /* 0x101490610 */
    *(uint64_t *)(frame + 0x2ac8) = 0x101ff68f0;  /* 0x10149061c */
    *(uint64_t *)(frame + 0x2ab8) = 0x101ff6900;  /* 0x101490628 */
    *(uint64_t *)(frame + 0x2aa8) = 0x101fdd770;  /* 0x10149062c */
    *(uint64_t *)(frame + 0x2aa4) = 0x7b;  /* 0x101490634 */
    *(uint64_t *)(frame + 0x2a98) = 0x101ff6910;  /* 0x101490640 */
    *(uint64_t *)(frame + 0x2a88) = 0x101ff6920;  /* 0x10149064c */
    *(uint64_t *)(frame + 0x2a78) = 0x101ff6930;  /* 0x101490658 */
    *(uint64_t *)(frame + 0x2a68) = 0x101ff6940;  /* 0x101490664 */
    *(uint64_t *)(frame + 0x2a58) = 0x101ff6950;  /* 0x101490670 */
    *(uint64_t *)(frame + 0x2a48) = 0x101fdd770;  /* 0x101490674 */
    *(uint64_t *)(frame + 0x2a44) = 0x81;  /* 0x10149067c */
    *(uint64_t *)(frame + 0x2a38) = 0x101ff6960;  /* 0x101490688 */
    *(uint64_t *)(frame + 0x2a28) = 0x101ff6970;  /* 0x101490694 */
    *(uint64_t *)(frame + 0x2a18) = 0x101fdd770;  /* 0x101490698 */
    *(uint64_t *)(frame + 0x2a14) = 0x84;  /* 0x1014906a0 */
    *(uint64_t *)(frame + 0x2a08) = 0x101ff6980;  /* 0x1014906ac */
    *(uint64_t *)(frame + 0x29f8) = 0x101ff6990;  /* 0x1014906b8 */
    *(uint64_t *)(frame + 0x29e8) = 0x101ff69a0;  /* 0x1014906c4 */
    *(uint64_t *)(frame + 0x29d8) = 0x101ff69b0;  /* 0x1014906d0 */
    *(uint64_t *)(frame + 0x29c8) = 0x101ff69c0;  /* 0x1014906dc */
    *(uint64_t *)(frame + 0x29b8) = 0x101ff69d0;  /* 0x1014906e8 */
    *(uint64_t *)(frame + 0x29a8) = 0x101ff69e0;  /* 0x1014906f4 */
    *(uint64_t *)(frame + 0x2998) = 0x101ff69f0;  /* 0x101490700 */
    *(uint64_t *)(frame + 0x2988) = 0x101fdd770;  /* 0x101490704 */
    *(uint64_t *)(frame + 0x2984) = 0x7b;  /* 0x101490708 */
    *(uint64_t *)(frame + 0x2978) = 0x101ff6a00;  /* 0x101490714 */
    *(uint64_t *)(frame + 0x2968) = 0x101ff6a10;  /* 0x101490720 */
    *(uint64_t *)(frame + 0x2958) = 0x101ff6a20;  /* 0x10149072c */
    *(uint64_t *)(frame + 0x2948) = 0x101ff6a30;  /* 0x101490738 */
    *(uint64_t *)(frame + 0x2938) = 0x101ff6a40;  /* 0x101490744 */
    *(uint64_t *)(frame + 0x2928) = 0x101ff6a50;  /* 0x101490750 */
    *(uint64_t *)(frame + 0x2918) = 0x101ff6a60;  /* 0x10149075c */
    *(uint64_t *)(frame + 0x2908) = 0x101ff6a70;  /* 0x101490768 */
    *(uint64_t *)(frame + 0x28f8) = 0x101ff6a80;  /* 0x101490774 */
    *(uint64_t *)(frame + 0x28e8) = 0x101ff6a90;  /* 0x101490780 */
    *(uint64_t *)(frame + 0x28d8) = 0x101fdd770;  /* 0x101490784 */
    *(uint64_t *)(frame + 0x28d4) = 0x9a;  /* 0x10149078c */
    *(uint64_t *)(frame + 0x28c8) = 0x101ff6aa0;  /* 0x101490798 */
    *(uint64_t *)(frame + 0x28b8) = 0x101ff6ab0;  /* 0x1014907a4 */
    *(uint64_t *)(frame + 0x28a8) = 0x101ff6ac0;  /* 0x1014907b0 */
    *(uint64_t *)(frame + 0x2898) = 0x101ff6ad0;  /* 0x1014907bc */
    *(uint64_t *)(frame + 0x2888) = 0x101ff6ae0;  /* 0x1014907c8 */
    *(uint64_t *)(frame + 0x2878) = 0x101ff6af0;  /* 0x1014907d4 */
    *(uint64_t *)(frame + 0x2868) = 0x101ff6b00;  /* 0x1014907e0 */
    *(uint64_t *)(frame + 0x2858) = 0x101fdd770;  /* 0x1014907e4 */
    *(uint64_t *)(frame + 0x2854) = 0xa3;  /* 0x1014907ec */
    *(uint64_t *)(frame + 0x2848) = 0x101ff6b10;  /* 0x1014907f8 */
    *(uint64_t *)(frame + 0x2838) = 0x101ff6b20;  /* 0x101490804 */
    *(uint64_t *)(frame + 0x2828) = 0x101ff6b30;  /* 0x101490810 */
    *(uint64_t *)(frame + 0x2818) = 0x101ff6b40;  /* 0x10149081c */
    *(uint64_t *)(frame + 0x2808) = 0x101ff6b50;  /* 0x101490828 */
    *(uint64_t *)(frame + 0x27f8) = 0x101ff6b60;  /* 0x101490834 */
    *(uint64_t *)(frame + 0x27e8) = 0x101ff6b70;  /* 0x101490840 */
    *(uint64_t *)(frame + 0x27d8) = 0x101ff6b80;  /* 0x10149084c */
    *(uint64_t *)(frame + 0x27c8) = 0x101ff6b90;  /* 0x101490858 */
    *(uint64_t *)(frame + 0x27b8) = 0x101fdd770;  /* 0x10149085c */
    *(uint64_t *)(frame + 0x27b4) = 0xb0;  /* 0x101490864 */
    *(uint64_t *)(frame + 0x27a8) = 0x101ff6ba0;  /* 0x101490870 */
    *(uint64_t *)(frame + 0x2798) = 0x101ff6bb0;  /* 0x10149087c */
    *(uint64_t *)(frame + 0x2788) = 0x101ff6bc0;  /* 0x101490888 */
    *(uint64_t *)(frame + 0x2778) = 0x101ff6bd0;  /* 0x101490894 */
    *(uint64_t *)(frame + 0x2768) = 0x101ff6be0;  /* 0x1014908a0 */
    *(uint64_t *)(frame + 0x2758) = 0x101ff6bf0;  /* 0x1014908ac */
    *(uint64_t *)(frame + 0x2748) = 0x101ff6c00;  /* 0x1014908b8 */
    *(uint64_t *)(frame + 0x2738) = 0x101ff6c10;  /* 0x1014908c4 */
    *(uint64_t *)(frame + 0x2728) = 0x101ff6c20;  /* 0x1014908d0 */
    *(uint64_t *)(frame + 0x2718) = 0x101ff6c30;  /* 0x1014908dc */
    *(uint64_t *)(frame + 0x2708) = 0x101ff6c40;  /* 0x1014908e8 */
    *(uint64_t *)(frame + 0x26f8) = 0x101ff6c50;  /* 0x1014908f4 */
    *(uint64_t *)(frame + 0x26e8) = 0x101fdd770;  /* 0x1014908f8 */
    *(uint64_t *)(frame + 0x26e4) = 0xa3;  /* 0x1014908fc */
    *(uint64_t *)(frame + 0x26d8) = 0x101fdd770;  /* 0x101490900 */
    *(uint64_t *)(frame + 0x26d4) = 0xa0;  /* 0x101490908 */
    *(uint64_t *)(frame + 0x26c8) = 0x101fdd770;  /* 0x10149090c */
    *(uint64_t *)(frame + 0x26c4) = 0xc2;  /* 0x101490914 */
    *(uint64_t *)(frame + 0x26b8) = 0x101fdd770;  /* 0x101490918 */
    *(uint64_t *)(frame + 0x26b4) = 0xc2;  /* 0x10149091c */
    *(uint64_t *)(frame + 0x26a8) = 0x101ff6c60;  /* 0x101490928 */
    *(uint64_t *)(frame + 0x2698) = 0x101ff6c70;  /* 0x101490934 */
    *(uint64_t *)(frame + 0x2688) = 0x101ff6c80;  /* 0x101490940 */
    *(uint64_t *)(frame + 0x2678) = 0x101fdd770;  /* 0x101490944 */
    *(uint64_t *)(frame + 0x2674) = 0xc7;  /* 0x10149094c */
    *(uint64_t *)(frame + 0x2668) = 0x101ff6c90;  /* 0x101490958 */
    *(uint64_t *)(frame + 0x2658) = 0x101ff6ca0;  /* 0x101490964 */
    *(uint64_t *)(frame + 0x2648) = 0x101ff6cb0;  /* 0x101490970 */
    *(uint64_t *)(frame + 0x2634) = 0xcb;  /* 0x101490978 */
    *(uint64_t *)(frame + 0x2628) = 0x101ff6cc0;  /* 0x101490984 */
    *(uint64_t *)(frame + 0x2618) = 0x101ff6cd0;  /* 0x101490990 */
    *(uint64_t *)(frame + 0x2604) = 0xce;  /* 0x101490998 */
    *(uint64_t *)(frame + 0x25f8) = 0x101ff6ce0;  /* 0x1014909ac */
    *(uint64_t *)(frame + 0x25e8) = 0x101ff6cf0;  /* 0x1014909b0 */
    *(uint64_t *)(frame + 0x25d8) = 0x101ff6d00;  /* 0x1014909c4 */
    *(uint64_t *)(frame + 0x25c8) = 0x101ff6d10;  /* 0x1014909c8 */
    *(uint64_t *)(frame + 0x25b8) = 0x101ff6d20;  /* 0x1014909dc */
    *(uint64_t *)(frame + 0x25a8) = 0x101ff6d30;  /* 0x1014909e0 */
    *(uint64_t *)(frame + 0x2598) = 0x101ff6d40;  /* 0x1014909f4 */
    *(uint64_t *)(frame + 0x2588) = 0x101ff6d50;  /* 0x1014909f8 */
    *(uint64_t *)(frame + 0x2574) = 0xc7;  /* 0x1014909fc */
    *(uint64_t *)(frame + 0x2568) = 0x101ff6d60;  /* 0x101490a08 */
    *(uint64_t *)(frame + 0x2558) = 0x101ff6d70;  /* 0x101490a14 */
    *(uint64_t *)(frame + 0x2548) = 0x101ff6d80;  /* 0x101490a20 */
    *(uint64_t *)(frame + 0x2538) = 0x101ff6d90;  /* 0x101490a2c */
    *(uint64_t *)(frame + 0x2528) = 0x101ff6da0;  /* 0x101490a38 */
    *(uint64_t *)(frame + 0x2518) = 0x101ff6db0;  /* 0x101490a44 */
    *(uint64_t *)(frame + 0x2508) = 0x101ff6dc0;  /* 0x101490a50 */
    *(uint64_t *)(frame + 0x24f8) = 0x101ff6dd0;  /* 0x101490a5c */
    *(uint64_t *)(frame + 0x24e8) = 0x101ff6de0;  /* 0x101490a68 */
    *(uint64_t *)(frame + 0x24d8) = 0x101ff6df0;  /* 0x101490a74 */
    *(uint64_t *)(frame + 0x24c8) = 0x101ff6e00;  /* 0x101490a80 */
    *(uint64_t *)(frame + 0x24b8) = 0x101ff6e10;  /* 0x101490a8c */
    *(uint64_t *)(frame + 0x24a8) = 0x101ff6e20;  /* 0x101490a98 */
    *(uint64_t *)(frame + 0x2498) = 0x101ff6e30;  /* 0x101490aa4 */
    *(uint64_t *)(frame + 0x2488) = 0x101ff6e40;  /* 0x101490ab0 */
    *(uint64_t *)(frame + 0x2478) = 0x101ff6e50;  /* 0x101490abc */
    *(uint64_t *)(frame + 0x2468) = 0x101ff6e60;  /* 0x101490ac8 */
    *(uint64_t *)(frame + 0x2458) = 0x101ff6e70;  /* 0x101490ad4 */
    *(uint64_t *)(frame + 0x2448) = 0x101ff6e80;  /* 0x101490ae0 */
    *(uint64_t *)(frame + 0x2438) = 0x101ff6e90;  /* 0x101490aec */
    *(uint64_t *)(frame + 0x2428) = 0x101ff6ea0;  /* 0x101490af8 */
    *(uint64_t *)(frame + 0x2418) = 0x101ff6eb0;  /* 0x101490b04 */
    *(uint64_t *)(frame + 0x2404) = 0xef;  /* 0x101490b14 */
    *(uint64_t *)(frame + 0x23f8) = 0x101ff6ec0;  /* 0x101490b18 */
    *(uint64_t *)(frame + 0x23e8) = 0x101ff6ed0;  /* 0x101490b2c */
    *(uint64_t *)(frame + 0x23d8) = 0x101ff6ee0;  /* 0x101490b30 */
    *(uint64_t *)(frame + 0x23c8) = 0x101ff6ef0;  /* 0x101490b44 */
    *(uint64_t *)(frame + 0x23b8) = 0x101ff6f00;  /* 0x101490b48 */
    *(uint64_t *)(frame + 0x23a4) = 0xf6;  /* 0x101490b50 */
    *(uint64_t *)(frame + 0x2398) = 0x101ff6f10;  /* 0x101490b5c */
    *(uint64_t *)(frame + 0x2388) = 0x101ff6f20;  /* 0x101490b68 */
    *(uint64_t *)(frame + 0x2378) = 0x101ff6f30;  /* 0x101490b74 */
    *(uint64_t *)(frame + 0x2368) = 0x101ff6f40;  /* 0x101490b80 */
    *(uint64_t *)(frame + 0x2358) = 0x101ff6f50;  /* 0x101490b8c */
    *(uint64_t *)(frame + 0x2348) = 0x101ff6f60;  /* 0x101490b98 */
    *(uint64_t *)(frame + 0x2338) = 0x101ff6f70;  /* 0x101490ba4 */
    *(uint64_t *)(frame + 0x2328) = 0x101ff6f80;  /* 0x101490bb0 */
    *(uint64_t *)(frame + 0x2318) = 0x101ff6f90;  /* 0x101490bbc */
    *(uint64_t *)(frame + 0x2304) = 0x103;  /* 0x101490bc4 */
    *(uint64_t *)(frame + 0x22f8) = 0x101ff6fa0;  /* 0x101490bd0 */
    *(uint64_t *)(frame + 0x22e8) = 0x101ff6fb0;  /* 0x101490bdc */
    *(uint64_t *)(frame + 0x22d8) = 0x101ff6fc0;  /* 0x101490be8 */
    *(uint64_t *)(frame + 0x22c8) = 0x101ff6fd0;  /* 0x101490bf4 */
    *(uint64_t *)(frame + 0x22b8) = 0x101ff6fe0;  /* 0x101490c00 */
    *(uint64_t *)(frame + 0x22a8) = 0x101ff6ff0;  /* 0x101490c0c */
    *(uint64_t *)(frame + 0x2294) = 0xf6;  /* 0x101490c10 */
    *(uint64_t *)(frame + 0x2284) = 0xf3;  /* 0x101490c18 */
    *(uint64_t *)(frame + 0x2274) = 0x10f;  /* 0x101490c20 */
    *(uint64_t *)(frame + 0x2264) = 0x10f;  /* 0x101490c24 */
    *(uint64_t *)(frame + 0x2258) = 0x101ff7000;  /* 0x101490c30 */
    *(uint64_t *)(frame + 0x2248) = 0x101ff7010;  /* 0x101490c3c */
    *(uint64_t *)(frame + 0x2238) = 0x101ff7020;  /* 0x101490c48 */
    *(uint64_t *)(frame + 0x2228) = 0x101ff7030;  /* 0x101490c54 */
    *(uint64_t *)(frame + 0x2218) = 0x101ff7040;  /* 0x101490c60 */
    *(uint64_t *)(frame + 0x21f8) = 0x101ff7050;  /* 0x101490c6c */
    *(uint64_t *)(frame + 0x21e8) = 0x101ff7060;  /* 0x101490c78 */
    *(uint64_t *)(frame + 0x21d8) = 0x101ff7070;  /* 0x101490c84 */
    *(uint64_t *)(frame + 0x21c4) = 0x11a;  /* 0x101490c8c */
    *(uint64_t *)(frame + 0x21b4) = 0x11b;  /* 0x101490c94 */
    *(uint64_t *)(frame + 0x21a8) = 0x101ff7080;  /* 0x101490ca0 */
    *(uint64_t *)(frame + 0x2198) = 0x101ff7090;  /* 0x101490cac */
    *(uint64_t *)(frame + 0x2188) = 0x101ff70a0;  /* 0x101490cb8 */
    *(uint64_t *)(frame + 0x2178) = 0x101ff70b0;  /* 0x101490cc4 */
    *(uint64_t *)(frame + 0x2168) = 0x101ff70c0;  /* 0x101490cd0 */
    *(uint64_t *)(frame + 0x2158) = 0x101ff70d0;  /* 0x101490cdc */
    *(uint64_t *)(frame + 0x2148) = 0x101ff70e0;  /* 0x101490ce8 */
    *(uint64_t *)(frame + 0x2138) = 0x101ff70f0;  /* 0x101490cf4 */
    *(uint64_t *)(frame + 0x1e88) = 0x101ff7320;  /* 0x101490d08 */
    *(uint64_t *)(frame + 0x1e08) = 0x101ff7390;  /* 0x101490d14 */
    *(uint64_t *)(frame + 0x1988) = 0x101ff7770;  /* 0x101490d20 */
    *(uint64_t *)(frame + 0x1958) = 0x101ff77a0;  /* 0x101490d2c */
    *(uint64_t *)(frame + 0x1918) = 0x101ff77d0;  /* 0x101490d38 */
    *(uint64_t *)(frame + 0x18c8) = 0x101ff7800;  /* 0x101490d44 */
    *(uint64_t *)(frame + 0x17d4) = 0x1ca;  /* 0x101490d54 */
    *(uint64_t *)(frame + 0x15a8) = 0x101ff7a90;  /* 0x101490d58 */
    *(uint64_t *)(frame + 0x13f8) = 0x101ff7bf0;  /* 0x101490d68 */
    *(uint64_t *)(frame + 0x13c8) = 0x101ff7c20;  /* 0x101490d74 */
    *(uint64_t *)(frame + 0x1238) = 0x101ff7d90;  /* 0x101490d80 */
    *(uint64_t *)(frame + 0x1198) = 0x101ff7e20;  /* 0x101490d9c */
    *(uint64_t *)(frame + 0xc74) = 0x16;  /* 0x101490da4 */
    *(uint64_t *)(frame + 0x954) = 0xbd;  /* 0x101490dac */
    *(uint64_t *)(frame + 0x948) = 0x101fdd770;  /* 0x101490db0 */
    *(uint64_t *)(frame + 0x974) = 0xb7;  /* 0x101490db8 */
    *(uint64_t *)(frame + 0x968) = 0x101fdd770;  /* 0x101490dbc */
    *(uint64_t *)(frame + 0x964) = 0xba;  /* 0x101490dc4 */
    *(uint64_t *)(frame + 0x958) = 0x101fdd770;  /* 0x101490dc8 */
    *(uint64_t *)(frame + 0x994) = 0xb1;  /* 0x101490dd0 */
    *(uint64_t *)(frame + 0x988) = 0x101fdd770;  /* 0x101490dd4 */
    *(uint64_t *)(frame + 0x984) = 0xb4;  /* 0x101490ddc */
    *(uint64_t *)(frame + 0x978) = 0x101fdd770;  /* 0x101490de0 */
    *(uint64_t *)(frame + 0x9b4) = 0xab;  /* 0x101490de8 */
    *(uint64_t *)(frame + 0x9a8) = 0x101fdd770;  /* 0x101490dec */
    *(uint64_t *)(frame + 0x9a4) = 0xae;  /* 0x101490df4 */
    *(uint64_t *)(frame + 0x998) = 0x101fdd770;  /* 0x101490df8 */
    *(uint64_t *)(frame + 0x9d4) = 0xa5;  /* 0x101490e00 */
    *(uint64_t *)(frame + 0x9c8) = 0x101fdd770;  /* 0x101490e04 */
    *(uint64_t *)(frame + 0x9c4) = 0xa8;  /* 0x101490e0c */
    *(uint64_t *)(frame + 0x9b8) = 0x101fdd770;  /* 0x101490e10 */
    *(uint64_t *)(frame + 0x9f4) = 0x9e;  /* 0x101490e18 */
    *(uint64_t *)(frame + 0x9e8) = 0x101fdd770;  /* 0x101490e1c */
    *(uint64_t *)(frame + 0x9e4) = 0xa1;  /* 0x101490e24 */
    *(uint64_t *)(frame + 0x9d8) = 0x101fdd770;  /* 0x101490e28 */
    *(uint64_t *)(frame + 0xa14) = 0x98;  /* 0x101490e30 */
    *(uint64_t *)(frame + 0xa08) = 0x101fdd770;  /* 0x101490e34 */
    *(uint64_t *)(frame + 0xa04) = 0x9b;  /* 0x101490e3c */
    *(uint64_t *)(frame + 0x9f8) = 0x101fdd770;  /* 0x101490e40 */
    *(uint64_t *)(frame + 0xa34) = 0x92;  /* 0x101490e48 */
    *(uint64_t *)(frame + 0xa28) = 0x101fdd770;  /* 0x101490e4c */
    *(uint64_t *)(frame + 0xa24) = 0x95;  /* 0x101490e54 */
    *(uint64_t *)(frame + 0xa18) = 0x101fdd770;  /* 0x101490e58 */
    *(uint64_t *)(frame + 0xa54) = 0x8b;  /* 0x101490e60 */
    *(uint64_t *)(frame + 0xa48) = 0x101fdd770;  /* 0x101490e64 */
    *(uint64_t *)(frame + 0xa44) = 0x8e;  /* 0x101490e6c */
    *(uint64_t *)(frame + 0xa38) = 0x101fdd770;  /* 0x101490e70 */
    *(uint64_t *)(frame + 0xa74) = 0x85;  /* 0x101490e78 */
    *(uint64_t *)(frame + 0xa68) = 0x101fdd770;  /* 0x101490e7c */
    *(uint64_t *)(frame + 0xa64) = 0x88;  /* 0x101490e84 */
    *(uint64_t *)(frame + 0xa58) = 0x101fdd770;  /* 0x101490e88 */
    *(uint64_t *)(frame + 0xa94) = 0x7f;  /* 0x101490e90 */
    *(uint64_t *)(frame + 0xa88) = 0x101fdd770;  /* 0x101490e94 */
    *(uint64_t *)(frame + 0xa84) = 0x82;  /* 0x101490e9c */
    *(uint64_t *)(frame + 0xa78) = 0x101fdd770;  /* 0x101490ea0 */
    *(uint64_t *)(frame + 0xab4) = 0x79;  /* 0x101490ea8 */
    *(uint64_t *)(frame + 0xaa8) = 0x101fdd770;  /* 0x101490eac */
    *(uint64_t *)(frame + 0xaa4) = 0x7c;  /* 0x101490eb4 */
    *(uint64_t *)(frame + 0xa98) = 0x101fdd770;  /* 0x101490eb8 */
    *(uint64_t *)(frame + 0xad4) = 0x6f;  /* 0x101490ec0 */
    *(uint64_t *)(frame + 0xac8) = 0x101fdd770;  /* 0x101490ec4 */
    *(uint64_t *)(frame + 0xac4) = 0x75;  /* 0x101490ecc */
    *(uint64_t *)(frame + 0xab8) = 0x101fdd770;  /* 0x101490ed0 */
    *(uint64_t *)(frame + 0xaf4) = 0x69;  /* 0x101490ed8 */
    *(uint64_t *)(frame + 0xae8) = 0x101fdd770;  /* 0x101490edc */
    *(uint64_t *)(frame + 0xae4) = 0x6c;  /* 0x101490ee4 */
    *(uint64_t *)(frame + 0xad8) = 0x101fdd770;  /* 0x101490ee8 */
    *(uint64_t *)(frame + 0xb14) = 0x63;  /* 0x101490ef0 */
    *(uint64_t *)(frame + 0xb08) = 0x101fdd770;  /* 0x101490ef4 */
    *(uint64_t *)(frame + 0xb04) = 0x66;  /* 0x101490efc */
    *(uint64_t *)(frame + 0xaf8) = 0x101fdd770;  /* 0x101490f00 */
    *(uint64_t *)(frame + 0xb34) = 0x5b;  /* 0x101490f08 */
    *(uint64_t *)(frame + 0xb28) = 0x101fdd770;  /* 0x101490f0c */
    *(uint64_t *)(frame + 0xb24) = 0x5f;  /* 0x101490f14 */
    *(uint64_t *)(frame + 0xb18) = 0x101fdd770;  /* 0x101490f18 */
    *(uint64_t *)(frame + 0xb54) = 0x54;  /* 0x101490f20 */
    *(uint64_t *)(frame + 0xb48) = 0x101fdd770;  /* 0x101490f24 */
    *(uint64_t *)(frame + 0xb44) = 0x58;  /* 0x101490f2c */
    *(uint64_t *)(frame + 0xb38) = 0x101fdd770;  /* 0x101490f30 */
    *(uint64_t *)(frame + 0xb74) = 0x4c;  /* 0x101490f38 */
    *(uint64_t *)(frame + 0xb68) = 0x101fdd770;  /* 0x101490f3c */
    *(uint64_t *)(frame + 0xb64) = 0x51;  /* 0x101490f44 */
    *(uint64_t *)(frame + 0xb58) = 0x101fdd770;  /* 0x101490f48 */
    *(uint64_t *)(frame + 0xb94) = 0x45;  /* 0x101490f50 */
    *(uint64_t *)(frame + 0xb88) = 0x101fdd770;  /* 0x101490f54 */
    *(uint64_t *)(frame + 0xb84) = 0x49;  /* 0x101490f5c */
    *(uint64_t *)(frame + 0xb78) = 0x101fdd770;  /* 0x101490f60 */
    *(uint64_t *)(frame + 0xbb4) = 0x3f;  /* 0x101490f68 */
    *(uint64_t *)(frame + 0xba8) = 0x101fdd770;  /* 0x101490f6c */
    *(uint64_t *)(frame + 0xba4) = 0x42;  /* 0x101490f74 */
    *(uint64_t *)(frame + 0xb98) = 0x101fdd770;  /* 0x101490f78 */
    *(uint64_t *)(frame + 0xbd4) = 0x39;  /* 0x101490f80 */
    *(uint64_t *)(frame + 0xbc8) = 0x101fdd770;  /* 0x101490f84 */
    *(uint64_t *)(frame + 0xbc4) = 0x3c;  /* 0x101490f8c */
    *(uint64_t *)(frame + 0xbb8) = 0x101fdd770;  /* 0x101490f90 */
    *(uint64_t *)(frame + 0xbf4) = 0x31;  /* 0x101490f98 */
    *(uint64_t *)(frame + 0xbe8) = 0x101fdd770;  /* 0x101490f9c */
    *(uint64_t *)(frame + 0xbe4) = 0x34;  /* 0x101490fa4 */
    *(uint64_t *)(frame + 0xbd8) = 0x101fdd770;  /* 0x101490fa8 */
    *(uint64_t *)(frame + 0xc14) = 0x29;  /* 0x101490fb0 */
    *(uint64_t *)(frame + 0xc08) = 0x101fdd770;  /* 0x101490fb4 */
    *(uint64_t *)(frame + 0xc04) = 0x2d;  /* 0x101490fbc */
    *(uint64_t *)(frame + 0xbf8) = 0x101fdd770;  /* 0x101490fc0 */
    *(uint64_t *)(frame + 0xc34) = 0x22;  /* 0x101490fc8 */
    *(uint64_t *)(frame + 0xc28) = 0x101fdd770;  /* 0x101490fcc */
    *(uint64_t *)(frame + 0xc24) = 0x26;  /* 0x101490fd4 */
    *(uint64_t *)(frame + 0xc18) = 0x101fdd770;  /* 0x101490fd8 */
    *(uint64_t *)(frame + 0xc54) = 0x1c;  /* 0x101490fe0 */
    *(uint64_t *)(frame + 0xc48) = 0x101fdd770;  /* 0x101490fe4 */
    *(uint64_t *)(frame + 0xc44) = 0x1f;  /* 0x101490fec */
    *(uint64_t *)(frame + 0xc38) = 0x101fdd770;  /* 0x101490ff0 */
    *(uint64_t *)(frame + 0xc64) = 0x19;  /* 0x101490ff8 */
    *(uint64_t *)(frame + 0xc68) = 0x101fdd770;  /* 0x101491004 */
    *(uint64_t *)(frame + 0xc58) = 0x101fdd770;  /* 0x101491008 */
    *(uint64_t *)(frame + 0x1128) = 0x101ff7e70;  /* 0x10149100c */
    *(uint64_t *)(frame + 0xc84) = 0x13;  /* 0x101491014 */
    *(uint64_t *)(frame + 0xc88) = 0x101fdd770;  /* 0x10149101c */
    *(uint64_t *)(frame + 0xc78) = 0x101fdd770;  /* 0x101491020 */
    *(uint64_t *)(frame + 0xca4) = 0xb;  /* 0x101491024 */
    *(uint64_t *)(frame + 0xc94) = 0xe;  /* 0x10149102c */
    *(uint64_t *)(frame + 0xc98) = 0x101fdd770;  /* 0x101491038 */
    *(uint64_t *)(frame + 0xcc8) = 0x101ff81e0;  /* 0x10149103c */
    *(uint64_t *)(frame + 0xcb8) = 0x101ff81f0;  /* 0x101491048 */
    *(uint64_t *)(frame + 0xca8) = 0x101fdd770;  /* 0x101491050 */
    *(uint64_t *)(frame + 0xd64) = 0x279;  /* 0x101491054 */
    *(uint64_t *)(frame + 0xcd4) = 0x282;  /* 0x10149105c */
    *(uint64_t *)(frame + 0xcd8) = 0x101fdd770;  /* 0x101491068 */
    *(uint64_t *)(frame + 0xcf8) = 0x101ff81c0;  /* 0x10149106c */
    *(uint64_t *)(frame + 0xce8) = 0x101ff81d0;  /* 0x101491078 */
    *(uint64_t *)(frame + 0xd18) = 0x101ff81a0;  /* 0x101491084 */
    *(uint64_t *)(frame + 0xd08) = 0x101ff81b0;  /* 0x101491090 */
    *(uint64_t *)(frame + 0xd38) = 0x101ff8180;  /* 0x10149109c */
    *(uint64_t *)(frame + 0xd28) = 0x101ff8190;  /* 0x1014910a8 */
    *(uint64_t *)(frame + 0xd58) = 0x101ff8160;  /* 0x1014910b4 */
    *(uint64_t *)(frame + 0xd48) = 0x101ff8170;  /* 0x1014910c0 */
    *(uint64_t *)(frame + 0xd88) = 0x101ff8140;  /* 0x1014910cc */
    *(uint64_t *)(frame + 0xd78) = 0x101ff8150;  /* 0x1014910d8 */
    *(uint64_t *)(frame + 0xd68) = 0x101fdd770;  /* 0x1014910e0 */
    *(uint64_t *)(frame + 0xe44) = 0x26b;  /* 0x1014910e4 */
    *(uint64_t *)(frame + 0xd94) = 0x276;  /* 0x1014910ec */
    *(uint64_t *)(frame + 0xd98) = 0x101fdd770;  /* 0x1014910f8 */
    *(uint64_t *)(frame + 0xdf8) = 0x101ff80f0;  /* 0x1014910fc */
    *(uint64_t *)(frame + 0xdd8) = 0x101ff8110;  /* 0x101491108 */
    *(uint64_t *)(frame + 0xda8) = 0x101fdd770;  /* 0x10149110c */
    *(uint64_t *)(frame + 0xda4) = 0x275;  /* 0x101491110 */
    *(uint64_t *)(frame + 0xdc8) = 0x101ff8120;  /* 0x10149111c */
    *(uint64_t *)(frame + 0xdb8) = 0x101ff8130;  /* 0x101491128 */
    *(uint64_t *)(frame + 0xde8) = 0x101ff8100;  /* 0x101491134 */
    *(uint64_t *)(frame + 0xe04) = 0x275;  /* 0x101491140 */
    *(uint64_t *)(frame + 0x2638) = 0x101fdd770;  /* 0x101491144 */
    *(uint64_t *)(frame + 0xe28) = 0x101ff80d0;  /* 0x101491148 */
    *(uint64_t *)(frame + 0xe18) = 0x101ff80e0;  /* 0x101491154 */
    *(uint64_t *)(frame + 0xe08) = 0x101fdd770;  /* 0x101491158 */
    *(uint64_t *)(frame + 0xe38) = 0x101ff80c0;  /* 0x101491164 */
    *(uint64_t *)(frame + 0xe48) = 0x101fdd770;  /* 0x101491170 */
    *(uint64_t *)(frame + 0xea8) = 0x101ff8070;  /* 0x101491174 */
    *(uint64_t *)(frame + 0xe54) = 0x26a;  /* 0x10149117c */
    *(uint64_t *)(frame + 0xe58) = 0x101fdd770;  /* 0x101491188 */
    *(uint64_t *)(frame + 0xe78) = 0x101ff80a0;  /* 0x10149118c */
    *(uint64_t *)(frame + 0xe68) = 0x101ff80b0;  /* 0x101491198 */
    *(uint64_t *)(frame + 0xe98) = 0x101ff8080;  /* 0x1014911a4 */
    *(uint64_t *)(frame + 0xe88) = 0x101ff8090;  /* 0x1014911b0 */
    *(uint64_t *)(frame + 0xf08) = 0x101ff8020;  /* 0x1014911bc */
    *(uint64_t *)(frame + 0xeb4) = 0x264;  /* 0x1014911c4 */
    *(uint64_t *)(frame + 0xeb8) = 0x101fdd770;  /* 0x1014911d0 */
    *(uint64_t *)(frame + 0xed8) = 0x101ff8050;  /* 0x1014911d4 */
    *(uint64_t *)(frame + 0xec8) = 0x101ff8060;  /* 0x1014911e0 */
    *(uint64_t *)(frame + 0xef8) = 0x101ff8030;  /* 0x1014911ec */
    *(uint64_t *)(frame + 0xee8) = 0x101ff8040;  /* 0x1014911f8 */
    *(uint64_t *)(frame + 0xf14) = 0x261;  /* 0x101491200 */
    *(uint64_t *)(frame + 0x2608) = 0x101fdd770;  /* 0x101491204 */
    *(uint64_t *)(frame + 0xf74) = 0x261;  /* 0x101491208 */
    *(uint64_t *)(frame + 0xf28) = 0x101ff8010;  /* 0x101491214 */
    *(uint64_t *)(frame + 0xf18) = 0x101fdd770;  /* 0x101491218 */
    *(uint64_t *)(frame + 0xf48) = 0x101ff7ff0;  /* 0x101491224 */
    *(uint64_t *)(frame + 0xf38) = 0x101ff8000;  /* 0x101491230 */
    *(uint64_t *)(frame + 0xf68) = 0x101ff7fd0;  /* 0x10149123c */
    *(uint64_t *)(frame + 0xf58) = 0x101ff7fe0;  /* 0x101491248 */
    *(uint64_t *)(frame + 0xfe8) = 0x101ff7f60;  /* 0x101491250 */
    *(uint64_t *)(frame + 0xf88) = 0x101ff7fc0;  /* 0x10149125c */
    *(uint64_t *)(frame + 0xf78) = 0x101fdd770;  /* 0x101491260 */
    *(uint64_t *)(frame + 0xfa8) = 0x101ff7fa0;  /* 0x10149126c */
    *(uint64_t *)(frame + 0xf98) = 0x101ff7fb0;  /* 0x101491278 */
    *(uint64_t *)(frame + 0xfc8) = 0x101ff7f80;  /* 0x101491284 */
    *(uint64_t *)(frame + 0xfb8) = 0x101ff7f90;  /* 0x101491290 */
    *(uint64_t *)(frame + 0xfd8) = 0x101ff7f70;  /* 0x10149129c */
    *(uint64_t *)(frame + 0xff4) = 0x250;  /* 0x1014912a8 */
    *(uint64_t *)(frame + 0x2578) = 0x101fdd770;  /* 0x1014912ac */
    *(uint64_t *)(frame + 0x1018) = 0x101ff7f40;  /* 0x1014912b0 */
    *(uint64_t *)(frame + 0x1008) = 0x101ff7f50;  /* 0x1014912bc */
    *(uint64_t *)(frame + 0xff8) = 0x101fdd770;  /* 0x1014912c0 */
    *(uint64_t *)(frame + 0x1038) = 0x101ff7f30;  /* 0x1014912cc */
    *(uint64_t *)(frame + 0x1028) = 0x101fdd770;  /* 0x1014912d0 */
    *(uint64_t *)(frame + 0x1024) = 0x24d;  /* 0x1014912d8 */
    *(uint64_t *)(frame + 0x1098) = 0x101ff7ee0;  /* 0x1014912e4 */
    *(uint64_t *)(frame + 0x1048) = 0x101fdd770;  /* 0x1014912e8 */
    *(uint64_t *)(frame + 0x1044) = 0x24b;  /* 0x1014912f0 */
    *(uint64_t *)(frame + 0x1068) = 0x101ff7f10;  /* 0x1014912fc */
    *(uint64_t *)(frame + 0x1058) = 0x101ff7f20;  /* 0x101491308 */
    *(uint64_t *)(frame + 0x1088) = 0x101ff7ef0;  /* 0x101491314 */
    *(uint64_t *)(frame + 0x1078) = 0x101ff7f00;  /* 0x101491320 */
    *(uint64_t *)(frame + 0x10f8) = 0x101ff7e90;  /* 0x10149132c */
    *(uint64_t *)(frame + 0x10a8) = 0x101fdd770;  /* 0x101491330 */
    *(uint64_t *)(frame + 0x10a4) = 0x245;  /* 0x101491338 */
    *(uint64_t *)(frame + 0x10c8) = 0x101ff7ec0;  /* 0x101491344 */
    *(uint64_t *)(frame + 0x10b8) = 0x101ff7ed0;  /* 0x101491350 */
    *(uint64_t *)(frame + 0x10e8) = 0x101ff7ea0;  /* 0x10149135c */
    *(uint64_t *)(frame + 0x10d8) = 0x101ff7eb0;  /* 0x101491368 */
    *(uint64_t *)(frame + 0x1118) = 0x101ff7e80;  /* 0x101491374 */
    *(uint64_t *)(frame + 0x1108) = 0x101fdd770;  /* 0x10149137c */
    *(uint64_t *)(frame + 0x1104) = 0x23f;  /* 0x101491380 */
    *(uint64_t *)(frame + 0x2408) = 0x101fdd770;  /* 0x101491384 */
    *(uint64_t *)(frame + 0x1168) = 0x101ff7e40;  /* 0x101491388 */
    *(uint64_t *)(frame + 0x1138) = 0x101fdd770;  /* 0x101491394 */
    *(uint64_t *)(frame + 0x1134) = 0x23f;  /* 0x101491398 */
    *(uint64_t *)(frame + 0x1158) = 0x101ff7e50;  /* 0x1014913a4 */
    *(uint64_t *)(frame + 0x1148) = 0x101ff7e60;  /* 0x1014913b0 */
    *(uint64_t *)(frame + 0x1188) = 0x101ff7e30;  /* 0x1014913bc */
    *(uint64_t *)(frame + 0x1178) = 0x101fdd770;  /* 0x1014913c0 */
    *(uint64_t *)(frame + 0x1174) = 0x238;  /* 0x1014913c8 */
    *(uint64_t *)(frame + 0x11a4) = 0x250;  /* 0x1014913d4 */
    *(uint64_t *)(frame + 0x11a8) = 0x101fdd770;  /* 0x1014913e0 */
    *(uint64_t *)(frame + 0x11c8) = 0x101ff7e00;  /* 0x1014913e4 */
    *(uint64_t *)(frame + 0x11b8) = 0x101ff7e10;  /* 0x1014913f0 */
    *(uint64_t *)(frame + 0x11e8) = 0x101ff7de0;  /* 0x1014913fc */
    *(uint64_t *)(frame + 0x11d8) = 0x101ff7df0;  /* 0x101491408 */
    *(uint64_t *)(frame + 0x1208) = 0x101ff7dc0;  /* 0x101491414 */
    *(uint64_t *)(frame + 0x11f8) = 0x101ff7dd0;  /* 0x101491420 */
    *(uint64_t *)(frame + 0x1228) = 0x101ff7da0;  /* 0x10149142c */
    *(uint64_t *)(frame + 0x1218) = 0x101ff7db0;  /* 0x101491438 */
    *(uint64_t *)(frame + 0x1298) = 0x101ff7d40;  /* 0x101491444 */
    *(uint64_t *)(frame + 0x1244) = 0x272;  /* 0x10149144c */
    *(uint64_t *)(frame + 0x1248) = 0x101fdd770;  /* 0x101491458 */
    *(uint64_t *)(frame + 0x1268) = 0x101ff7d70;  /* 0x10149145c */
    *(uint64_t *)(frame + 0x1258) = 0x101ff7d80;  /* 0x101491468 */
    *(uint64_t *)(frame + 0x1288) = 0x101ff7d50;  /* 0x101491474 */
    *(uint64_t *)(frame + 0x1278) = 0x101ff7d60;  /* 0x101491480 */
    *(uint64_t *)(frame + 0x13b8) = 0x101ff7c30;  /* 0x10149148c */
    *(uint64_t *)(frame + 0x12a4) = 0x225;  /* 0x101491494 */
    *(uint64_t *)(frame + 0x12a8) = 0x101fdd770;  /* 0x1014914a0 */
    *(uint64_t *)(frame + 0x12c8) = 0x101ff7d20;  /* 0x1014914a4 */
    *(uint64_t *)(frame + 0x12b8) = 0x101ff7d30;  /* 0x1014914b0 */
    *(uint64_t *)(frame + 0x12e8) = 0x101ff7d00;  /* 0x1014914bc */
    *(uint64_t *)(frame + 0x12d8) = 0x101ff7d10;  /* 0x1014914c8 */
    *(uint64_t *)(frame + 0x1308) = 0x101ff7ce0;  /* 0x1014914d4 */
    *(uint64_t *)(frame + 0x12f8) = 0x101ff7cf0;  /* 0x1014914e0 */
    *(uint64_t *)(frame + 0x1328) = 0x101ff7cc0;  /* 0x1014914ec */
    *(uint64_t *)(frame + 0x1318) = 0x101ff7cd0;  /* 0x1014914f8 */
    *(uint64_t *)(frame + 0x1348) = 0x101ff7ca0;  /* 0x101491504 */
    *(uint64_t *)(frame + 0x1338) = 0x101ff7cb0;  /* 0x101491510 */
    *(uint64_t *)(frame + 0x1368) = 0x101ff7c80;  /* 0x10149151c */
    *(uint64_t *)(frame + 0x1358) = 0x101ff7c90;  /* 0x101491528 */
    *(uint64_t *)(frame + 0x1388) = 0x101ff7c60;  /* 0x101491534 */
    *(uint64_t *)(frame + 0x1378) = 0x101ff7c70;  /* 0x101491540 */
    *(uint64_t *)(frame + 0x13a8) = 0x101ff7c40;  /* 0x10149154c */
    *(uint64_t *)(frame + 0x1398) = 0x101ff7c50;  /* 0x101491558 */
    *(uint64_t *)(frame + 0x23a8) = 0x101fdd770;  /* 0x101491564 */
    *(uint64_t *)(frame + 0x13e8) = 0x101ff7c00;  /* 0x101491568 */
    *(uint64_t *)(frame + 0x13d8) = 0x101ff7c10;  /* 0x101491574 */
    *(uint64_t *)(frame + 0x1414) = 0x20e;  /* 0x10149157c */
    *(uint64_t *)(frame + 0x1408) = 0x101ff7be0;  /* 0x101491588 */
    *(uint64_t *)(frame + 0x1418) = 0x101fdd770;  /* 0x101491590 */
    *(uint64_t *)(frame + 0x1434) = 0x275;  /* 0x101491594 */
    *(uint64_t *)(frame + 0x1428) = 0x101ff7bd0;  /* 0x1014915a0 */
    *(uint64_t *)(frame + 0x1518) = 0x101ff7b00;  /* 0x1014915ac */
    *(uint64_t *)(frame + 0x14b4) = 0x1f3;  /* 0x1014915b0 */
    *(uint64_t *)(frame + 0x1448) = 0x101ff7bc0;  /* 0x1014915bc */
    *(uint64_t *)(frame + 0x1438) = 0x101fdd770;  /* 0x1014915c0 */
    *(uint64_t *)(frame + 0x1468) = 0x101ff7ba0;  /* 0x1014915cc */
    *(uint64_t *)(frame + 0x1458) = 0x101ff7bb0;  /* 0x1014915d8 */
    *(uint64_t *)(frame + 0x1488) = 0x101ff7b80;  /* 0x1014915e4 */
    *(uint64_t *)(frame + 0x1478) = 0x101ff7b90;  /* 0x1014915f0 */
    *(uint64_t *)(frame + 0x14a8) = 0x101ff7b60;  /* 0x1014915fc */
    *(uint64_t *)(frame + 0x1498) = 0x101ff7b70;  /* 0x101491608 */
    *(uint64_t *)(frame + 0x14c8) = 0x101ff7b50;  /* 0x101491614 */
    *(uint64_t *)(frame + 0x14b8) = 0x101fdd770;  /* 0x101491620 */
    *(uint64_t *)(frame + 0x14e8) = 0x101ff7b30;  /* 0x101491624 */
    *(uint64_t *)(frame + 0x14d8) = 0x101ff7b40;  /* 0x101491630 */
    *(uint64_t *)(frame + 0x1508) = 0x101ff7b10;  /* 0x10149163c */
    *(uint64_t *)(frame + 0x14f8) = 0x101ff7b20;  /* 0x101491648 */
    *(uint64_t *)(frame + 0x1598) = 0x101ff7aa0;  /* 0x101491654 */
    *(uint64_t *)(frame + 0x1554) = 0x1f9;  /* 0x10149165c */
    *(uint64_t *)(frame + 0x1528) = 0x101fdd770;  /* 0x101491660 */
    *(uint64_t *)(frame + 0x1524) = 0x1fc;  /* 0x101491668 */
    *(uint64_t *)(frame + 0x1548) = 0x101ff7ae0;  /* 0x101491674 */
    *(uint64_t *)(frame + 0x1538) = 0x101ff7af0;  /* 0x101491680 */
    *(uint64_t *)(frame + 0x1568) = 0x101ff7ad0;  /* 0x10149168c */
    *(uint64_t *)(frame + 0x1558) = 0x101fdd770;  /* 0x101491698 */
    *(uint64_t *)(frame + 0x1588) = 0x101ff7ab0;  /* 0x10149169c */
    *(uint64_t *)(frame + 0x1578) = 0x101ff7ac0;  /* 0x1014916a8 */
    *(uint64_t *)(frame + 0x15e8) = 0x101ff7a60;  /* 0x1014916b4 */
    *(uint64_t *)(frame + 0x15b4) = 0x1f3;  /* 0x1014916bc */
    *(uint64_t *)(frame + 0x15b8) = 0x101fdd770;  /* 0x1014916c8 */
    *(uint64_t *)(frame + 0x15d8) = 0x101ff7a70;  /* 0x1014916cc */
    *(uint64_t *)(frame + 0x15c8) = 0x101ff7a80;  /* 0x1014916d8 */
    *(uint64_t *)(frame + 0x15f4) = 0x1ee;  /* 0x1014916e0 */
    *(uint64_t *)(frame + 0x16d4) = 0x1de;  /* 0x1014916e4 */
    *(uint64_t *)(frame + 0x1608) = 0x101fdd770;  /* 0x1014916f0 */
    *(uint64_t *)(frame + 0x1604) = 0x1ee;  /* 0x1014916f4 */
    *(uint64_t *)(frame + 0x15f8) = 0x101fdd770;  /* 0x1014916f8 */
    *(uint64_t *)(frame + 0x16c8) = 0x101ff79c0;  /* 0x101491700 */
    *(uint64_t *)(frame + 0x1624) = 0x1d1;  /* 0x101491704 */
    *(uint64_t *)(frame + 0x1618) = 0x101fdd770;  /* 0x101491708 */
    *(uint64_t *)(frame + 0x1614) = 0x1ce;  /* 0x101491710 */
    *(uint64_t *)(frame + 0x1638) = 0x101ff7a50;  /* 0x10149171c */
    *(uint64_t *)(frame + 0x1628) = 0x101fdd770;  /* 0x101491728 */
    *(uint64_t *)(frame + 0x1658) = 0x101ff7a30;  /* 0x10149172c */
    *(uint64_t *)(frame + 0x1648) = 0x101ff7a40;  /* 0x101491738 */
    *(uint64_t *)(frame + 0x1678) = 0x101ff7a10;  /* 0x101491744 */
    *(uint64_t *)(frame + 0x1668) = 0x101ff7a20;  /* 0x101491750 */
    *(uint64_t *)(frame + 0x1698) = 0x101ff79f0;  /* 0x10149175c */
    *(uint64_t *)(frame + 0x1688) = 0x101ff7a00;  /* 0x101491768 */
    *(uint64_t *)(frame + 0x16b8) = 0x101ff79d0;  /* 0x101491774 */
    *(uint64_t *)(frame + 0x16a8) = 0x101ff79e0;  /* 0x101491780 */
    *(uint64_t *)(frame + 0x2308) = 0x101fdd770;  /* 0x10149178c */
    *(uint64_t *)(frame + 0x1774) = 0x1d1;  /* 0x101491790 */
    *(uint64_t *)(frame + 0x16e8) = 0x101ff79b0;  /* 0x10149179c */
    *(uint64_t *)(frame + 0x16d8) = 0x101fdd770;  /* 0x1014917a0 */
    *(uint64_t *)(frame + 0x1708) = 0x101ff7990;  /* 0x1014917ac */
    *(uint64_t *)(frame + 0x16f8) = 0x101ff79a0;  /* 0x1014917b8 */
    *(uint64_t *)(frame + 0x1728) = 0x101ff7970;  /* 0x1014917c4 */
    *(uint64_t *)(frame + 0x1718) = 0x101ff7980;  /* 0x1014917d0 */
    *(uint64_t *)(frame + 0x1748) = 0x101ff7950;  /* 0x1014917dc */
    *(uint64_t *)(frame + 0x1738) = 0x101ff7960;  /* 0x1014917e8 */
    *(uint64_t *)(frame + 0x1768) = 0x101ff7930;  /* 0x1014917f4 */
    *(uint64_t *)(frame + 0x1758) = 0x101ff7940;  /* 0x101491800 */
    *(uint64_t *)(frame + 0x1788) = 0x101ff7920;  /* 0x10149180c */
    *(uint64_t *)(frame + 0x1778) = 0x101fdd770;  /* 0x101491818 */
    *(uint64_t *)(frame + 0x17a8) = 0x101ff7900;  /* 0x10149181c */
    *(uint64_t *)(frame + 0x1798) = 0x101ff7910;  /* 0x101491828 */
    *(uint64_t *)(frame + 0x17c8) = 0x101ff78e0;  /* 0x101491834 */
    *(uint64_t *)(frame + 0x17b8) = 0x101ff78f0;  /* 0x101491840 */
    *(uint64_t *)(frame + 0x2298) = 0x101fdd770;  /* 0x10149184c */
    *(uint64_t *)(frame + 0x1838) = 0x101ff7880;  /* 0x101491850 */
    *(uint64_t *)(frame + 0x17e8) = 0x101ff78d0;  /* 0x10149185c */
    *(uint64_t *)(frame + 0x17d8) = 0x101fdd770;  /* 0x101491860 */
    *(uint64_t *)(frame + 0x1808) = 0x101ff78b0;  /* 0x10149186c */
    *(uint64_t *)(frame + 0x17f8) = 0x101ff78c0;  /* 0x101491878 */
    *(uint64_t *)(frame + 0x1828) = 0x101ff7890;  /* 0x101491884 */
    *(uint64_t *)(frame + 0x1818) = 0x101ff78a0;  /* 0x101491890 */
    *(uint64_t *)(frame + 0x1898) = 0x101ff7830;  /* 0x101491898 */
    *(uint64_t *)(frame + 0x1848) = 0x101fdd770;  /* 0x1014918a4 */
    *(uint64_t *)(frame + 0x1844) = 0x1b4;  /* 0x1014918a8 */
    *(uint64_t *)(frame + 0x1868) = 0x101ff7860;  /* 0x1014918ac */
    *(uint64_t *)(frame + 0x1858) = 0x101ff7870;  /* 0x1014918b8 */
    *(uint64_t *)(frame + 0x1888) = 0x101ff7840;  /* 0x1014918c4 */
    *(uint64_t *)(frame + 0x1878) = 0x101ff7850;  /* 0x1014918d0 */
    *(uint64_t *)(frame + 0x2288) = 0x101fdd770;  /* 0x1014918dc */
    *(uint64_t *)(frame + 0x18b8) = 0x101ff7810;  /* 0x1014918e0 */
    *(uint64_t *)(frame + 0x18a8) = 0x101ff7820;  /* 0x1014918ec */
    *(uint64_t *)(frame + 0x18e4) = 0x1b8;  /* 0x1014918f4 */
    *(uint64_t *)(frame + 0x18d4) = 0x1b9;  /* 0x1014918fc */
    *(uint64_t *)(frame + 0x18d8) = 0x101fdd770;  /* 0x101491908 */
    *(uint64_t *)(frame + 0x2278) = 0x101fdd770;  /* 0x10149190c */
    *(uint64_t *)(frame + 0x1908) = 0x101ff77e0;  /* 0x101491910 */
    *(uint64_t *)(frame + 0x18f8) = 0x101ff77f0;  /* 0x10149191c */
    *(uint64_t *)(frame + 0x18e8) = 0x101fdd770;  /* 0x101491920 */
    *(uint64_t *)(frame + 0x1924) = 0x1b4;  /* 0x10149192c */
    *(uint64_t *)(frame + 0x1928) = 0x101fdd770;  /* 0x101491938 */
    *(uint64_t *)(frame + 0x1948) = 0x101ff77b0;  /* 0x10149193c */
    *(uint64_t *)(frame + 0x1938) = 0x101ff77c0;  /* 0x101491948 */
    *(uint64_t *)(frame + 0x2268) = 0x101fdd770;  /* 0x101491954 */
    *(uint64_t *)(frame + 0x1978) = 0x101ff7780;  /* 0x101491958 */
    *(uint64_t *)(frame + 0x1968) = 0x101ff7790;  /* 0x101491964 */
    *(uint64_t *)(frame + 0x19b4) = 0x1ab;  /* 0x10149196c */
    *(uint64_t *)(frame + 0x19a8) = 0x101fdd770;  /* 0x101491970 */
    *(uint64_t *)(frame + 0x19a4) = 0x1ab;  /* 0x101491974 */
    *(uint64_t *)(frame + 0x1998) = 0x101ff7760;  /* 0x101491980 */
    *(uint64_t *)(frame + 0x1b38) = 0x101ff7610;  /* 0x101491988 */
    *(uint64_t *)(frame + 0x19c8) = 0x101fdd770;  /* 0x10149198c */
    *(uint64_t *)(frame + 0x19c4) = 0x189;  /* 0x101491994 */
    *(uint64_t *)(frame + 0x19b8) = 0x101fdd770;  /* 0x101491998 */
    *(uint64_t *)(frame + 0x1aa4) = 0x199;  /* 0x1014919a0 */
    *(uint64_t *)(frame + 0x19d8) = 0x101fdd770;  /* 0x1014919ac */
    *(uint64_t *)(frame + 0x19d4) = 0x18c;  /* 0x1014919b0 */
    *(uint64_t *)(frame + 0x19f8) = 0x101ff7740;  /* 0x1014919b4 */
    *(uint64_t *)(frame + 0x19e8) = 0x101ff7750;  /* 0x1014919c0 */
    *(uint64_t *)(frame + 0x1a18) = 0x101ff7720;  /* 0x1014919cc */
    *(uint64_t *)(frame + 0x1a08) = 0x101ff7730;  /* 0x1014919d8 */
    *(uint64_t *)(frame + 0x1a38) = 0x101ff7700;  /* 0x1014919e4 */
    *(uint64_t *)(frame + 0x1a28) = 0x101ff7710;  /* 0x1014919f0 */
    *(uint64_t *)(frame + 0x1a58) = 0x101ff76e0;  /* 0x1014919fc */
    *(uint64_t *)(frame + 0x1a48) = 0x101ff76f0;  /* 0x101491a08 */
    *(uint64_t *)(frame + 0x1a78) = 0x101ff76c0;  /* 0x101491a14 */
    *(uint64_t *)(frame + 0x1a68) = 0x101ff76d0;  /* 0x101491a20 */
    *(uint64_t *)(frame + 0x1a98) = 0x101ff76a0;  /* 0x101491a2c */
    *(uint64_t *)(frame + 0x1a88) = 0x101ff76b0;  /* 0x101491a38 */
    *(uint64_t *)(frame + 0x2208) = 0x101fdd770;  /* 0x101491a44 */
    *(uint64_t *)(frame + 0x1b28) = 0x101ff7620;  /* 0x101491a48 */
    *(uint64_t *)(frame + 0x1ab8) = 0x101ff7690;  /* 0x101491a54 */
    *(uint64_t *)(frame + 0x1aa8) = 0x101fdd770;  /* 0x101491a58 */
    *(uint64_t *)(frame + 0x1ad8) = 0x101ff7670;  /* 0x101491a64 */
    *(uint64_t *)(frame + 0x1ac8) = 0x101ff7680;  /* 0x101491a70 */
    *(uint64_t *)(frame + 0x1af8) = 0x101ff7650;  /* 0x101491a7c */
    *(uint64_t *)(frame + 0x1ae8) = 0x101ff7660;  /* 0x101491a88 */
    *(uint64_t *)(frame + 0x1b18) = 0x101ff7630;  /* 0x101491a94 */
    *(uint64_t *)(frame + 0x1b08) = 0x101ff7640;  /* 0x101491aa0 */
    *(uint64_t *)(frame + 0x1b98) = 0x101ff75c0;  /* 0x101491aa8 */
    *(uint64_t *)(frame + 0x1b48) = 0x101fdd770;  /* 0x101491ab4 */
    *(uint64_t *)(frame + 0x1b44) = 0x18c;  /* 0x101491ab8 */
    *(uint64_t *)(frame + 0x1b68) = 0x101ff75f0;  /* 0x101491ac4 */
    *(uint64_t *)(frame + 0x1b58) = 0x101ff7600;  /* 0x101491ad0 */
    *(uint64_t *)(frame + 0x1b88) = 0x101ff75d0;  /* 0x101491adc */
    *(uint64_t *)(frame + 0x1b78) = 0x101ff75e0;  /* 0x101491ae8 */
    *(uint64_t *)(frame + 0x1d98) = 0x101ff73e0;  /* 0x101491af0 */
    *(uint64_t *)(frame + 0x1d14) = 0x15d;  /* 0x101491af4 */
    *(uint64_t *)(frame + 0x1ba8) = 0x101fdd770;  /* 0x101491af8 */
    *(uint64_t *)(frame + 0x1ba4) = 0x185;  /* 0x101491b00 */
    *(uint64_t *)(frame + 0x1bc8) = 0x101ff75a0;  /* 0x101491b0c */
    *(uint64_t *)(frame + 0x1bb8) = 0x101ff75b0;  /* 0x101491b18 */
    *(uint64_t *)(frame + 0x1be8) = 0x101ff7580;  /* 0x101491b24 */
    *(uint64_t *)(frame + 0x1bd8) = 0x101ff7590;  /* 0x101491b30 */
    *(uint64_t *)(frame + 0x1c08) = 0x101ff7560;  /* 0x101491b3c */
    *(uint64_t *)(frame + 0x1bf8) = 0x101ff7570;  /* 0x101491b48 */
    *(uint64_t *)(frame + 0x1c28) = 0x101ff7540;  /* 0x101491b54 */
    *(uint64_t *)(frame + 0x1c18) = 0x101ff7550;  /* 0x101491b60 */
    *(uint64_t *)(frame + 0x1c48) = 0x101ff7520;  /* 0x101491b6c */
    *(uint64_t *)(frame + 0x1c38) = 0x101ff7530;  /* 0x101491b78 */
    *(uint64_t *)(frame + 0x1c68) = 0x101ff7500;  /* 0x101491b84 */
    *(uint64_t *)(frame + 0x1c58) = 0x101ff7510;  /* 0x101491b90 */
    *(uint64_t *)(frame + 0x1c88) = 0x101ff74e0;  /* 0x101491b9c */
    *(uint64_t *)(frame + 0x1c78) = 0x101ff74f0;  /* 0x101491ba8 */
    *(uint64_t *)(frame + 0x1ca8) = 0x101ff74c0;  /* 0x101491bb4 */
    *(uint64_t *)(frame + 0x1c98) = 0x101ff74d0;  /* 0x101491bc0 */
    *(uint64_t *)(frame + 0x1cc8) = 0x101ff74a0;  /* 0x101491bcc */
    *(uint64_t *)(frame + 0x1cb8) = 0x101ff74b0;  /* 0x101491bd8 */
    *(uint64_t *)(frame + 0x1ce8) = 0x101ff7480;  /* 0x101491be4 */
    *(uint64_t *)(frame + 0x1cd8) = 0x101ff7490;  /* 0x101491bf0 */
    *(uint64_t *)(frame + 0x1d08) = 0x101ff7460;  /* 0x101491bfc */
    *(uint64_t *)(frame + 0x1cf8) = 0x101ff7470;  /* 0x101491c08 */
    *(uint64_t *)(frame + 0x1d28) = 0x101ff7450;  /* 0x101491c14 */
    *(uint64_t *)(frame + 0x1d18) = 0x101fdd770;  /* 0x101491c20 */
    *(uint64_t *)(frame + 0x1d48) = 0x101ff7430;  /* 0x101491c24 */
    *(uint64_t *)(frame + 0x1d38) = 0x101ff7440;  /* 0x101491c30 */
    *(uint64_t *)(frame + 0x1d68) = 0x101ff7410;  /* 0x101491c3c */
    *(uint64_t *)(frame + 0x1d58) = 0x101ff7420;  /* 0x101491c48 */
    *(uint64_t *)(frame + 0x2204) = 0x116;  /* 0x101491c54 */
    *(uint64_t *)(frame + 0x1d88) = 0x101ff73f0;  /* 0x101491c58 */
    *(uint64_t *)(frame + 0x1d78) = 0x101ff7400;  /* 0x101491c64 */
    *(uint64_t *)(frame + 0x1dd4) = 0x161;  /* 0x101491c6c */
    *(uint64_t *)(frame + 0x1da4) = 0x164;  /* 0x101491c74 */
    *(uint64_t *)(frame + 0x1da8) = 0x101fdd770;  /* 0x101491c80 */
    *(uint64_t *)(frame + 0x1dc8) = 0x101ff73c0;  /* 0x101491c84 */
    *(uint64_t *)(frame + 0x1db8) = 0x101ff73d0;  /* 0x101491c90 */
    *(uint64_t *)(frame + 0x21c8) = 0x101fdd770;  /* 0x101491c9c */
    *(uint64_t *)(frame + 0x1df8) = 0x101ff73a0;  /* 0x101491ca0 */
    *(uint64_t *)(frame + 0x1de8) = 0x101ff73b0;  /* 0x101491cac */
    *(uint64_t *)(frame + 0x1dd8) = 0x101fdd770;  /* 0x101491cb0 */
    *(uint64_t *)(frame + 0x1e68) = 0x101ff7340;  /* 0x101491cbc */
    *(uint64_t *)(frame + 0x1e18) = 0x101fdd770;  /* 0x101491cc4 */
    *(uint64_t *)(frame + 0x1e14) = 0x15d;  /* 0x101491cc8 */
    *(uint64_t *)(frame + 0x1e38) = 0x101ff7370;  /* 0x101491cd4 */
    *(uint64_t *)(frame + 0x1e28) = 0x101ff7380;  /* 0x101491ce0 */
    *(uint64_t *)(frame + 0x1e58) = 0x101ff7350;  /* 0x101491cec */
    *(uint64_t *)(frame + 0x1e48) = 0x101ff7360;  /* 0x101491cf8 */
    *(uint64_t *)(frame + 0x1e78) = 0x101ff7330;  /* 0x101491d04 */
    *(uint64_t *)(frame + 0x1e98) = 0x101fdd770;  /* 0x101491d0c */
    *(uint64_t *)(frame + 0x1e94) = 0x154;  /* 0x101491d10 */
    *(uint64_t *)(frame + 0x1eb4) = 0x132;  /* 0x101491d14 */
    *(uint64_t *)(frame + 0x1eb8) = 0x101fdd770;  /* 0x101491d20 */
    *(uint64_t *)(frame + 0x1ea8) = 0x101fdd770;  /* 0x101491d24 */
    *(uint64_t *)(frame + 0x1ea4) = 0x154;  /* 0x101491d28 */
    *(uint64_t *)(frame + 0x1f74) = 0x144;  /* 0x101491d30 */
    *(uint64_t *)(frame + 0x2034) = 0x135;  /* 0x101491d38 */
    *(uint64_t *)(frame + 0x1ec8) = 0x101fdd770;  /* 0x101491d3c */
    *(uint64_t *)(frame + 0x1ec4) = 0x135;  /* 0x101491d40 */
    *(uint64_t *)(frame + 0x1ee8) = 0x101ff7300;  /* 0x101491d4c */
    *(uint64_t *)(frame + 0x1ed8) = 0x101ff7310;  /* 0x101491d58 */
    *(uint64_t *)(frame + 0x1f08) = 0x101ff72e0;  /* 0x101491d64 */
    *(uint64_t *)(frame + 0x1ef8) = 0x101ff72f0;  /* 0x101491d70 */
    *(uint64_t *)(frame + 0x1f28) = 0x101ff72c0;  /* 0x101491d7c */
    *(uint64_t *)(frame + 0x1f18) = 0x101ff72d0;  /* 0x101491d88 */
    *(uint64_t *)(frame + 0x1f48) = 0x101ff72a0;  /* 0x101491d94 */
    *(uint64_t *)(frame + 0x1f38) = 0x101ff72b0;  /* 0x101491da0 */
    *(uint64_t *)(frame + 0x1f68) = 0x101ff7280;  /* 0x101491dac */
    *(uint64_t *)(frame + 0x1f58) = 0x101ff7290;  /* 0x101491db8 */
    *(uint64_t *)(frame + 0x1f88) = 0x101ff7270;  /* 0x101491dc4 */
    *(uint64_t *)(frame + 0x1f78) = 0x101fdd770;  /* 0x101491dd0 */
    *(uint64_t *)(frame + 0x1fa8) = 0x101ff7250;  /* 0x101491dd4 */
    *(uint64_t *)(frame + 0x1f98) = 0x101ff7260;  /* 0x101491de0 */
    *(uint64_t *)(frame + 0x1fc8) = 0x101ff7230;  /* 0x101491dec */
    *(uint64_t *)(frame + 0x1fb8) = 0x101ff7240;  /* 0x101491df8 */
    *(uint64_t *)(frame + 0x1fe8) = 0x101ff7210;  /* 0x101491e04 */
    *(uint64_t *)(frame + 0x1fd8) = 0x101ff7220;  /* 0x101491e10 */
    *(uint64_t *)(frame + 0x2008) = 0x101ff71f0;  /* 0x101491e1c */
    *(uint64_t *)(frame + 0x1ff8) = 0x101ff7200;  /* 0x101491e28 */
    *(uint64_t *)(frame + 0x2028) = 0x101ff71d0;  /* 0x101491e34 */
    *(uint64_t *)(frame + 0x2018) = 0x101ff71e0;  /* 0x101491e40 */
    *(uint64_t *)(frame + 0x21b8) = 0x101fdd770;  /* 0x101491e4c */
    *(uint64_t *)(frame + 0x2078) = 0x101ff7190;  /* 0x101491e50 */
    *(uint64_t *)(frame + 0x2048) = 0x101ff71c0;  /* 0x101491e5c */
    *(uint64_t *)(frame + 0x2038) = 0x101fdd770;  /* 0x101491e60 */
    *(uint64_t *)(frame + 0x2068) = 0x101ff71a0;  /* 0x101491e6c */
    *(uint64_t *)(frame + 0x2058) = 0x101ff71b0;  /* 0x101491e78 */
    *(uint64_t *)(frame + 0x2128) = 0x101fdd770;  /* 0x101491e7c */
    *(uint64_t *)(frame + 0x2094) = 0x12e;  /* 0x101491e84 */
    *(uint64_t *)(frame + 0x2088) = 0x101ff7180;  /* 0x101491e90 */
    *(uint64_t *)(frame + 0x2108) = 0x101ff7110;  /* 0x101491e94 */
    *(uint64_t *)(frame + 0x20f8) = 0x101ff7120;  /* 0x101491e98 */
    *(uint64_t *)(frame + 0x20a8) = 0x101ff7170;  /* 0x101491ea4 */
    *(uint64_t *)(frame + 0x2098) = 0x101fdd770;  /* 0x101491ea8 */
    *(uint64_t *)(frame + 0x20c8) = 0x101ff7150;  /* 0x101491eb4 */
    *(uint64_t *)(frame + 0x20b8) = 0x101ff7160;  /* 0x101491ec0 */
    *(uint64_t *)(frame + 0x20e8) = 0x101ff7130;  /* 0x101491ecc */
    *(uint64_t *)(frame + 0x20d8) = 0x101ff7140;  /* 0x101491ed8 */
    *(uint64_t *)(frame + 0x2124) = 0x116;  /* 0x101491edc */
    *(uint64_t *)(frame + 0x2118) = 0x101ff7100;  /* 0x101491ee0 */
    *(uint64_t *)(frame + 0x944) = 0xc4;  /* 0x101491ee8 */
    *(uint64_t *)(frame + 0x938) = 0x101fdd770;  /* 0x101491eec */
    *(uint64_t *)(frame + 0x934) = 0xc9;  /* 0x101491ef4 */
    *(uint64_t *)(frame + 0x928) = 0x101fdd770;  /* 0x101491ef8 */
    *(uint64_t *)(frame + 0x924) = 0xcc;  /* 0x101491f00 */
    *(uint64_t *)(frame + 0x918) = 0x101fdd770;  /* 0x101491f04 */
    *(uint64_t *)(frame + 0x914) = 0xcf;  /* 0x101491f0c */
    *(uint64_t *)(frame + 0x908) = 0x101fdd770;  /* 0x101491f10 */
    *(uint64_t *)(frame + 0x904) = 0xd2;  /* 0x101491f18 */
    *(uint64_t *)(frame + 0x8f8) = 0x101fdd770;  /* 0x101491f1c */
    *(uint64_t *)(frame + 0x8f4) = 0xd5;  /* 0x101491f24 */
    *(uint64_t *)(frame + 0x8e8) = 0x101fdd770;  /* 0x101491f28 */
    *(uint64_t *)(frame + 0x8e4) = 0xd9;  /* 0x101491f30 */
    *(uint64_t *)(frame + 0x8d8) = 0x101fdd770;  /* 0x101491f34 */
    *(uint64_t *)(frame + 0x8d4) = 0xdc;  /* 0x101491f3c */
    *(uint64_t *)(frame + 0x8c8) = 0x101fdd770;  /* 0x101491f40 */
    *(uint64_t *)(frame + 0x8c4) = 0xe0;  /* 0x101491f48 */
    *(uint64_t *)(frame + 0x8b8) = 0x101fdd770;  /* 0x101491f4c */
    *(uint64_t *)(frame + 0x8b4) = 0xe3;  /* 0x101491f54 */
    *(uint64_t *)(frame + 0x8a8) = 0x101fdd770;  /* 0x101491f58 */
    *(uint64_t *)(frame + 0x8a4) = 0xe6;  /* 0x101491f60 */
    *(uint64_t *)(frame + 0x898) = 0x101fdd770;  /* 0x101491f64 */
    *(uint64_t *)(frame + 0x894) = 0xe9;  /* 0x101491f6c */
    *(uint64_t *)(frame + 0x888) = 0x101fdd770;  /* 0x101491f70 */
    *(uint64_t *)(frame + 0x884) = 0xec;  /* 0x101491f78 */
    *(uint64_t *)(frame + 0x878) = 0x101fdd770;  /* 0x101491f7c */
    *(uint64_t *)(frame + 0x874) = 0xf1;  /* 0x101491f84 */
    *(uint64_t *)(frame + 0x868) = 0x101fdd770;  /* 0x101491f88 */
    *(uint64_t *)(frame + 0x864) = 0xf4;  /* 0x101491f90 */
    *(uint64_t *)(frame + 0x858) = 0x101fdd770;  /* 0x101491f94 */
    *(uint64_t *)(frame + 0x854) = 0xf7;  /* 0x101491f9c */
    *(uint64_t *)(frame + 0x848) = 0x101fdd770;  /* 0x101491fa0 */
    *(uint64_t *)(frame + 0x844) = 0xfb;  /* 0x101491fa8 */
    *(uint64_t *)(frame + 0x838) = 0x101fdd770;  /* 0x101491fac */
    *(uint64_t *)(frame + 0x834) = 0xfe;  /* 0x101491fb4 */
    *(uint64_t *)(frame + 0x828) = 0x101fdd770;  /* 0x101491fb8 */
    *(uint64_t *)(frame + 0x824) = 0x101;  /* 0x101491fc0 */
    *(uint64_t *)(frame + 0x818) = 0x101fdd770;  /* 0x101491fc4 */
    *(uint64_t *)(frame + 0x814) = 0x106;  /* 0x101491fcc */
    *(uint64_t *)(frame + 0x808) = 0x101fdd770;  /* 0x101491fd0 */
    *(uint64_t *)(frame + 0x804) = 0x109;  /* 0x101491fd8 */
    *(uint64_t *)(frame + 0x7f8) = 0x101fdd770;  /* 0x101491fdc */
    *(uint64_t *)(frame + 0x7f4) = 0x110;  /* 0x101491fe4 */
    *(uint64_t *)(frame + 0x7e8) = 0x101fdd770;  /* 0x101491fe8 */
    *(uint64_t *)(frame + 0x7e4) = 0x114;  /* 0x101491ff0 */
    *(uint64_t *)(frame + 0x7d8) = 0x101fdd770;  /* 0x101491ff4 */
    *(uint64_t *)(frame + 0x7d4) = 0x118;  /* 0x101491ffc */
    *(uint64_t *)(frame + 0x7c8) = 0x101fdd770;  /* 0x101492000 */
    *(uint64_t *)(frame + 0x7c4) = 0x11c;  /* 0x101492008 */
    *(uint64_t *)(frame + 0x7b8) = 0x101fdd770;  /* 0x10149200c */
    *(uint64_t *)(frame + 0x7b4) = 0x11f;  /* 0x101492014 */
    *(uint64_t *)(frame + 0x7a8) = 0x101fdd770;  /* 0x101492018 */
    *(uint64_t *)(frame + 0x7a4) = 0x122;  /* 0x101492020 */
    *(uint64_t *)(frame + 0x798) = 0x101fdd770;  /* 0x101492024 */
    *(uint64_t *)(frame + 0x794) = 0x126;  /* 0x10149202c */
    *(uint64_t *)(frame + 0x788) = 0x101fdd770;  /* 0x101492030 */
    *(uint64_t *)(frame + 0x784) = 0x129;  /* 0x101492038 */
    *(uint64_t *)(frame + 0x778) = 0x101fdd770;  /* 0x10149203c */
    *(uint64_t *)(frame + 0x774) = 0x12c;  /* 0x101492044 */
    *(uint64_t *)(frame + 0x768) = 0x101fdd770;  /* 0x101492048 */
    *(uint64_t *)(frame + 0x764) = 0x12f;  /* 0x101492050 */
    *(uint64_t *)(frame + 0x758) = 0x101fdd770;  /* 0x101492054 */
    *(uint64_t *)(frame + 0x754) = 0x133;  /* 0x10149205c */
    *(uint64_t *)(frame + 0x748) = 0x101fdd770;  /* 0x101492060 */
    *(uint64_t *)(frame + 0x744) = 0x136;  /* 0x101492068 */
    *(uint64_t *)(frame + 0x738) = 0x101fdd770;  /* 0x10149206c */
    *(uint64_t *)(frame + 0x734) = 0x139;  /* 0x101492074 */
    *(uint64_t *)(frame + 0x728) = 0x101fdd770;  /* 0x101492078 */
    *(uint64_t *)(frame + 0x724) = 0x13c;  /* 0x101492080 */
    *(uint64_t *)(frame + 0x718) = 0x101fdd770;  /* 0x101492084 */
    *(uint64_t *)(frame + 0x714) = 0x13f;  /* 0x10149208c */
    *(uint64_t *)(frame + 0x708) = 0x101fdd770;  /* 0x101492090 */
    *(uint64_t *)(frame + 0x704) = 0x142;  /* 0x101492098 */
    *(uint64_t *)(frame + 0x6f8) = 0x101fdd770;  /* 0x10149209c */
    *(uint64_t *)(frame + 0x6f4) = 0x145;  /* 0x1014920a4 */
    *(uint64_t *)(frame + 0x6e8) = 0x101fdd770;  /* 0x1014920a8 */
    *(uint64_t *)(frame + 0x6e4) = 0x148;  /* 0x1014920b0 */
    *(uint64_t *)(frame + 0x6d8) = 0x101fdd770;  /* 0x1014920b4 */
    *(uint64_t *)(frame + 0x6d4) = 0x14b;  /* 0x1014920bc */
    *(uint64_t *)(frame + 0x6c8) = 0x101fdd770;  /* 0x1014920c0 */
    *(uint64_t *)(frame + 0x6c4) = 0x14f;  /* 0x1014920c8 */
    *(uint64_t *)(frame + 0x6b8) = 0x101fdd770;  /* 0x1014920cc */
    *(uint64_t *)(frame + 0x6b4) = 0x155;  /* 0x1014920d4 */
    *(uint64_t *)(frame + 0x6a8) = 0x101fdd770;  /* 0x1014920d8 */
    *(uint64_t *)(frame + 0x6a4) = 0x158;  /* 0x1014920e0 */
    *(uint64_t *)(frame + 0x698) = 0x101fdd770;  /* 0x1014920e4 */
    *(uint64_t *)(frame + 0x694) = 0x15b;  /* 0x1014920ec */
    *(uint64_t *)(frame + 0x688) = 0x101fdd770;  /* 0x1014920f0 */
    *(uint64_t *)(frame + 0x684) = 0x15f;  /* 0x1014920f8 */
    *(uint64_t *)(frame + 0x678) = 0x101fdd770;  /* 0x1014920fc */
    *(uint64_t *)(frame + 0x674) = 0x162;  /* 0x101492104 */
    *(uint64_t *)(frame + 0x668) = 0x101fdd770;  /* 0x101492108 */
    *(uint64_t *)(frame + 0x664) = 0x165;  /* 0x101492110 */
    *(uint64_t *)(frame + 0x658) = 0x101fdd770;  /* 0x101492114 */
    *(uint64_t *)(frame + 0x654) = 0x168;  /* 0x10149211c */
    *(uint64_t *)(frame + 0x648) = 0x101fdd770;  /* 0x101492120 */
    *(uint64_t *)(frame + 0x644) = 0x16b;  /* 0x101492128 */
    *(uint64_t *)(frame + 0x638) = 0x101fdd770;  /* 0x10149212c */
    *(uint64_t *)(frame + 0x634) = 0x16f;  /* 0x101492134 */
    *(uint64_t *)(frame + 0x628) = 0x101fdd770;  /* 0x101492138 */
    *(uint64_t *)(frame + 0x624) = 0x173;  /* 0x101492140 */
    *(uint64_t *)(frame + 0x618) = 0x101fdd770;  /* 0x101492144 */
    *(uint64_t *)(frame + 0x614) = 0x176;  /* 0x10149214c */
    *(uint64_t *)(frame + 0x608) = 0x101fdd770;  /* 0x101492150 */
    *(uint64_t *)(frame + 0x604) = 0x179;  /* 0x101492158 */
    *(uint64_t *)(frame + 0x5f8) = 0x101fdd770;  /* 0x10149215c */
    *(uint64_t *)(frame + 0x5f4) = 0x17c;  /* 0x101492164 */
    *(uint64_t *)(frame + 0x5e8) = 0x101fdd770;  /* 0x101492168 */
    *(uint64_t *)(frame + 0x5e4) = 0x17f;  /* 0x101492170 */
    *(uint64_t *)(frame + 0x5d8) = 0x101fdd770;  /* 0x101492174 */
    *(uint64_t *)(frame + 0x5d4) = 0x182;  /* 0x10149217c */
    *(uint64_t *)(frame + 0x5c8) = 0x101fdd770;  /* 0x101492180 */
    *(uint64_t *)(frame + 0x5c4) = 0x187;  /* 0x101492188 */
    *(uint64_t *)(frame + 0x5b8) = 0x101fdd770;  /* 0x10149218c */
    *(uint64_t *)(frame + 0x5b4) = 0x18a;  /* 0x101492194 */
    *(uint64_t *)(frame + 0x5a8) = 0x101fdd770;  /* 0x101492198 */
    *(uint64_t *)(frame + 0x5a4) = 0x18d;  /* 0x1014921a0 */
    *(uint64_t *)(frame + 0x598) = 0x101fdd770;  /* 0x1014921a4 */
    *(uint64_t *)(frame + 0x594) = 0x191;  /* 0x1014921ac */
    *(uint64_t *)(frame + 0x588) = 0x101fdd770;  /* 0x1014921b0 */
    *(uint64_t *)(frame + 0x584) = 0x194;  /* 0x1014921b8 */
    *(uint64_t *)(frame + 0x578) = 0x101fdd770;  /* 0x1014921bc */
    *(uint64_t *)(frame + 0x574) = 0x197;  /* 0x1014921c4 */
    *(uint64_t *)(frame + 0x568) = 0x101fdd770;  /* 0x1014921c8 */
    *(uint64_t *)(frame + 0x564) = 0x19a;  /* 0x1014921d0 */
    *(uint64_t *)(frame + 0x558) = 0x101fdd770;  /* 0x1014921d4 */
    *(uint64_t *)(frame + 0x554) = 0x19d;  /* 0x1014921dc */
    *(uint64_t *)(frame + 0x548) = 0x101fdd770;  /* 0x1014921e0 */
    *(uint64_t *)(frame + 0x544) = 0x1a0;  /* 0x1014921e8 */
    *(uint64_t *)(frame + 0x538) = 0x101fdd770;  /* 0x1014921ec */
    *(uint64_t *)(frame + 0x534) = 0x1a3;  /* 0x1014921f4 */
    *(uint64_t *)(frame + 0x528) = 0x101fdd770;  /* 0x1014921f8 */
    *(uint64_t *)(frame + 0x524) = 0x1a6;  /* 0x101492200 */
    *(uint64_t *)(frame + 0x518) = 0x101fdd770;  /* 0x101492204 */
    *(uint64_t *)(frame + 0x514) = 0x1ac;  /* 0x10149220c */
    *(uint64_t *)(frame + 0x508) = 0x101fdd770;  /* 0x101492210 */
    *(uint64_t *)(frame + 0x504) = 0x1af;  /* 0x101492218 */
    *(uint64_t *)(frame + 0x4f8) = 0x101fdd770;  /* 0x10149221c */
    *(uint64_t *)(frame + 0x4f4) = 0x1b2;  /* 0x101492224 */
    *(uint64_t *)(frame + 0x4e8) = 0x101fdd770;  /* 0x101492228 */
    *(uint64_t *)(frame + 0x4e4) = 0x1b6;  /* 0x101492230 */
    *(uint64_t *)(frame + 0x4d8) = 0x101fdd770;  /* 0x101492234 */
    *(uint64_t *)(frame + 0x4d4) = 0x1ba;  /* 0x10149223c */
    *(uint64_t *)(frame + 0x4c8) = 0x101fdd770;  /* 0x101492240 */
    *(uint64_t *)(frame + 0x4c4) = 0x1bd;  /* 0x101492248 */
    *(uint64_t *)(frame + 0x4b8) = 0x101fdd770;  /* 0x10149224c */
    *(uint64_t *)(frame + 0x4b4) = 0x1c0;  /* 0x101492254 */
    *(uint64_t *)(frame + 0x4a8) = 0x101fdd770;  /* 0x101492258 */
    *(uint64_t *)(frame + 0x4a4) = 0x1c5;  /* 0x101492260 */
    *(uint64_t *)(frame + 0x498) = 0x101fdd770;  /* 0x101492264 */
    *(uint64_t *)(frame + 0x494) = 0x1c8;  /* 0x10149226c */
    *(uint64_t *)(frame + 0x488) = 0x101fdd770;  /* 0x101492270 */
    *(uint64_t *)(frame + 0x484) = 0x1cc;  /* 0x101492278 */
    *(uint64_t *)(frame + 0x478) = 0x101fdd770;  /* 0x10149227c */
    *(uint64_t *)(frame + 0x474) = 0x1cf;  /* 0x101492284 */
    *(uint64_t *)(frame + 0x468) = 0x101fdd770;  /* 0x101492288 */
    *(uint64_t *)(frame + 0x464) = 0x1d2;  /* 0x101492290 */
    *(uint64_t *)(frame + 0x458) = 0x101fdd770;  /* 0x101492294 */
    *(uint64_t *)(frame + 0x454) = 0x1d6;  /* 0x10149229c */
    *(uint64_t *)(frame + 0x448) = 0x101fdd770;  /* 0x1014922a0 */
    *(uint64_t *)(frame + 0x444) = 0x1d9;  /* 0x1014922a8 */
    *(uint64_t *)(frame + 0x438) = 0x101fdd770;  /* 0x1014922ac */
    *(uint64_t *)(frame + 0x434) = 0x1dc;  /* 0x1014922b4 */
    *(uint64_t *)(frame + 0x428) = 0x101fdd770;  /* 0x1014922b8 */
    *(uint64_t *)(frame + 0x424) = 0x1df;  /* 0x1014922c0 */
    *(uint64_t *)(frame + 0x418) = 0x101fdd770;  /* 0x1014922c4 */
    *(uint64_t *)(frame + 0x414) = 0x1e2;  /* 0x1014922cc */
    *(uint64_t *)(frame + 0x408) = 0x101fdd770;  /* 0x1014922d0 */
    *(uint64_t *)(frame + 0x404) = 0x1e5;  /* 0x1014922d8 */
    *(uint64_t *)(frame + 0x3f8) = 0x101fdd770;  /* 0x1014922dc */
    *(uint64_t *)(frame + 0x3f4) = 0x1e9;  /* 0x1014922e4 */
    *(uint64_t *)(frame + 0x3e8) = 0x101fdd770;  /* 0x1014922e8 */
    *(uint64_t *)(frame + 0x3e4) = 0x1f0;  /* 0x1014922f0 */
    *(uint64_t *)(frame + 0x3d8) = 0x101fdd770;  /* 0x1014922f4 */
    *(uint64_t *)(frame + 0x3d4) = 0x1f4;  /* 0x1014922fc */
    *(uint64_t *)(frame + 0x3c8) = 0x101fdd770;  /* 0x101492300 */
    *(uint64_t *)(frame + 0x3c4) = 0x1f7;  /* 0x101492308 */
    *(uint64_t *)(frame + 0x3b8) = 0x101fdd770;  /* 0x10149230c */
    *(uint64_t *)(frame + 0x3b4) = 0x1fa;  /* 0x101492314 */
    *(uint64_t *)(frame + 0x3a8) = 0x101fdd770;  /* 0x101492318 */
    *(uint64_t *)(frame + 0x3a4) = 0x1fd;  /* 0x101492320 */
    *(uint64_t *)(frame + 0x398) = 0x101fdd770;  /* 0x101492324 */
    *(uint64_t *)(frame + 0x394) = 0x201;  /* 0x10149232c */
    *(uint64_t *)(frame + 0x388) = 0x101fdd770;  /* 0x101492330 */
    *(uint64_t *)(frame + 0x384) = 0x205;  /* 0x101492338 */
    *(uint64_t *)(frame + 0x378) = 0x101fdd770;  /* 0x10149233c */
    *(uint64_t *)(frame + 0x374) = 0x208;  /* 0x101492344 */
    *(uint64_t *)(frame + 0x368) = 0x101fdd770;  /* 0x101492348 */
    *(uint64_t *)(frame + 0x364) = 0x20f;  /* 0x101492350 */
    *(uint64_t *)(frame + 0x358) = 0x101fdd770;  /* 0x101492354 */
    *(uint64_t *)(frame + 0x354) = 0x212;  /* 0x10149235c */
    *(uint64_t *)(frame + 0x348) = 0x101fdd770;  /* 0x101492360 */
    *(uint64_t *)(frame + 0x344) = 0x215;  /* 0x101492368 */
    *(uint64_t *)(frame + 0x338) = 0x101fdd770;  /* 0x10149236c */
    *(uint64_t *)(frame + 0x334) = 0x218;  /* 0x101492374 */
    *(uint64_t *)(frame + 0x328) = 0x101fdd770;  /* 0x101492378 */
    *(uint64_t *)(frame + 0x324) = 0x21c;  /* 0x101492380 */
    *(uint64_t *)(frame + 0x318) = 0x101fdd770;  /* 0x101492384 */
    *(uint64_t *)(frame + 0x314) = 0x21f;  /* 0x10149238c */
    *(uint64_t *)(frame + 0x308) = 0x101fdd770;  /* 0x101492390 */
    *(uint64_t *)(frame + 0x304) = 0x223;  /* 0x101492398 */
    *(uint64_t *)(frame + 0x2f8) = 0x101fdd770;  /* 0x10149239c */
    *(uint64_t *)(frame + 0x2f4) = 0x226;  /* 0x1014923a4 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fdd770;  /* 0x1014923a8 */
    *(uint64_t *)(frame + 0x2e4) = 0x229;  /* 0x1014923b0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fdd770;  /* 0x1014923b4 */
    *(uint64_t *)(frame + 0x2d4) = 0x22c;  /* 0x1014923bc */
    *(uint64_t *)(frame + 0x2c8) = 0x101fdd770;  /* 0x1014923c0 */
    *(uint64_t *)(frame + 0x2c4) = 0x230;  /* 0x1014923c8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101fdd770;  /* 0x1014923cc */
    *(uint64_t *)(frame + 0x2b4) = 0x233;  /* 0x1014923d4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fdd770;  /* 0x1014923d8 */
    *(uint64_t *)(frame + 0x2a4) = 0x236;  /* 0x1014923e0 */
    *(uint64_t *)(frame + 0x298) = 0x101fdd770;  /* 0x1014923e4 */
    *(uint64_t *)(frame + 0x294) = 0x23a;  /* 0x1014923ec */
    *(uint64_t *)(frame + 0x288) = 0x101fdd770;  /* 0x1014923f0 */
    *(uint64_t *)(frame + 0x284) = 0x23d;  /* 0x1014923f8 */
    *(uint64_t *)(frame + 0x278) = 0x101fdd770;  /* 0x1014923fc */
    *(uint64_t *)(frame + 0x274) = 0x240;  /* 0x101492404 */
    *(uint64_t *)(frame + 0x268) = 0x101fdd770;  /* 0x101492408 */
    *(uint64_t *)(frame + 0x264) = 0x243;  /* 0x101492410 */
    *(uint64_t *)(frame + 0x258) = 0x101fdd770;  /* 0x101492414 */
    *(uint64_t *)(frame + 0x254) = 0x246;  /* 0x10149241c */
    *(uint64_t *)(frame + 0x248) = 0x101fdd770;  /* 0x101492420 */
    *(uint64_t *)(frame + 0x244) = 0x249;  /* 0x101492428 */
    *(uint64_t *)(frame + 0x238) = 0x101fdd770;  /* 0x10149242c */
    *(uint64_t *)(frame + 0x234) = 0x24e;  /* 0x101492434 */
    *(uint64_t *)(frame + 0x228) = 0x101fdd770;  /* 0x101492438 */
    *(uint64_t *)(frame + 0x224) = 0x251;  /* 0x101492440 */
    *(uint64_t *)(frame + 0x218) = 0x101fdd770;  /* 0x101492444 */
    *(uint64_t *)(frame + 0x214) = 0x256;  /* 0x10149244c */
    *(uint64_t *)(frame + 0x208) = 0x101fdd770;  /* 0x101492450 */
    *(uint64_t *)(frame + 0x204) = 0x259;  /* 0x101492458 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fdd770;  /* 0x10149245c */
    *(uint64_t *)(frame + 0x1f4) = 0x25c;  /* 0x101492464 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fdd770;  /* 0x101492468 */
    *(uint64_t *)(frame + 0x1e4) = 0x25f;  /* 0x101492470 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fdd770;  /* 0x101492474 */
    *(uint64_t *)(frame + 0x1d4) = 0x262;  /* 0x10149247c */
    *(uint64_t *)(frame + 0x1c8) = 0x101fdd770;  /* 0x101492480 */
    *(uint64_t *)(frame + 0x1c4) = 0x265;  /* 0x101492488 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fdd770;  /* 0x10149248c */
    *(uint64_t *)(frame + 0x1b4) = 0x268;  /* 0x101492494 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fdd770;  /* 0x101492498 */
    *(uint64_t *)(frame + 0x1a4) = 0x26d;  /* 0x1014924a0 */
    *(uint64_t *)(frame + 0x198) = 0x101fdd770;  /* 0x1014924a4 */
    *(uint64_t *)(frame + 0x194) = 0x270;  /* 0x1014924ac */
    *(uint64_t *)(frame + 0x188) = 0x101fdd770;  /* 0x1014924b0 */
    *(uint64_t *)(frame + 0x184) = 0x273;  /* 0x1014924b8 */
    *(uint64_t *)(frame + 0x178) = 0x101fdd770;  /* 0x1014924bc */
    *(uint64_t *)(frame + 0x174) = 0x277;  /* 0x1014924c4 */
    *(uint64_t *)(frame + 0x168) = 0x101fdd770;  /* 0x1014924c8 */
    *(uint64_t *)(frame + 0x164) = 0x27b;  /* 0x1014924d0 */
    *(uint64_t *)(frame + 0x158) = 0x101fdd770;  /* 0x1014924dc */
    *(uint64_t *)(frame + 0x154) = 0x27e;  /* 0x1014924e4 */
    *(uint64_t *)(frame + 0x148) = 0x101fdd770;  /* 0x1014924e8 */
    *(uint64_t *)(frame + 0x144) = 0x283;  /* 0x1014924f0 */
    if (((v8_108 >> 0x3e) | 0x88ab481c * 0x18a6f88f > 0xe533429 ) goto L_101492500;  /* 0x1014924f8 */
    goto L_1014924fc;  /* 0x1014924f8 */
    *(uint64_t *)(frame + 0x124) = 0x1;  /* 0x101492548 */
    goto L_10149255c;  /* dispatch[1] */  /* 0x101492558 */
    *(uint64_t *)(frame + 0x114) = ((*(uint32_t *)(0x1020f5d00)) == 0x0 ? 1 : 0);  /* 0x101492564 */
    if (((*(uint32_t *)(0x1020f5d00)) == 0x0 ) goto L_101492578;  /* 0x101492574 */
    goto L_101493c84;  /* 0x101492574 */
    uint64_t v8_25c8 = (0x2c5f0f19 / 0x9987f915) + 0x309ae49f - (0x2c5f0f19 / 0x9987f915) & 0x309ae49f | 0x3580f4ba & ~ 0x2bba71a1 << 0x1 - (0x2c5f0f19 / 0x9987f915) + 0x309ae49f - (0x2c5f0f19 / 0x9987f915) & 0x309ae49f | 0x3580f4ba ^ 0x2bba71a1;  /* 0x1014925c8 */
    *(uint64_t *)(frame + 0x104) = (v8_25c8 > 0x1e866273 ? 1 : 0);  /* 0x10149261c */
    if ((v8_25c8 > 0x1e866273 ) goto L_101492658;  /* 0x101492654 */
    goto L_10149319c;  /* 0x101492654 */
    *(uint8_t *)(0x101fd1b10) = (0x64 & ~ 0x43) | 0x3 ^ 0x8;  /* 0x101492674 */
    *(uint8_t *)(0x101fd1b10 + 0x1) = 0xd0;  /* 0x10149268c */
    *(uint8_t *)(0x101fd1b10 + 0x2) = 0xffffff79;  /* 0x101492698 */
    *(uint8_t *)(0x101fd1b10 + 0x3) = 0x7f;  /* 0x1014926ac */
    *(uint8_t *)(0x101fd1b10 + 0x4) = 0x74;  /* 0x1014926bc */
    *(uint8_t *)(0x101fd1b10 + 0x5) = 0x65;  /* 0x1014926cc */
    *(uint8_t *)(0x101fd1b10 + 0x6) = 0x6d;  /* 0x1014926dc */
    *(uint8_t *)(0x101fd1b10 + 0x7) = (0x9d | ~ 0x4d) & 0x6f;  /* 0x1014926f8 */
    *(uint8_t *)(0x101fd1b10 + 0x8) = 0x4c;  /* 0x10149270c */
    *(uint8_t *)(0x101fd1b10 + 0x9) = 0x69;  /* 0x101492718 */
    *(uint8_t *)(0x101fd1b10 + 0xa) = 0xc | (0xb1 & ~ 0x2c);  /* 0x101492738 */
    *(uint8_t *)(0x101fd1b10 + 0xb) = 0x72;  /* 0x101492744 */
    *(uint8_t *)(0x101fd1b10 + 0xc) = 0x61;  /* 0x101492754 */
    *(uint8_t *)(0x101fd1b10 + 0xd) = 0xf5;  /* 0x101492770 */
    *(uint8_t *)(0x101fd1b10 + 0xe) = 0x79;  /* 0x10149277c */
    *(uint8_t *)(0x101fd1b10 + 0xf) = 0x3f;  /* 0x101492794 */
    *(uint8_t *)(0x101fd1b10 + 0x10) = 0x6c;  /* 0x1014927ac */
    *(uint8_t *)(0x101fd1ae0) = 0xd7 & (0xa8 | ~ 0x87);  /* 0x1014927d4 */
    *(uint8_t *)(0x101fd1ae0 + 0x1) = 0x75;  /* 0x1014927e0 */
    *(uint8_t *)(0x101fd1ae0 + 0x2) = 0x77777773;  /* 0x1014927ec */
    *(uint8_t *)(0x101fd1ae0 + 0x3) = (0x1b & ~ 0x69) | 0x60;  /* 0x101492808 */
    *(uint8_t *)(0x101fd1ae0 + 0x4) = (0xec & ~ 0xc3) | 0x3;  /* 0x101492828 */
    *(uint8_t *)(0x101fd1ae0 + 0x5) = (0x9a & ~ 0xbf) | 0x25 ^ 0x49;  /* 0x10149284c */
    *(uint8_t *)(0x101fd1ae0 + 0x6) = 0x80 | (0x37 & ~ 0xa1);  /* 0x10149286c */
    *(uint8_t *)(0x101fd1ae0 + 0x7) = 0xad;  /* 0x101492888 */
    *(uint8_t *)(0x101fd1ae0 + 0x8) = 0x2f;  /* 0x101492898 */
    *(uint8_t *)(0x101fd1ae0 + 0x9) = 0x25;  /* 0x1014928b0 */
    *(uint8_t *)(0x101fd1ac0) = 0x8 | (0xa6 & ~ 0xa);  /* 0x1014928d0 */
    *(uint8_t *)(0x101fd1ac0 + 0x1) = 0xffffff65;  /* 0x1014928dc */
    *(uint8_t *)(0x101fd1ac0 + 0x2) = 0x63;  /* 0x1014928ec */
    *(uint8_t *)(0x101fd1ac0 + 0x3) = 0xf4 & (0x8b | ~ 0xc0);  /* 0x10149290c */
    *(uint8_t *)(0x101fd1ac0 + 0x4) = 0x65;  /* 0x101492914 */
    *(uint8_t *)(0x101fd1ac0 + 0x5) = (0xec & ~ 0x95) | 0x11;  /* 0x101492928 */
    *(uint8_t *)(0x101fd1ac0 + 0x6) = 0x56;  /* 0x101492938 */
    *(uint8_t *)(0x101fd1ac0 + 0x7) = (0xa5 & ~ 0x4e) | 0x4a ^ 0x8e;  /* 0x10149295c */
    *(uint8_t *)(0x101fd1ac0 + 0x8) = (0x2f & ~ 0x5d) | 0x50;  /* 0x101492978 */
    *(uint8_t *)(0x101fd1ac0 + 0x9) = 0x12 | (0xc4 & ~ 0x52);  /* 0x101492998 */
    *(uint8_t *)(0x101fd1ac0 + 0xa) = (0xd3 | ~ 0x4a) & 0x6e;  /* 0x1014929b4 */
    *(uint8_t *)(0x101fd1ac0 + 0xb) = (0x9c & ~ 0xe5) | 0x61;  /* 0x1014929d0 */
    *(uint8_t *)(0x101fd1ac0 + 0xc) = 0x57;  /* 0x1014929e4 */
    *(uint8_t *)(0x101fd1ac0 + 0xd) = 0x6f;  /* 0x1014929f8 */
    *(uint8_t *)(0x101fd1ac0 + 0xe) = 0x6f;  /* 0x101492a10 */
    *(uint8_t *)(0x101fd1ac0 + 0xf) = 0xbb & (0xd5 | ~ 0xbb);  /* 0x101492a30 */
    *(uint8_t *)(0x101fd1ac0 + 0x10) = 0x79;  /* 0x101492a44 */
    *(uint8_t *)(0x101fd1ac0 + 0x11) = 0xfffffffffffffff7;  /* 0x101492a58 */
    *(uint8_t *)(0x101fd1ac0 + 0x12) = 0x75;  /* 0x101492a64 */
    *(uint8_t *)(0x101fd1ac0 + 0x13) = 0xeb;  /* 0x101492a80 */
    *(uint8_t *)(0x101fd1ac0 + 0x14) = 0xdb & (0xbe | ~ 0xdb);  /* 0x101492aa0 */
    *(uint8_t *)(0x101fd1ac0 + 0x15) = 0x0;  /* 0x101492ab0 */
    *(uint8_t *)(0x101fd1a80) = 0x53;  /* 0x101492ac0 */
    *(uint8_t *)(0x101fd1a80 + 0x1) = 0x65;  /* 0x101492ad0 */
    *(uint8_t *)(0x101fd1a80 + 0x2) = 0xffffff63;  /* 0x101492adc */
    *(uint8_t *)(0x101fd1a80 + 0x3) = 0x4b;  /* 0x101492aec */
    *(uint8_t *)(0x101fd1a80 + 0x4) = 0x65;  /* 0x101492af8 */
    *(uint8_t *)(0x101fd1a80 + 0x5) = 0x11111179;  /* 0x101492b04 */
    *(uint8_t *)(0x101fd1a80 + 0x6) = 0x43;  /* 0x101492b14 */
    *(uint8_t *)(0x101fd1a80 + 0x7) = 0x72;  /* 0x101492b20 */
    *(uint8_t *)(0x101fd1a80 + 0x8) = (0x90 | ~ 0xa) & 0x6f;  /* 0x101492b3c */
    *(uint8_t *)(0x101fd1a80 + 0x9) = (0x25 & ~ 0x44) | 0x40;  /* 0x101492b54 */
    *(uint8_t *)(0x101fd1a80 + 0xa) = 0x74;  /* 0x101492b60 */
    *(uint8_t *)(0x101fd1a80 + 0xb) = 0xffffff65;  /* 0x101492b6c */
    *(uint8_t *)(0x101fd1a80 + 0xc) = 0x57;  /* 0x101492b84 */
    *(uint8_t *)(0x101fd1a80 + 0xd) = 0xffffff69;  /* 0x101492b90 */
    *(uint8_t *)(0x101fd1a80 + 0xe) = (0x4c | ~ 0xc7) & 0xf7;  /* 0x101492bac */
    *(uint8_t *)(0x101fd1a80 + 0xf) = 0x69;  /* 0x101492bc0 */
    *(uint8_t *)(0x101fd1a80 + 0x10) = 0xcccccc44;  /* 0x101492bcc */
    *(uint8_t *)(0x101fd1a80 + 0x11) = (0xea & ~ 0x7d) | 0x15 ^ 0xf6;  /* 0x101492bf0 */
    *(uint8_t *)(0x101fd1a80 + 0x12) = 0x7d;  /* 0x101492c04 */
    *(uint8_t *)(0x101fd1a80 + 0x13) = 0x61;  /* 0x101492c14 */
    *(uint8_t *)(0x101fd1a80 + 0x14) = 0x0;  /* 0x101492c20 */
    *(uint8_t *)(0x101fd1b90) = 0x8c;  /* 0x101492c3c */
    /* 0x101492c4c: bfxil w9, w24, #0, #1 */
    *(uint8_t *)(0x101fd1b90 + 0x1) = 0x6f;  /* 0x101492c54 */
    *(uint8_t *)(0x101fd1b90 + 0x2) = (0x20 & ~ 0x6a) | 0x4a ^ 0x24;  /* 0x101492c70 */
    *(uint8_t *)(0x101fd1b90 + 0x3) = 0xffffff73;  /* 0x101492c7c */
    *(uint8_t *)(0x101fd1b90 + 0x4) = 0x75;  /* 0x101492c8c */
    *(uint8_t *)(0x101fd1b90 + 0x5) = 0x7f;  /* 0x101492ca0 */
    *(uint8_t *)(0x101fd1b90 + 0x6) = 0x21;  /* 0x101492cb8 */
    *(uint8_t *)(0x101fd1b90 + 0x7) = 0xffffffffffffffff;  /* 0x101492ccc */
    *(uint8_t *)(0x101fd1b90 + 0x8) = 0xffffffffffffffff;  /* 0x101492ce0 */
    *(uint8_t *)(0x101fd1b90 + 0x9) = 0x1a | (0xa1 & ~ 0x3a);  /* 0x101492d00 */
    *(uint8_t *)(0x101fd1b90 + 0xa) = 0xffffff65;  /* 0x101492d0c */
    *(uint8_t *)(0x101fd1b90 + 0xb) = (0x1b & ~ 0x6b) | 0x60;  /* 0x101492d24 */
    *(uint8_t *)(0x101fd1b90 + 0xc) = 0x65;  /* 0x101492d34 */
    *(uint8_t *)(0x101fd1b90 + 0xd) = 0x99;  /* 0x101492d50 */
    *(uint8_t *)(0x101fd1b90 + 0xe) = 0x64;  /* 0x101492d60 */
    *(uint8_t *)(0x101fd1b90 + 0xf) = (0x2f & ~ 0x4a) | 0x40;  /* 0x101492d74 */
    *(uint8_t *)(0x101fd1b90 + 0x10) = 0x6e;  /* 0x101492d84 */
    *(uint8_t *)(0x101fd1b90 + 0x11) = 0x63;  /* 0x101492d94 */
    *(uint8_t *)(0x101fd1b90 + 0x12) = 0x7f;  /* 0x101492da8 */
    *(uint8_t *)(0x101fd1b90 + 0x13) = 0x5f;  /* 0x101492db4 */
    *(uint8_t *)(0x101fd1b90 + 0x14) = (0xd7 & ~ 0xb4) | 0x20;  /* 0x101492dd0 */
    *(uint8_t *)(0x101fd1b90 + 0x15) = (0xd6 & ~ 0x50) | 0x0 ^ 0xeeeeeeee;  /* 0x101492df0 */
    *(uint8_t *)(0x101fd1b90 + 0x16) = (0x4c | ~ 0xd2) & 0xf3;  /* 0x101492e04 */
    *(uint8_t *)(0x101fd1b90 + 0x17) = (0x9e & ~ 0x87) | 0x1 ^ 0x77777777;  /* 0x101492e24 */
    *(uint8_t *)(0x101fd1b90 + 0x18) = 0x67;  /* 0x101492e34 */
    *(uint8_t *)(0x101fd1b90 + 0x19) = (0x36 & ~ 0x53) | 0x41;  /* 0x101492e50 */
    *(uint8_t *)(0x101fd1b90 + 0x1a) = 0xffffffffffffffff;  /* 0x101492e64 */
    *(uint8_t *)(0x101fd1b90 + 0x1b) = 0x999999e3;  /* 0x101492e80 */
    *(uint8_t *)(0x101fd1b50) = 0x55555563;  /* 0x101492e8c */
    *(uint8_t *)(0x101fd1b50 + 0x1) = 0x7f;  /* 0x101492ea0 */
    *(uint8_t *)(0x101fd1b50 + 0x2) = (0x58 & ~ 0xf4) | 0xa4 ^ 0xc2;  /* 0x101492ec4 */
    *(uint8_t *)(0x101fd1b50 + 0x3) = 0x73;  /* 0x101492ed4 */
    *(uint8_t *)(0x101fd1b50 + 0x4) = 0x7f;  /* 0x101492eec */
    *(uint8_t *)(0x101fd1b50 + 0x5) = 0x6d;  /* 0x101492ef8 */
    *(uint8_t *)(0x101fd1b50 + 0x6) = 0x65;  /* 0x101492f04 */
    *(uint8_t *)(0x101fd1b50 + 0x7) = 0x72;  /* 0x101492f14 */
    *(uint8_t *)(0x101fd1b50 + 0x8) = 0x5d;  /* 0x101492f2c */
    *(uint8_t *)(0x101fd1b50 + 0x9) = 0x64;  /* 0x101492f3c */
    *(uint8_t *)(0x101fd1b50 + 0xa) = (0x36 & ~ 0xb0) | 0x80 ^ 0xffffffe3;  /* 0x101492f54 */
    *(uint8_t *)(0x101fd1b50 + 0xb) = 0xb3;  /* 0x101492f6c */
    *(uint8_t *)(0x101fd1b50 + 0xc) = (0x65 & ~ 0x0) | 0x0;  /* 0x101492f84 */
    *(uint8_t *)(0x101fd1b50 + 0xd) = 0x6f;  /* 0x101492f9c */
    *(uint8_t *)(0x101fd1b50 + 0xe) = (0x13 & ~ 0x9f) | 0x8c ^ 0xe8;  /* 0x101492fbc */
    *(uint8_t *)(0x101fd1b50 + 0xf) = 0x65;  /* 0x101492fcc */
    *(uint8_t *)(0x101fd1b50 + 0x10) = 0x6e;  /* 0x101492fd8 */
    *(uint8_t *)(0x101fd1b50 + 0x11) = (0x6 & ~ 0x8d) | 0x89 ^ 0xe8;  /* 0x101492ff4 */
    *(uint8_t *)(0x101fd1b50 + 0x12) = 0x7b;  /* 0x101493008 */
    /* 0x101493014: bfxil w17, w0, #0, #5 */
    *(uint8_t *)(0x101fd1b50 + 0x13) = 0x40;  /* 0x101493018 */
    *(uint8_t *)(0x101fd1b50 + 0x14) = 0x75;  /* 0x101493024 */
    *(uint8_t *)(0x101fd1b50 + 0x15) = 0x6e;  /* 0x101493034 */
    *(uint8_t *)(0x101fd1b50 + 0x16) = 0x71;  /* 0x10149304c */
    *(uint8_t *)(0x101fd1b50 + 0x17) = 0x80 | (0x69 & ~ 0xe0);  /* 0x10149306c */
    *(uint8_t *)(0x101fd1b50 + 0x18) = 0x66666661;  /* 0x101493078 */
    *(uint8_t *)(0x101fd1b50 + 0x19) = 0x7d;  /* 0x10149308c */
    *(uint8_t *)(0x101fd1b50 + 0x1a) = 0x6c;  /* 0x101493098 */
    *(uint8_t *)(0x101fd1b50 + 0x1b) = 0x61;  /* 0x1014930a4 */
    *(uint8_t *)(0x101fd1b50 + 0x1c) = (0xa8 & ~ 0xca) | 0x42;  /* 0x1014930bc */
    *(uint8_t *)(0x101fd1b50 + 0x1d) = 0x6c;  /* 0x1014930cc */
    *(uint8_t *)(0x101fd1b50 + 0x1e) = 0x65;  /* 0x1014930d8 */
    *(uint8_t *)(0x101fd1b50 + 0x1f) = 0xe;  /* 0x1014930ec */
    *(uint8_t *)(0x101fd1a52) = 0x43;  /* 0x101493100 */
    *(uint8_t *)(0x101fd1a52 + 0x1) = 0x43;  /* 0x10149310c */
    *(uint8_t *)(0x101fd1a52 + 0x2) = 0xffffff5f;  /* 0x101493118 */
    *(uint8_t *)(0x101fd1a52 + 0x3) = 0x53;  /* 0x101493128 */
    *(uint8_t *)(0x101fd1a52 + 0x4) = 0x48;  /* 0x101493134 */
    *(uint8_t *)(0x101fd1a52 + 0x5) = 0x41;  /* 0x101493144 */
    *(uint8_t *)(0x101fd1a52 + 0x6) = 0xffffff32;  /* 0x101493150 */
    *(uint8_t *)(0x101fd1a52 + 0x7) = (0x47 & ~ 0x50) | 0x10 ^ 0x22222222;  /* 0x101493170 */
    *(uint8_t *)(0x101fd1a52 + 0x8) = 0x36;  /* 0x101493188 */
    *(uint8_t *)(0x101fd1a52 + 0x9) = (0x1d & ~ 0x1d) | 0x0;  /* 0x101493198 */
    *(uint8_t *)(0x101fd1b10) = 0x2f;  /* 0x1014931c0 */
    *(uint8_t *)(0x101fd1b10 + 0x1) = 0x80 | (0x7c & ~ 0xd0);  /* 0x1014931dc */
    *(uint8_t *)(0x101fd1b10 + 0x2) = 0x7f;  /* 0x1014931f0 */
    *(uint8_t *)(0x101fd1b10 + 0x3) = 0x73;  /* 0x1014931fc */
    *(uint8_t *)(0x101fd1b10 + 0x4) = (0x9e & ~ 0xea) | 0x60;  /* 0x101493218 */
    *(uint8_t *)(0x101fd1b10 + 0x5) = (0x51 & ~ 0x34) | 0x24;  /* 0x101493234 */
    *(uint8_t *)(0x101fd1b10 + 0x6) = (0x4d & ~ 0x20) | 0x20;  /* 0x101493250 */
    *(uint8_t *)(0x101fd1b10 + 0x7) = 0x2f;  /* 0x101493264 */
    *(uint8_t *)(0x101fd1b10 + 0x8) = 0x4c;  /* 0x101493284 */
    *(uint8_t *)(0x101fd1b10 + 0x9) = 0x69;  /* 0x101493298 */
    *(uint8_t *)(0x101fd1b10 + 0xa) = 0x6e;  /* 0x1014932b0 */
    uint64_t v8_32b4 = (0xc218b373 & ~ 0xbfeeedb67e2690dc - 0xc218b373 + 0xbfeeedb6bc3e23af) + (0xc218b373 & ~ 0xbfeeedb67e2690dc - 0xc218b373 + 0xbfeeedb6bc3e23af) ^ 0x634114cf;  /* 0x1014932b4 */
    *(uint8_t *)(0x101fd1b10 + 0xb) = 0x72;  /* 0x1014932cc */
    *(uint8_t *)(0x101fd1b10 + 0xc) = (0x93 & ~ 0xf2) | 0x60;  /* 0x1014932e4 */
    /* 0x1014932e8: umull x8, w8, w10 */
    *(uint8_t *)(0x101fd1b10 + 0xd) = 0xffffff72;  /* 0x101493300 */
    *(uint8_t *)(0x101fd1b10 + 0xe) = 0x79;  /* 0x101493310 */
    *(uint8_t *)(0x101fd1b10 + 0xf) = 0x2f;  /* 0x101493320 */
    *(uint8_t *)(0x101fd1b10 + 0x10) = 0x6c;  /* 0x101493334 */
    *(uint8_t *)(0x101fd1ae0) = (0xa8 & ~ 0x87) | 0x7;  /* 0x101493358 */
    *(uint8_t *)(0x101fd1ae0 + 0x1) = 0x77;  /* 0x10149336c */
    *(uint8_t *)(0x101fd1ae0 + 0x2) = 0x77777773;  /* 0x101493378 */
    *(uint8_t *)(0x101fd1ae0 + 0x3) = 0x72;  /* 0x101493388 */
    *(uint8_t *)(0x101fd1ae0 + 0x4) = 0x2f;  /* 0x101493398 */
    *(uint8_t *)(0x101fd1ae0 + 0x5) = 0x7f;  /* 0x1014933b0 */
    *(uint8_t *)(0x101fd1ae0 + 0x6) = 0x69;  /* 0x1014933c0 */
    *(uint8_t *)(0x101fd1ae0 + 0x7) = 0xffffff62;  /* 0x1014933cc */
    *(uint8_t *)(0x101fd1ae0 + 0x8) = 0x2f;  /* 0x1014933dc */
    *(uint8_t *)(0x101fd1ae0 + 0x9) = (0xda | ~ 0x25) & 0x25;  /* 0x1014933f8 */
    *(uint8_t *)(0x101fd1ac0) = 0x53;  /* 0x101493408 */
    *(uint8_t *)(0x101fd1ac0 + 0x1) = 0xffffff65;  /* 0x101493414 */
    *(uint8_t *)(0x101fd1ac0 + 0x2) = (0x17 & ~ 0x74) | 0x60;  /* 0x101493430 */
    *(uint8_t *)(0x101fd1ac0 + 0x3) = 0x4b;  /* 0x101493448 */
    *(uint8_t *)(0x101fd1ac0 + 0x4) = 0x65;  /* 0x101493450 */
    *(uint8_t *)(0x101fd1ac0 + 0x5) = 0x7d;  /* 0x101493464 */
    *(uint8_t *)(0x101fd1ac0 + 0x6) = 0x56;  /* 0x101493474 */
    *(uint8_t *)(0x101fd1ac0 + 0x7) = 0x65;  /* 0x101493484 */
    *(uint8_t *)(0x101fd1ac0 + 0x8) = 0x72;  /* 0x101493494 */
    *(uint8_t *)(0x101fd1ac0 + 0x9) = 0x7b;  /* 0x1014934a8 */
    *(uint8_t *)(0x101fd1ac0 + 0xa) = (0xd3 | ~ 0x4a) & 0x6e;  /* 0x1014934c4 */
    *(uint8_t *)(0x101fd1ac0 + 0xb) = 0x79;  /* 0x1014934d4 */
    *(uint8_t *)(0x101fd1ac0 + 0xc) = (0xd5 & ~ 0x86) | 0x2;  /* 0x1014934f0 */
    *(uint8_t *)(0x101fd1ac0 + 0xd) = 0x69;  /* 0x101493500 */
    *(uint8_t *)(0x101fd1ac0 + 0xe) = 0x67;  /* 0x101493510 */
    *(uint8_t *)(0x101fd1ac0 + 0xf) = 0x7f;  /* 0x101493524 */
    *(uint8_t *)(0x101fd1ac0 + 0x10) = 0x61;  /* 0x101493534 */
    *(uint8_t *)(0x101fd1ac0 + 0x11) = 0xffffff74;  /* 0x101493540 */
    *(uint8_t *)(0x101fd1ac0 + 0x12) = (0x37 & ~ 0x42) | 0x40;  /* 0x101493558 */
    *(uint8_t *)(0x101fd1ac0 + 0x13) = 0x99999972;  /* 0x101493564 */
    *(uint8_t *)(0x101fd1ac0 + 0x14) = (0xbe & ~ 0xdb) | 0x41;  /* 0x101493580 */
    *(uint8_t *)(0x101fd1ac0 + 0x15) = 0x0;  /* 0x101493590 */
    *(uint8_t *)(0x101fd1a80) = 0x53;  /* 0x1014935a0 */
    *(uint8_t *)(0x101fd1a80 + 0x1) = 0x94;  /* 0x1014935bc */
    *(uint8_t *)(0x101fd1a80 + 0x2) = 0x82;  /* 0x1014935d4 */
    *(uint8_t *)(0x101fd1a80 + 0x3) = (0x56 & ~ 0x1d) | 0x9;  /* 0x1014935f0 */
    *(uint8_t *)(0x101fd1a80 + 0x4) = 0x62;  /* 0x101493608 */
    *(uint8_t *)(0x101fd1a80 + 0x5) = 0x79;  /* 0x10149361c */
    *(uint8_t *)(0x101fd1a80 + 0x6) = 0x43;  /* 0x10149362c */
    *(uint8_t *)(0x101fd1a80 + 0x7) = 0x9 | (0xc4 & ~ 0x49);  /* 0x10149364c */
    *(uint8_t *)(0x101fd1a80 + 0x8) = (0x90 | ~ 0xa) & 0x6f;  /* 0x10149366c */
    *(uint8_t *)(0x101fd1a80 + 0x9) = 0x61;  /* 0x101493678 */
    *(uint8_t *)(0x101fd1a80 + 0xa) = 0x77;  /* 0x10149368c */
    *(uint8_t *)(0x101fd1a80 + 0xb) = 0x9e;  /* 0x1014936a4 */
    *(uint8_t *)(0x101fd1a80 + 0xc) = (0x84 & ~ 0x95) | 0x11 ^ 0x46;  /* 0x1014936c8 */
    *(uint8_t *)(0x101fd1a80 + 0xd) = 0xffffff69;  /* 0x1014936d4 */
    *(uint8_t *)(0x101fd1a80 + 0xe) = 0x74;  /* 0x1014936e4 */
    *(uint8_t *)(0x101fd1a80 + 0xf) = 0x69;  /* 0x1014936fc */
    *(uint8_t *)(0x101fd1a80 + 0x10) = 0xcccccc44;  /* 0x101493708 */
    *(uint8_t *)(0x101fd1a80 + 0x11) = 0x7d;  /* 0x10149371c */
    *(uint8_t *)(0x101fd1a80 + 0x12) = 0x74;  /* 0x10149372c */
    *(uint8_t *)(0x101fd1a80 + 0x13) = 0x61;  /* 0x10149373c */
    *(uint8_t *)(0x101fd1a80 + 0x14) = 0x0;  /* 0x101493748 */
    *(uint8_t *)(0x101fd1b90) = 0xffffff63;  /* 0x101493754 */
    *(uint8_t *)(0x101fd1b90 + 0x1) = (0x4b & ~ 0xe5) | 0xa4 ^ 0xffffffc1;  /* 0x101493774 */
    *(uint8_t *)(0x101fd1b90 + 0x2) = 0x6e;  /* 0x101493788 */
    *(uint8_t *)(0x101fd1b90 + 0x3) = 0xffffff73;  /* 0x101493794 */
    *(uint8_t *)(0x101fd1b90 + 0x4) = 0x75;  /* 0x1014937a4 */
    *(uint8_t *)(0x101fd1b90 + 0x5) = 0x6d;  /* 0x1014937b0 */
    *(uint8_t *)(0x101fd1b90 + 0x6) = 0x21;  /* 0x1014937c8 */
    *(uint8_t *)(0x101fd1b90 + 0x7) = 0xffffff72;  /* 0x1014937d4 */
    *(uint8_t *)(0x101fd1b90 + 0x8) = 0xeeeeee5f;  /* 0x1014937e0 */
    *(uint8_t *)(0x101fd1b90 + 0x9) = 0x64;  /* 0x1014937f0 */
    *(uint8_t *)(0x101fd1b90 + 0xa) = 0xffffff65;  /* 0x1014937fc */
    *(uint8_t *)(0x101fd1b90 + 0xb) = 0x7b;  /* 0x101493810 */
    *(uint8_t *)(0x101fd1b90 + 0xc) = (0x16 & ~ 0xe0) | 0xe0 ^ 0x93;  /* 0x101493830 */
    *(uint8_t *)(0x101fd1b90 + 0xd) = 0x91 | (0x8 & ~ 0x99);  /* 0x10149384c */
    *(uint8_t *)(0x101fd1b90 + 0xe) = 0x64;  /* 0x10149385c */
    *(uint8_t *)(0x101fd1b90 + 0xf) = 0x65;  /* 0x101493868 */
    *(uint8_t *)(0x101fd1b90 + 0x10) = 0x6e;  /* 0x10149387c */
    *(uint8_t *)(0x101fd1b90 + 0x11) = (0xeb & ~ 0x88) | 0x0;  /* 0x101493898 */
    *(uint8_t *)(0x101fd1b90 + 0x12) = 0x6 | (0xd0 & ~ 0x56);  /* 0x1014938b4 */
    *(uint8_t *)(0x101fd1b90 + 0x13) = 0x5f;  /* 0x1014938c8 */
    *(uint8_t *)(0x101fd1b90 + 0x14) = 0x50;  /* 0x1014938e8 */
    *(uint8_t *)(0x101fd1b90 + 0x15) = 0x68;  /* 0x1014938f4 */
    *(uint8_t *)(0x101fd1b90 + 0x16) = 0x73;  /* 0x101493908 */
    *(uint8_t *)(0x101fd1b90 + 0x17) = 0x6e;  /* 0x101493914 */
    *(uint8_t *)(0x101fd1b90 + 0x18) = 0x80 | (0x5c & ~ 0xc4);  /* 0x101493934 */
    *(uint8_t *)(0x101fd1b90 + 0x19) = 0x65;  /* 0x101493944 */
    *(uint8_t *)(0x101fd1b90 + 0x1a) = 0x9b;  /* 0x101493950 */
    *(uint8_t *)(0x101fd1b90 + 0x1b) = 0x7a;  /* 0x101493968 */
    *(uint8_t *)(0x101fd1b50) = 0x77;  /* 0x10149397c */
    *(uint8_t *)(0x101fd1b50 + 0x1) = 0x6f;  /* 0x101493988 */
    *(uint8_t *)(0x101fd1b50 + 0x2) = 0x6e;  /* 0x101493994 */
    *(uint8_t *)(0x101fd1b50 + 0x3) = 0x7b;  /* 0x1014939a8 */
    *(uint8_t *)(0x101fd1b50 + 0x4) = 0x7f;  /* 0x1014939c0 */
    *(uint8_t *)(0x101fd1b50 + 0x5) = 0xdb & (0x36 | ~ 0x5b);  /* 0x1014939dc */
    /* 0x1014939e8: bfxil w8, w9, #0, #4 */
    *(uint8_t *)(0x101fd1b50 + 0x6) = 0x6a;  /* 0x1014939ec */
    *(uint8_t *)(0x101fd1b50 + 0x7) = 0x72;  /* 0x1014939fc */
    *(uint8_t *)(0x101fd1b50 + 0x8) = 0x5d;  /* 0x101493a18 */
    *(uint8_t *)(0x101fd1b50 + 0x9) = (0xd & ~ 0x69) | 0x60;  /* 0x101493a34 */
    *(uint8_t *)(0x101fd1b50 + 0xa) = 0x65;  /* 0x101493a40 */
    *(uint8_t *)(0x101fd1b50 + 0xb) = 0xffffff70;  /* 0x101493a4c */
    *(uint8_t *)(0x101fd1b50 + 0xc) = 0x65;  /* 0x101493a5c */
    *(uint8_t *)(0x101fd1b50 + 0xd) = 0x6f;  /* 0x101493a74 */
    *(uint8_t *)(0x101fd1b50 + 0xe) = 0xffffff64;  /* 0x101493a80 */
    *(uint8_t *)(0x101fd1b50 + 0xf) = 0x65;  /* 0x101493a8c */
    *(uint8_t *)(0x101fd1b50 + 0x10) = 0x6e;  /* 0x101493a98 */
    *(uint8_t *)(0x101fd1b50 + 0x11) = 0xeeeeee63;  /* 0x101493aa4 */
    *(uint8_t *)(0x101fd1b50 + 0x12) = 0x79;  /* 0x101493ab4 */
    *(uint8_t *)(0x101fd1b50 + 0x13) = 0x5f;  /* 0x101493ac0 */
    *(uint8_t *)(0x101fd1b50 + 0x14) = 0x75;  /* 0x101493ad0 */
    *(uint8_t *)(0x101fd1b50 + 0x15) = (0x48 | ~ 0xd9) & 0xff;  /* 0x101493aec */
    *(uint8_t *)(0x101fd1b50 + 0x16) = 0x61;  /* 0x101493afc */
    *(uint8_t *)(0x101fd1b50 + 0x17) = (0x8a & ~ 0xe0) | 0x60 ^ 0x1c;  /* 0x101493b1c */
    *(uint8_t *)(0x101fd1b50 + 0x18) = 0x7;  /* 0x101493b38 */
    *(uint8_t *)(0x101fd1b50 + 0x19) = 0x69;  /* 0x101493b44 */
    *(uint8_t *)(0x101fd1b50 + 0x1a) = 0x6e;  /* 0x101493b5c */
    *(uint8_t *)(0x101fd1b50 + 0x1b) = (0xd7 & ~ 0x59) | 0x8 ^ 0xffffffef;  /* 0x101493b7c */
    *(uint8_t *)(0x101fd1b50 + 0x1c) = (0x98 & ~ 0xca) | 0x42 ^ 0x30;  /* 0x101493b9c */
    *(uint8_t *)(0x101fd1b50 + 0x1d) = 0x6c;  /* 0x101493bac */
    *(uint8_t *)(0x101fd1b50 + 0x1e) = 0x67;  /* 0x101493bc0 */
    *(uint8_t *)(0x101fd1b50 + 0x1f) = 0xe;  /* 0x101493bdc */
    /* 0x101493be8: bfxil w13, w10, #0, #6 */
    *(uint8_t *)(0x101fd1a52) = 0x83;  /* 0x101493bec */
    *(uint8_t *)(0x101fd1a52 + 0x1) = 0x43;  /* 0x101493bf8 */
    *(uint8_t *)(0x101fd1a52 + 0x2) = 0xffffff5f;  /* 0x101493c04 */
    *(uint8_t *)(0x101fd1a52 + 0x3) = 0x53;  /* 0x101493c1c */
    *(uint8_t *)(0x101fd1a52 + 0x4) = 0x48;  /* 0x101493c28 */
    *(uint8_t *)(0x101fd1a52 + 0x5) = 0x41;  /* 0x101493c34 */
    *(uint8_t *)(0x101fd1a52 + 0x6) = 0xffffff32;  /* 0x101493c40 */
    *(uint8_t *)(0x101fd1a52 + 0x7) = 0x35;  /* 0x101493c4c */
    *(uint8_t *)(0x101fd1a52 + 0x8) = 0x36;  /* 0x101493c58 */
    uint64_t v9_3c68 = ((v8_32b4 - (0xc218b373 & ~ 0xbfeeedb67e2690dc - 0xc218b373 + 0xbfeeedb6bc3e23af) & ~ 0x634114cf) >> 0x3f == 0xc736d4ef ? 1 : 0);  /* 0x101493c68 */
    *(uint8_t *)(0x101fd1a52 + 0x9) = 0x0;  /* 0x101493c6c */
    *(uint64_t *)(frame + 0xf4) = v9_3c68;  /* 0x101493c70 */
    goto *(dispatch_101ff6340[v9_3c68]);  /* table 101ff6340, 64 entries; first: 0x101493c84, 0x10149319c, 0x101493e58, 0x10149dd5c, 0x101493e7c, 0x10149dd5c ... */  /* 0x101493c80 */
    *(uint64_t *)(0x1020f5d00) = 0x1;  /* 0x101493c90 */
    *(uint64_t *)(frame + 0x108) = (sp - 0x3) - 0x10;  /* 0x101493c98 */
    *(uint64_t *)(frame + 0x118) = (sp - 0x3) - 0x10 - 0x10;  /* 0x101493ca4 */
    *(uint64_t *)(frame + 0xa0) = (sp - 0x3) - 0x10 - 0x10 - 0x10;  /* 0x101493cb0 */
    *(uint64_t *)(frame + 0x110) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493cc4 */
    *(uint64_t *)(frame + 0xb0) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493cd8 */
    *(uint64_t *)(frame + 0xf0) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493cec */
    *(uint64_t *)(frame + 0xe8) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493cf8 */
    *(uint64_t *)(frame + 0x88) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493d04 */
    *(uint64_t *)(frame + 0x100) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493d18 */
    *(uint64_t *)(frame + 0x120) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493d24 */
    *(uint64_t *)(frame + 0xc0) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493d30 */
    uint64_t v12_3d38 = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493d38 */
    *(uint64_t *)(frame + 0xc8) = v12_3d38 - 0x10;  /* 0x101493d44 */
    *(uint64_t *)(frame + 0xd8) = (v12_3d38 - 0x10) - 0x10;  /* 0x101493d50 */
    *(uint64_t *)(frame + 0x90) = (v12_3d38 - 0x10) - 0x10 - 0x10;  /* 0x101493d5c */
    *(uint64_t *)(frame + 0xe0) = (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493d70 */
    *(uint64_t *)(frame + 0xf8) = (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493d7c */
    *(uint64_t *)(frame + 0x98) = (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493d88 */
    uint64_t v24_3dd0 = (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493dd0 */
    *(uint64_t *)(frame + 0xd0) = (v24_3dd0 - 0x20) - 0x10 - 0x10;  /* 0x101493dec */
    *(uint64_t *)(frame + 0xa8) = (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10;  /* 0x101493e00 */
    *(uint64_t *)(frame + 0xb8) = (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10;  /* 0x101493e0c */
    *(uint64_t *)(frame + 0xd4) = (a0 == 0x0 ? 1 : 0);  /* 0x101493e44 */
    if ((a0 == 0x0 ) goto L_10149dd5c;  /* 0x101493e54 */
    goto L_101493e58;  /* 0x101493e54 */
    *(uint64_t *)(frame + 0xc4) = 0x0;  /* 0x101493e68 */
    goto L_101493e7c;  /* dispatch[0] */  /* 0x101493e78 */
    *(uint64_t *)(frame + 0x78) = (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10;  /* 0x101493e7c */
    *(uint64_t *)(frame + 0x80) = (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x101493e7c */
    /* 0x101493eac: umull x17, w17, w0 */
    *(uint64_t *)(frame + 0xb4) = 0x0;  /* 0x101493edc */
    goto L_101493ef0;  /* dispatch[0] */  /* 0x101493eec */
    /* 0x101493f0c: umull x17, w17, w0 */
    *(uint64_t *)(frame + 0xa4) = ((0x1 & ~ 0xb727583f + 0xffffffff61d23ea9) != 0xc6cd3172 ? 1 : 0);  /* 0x101493f3c */
    if (((0x1 & ~ 0xb727583f + 0xffffffff61d23ea9) != 0xc6cd3172 ) goto L_101493f50;  /* 0x101493f4c */
    goto L_101493ef0;  /* 0x101493f4c */
    *(uint64_t *)(frame + 0x3094) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x101493f5c */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_10149dd5c;  /* 0x101493f6c */
    goto L_101493f70;  /* 0x101493f6c */
    /* 0x101493f94: umull x17, w17, w5 */
    *(uint64_t *)(frame + 0x3084) = 0x0;  /* 0x101493fb8 */
    goto L_101493fcc;  /* dispatch[0] */  /* 0x101493fc8 */
    *(uint64_t *)(frame + 0x3074) = 0x0;  /* 0x101493fe0 */
    goto L_10149401c;  /* dispatch[0] */  /* 0x101493ff0 */
    *(uint64_t *)(frame + 0x3074) = 0x0;  /* 0x101494008 */
    goto L_10149401c;  /* dispatch[0] */  /* 0x101494018 */
    *(uint64_t *)(frame + 0x3064) = ((*(uint64_t *)(0x8b + 0x30)) == (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x101494028 */
    if (((*(uint64_t *)(0x8b + 0x30)) == (*(uint64_t *)(a0 + 0x8)) ) goto L_10149403c;  /* 0x101494038 */
    goto L_10149dd5c;  /* 0x101494038 */
    *(uint64_t *)(frame + 0x68) = (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20;  /* 0x10149403c */
    *(uint64_t *)(frame + 0x70) = (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80;  /* 0x10149403c */
    uint64_t v17_409c = (0x8105b52f | ~ 0x38298091) | ~ (0x38298091 | ~ 0x8105b52f) - 0x4baf61b + 0x825945aa - (0x8105b52f | ~ 0x38298091) | ~ (0x38298091 | ~ 0x8105b52f) - 0x4baf61b & 0x825945aa;  /* 0x10149409c */
    /* 0x1014940a8: umull x7, w17, w7 */
    *(uint64_t *)(frame + 0x3054) = (0xe221bcba > (v17_409c - 0x0 + 0x0) ? 1 : 0);  /* 0x1014940c8 */
    if ((0xe221bcba > (v17_409c - 0x0 + 0x0) ) goto L_10149c574;  /* 0x1014940d8 */
    goto L_10149c574;  /* 0x1014940d8 */
    *(uint64_t *)(frame + 0x11d4) = 0x0;  /* 0x1014940e4 */
    goto L_1014940fc;  /* dispatch[0] */  /* 0x1014940f8 */
    *(uint64_t *)(frame + 0x1194) = 0x1;  /* 0x10149415c */
    goto L_10149c2b4;  /* dispatch[1] */  /* 0x101494170 */
    uint64_t v8_41ac = (0xffd28c72 / 0x1312f5fe) + 0xa5968661 - (0xffd28c72 / 0x1312f5fe) & 0xa5968661 & ~ 0x58a89b4e - (0x58a89b4e & ~ (0xffd28c72 / 0x1312f5fe) + 0xa5968661 - (0xffd28c72 / 0x1312f5fe) & 0xa5968661);  /* 0x1014941ac */
    *(uint64_t *)(frame + 0x11c4) = ((v8_41ac | 0x3d4a49f) != 0xa3482658 ? 1 : 0);  /* 0x1014941cc */
    if (((v8_41ac | 0x3d4a49f) != 0xa3482658 ) goto L_10149a63c;  /* 0x1014941e0 */
    goto L_10149a63c;  /* 0x1014941e0 */
    uint64_t v8_4244 = (0x10f502ccb & ~ 0x94a3ff33) << 0x1 - 0x19bf3d3f8 + 0x7d93995 - (0x10f502ccb & ~ 0x94a3ff33) << 0x1 - 0x19bf3d3f8 & 0x7d93995;  /* 0x101494244 */
    *(uint64_t *)(frame + 0x1824) = (v8_4244 < 0x1d6414dc ? 1 : 0);  /* 0x101494258 */
    if ((v8_4244 < 0x1d6414dc ) goto L_101494270;  /* 0x10149426c */
    goto L_10149427c;  /* 0x10149426c */
    uint64_t t_4278 = sub_101551628(0x101fd1b90, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x52d614a1);  /* 0x101494278 */
    uint64_t t_42c0 = sub_101551628(0x101fd1b90, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x52d614a1);  /* 0x1014942c0 */
    *(uint64_t *)(frame + 0x1814) = ((0xff880c6e & ~ 0x4cb94d80) - 0xba120fa2 + 0x22cca8684 != 0xda02fe34 ? 1 : 0);  /* 0x1014942c4 */
    if (((0xff880c6e & ~ 0x4cb94d80) - 0xba120fa2 + 0x22cca8684 != 0xda02fe34 ) goto L_1014942dc;  /* 0x1014942d8 */
    goto L_10149427c;  /* 0x1014942d8 */
    *(uint64_t *)(frame + 0x1804) = (t_42c0 == 0x0 ? 1 : 0);  /* 0x1014942e4 */
    if ((t_42c0 == 0x0 ) goto L_1014943f0;  /* 0x1014942f8 */
    goto L_1014942fc;  /* 0x1014942f8 */
    /* 0x101494348: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17f4) = 0x0;  /* 0x101494360 */
    goto L_101494384;  /* dispatch[0] */  /* 0x101494374 */
    uint64_t t_4380 = sub_100008000(0x101fd1b90, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x52d614a1);  /* 0x101494380 */
    uint64_t t_43d4 = sub_100008000(0x101fd1b90, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x52d614a1);  /* 0x1014943d4 */
    *(uint64_t *)(frame + 0x17e4) = 0x0;  /* 0x1014943d8 */
    goto L_101494384;  /* dispatch[0] */  /* 0x1014943ec */
    uint64_t t_43f0 = sub_1001badf4(t_43d4, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x52d614a1);  /* 0x1014943f0 */
    uint64_t t_43fc = sub_101551628(0x101fd1b90, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x52d614a1);  /* 0x1014943fc */
    *(uint64_t *)(frame + 0x17c4) = (t_43fc == 0x0 ? 1 : 0);  /* 0x101494408 */
    if ((t_43fc == 0x0 ) goto L_101494420;  /* 0x10149441c */
    goto L_1014944d8;  /* 0x10149441c */
    /* 0x101494460: svc #0x80 */
    /* 0x101494468: svc #0x80 */
    goto L_101494484;  /* 0x101494470 */
L_101494474:;
    /* 0x101494480: svc #0x80 */
L_101494484:;
    *(uint64_t *)(v12_3d38 - 0x10) = 0x101552cb8;  /* 0x101494494 */
    *(uint64_t *)(frame + 0x15a4) = 0x1;  /* 0x1014944c0 */
    goto L_1014988d0;  /* dispatch[1] */  /* 0x1014944d4 */
    /* 0x101494520: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17b4) = 0x1;  /* 0x101494538 */
    goto L_101494594;  /* dispatch[1] */  /* 0x10149454c */
    uint64_t t_4558 = (uint64_t)_dispatch_time(0x0, 0x165a0bc00, 0x1);  /* 0x101494558 */
    uint64_t t_4568 = (uint64_t)_dispatch_get_global_queue(0x21, 0x0, 0x1);  /* 0x101494568 */
    uint64_t t_4570 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4568);  /* 0x101494570 */
    uint64_t t_4588 = (uint64_t)_dispatch_after(t_4558, t_4570, 0x101934a90);  /* 0x101494588 */
    _objc_release(t_4570);  /* 0x101494590 */
    uint64_t t_45ec = (uint64_t)_dispatch_time(0x0, 0x165a0bc00, 0x101934a90);  /* 0x1014945ec */
    uint64_t t_45fc = (uint64_t)_dispatch_get_global_queue(0x21, 0x0, 0x101934a90);  /* 0x1014945fc */
    uint64_t t_4604 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_45fc);  /* 0x101494604 */
    uint64_t t_461c = (uint64_t)_dispatch_after(t_45ec, t_4604, 0x101934a90);  /* 0x10149461c */
    _objc_release(t_4604);  /* 0x101494624 */
    *(uint64_t *)(frame + 0x17a4) = 0x1;  /* 0x101494628 */
    goto L_101494640;  /* dispatch[1] */  /* 0x10149463c */
    uint64_t t_464c = sub_100af9a94(0x101fd1b90, 0xda, 0x101934a90, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x52d614a1);  /* 0x10149464c */
    goto L_101494660;  /* 0x101494654 */
L_101494658:;
    _objc_begin_catch(t_464c, 0xda, 0x101934a90);  /* 0x101494658 */
L_101494660:;
    *(uint64_t *)(frame + 0x1794) = ((0x288a6d28 / 0x72ef212) madd 0x7ee7ca30 * 0xdb80e16b < 0xd520cd5f ? 1 : 0);  /* 0x1014946e8 */
    if (((0x288a6d28 / 0x72ef212) madd 0x7ee7ca30 * 0xdb80e16b < 0xd520cd5f ) goto L_10149f990;  /* 0x1014946fc */
    goto L_10149f950;  /* 0x1014946fc */
    *(uint64_t *)(frame + 0x12d4) = 0x0;  /* 0x101494708 */
    goto L_10149f16c;  /* dispatch[0] */  /* 0x10149471c */
    /* 0x101494728: fmov w17, s0 */
    *(uint64_t *)(frame + 0x2f24) = ((0x7653 & (*(uint32_t *)(0x1 + 0x50))) > (*(uint32_t *)(0x1 + 0x50)) ? 1 : 0);  /* 0x10149473c */
    uint64_t v0_4744 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x2d60)) + ((0x7653 & (*(uint32_t *)(0x1 + 0x50))) > (*(uint32_t *)(0x1 + 0x50)) ? 1 : 0));  /* 0x101494744 */
    goto *(v0_4744);  /* unresolved indirect jump */  /* 0x10149474c */
    *(uint64_t *)(frame + 0x60) = 0x7257676;  /* 0x101494774 */
    uint64_t v17_47a4 = (0xcce70000 & ~ 0x7257676) | (0x7257676 & ~ 0xcce70000) ^ (0xcce70000 & ~ 0x2ca61b76) | (0x2ca61b76 & ~ 0xcce70000) | ~ (0x7257676 | ~ 0x2ca61b76);  /* 0x1014947a4 */
    /* 0x1014947c8: umull x17, w17, w5 */
    *(uint64_t *)(frame + 0x2f14) = ((v17_47a4 + 0x265f0000) | 0xcbaf0000 >> (*(uint32_t *)(0x1 + 0x50)) < 0xaaeb0000 ? 1 : 0);  /* 0x1014947e0 */
    uint64_t v5_47e8 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x2d50)) + ((v17_47a4 + 0x265f0000) | 0xcbaf0000 >> (*(uint32_t *)(0x1 + 0x50)) < 0xaaeb0000 ? 1 : 0));  /* 0x1014947e8 */
    goto *(v5_47e8);  /* unresolved indirect jump */  /* 0x1014947f0 */
    uint64_t v17_4830 = (0xe92fd917 & ~ 0x8958e758) + 0x27560000 | 0x15e70000 madd (0xe92fd917 & ~ 0x8958e758) + 0x27560000 & 0x15e70000 - 0x240c0000;  /* 0x101494830 */
    *(uint64_t *)(frame + 0x2f04) = (v17_4830 > 0xec650000 ? 1 : 0);  /* 0x101494848 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x2d40)) + (v17_4830 > 0xec650000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101494858 */
    /* 0x101494860: fmov w17, s1 */
    *(uint64_t *)(frame + 0x2ef4) = ((*(uint32_t *)(0x1 + 0x78)) & (*(uint32_t *)(0x1 + 0x78)) > (*(uint32_t *)(0x1 + 0x78)) ? 1 : 0);  /* 0x101494874 */
    uint64_t v5_487c = *(uint64_t *)((*(uint64_t *)(0x1 + 0x2d30)) + ((*(uint32_t *)(0x1 + 0x78)) & (*(uint32_t *)(0x1 + 0x78)) > (*(uint32_t *)(0x1 + 0x78)) ? 1 : 0));  /* 0x10149487c */
    goto *(v5_487c);  /* unresolved indirect jump */  /* 0x101494888 */
    /* 0x101494890: fcmp s0, #0.0 */
    /* 0x101494898: fcmp s1, #0.0 */
    uint64_t v17_489c = ((*(uint32_t *)(0x1 + 0x78)) & (*(uint32_t *)(0x1 + 0x78)) != (*(uint32_t *)(0x1 + 0x78)) ? 0 : ((*(uint32_t *)(0x1 + 0x78)) & (*(uint32_t *)(0x1 + 0x78)) == (*(uint32_t *)(0x1 + 0x78)) ? 1 : 0));  /* 0x10149489c */
    *(uint64_t *)(frame + 0x2ee4) = v17_489c;  /* 0x1014948a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x2d20)) + v17_489c));  /* unresolved indirect jump */  /* 0x1014948b0 */
    *(uint64_t *)(frame + 0x50) = (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20;  /* 0x1014948b4 */
    *(uint64_t *)(frame + 0x58) = 0xe61b2ca6;  /* 0x1014948b4 */
    *(uint64_t *)(frame + 0x40) = 0x101ff7d10;  /* 0x1014948b8 */
    *(uint64_t *)(frame + 0x48) = v12_3d38;  /* 0x1014948b8 */
    *(uint64_t *)(frame + 0x28) = (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014948bc */
    *(uint64_t *)(frame + 0x30) = 0xc1c12284;  /* 0x1014948bc */
    *(uint64_t *)(frame + 0x0) = 0x101552cb8;  /* 0x1014948c0 */
    *(uint64_t *)(frame + 0x8) = 0xda;  /* 0x1014948c0 */
    *(uint64_t *)(frame + 0x10) = (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10;  /* 0x1014948c4 */
    *(uint64_t *)(frame + 0x18) = 0x101934a90;  /* 0x1014948c4 */
    *(uint64_t *)(frame + 0x20) = (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20;  /* 0x1014948c8 */
    *(uint64_t *)(frame + 0x38) = (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30;  /* 0x1014948cc */
    *(uint64_t *)(frame + 0x2ed4) = ((0xb8f98ad7943b0000 & ~ 0x64420000) | ~ (0xb8f98ad7943b0000 | ~ 0x64420000) < 0x5c190000 ? 1 : 0);  /* 0x101494920 */
    uint64_t v8_4928 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x2d10)) + ((0xb8f98ad7943b0000 & ~ 0x64420000) | ~ (0xb8f98ad7943b0000 | ~ 0x64420000) < 0x5c190000 ? 1 : 0));  /* 0x101494928 */
    goto *(v8_4928);  /* unresolved indirect jump */  /* 0x101494930 */
    /* 0x101494934: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x60) = *(uint32_t *)(0x1 + 0x78);  /* 0x101494938 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x68) = *(uint32_t *)(0x1 + 0x78);  /* 0x101494938 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x40) = *(uint32_t *)(0x1 + 0x78);  /* 0x10149493c */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x48) = *(uint32_t *)(0x1 + 0x78);  /* 0x10149493c */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x20) = *(uint32_t *)(0x1 + 0x78);  /* 0x101494940 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x28) = *(uint32_t *)(0x1 + 0x78);  /* 0x101494940 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80) = *(uint32_t *)(0x1 + 0x78);  /* 0x101494944 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x8) = *(uint32_t *)(0x1 + 0x78);  /* 0x101494944 */
    *(uint64_t *)(0x55142c97) = *(uint32_t *)(0x1 + 0x78);  /* 0x10149494c */
    *(uint64_t *)(0x55142c97 + 0x8) = *(uint32_t *)(0x1 + 0x78);  /* 0x10149494c */
    uint64_t t_4950 = sub_1015a11fc((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80, 0xda, 0x101934a90, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)((*(uint64_t *)(0x1 + 0x2d20)) + v17_489c));  /* 0x101494950 */
    uint64_t t_4958 = sub_1015016dc(0x55142c97, 0xda, 0x101934a90, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)((*(uint64_t *)(0x1 + 0x2d20)) + v17_489c));  /* 0x101494958 */
    uint64_t v9_4998 = (0x5b26f70e & ~ 0x2178239d) - (0x2178239d & ~ 0x5b26f70e) | 0xac330000 & ~ 0x42d20000 * (0x42d20000 & ~ (0x5b26f70e & ~ 0x2178239d) - (0x2178239d & ~ 0x5b26f70e) | 0xac330000);  /* 0x101494998 */
    uint64_t v8_49a4 = (0x5b26f70e & ~ 0x2178239d) - (0x2178239d & ~ 0x5b26f70e) | 0xac330000 | 0x42d20000 madd (0x5b26f70e & ~ 0x2178239d) - (0x2178239d & ~ 0x5b26f70e) | 0xac330000 & 0x42d20000;  /* 0x1014949a4 */
    /* 0x1014949b0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80) = *(uint32_t *)(0x1 + 0x78);  /* 0x1014949b4 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x8) = *(uint32_t *)(0x1 + 0x78);  /* 0x1014949b4 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x20) = *(uint32_t *)(0x1 + 0x78);  /* 0x1014949b8 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x28) = *(uint32_t *)(0x1 + 0x78);  /* 0x1014949b8 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x40) = *(uint32_t *)(0x1 + 0x78);  /* 0x1014949c0 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x48) = *(uint32_t *)(0x1 + 0x78);  /* 0x1014949c0 */
    *(uint64_t *)(frame + 0x60) = ((v8_49a4 * 0xcf060000) > 0x33d90000 ? 1 : 0);  /* 0x1014949d4 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x60) = *(uint32_t *)(0x1 + 0x78);  /* 0x1014949d8 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x68) = *(uint32_t *)(0x1 + 0x78);  /* 0x1014949d8 */
    *(uint64_t *)(0x55142c97) = *(uint32_t *)(0x1 + 0x78);  /* 0x1014949e0 */
    *(uint64_t *)(0x55142c97 + 0x8) = *(uint32_t *)(0x1 + 0x78);  /* 0x1014949e0 */
    uint64_t t_49e4 = sub_1015a11fc((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80, 0xda, 0x101934a90, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)((*(uint64_t *)(0x1 + 0x2d20)) + v17_489c));  /* 0x1014949e4 */
    uint64_t t_49ec = sub_1015016dc(0x55142c97, 0xda, 0x101934a90, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)((*(uint64_t *)(0x1 + 0x2d20)) + v17_489c));  /* 0x1014949ec */
    *(uint64_t *)(frame + 0x2ec4) = ((v8_49a4 * 0xcf060000) > 0x33d90000 ? 1 : 0);  /* 0x1014949fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x2d00)) + ((v8_49a4 * 0xcf060000) > 0x33d90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101494a0c */
    uint64_t v8_4a18 = ((*(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 + 0x30)) == (*(uint32_t *)(0x1 + 0x78)) ? 1 : 0);  /* 0x101494a18 */
    *(uint64_t *)(frame + 0x2eb4) = v8_4a18;  /* 0x101494a1c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x2cf0)) + v8_4a18));  /* unresolved indirect jump */  /* 0x101494a2c */
    /* 0x101494a58: umull x8, w8, w9 */
    uint64_t v8_4a84 = ((0x594294bd & ~ 0xab1e045a - 0x594294bd + 0xf25c90e7) >> (*(uint32_t *)(0x1 + 0x78)) * 0xc3e10000 & 0x3aeb0000 != 0x99110000 ? 1 : 0);  /* 0x101494a84 */
    *(uint64_t *)(frame + 0x2ea4) = v8_4a84;  /* 0x101494a88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x2ce0)) + v8_4a84));  /* unresolved indirect jump */  /* 0x101494a98 */
    *(uint64_t *)(frame + 0x2f54) = 0;  /* 0x101494ab4 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x1 + 0x2d90)));  /* unresolved indirect jump */  /* 0x101494ac4 */
    *(uint64_t *)(frame + 0x2f84) = 0x0;  /* 0x101494b20 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x2dc0)) + 0x0));  /* unresolved indirect jump */  /* 0x101494b38 */
    *(uint64_t *)(frame + 0x2f74) = ((0x7044808b / 0x4463fcc8) & 0x8010000 * 0x19e70000 | 0x93000000 < 0x988b0000 ? 1 : 0);  /* 0x101494b78 */
    uint64_t v7_4b80 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x2db0)) + ((0x7044808b / 0x4463fcc8) & 0x8010000 * 0x19e70000 | 0x93000000 < 0x988b0000 ? 1 : 0));  /* 0x101494b80 */
    goto *(v7_4b80);  /* unresolved indirect jump */  /* 0x101494b88 */
    *(uint64_t *)(frame + 0x2f74) = ((0x7044808b / 0x4463fcc8) & 0x8010000 * 0x19e70000 | 0x93000000 < 0x988b0000 ? 1 : 0);  /* 0x101494bc8 */
    uint64_t v7_4bd0 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x2db0)) + ((0x7044808b / 0x4463fcc8) & 0x8010000 * 0x19e70000 | 0x93000000 < 0x988b0000 ? 1 : 0));  /* 0x101494bd0 */
    goto *(v7_4bd0);  /* unresolved indirect jump */  /* 0x101494bd8 */
    *(uint64_t *)(frame + 0x2f64) = ((*(uint64_t *)(0x1 + 0x48)) == (*(uint32_t *)(0x1 + 0x78)) ? 1 : 0);  /* 0x101494be8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x2da0)) + ((*(uint64_t *)(0x1 + 0x48)) == (*(uint32_t *)(0x1 + 0x78)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101494bf8 */
    uint64_t v8_4c00 = ((*(uint64_t *)((*(uint64_t *)(0x1 + 0x2da0)) + ((*(uint64_t *)(0x1 + 0x48)) == (*(uint32_t *)(0x1 + 0x78)) ? 1 : 0))) == (*(uint32_t *)(0x1 + 0x78)) ? 1 : 0);  /* 0x101494c00 */
    *(uint64_t *)(frame + 0x2cb4) = v8_4c00;  /* 0x101494c04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x2af0)) + v8_4c00));  /* unresolved indirect jump */  /* 0x101494c18 */
    /* 0x101494c68: umull x8, w8, w9 */
    uint64_t v8_4ca4 = ((0x7fb5fad7 ubfx (*(uint32_t *)(0x1 + 0x78))) | (0x7fb5fad7 >> (*(uint32_t *)(0x1 + 0x78))) & ~ 0x4d810000 + 0x48d50000 < 0xc2c20000 ? 1 : 0);  /* 0x101494ca4 */
    *(uint64_t *)(frame + 0x2ac4) = v8_4ca4;  /* 0x101494ca8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x2900)) + v8_4ca4));  /* unresolved indirect jump */  /* 0x101494cbc */
    /* 0x101494cc8: svc #0x80 */
    /* 0x101494cd0: svc #0x80 */
    if ((*(uint32_t *)(0x1 + 0x78)) <= (*(uint32_t *)(0x1 + 0x78))) goto L_101494cec;  /* 0x101494cd8 */
L_101494cdc:;
    /* 0x101494ce8: svc #0x80 */
L_101494cec:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(0x1 + 0x78) + 0x101552000;  /* 0x101494cfc */
    /* 0x101494d58: svc #0x80 */
    /* 0x101494d60: svc #0x80 */
    if ((*(uint32_t *)(0x1 + 0x78)) <= (*(uint32_t *)(0x1 + 0x78))) goto L_101494d7c;  /* 0x101494d68 */
L_101494d6c:;
    /* 0x101494d78: svc #0x80 */
L_101494d7c:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(0x1 + 0x78) + 0x101552000;  /* 0x101494d8c */
    *(uint64_t *)(frame + 0x2ab4) = 0x0;  /* 0x101494d90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x28f0)) + 0x0));  /* unresolved indirect jump */  /* 0x101494da0 */
    *(uint64_t *)(frame + 0x2a94) = *(uint32_t *)(0x1 + 0x78);  /* 0x101494da8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x28d0)) + 0x8));  /* unresolved indirect jump */  /* 0x101494db8 */
    /* indirect call through *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x101494dc4 */
    _getpid();  /* 0x101494dc8 */
    /* indirect call through *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x101494e2c */
    _getpid();  /* 0x101494e30 */
    *(uint64_t *)(frame + 0x2a84) = ((0x67d30000 & ~ 0x7b92e4f1873f0000) | (0x7b92e4f1873f0000 & ~ 0x67d30000) & 0x3fba0000 < 0xb8d50000 ? 1 : 0);  /* 0x101494e34 */
    uint64_t v8_4e3c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x28c0)) + ((0x67d30000 & ~ 0x7b92e4f1873f0000) | (0x7b92e4f1873f0000 & ~ 0x67d30000) & 0x3fba0000 < 0xb8d50000 ? 1 : 0));  /* 0x101494e3c */
    goto *(v8_4e3c);  /* unresolved indirect jump */  /* 0x101494e44 */
    *(uint64_t *)(frame + 0x2a74) = (0 > (*(uint32_t *)(0x1 + 0x78)) ? 1 : 0);  /* 0x101494e54 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x28b0)) + (0 > (*(uint32_t *)(0x1 + 0x78)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101494e6c */
    /* 0x101494e8c: umull x8, w8, w9 */
    uint64_t v8_4eb0 = (0x10df13456 >> (*(uint32_t *)(0x1 + 0x78))) | 0x5a200000 & ~ (0x10df13456 >> (*(uint32_t *)(0x1 + 0x78))) ^ 0x5a200000 & 0x68f80000;  /* 0x101494eb0 */
    *(uint64_t *)(frame + 0x2a64) = (v8_4eb0 > 0xdb590000 ? 1 : 0);  /* 0x101494ec4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x28a0)) + (v8_4eb0 > 0xdb590000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101494ed4 */
    _kill(0, *(uint32_t *)(0x1 + 0x78), *(uint32_t *)(0x1 + 0x78));  /* 0x101494ee0 */
    _kill(0, *(uint32_t *)(0x1 + 0x78), *(uint32_t *)(0x1 + 0x78));  /* 0x101494f24 */
    *(uint64_t *)(frame + 0x2a54) = ((0x1af40494 | ~ 0x44bf28ed + 0x44bf28ed) - 0x9ba60000 madd 0x9ae0000 == 0xe7e80000 ? 1 : 0);  /* 0x101494f28 */
    uint64_t v8_4f30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x2890)) + ((0x1af40494 | ~ 0x44bf28ed + 0x44bf28ed) - 0x9ba60000 madd 0x9ae0000 == 0xe7e80000 ? 1 : 0));  /* 0x101494f30 */
    goto *(v8_4f30);  /* unresolved indirect jump */  /* 0x101494f40 */
    uint64_t v8_4f98 = ((0x65ac073c & ~ 0x10960633) - (0x10960633 & ~ 0x65ac073c) ^ 0x345f0000 + 0xe2260000 + (*(uint32_t *)(0x1 + 0x78)) > 0x9f890000 ? 1 : 0);  /* 0x101494f98 */
    *(uint64_t *)(frame + 0x2a34) = v8_4f98;  /* 0x101494f9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x2870)) + v8_4f98));  /* unresolved indirect jump */  /* 0x101494fc4 */
    *(uint64_t *)(0xcdd42c69) = *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000);  /* 0x101494fcc */
    /* 0x101495000: umull x8, w8, w9 */
    uint64_t v9_5008 = 0xe2c90000 ^ (0x1e20284e & ~ 0x3ad90000) - (0x3ad90000 & ~ 0x1e20284e) >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000));  /* 0x101495008 */
    uint64_t v8_500c = (0x1e20284e & ~ 0x3ad90000) - (0x3ad90000 & ~ 0x1e20284e) >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000)) & ~ v9_5008;  /* 0x10149500c */
    *(uint64_t *)(0xcdd42c69) = *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000);  /* 0x101495024 */
    *(uint64_t *)(frame + 0x2a24) = (v8_500c < 0x51980000 ? 1 : 0);  /* 0x101495028 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x2860)) + (v8_500c < 0x51980000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101495038 */
    *(uint64_t *)(frame + 0x2a04) = 0x1;  /* 0x10149508c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x2840)) + 0x1));  /* unresolved indirect jump */  /* 0x10149509c */
    _nanosleep(0xcdd42c69, 0xcdd42c69, *(uint32_t *)(0x1 + 0x78));  /* 0x1014950a8 */
    uint64_t v8_50e4 = (0xfafb0000 & (0xb92d0000 | ~ 0x3b630000)) | (0xb92d0000 | ~ 0x3b630000) & ~ 0xfafb0000 ^ (0xfafb0000 & ~ 0x44b00000) | (0x44b00000 & ~ 0xfafb0000);  /* 0x1014950e4 */
    _nanosleep(0xcdd42c69, 0xcdd42c69, *(uint32_t *)(0x1 + 0x78));  /* 0x10149510c */
    *(uint64_t *)(frame + 0x29f4) = ((v8_50e4 | 0xa8ff0000) > 0x44090000 ? 1 : 0);  /* 0x101495110 */
    uint64_t v8_5118 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x2830)) + ((v8_50e4 | 0xa8ff0000) > 0x44090000 ? 1 : 0));  /* 0x101495118 */
    goto *(v8_5118);  /* unresolved indirect jump */  /* 0x101495120 */
    *(uint64_t *)(frame + 0x29e4) = (0 == (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000)) ? 1 : 0);  /* 0x10149512c */
    uint64_t v8_5134 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x2820)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000)) ? 1 : 0));  /* 0x101495134 */
    goto *(v8_5134);  /* unresolved indirect jump */  /* 0x10149513c */
    *(uint64_t *)(frame + 0x29d4) = ((0x28551109 / 0x17419ac4) + 0x7920000 - 0x12740000 - 0x7920000 + 0x8b160000 & 0x17500000 > 0xaa930000 ? 1 : 0);  /* 0x101495198 */
    uint64_t v8_51a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x2810)) + ((0x28551109 / 0x17419ac4) + 0x7920000 - 0x12740000 - 0x7920000 + 0x8b160000 & 0x17500000 > 0xaa930000 ? 1 : 0));  /* 0x1014951a0 */
    goto *(v8_51a0);  /* unresolved indirect jump */  /* 0x1014951a8 */
    ___error(0, 0xcdd42c69, *(uint32_t *)(0x1 + 0x78));  /* 0x1014951ac */
    uint64_t v8_51fc = (0xce650000 & ~ 0x174197e9f) | (0x174197e9f & ~ 0xce650000) ^ (0xce650000 & ~ 0xb6dd0000) | (0xb6dd0000 & ~ 0xce650000) | 0xf1ac0000;  /* 0x1014951fc */
    uint64_t t_5210 = (uint64_t)___error(0, 0xcdd42c69, *(uint32_t *)(0x1 + 0x78));  /* 0x101495210 */
    *(uint64_t *)(frame + 0x29c4) = (v8_51fc < 0x11ec0000 ? 1 : 0);  /* 0x101495218 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x2800)) + (v8_51fc < 0x11ec0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101495228 */
    *(uint64_t *)(frame + 0x29b4) = ((*(uint32_t *)(t_5210)) == (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000)) ? 1 : 0);  /* 0x101495234 */
    uint64_t v8_523c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x27f0)) + ((*(uint32_t *)(t_5210)) == (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000)) ? 1 : 0));  /* 0x10149523c */
    goto *(v8_523c);  /* unresolved indirect jump */  /* 0x101495244 */
    /* 0x101495278: umull x8, w8, w9 */
    uint64_t v8_527c = (0xa1f00000 & ~ (0xc3c84efb / 0x7c597d33)) | (0xc3c84efb / 0x7c597d33) & ~ 0xa1f00000 >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000));  /* 0x10149527c */
    *(uint64_t *)(frame + 0x29a4) = ((v8_527c | 0x7df90000) > 0x1c120000 ? 1 : 0);  /* 0x10149529c */
    *(uint64_t *)(frame + 0x2994) = *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000);  /* 0x1014952a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x1 + 0x78))) + 0x27d0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014952b4 */
    *(uint64_t *)(frame + 0x2ca4) = 0x1;  /* 0x10149533c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) + 0x2ae0)) + 0x1));  /* unresolved indirect jump */  /* 0x101495350 */
    uint64_t t_535c = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000), 0x165a00000, *(uint32_t *)(0x1 + 0x78));  /* 0x10149535c */
    uint64_t t_536c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000), *(uint32_t *)(0x1 + 0x78));  /* 0x10149536c */
    uint64_t t_5374 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_536c);  /* 0x101495374 */
    uint64_t t_538c = (uint64_t)_dispatch_after(t_535c, t_5374, *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x101934000);  /* 0x10149538c */
    _objc_release(t_5374);  /* 0x101495394 */
    uint64_t t_53e4 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x101934000);  /* 0x1014953e4 */
    uint64_t t_53f4 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x101934000);  /* 0x1014953f4 */
    uint64_t t_53fc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_53f4);  /* 0x1014953fc */
    uint64_t t_5414 = (uint64_t)_dispatch_after(t_53e4, t_53fc, *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x101934000);  /* 0x101495414 */
    _objc_release(t_53fc);  /* 0x10149541c */
    *(uint64_t *)(frame + 0x2c94) = ((0x20706fced00000 & ~ 0x20706fb35b0000) & 0xa9d10000 > 0x2f030000 ? 1 : 0);  /* 0x101495420 */
    uint64_t v8_542c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) + 0x2ad0)) + ((0x20706fced00000 & ~ 0x20706fb35b0000) & 0xa9d10000 > 0x2f030000 ? 1 : 0));  /* 0x10149542c */
    goto *(v8_542c);  /* unresolved indirect jump */  /* 0x101495434 */
    uint64_t t_5444 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x101934000, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x101495444 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x101495448 */
    goto L_10149545c;  /* 0x10149544c */
L_101495450:;
    _objc_begin_catch(t_5444, *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x101934000);  /* 0x101495450 */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000);  /* 0x101495458 */
L_10149545c:;
    /* 0x10149548c: svc #0x80 */
    /* 0x101495494: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) goto L_1014954b0;  /* 0x10149549c */
L_1014954a0:;
    /* 0x1014954ac: svc #0x80 */
L_1014954b0:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x101552000;  /* 0x1014954c0 */
    uint64_t v8_552c = (0xea750000 & ~ 0x8c9b310a) | (0x8c9b310a & ~ 0xea750000) ^ (0xea750000 & ~ 0x37001577) | (0x37001577 & ~ 0xea750000) * 0x577b0000;  /* 0x10149552c */
    /* 0x101495538: umull x8, w8, w9 */
    uint64_t v8_5550 = (v8_552c >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) | ~ 0x4260000 & ~ (v8_552c >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) & ~ 0x4260000;  /* 0x101495550 */
    *(uint64_t *)(frame + 0x2c74) = (v8_5550 < 0x46480000 ? 1 : 0);  /* 0x101495564 */
    uint64_t v8_5570 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) + 0x2ab0)) + (v8_5550 < 0x46480000 ? 1 : 0));  /* 0x101495570 */
    goto *(v8_5570);  /* unresolved indirect jump */  /* 0x101495578 */
L_10149557c:;
    /* 0x1014955a4: umull x8, w8, w9 */
    uint64_t v9_55c0 = (0x3deb59466fc00000 >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) | ~ 0x1c140000 * (0x3deb59466fc00000 >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) & ~ 0x1c140000;  /* 0x1014955c0 */
    uint64_t v8_55cc = (0x3deb59466fc00000 >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) | 0x1c140000 madd (0x3deb59466fc00000 >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) & 0x1c140000;  /* 0x1014955cc */
    *(uint64_t *)(frame + 0x2c64) = (v8_55cc > 0x9fd70000 ? 1 : 0);  /* 0x1014955e8 */
    uint64_t v9_55f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) + 0x2aa0)) + (v8_55cc > 0x9fd70000 ? 1 : 0));  /* 0x1014955f4 */
    goto *(v9_55f4);  /* unresolved indirect jump */  /* 0x1014955fc */
    /* indirect call through *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x101495600 */
    /* 0x101495620: umull x8, w8, w9 */
    uint64_t v8_5650 = ((0xab310000 | ~ (0x73919a73 / 0xc01f76ef) >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000)) | ~ 0x32fd0000) == 0x7a570000 ? 1 : 0);  /* 0x101495650 */
    *(uint64_t *)(frame + 0x2c54) = v8_5650;  /* 0x101495654 */
    *(uint64_t *)(frame + 0x2c44) = 0x1;  /* 0x101495674 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) + 0x2a80)) + 0x1));  /* unresolved indirect jump */  /* 0x101495688 */
    uint64_t t_568c = (uint64_t)_getpid();  /* 0x10149568c */
    *(uint64_t *)(frame + 0x2c34) = (t_568c > (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000)) ? 1 : 0);  /* 0x101495698 */
    uint64_t v8_56a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) + 0x2a70)) + (t_568c > (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000)) ? 1 : 0));  /* 0x1014956a4 */
    goto *(v8_56a4);  /* unresolved indirect jump */  /* 0x1014956ac */
    uint64_t v8_56f4 = (0x5edd0000 & ~ 0x781059aca72dfe - 0x5edd0000 + 0x781059f27a2dfe) | ~ 0x59210000 & (0x59210000 | ~ (0x5edd0000 & ~ 0x781059aca72dfe - 0x5edd0000 + 0x781059f27a2dfe));  /* 0x1014956f4 */
    *(uint64_t *)(frame + 0x2c24) = (v8_56f4 > 0x675e0000 ? 1 : 0);  /* 0x101495708 */
    /* 0x101495738: umull x8, w8, w9 */
    uint64_t v8_5764 = (0x69100000 & ~ (0xad883a8d & ~ 0x9f8da10e) | ~ 0xbf8dbb8f >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) | (0xad883a8d & ~ 0x9f8da10e) | ~ 0xbf8dbb8f >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000)) & ~ 0x69100000;  /* 0x101495764 */
    uint64_t v8_5774 = (v8_5764 ^ (0x69100000 & ~ 0x87dc0000) | (0x87dc0000 & ~ 0x69100000)) | ~ (0xad883a8d & ~ 0x9f8da10e) | ~ 0xbf8dbb8f >> (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000)) | ~ 0x87dc0000;  /* 0x101495774 */
    *(uint64_t *)(frame + 0x2c14) = ((v8_5774 + 0x5cfc0000) < 0x13710000 ? 1 : 0);  /* 0x101495794 */
    uint64_t v8_57a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000))) + 0x2a50)) + ((v8_5774 + 0x5cfc0000) < 0x13710000 ? 1 : 0));  /* 0x1014957a0 */
    goto *(v8_57a0);  /* unresolved indirect jump */  /* 0x1014957a8 */
    _kill(t_568c, *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000));  /* 0x1014957b0 */
    *(uint64_t *)(0xe61b2ca6) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000);  /* 0x1014957c4 */
    uint64_t v8_5810 = ((0xffffffffbeb91808 & ~ 0xffffffff62cd1808) & 0x550a0000 | (0xffffffffbeb91808 & ~ 0xffffffff62cd1808) & ~ 0x550a0000 != 0x48880000 ? 1 : 0);  /* 0x101495810 */
    *(uint64_t *)(frame + 0x2bf4) = v8_5810;  /* 0x101495814 */
    *(uint64_t *)(frame + 0x2be4) = 0x1;  /* 0x101495878 */
    uint64_t v8_5884 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x2a20)) + 0x1);  /* 0x101495884 */
    goto *(v8_5884);  /* unresolved indirect jump */  /* 0x10149588c */
    _nanosleep(0xe61b2ca6, 0xe61b2ca6, *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000));  /* 0x101495898 */
    uint64_t v8_58f4 = ((0xad79dcef & ~ 0xdebfdcef + 0x14e20000) & 0xe3f30000 + (0xad79dcef & ~ 0xdebfdcef + 0x14e20000) | 0xe3f30000 < 0x51bf0000 ? 1 : 0);  /* 0x1014958f4 */
    *(uint64_t *)(frame + 0x2bd4) = v8_58f4;  /* 0x1014958f8 */
    uint64_t v8_5904 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x2a10)) + v8_58f4);  /* 0x101495904 */
    goto *(v8_5904);  /* unresolved indirect jump */  /* 0x10149590c */
    uint64_t v8_594c = (0x76c10000 & ~ (0x41446a7f / 0xe3e2599c) & 0x53d20000) | (0x41446a7f / 0xe3e2599c) & 0x53d20000 & ~ 0x76c10000 ^ (0x76c10000 & ~ 0x5fee0000) | (0x5fee0000 & ~ 0x76c10000);  /* 0x10149594c */
    *(uint64_t *)(frame + 0x2bc4) = ((v8_594c | ~ (0x41446a7f / 0xe3e2599c) & 0x53d20000 | ~ 0x5fee0000) - 0x3f1b0000 > 0xf2970000 ? 1 : 0);  /* 0x101495974 */
    uint64_t v8_5980 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x2a00)) + ((v8_594c | ~ (0x41446a7f / 0xe3e2599c) & 0x53d20000 | ~ 0x5fee0000) - 0x3f1b0000 > 0xf2970000 ? 1 : 0));  /* 0x101495980 */
    goto *(v8_5980);  /* unresolved indirect jump */  /* 0x101495988 */
    *(uint64_t *)(frame + 0x2bb4) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101495994 */
    uint64_t v8_59a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x29f0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014959a0 */
    goto *(v8_59a0);  /* unresolved indirect jump */  /* 0x1014959a8 */
    *(uint64_t *)(frame + 0x2ba4) = ((0x38200000 | ~ 0x1c1a3f0b) & ~ 0x46250000 * 0xdacf0000 == 0x111b0000 ? 1 : 0);  /* 0x1014959f8 */
    *(uint64_t *)(frame + 0x2b94) = 0x1;  /* 0x101495a48 */
    uint64_t v8_5a54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x29d0)) + 0x1);  /* 0x101495a54 */
    goto *(v8_5a54);  /* unresolved indirect jump */  /* 0x101495a5c */
    ___error(0, 0xe61b2ca6, *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000));  /* 0x101495a60 */
    *(uint64_t *)(frame + 0x2b84) = 0x0;  /* 0x101495aa8 */
    uint64_t v8_5ab4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x29c0)) + 0x0);  /* 0x101495ab4 */
    goto *(v8_5ab4);  /* unresolved indirect jump */  /* 0x101495abc */
    /* 0x101495ae8: umull x8, w8, w20 */
    uint64_t v8_5af8 = (0x1e7e1d43e798f1c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) - 0x2b450000;  /* 0x101495af8 */
    *(uint64_t *)(frame + 0x2b74) = ((v8_5af8 & 0x4fa80000) > 0x9e570000 ? 1 : 0);  /* 0x101495b0c */
    uint64_t v9_5b18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x29b0)) + ((v8_5af8 & 0x4fa80000) > 0x9e570000 ? 1 : 0));  /* 0x101495b18 */
    goto *(v9_5b18);  /* unresolved indirect jump */  /* 0x101495b20 */
    *(uint64_t *)(frame + 0x2b64) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101495b2c */
    uint64_t v8_5b38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x29a0)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101495b38 */
    goto *(v8_5b38);  /* unresolved indirect jump */  /* 0x101495b40 */
    /* 0x101495b80: umull x9, w8, w9 */
    uint64_t v8_5b8c = (0x2bb20000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + (0x2bb20000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000)) - 0x44dab8ca56a0000);  /* 0x101495b8c */
    uint64_t v8_5ba8 = (0xb9640000 ^ v8_5b8c) + v8_5b8c - (v8_5b8c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) & ~ 0xb9640000;  /* 0x101495ba8 */
    *(uint64_t *)(frame + 0x2b54) = (v8_5ba8 < 0x169b0000 ? 1 : 0);  /* 0x101495bbc */
    uint64_t v8_5bfc = (0xb4f70000 & ~ 0x42d501d1) | (0x42d501d1 & ~ 0xb4f70000) ^ (0xb4f70000 & ~ 0xfd4fb295) | (0xfd4fb295 & ~ 0xb4f70000) | ~ (0x42d501d1 | ~ 0xfd4fb295);  /* 0x101495bfc */
    uint64_t v8_5c30 = (v8_5bfc * 0x58190000) + 0xd0a60000 - (v8_5bfc * 0x58190000) & 0xd0a60000 | 0x89dc0000 & ~ (v8_5bfc * 0x58190000) + 0xd0a60000 - (v8_5bfc * 0x58190000) & 0xd0a60000 ^ 0x89dc0000;  /* 0x101495c30 */
    *(uint64_t *)(frame + 0x2b44) = (v8_5c30 > 0x2cb40000 ? 1 : 0);  /* 0x101495c44 */
    uint64_t v8_5c50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x2980)) + (v8_5c30 > 0x2cb40000 ? 1 : 0));  /* 0x101495c50 */
    goto *(v8_5c50);  /* unresolved indirect jump */  /* 0x101495c58 */
    goto L_10149557c;  /* 0x101495c64 */
L_101495c68:;
L_101495c6c:;
    uint64_t v10_5cc4 = (0x1ddbd64f7 & ~ 0x11ce0000) | ~ (0x1ddbd64f7 | ~ 0x11ce0000) + (0x1ddbd64f7 & ~ 0x11ce0000) | ~ (0x1ddbd64f7 | ~ 0x11ce0000) ^ 0x39730000;  /* 0x101495cc4 */
    *(uint64_t *)(frame + 0x2af4) = ((v10_5cc4 - (0x1ddbd64f7 & ~ 0x11ce0000) | ~ (0x1ddbd64f7 | ~ 0x11ce0000) & ~ 0x39730000) < 0xc6b0000 ? 1 : 0);  /* 0x101495cdc */
    *(uint64_t *)(frame + 0x2ae4) = ((0x1a800000 | ~ 0x17fdf9160) ^ 0x6bba0000 - 0xa5be0000 > 0x18500000 ? 1 : 0);  /* 0x101495d20 */
    uint64_t v14_5d2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x2920)) + ((0x1a800000 | ~ 0x17fdf9160) ^ 0x6bba0000 - 0xa5be0000 > 0x18500000 ? 1 : 0));  /* 0x101495d2c */
    goto *(v14_5d2c);  /* unresolved indirect jump */  /* 0x101495d34 */
    *(uint64_t *)(frame + 0x2ad4) = *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000);  /* 0x101495d3c */
    uint64_t v8_5d48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x2910)) + *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000));  /* 0x101495d48 */
    goto *(v8_5d48);  /* unresolved indirect jump */  /* 0x101495d50 */
    _objc_end_catch(0, 0xe61b2ca6, *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000));  /* 0x101495d54 */
L_101495d58:;
    *(uint64_t *)(frame + 0x2974) = 0x1;  /* 0x101495dbc */
    /* 0x101495df4: umull x14, w14, w11 */
    uint64_t v14_5dfc = (0x788f582e & ~ 0x674c719d) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000)) | 0x1b590000;  /* 0x101495dfc */
    *(uint64_t *)(frame + 0x2964) = ((v14_5dfc | 0x1c6e0000) madd (v14_5dfc & 0x1c6e0000) > 0x2eca0000 ? 1 : 0);  /* 0x101495e20 */
    uint64_t v14_5e2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x27a0)) + ((v14_5dfc | 0x1c6e0000) madd (v14_5dfc & 0x1c6e0000) > 0x2eca0000 ? 1 : 0));  /* 0x101495e2c */
    goto *(v14_5e2c);  /* unresolved indirect jump */  /* 0x101495e34 */
    uint64_t t_5e3c = (uint64_t)__Unwind_Resume(0, 0xe61b2ca6, *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000));  /* 0x101495e3c */
    uint64_t t_5e40 = sub_1001850e0(t_5e3c, 0xe61b2ca6, *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x101495e40 */
    *(uint64_t *)(frame + 0x2064) = (t_5e40 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101495e4c */
    uint64_t v8_5e58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x1ea0)) + (t_5e40 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101495e58 */
    goto *(v8_5e58);  /* unresolved indirect jump */  /* 0x101495e60 */
    uint64_t v10_5ed8 = 0xe9a60000 & ~ (0x26010000 & ~ (0x1afa55e2 / 0xaef32b73) + 0x87b70000) | (0x1afa55e2 / 0xaef32b73) + 0x87b70000 & ~ 0x26010000;  /* 0x101495ed8 */
    uint64_t v11_5edc = (0x26010000 & ~ (0x1afa55e2 / 0xaef32b73) + 0x87b70000) | (0x1afa55e2 / 0xaef32b73) + 0x87b70000 & ~ 0x26010000 & ~ 0xe9a60000;  /* 0x101495edc */
    uint64_t v11_5ee4 = (0x26010000 & ~ (0x1afa55e2 / 0xaef32b73) + 0x87b70000) | (0x1afa55e2 / 0xaef32b73) + 0x87b70000 & ~ 0x26010000 & 0xe9a60000;  /* 0x101495ee4 */
    uint64_t v8_5ee8 = (0x26010000 & ~ (0x1afa55e2 / 0xaef32b73) + 0x87b70000) | (0x1afa55e2 / 0xaef32b73) + 0x87b70000 & ~ 0x26010000 | 0xe9a60000;  /* 0x101495ee8 */
    *(uint64_t *)(frame + 0x1e34) = ((v8_5ee8 madd v11_5ee4) == 0xb3df0000 ? 1 : 0);  /* 0x101495f00 */
    uint64_t v8_5f0c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x1c70)) + ((v8_5ee8 madd v11_5ee4) == 0xb3df0000 ? 1 : 0));  /* 0x101495f0c */
    goto *(v8_5f0c);  /* unresolved indirect jump */  /* 0x101495f14 */
    uint64_t t_5f28 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000));  /* 0x101495f28 */
    uint64_t t_5f38 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000));  /* 0x101495f38 */
    uint64_t t_5f40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5f38);  /* 0x101495f40 */
    uint64_t t_5f58 = (uint64_t)_dispatch_after(t_5f28, t_5f40, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101495f58 */
    _objc_release(t_5f40);  /* 0x101495f60 */
    uint64_t t_5f70 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x101495f70 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x101495f74 */
    goto L_101495f88;  /* 0x101495f78 */
L_101495f7c:;
    _objc_begin_catch(t_5f70, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101495f7c */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000);  /* 0x101495f84 */
L_101495f88:;
    *(uint64_t *)(frame + 0x2054) = ((0x160530e8 / 0x5b9a14f4) madd 0xfa010000 + 0x4ea20000 & 0xcc230000 > 0x211b0000 ? 1 : 0);  /* 0x101496028 */
    uint64_t v8_6034 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x1e90)) + ((0x160530e8 / 0x5b9a14f4) madd 0xfa010000 + 0x4ea20000 & 0xcc230000 > 0x211b0000 ? 1 : 0));  /* 0x101496034 */
    goto *(v8_6034);  /* unresolved indirect jump */  /* 0x10149603c */
    /* indirect call through *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x101496048 */
    uint64_t t_604c = (uint64_t)_getpid();  /* 0x10149604c */
    *(uint64_t *)(frame + 0x1914) = (t_604c > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101496058 */
    uint64_t v8_6060 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x1750)) + (t_604c > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x101496060 */
    goto *(v8_6060);  /* unresolved indirect jump */  /* 0x101496068 */
    /* 0x10149608c: umull x8, w8, w9 */
    /* 0x1014960a8: umull x8, w8, w9 */
    uint64_t v8_60ac = (0xfd05ddbf >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) | 0xd4040000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000));  /* 0x1014960ac */
    *(uint64_t *)(frame + 0x1904) = (v8_60ac > 0x2a1b0000 ? 1 : 0);  /* 0x1014960c0 */
    uint64_t v8_60cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x1740)) + (v8_60ac > 0x2a1b0000 ? 1 : 0));  /* 0x1014960cc */
    goto *(v8_60cc);  /* unresolved indirect jump */  /* 0x1014960d4 */
L_1014960d8:;
    _kill(t_604c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101496130 */
    *(uint64_t *)(frame + 0x18f4) = ((0xe2956558 / 0x122cabcf) + 0x55c20000 | ~ 0xae170000 + 0x69380000 < 0xcad0000 ? 1 : 0);  /* 0x101496134 */
    uint64_t v8_6140 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x1730)) + ((0xe2956558 / 0x122cabcf) + 0x55c20000 | ~ 0xae170000 + 0x69380000 < 0xcad0000 ? 1 : 0));  /* 0x101496140 */
    goto *(v8_6140);  /* unresolved indirect jump */  /* 0x101496148 */
    *(uint64_t *)(t_604c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149615c */
    uint64_t v8_61a0 = (0x84e10000 | ~ 0xffffffffd843bbcb + 0xa6d5bbcb) + (0x1c0d0000 | ~ (0x84e10000 | ~ 0xffffffffd843bbcb + 0xa6d5bbcb)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014961a0 */
    *(uint64_t *)(frame + 0x18c4) = (v8_61a0 < 0xb0140000 ? 1 : 0);  /* 0x1014961b4 */
    uint64_t v9_61bc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1700);  /* 0x1014961bc */
    goto *(*(uint64_t *)(v9_61bc + (v8_61a0 < 0xb0140000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014961c8 */
    _kill(t_604c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014961d4 */
    goto L_1014960d8;  /* 0x1014961d8 */
L_1014961dc:;
    _nanosleep(t_604c, t_604c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014961e4 */
    uint64_t v22_6254 = ((0x1ee10000 | ~ (0x4541a3b95b67c340 | ~ 0xc8ed0000)) madd (0x1ee10000 & ~ (0x4541a3b95b67c340 | ~ 0xc8ed0000)) == 0xd6d00000 ? 1 : 0);  /* 0x101496254 */
    _nanosleep(t_604c, t_604c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101496260 */
    *(uint64_t *)(frame + 0x18b4) = v22_6254;  /* 0x101496264 */
    uint64_t v8_6268 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x16f0);  /* 0x101496268 */
    goto *(*(uint64_t *)(v8_6268 + v22_6254));  /* unresolved indirect jump */  /* 0x101496274 */
    uint64_t v8_627c = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149627c */
    *(uint64_t *)(frame + 0x18a4) = v8_627c;  /* 0x101496280 */
    uint64_t v9_6284 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x16e0);  /* 0x101496284 */
    goto *(*(uint64_t *)(v9_6284 + v8_627c));  /* unresolved indirect jump */  /* 0x101496290 */
    uint64_t v9_62d0 = 0xee5e0000 & ~ (0xbfce0000 & ~ 0xce445365) | (0xce445365 & ~ 0xbfce0000) ^ (0xbfce0000 & ~ 0x7058fd2c) | (0x7058fd2c & ~ 0xbfce0000);  /* 0x1014962d0 */
    uint64_t v8_62d4 = (0xbfce0000 & ~ 0xce445365) | (0xce445365 & ~ 0xbfce0000) ^ (0xbfce0000 & ~ 0x7058fd2c) | (0x7058fd2c & ~ 0xbfce0000) & ~ 0xee5e0000;  /* 0x1014962d4 */
    /* 0x101496304: umull x8, w8, w9 */
    uint64_t v8_6308 = (v8_62d4 - v9_62d0) | 0x4ff30000 madd (v8_62d4 - v9_62d0) & 0x4ff30000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101496308 */
    *(uint64_t *)(frame + 0x1894) = (v8_6308 < 0xdd810000 ? 1 : 0);  /* 0x10149631c */
    uint64_t v9_6320 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x16d0);  /* 0x101496320 */
    goto *(*(uint64_t *)(v9_6320 + (v8_6308 < 0xdd810000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149632c */
    ___error(0, t_604c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101496330 */
    uint64_t v8_636c = (0xabba0000 & ~ 0x9a05bc27) | (0x9a05bc27 & ~ 0xabba0000) ^ (0xabba0000 & ~ 0x6ddd0000) | (0x6ddd0000 & ~ 0xabba0000) * 0x9bc80000;  /* 0x10149636c */
    /* 0x101496378: umull x8, w8, w9 */
    uint64_t v8_637c = v8_636c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149637c */
    uint64_t t_6390 = (uint64_t)___error(0, t_604c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101496390 */
    *(uint64_t *)(frame + 0x1884) = (v8_637c > 0x47d30000 ? 1 : 0);  /* 0x101496398 */
    uint64_t v9_639c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x16c0);  /* 0x10149639c */
    goto *(*(uint64_t *)(v9_639c + (v8_637c > 0x47d30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014963a8 */
    uint64_t v8_63b0 = ((*(uint32_t *)(t_6390)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014963b0 */
    *(uint64_t *)(frame + 0x1874) = v8_63b0;  /* 0x1014963b4 */
    uint64_t v9_63b8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x16b0);  /* 0x1014963b8 */
    goto *(*(uint64_t *)(v9_63b8 + v8_63b0));  /* unresolved indirect jump */  /* 0x1014963c4 */
    uint64_t v8_6408 = (0x84e10000 | ~ 0xffffffffd843bbcb + 0xa6d5bbcb) + (0x1c0d0000 | ~ (0x84e10000 | ~ 0xffffffffd843bbcb + 0xa6d5bbcb)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101496408 */
    *(uint64_t *)(frame + 0x18c4) = (v8_6408 < 0xb0140000 ? 1 : 0);  /* 0x10149641c */
    uint64_t v9_6420 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1700);  /* 0x101496420 */
    goto *(*(uint64_t *)(v9_6420 + (v8_6408 < 0xb0140000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101496430 */
    *(uint64_t *)(frame + 0x1864) = ((0x715d3a0c / 0xd0ef618e) | 0x28a70000 ^ 0xa54b0000 < 0x952b0000 ? 1 : 0);  /* 0x101496470 */
    *(uint64_t *)(frame + 0x1854) = 0x1;  /* 0x1014964c4 */
    uint64_t v9_64c8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1690);  /* 0x1014964c8 */
    goto *(*(uint64_t *)(v9_64c8 + 0x1));  /* unresolved indirect jump */  /* 0x1014964d4 */
    /* indirect call through *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x1014964e0 */
    uint64_t t_64e4 = (uint64_t)_getpid();  /* 0x1014964e4 */
    uint64_t v8_64ec = (t_64e4 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014964ec */
    *(uint64_t *)(frame + 0x1e04) = v8_64ec;  /* 0x1014964f0 */
    uint64_t v9_64f4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1c40);  /* 0x1014964f4 */
    goto *(*(uint64_t *)(v9_64f4 + v8_64ec));  /* unresolved indirect jump */  /* 0x101496500 */
    /* 0x10149654c: umull x8, w8, w9 */
    uint64_t v8_6550 = (0xab270000 | (0xef37fd3a & ~ 0xab670000)) + 0x609c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101496550 */
    *(uint64_t *)(frame + 0x1df4) = (v8_6550 > 0x40fe0000 ? 1 : 0);  /* 0x101496564 */
    uint64_t v9_6568 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1c30);  /* 0x101496568 */
    goto *(*(uint64_t *)(v9_6568 + (v8_6550 > 0x40fe0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101496574 */
    _kill(t_64e4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101496580 */
    /* 0x1014965a0: umull x8, w8, w9 */
    uint64_t v8_65a4 = 0x1889496fe >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014965a4 */
    uint64_t v8_65c8 = (v8_65a4 ^ 0xbed20000) + (v8_65a4 | (t_604c | 0x412d0000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014965c8 */
    _kill(t_64e4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014965e4 */
    *(uint64_t *)(frame + 0x1de4) = (v8_65c8 < 0x9d8f0000 ? 1 : 0);  /* 0x1014965e8 */
    uint64_t v8_65ec = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1c20);  /* 0x1014965ec */
    goto *(*(uint64_t *)(v8_65ec + (v8_65c8 < 0x9d8f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014965f8 */
    *(uint64_t *)(frame + 0x1dc4) = ((0x3d4a0000 & ~ (0x74b90469 & ~ 0xe9d60000) | ~ 0xfdff0469) * 0x6730000 > 0xaef50000 ? 1 : 0);  /* 0x101496650 */
    uint64_t v9_6654 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1c00);  /* 0x101496654 */
    goto *(*(uint64_t *)(v9_6654 + ((0x3d4a0000 & ~ (0x74b90469 & ~ 0xe9d60000) | ~ 0xfdff0469) * 0x6730000 > 0xaef50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101496664 */
L_101496668:;
    uint64_t v8_6690 = 0x1b889b5c6 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101496690 */
    /* 0x10149669c: umull x8, w8, w9 */
    uint64_t v8_66a0 = v8_6690 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014966a0 */
    uint64_t v9_66b8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014966b8 */
    *(uint64_t *)((v8_65c8 < 0x9d8f0000 ? 1 : 0)) = *(uint32_t *)(v9_66b8);  /* 0x1014966c0 */
    *(uint64_t *)(frame + 0x1db4) = (v8_66a0 > 0x36ab0000 ? 1 : 0);  /* 0x1014966c4 */
    uint64_t v9_66c8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1bf0);  /* 0x1014966c8 */
    goto *(*(uint64_t *)(v9_66c8 + (v8_66a0 > 0x36ab0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014966d4 */
    /* 0x1014966f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d94) = ((0xebffff7d >> (*(uint32_t *)(v9_66b8))) * 0x46c20000 != 0xb33d0000 ? 1 : 0);  /* 0x101496718 */
    uint64_t v9_671c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1bd0);  /* 0x10149671c */
    goto *(*(uint64_t *)(v9_671c + ((0xebffff7d >> (*(uint32_t *)(v9_66b8))) * 0x46c20000 != 0xb33d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101496728 */
    _nanosleep((v8_65c8 < 0x9d8f0000 ? 1 : 0), (v8_65c8 < 0x9d8f0000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101496734 */
    uint64_t v20_677c = ((0x28060000 ^ (v8_637c > 0x47d30000 ? 1 : 0) + 0x28060000) - (0x28060000 & ~ (v8_637c > 0x47d30000 ? 1 : 0)) > 0xe26d0000 ? 1 : 0);  /* 0x10149677c */
    _nanosleep((v8_65c8 < 0x9d8f0000 ? 1 : 0), (v8_65c8 < 0x9d8f0000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101496788 */
    *(uint64_t *)(frame + 0x1d84) = v20_677c;  /* 0x10149678c */
    uint64_t v8_6790 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1bc0);  /* 0x101496790 */
    goto *(*(uint64_t *)(v8_6790 + v20_677c));  /* unresolved indirect jump */  /* 0x10149679c */
    *(uint64_t *)(frame + 0x1d74) = (0 == (*(uint32_t *)(v9_66b8)) ? 1 : 0);  /* 0x1014967a8 */
    uint64_t v9_67ac = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1bb0);  /* 0x1014967ac */
    goto *(*(uint64_t *)(v9_67ac + (0 == (*(uint32_t *)(v9_66b8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014967b8 */
    *(uint64_t *)(frame + 0x1d64) = 0;  /* 0x1014967bc */
    uint64_t v8_67c0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1ba0);  /* 0x1014967c0 */
    goto *(*(uint64_t *)(v8_67c0));  /* unresolved indirect jump */  /* 0x1014967cc */
L_1014967d0:;
    /* 0x10149680c: umull x8, w8, w9 */
    uint64_t v20_6820 = ((0xeb440000 & ~ (0x50b0adef & ~ 0x671b1dbd - 0x50b0adef + 0x37abb052) | ~ 0x8750000) >> (*(uint32_t *)(v9_66b8)) != 0xd6f90000 ? 1 : 0);  /* 0x101496820 */
    uint64_t t_6824 = (uint64_t)___error(0, (v8_65c8 < 0x9d8f0000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101496824 */
    *(uint64_t *)(frame + 0x1d54) = v20_6820;  /* 0x10149682c */
    uint64_t v9_6830 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1b90);  /* 0x101496830 */
    goto *(*(uint64_t *)(v9_6830 + v20_6820));  /* unresolved indirect jump */  /* 0x10149683c */
    ___error(t_6824, (v8_65c8 < 0x9d8f0000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x101496840 */
    goto L_1014967d0;  /* 0x101496844 */
L_101496848:;
    *(uint64_t *)(frame + 0x1d44) = ((*(uint32_t *)(t_6824)) == (*(uint32_t *)(v9_66b8)) ? 1 : 0);  /* 0x101496850 */
    uint64_t v9_6854 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1b80);  /* 0x101496854 */
    goto *(*(uint64_t *)(v9_6854 + ((*(uint32_t *)(t_6824)) == (*(uint32_t *)(v9_66b8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101496860 */
    uint64_t v8_68b4 = (0xabba0000 & ~ (0x85b0fbec & ~ 0xf165fbec) & 0x707e0000) | (0x85b0fbec & ~ 0xf165fbec) & 0x707e0000 & ~ 0xabba0000 ^ (0xabba0000 & ~ 0x1fd10000) | (0x1fd10000 & ~ 0xabba0000);  /* 0x1014968b4 */
    *(uint64_t *)(frame + 0x1d34) = (v8_68b4 < 0x6c850000 ? 1 : 0);  /* 0x1014968c8 */
    *(uint64_t *)(frame + 0x1d24) = 0x1;  /* 0x101496914 */
    uint64_t v9_6918 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1b60);  /* 0x101496918 */
    goto *(*(uint64_t *)(v9_6918 + 0x1));  /* unresolved indirect jump */  /* 0x101496924 */
    *(uint64_t *)((v8_65c8 < 0x9d8f0000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x101496934 */
    goto L_101496668;  /* 0x101496938 */
L_10149693c:;
    uint64_t t_693c = sub_1001850e0(0, (v8_65c8 < 0x9d8f0000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x10149693c */
    uint64_t v17_6968 = (0xdcebb253 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000)) & ~ (0xdcebb253 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0x101934000));  /* 0x101496968 */
    *(uint64_t *)(frame + 0x1c94) = ((v17_6968 + 0x2fac0000) < 0xb6c10000 ? 1 : 0);  /* 0x101496988 */
    uint64_t v1_6994 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1ad0)) + ((v17_6968 + 0x2fac0000) < 0xb6c10000 ? 1 : 0));  /* 0x101496994 */
    goto *(v1_6994);  /* unresolved indirect jump */  /* 0x10149699c */
L_1014969a0:;
    uint64_t v1_69d4 = (v14_5dfc & 0x1c6e0000) & ~ (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 | (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 & ~ (v14_5dfc & 0x1c6e0000);  /* 0x1014969d4 */
    uint64_t v17_69d8 = (v14_5dfc & 0x1c6e0000) & ~ (0x533b93627d16dd7e | t_693c) | (0x533b93627d16dd7e | t_693c) & ~ (v14_5dfc & 0x1c6e0000) ^ v1_69d4;  /* 0x1014969d8 */
    *(uint64_t *)(frame + 0x1c84) = (v17_69d8 < 0x19600000 ? 1 : 0);  /* 0x1014969ec */
    uint64_t v1_69f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1ac0)) + (v17_69d8 < 0x19600000 ? 1 : 0));  /* 0x1014969f8 */
    goto *(v1_69f8);  /* unresolved indirect jump */  /* 0x101496a00 */
    uint64_t v17_6a08 = ((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x27a0)) == (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) ? 1 : 0);  /* 0x101496a08 */
    *(uint64_t *)(frame + 0x1c74) = v17_6a08;  /* 0x101496a0c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1ab0)) + v17_6a08));  /* unresolved indirect jump */  /* 0x101496a20 */
    *(uint64_t *)(frame + 0x1c64) = 0x1;  /* 0x101496a60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1aa0)) + 0x1));  /* unresolved indirect jump */  /* 0x101496a74 */
    goto L_1014969a0;  /* 0x101496a78 */
L_101496a7c:;
    uint64_t v17_6ab8 = ((0x69b14204 & (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20) ^ 0xf8820000 + 0xd5d80000 < 0xcaf50000 ? 1 : 0);  /* 0x101496ab8 */
    uint64_t v7_6ac4 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x101fd1000) + *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x27a0));  /* 0x101496ac4 */
    *(uint64_t *)(frame + 0x1c54) = v17_6ab8;  /* 0x101496ad0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a90)) + v17_6ab8));  /* unresolved indirect jump */  /* 0x101496ae4 */
    uint64_t v15_6aec = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + 0x27a0)) + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000));  /* 0x101496aec */
    *(uint64_t *)(frame + 0x1c44) = (t_604c == v7_6ac4 ? 1 : 0);  /* 0x101496af8 */
    uint64_t v7_6b04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a80)) + (t_604c == v7_6ac4 ? 1 : 0));  /* 0x101496b04 */
    goto *(v7_6b04);  /* unresolved indirect jump */  /* 0x101496b10 */
    *(uint64_t *)(frame + 0x1c04) = ((0xffdedde8 & ~ 0x6a1cdde8) + (v14_5e2c - (v14_5e2c & ~ (0xffdedde8 & ~ 0x6a1cdde8) ^ v14_5e2c)) != 0x95950000 ? 1 : 0);  /* 0x101496b5c */
    uint64_t v15_6b68 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a40)) + ((0xffdedde8 & ~ 0x6a1cdde8) + (v14_5e2c - (v14_5e2c & ~ (0xffdedde8 & ~ 0x6a1cdde8) ^ v14_5e2c)) != 0x95950000 ? 1 : 0));  /* 0x101496b68 */
    goto *(v15_6b68);  /* unresolved indirect jump */  /* 0x101496b70 */
    uint64_t v16_6bb8 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x101fd1000) + *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000));  /* 0x101496bb8 */
    *(uint64_t *)(frame + 0x1bf4) = 0x0;  /* 0x101496bc4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0));  /* unresolved indirect jump */  /* 0x101496bd8 */
    *(uint64_t *)(frame + 0x1be4) = (t_693c == v16_6bb8 ? 1 : 0);  /* 0x101496be8 */
    uint64_t v0_6bf4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a20)) + (t_693c == v16_6bb8 ? 1 : 0));  /* 0x101496bf4 */
    goto *(v0_6bf4);  /* unresolved indirect jump */  /* 0x101496c00 */
    uint64_t v15_6c30 = (0xabba0000 & ~ 0x1fd10000 + 0xb5df6f5a) - (0x1fd10000 & ~ 0xabba0000) - (0xabba0000 & ~ 0x1fd10000) - v9_6918 * 0xecb90000;  /* 0x101496c30 */
    *(uint64_t *)(frame + 0x1c34) = (v15_6c30 > 0xf15b0000 ? 1 : 0);  /* 0x101496c44 */
    uint64_t v15_6c50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a70)) + (v15_6c30 > 0xf15b0000 ? 1 : 0));  /* 0x101496c50 */
    goto *(v15_6c50);  /* unresolved indirect jump */  /* 0x101496c58 */
    /* 0x101496c78: umull x15, w15, w16 */
    uint64_t v15_6c88 = (0x78237535 / 0xbb348be4) >> (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) & 0x2eca0000 + (0x78237535 / 0xbb348be4) >> (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) | 0x2eca0000;  /* 0x101496c88 */
    *(uint64_t *)(frame + 0x1c24) = ((v15_6c88 * 0x3f010000) != 0x9d7c0000 ? 1 : 0);  /* 0x101496ca8 */
    uint64_t v15_6cb4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a60)) + ((v15_6c88 * 0x3f010000) != 0x9d7c0000 ? 1 : 0));  /* 0x101496cb4 */
    goto *(v15_6cb4);  /* unresolved indirect jump */  /* 0x101496cbc */
    uint64_t v15_6cc4 = ((*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) ? 1 : 0);  /* 0x101496cc4 */
    *(uint64_t *)(frame + 0x1c14) = v15_6cc4;  /* 0x101496cc8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a50)) + v15_6cc4));  /* unresolved indirect jump */  /* 0x101496cdc */
    /* indirect call through *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10) */  /* 0x101496cf4 */
    *(uint64_t *)(frame + 0x1834) = (v20_6820 == (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) ? 1 : 0);  /* 0x101496d08 */
    uint64_t v8_6d14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1670)) + (v20_6820 == (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) ? 1 : 0));  /* 0x101496d14 */
    goto *(v8_6d14);  /* unresolved indirect jump */  /* 0x101496d1c */
    *(uint64_t *)(frame + 0x14a4) = 0x1;  /* 0x101496d6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x12e0)) + 0x1));  /* unresolved indirect jump */  /* 0x101496d80 */
    uint64_t v10_6dbc = (0x76742d32 / 0x76ba669e) | 0xd8310000 ^ 0x5ca10000 | ~ 0x93970000 * (0x76742d32 / 0x76ba669e) | 0xd8310000 ^ 0x5ca10000 & ~ 0x93970000;  /* 0x101496dbc */
    uint64_t v9_6dc8 = (0x76742d32 / 0x76ba669e) | 0xd8310000 ^ 0x5ca10000 | 0x93970000 madd (0x76742d32 / 0x76ba669e) | 0xd8310000 ^ 0x5ca10000 & 0x93970000;  /* 0x101496dc8 */
    *(uint64_t *)(frame + 0x1494) = (v9_6dc8 < 0x5a520000 ? 1 : 0);  /* 0x101496dec */
    uint64_t v11_6df8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x12d0)) + (v9_6dc8 < 0x5a520000 ? 1 : 0));  /* 0x101496df8 */
    goto *(v11_6df8);  /* unresolved indirect jump */  /* 0x101496e00 */
    *(uint64_t *)(frame + 0x1484) = ((*(uint8_t *)(t_604c + 0x38)) == (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) ? 1 : 0);  /* 0x101496e0c */
    uint64_t v8_6e18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x12c0)) + ((*(uint8_t *)(t_604c + 0x38)) == (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) ? 1 : 0));  /* 0x101496e18 */
    goto *(v8_6e18);  /* unresolved indirect jump */  /* 0x101496e20 */
    uint64_t v8_6e24 = (*(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000));  /* 0x101496e24 */
    *(uint64_t *)(frame + 0x120) = v8_6e24;  /* 0x101496e28 */
    *(uint64_t *)(frame + 0x1474) = ((0xd03b0000 & ~ 0x819a9500) | (0x819a9500 & ~ 0xd03b0000) ^ 0xb3ab0000 * 0xbba80000 > 0xa1070000 ? 1 : 0);  /* 0x101496e98 */
    uint64_t v10_6ea4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x12b0)) + ((0xd03b0000 & ~ 0x819a9500) | (0x819a9500 & ~ 0xd03b0000) ^ 0xb3ab0000 * 0xbba80000 > 0xa1070000 ? 1 : 0));  /* 0x101496ea4 */
    goto *(v10_6ea4);  /* unresolved indirect jump */  /* 0x101496eac */
    *(uint64_t *)(frame + 0x1464) = ((0x5b72d656 | ~ 0xafb60000) & ~ (0x5b72d656 & ~ 0xafb60000) + 0x88c70000 == 0xba730000 ? 1 : 0);  /* 0x101496efc */
    uint64_t v11_6f08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x12a0)) + ((0x5b72d656 | ~ 0xafb60000) & ~ (0x5b72d656 & ~ 0xafb60000) + 0x88c70000 == 0xba730000 ? 1 : 0));  /* 0x101496f08 */
    goto *(v11_6f08);  /* unresolved indirect jump */  /* 0x101496f10 */
    uint64_t v8_6f1c = ((*(uint32_t *)(v8_6e24)) - (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) < (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) ? 1 : 0);  /* 0x101496f1c */
    *(uint64_t *)(frame + 0x1454) = v8_6f1c;  /* 0x101496f20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1290)) + v8_6f1c));  /* unresolved indirect jump */  /* 0x101496f34 */
    /* 0x101496f38: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x101496f40 */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x101496f40 */
    uint64_t t_6f48 = sub_101548150(0x8750000, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x101496f48 */
    *(uint64_t *)(frame + 0x1444) = t_6f48;  /* 0x101496f4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1280)) + t_6f48));  /* unresolved indirect jump */  /* 0x101496f60 */
    /* 0x101496f68: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x10) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x101496f6c */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x18) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x101496f6c */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x101496f70 */
    uint64_t t_6f74 = sub_10157f584((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x101496f74 */
    goto L_101497094;  /* 0x101496f7c */
L_101496f80:;
    /* 0x101496fb8: umull x8, w8, w9 */
    uint64_t v8_6fbc = (0x6fe5bf37afe05555 >> (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000));  /* 0x101496fbc */
    *(uint64_t *)(frame + 0xe24) = ((v8_6fbc * 0xdfeb0000) | 0xdac50000 madd (v8_6fbc * 0xdfeb0000) & 0xdac50000 < 0xf8600000 ? 1 : 0);  /* 0x101497000 */
    uint64_t v8_700c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0xc60)) + ((v8_6fbc * 0xdfeb0000) | 0xdac50000 madd (v8_6fbc * 0xdfeb0000) & 0xdac50000 < 0xf8600000 ? 1 : 0));  /* 0x10149700c */
    goto *(v8_700c);  /* unresolved indirect jump */  /* 0x101497014 */
    /* 0x101497018: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x10) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x101497020 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x18) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x101497020 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x101497024 */
    uint64_t t_7028 = sub_10157f584((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x101497028 */
    /* 0x101497064: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x10149706c */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x8) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x10149706c */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x20) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x101497070 */
    uint64_t t_7074 = sub_10157f584((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x101497074 */
    *(uint64_t *)(frame + 0xe14) = ((0x19044e011 | ~ 0x67e20000) - 0xea890000 + 0xb1b30000 != 0xcef70000 ? 1 : 0);  /* 0x10149707c */
    uint64_t v8_7088 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0xc50)) + ((0x19044e011 | ~ 0x67e20000) - 0xea890000 + 0xb1b30000 != 0xcef70000 ? 1 : 0));  /* 0x101497088 */
    goto *(v8_7088);  /* unresolved indirect jump */  /* 0x101497090 */
L_101497094:;
    goto L_1014984d8;  /* 0x101497098 */
L_10149709c:;
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x10207a000) */  /* 0x1014970a8 */
    uint64_t v8_70b4 = ((*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x10207a000)) == (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) ? 1 : 0);  /* 0x1014970b4 */
    *(uint64_t *)(frame + 0x1424) = v8_70b4;  /* 0x1014970b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1260)) + v8_70b4));  /* unresolved indirect jump */  /* 0x1014970cc */
L_1014970d0:;
    *(uint64_t *)(frame + 0x1404) = ((0x525216fe4cd06212 & ~ 0x32cb0000) != 0xd3390000 ? 1 : 0);  /* 0x101497124 */
    uint64_t v9_7130 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1240)) + ((0x525216fe4cd06212 & ~ 0x32cb0000) != 0xd3390000 ? 1 : 0));  /* 0x101497130 */
    goto *(v9_7130);  /* unresolved indirect jump */  /* 0x101497138 */
    uint64_t t_713c = sub_1018d68a4(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x10207a000, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x10149713c */
    goto L_1014970d0;  /* 0x101497140 */
L_101497144:;
    *(uint64_t *)(frame + 0x1344) = ((*(uint32_t *)(0x67e20000 + 0x64)) == (*(uint32_t *)(v8_6e24)) ? 1 : 0);  /* 0x101497158 */
    uint64_t v9_7164 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1180)) + ((*(uint32_t *)(0x67e20000 + 0x64)) == (*(uint32_t *)(v8_6e24)) ? 1 : 0));  /* 0x101497164 */
    goto *(v9_7164);  /* unresolved indirect jump */  /* 0x10149716c */
    *(uint64_t *)(frame + 0x1334) = *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000);  /* 0x10149717c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1170)) + 0x8));  /* unresolved indirect jump */  /* 0x101497190 */
    *(uint64_t *)(frame + 0x15e4) = sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000));  /* 0x101497198 */
    uint64_t v8_71a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1420)) + sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)));  /* 0x1014971a4 */
    goto *(v8_71a4);  /* unresolved indirect jump */  /* 0x1014971ac */
    /* 0x1014971d4: umull x9, w8, w9 */
    uint64_t v8_71e0 = (0x109b0000 >> (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + (0x109b0000 >> (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) - 0xad39493198408c4);  /* 0x1014971e0 */
    *(uint64_t *)(frame + 0x1b34) = ((0x14a60000 & v8_71e0) + (0x14a60000 | v8_71e0) < 0x1fdc0000 ? 1 : 0);  /* 0x101497208 */
    uint64_t v10_7214 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1970)) + ((0x14a60000 & v8_71e0) + (0x14a60000 | v8_71e0) < 0x1fdc0000 ? 1 : 0));  /* 0x101497214 */
    goto *(v10_7214);  /* unresolved indirect jump */  /* 0x101497224 */
    *(uint64_t *)(frame + 0x1b24) = 0x0;  /* 0x101497264 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1960)) + 0x0));  /* unresolved indirect jump */  /* 0x101497278 */
    *(uint64_t *)(frame + 0x1b24) = 0x0;  /* 0x1014972bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1960)) + 0x0));  /* unresolved indirect jump */  /* 0x1014972d0 */
    /* indirect call through *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x1014972d4 */
    _getpid();  /* 0x1014972d8 */
    *(uint64_t *)(frame + 0x1b14) = 0x1;  /* 0x101497360 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1950)) + 0x1));  /* unresolved indirect jump */  /* 0x101497374 */
    *(uint64_t *)(frame + 0x1b04) = 0x1;  /* 0x1014973d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1940)) + 0x1));  /* unresolved indirect jump */  /* 0x1014973ec */
    *(uint64_t *)(frame + 0x1af4) = (0 > (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) ? 1 : 0);  /* 0x1014973f8 */
    uint64_t v8_7404 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1930)) + (0 > (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000)) ? 1 : 0));  /* 0x101497404 */
    goto *(v8_7404);  /* unresolved indirect jump */  /* 0x10149740c */
    *(uint64_t *)(frame + 0x1ae4) = 0x1;  /* 0x10149744c */
    *(uint64_t *)(frame + 0x1ad4) = ((0x54b58907aabf0000 & ~ 0x54b58907aab50000) | 0x8d120000 > 0x3cd10000 ? 1 : 0);  /* 0x1014974b8 */
    uint64_t v8_74c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1910)) + ((0x54b58907aabf0000 & ~ 0x54b58907aab50000) | 0x8d120000 > 0x3cd10000 ? 1 : 0));  /* 0x1014974c4 */
    goto *(v8_74c4);  /* unresolved indirect jump */  /* 0x1014974cc */
    _kill(0, *(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0));  /* 0x1014974d4 */
    /* 0x1014974f4: umull x8, w8, w9 */
    uint64_t v8_7520 = ((0x15fd871c8bab6b14 >> (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) | 0x4f1a0000 + 0x1d7a0000 == 0x86e40000 ? 1 : 0);  /* 0x101497520 */
    *(uint64_t *)(frame + 0x1ac4) = v8_7520;  /* 0x101497524 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1900)) + v8_7520));  /* unresolved indirect jump */  /* 0x101497538 */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000);  /* 0x10149754c */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014975b0 */
    *(uint64_t *)(frame + 0x1ab4) = 0x0;  /* 0x1014975b4 */
    uint64_t v8_75bc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x18f0);  /* 0x1014975bc */
    goto *(*(uint64_t *)(v8_75bc + 0x0));  /* unresolved indirect jump */  /* 0x1014975c8 */
    uint64_t v8_75ec = 0x144619c76 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014975ec */
    /* 0x1014975f8: umull x8, w8, w9 */
    uint64_t v8_75fc = v8_75ec >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014975fc */
    *(uint64_t *)(frame + 0x1a94) = ((v8_75fc & 0xc05c0000) | (v8_75fc & ~ 0xc05c0000) != 0x4b00000 ? 1 : 0);  /* 0x101497628 */
    uint64_t v8_7648 = ((0x19044e011 | ~ 0x67e20000) - 0xea890000 + 0xb1b30000 != 0xcef70000 ? 1 : 0) | ~ 0xcb3531e4 + 0xcb3531e4 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101497648 */
    *(uint64_t *)(frame + 0x1a84) = ((v8_7648 | t_713c) & ~ (v8_7648 ^ t_713c) + 0x8750000 > 0x54090000 ? 1 : 0);  /* 0x10149766c */
    uint64_t v9_7674 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x18c0);  /* 0x101497674 */
    goto *(*(uint64_t *)(v9_7674 + ((v8_7648 | t_713c) & ~ (v8_7648 ^ t_713c) + 0x8750000 > 0x54090000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101497680 */
    _nanosleep((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0));  /* 0x10149768c */
    /* 0x1014976e0: umull x8, w8, w9 */
    uint64_t v8_76e4 = 0xeaad468216a0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014976e4 */
    *(uint64_t *)(frame + 0x1a74) = (v8_76e4 < 0xe7260000 ? 1 : 0);  /* 0x1014976f8 */
    uint64_t v9_7700 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x18b0);  /* 0x101497700 */
    goto *(*(uint64_t *)(v9_7700 + (v8_76e4 < 0xe7260000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149770c */
    *(uint64_t *)(frame + 0x1a64) = 0x1;  /* 0x101497750 */
    uint64_t v9_7758 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x18a0);  /* 0x101497758 */
    goto *(*(uint64_t *)(v9_7758 + 0x1));  /* unresolved indirect jump */  /* 0x101497764 */
    uint64_t v8_776c = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149776c */
    *(uint64_t *)(frame + 0x1a54) = v8_776c;  /* 0x101497770 */
    uint64_t v9_7778 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1890);  /* 0x101497778 */
    goto *(*(uint64_t *)(v9_7778 + v8_776c));  /* unresolved indirect jump */  /* 0x101497784 */
    uint64_t v8_77c8 = (0xffffffff73d08b6f & ~ 0x6ffb0000 - 0xfffffffe8ffc16de) | ~ 0x88c10000 | ~ (0x88c10000 | ~ (0xffffffff73d08b6f & ~ 0x6ffb0000 - 0xfffffffe8ffc16de));  /* 0x1014977c8 */
    *(uint64_t *)(frame + 0x1a44) = ((v8_77c8 ^ 0x394a0000) > 0x74520000 ? 1 : 0);  /* 0x1014977e8 */
    uint64_t v8_7818 = (v8_65c8 < 0x9d8f0000 ? 1 : 0) + (0x66c51783 / 0xc64f67be) & 0xe85d0000 & ~ 0xb1b30000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101497818 */
    *(uint64_t *)(frame + 0x1a34) = ((v8_7818 - (v8_65c8 < 0x9d8f0000 ? 1 : 0) + (0x66c51783 / 0xc64f67be) & 0xe85d0000 ^ 0xb1b30000) == 0x5ec30000 ? 1 : 0);  /* 0x101497830 */
    uint64_t v9_7838 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1870);  /* 0x101497838 */
    uint64_t v8_783c = *(uint64_t *)(v9_7838 + ((v8_7818 - (v8_65c8 < 0x9d8f0000 ? 1 : 0) + (0x66c51783 / 0xc64f67be) & 0xe85d0000 ^ 0xb1b30000) == 0x5ec30000 ? 1 : 0));  /* 0x10149783c */
    goto *(v8_783c);  /* unresolved indirect jump */  /* 0x101497844 */
    ___error(0, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0));  /* 0x101497848 */
    /* 0x101497874: umull x9, w8, w9 */
    uint64_t v9_7878 = 0x26060000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101497878 */
    *(uint64_t *)(frame + 0x1a24) = ((v9_7878 + (0xb66253c5 & ~ 0x1e76f10a - 0xb66253c5 + 0xa814a2cf) - v9_7878 + 0x2bc40000) < 0x103f0000 ? 1 : 0);  /* 0x1014978a0 */
    uint64_t v9_78a8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1860);  /* 0x1014978a8 */
    uint64_t v8_78ac = *(uint64_t *)(v9_78a8 + ((v9_7878 + (0xb66253c5 & ~ 0x1e76f10a - 0xb66253c5 + 0xa814a2cf) - v9_7878 + 0x2bc40000) < 0x103f0000 ? 1 : 0));  /* 0x1014978ac */
    goto *(v8_78ac);  /* unresolved indirect jump */  /* 0x1014978b4 */
    *(uint64_t *)(frame + 0x1a14) = 0;  /* 0x1014978bc */
    uint64_t v9_78c4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1850);  /* 0x1014978c4 */
    goto *(*(uint64_t *)(v9_78c4));  /* unresolved indirect jump */  /* 0x1014978d0 */
    uint64_t v8_78d8 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014978d8 */
    *(uint64_t *)(frame + 0x1a04) = v8_78d8;  /* 0x1014978dc */
    uint64_t v9_78e4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1840);  /* 0x1014978e4 */
    goto *(*(uint64_t *)(v9_78e4 + v8_78d8));  /* unresolved indirect jump */  /* 0x1014978f0 */
    uint64_t v8_7944 = (0x7b8b0000 & ~ (0xde2790ae | ~ 0x3074098)) | ~ (0xde2790ae | ~ 0x3074098) | ~ 0x7b8b0000 - 0x1a9f0000 + 0xb17d0000 ^ 0xc62a0000;  /* 0x101497944 */
    *(uint64_t *)(frame + 0x19f4) = (v8_7944 < 0x54040000 ? 1 : 0);  /* 0x101497958 */
    uint64_t v9_79ac = (0xb13ade6 / 0xff82e365) ^ 0x3b3d0000 | ~ 0x2cf60000 & 0x95e70000 | (0xb13ade6 / 0xff82e365) ^ 0x3b3d0000 | ~ 0x2cf60000 & ~ 0x95e70000;  /* 0x1014979ac */
    uint64_t v8_79bc = (v9_79ac ^ (0x95e70000 & ~ 0x440c0000) | (0x440c0000 & ~ 0x95e70000)) | ~ (0xb13ade6 / 0xff82e365) ^ 0x3b3d0000 | ~ 0x2cf60000 | ~ 0x440c0000;  /* 0x1014979bc */
    *(uint64_t *)(frame + 0x19e4) = (v8_79bc != 0x9cf10000 ? 1 : 0);  /* 0x1014979d0 */
    uint64_t v9_79d8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1820);  /* 0x1014979d8 */
    goto *(*(uint64_t *)(v9_79d8 + (v8_79bc != 0x9cf10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014979e4 */
L_1014979ec:;
    *(uint64_t *)(frame + 0x1994) = 0x1;  /* 0x101497a28 */
    *(uint64_t *)(frame + 0x1984) = 0;  /* 0x101497a2c */
    uint64_t v8_7a34 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x17c0);  /* 0x101497a34 */
    goto *(*(uint64_t *)(v8_7a34));  /* unresolved indirect jump */  /* 0x101497a40 */
    *(uint64_t *)(frame + 0x1974) = sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000));  /* 0x101497a44 */
    uint64_t v8_7a4c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x17b0);  /* 0x101497a4c */
    goto *(*(uint64_t *)(v8_7a4c + sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))));  /* unresolved indirect jump */  /* 0x101497a58 */
    uint64_t v11_7ab8 = (0xe4b389e8 / 0xc2b58cd9) ^ 0x57b90000 + (0xe4b389e8 / 0xc2b58cd9) & 0x57b90000 ^ 0x6c80000 + 0x3d120000 - (0xe4b389e8 / 0xc2b58cd9) ^ 0x57b90000 + (0xe4b389e8 / 0xc2b58cd9) & 0x57b90000 ^ 0x6c80000 & 0x3d120000;  /* 0x101497ab8 */
    *(uint64_t *)(frame + 0x1964) = (v11_7ab8 > 0x63b70000 ? 1 : 0);  /* 0x101497acc */
    uint64_t v14_7b1c = ((0x5e150000 & ~ (0xcdcb7d5af2820000 | ~ 0x9c5c0000)) + (0x5e150000 | ~ (0xcdcb7d5af2820000 | ~ 0x9c5c0000)) < 0xa2030000 ? 1 : 0);  /* 0x101497b1c */
    *(uint64_t *)(frame + 0x1954) = v14_7b1c;  /* 0x101497b20 */
    uint64_t v15_7b28 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1790);  /* 0x101497b28 */
    goto *(*(uint64_t *)(v15_7b28 + v14_7b1c));  /* unresolved indirect jump */  /* 0x101497b34 */
    _objc_end_catch(0, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0));  /* 0x101497b38 */
    goto L_101495d58;  /* 0x101497b3c */
L_101497b40:;
    uint64_t t_7b40 = sub_1001850e0(0, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x101497b40 */
    *(uint64_t *)(frame + 0x1374) = 0;  /* 0x101497b54 */
    uint64_t v10_7b5c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x11b0);  /* 0x101497b5c */
    goto *(*(uint64_t *)(v10_7b5c));  /* unresolved indirect jump */  /* 0x101497b68 */
    /* 0x101497b90: umull x9, w9, w10 */
    uint64_t v9_7b94 = 0x7f1f78a2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101497b94 */
    *(uint64_t *)(frame + 0x10c4) = ((v9_7b94 * 0x34660000) * 0xdef40000 < 0x1f3f0000 ? 1 : 0);  /* 0x101497bc0 */
    uint64_t v10_7bc8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xf00);  /* 0x101497bc8 */
    goto *(*(uint64_t *)(v10_7bc8 + ((v9_7b94 * 0x34660000) * 0xdef40000 < 0x1f3f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101497bd4 */
    uint64_t v8_7bdc = (t_7b40 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101497bdc */
    *(uint64_t *)(frame + 0x1bb4) = v8_7bdc;  /* 0x101497be0 */
    uint64_t v9_7be8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x19f0);  /* 0x101497be8 */
    goto *(*(uint64_t *)(v9_7be8 + v8_7bdc));  /* unresolved indirect jump */  /* 0x101497bf4 */
    uint64_t v0_7bfc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x101497bfc */
    uint64_t t_7c00 = sub_100008000(v0_7bfc, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x101497c00 */
    uint64_t t_7c04 = sub_1001badf4(t_7c00, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x101497c04 */
    uint64_t v0_7c0c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x101497c0c */
    uint64_t t_7c10 = sub_101551628(v0_7c0c, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x101497c10 */
    uint64_t v8_7c18 = (t_7c10 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101497c18 */
    *(uint64_t *)(frame + 0x1b94) = v8_7c18;  /* 0x101497c1c */
    uint64_t v9_7c24 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x19d0);  /* 0x101497c24 */
    goto *(*(uint64_t *)(v9_7c24 + v8_7c18));  /* unresolved indirect jump */  /* 0x101497c30 */
    uint64_t v8_7cb0 = (0xf68b0000 & ~ 0xd436e0168a58ada) | (0xd436e0168a58ada & ~ 0xf68b0000) & 0xc2900000 | (0xf68b0000 & ~ 0xd436e0168a58ada) | (0xd436e0168a58ada & ~ 0xf68b0000) & ~ 0xc2900000;  /* 0x101497cb0 */
    *(uint64_t *)(frame + 0x1944) = ((v8_7cb0 - 0xd7010000) + 0x11a610000 > 0x1d490000 ? 1 : 0);  /* 0x101497ce4 */
    uint64_t v9_7cec = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1780);  /* 0x101497cec */
    goto *(*(uint64_t *)(v9_7cec + ((v8_7cb0 - 0xd7010000) + 0x11a610000 > 0x1d490000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101497cf8 */
    uint64_t v8_7d54 = (0x99b00000 & ~ 0xf0ccb38) | (0xf0ccb38 & ~ 0x99b00000) ^ (0x99b00000 & ~ 0x5186f0ec) | (0x5186f0ec & ~ 0x99b00000) | ~ (0xf0ccb38 | ~ 0x5186f0ec);  /* 0x101497d54 */
    /* 0x101497d6c: umull x8, w8, w9 */
    uint64_t v8_7d70 = (v8_7d54 + 0x95ca0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101497d70 */
    *(uint64_t *)(frame + 0x1b84) = (v8_7d70 > 0xcf1b0000 ? 1 : 0);  /* 0x101497d84 */
    uint64_t v9_7d8c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x19c0);  /* 0x101497d8c */
    goto *(*(uint64_t *)(v9_7d8c + (v8_7d70 > 0xcf1b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101497d98 */
    uint64_t t_7da4 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0));  /* 0x101497da4 */
    uint64_t t_7db4 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000))) + 0x1a30)) + 0x0));  /* 0x101497db4 */
    uint64_t t_7dbc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7db4);  /* 0x101497dbc */
    uint64_t v2_7dc8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x101497dc8 */
    uint64_t t_7dd4 = (uint64_t)_dispatch_after(t_7da4, t_7dbc, v2_7dc8);  /* 0x101497dd4 */
    _objc_release(t_7dbc);  /* 0x101497ddc */
    uint64_t v9_7e24 = (0x7c0800d33ef7c12c & ~ 0x3fe0000 - 0xf81001a67c018258) & ~ 0x1a5c0000 * (0x1a5c0000 & ~ (0x7c0800d33ef7c12c & ~ 0x3fe0000 - 0xf81001a67c018258));  /* 0x101497e24 */
    uint64_t v8_7e30 = (0x7c0800d33ef7c12c & ~ 0x3fe0000 - 0xf81001a67c018258) | 0x1a5c0000 madd (0x7c0800d33ef7c12c & ~ 0x3fe0000 - 0xf81001a67c018258) & 0x1a5c0000;  /* 0x101497e30 */
    /* 0x101497e3c: umull x8, w8, w9 */
    uint64_t v8_7e40 = v8_7e30 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101497e40 */
    uint64_t t_7e5c = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, v2_7dc8);  /* 0x101497e5c */
    uint64_t t_7e6c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_7dc8);  /* 0x101497e6c */
    uint64_t t_7e74 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7e6c);  /* 0x101497e74 */
    uint64_t v2_7e80 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x101497e80 */
    uint64_t t_7e8c = (uint64_t)_dispatch_after(t_7e5c, t_7e74, v2_7e80);  /* 0x101497e8c */
    _objc_release(t_7e74);  /* 0x101497e94 */
    *(uint64_t *)(frame + 0x1b74) = (v8_7e40 < 0x1a870000 ? 1 : 0);  /* 0x101497e98 */
    uint64_t v8_7ea0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x19b0);  /* 0x101497ea0 */
    goto *(*(uint64_t *)(v8_7ea0 + (v8_7e40 < 0x1a870000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101497eac */
    uint64_t v0_7eb4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x101497eb4 */
    uint64_t t_7ebc = sub_100af9a94(v0_7eb4, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_7e80, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x101497ebc */
    goto L_101497ed0;  /* 0x101497ec4 */
L_101497ec8:;
    _objc_begin_catch(t_7ebc, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_7e80);  /* 0x101497ec8 */
L_101497ed0:;
    *(uint64_t *)(frame + 0x1b64) = 0x1;  /* 0x101497f44 */
    uint64_t v9_7f4c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x19a0);  /* 0x101497f4c */
    goto *(*(uint64_t *)(v9_7f4c + 0x1));  /* unresolved indirect jump */  /* 0x101497f60 */
    /* 0x101497f6c: svc #0x80 */
    /* 0x101497f74: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_101497f90;  /* 0x101497f7c */
L_101497f80:;
    /* 0x101497f8c: svc #0x80 */
L_101497f90:;
    uint64_t v16_7f94 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101497f94 */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v16_7f94;  /* 0x101497fa0 */
    uint64_t v8_7ff4 = (0x7092932c24420000 & ~ 0x32fb0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x101497ff4 */
    /* 0x101498020: svc #0x80 */
    /* 0x101498028: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_101498044;  /* 0x101498030 */
L_101498034:;
    /* 0x101498040: svc #0x80 */
L_101498044:;
    uint64_t v16_8048 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x101498048 */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v16_8048;  /* 0x101498054 */
    *(uint64_t *)(frame + 0x1b54) = ((v8_7ff4 - 0x7092932c16b90000) * 0xe7f70000 > 0x8d960000 ? 1 : 0);  /* 0x101498058 */
    uint64_t v8_8060 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1990);  /* 0x101498060 */
    goto *(*(uint64_t *)(v8_8060 + ((v8_7ff4 - 0x7092932c16b90000) * 0xe7f70000 > 0x8d960000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149806c */
    *(uint64_t *)(frame + 0x28f4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149807c */
    uint64_t v8_8084 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2730);  /* 0x101498084 */
    goto *(*(uint64_t *)(v8_8084 + 0x8));  /* unresolved indirect jump */  /* 0x101498090 */
    uint64_t v0_8098 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x101498098 */
    uint64_t t_809c = sub_100008000(v0_8098, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x10149809c */
    uint64_t v8_80d0 = (0xdc709190 / 0x5b72fd88) * 0x997e0000 ^ 0x353f0000 & ~ (0xcfd90000 ^ (0xdc709190 / 0x5b72fd88) * 0x997e0000 ^ 0x353f0000);  /* 0x1014980d0 */
    uint64_t v0_80e8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014980e8 */
    uint64_t t_80ec = sub_100008000(v0_80e8, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x101fd3000);  /* 0x1014980ec */
    *(uint64_t *)(frame + 0x28e4) = (v8_80d0 != 0x89430000 ? 1 : 0);  /* 0x1014980f0 */
    uint64_t v8_80f8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2720);  /* 0x1014980f8 */
    goto *(*(uint64_t *)(v8_80f8 + (v8_80d0 != 0x89430000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101498104 */
    uint64_t v17_8110 = (t_80ec > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x101498110 */
    *(uint64_t *)(frame + 0x3004) = v17_8110;  /* 0x101498114 */
    uint64_t v0_8118 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2e40);  /* 0x101498118 */
    goto *(*(uint64_t *)(v0_8118 + v17_8110));  /* unresolved indirect jump */  /* 0x101498124 */
    *(uint64_t *)(frame + 0x2ff4) = ((0xc96773e07c600000 & ~ 0xc96773e07c600000) > 0x70c00000 ? 1 : 0);  /* 0x101498190 */
    uint64_t v17_8194 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2e30);  /* 0x101498194 */
    goto *(*(uint64_t *)(v17_8194 + ((0xc96773e07c600000 & ~ 0xc96773e07c600000) > 0x70c00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014981a0 */
    /* 0x1014981ac: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014981b4: fmov x8, d0 */
    uint64_t v8_81b8 = (*(uint64_t *)(v17_8194 + ((0xc96773e07c600000 & ~ 0xc96773e07c600000) > 0x70c00000 ? 1 : 0))) | (*(uint64_t *)(v17_8194 + ((0xc96773e07c600000 & ~ 0xc96773e07c600000) > 0x70c00000 ? 1 : 0)));  /* 0x1014981b8 */
    *(uint64_t *)(frame + 0x2fe4) = 0;  /* 0x1014981c8 */
    uint64_t v8_81cc = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2e20);  /* 0x1014981cc */
    goto *(*(uint64_t *)(v8_81cc));  /* unresolved indirect jump */  /* 0x1014981d8 */
    /* 0x1014981e4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014981ec: fmov x8, d0 */
    uint64_t v17_81f8 = (*(uint64_t *)(v8_81cc)) | (*(uint64_t *)(v8_81cc)) | (*(uint64_t *)(v8_81cc)) | (*(uint64_t *)(v8_81cc)) >> (*(uint32_t *)(0xde490000 + 0x10));  /* 0x1014981f8 */
    *(uint64_t *)(frame + 0x2fe4) = 0;  /* 0x101498200 */
    uint64_t v8_8204 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2e20);  /* 0x101498204 */
    goto *(*(uint64_t *)(v8_8204));  /* unresolved indirect jump */  /* 0x101498210 */
    uint64_t v17_821c = ((*(uint64_t *)(v8_81cc)) | (*(uint64_t *)(v8_81cc)) | (*(uint64_t *)(v8_81cc)) | (*(uint64_t *)(v8_81cc)) | v17_81f8 == (*(uint32_t *)(0xde490000 + 0x10)) ? 1 : 0);  /* 0x10149821c */
    *(uint64_t *)(frame + 0x2fd4) = v17_821c;  /* 0x101498220 */
    uint64_t v0_8224 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2e10);  /* 0x101498224 */
    goto *(*(uint64_t *)(v0_8224 + v17_821c));  /* unresolved indirect jump */  /* 0x101498230 */
    uint64_t v17_8298 = (0x4762983 & ~ 0xadc5100e - 0x4762983 + 0xa9b3398d) | 0xa8790000 ^ 0xa0140000 & ~ 0x5be90000 - (0x4762983 & ~ 0xadc5100e - 0x4762983 + 0xa9b3398d) | 0xa8790000 ^ 0x59890000 & 0x5be90000;  /* 0x101498298 */
    *(uint64_t *)(frame + 0x2fc4) = (v17_8298 < 0x809f0000 ? 1 : 0);  /* 0x1014982ac */
    uint64_t v5_82b0 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2e00);  /* 0x1014982b0 */
    goto *(*(uint64_t *)(v5_82b0 + (v17_8298 < 0x809f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014982bc */
    *(uint64_t *)(frame + 0x1154) = 0x1;  /* 0x101498300 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xde490000 + 0x10))) + 0xf90)) + 0x1));  /* unresolved indirect jump */  /* 0x101498314 */
    *(uint64_t *)(frame + 0x2e84) = (0x5ec20000 == (*(uint32_t *)(0xde490000 + 0x10)) ? 1 : 0);  /* 0x101498328 */
    uint64_t v9_832c = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2cc0);  /* 0x10149832c */
    goto *(*(uint64_t *)(v9_832c + (0x5ec20000 == (*(uint32_t *)(0xde490000 + 0x10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101498338 */
    /* 0x10149834c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x101498354: fmov x8, d0 */
    uint64_t v8_8358 = (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 | (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20;  /* 0x101498358 */
    uint64_t v8_8364 = (v8_8358 | (v8_8358 >> (*(uint32_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20)))) | (v8_8358 | (v8_8358 >> (*(uint32_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20))));  /* 0x101498364 */
    *(uint64_t *)(frame + 0x2e74) = (v8_8364 == (*(uint32_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20)) ? 1 : 0);  /* 0x101498370 */
    uint64_t v9_8374 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2cb0);  /* 0x101498374 */
    uint64_t v8_8378 = *(uint64_t *)(v9_8374 + (v8_8364 == (*(uint32_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20)) ? 1 : 0));  /* 0x101498378 */
    goto *(v8_8378);  /* unresolved indirect jump */  /* 0x101498380 */
    /* 0x1014983a0: bit v1.16b, v3.16b, v2.16b */
    /* 0x1014983a8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014983b0: fmov x8, d0 */
    uint64_t v8_83b4 = (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 | (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20;  /* 0x1014983b4 */
    uint64_t v8_83c0 = (v8_83b4 | (v8_83b4 >> (*(uint32_t *)(0xde490000 + 0xa4)))) | (v8_83b4 | (v8_83b4 >> (*(uint32_t *)(0xde490000 + 0xa4))));  /* 0x1014983c0 */
    *(uint64_t *)(frame + 0x2e64) = (v8_83c0 == (*(uint32_t *)(0xde490000 + 0xa4)) ? 1 : 0);  /* 0x1014983cc */
    uint64_t v9_83d0 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2ca0);  /* 0x1014983d0 */
    goto *(*(uint64_t *)(v9_83d0 + (v8_83c0 == (*(uint32_t *)(0xde490000 + 0xa4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014983dc */
    uint64_t v8_8418 = (0xdc720000 & ~ 0x179a31949c308788) | (0x179a31949c308788 & ~ 0xdc720000) & ~ 0xb4050000 << (*(uint32_t *)(0xde490000 + 0xa4));  /* 0x101498418 */
    uint64_t v8_8438 = ((v8_8418 - (0xdc720000 & ~ 0x179a31949c308788) | (0x179a31949c308788 & ~ 0xdc720000) ^ 0xb4050000) - 0xc45a0000 < 0xbec90000 ? 1 : 0);  /* 0x101498438 */
    *(uint64_t *)(frame + 0x2e54) = v8_8438;  /* 0x10149843c */
    uint64_t v9_8440 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2c90);  /* 0x101498440 */
    goto *(*(uint64_t *)(v9_8440 + v8_8438));  /* unresolved indirect jump */  /* 0x10149844c */
    uint64_t t_8454 = sub_1015aeff0(0xde490000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)(v5_82b0 + (v17_8298 < 0x809f0000 ? 1 : 0)));  /* 0x101498454 */
    uint64_t t_84a4 = sub_1015aeff0(0xde490000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)(v5_82b0 + (v17_8298 < 0x809f0000 ? 1 : 0)));  /* 0x1014984a4 */
    *(uint64_t *)(frame + 0x2e44) = ((0x7e48e263 / 0x79a95de6) + 0x80230000 | 0xc2f90000 ^ 0xe0c00000 < 0xec430000 ? 1 : 0);  /* 0x1014984a8 */
    uint64_t v9_84ac = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2c80);  /* 0x1014984ac */
    goto *(*(uint64_t *)(v9_84ac + ((0x7e48e263 / 0x79a95de6) + 0x80230000 | 0xc2f90000 ^ 0xe0c00000 < 0xec430000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014984b8 */
    *(uint64_t *)(frame + 0x2e34) = t_84a4;  /* 0x1014984c4 */
    uint64_t v9_84c8 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2c70);  /* 0x1014984c8 */
    goto *(*(uint64_t *)(v9_84c8 + t_84a4));  /* unresolved indirect jump */  /* 0x1014984d4 */
L_1014984d8:;
    uint64_t v13_8548 = (0x33ef2b4c / 0x9d069874) + 0x1bb40000 ^ 0x1500000 & 0x13580000 | (0x33ef2b4c / 0x9d069874) + 0x1bb40000 ^ 0x44870000 & ~ 0x13580000;  /* 0x101498548 */
    *(uint64_t *)(frame + 0xd84) = (v13_8548 == 0x6aad0000 ? 1 : 0);  /* 0x10149855c */
    uint64_t v17_85b0 = (0xef350000 | ~ (0x386f76c8 | ~ 0x61ff730b)) madd (0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b)) + 0xf9460000 - (0xef350000 | ~ (0x386f76c8 | ~ 0x61ff730b)) madd (0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b)) & 0xf9460000;  /* 0x1014985b0 */
    *(uint64_t *)(frame + 0xd74) = (v17_85b0 == 0x28c70000 ? 1 : 0);  /* 0x1014985bc */
    uint64_t v1_85c0 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0xbb0);  /* 0x1014985c0 */
    goto *(*(uint64_t *)(v1_85c0 + (v17_85b0 == 0x28c70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014985cc */
    *(uint64_t *)(frame + 0xd54) = (v17_85b0 == 0x28c70000 ? 1 : 0);  /* 0x1014985dc */
    uint64_t v12_85e0 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0xb90);  /* 0x1014985e0 */
    goto *(*(uint64_t *)(v12_85e0 + (v17_85b0 == 0x28c70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014985f0 */
    uint64_t v12_8620 = (0xffffffffae4929f1 & ~ 0x6000000 - 0xffffffff569253e2) + 0x805c0000 - (0xffffffffae4929f1 & ~ 0x6000000 - 0xffffffff569253e2) & 0x805c0000;  /* 0x101498620 */
    *(uint64_t *)(frame + 0xd44) = ((v12_8620 | 0x35640000) > 0x44060000 ? 1 : 0);  /* 0x101498640 */
    uint64_t v13_8644 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0xb80);  /* 0x101498644 */
    goto *(*(uint64_t *)(v13_8644 + ((v12_8620 | 0x35640000) > 0x44060000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101498650 */
    *(uint8_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20) = 0;  /* 0x101498654 */
    uint64_t v13_8698 = ((0x60db0000 & ~ (0x91c921b3 & ~ 0x33787f4d) + 0xcdfb0000) | (0x91c921b3 & ~ 0x33787f4d) + 0xcdfb0000 & ~ 0x60db0000 == 0xf22a0000 ? 1 : 0);  /* 0x101498698 */
    *(uint64_t *)(frame + 0xd34) = v13_8698;  /* 0x1014986a4 */
    uint64_t v14_86a8 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0xb70);  /* 0x1014986a8 */
    goto *(*(uint64_t *)(v14_86a8 + v13_8698));  /* unresolved indirect jump */  /* 0x1014986b4 */
    uint64_t v13_86bc = ((0x60db0000 & ~ (0x91c921b3 & ~ 0x33787f4d) + 0xcdfb0000) | (0x91c921b3 & ~ 0x33787f4d) + 0xcdfb0000 & ~ 0x60db0000 == 0xf22a0000 ? 1 : 0);  /* 0x1014986bc */
    *(uint64_t *)(frame + 0xd24) = v13_86bc;  /* 0x1014986c0 */
    uint64_t v14_86c4 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0xb60);  /* 0x1014986c4 */
    goto *(*(uint64_t *)(v14_86c4 + v13_86bc));  /* unresolved indirect jump */  /* 0x1014986d4 */
    uint64_t v9_8724 = (0x47960000 | ~ 0x40060100) & ~ (0x40060100 & ~ 0xb8690000) + (0x47960000 | ~ 0x40060100) & ~ (0x40060100 & ~ 0xb8690000) & 0xaa390000 - 0xaa390000;  /* 0x101498724 */
    *(uint64_t *)(frame + 0xd14) = ((v9_8724 | 0xfe4a0000) madd (v9_8724 & 0xfe4a0000) > 0x8d7e0000 ? 1 : 0);  /* 0x101498758 */
    *(uint64_t *)(frame + 0xd04) = ((0x23807d30 & ~ 0x195b0b41 - 0x23807d30 + 0x3adb7671) madd 0x937d0000 != 0x34560000 ? 1 : 0);  /* 0x101498798 */
    uint64_t v14_879c = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0xb40);  /* 0x10149879c */
    goto *(*(uint64_t *)(v14_879c + ((0x23807d30 & ~ 0x195b0b41 - 0x23807d30 + 0x3adb7671) madd 0x937d0000 != 0x34560000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014987a8 */
    *(uint64_t *)(frame + 0xcf4) = *(uint32_t *)(0xde490000 + 0xa4);  /* 0x1014987b0 */
    uint64_t v9_87b4 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0xb30);  /* 0x1014987b4 */
    goto *(*(uint64_t *)(v9_87b4 + *(uint32_t *)(0xde490000 + 0xa4)));  /* unresolved indirect jump */  /* 0x1014987c4 */
    uint64_t t_87d4 = sub_1015d6dbc(*(uint32_t *)(0xde490000 + 0xa4) + 0x1020f5000, *(uint64_t *)(v1_85c0 + (v17_85b0 == 0x28c70000 ? 1 : 0)), 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)(v5_82b0 + (v17_8298 < 0x809f0000 ? 1 : 0)));  /* 0x1014987d4 */
    *(uint64_t *)(frame + 0xce4) = t_87d4;  /* 0x1014987d8 */
    uint64_t v8_87dc = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0xb20);  /* 0x1014987dc */
    goto *(*(uint64_t *)(v8_87dc + t_87d4));  /* unresolved indirect jump */  /* 0x1014987ec */
    uint64_t t_87f0 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(t_87d4, *(uint64_t *)(v1_85c0 + (v17_85b0 == 0x28c70000 ? 1 : 0)), 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b));  /* 0x1014987f0 */
    /* 0x1014987f4: scvtf d0, x0 */
    /* 0x101498800: fdiv d0, d0, d1 */
    uint64_t t_8810 = sub_1015d713c(0x1020f5000, *(uint8_t *)(0xcfd90000 + 0x128), 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)(v5_82b0 + (v17_8298 < 0x809f0000 ? 1 : 0)));  /* 0x101498810 */
    goto L_10149dd5c;  /* 0x10149881c */
L_101498820:;
    uint64_t v12_8868 = (0xf8d3b5d7 / 0x3f606c2c) & ~ (0xf8d3b5d7 / 0x3f606c2c) ^ 0xe6260000 | ~ 0x4c430000 * (0xf8d3b5d7 / 0x3f606c2c) & ~ (0xf8d3b5d7 / 0x3f606c2c) ^ 0xe6260000 & ~ 0x4c430000;  /* 0x101498868 */
    uint64_t v8_8874 = (0xf8d3b5d7 / 0x3f606c2c) & ~ (0xf8d3b5d7 / 0x3f606c2c) ^ 0xe6260000 | 0x4c430000 madd (0xf8d3b5d7 / 0x3f606c2c) & ~ (0xf8d3b5d7 / 0x3f606c2c) ^ 0xe6260000 & 0x4c430000;  /* 0x101498874 */
    *(uint64_t *)(frame + 0x2e24) = ((0xc6000000 & ~ v8_8874) | (v8_8874 & ~ 0xc6000000) ^ 0xdfec0000 | ~ (v8_8874 | ~ 0x19ec0000) < 0xf4560000 ? 1 : 0);  /* 0x1014988bc */
    uint64_t v11_88c0 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_66b8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x2c60);  /* 0x1014988c0 */
    uint64_t v8_88c4 = *(uint64_t *)(v11_88c0 + ((0xc6000000 & ~ v8_8874) | (v8_8874 & ~ 0xc6000000) ^ 0xdfec0000 | ~ (v8_8874 | ~ 0x19ec0000) < 0xf4560000 ? 1 : 0));  /* 0x1014988c4 */
    goto *(v8_88c4);  /* unresolved indirect jump */  /* 0x1014988cc */
L_1014988d0:;
    uint64_t v8_890c = (0xd13c0000 & ~ 0x180d57710 - 0xd13c0000) + 0x151e97710 + 0x44060000 + (0xa1100000 | ~ (0xd13c0000 & ~ 0x180d57710 - 0xd13c0000) + 0x151e97710);  /* 0x10149890c */
    /* indirect call through *(uint64_t *)(v12_3d38 - 0x10) */  /* 0x101498928 */
    _getpid();  /* 0x10149892c */
    *(uint64_t *)(frame + 0x1594) = (v8_890c > 0x32480000 ? 1 : 0);  /* 0x101498930 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x13d0)) + (v8_890c > 0x32480000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101498944 */
    *(uint64_t *)(frame + 0x1584) = (0 > 0x0 ? 1 : 0);  /* 0x101498954 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x13c0)) + (0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101498968 */
    *(uint64_t *)(frame + 0x1574) = 0x1;  /* 0x1014989c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x13b0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014989dc */
    _kill(0, 0x0, 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b));  /* 0x1014989e8 */
    /* 0x101498a08: umull x8, w8, w9 */
    _kill(0, 0x0, 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b));  /* 0x101498a40 */
    *(uint64_t *)(frame + 0x1564) = ((0xffffffff97f1ebfc & ~ 0xde490000) | ~ (0xffffffff97f1ebfc | ~ 0xde490000) == 0xefdc0000 ? 1 : 0);  /* 0x101498a44 */
    uint64_t v8_8a50 = *(uint64_t *)((*(uint64_t *)(frame + 0x13a0)) + ((0xffffffff97f1ebfc & ~ 0xde490000) | ~ (0xffffffff97f1ebfc | ~ 0xde490000) == 0xefdc0000 ? 1 : 0));  /* 0x101498a50 */
    goto *(v8_8a50);  /* unresolved indirect jump */  /* 0x101498a58 */
    *(uint64_t *)(frame + 0x1544) = ((0xfdfb6881 & ~ 0x52930000 - 0x1ad63d102) > 0x3c4b0000 ? 1 : 0);  /* 0x101498aa4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1380)) + ((0xfdfb6881 & ~ 0x52930000 - 0x1ad63d102) > 0x3c4b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101498ab8 */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10) = 0x8e7a461a;  /* 0x101498acc */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10) = *(uint32_t *)(0x19008f61a);  /* 0x101498b44 */
    *(uint64_t *)(frame + 0x1534) = ((0x47637c1e & ~ 0x6415461a - 0x6ad9b622) | 0xa8f8461a == 0xe3ab461a ? 1 : 0);  /* 0x101498b48 */
    uint64_t v8_8b54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1370)) + ((0x47637c1e & ~ 0x6415461a - 0x6ad9b622) | 0xa8f8461a == 0xe3ab461a ? 1 : 0));  /* 0x101498b54 */
    goto *(v8_8b54);  /* unresolved indirect jump */  /* 0x101498b5c */
    uint64_t v9_8b90 = 0xf39f0000 & ~ (0x3b8f824f | ~ 0xfcb66b42 + 0xfcb66b42) + (*(uint32_t *)(0x19008f61a)) | 0xdc290000 ^ 0xf39f0000 - 0xf39f0000;  /* 0x101498b90 */
    uint64_t v8_8bb0 = ((0x3b8f824f | ~ 0xfcb66b42 + 0xfcb66b42) + (*(uint32_t *)(0x19008f61a)) | 0xdc290000 + v9_8b90 * 0xccb30000 > 0xd6ed0000 ? 1 : 0);  /* 0x101498bb0 */
    *(uint64_t *)(frame + 0x1514) = v8_8bb0;  /* 0x101498bb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1350)) + v8_8bb0));  /* unresolved indirect jump */  /* 0x101498bcc */
    _nanosleep(((0xffffffff97f1ebfc & ~ 0xde490000) | ~ (0xffffffff97f1ebfc | ~ 0xde490000) == 0xefdc0000 ? 1 : 0), ((0xffffffff97f1ebfc & ~ 0xde490000) | ~ (0xffffffff97f1ebfc | ~ 0xde490000) == 0xefdc0000 ? 1 : 0), 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b));  /* 0x101498bd8 */
    uint64_t v8_8bfc = (0xcdb7445a / 0x40ab80ae) & ((0x7e48e263 / 0x79a95de6) + 0x80230000 | 0xc2f90000 ^ 0xe0c00000 < 0xec430000 ? 1 : 0) ^ 0x352d0000;  /* 0x101498bfc */
    _nanosleep(((0xffffffff97f1ebfc & ~ 0xde490000) | ~ (0xffffffff97f1ebfc | ~ 0xde490000) == 0xefdc0000 ? 1 : 0), ((0xffffffff97f1ebfc & ~ 0xde490000) | ~ (0xffffffff97f1ebfc | ~ 0xde490000) == 0xefdc0000 ? 1 : 0), 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b));  /* 0x101498c24 */
    *(uint64_t *)(frame + 0x1504) = ((v8_8bfc + 0x960f0000) < 0x5eb00000 ? 1 : 0);  /* 0x101498c28 */
    uint64_t v8_8c30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1340)) + ((v8_8bfc + 0x960f0000) < 0x5eb00000 ? 1 : 0));  /* 0x101498c30 */
    goto *(v8_8c30);  /* unresolved indirect jump */  /* 0x101498c38 */
    *(uint64_t *)(frame + 0x14f4) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x101498c44 */
    uint64_t v8_8c4c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1330)) + (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x101498c4c */
    goto *(v8_8c4c);  /* unresolved indirect jump */  /* 0x101498c54 */
    uint64_t t_8c58 = (uint64_t)___error(0, ((0xffffffff97f1ebfc & ~ 0xde490000) | ~ (0xffffffff97f1ebfc | ~ 0xde490000) == 0xefdc0000 ? 1 : 0), 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b));  /* 0x101498c58 */
    *(uint64_t *)(frame + 0x14e4) = ((*(uint32_t *)(t_8c58)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x101498c68 */
    uint64_t v8_8c74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1320)) + ((*(uint32_t *)(t_8c58)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x101498c74 */
    goto *(v8_8c74);  /* unresolved indirect jump */  /* 0x101498c7c */
    uint64_t v9_8cc4 = (0xa5569c2e & ~ 0x84776429) + 0x42d70000 & ~ 0xc8ea0000 - (0xc8ea0000 & ~ (0xa5569c2e & ~ 0x84776429) + 0x42d70000) & 0x63740000;  /* 0x101498cc4 */
    uint64_t v8_8cc8 = (0xa5569c2e & ~ 0x84776429) + 0x42d70000 & ~ 0xc8ea0000 - (0xc8ea0000 & ~ (0xa5569c2e & ~ 0x84776429) + 0x42d70000) | 0x63740000;  /* 0x101498cc8 */
    *(uint64_t *)(frame + 0x14d4) = ((v9_8cc4 + v8_8cc8) < 0xa2e00000 ? 1 : 0);  /* 0x101498ce0 */
    uint64_t v9_8d14 = (0x284290aea01d980 & ~ ((v8_7ff4 - 0x7092932c16b90000) * 0xe7f70000 > 0x8d960000 ? 1 : 0)) * ((v8_7ff4 - 0x7092932c16b90000) * 0xe7f70000 > 0x8d960000 ? 1 : 0) & ~ 0x284290aea01d980;  /* 0x101498d14 */
    uint64_t v8_8d20 = (0x284290aea01d980 | ((v8_7ff4 - 0x7092932c16b90000) * 0xe7f70000 > 0x8d960000 ? 1 : 0)) madd (0x284290aea01d980 & ((v8_7ff4 - 0x7092932c16b90000) * 0xe7f70000 > 0x8d960000 ? 1 : 0));  /* 0x101498d20 */
    *(uint64_t *)(frame + 0x14c4) = ((v8_8d20 + 0x89ae0000) | (v8_80d0 != 0x89430000 ? 1 : 0) > 0x1fe40000 ? 1 : 0);  /* 0x101498d44 */
    uint64_t v8_8d50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1300)) + ((v8_8d20 + 0x89ae0000) | (v8_80d0 != 0x89430000 ? 1 : 0) > 0x1fe40000 ? 1 : 0));  /* 0x101498d50 */
    goto *(v8_8d50);  /* unresolved indirect jump */  /* 0x101498d58 */
    *(uint64_t *)(frame + 0x15a4) = 0x1;  /* 0x101498d8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x13e0)) + 0x1));  /* unresolved indirect jump */  /* 0x101498da0 */
    /* indirect call through *(uint64_t *)(v12_3d38 - 0x10) */  /* 0x101498dac */
    _getpid();  /* 0x101498db0 */
    goto L_1014988d0;  /* 0x101498db4 */
L_101498db8:;
    *(uint64_t *)(frame + 0xf44) = (((v8_8bfc + 0x960f0000) < 0x5eb00000 ? 1 : 0) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x101498dc4 */
    uint64_t v8_8dd0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xd80)) + (((v8_8bfc + 0x960f0000) < 0x5eb00000 ? 1 : 0) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x101498dd0 */
    goto *(v8_8dd0);  /* unresolved indirect jump */  /* 0x101498dd8 */
    /* 0x101498e08: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x2dc4) = ((0x4bffdbd3 >> (*(uint32_t *)(0x19008f61a))) | 0xe7bc0000 > 0xf33f0000 ? 1 : 0);  /* 0x101498e38 */
    uint64_t v8_8e44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2c00)) + ((0x4bffdbd3 >> (*(uint32_t *)(0x19008f61a))) | 0xe7bc0000 > 0xf33f0000 ? 1 : 0));  /* 0x101498e44 */
    goto *(v8_8e44);  /* unresolved indirect jump */  /* 0x101498e4c */
    *(uint64_t *)(frame + 0x10d4) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x101498e58 */
    uint64_t v8_8e64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xf10)) + (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x101498e64 */
    goto *(v8_8e64);  /* unresolved indirect jump */  /* 0x101498e6c */
    /* 0x101498ea4: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x13d4) = ((0x19cec6df4 >> (*(uint32_t *)(0x19008f61a))) == 0x598c0000 ? 1 : 0);  /* 0x101498ebc */
    uint64_t v12_8ec8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1210)) + ((0x19cec6df4 >> (*(uint32_t *)(0x19008f61a))) == 0x598c0000 ? 1 : 0));  /* 0x101498ec8 */
    goto *(v12_8ec8);  /* unresolved indirect jump */  /* 0x101498ed0 */
    uint64_t v12_8ef0 = (0x28d1e1 | (*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2c00))) & ~ (0x28d1e1 ^ (*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2c00)));  /* 0x101498ef0 */
    /* 0x101498efc: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x13c4) = ((v12_8ef0 >> (*(uint32_t *)(0x19008f61a))) ^ 0xb0210000 > 0xcb4a0000 ? 1 : 0);  /* 0x101498f28 */
    uint64_t v14_8f34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1200)) + ((v12_8ef0 >> (*(uint32_t *)(0x19008f61a))) ^ 0xb0210000 > 0xcb4a0000 ? 1 : 0));  /* 0x101498f34 */
    goto *(v14_8f34);  /* unresolved indirect jump */  /* 0x101498f3c */
    uint64_t v12_8f40 = (*(uint8_t *)((v8_80d0 != 0x89430000 ? 1 : 0) + *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xf10))) ^ (*(uint8_t *)(0xf39f0000 + *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xf10)));  /* 0x101498f40 */
    uint64_t v12_8f58 = ((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xf10)) + (*(uint32_t *)(0x19008f61a)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x101498f58 */
    *(uint64_t *)(frame + 0x13b4) = v12_8f58;  /* 0x101498f5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x11f0)) + v12_8f58));  /* unresolved indirect jump */  /* 0x101498f70 */
    uint64_t v11_8fd0 = (0x29ed1f94d887e7ba & ~ 0x378c0000) - (0x378c0000 & ~ 0x29ed1f94d887e7ba) ^ 0x99630000 + (0x29ed1f94d887e7ba & ~ 0x378c0000) - (0x378c0000 & ~ 0x29ed1f94d887e7ba) & 0x99630000;  /* 0x101498fd0 */
    *(uint64_t *)(frame + 0x13a4) = ((0x88c30000 & ~ v11_8fd0) | (v11_8fd0 & ~ 0x88c30000) ^ 0x217c0000 | ~ (v11_8fd0 | ~ 0xa9bf0000) == 0x6c2c0000 ? 1 : 0);  /* 0x101499018 */
    uint64_t v11_9024 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x11e0)) + ((0x88c30000 & ~ v11_8fd0) | (v11_8fd0 & ~ 0x88c30000) ^ 0x217c0000 | ~ (v11_8fd0 | ~ 0xa9bf0000) == 0x6c2c0000 ? 1 : 0));  /* 0x101499024 */
    goto *(v11_9024);  /* unresolved indirect jump */  /* 0x10149902c */
    /* 0x101499030: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x10) = *(uint32_t *)(0x19008f61a);  /* 0x101499038 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x18) = *(uint32_t *)(0x19008f61a);  /* 0x101499038 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)(0x19008f61a);  /* 0x10149903c */
    uint64_t t_9040 = sub_10157f584((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, ((0xffffffff97f1ebfc & ~ 0xde490000) | ~ (0xffffffff97f1ebfc | ~ 0xde490000) == 0xefdc0000 ? 1 : 0), 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)(v5_82b0 + (v17_8298 < 0x809f0000 ? 1 : 0)));  /* 0x101499040 */
    uint64_t v21_9080 = ((0x4ae3159b / 0xea145577) | ((v8_8bfc + 0x960f0000) < 0x5eb00000 ? 1 : 0) | 0x778d0000 * 0x50d90000 < 0x5f5e0000 ? 1 : 0);  /* 0x101499080 */
    /* 0x101499084: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)(0x19008f61a);  /* 0x10149908c */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x8) = *(uint32_t *)(0x19008f61a);  /* 0x10149908c */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x20) = *(uint32_t *)(0x19008f61a);  /* 0x101499090 */
    uint64_t t_9094 = sub_10157f584((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, ((0xffffffff97f1ebfc & ~ 0xde490000) | ~ (0xffffffff97f1ebfc | ~ 0xde490000) == 0xefdc0000 ? 1 : 0), 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)(v5_82b0 + (v17_8298 < 0x809f0000 ? 1 : 0)));  /* 0x101499094 */
    *(uint64_t *)(frame + 0xde4) = v21_9080;  /* 0x101499098 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xc20)) + v21_9080));  /* unresolved indirect jump */  /* 0x1014990ac */
    *(uint64_t *)(frame + 0xdd4) = *(uint32_t *)(0x19008f61a);  /* 0x1014990b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xc10)) + *(uint32_t *)(0x19008f61a)));  /* unresolved indirect jump */  /* 0x1014990c8 */
    *(uint64_t *)(frame + 0xdc4) = 0x1;  /* 0x10149912c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xc00)) + 0x1));  /* unresolved indirect jump */  /* 0x101499140 */
    uint64_t t_914c = sub_101547480((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)(v5_82b0 + (v17_8298 < 0x809f0000 ? 1 : 0)));  /* 0x10149914c */
    uint64_t t_9198 = sub_101547480((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b), (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20, (v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)(v5_82b0 + (v17_8298 < 0x809f0000 ? 1 : 0)));  /* 0x101499198 */
    *(uint64_t *)(frame + 0xdb4) = 0x1;  /* 0x10149919c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0xbf0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014991b0 */
L_1014991b4:;
    /* indirect call through *(uint64_t *)((sp - 0x3) - 0x10) */  /* 0x1014991bc */
    uint64_t t_91c0 = (uint64_t)_getpid();  /* 0x1014991c0 */
    *(uint64_t *)(frame + 0x2664) = (t_91c0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014991cc */
    uint64_t v8_91d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x24a0)) + (t_91c0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1014991d4 */
    goto *(v8_91d4);  /* unresolved indirect jump */  /* 0x1014991dc */
    *(uint64_t *)(frame + 0x2654) = ((*(uint32_t *)(0x19008f61a) + 0xd9ebcea758490000) > 0x9130000 ? 1 : 0);  /* 0x10149923c */
    uint64_t v8_9244 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2490)) + ((*(uint32_t *)(0x19008f61a) + 0xd9ebcea758490000) > 0x9130000 ? 1 : 0));  /* 0x101499244 */
    *(uint64_t *)(frame + 0x110) = t_91c0;  /* 0x101499248 */
    goto *(v8_9244);  /* unresolved indirect jump */  /* 0x101499250 */
    _kill(t_91c0, *(uint32_t *)(0x19008f61a), 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b));  /* 0x10149925c */
    uint64_t v8_928c = (0x117f6266 & ~ 0x9e2d70c3) - (0x9e2d70c3 & ~ 0x117f6266) + 0x60580000 - (0x60580000 & (0x117f6266 & ~ 0x9e2d70c3) - (0x9e2d70c3 & ~ 0x117f6266));  /* 0x10149928c */
    _kill(t_91c0, *(uint32_t *)(0x19008f61a), 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b));  /* 0x1014992c0 */
    *(uint64_t *)(frame + 0x2644) = ((v8_928c ^ 0x72a50000) | ~ 0x42370000 >= 0xeebf0000 ? 1 : 0);  /* 0x1014992c4 */
    uint64_t v8_92cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2480)) + ((v8_928c ^ 0x72a50000) | ~ 0x42370000 >= 0xeebf0000 ? 1 : 0));  /* 0x1014992cc */
    goto *(v8_92cc);  /* unresolved indirect jump */  /* 0x1014992d4 */
    *(uint64_t *)(frame + 0x2624) = ((0x3adebffe | ~ 0xe3e0000) | ~ 0x1f3fbffe == 0x88c50000 ? 1 : 0);  /* 0x101499338 */
    uint64_t v8_9340 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2460)) + ((0x3adebffe | ~ 0xe3e0000) | ~ 0x1f3fbffe == 0x88c50000 ? 1 : 0));  /* 0x101499340 */
    goto *(v8_9340);  /* unresolved indirect jump */  /* 0x10149934c */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10) = v8_6e24;  /* 0x101499354 */
    uint64_t v8_9390 = (0xf177943a & ~ 0x929c0000) - (0x929c0000 & ~ 0xf177943a) & ~ 0x5c00000 - (0x5c00000 & ~ (0xf177943a & ~ 0x929c0000) - (0x929c0000 & ~ 0xf177943a));  /* 0x101499390 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10) = v8_6e24;  /* 0x1014993c0 */
    *(uint64_t *)(frame + 0x2614) = ((v8_9390 | 0xd7120000) madd (v8_9390 & 0xd7120000) < 0x4d140000 ? 1 : 0);  /* 0x1014993c4 */
    uint64_t v8_93cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2450)) + ((v8_9390 | 0xd7120000) madd (v8_9390 & 0xd7120000) < 0x4d140000 ? 1 : 0));  /* 0x1014993cc */
    goto *(v8_93cc);  /* unresolved indirect jump */  /* 0x1014993d4 */
    *(uint64_t *)(frame + 0x25f4) = ((0x3630000 | ~ 0xd3880000) + 0xc48e0000 > 0x56c00000 ? 1 : 0);  /* 0x101499440 */
    uint64_t v8_9448 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2430)) + ((0x3630000 | ~ 0xd3880000) + 0xc48e0000 > 0x56c00000 ? 1 : 0));  /* 0x101499448 */
    goto *(v8_9448);  /* unresolved indirect jump */  /* 0x101499450 */
    _nanosleep((sp - 0x3) - 0x10 - 0x10, (sp - 0x3) - 0x10 - 0x10, 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b));  /* 0x10149945c */
    uint64_t v9_94a8 = 0x55590000 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0xfffffffec61dfa86);  /* 0x1014994a8 */
    uint64_t v8_94ac = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x1 + 0x78) + 0x1018eb000) + 0x1018eb000) + 0xfffffffec61dfa86) & ~ 0x55590000;  /* 0x1014994ac */
    _nanosleep((sp - 0x3) - 0x10 - 0x10, (sp - 0x3) - 0x10 - 0x10, 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b));  /* 0x1014994cc */
    *(uint64_t *)(frame + 0x25e4) = ((v9_94a8 | v8_94ac) == 0x30b00000 ? 1 : 0);  /* 0x1014994d4 */
    uint64_t v8_94dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2420)) + ((v9_94a8 | v8_94ac) == 0x30b00000 ? 1 : 0));  /* 0x1014994dc */
    goto *(v8_94dc);  /* unresolved indirect jump */  /* 0x1014994e4 */
    *(uint64_t *)(frame + 0x25d4) = (0 == v8_6e24 ? 1 : 0);  /* 0x1014994f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2410)) + (0 == v8_6e24 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101499500 */
    uint64_t v9_9544 = (0xf329412b / 0xdf3cb6ed) + (0x71130000 & ~ (0xf329412b / 0xdf3cb6ed) ^ 0x71130000 - 0x71130000) ^ 0x19d70000 & ~ 0xe8940000;  /* 0x101499544 */
    uint64_t v10_9548 = (0xf329412b / 0xdf3cb6ed) + (0x71130000 & ~ (0xf329412b / 0xdf3cb6ed) ^ 0x71130000 - 0x71130000) ^ 0x19d70000 | ~ 0xe8940000;  /* 0x101499548 */
    uint64_t v10_9554 = (0xf329412b / 0xdf3cb6ed) + (0x71130000 & ~ (0xf329412b / 0xdf3cb6ed) ^ 0x71130000 - 0x71130000) ^ 0x19d70000 & 0xe8940000;  /* 0x101499554 */
    uint64_t v8_9558 = (0xf329412b / 0xdf3cb6ed) + (0x71130000 & ~ (0xf329412b / 0xdf3cb6ed) ^ 0x71130000 - 0x71130000) ^ 0x19d70000 | 0xe8940000;  /* 0x101499558 */
    *(uint64_t *)(frame + 0x25c4) = ((v8_9558 madd v10_9554) == 0x1f890000 ? 1 : 0);  /* 0x101499570 */
    uint64_t v8_9578 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2400)) + ((v8_9558 madd v10_9554) == 0x1f890000 ? 1 : 0));  /* 0x101499578 */
    goto *(v8_9578);  /* unresolved indirect jump */  /* 0x101499580 */
    ___error(0, (sp - 0x3) - 0x10 - 0x10, 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b));  /* 0x101499584 */
    uint64_t v8_9594 = (*(uint32_t *)((*(uint32_t *)(0x19008f61a)) + 0xb54)) / (*(uint32_t *)(0x10350000 + 0xb58)) | ((0x7e48e263 / 0x79a95de6) + 0x80230000 | 0xc2f90000 ^ 0xe0c00000 < 0xec430000 ? 1 : 0);  /* 0x101499594 */
    /* 0x101499598: umull x8, w8, w28 */
    uint64_t t_95ac = (uint64_t)___error(0, (sp - 0x3) - 0x10 - 0x10, 0xef350000 & ~ (0x386f76c8 | ~ 0x61ff730b));  /* 0x1014995ac */
    *(uint64_t *)(frame + 0x25b4) = ((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0);  /* 0x1014995b4 */
    uint64_t v9_95bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x23f0)) + ((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0));  /* 0x1014995bc */
    goto *(v9_95bc);  /* unresolved indirect jump */  /* 0x1014995c4 */
    *(uint64_t *)(frame + 0x25a4) = ((*(uint32_t *)(t_95ac)) == v8_6e24 ? 1 : 0);  /* 0x1014995d0 */
    uint64_t v8_95d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x23e0)) + ((*(uint32_t *)(t_95ac)) == v8_6e24 ? 1 : 0));  /* 0x1014995d8 */
    goto *(v8_95d8);  /* unresolved indirect jump */  /* 0x1014995e4 */
    /* 0x101499618: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2594) = ((0x972703c534200000 >> v8_6e24) > 0xb9ea0000 ? 1 : 0);  /* 0x101499630 */
    *(uint64_t *)(frame + 0x2584) = ((0xd5d1bd85 / 0x39993f38) * 0xc1260000 ^ 0xa9bb0000 + 0x421d0000 > 0x917a0000 ? 1 : 0);  /* 0x10149967c */
    uint64_t v8_9684 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x23c0)) + ((0xd5d1bd85 / 0x39993f38) * 0xc1260000 ^ 0xa9bb0000 + 0x421d0000 > 0x917a0000 ? 1 : 0));  /* 0x101499684 */
    goto *(v8_9684);  /* unresolved indirect jump */  /* 0x10149968c */
    uint64_t v16_96c0 = (0x101fd3000 & ~ (0xa9bb0000 & ~ 0x13a04c1c0) | (0x13a04c1c0 & ~ 0xa9bb0000)) | (0xa9bb0000 & ~ 0x13a04c1c0) | (0x13a04c1c0 & ~ 0xa9bb0000) & ~ 0x101fd3000;  /* 0x1014996c0 */
    uint64_t v17_96cc = (v16_96c0 ^ (0x101fd3000 & ~ 0xc1260000) | (0xc1260000 & ~ 0x101fd3000)) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x23c0));  /* 0x1014996cc */
    uint64_t v0_96d0 = (v16_96c0 ^ (0x101fd3000 & ~ 0xc1260000) | (0xc1260000 & ~ 0x101fd3000)) | ~ (*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x23c0));  /* 0x1014996d0 */
    uint64_t v0_96dc = (v16_96c0 ^ (0x101fd3000 & ~ 0xc1260000) | (0xc1260000 & ~ 0x101fd3000)) & (*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x23c0));  /* 0x1014996dc */
    uint64_t v16_96e0 = (v16_96c0 ^ (0x101fd3000 & ~ 0xc1260000) | (0xc1260000 & ~ 0x101fd3000)) | (*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x23c0));  /* 0x1014996e0 */
    *(uint64_t *)(frame + 0x2d24) = ((v16_96e0 madd v0_96dc) < 0xa49a0000 ? 1 : 0);  /* 0x1014996f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x2b60)) + ((v16_96e0 madd v0_96dc) < 0xa49a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149970c */
    *(uint64_t *)(frame + 0x2d14) = ((0x8713206 | (0x5c757246 & ~ 0xab733607)) madd 0xeb770000 & 0xacaf0000 < 0xd0000000 ? 1 : 0);  /* 0x101499778 */
    uint64_t v2_9784 = *(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x2b50)) + ((0x8713206 | (0x5c757246 & ~ 0xab733607)) madd 0xeb770000 & 0xacaf0000 < 0xd0000000 ? 1 : 0));  /* 0x101499784 */
    goto *(v2_9784);  /* unresolved indirect jump */  /* 0x10149978c */
    *(uint64_t *)(frame + 0x2d04) = ((0xc1260000 & ~ 0x101fd3000) == (*(uint8_t *)((v8_6e24 + 0x101fd1000) + 0x917a0000)) ? 1 : 0);  /* 0x10149979c */
    uint64_t v0_97a8 = *(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x2b40)) + ((0xc1260000 & ~ 0x101fd3000) == (*(uint8_t *)((v8_6e24 + 0x101fd1000) + 0x917a0000)) ? 1 : 0));  /* 0x1014997a8 */
    goto *(v0_97a8);  /* unresolved indirect jump */  /* 0x1014997b4 */
    *(uint64_t *)(frame + 0x2d54) = 0x0;  /* 0x101499808 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x2b90)) + 0x0));  /* unresolved indirect jump */  /* 0x10149981c */
    *(uint64_t *)(frame + 0x2d44) = 0x1;  /* 0x10149985c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x2b80)) + 0x1));  /* unresolved indirect jump */  /* 0x10149986c */
    *(uint64_t *)(frame + 0x2d34) = ((v8_6e24 + 0x917a0000) == v8_6e24 ? 1 : 0);  /* 0x101499878 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x2b70)) + ((v8_6e24 + 0x917a0000) == v8_6e24 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101499888 */
    *(uint64_t *)(frame + 0x2954) = ((0x1569ce469 & v8_6e24 + 0x18f240000) > 0xd2000000 ? 1 : 0);  /* 0x1014998e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x2790)) + ((0x1569ce469 & v8_6e24 + 0x18f240000) > 0xd2000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014998fc */
    uint64_t v8_990c = ((*(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x2790)) + ((0x1569ce469 & v8_6e24 + 0x18f240000) > 0xd2000000 ? 1 : 0))) == v8_6e24 ? 1 : 0);  /* 0x10149990c */
    *(uint64_t *)(frame + 0x1ce4) = v8_990c;  /* 0x101499910 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x1b20)) + v8_990c));  /* unresolved indirect jump */  /* 0x101499924 */
    /* indirect call through *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10) */  /* 0x10149993c */
    /* 0x101499948: ccmp x8, #0, #4, ne */
    uint64_t v8_994c = ((*(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x2790)) + ((0x1569ce469 & v8_6e24 + 0x18f240000) > 0xd2000000 ? 1 : 0))) != v8_6e24 ? 1 : 0);  /* 0x10149994c */
    *(uint64_t *)(frame + 0x1cd4) = v8_994c;  /* 0x101499950 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x1b10)) + v8_994c));  /* unresolved indirect jump */  /* 0x101499964 */
    *(uint64_t *)(frame + 0x1cc4) = 0x0;  /* 0x1014999c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x1b00)) + 0x0));  /* unresolved indirect jump */  /* 0x1014999dc */
    uint64_t v12_9a10 = 0x65890000 ^ (0x5200000 | ~ (0x5a48000 | ~ 0x7d310000)) & 0x8f170000 + (0x5200000 | ~ (0x5a48000 | ~ 0x7d310000)) | 0x8f170000;  /* 0x101499a10 */
    uint64_t v8_9a14 = (0x5200000 | ~ (0x5a48000 | ~ 0x7d310000)) & 0x8f170000 + (0x5200000 | ~ (0x5a48000 | ~ 0x7d310000)) | 0x8f170000 & ~ v12_9a10;  /* 0x101499a14 */
    *(uint64_t *)(frame + 0x1cb4) = (v8_9a14 < 0xe50b0000 ? 1 : 0);  /* 0x101499a30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x1af0)) + (v8_9a14 < 0xe50b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101499a44 */
    *(uint64_t *)(frame + 0x1ca4) = ((*(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20)) == v8_6e24 ? 1 : 0);  /* 0x101499aac */
    uint64_t v1_9ab8 = *(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x1ae0)) + ((*(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20)) == v8_6e24 ? 1 : 0));  /* 0x101499ab8 */
    goto *(v1_9ab8);  /* unresolved indirect jump */  /* 0x101499ac4 */
    *(uint64_t *)(frame + 0x1bd4) = ((0xc1190000 & ~ 0xd6a80000 - 0xd8ca0000) > 0x468c0000 ? 1 : 0);  /* 0x101499b4c */
    uint64_t v8_9b58 = *(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x1a10)) + ((0xc1190000 & ~ 0xd6a80000 - 0xd8ca0000) > 0x468c0000 ? 1 : 0));  /* 0x101499b58 */
    goto *(v8_9b58);  /* unresolved indirect jump */  /* 0x101499b60 */
    *(uint64_t *)(frame + 0x28a4) = (0x9b450000 == v8_6e24 ? 1 : 0);  /* 0x101499b6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_6e24) + 0x26e0)) + (0x9b450000 == v8_6e24 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101499b80 */
    /* 0x101499ba4: svc #0x80 */
    /* 0x101499bac: svc #0x80 */
    if (v8_6e24 <= v8_6e24) goto L_101499bc8;  /* 0x101499bb4 */
L_101499bb8:;
    /* 0x101499bc4: svc #0x80 */
L_101499bc8:;
    *(uint64_t *)((sp - 0x3) - 0x10) = v8_6e24 + 0x101552000;  /* 0x101499bd8 */
    *(uint64_t *)(frame + 0x120) = *(uint32_t *)(v8_6e24 + 0x1018eb000);  /* 0x101499be8 */
    *(uint64_t *)(frame + 0x138) = 0x10d3c0000;  /* 0x101499bf8 */
    goto L_1014991b4;  /* 0x101499c20 */
L_101499c24:;
    *(uint64_t *)(frame + 0x2894) = ((0x3ea5b2bfffe1780 & ~ 0x3ea5b2b4d901780) + 0x9ccf0000 > 0x59e00000 ? 1 : 0);  /* 0x101499c9c */
    uint64_t v8_9ca8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0x26d0)) + ((0x3ea5b2bfffe1780 & ~ 0x3ea5b2b4d901780) + 0x9ccf0000 > 0x59e00000 ? 1 : 0));  /* 0x101499ca8 */
    goto *(v8_9ca8);  /* unresolved indirect jump */  /* 0x101499cb0 */
    *(uint64_t *)(frame + 0x1214) = (0x165a00000 == (*(uint32_t *)(v8_6e24 + 0x1018eb000)) ? 1 : 0);  /* 0x101499cc4 */
    uint64_t v10_9cd0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0x1050)) + (0x165a00000 == (*(uint32_t *)(v8_6e24 + 0x1018eb000)) ? 1 : 0));  /* 0x101499cd0 */
    goto *(v10_9cd0);  /* unresolved indirect jump */  /* 0x101499ce0 */
    uint64_t v12_9cec = (*(uint8_t *)(0x36f60000 + *(uint32_t *)(v8_6e24 + 0x1018eb000))) & (*(uint8_t *)(0x101fd3000 + *(uint32_t *)(v8_6e24 + 0x1018eb000)));  /* 0x101499cec */
    uint64_t v10_9cf0 = (*(uint8_t *)(0x36f60000 + *(uint32_t *)(v8_6e24 + 0x1018eb000))) + (*(uint8_t *)(0x101fd3000 + *(uint32_t *)(v8_6e24 + 0x1018eb000)));  /* 0x101499cf0 */
    uint64_t v8_9d04 = (v10_9cf0 - v12_9cec) | (*(uint32_t *)(v8_6e24 + 0x1018eb000)) & ~ (v10_9cf0 - v12_9cec) & ~ (*(uint32_t *)(v8_6e24 + 0x1018eb000));  /* 0x101499d04 */
    uint64_t v10_9d10 = ((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + (*(uint32_t *)(v8_6e24 + 0x1018eb000)) == (*(uint32_t *)(v8_6e24 + 0x1018eb000)) ? 1 : 0);  /* 0x101499d10 */
    *(uint64_t *)(frame + 0x1204) = v10_9d10;  /* 0x101499d14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0x1040)) + v10_9d10));  /* unresolved indirect jump */  /* 0x101499d28 */
    uint64_t v15_9d94 = (0x217cef46 / 0xefa9879c) | 0xddb70000 madd (0x217cef46 / 0xefa9879c) & 0xddb70000 | ~ 0xc7440000 * (0x217cef46 / 0xefa9879c) | 0xddb70000 madd (0x217cef46 / 0xefa9879c) & 0xddb70000 & ~ 0xc7440000;  /* 0x101499d94 */
    uint64_t v13_9da0 = (0x217cef46 / 0xefa9879c) | 0xddb70000 madd (0x217cef46 / 0xefa9879c) & 0xddb70000 | 0xc7440000 madd (0x217cef46 / 0xefa9879c) | 0xddb70000 madd (0x217cef46 / 0xefa9879c) & 0xddb70000 & 0xc7440000;  /* 0x101499da0 */
    *(uint64_t *)(frame + 0x11f4) = ((v13_9da0 | 0x685f0000) madd (v13_9da0 & 0x685f0000) != 0xa9d70000 ? 1 : 0);  /* 0x101499dd8 */
    uint64_t v13_9de4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0x1030)) + ((v13_9da0 | 0x685f0000) madd (v13_9da0 & 0x685f0000) != 0xa9d70000 ? 1 : 0));  /* 0x101499de4 */
    goto *(v13_9de4);  /* unresolved indirect jump */  /* 0x101499dec */
    /* 0x101499e0c: eon w13, w13, w12 */
    uint64_t v13_9e2c = (0xb78c81f3 | ~ 0x229231b5 - 0xd2bf0000) + (0xb78c81f3 | ~ 0x229231b5) & ~ 0x54f20000 - 0xc3510000 + 0x125650000 + (*(uint32_t *)(v8_6e24 + 0x1018eb000));  /* 0x101499e2c */
    *(uint64_t *)(frame + 0x11e4) = (v13_9e2c > 0xdb580000 ? 1 : 0);  /* 0x101499e40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0x1020)) + (v13_9e2c > 0xdb580000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101499e54 */
L_101499e58:;
    /* 0x101499eb4: eon w8, w8, w10 */
    uint64_t v9_9eb8 = (0xa2160000 | ~ 0x2157f666cec9b800 + 0x2157f666cec9b800) + (*(uint32_t *)(v8_6e24 + 0x1018eb000)) | ~ 0x31660000 & ~ 0xf6cf0000;  /* 0x101499eb8 */
    uint64_t v8_9ec0 = (v9_9eb8 << (*(uint32_t *)(v8_6e24 + 0x1018eb000))) - (0xa2160000 | ~ 0x2157f666cec9b800 + 0x2157f666cec9b800) + (*(uint32_t *)(v8_6e24 + 0x1018eb000)) | ~ 0x31660000;  /* 0x101499ec0 */
    uint64_t v8_9ed8 = *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x101499ed8 */
    *(uint64_t *)(frame + 0x2384) = (v8_9ec0 < 0x60910000 ? 1 : 0);  /* 0x101499edc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0x21c0)) + (v8_9ec0 < 0x60910000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101499ef0 */
    /* indirect call through v8_9ed8 */  /* 0x101499ef4 */
    _getpid();  /* 0x101499ef8 */
    *(uint64_t *)(frame + 0x2374) = ((0x1beebadbf & ~ 0x1a80aadbf) ^ 0x94a30000 + (0x1beebadbf & ~ 0x1a80aadbf) & 0x94a30000 < 0x7cd0000 ? 1 : 0);  /* 0x101499f64 */
    uint64_t v10_9f70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0x21b0)) + ((0x1beebadbf & ~ 0x1a80aadbf) ^ 0x94a30000 + (0x1beebadbf & ~ 0x1a80aadbf) & 0x94a30000 < 0x7cd0000 ? 1 : 0));  /* 0x101499f70 */
    goto *(v10_9f70);  /* unresolved indirect jump */  /* 0x101499f80 */
    /* 0x101499f98: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2364) = ((0x1548d4d74 >> (*(uint32_t *)(v8_6e24 + 0x1018eb000))) * 0x42440000 | ~ 0x5b910000 >= 0x77eb0000 ? 1 : 0);  /* 0x101499fcc */
    uint64_t v10_9fd8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0x21a0)) + ((0x1548d4d74 >> (*(uint32_t *)(v8_6e24 + 0x1018eb000))) * 0x42440000 | ~ 0x5b910000 >= 0x77eb0000 ? 1 : 0));  /* 0x101499fd8 */
    goto *(v10_9fd8);  /* unresolved indirect jump */  /* 0x101499fe0 */
    /* 0x101499ff8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2364) = ((0x1548d4d74 >> (*(uint32_t *)(v8_6e24 + 0x1018eb000))) * 0x42440000 | ~ 0x5b910000 >= 0x77eb0000 ? 1 : 0);  /* 0x10149a02c */
    uint64_t v10_a038 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0x21a0)) + ((0x1548d4d74 >> (*(uint32_t *)(v8_6e24 + 0x1018eb000))) * 0x42440000 | ~ 0x5b910000 >= 0x77eb0000 ? 1 : 0));  /* 0x10149a038 */
    goto *(v10_a038);  /* unresolved indirect jump */  /* 0x10149a040 */
    *(uint64_t *)(frame + 0x2354) = (0 > (*(uint32_t *)(v8_6e24 + 0x1018eb000)) ? 1 : 0);  /* 0x10149a04c */
    uint64_t v8_a058 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0x2190)) + (0 > (*(uint32_t *)(v8_6e24 + 0x1018eb000)) ? 1 : 0));  /* 0x10149a058 */
    goto *(v8_a058);  /* unresolved indirect jump */  /* 0x10149a060 */
    /* 0x10149a08c: umull x8, w8, w9 */
    uint64_t v8_a0a8 = (0xfbfdaea6 >> (*(uint32_t *)(v8_6e24 + 0x1018eb000))) | ~ 0x8a30000 & ~ (0xfbfdaea6 >> (*(uint32_t *)(v8_6e24 + 0x1018eb000))) & 0x8a30000;  /* 0x10149a0a8 */
    *(uint64_t *)(frame + 0x2344) = (v8_a0a8 >= 0x8c490000 ? 1 : 0);  /* 0x10149a0bc */
    uint64_t v8_a0f8 = (0xaeafff78 & ~ (0xacaf5a00 & ~ 0x8ea3b778)) * 0x127c0000 & ~ (0xe6d70000 ^ (0xaeafff78 & ~ (0xacaf5a00 & ~ 0x8ea3b778)) * 0x127c0000);  /* 0x10149a0f8 */
    *(uint64_t *)(frame + 0x2334) = ((v8_a0f8 * 0x9890000) > 0x33200000 ? 1 : 0);  /* 0x10149a118 */
    uint64_t v8_a124 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0x2170)) + ((v8_a0f8 * 0x9890000) > 0x33200000 ? 1 : 0));  /* 0x10149a124 */
    goto *(v8_a124);  /* unresolved indirect jump */  /* 0x10149a12c */
    _kill(0, *(uint32_t *)(v8_6e24 + 0x1018eb000), v8_6e24);  /* 0x10149a134 */
    *(uint64_t *)(frame + 0x2324) = ((0x9c358d49 / 0x82cd7aca) | 0x4600000 madd (0x9c358d49 / 0x82cd7aca) & 0x4600000 * 0xbe3a0000 == 0xcde20000 ? 1 : 0);  /* 0x10149a188 */
    uint64_t v8_a194 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0x2160)) + ((0x9c358d49 / 0x82cd7aca) | 0x4600000 madd (0x9c358d49 / 0x82cd7aca) & 0x4600000 * 0xbe3a0000 == 0xcde20000 ? 1 : 0));  /* 0x10149a194 */
    goto *(v8_a194);  /* unresolved indirect jump */  /* 0x10149a19c */
    *(uint64_t *)(v12_3d38) = *(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000);  /* 0x10149a1b0 */
    *(uint64_t *)(v12_3d38) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149a20c */
    *(uint64_t *)(frame + 0x2314) = 0x0;  /* 0x10149a210 */
    uint64_t v8_a218 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2150);  /* 0x10149a218 */
    goto *(*(uint64_t *)(v8_a218 + 0x0));  /* unresolved indirect jump */  /* 0x10149a224 */
    uint64_t t_a230 = (uint64_t)_nanosleep(v12_3d38, v12_3d38, v8_6e24);  /* 0x10149a230 */
    *(uint64_t *)(frame + 0x22f4) = (t_a230 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149a23c */
    uint64_t v9_a244 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2130);  /* 0x10149a244 */
    uint64_t v8_a248 = *(uint64_t *)(v9_a244 + (t_a230 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149a248 */
    goto *(v8_a248);  /* unresolved indirect jump */  /* 0x10149a250 */
    /* 0x10149a288: umull x8, w8, w9 */
    uint64_t v8_a28c = (0x36f60000 & ~ 0xac77ffff) | (0xac77ffff & ~ 0x36f60000) ^ (0x36f60000 & ~ 0xef376c8a) | (0xef376c8a & ~ 0x36f60000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149a28c */
    /* 0x10149a2a4: umull x8, w8, w9 */
    uint64_t v8_a2a8 = (v8_a28c + 0x59f30000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149a2a8 */
    *(uint64_t *)(frame + 0x22e4) = (v8_a2a8 > 0x31bc0000 ? 1 : 0);  /* 0x10149a2bc */
    uint64_t v9_a300 = (0x78187538 | ~ 0x30805e65) | ~ 0x78987f7d + 0xe1090000 | ~ 0x101fd3000 * (0x78187538 | ~ 0x30805e65) | ~ 0x78987f7d + 0xe1090000 & ~ 0x101fd3000;  /* 0x10149a300 */
    uint64_t v8_a30c = (0x78187538 | ~ 0x30805e65) | ~ 0x78987f7d + 0xe1090000 | 0x101fd3000 madd (0x78187538 | ~ 0x30805e65) | ~ 0x78987f7d + 0xe1090000 & 0x101fd3000;  /* 0x10149a30c */
    *(uint64_t *)(frame + 0x22d4) = (v8_a30c < 0xadae0000 ? 1 : 0);  /* 0x10149a320 */
    uint64_t v9_a328 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2110);  /* 0x10149a328 */
    goto *(*(uint64_t *)(v9_a328 + (v8_a30c < 0xadae0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149a334 */
    ___error(t_a230, v12_3d38, v8_6e24);  /* 0x10149a338 */
    /* 0x10149a34c: eon w8, w8, w9 */
    *(uint64_t *)(frame + 0x22c4) = ((0x3459fe56 & ~ 0xf750000) - 0x933a0000 + 0x17b90000 < 0x51730000 ? 1 : 0);  /* 0x10149a388 */
    uint64_t v9_a390 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2100);  /* 0x10149a390 */
    goto *(*(uint64_t *)(v9_a390 + ((0x3459fe56 & ~ 0xf750000) - 0x933a0000 + 0x17b90000 < 0x51730000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149a39c */
    uint64_t v8_a3c0 = (0xc4e07f56 / 0x1a25d892) & 0x101930000 + (0xc4e07f56 / 0x1a25d892) | 0x101930000 - ((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0);  /* 0x10149a3c0 */
    uint64_t v8_a3d8 = (v8_a3c0 + ((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0) + 0xc1990000) + (0x2e3d0000 & ~ (v8_a3c0 + ((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0) + 0xc1990000) ^ 0x2e3d0000 - 0x2e3d0000);  /* 0x10149a3d8 */
    *(uint64_t *)(frame + 0x22b4) = (v8_a3d8 < 0xccf40000 ? 1 : 0);  /* 0x10149a3f0 */
    uint64_t v10_a3f8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x20f0);  /* 0x10149a3f8 */
    goto *(*(uint64_t *)(v10_a3f8 + (v8_a3d8 < 0xccf40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149a404 */
    uint64_t v8_a40c = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149a40c */
    *(uint64_t *)(frame + 0x22a4) = v8_a40c;  /* 0x10149a410 */
    uint64_t v9_a418 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x20e0);  /* 0x10149a418 */
    goto *(*(uint64_t *)(v9_a418 + v8_a40c));  /* unresolved indirect jump */  /* 0x10149a424 */
    uint64_t v9_a458 = 0xdef50000 | ~ (*(uint32_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0xc00) + 0xaea079dc) | 0x1ef90000 - 0x649a0000;  /* 0x10149a458 */
    uint64_t v8_a46c = ((*(uint32_t *)((sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))) + 0xc00) + 0xaea079dc) | 0x1ef90000 - 0x649a0000 + v9_a458 != 0xe50f0000 ? 1 : 0);  /* 0x10149a46c */
    *(uint64_t *)(frame + 0x2394) = v8_a46c;  /* 0x10149a470 */
    uint64_t v9_a478 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x21d0);  /* 0x10149a478 */
    goto *(*(uint64_t *)(v9_a478 + v8_a46c));  /* unresolved indirect jump */  /* 0x10149a484 */
    goto L_101499e58;  /* 0x10149a490 */
L_10149a494:;
L_10149a498:;
    *(uint64_t *)(frame + 0x2254) = ((0x7df72569 / 0x26339940) + 0xc1010000 - 0x29660000 - 0xc1010000 | 0xfe2e0000 > 0xf8660000 ? 1 : 0);  /* 0x10149a50c */
    uint64_t v14_a540 = (0xaac40 | ~ 0x7b600000) & ~ (0xaac40 & ~ 0x7b600000) & ~ (0x52f50000 ^ (0xaac40 | ~ 0x7b600000) & ~ (0xaac40 & ~ 0x7b600000));  /* 0x10149a540 */
    *(uint64_t *)(frame + 0x2244) = ((v14_a540 - 0x78830000) > 0xe6010000 ? 1 : 0);  /* 0x10149a550 */
    uint64_t v15_a558 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2080);  /* 0x10149a558 */
    goto *(*(uint64_t *)(v15_a558 + ((v14_a540 - 0x78830000) > 0xe6010000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149a564 */
    *(uint64_t *)(frame + 0x2234) = 0x10d3c0000;  /* 0x10149a56c */
    uint64_t v8_a574 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2070);  /* 0x10149a574 */
    goto *(*(uint64_t *)(v8_a574 + 0x10d3c0000));  /* unresolved indirect jump */  /* 0x10149a580 */
    _objc_end_catch(0, v12_3d38, v8_6e24);  /* 0x10149a584 */
    goto L_101495d58;  /* 0x10149a588 */
L_10149a58c:;
    *(uint64_t *)(frame + 0x20) = (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20;  /* 0x10149a594 */
    uint64_t v8_a598 = (*(uint64_t *)(v8_a574 + 0x10d3c0000)) subs (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149a598 */
    *(uint64_t *)(frame + 0xe34) = ((v14_a540 - 0x78830000) == 0xe6010000 ? 1 : 0);  /* 0x10149a5a0 */
    uint64_t v10_a5a8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xc70);  /* 0x10149a5a8 */
    goto *(*(uint64_t *)(v10_a5a8 + ((v14_a540 - 0x78830000) == 0xe6010000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149a5b4 */
    /* 0x10149a5dc: umull x8, w8, w9 */
    uint64_t v8_a5ec = (0x8e4faeb9 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) * 0x6e2f0000;  /* 0x10149a5ec */
    uint64_t v8_a60c = (v8_a5ec | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x64150000)) & (v8_a5ec | 0x64160000);  /* 0x10149a60c */
    uint64_t v8_a620 = (v8_a60c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) - 0xa1010000) ? 1 : 0);  /* 0x10149a620 */
    *(uint64_t *)(frame + 0xdf4) = v8_a620;  /* 0x10149a624 */
    uint64_t v9_a62c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xc30);  /* 0x10149a62c */
    goto *(*(uint64_t *)(v9_a62c + v8_a620));  /* unresolved indirect jump */  /* 0x10149a638 */
    *(uint64_t *)(frame + 0x11b4) = 0x0;  /* 0x10149a688 */
    uint64_t v9_a690 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xff0);  /* 0x10149a690 */
    goto *(*(uint64_t *)(v9_a690 + 0x0));  /* unresolved indirect jump */  /* 0x10149a69c */
    /* 0x10149a6d0: umull x8, w8, w11 */
    uint64_t v8_a6d4 = (0x72f608bd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149a6d4 */
    uint64_t v8_a704 = (v8_a6d4 | 0x8a460000) ^ 0xf7460000 + (v8_a6d4 | 0x8a460000) ^ 0xf7460000 ^ 0xe3ea0000 - (v8_a6d4 | 0x8a460000) ^ 0xf7460000 & ~ 0xe3ea0000;  /* 0x10149a704 */
    *(uint64_t *)(frame + 0x1d04) = (v8_a704 != 0x7d1f0000 ? 1 : 0);  /* 0x10149a718 */
    uint64_t v11_a720 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1b40);  /* 0x10149a720 */
    goto *(*(uint64_t *)(v11_a720 + (v8_a704 != 0x7d1f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149a72c */
    /* indirect call through *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10) */  /* 0x10149a738 */
    uint64_t v8_a754 = (0x47e8a81d | ~ 0x7be51315 + 0x7be51315) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149a754 */
    /* 0x10149a760: umull x8, w8, w9 */
    uint64_t v8_a774 = ((v8_a754 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) == 0x56310000 ? 1 : 0);  /* 0x10149a774 */
    *(uint64_t *)(frame + 0x2844) = v8_a774;  /* 0x10149a778 */
    *(uint64_t *)(frame + 0x2834) = ((0x9407466c & ~ 0xe635c2fa - 0x10639cb02) + 0xaaaa0000 < 0xa0270000 ? 1 : 0);  /* 0x10149a7bc */
    uint64_t v9_a7c4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2670);  /* 0x10149a7c4 */
    goto *(*(uint64_t *)(v9_a7c4 + ((0x9407466c & ~ 0xe635c2fa - 0x10639cb02) + 0xaaaa0000 < 0xa0270000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149a7d0 */
    _getpid();  /* 0x10149a7d4 */
    /* 0x10149a7fc: umull x8, w8, w9 */
    uint64_t v8_a800 = (0x3d2cc89e & ~ 0xdc5831f6) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149a800 */
    *(uint64_t *)(frame + 0x2824) = ((0x768b0000 & ~ (v8_a800 | 0xd720000)) | (v8_a800 | 0xd720000) & ~ 0x768b0000 != 0x14f60000 ? 1 : 0);  /* 0x10149a834 */
    uint64_t v9_a83c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2660);  /* 0x10149a83c */
    uint64_t v8_a840 = *(uint64_t *)(v9_a83c + ((0x768b0000 & ~ (v8_a800 | 0xd720000)) | (v8_a800 | 0xd720000) & ~ 0x768b0000 != 0x14f60000 ? 1 : 0));  /* 0x10149a840 */
    goto *(v8_a840);  /* unresolved indirect jump */  /* 0x10149a848 */
    *(uint64_t *)(frame + 0x2814) = 0x0;  /* 0x10149a884 */
    uint64_t v9_a88c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2650);  /* 0x10149a88c */
    goto *(*(uint64_t *)(v9_a88c + 0x0));  /* unresolved indirect jump */  /* 0x10149a898 */
    *(uint64_t *)(frame + 0x2804) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149a8a4 */
    uint64_t v9_a8ac = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2640);  /* 0x10149a8ac */
    uint64_t v8_a8b0 = *(uint64_t *)(v9_a8ac + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149a8b0 */
    goto *(v8_a8b0);  /* unresolved indirect jump */  /* 0x10149a8b8 */
    uint64_t v8_a8f8 = (0xf0d80000 & ~ 0x58a42069) | (0x58a42069 & ~ 0xf0d80000) ^ (0xf0d80000 & ~ 0x31a5ccee) | (0x31a5ccee & ~ 0xf0d80000) | ~ (0x58a42069 | ~ 0x31a5ccee);  /* 0x10149a8f8 */
    uint64_t v8_a90c = (v8_a8f8 & ~ 0xf4930000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149a90c */
    uint64_t v8_a924 = (v8_a90c - (v8_a8f8 ^ 0xf4930000)) | ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x4ba0000);  /* 0x10149a924 */
    *(uint64_t *)(frame + 0x27f4) = (v8_a924 != 0xfd200000 ? 1 : 0);  /* 0x10149a938 */
    *(uint64_t *)(frame + 0x27e4) = ((0xecfa0a68 / 0x5454bc22) != 0x30710000 ? 1 : 0);  /* 0x10149a960 */
    uint64_t v9_a968 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2620);  /* 0x10149a968 */
    goto *(*(uint64_t *)(v9_a968 + ((0xecfa0a68 / 0x5454bc22) != 0x30710000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149a974 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v8_6e24);  /* 0x10149a97c */
    *(uint64_t *)(frame + 0x27d4) = 0x0;  /* 0x10149a9d0 */
    uint64_t v9_a9d8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2610);  /* 0x10149a9d8 */
    goto *(*(uint64_t *)(v9_a9d8 + 0x0));  /* unresolved indirect jump */  /* 0x10149a9e4 */
L_10149a9e8:;
    uint64_t v9_aa28 = (0xe0272abb / 0x3a638caf) + 0x45ee0000 + (0xe32d0000 & ~ (0xe0272abb / 0x3a638caf) ^ 0xe32d0000 - 0xe32d0000) ^ 0xf7d80000;  /* 0x10149aa28 */
    uint64_t v8_aa2c = (0xe0272abb / 0x3a638caf) + 0x45ee0000 + (0xe32d0000 & ~ (0xe0272abb / 0x3a638caf) ^ 0xe32d0000 - 0xe32d0000) & ~ 0xf7d80000;  /* 0x10149aa2c */
    uint64_t v9_aa44 = ((v8_aa2c << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) - v9_aa28 == 0x1ac60000 ? 1 : 0);  /* 0x10149aa44 */
    *(uint64_t *)(0x101ff7d10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149aa58 */
    *(uint64_t *)(frame + 0x27c4) = v9_aa44;  /* 0x10149aa5c */
    uint64_t v8_aa60 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149aa60 */
    uint64_t v17_aa6c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149aa6c */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_aa60 + 0x2600)) + v9_aa44));  /* unresolved indirect jump */  /* 0x10149aa70 */
    uint64_t v9_aa88 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149aa88 */
    uint64_t v9_aa94 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149aa94 */
    uint64_t v9_aaa0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149aaa0 */
    uint64_t v9_aaac = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149aaac */
    *(uint64_t *)(frame + 0x27a4) = 0x0;  /* 0x10149aabc */
    uint64_t v9_aad4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149aad4 */
    /* 0x10149aadc: umull x9, w8, w9 */
    uint64_t v9_aae0 = 0x35bb0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149aae0 */
    uint64_t v9_aaec = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149aaec */
    uint64_t v9_aaf8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149aaf8 */
    *(uint64_t *)(frame + 0x2794) = ((0x4d3c0000 ^ (v9_aae0 + (v9_aae0 - 0x7fefbbeb))) > 0x45b90000 ? 1 : 0);  /* 0x10149ab08 */
    uint64_t v9_ab0c = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149ab0c */
    uint64_t v8_ab14 = *(uint64_t *)((*(uint64_t *)(v9_ab0c + 0x25d0)) + ((0x4d3c0000 ^ (v9_aae0 + (v9_aae0 - 0x7fefbbeb))) > 0x45b90000 ? 1 : 0));  /* 0x10149ab14 */
    uint64_t v17_ab18 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ab18 */
    goto *(v8_ab14);  /* unresolved indirect jump */  /* 0x10149ab1c */
    _nanosleep(0x101ff7d10, 0x101ff7d10, v8_6e24);  /* 0x10149ab28 */
    *(uint64_t *)(frame + 0x2784) = 0;  /* 0x10149ab2c */
    uint64_t v8_ab30 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149ab30 */
    uint64_t v17_ab3c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ab3c */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_ab30 + 0x25c0)));  /* unresolved indirect jump */  /* 0x10149ab40 */
L_10149ab44:;
    uint64_t v9_ab7c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ab7c */
    uint64_t v9_ab94 = (0x9279ddd9a6a000 | ~ ((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0)) * (0x9279ddd9a6a000 & ~ ((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0));  /* 0x10149ab94 */
    uint64_t v8_aba0 = (0x9279ddd9a6a000 | ((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0)) madd (0x9279ddd9a6a000 & ((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0));  /* 0x10149aba0 */
    uint64_t v9_aba4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149aba4 */
    *(uint64_t *)(frame + 0x2774) = (v8_aba0 < 0xef510000 ? 1 : 0);  /* 0x10149abb4 */
    uint64_t v9_abb8 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149abb8 */
    uint64_t v17_abc4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149abc4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_abb8 + 0x25b0)) + (v8_aba0 < 0xef510000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149abc8 */
    uint64_t v8_abd0 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149abd0 */
    *(uint64_t *)(frame + 0x2764) = v8_abd0;  /* 0x10149abd4 */
    uint64_t v9_abd8 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149abd8 */
    uint64_t v17_abe4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149abe4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_abd8 + 0x25a0)) + v8_abd0));  /* unresolved indirect jump */  /* 0x10149abe8 */
    uint64_t v9_ac04 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ac04 */
    uint64_t v9_ac10 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ac10 */
    uint64_t v9_ac1c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ac1c */
    /* 0x10149ac24: umull x8, w8, w9 */
    uint64_t v8_ac28 = (0x1fd79b06 & ~ 0xb069fb24) - 0x5d930000 ^ 0x385f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149ac28 */
    uint64_t v9_ac2c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ac2c */
    *(uint64_t *)(frame + 0x2754) = (v8_ac28 < 0xb9760000 ? 1 : 0);  /* 0x10149ac3c */
    uint64_t v9_ac64 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ac64 */
    uint64_t v9_ac70 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ac70 */
    *(uint64_t *)(frame + 0x2744) = ((0x8c5ec775 / 0xbea098af + 0x36f60000) & ~ 0x101fd3000 * 0xcd290000 < 0x9dc80000 ? 1 : 0);  /* 0x10149ac80 */
    uint64_t v9_ac84 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149ac84 */
    uint64_t v8_ac8c = *(uint64_t *)((*(uint64_t *)(v9_ac84 + 0x2580)) + ((0x8c5ec775 / 0xbea098af + 0x36f60000) & ~ 0x101fd3000 * 0xcd290000 < 0x9dc80000 ? 1 : 0));  /* 0x10149ac8c */
    uint64_t v17_ac90 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ac90 */
    goto *(v8_ac8c);  /* unresolved indirect jump */  /* 0x10149ac94 */
    ___error(0, 0x101ff7d10, v8_6e24);  /* 0x10149ac98 */
    uint64_t v9_acb0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149acb0 */
    /* 0x10149acb8: umull x8, w8, w9 */
    uint64_t v8_acbc = 0x3a40002 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149acbc */
    uint64_t v9_acd0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149acd0 */
    /* 0x10149acd8: umull x8, w8, w9 */
    uint64_t v8_acdc = (v8_acbc + (v8_acbc ^ 0x101930000)) - (v8_acbc & ~ 0x101930000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149acdc */
    uint64_t v9_ace0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ace0 */
    *(uint64_t *)(frame + 0x2734) = (v8_acdc > 0x36620000 ? 1 : 0);  /* 0x10149acf0 */
    uint64_t v9_acf4 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149acf4 */
    uint64_t v17_ad00 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ad00 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_acf4 + 0x2570)) + (v8_acdc > 0x36620000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149ad04 */
    goto L_10149ab44;  /* 0x10149ad08 */
L_10149ad0c:;
    uint64_t v9_ad20 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ad20 */
    uint64_t v9_ad38 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ad38 */
    uint64_t v8_ad40 = (0x2e3d0000 & ~ (0xaeb675f8 / 0x38a36215) & 0x3b170000) | (0xaeb675f8 / 0x38a36215) & 0x3b170000 & ~ 0x2e3d0000 | 0x47b30000;  /* 0x10149ad40 */
    uint64_t v9_ad44 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ad44 */
    *(uint64_t *)(frame + 0x2724) = (v8_ad40 > 0xc2550000 ? 1 : 0);  /* 0x10149ad58 */
    uint64_t v10_ad5c = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149ad5c */
    uint64_t v17_ad68 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ad68 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_ad5c + 0x2560)) + (v8_ad40 > 0xc2550000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149ad6c */
    goto L_10149ad0c;  /* 0x10149ad70 */
L_10149ad74:;
    uint64_t v8_ad78 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149ad78 */
    *(uint64_t *)(frame + 0x2714) = v8_ad78;  /* 0x10149ad7c */
    uint64_t v9_ad80 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149ad80 */
    uint64_t v17_ad8c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ad8c */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_ad80 + 0x2550)) + v8_ad78));  /* unresolved indirect jump */  /* 0x10149ad90 */
    uint64_t v11_adac = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149adac */
    uint64_t v9_adc8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149adc8 */
    uint64_t v9_add4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149add4 */
    uint64_t v9_ade0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ade0 */
    *(uint64_t *)(frame + 0x2704) = ((0xc437da3b & ~ 0xefd5c1d2 + 0xffffffff5dd425c5) + 0x2be21be9 - 0xa1010000 + 0x3afd0000 < 0xef20000 ? 1 : 0);  /* 0x10149adf0 */
    *(uint64_t *)(frame + 0x26f4) = 0;  /* 0x10149adf4 */
    uint64_t v8_adf8 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149adf8 */
    uint64_t v17_ae04 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ae04 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_adf8 + 0x2530)));  /* unresolved indirect jump */  /* 0x10149ae08 */
    uint64_t v8_ae10 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x10149ae10 */
    *(uint64_t *)(0x101ff7d10) = *(uint32_t *)(v8_ae10);  /* 0x10149ae1c */
    goto L_10149a9e8;  /* 0x10149ae20 */
L_10149ae24:;
    *(uint64_t *)(frame + 0x26a4) = sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000));  /* 0x10149ae28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ae10))) + 0x24e0)) + sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))));  /* unresolved indirect jump */  /* 0x10149ae3c */
    *(uint64_t *)(frame + 0x26a4) = sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000));  /* 0x10149ae44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ae10))) + 0x24e0)) + sp + (*(uint32_t *)(v8_6e24 + 0x1018eb000))));  /* unresolved indirect jump */  /* 0x10149ae58 */
    uint64_t v11_aeb8 = (0xaf760000 & ~ (0x1adbb4e9b96f1e70 | ~ 0xbe0000)) + (0xaf760000 | ~ (0x1adbb4e9b96f1e70 | ~ 0xbe0000)) + (0x27ef0000 | ~ (0xaf760000 & ~ (0x1adbb4e9b96f1e70 | ~ 0xbe0000)) + (0xaf760000 | ~ (0x1adbb4e9b96f1e70 | ~ 0xbe0000)));  /* 0x10149aeb8 */
    *(uint64_t *)(frame + 0x2694) = ((v11_aeb8 + (*(uint32_t *)(v8_ae10))) > 0xa2df0000 ? 1 : 0);  /* 0x10149aed0 */
    uint64_t v14_af18 = ((0x50440000 & ~ (0x31840000 & ~ 0xc6a90000 - 0x128b10000)) & ~ (0x31840000 & ~ 0xc6a90000 - 0x128b10000) & ~ 0x50440000 < 0xf3ba0000 ? 1 : 0);  /* 0x10149af18 */
    *(uint64_t *)(frame + 0x2684) = v14_af18;  /* 0x10149af1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ae10))) + 0x24c0)) + v14_af18));  /* unresolved indirect jump */  /* 0x10149af30 */
    _objc_end_catch(0, 0x101ff7d10, v8_6e24);  /* 0x10149af34 */
    goto L_101495d58;  /* 0x10149af38 */
L_10149af3c:;
    uint64_t t_af3c = sub_1001850e0(0, 0x101ff7d10, v8_6e24, 0x6dde0000, 0x491b0000, *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x10149af3c */
    uint64_t v8_af88 = ((0xe27f85bf & ~ 0xe06a81be) + (0x32f30000 | ~ (0xe27f85bf & ~ 0xe06a81be)) + (*(uint32_t *)(v8_ae10)) & 0x74460000 != 0x44a00000 ? 1 : 0);  /* 0x10149af88 */
    *(uint64_t *)(frame + 0x2024) = v8_af88;  /* 0x10149af8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ae10))) + 0x1e60)) + v8_af88));  /* unresolved indirect jump */  /* 0x10149afa0 */
    /* 0x10149aff0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2014) = ((0x1397d7ec0000000 >> (*(uint32_t *)(v8_ae10))) > 0x52d00000 ? 1 : 0);  /* 0x10149b010 */
    uint64_t v9_b01c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ae10))) + 0x1e50)) + ((0x1397d7ec0000000 >> (*(uint32_t *)(v8_ae10))) > 0x52d00000 ? 1 : 0));  /* 0x10149b01c */
    goto *(v9_b01c);  /* unresolved indirect jump */  /* 0x10149b024 */
    /* indirect call through *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x10149b028 */
    /* 0x10149b078: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2004) = ((0xcc6dfdc4fe250000 >> (*(uint32_t *)(v8_ae10))) > 0x898e0000 ? 1 : 0);  /* 0x10149b090 */
    uint64_t v8_b0e8 = ((0x959cdeb6 / 0xee7cfb71) | 0x101930000 madd (0x959cdeb6 / 0xee7cfb71) & 0x101930000 & 0xf8bb0000 + 0x81800000 < 0xb3450000 ? 1 : 0);  /* 0x10149b0e8 */
    *(uint64_t *)(frame + 0x1ff4) = v8_b0e8;  /* 0x10149b0ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ae10))) + 0x1e30)) + v8_b0e8));  /* unresolved indirect jump */  /* 0x10149b100 */
    _getpid();  /* 0x10149b104 */
    /* 0x10149b124: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1fe4) = ((0xcb56ef69 >> (*(uint32_t *)(v8_ae10))) + 0xc31b0000 < 0xc7990000 ? 1 : 0);  /* 0x10149b148 */
    uint64_t v10_b154 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ae10))) + 0x1e20)) + ((0xcb56ef69 >> (*(uint32_t *)(v8_ae10))) + 0xc31b0000 < 0xc7990000 ? 1 : 0));  /* 0x10149b154 */
    goto *(v10_b154);  /* unresolved indirect jump */  /* 0x10149b164 */
    *(uint64_t *)(frame + 0x1fd4) = ((0x524bff4e / 0x29a33b5d) & 0x75e00000 - 0x1b0000 - 0x2ab80000 + 0x1b0000 * 0x6ef00000 < 0xb82f0000 ? 1 : 0);  /* 0x10149b1b8 */
    uint64_t v10_b1c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ae10))) + 0x1e10)) + ((0x524bff4e / 0x29a33b5d) & 0x75e00000 - 0x1b0000 - 0x2ab80000 + 0x1b0000 * 0x6ef00000 < 0xb82f0000 ? 1 : 0));  /* 0x10149b1c4 */
    goto *(v10_b1c4);  /* unresolved indirect jump */  /* 0x10149b1cc */
    *(uint64_t *)(frame + 0x1fd4) = ((0x524bff4e / 0x29a33b5d) & 0x75e00000 - 0x1b0000 - 0x2ab80000 + 0x1b0000 * 0x6ef00000 < 0xb82f0000 ? 1 : 0);  /* 0x10149b220 */
    uint64_t v10_b22c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ae10))) + 0x1e10)) + ((0x524bff4e / 0x29a33b5d) & 0x75e00000 - 0x1b0000 - 0x2ab80000 + 0x1b0000 * 0x6ef00000 < 0xb82f0000 ? 1 : 0));  /* 0x10149b22c */
    goto *(v10_b22c);  /* unresolved indirect jump */  /* 0x10149b234 */
    *(uint64_t *)(frame + 0x1fc4) = (0 > (*(uint32_t *)(v8_ae10)) ? 1 : 0);  /* 0x10149b240 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ae10))) + 0x1e00)) + (0 > (*(uint32_t *)(v8_ae10)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149b254 */
    uint64_t v8_b280 = (0x59b10f96 & ~ 0xb99e3dff) - (0xb99e3dff & ~ 0x59b10f96) & ~ (0x7e870000 ^ (0x59b10f96 & ~ 0xb99e3dff) - (0xb99e3dff & ~ 0x59b10f96));  /* 0x10149b280 */
    uint64_t v8_b2c0 = ((v8_b280 - 0xdc4c0000) + 0x169310000 & 0xcade0000 + (v8_b280 - 0xdc4c0000) + 0x169310000 | 0xcade0000 > 0x7d7d0000 ? 1 : 0);  /* 0x10149b2c0 */
    *(uint64_t *)(frame + 0x1fb4) = v8_b2c0;  /* 0x10149b2c4 */
    *(uint64_t *)(frame + 0x1fa4) = 0x0;  /* 0x10149b310 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ae10))) + 0x1de0)) + 0x0));  /* unresolved indirect jump */  /* 0x10149b324 */
    _kill(0, *(uint32_t *)(v8_ae10), v8_6e24);  /* 0x10149b32c */
    *(uint64_t *)(frame + 0x1f94) = *(uint32_t *)(v8_ae10);  /* 0x10149b334 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ae10))) + 0x1dd0)) + 0x8));  /* unresolved indirect jump */  /* 0x10149b348 */
    *(uint64_t *)(0xc1c12284) = *(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000);  /* 0x10149b35c */
    /* 0x10149b39c: umull x8, w8, w9 */
    *(uint64_t *)(0xc1c12284) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149b3c4 */
    *(uint64_t *)(frame + 0x1f84) = ((0x25b49ad7066e3bf8 >> (*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000))) > 0xfa670000 ? 1 : 0);  /* 0x10149b3c8 */
    uint64_t v8_b3d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1dc0)) + ((0x25b49ad7066e3bf8 >> (*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000))) > 0xfa670000 ? 1 : 0));  /* 0x10149b3d4 */
    goto *(v8_b3d4);  /* unresolved indirect jump */  /* 0x10149b3dc */
    *(uint64_t *)(frame + 0x1f64) = ((0xc0001901 | ~ 0) & ~ (0xc0001901 & ~ 0) * 0x6d630000 & 0x186f0000 == 0x1dd60000 ? 1 : 0);  /* 0x10149b42c */
    *(uint64_t *)(frame + 0x1f54) = (((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0) + 0xffffffff96b5f5b5 != 0x81500000 ? 1 : 0);  /* 0x10149b45c */
    uint64_t v8_b468 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1d90)) + (((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0) + 0xffffffff96b5f5b5 != 0x81500000 ? 1 : 0));  /* 0x10149b468 */
    goto *(v8_b468);  /* unresolved indirect jump */  /* 0x10149b470 */
    _nanosleep(0xc1c12284, 0xc1c12284, v8_6e24);  /* 0x10149b47c */
    uint64_t v8_b4a8 = (0x70b154bd & ~ 0x9e770000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) - 0xeec654bd;  /* 0x10149b4a8 */
    *(uint64_t *)(frame + 0x1f44) = ((v8_b4a8 + (0x101fd3000 & ~ (v8_b4a8 ^ 0x101fd3000) - 0x101fd3000)) ^ 0x4f080000 < 0x27870000 ? 1 : 0);  /* 0x10149b4d8 */
    uint64_t v8_b4e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1d80)) + ((v8_b4a8 + (0x101fd3000 & ~ (v8_b4a8 ^ 0x101fd3000) - 0x101fd3000)) ^ 0x4f080000 < 0x27870000 ? 1 : 0));  /* 0x10149b4e4 */
    goto *(v8_b4e4);  /* unresolved indirect jump */  /* 0x10149b4ec */
    *(uint64_t *)(frame + 0x1f34) = 0;  /* 0x10149b4f0 */
    uint64_t v8_b4fc = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1d70));  /* 0x10149b4fc */
    goto *(v8_b4fc);  /* unresolved indirect jump */  /* 0x10149b504 */
    *(uint64_t *)(frame + 0x1f24) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149b510 */
    uint64_t v8_b51c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1d60)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149b51c */
    goto *(v8_b51c);  /* unresolved indirect jump */  /* 0x10149b524 */
    *(uint64_t *)(frame + 0x1f14) = ((0xb3400000 | ~ (0x485b0126 | ~ 0xb5d60000)) < 0x24a30000 ? 1 : 0);  /* 0x10149b570 */
    *(uint64_t *)(frame + 0x1f04) = 0;  /* 0x10149b574 */
    uint64_t v8_b580 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1d40));  /* 0x10149b580 */
    goto *(v8_b580);  /* unresolved indirect jump */  /* 0x10149b588 */
    uint64_t t_b58c = (uint64_t)___error(0, 0xc1c12284, v8_6e24);  /* 0x10149b58c */
    *(uint64_t *)(frame + 0x1ef4) = ((*(uint32_t *)(t_b58c)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149b59c */
    uint64_t v8_b5a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1d30)) + ((*(uint32_t *)(t_b58c)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149b5a8 */
    goto *(v8_b5a8);  /* unresolved indirect jump */  /* 0x10149b5b0 */
    *(uint64_t *)(frame + 0x1ee4) = ((0xfca17500 | ~ 0xd59e2986) + 0xf1c10000 & 0xe82a0000 != 0xddb00000 ? 1 : 0);  /* 0x10149b5f8 */
    uint64_t v8_b63c = (0xd76d0000 | ~ (0x78c00000 & ~ (0xc590442f & ~ 0xe9a2f3bb) | ~ (0xc590442f | ~ 0xe9a2f3bb))) | 0xc1990000 & ~ (0xd76d0000 | ~ (0x78c00000 & ~ (0xc590442f & ~ 0xe9a2f3bb) | ~ (0xc590442f | ~ 0xe9a2f3bb))) & 0xc1990000;  /* 0x10149b63c */
    *(uint64_t *)(frame + 0x1ed4) = (v8_b63c == 0xe78d0000 ? 1 : 0);  /* 0x10149b650 */
    uint64_t v8_b65c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1d10)) + (v8_b63c == 0xe78d0000 ? 1 : 0));  /* 0x10149b65c */
    goto *(v8_b65c);  /* unresolved indirect jump */  /* 0x10149b664 */
L_10149b66c:;
    /* 0x10149b6bc: umull x11, w11, w12 */
    uint64_t v11_b6c0 = (0xbe15842a111fc400 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149b6c0 */
    *(uint64_t *)(frame + 0x1e84) = ((v11_b6c0 madd 0x45420000) != 0x3ae30000 ? 1 : 0);  /* 0x10149b6ec */
    uint64_t v15_b73c = (0xc98b0000 & ~ (0x19050228 | ~ 0x4fba0000) + 0x3c440000) | (0x19050228 | ~ 0x4fba0000) + 0x3c440000 & ~ 0xc98b0000 ^ (0xc98b0000 & ~ 0x92570000) | (0x92570000 & ~ 0xc98b0000);  /* 0x10149b73c */
    *(uint64_t *)(frame + 0x1e74) = (v15_b73c > 0xde150000 ? 1 : 0);  /* 0x10149b748 */
    uint64_t v15_b754 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1cb0)) + (v15_b73c > 0xde150000 ? 1 : 0));  /* 0x10149b754 */
    goto *(v15_b754);  /* unresolved indirect jump */  /* 0x10149b75c */
    *(uint64_t *)(frame + 0x1e64) = 0x10d3c0000;  /* 0x10149b764 */
    uint64_t v8_b770 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1ca0)) + 0x10d3c0000);  /* 0x10149b770 */
    goto *(v8_b770);  /* unresolved indirect jump */  /* 0x10149b778 */
    *(uint64_t *)(frame + 0x1e54) = 0x1;  /* 0x10149b7e0 */
    uint64_t v14_b81c = (0xffffffff9d79adaa & ~ 0x55180000 - 0xffffffff65db5b54) & ~ (0xbb2f0000 ^ (0xffffffff9d79adaa & ~ 0x55180000 - 0xffffffff65db5b54));  /* 0x10149b81c */
    *(uint64_t *)(frame + 0x1e44) = ((v14_b81c | 0x2c160000) < 0x48070000 ? 1 : 0);  /* 0x10149b82c */
    uint64_t v14_b838 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1c80)) + ((v14_b81c | 0x2c160000) < 0x48070000 ? 1 : 0));  /* 0x10149b838 */
    goto *(v14_b838);  /* unresolved indirect jump */  /* 0x10149b840 */
    _objc_end_catch(0x92570000 & ~ 0xc98b0000, 0xc1c12284, v8_6e24);  /* 0x10149b844 */
    goto L_101495d58;  /* 0x10149b848 */
L_10149b84c:;
    uint64_t t_b84c = sub_1001850e0(0, 0xc1c12284, v8_6e24, 0x6dde0000, 0x491b0000, *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x10149b84c */
    uint64_t v9_b8a8 = ((0xff713bb2 / 0xd4a9ab24) & 0xcbb70000 | 0x6e9f0000 madd (0xff713bb2 / 0xd4a9ab24) & 0xcbb70000 & 0x6e9f0000 & 0xb990000 != 0x79d80000 ? 1 : 0);  /* 0x10149b8a8 */
    *(uint64_t *)(frame + 0x1094) = v9_b8a8;  /* 0x10149b8b0 */
    /* 0x10149b8e0: umull x13, w13, w11 */
    uint64_t v13_b8e8 = (0x1fe427a27 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149b8e8 */
    *(uint64_t *)(frame + 0x1084) = (v13_b8e8 > 0xb9ff0000 ? 1 : 0);  /* 0x10149b8f4 */
    uint64_t v13_b900 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xec0)) + (v13_b8e8 > 0xb9ff0000 ? 1 : 0));  /* 0x10149b900 */
    goto *(v13_b900);  /* unresolved indirect jump */  /* 0x10149b908 */
    *(uint64_t *)(frame + 0x1074) = (0x101930000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149b914 */
    uint64_t v8_b920 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xeb0)) + (0x101930000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149b920 */
    goto *(v8_b920);  /* unresolved indirect jump */  /* 0x10149b928 */
    *(uint64_t *)(frame + 0x1064) = 0x0;  /* 0x10149b984 */
    uint64_t v8_b990 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xea0)) + 0x0);  /* 0x10149b990 */
    goto *(v8_b990);  /* unresolved indirect jump */  /* 0x10149b998 */
    *(uint64_t *)(frame + 0xfc4) = v8_b990;  /* 0x10149b99c */
    uint64_t v8_b9a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xe00)) + v8_b990);  /* 0x10149b9a8 */
    goto *(v8_b9a8);  /* unresolved indirect jump */  /* 0x10149b9b0 */
    /* 0x10149b9fc: umull x12, w11, w12 */
    uint64_t v11_ba08 = (0xf10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + (0xf10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) - 0x25b08a6db511fc78);  /* 0x10149ba08 */
    *(uint64_t *)(frame + 0xf04) = ((v11_ba08 + 0x90e00000) | 0x101fd3000 & ~ (v11_ba08 + 0x90e00000) & ~ 0x101fd3000 > 0xdcb80000 ? 1 : 0);  /* 0x10149ba38 */
    /* 0x10149ba7c: umull x15, w15, w13 */
    uint64_t v15_ba80 = (0x8ce7039b | ~ 0xe97c0000) & ~ 0x88640000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149ba80 */
    *(uint64_t *)(frame + 0xef4) = ((0xf88f0000 & ~ v15_ba80) | (v15_ba80 & ~ 0xf88f0000) != 0x398d0000 ? 1 : 0);  /* 0x10149ba98 */
    uint64_t v15_baa4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xd30)) + ((0xf88f0000 & ~ v15_ba80) | (v15_ba80 & ~ 0xf88f0000) != 0x398d0000 ? 1 : 0));  /* 0x10149baa4 */
    goto *(v15_baa4);  /* unresolved indirect jump */  /* 0x10149baac */
    *(uint64_t *)(frame + 0xee4) = (0x101930000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149babc */
    uint64_t v8_bac8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xd20)) + (0x101930000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149bac8 */
    goto *(v8_bac8);  /* unresolved indirect jump */  /* 0x10149bad0 */
    uint64_t v8_bad8 = *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10149bad8 */
    /* indirect call through v8_bad8 */  /* 0x10149baf8 */
    *(uint64_t *)(frame + 0xfb4) = (t_b84c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149bb08 */
    uint64_t v8_bb14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xdf0)) + (t_b84c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149bb14 */
    goto *(v8_bb14);  /* unresolved indirect jump */  /* 0x10149bb1c */
    *(uint64_t *)(frame + 0xfa4) = (t_b58c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149bb28 */
    uint64_t v8_bb34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xde0)) + (t_b58c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149bb34 */
    goto *(v8_bb34);  /* unresolved indirect jump */  /* 0x10149bb3c */
    *(uint64_t *)(frame + 0xf34) = ((0x77ad8f77 / 0xb6fb09b7) | 0x762c0000 & 0x766e0000 == 0x1e60000 ? 1 : 0);  /* 0x10149bb7c */
    uint64_t v8_bb88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xd70)) + ((0x77ad8f77 / 0xb6fb09b7) | 0x762c0000 & 0x766e0000 == 0x1e60000 ? 1 : 0));  /* 0x10149bb88 */
    goto *(v8_bb88);  /* unresolved indirect jump */  /* 0x10149bb90 */
    uint64_t v9_bbe0 = (0xbeefd3fb & ~ 0xac4d534b) + 0xcbd20000 & 0xc1c40000 + (0xbeefd3fb & ~ 0xac4d534b) + 0xcbd20000 & 0xc1c40000 ^ 0x447f0000;  /* 0x10149bbe0 */
    *(uint64_t *)(frame + 0xf64) = ((v9_bbe0 - (0xbeefd3fb & ~ 0xac4d534b) + 0xcbd20000 & 0xc1c40000 & ~ 0x447f0000) > 0xb5e10000 ? 1 : 0);  /* 0x10149bbf8 */
    *(uint64_t *)(frame + 0xf54) = 0x0;  /* 0x10149bc38 */
    uint64_t v13_bc44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xd90)) + 0x0);  /* 0x10149bc44 */
    goto *(v13_bc44);  /* unresolved indirect jump */  /* 0x10149bc4c */
    uint64_t v9_bc9c = (0x459916cb / 0x140ee0b8) + 0xc9030000 & 0xf19e0000 + (0x459916cb / 0x140ee0b8) + 0xc9030000 | 0xf19e0000 + (0x459916cb / 0x140ee0b8) + 0xc9030000 & 0xf19e0000 + (0x459916cb / 0x140ee0b8) + 0xc9030000 | 0xf19e0000 ^ 0x264a0000;  /* 0x10149bc9c */
    uint64_t v9_bca0 = v9_bc9c - (0x459916cb / 0x140ee0b8) + 0xc9030000 & 0xf19e0000 + (0x459916cb / 0x140ee0b8) + 0xc9030000 | 0xf19e0000 & ~ 0x264a0000;  /* 0x10149bca0 */
    *(uint64_t *)(frame + 0xf94) = (v9_bca0 == 0x7f40000 ? 1 : 0);  /* 0x10149bcb4 */
    uint64_t v9_bcc0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xdd0)) + (v9_bca0 == 0x7f40000 ? 1 : 0));  /* 0x10149bcc0 */
    goto *(v9_bcc0);  /* unresolved indirect jump */  /* 0x10149bcc8 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x10149bcdc */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x10149bcf0 */
    /* 0x10149bcf4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149bcfc */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149bcfc */
    uint64_t v8_bd14 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xdd0) + 0x2918bd;  /* 0x10149bd14 */
    uint64_t v8_bd1c = (v8_bd14 - v9_bcc0) - (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xdd0));  /* 0x10149bd1c */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x10149bd64 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x10149bd78 */
    /* 0x10149bd7c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149bd84 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149bd84 */
    *(uint64_t *)(frame + 0x1cf4) = ((v8_bd1c madd 0xbafd0000) > 0x79df0000 ? 1 : 0);  /* 0x10149bd88 */
    uint64_t v11_bd94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1b30)) + ((v8_bd1c madd 0xbafd0000) > 0x79df0000 ? 1 : 0));  /* 0x10149bd94 */
    goto *(v11_bd94);  /* unresolved indirect jump */  /* 0x10149bd9c */
    *(uint64_t *)(frame + 0x1294) = ((0x12280000 & ~ 0xab77bff3) | ~ (*(uint64_t *)(0x101930000 + 0xcf0)) | 0x65d70000 > 0x6c970000 ? 1 : 0);  /* 0x10149bde0 */
    uint64_t v10_bdec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x10d0)) + ((0x12280000 & ~ 0xab77bff3) | ~ (*(uint64_t *)(0x101930000 + 0xcf0)) | 0x65d70000 > 0x6c970000 ? 1 : 0));  /* 0x10149bdec */
    goto *(v10_bdec);  /* unresolved indirect jump */  /* 0x10149bdf4 */
    *(uint8_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) = 0;  /* 0x10149bdfc */
    /* 0x10149be30: umull x10, w10, w11 */
    uint64_t v11_be44 = ((0xa36d01b0a7180000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) > 0xb96c0000 ? 1 : 0);  /* 0x10149be44 */
    *(uint64_t *)(frame + 0x1284) = v11_be44;  /* 0x10149be50 */
    uint64_t v11_be5c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x10c0)) + v11_be44);  /* 0x10149be5c */
    goto *(v11_be5c);  /* unresolved indirect jump */  /* 0x10149be64 */
    uint64_t v11_be6c = ((0xa36d01b0a7180000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) == 0xb96c0000 ? 1 : 0);  /* 0x10149be6c */
    *(uint64_t *)(frame + 0x1274) = v11_be6c;  /* 0x10149be70 */
    uint64_t v11_be7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x10b0)) + v11_be6c);  /* 0x10149be7c */
    *(uint64_t *)(frame + 0x20) = (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20;  /* 0x10149be80 */
    goto *(v11_be7c);  /* unresolved indirect jump */  /* 0x10149be88 */
    uint64_t v8_bf0c = ((0xb15d0000 & ~ 0xcd3dd5f7fe0000) | (0xcd3dd5f7fe0000 & ~ 0xb15d0000) ^ 0x191c0000 | ~ (0xcd3dd5f7fe0000 | ~ 0xe8610000) < 0xc8b40000 ? 1 : 0);  /* 0x10149bf0c */
    *(uint64_t *)(frame + 0x1264) = v8_bf0c;  /* 0x10149bf10 */
    uint64_t v8_bf1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x10a0)) + v8_bf0c);  /* 0x10149bf1c */
    goto *(v8_bf1c);  /* unresolved indirect jump */  /* 0x10149bf24 */
    /* 0x10149bf28: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149bf30 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x18) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149bf30 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149bf34 */
    uint64_t t_bf38 = sub_10157f584((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x48)), (sp - 0x3) - 0x10 - 0x10, 0x101930000, t_b58c, *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x10149bf38 */
    /* 0x10149bf5c: umull x8, w8, w9 */
    uint64_t v8_bf6c = (0x8e6e8956 & ~ 0xf97e21f8) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ^ 0x1b260000;  /* 0x10149bf6c */
    /* 0x10149bf8c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149bf94 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149bf94 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149bf98 */
    uint64_t t_bf9c = sub_10157f584((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x48)), (sp - 0x3) - 0x10 - 0x10, 0x101930000, t_b58c, *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x10149bf9c */
    *(uint64_t *)(frame + 0x1254) = ((v8_bf6c * 0xef490000) != 0x8ba50000 ? 1 : 0);  /* 0x10149bfa0 */
    uint64_t v8_bfac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1090)) + ((v8_bf6c * 0xef490000) != 0x8ba50000 ? 1 : 0));  /* 0x10149bfac */
    goto *(v8_bfac);  /* unresolved indirect jump */  /* 0x10149bfb4 */
    uint64_t v8_bfbc = (((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0) != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149bfbc */
    *(uint64_t *)(frame + 0x1034) = v8_bfbc;  /* 0x10149bfc0 */
    uint64_t v8_bfcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xe70)) + v8_bfbc);  /* 0x10149bfcc */
    goto *(v8_bfcc);  /* unresolved indirect jump */  /* 0x10149bfd4 */
    _CFRelease(((v8_9594 >> v8_6e24) | 0x9ca70000 > 0x1 ? 1 : 0), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x48)), (sp - 0x3) - 0x10 - 0x10);  /* 0x10149bfdc */
    *(uint64_t *)(frame + 0x1014) = 0x0;  /* 0x10149c040 */
    *(uint64_t *)(frame + 0x1004) = 0x0;  /* 0x10149c09c */
    uint64_t v15_c0a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xe40)) + 0x0);  /* 0x10149c0a8 */
    goto *(v15_c0a8);  /* unresolved indirect jump */  /* 0x10149c0b0 */
    *(uint64_t *)(frame + 0xfe4) = ((0x74750000 | ~ 0x15904e2f7) & 0x1db8ee2f7 ^ 0x9e1c0000 < 0x96f50000 ? 1 : 0);  /* 0x10149c120 */
    uint64_t v8_c12c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xe20)) + ((0x74750000 | ~ 0x15904e2f7) & 0x1db8ee2f7 ^ 0x9e1c0000 < 0x96f50000 ? 1 : 0));  /* 0x10149c12c */
    goto *(v8_c12c);  /* unresolved indirect jump */  /* 0x10149c134 */
    *(uint64_t *)(frame + 0x20b4) = ((0x162f84581 | ~ 0xa8900000) - 0x4cda0000 != 0x33040000 ? 1 : 0);  /* 0x10149c184 */
    uint64_t v8_c190 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1ef0)) + ((0x162f84581 | ~ 0xa8900000) - 0x4cda0000 != 0x33040000 ? 1 : 0));  /* 0x10149c190 */
    goto *(v8_c190);  /* unresolved indirect jump */  /* 0x10149c198 */
    uint64_t t_c1a8 = (uint64_t)_CFDataCreate(0x1ce00000, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c1a8 */
    _CFDataCreate(0x1ce00000, *(uint32_t *)(v8_6e24 + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c1b8 */
    *(uint64_t *)(0x101934a90) = 0;  /* 0x10149c1c0 */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x10149c1d4 */
    uint64_t t_c244 = (uint64_t)_CFDataCreate(0x1ce00000, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c244 */
    uint64_t t_c258 = (uint64_t)_CFDataCreate(0x1ce00000, *(uint32_t *)(v8_6e24 + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c258 */
    *(uint64_t *)(0x101934a90) = 0;  /* 0x10149c264 */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x10149c278 */
    /* 0x10149c288: ccmp x23, #0, #4, ne */
    /* 0x10149c28c: ccmp x24, #0, #4, ne */
    *(uint64_t *)(frame + 0xfd4) = 0x0;  /* 0x10149c294 */
    uint64_t v9_c2a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xe10)) + 0x0);  /* 0x10149c2a0 */
    goto *(v9_c2a0);  /* unresolved indirect jump */  /* 0x10149c2a8 */
    _CFRelease(0x1ce00000, *(uint32_t *)(v8_6e24 + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c2b0 */
    _CFRelease(0x1ce00000, *(uint32_t *)(v8_6e24 + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c2f8 */
    *(uint64_t *)(frame + 0x1184) = ((0x27714bc5 / 0x981b1820) & 0x1a5a0000 ^ 0xc5c60000 + 0x0 < 0x5c900000 ? 1 : 0);  /* 0x10149c2fc */
    uint64_t v8_c308 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xfc0)) + ((0x27714bc5 / 0x981b1820) & 0x1a5a0000 ^ 0xc5c60000 + 0x0 < 0x5c900000 ? 1 : 0));  /* 0x10149c308 */
    goto *(v8_c308);  /* unresolved indirect jump */  /* 0x10149c310 */
    *(uint64_t *)(0x101fd3000 + 0xb0) = 0;  /* 0x10149c314 */
    uint64_t t_c328 = (uint64_t)_CFDataCreate(0x1ce00000, 0x36f60000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c328 */
    *(uint64_t *)(0x101552cb8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff8));  /* 0x10149c34c */
    *(uint64_t *)(0x101552cb8 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x10149c34c */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) = *(uint64_t *)(*(uint64_t *)(0x101931000));  /* 0x10149c368 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfe8));  /* 0x10149c368 */
    uint64_t t_c384 = (uint64_t)_CFDictionaryCreate(0x1ce00000, 0x101552cb8, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c384 */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xdd0);  /* 0x10149c39c */
    /* 0x10149c3a4: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x1164) = (t_c328 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149c3ac */
    uint64_t v8_c3b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xfa0)) + (t_c328 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149c3b8 */
    goto *(v8_c3b8);  /* unresolved indirect jump */  /* 0x10149c3c0 */
    *(uint64_t *)(frame + 0x1124) = 0x0;  /* 0x10149c414 */
    uint64_t v9_c420 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xf60)) + 0x0);  /* 0x10149c420 */
    goto *(v9_c420);  /* unresolved indirect jump */  /* 0x10149c428 */
    /* 0x10149c454: umull x9, w9, w10 */
    uint64_t v9_c458 = (0x101aae322 & ~ 0xaf9c0000) - (0xaf9c0000 & ~ 0x101aae322) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c458 */
    *(uint64_t *)(frame + 0x1114) = ((v9_c458 ^ 0x8b890000) < 0xdc950000 ? 1 : 0);  /* 0x10149c47c */
    uint64_t v9_c488 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0xf50)) + ((v9_c458 ^ 0x8b890000) < 0xdc950000 ? 1 : 0));  /* 0x10149c488 */
    goto *(v9_c488);  /* unresolved indirect jump */  /* 0x10149c490 */
    *(uint64_t *)(frame + 0x13e4) = 0x101fd4000;  /* 0x10149c4b0 */
    uint64_t v12_c4bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1220)) + 0x101fd4000);  /* 0x10149c4bc */
    goto *(v12_c4bc);  /* unresolved indirect jump */  /* 0x10149c4c4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10149c504;  /* 0x10149c4dc */
L_10149c4e0:;
    return *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149c500 */
L_10149c504:;
    ___stack_chk_fail(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), 0x101552cb8, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c504 */
    /* 0x10149c544: umull x8, w8, w9 */
    uint64_t v8_c558 = ((0xffffffffefef9ba0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) > 0x3b260000 ? 1 : 0);  /* 0x10149c558 */
    *(uint64_t *)(frame + 0x2924) = v8_c558;  /* 0x10149c55c */
    uint64_t v8_c568 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x2760)) + v8_c558);  /* 0x10149c568 */
    goto *(v8_c568);  /* unresolved indirect jump */  /* 0x10149c570 */
    uint64_t v17_c5a0 = (0 & ~ 0x3191609af36fef64) | (0x3191609af36fef64 & ~ 0) ^ (0 & ~ (*(uint64_t *)(0x101930000 + 0xf98))) | (*(uint64_t *)(0x101930000 + 0xf98)) & ~ 0;  /* 0x10149c5a0 */
    uint64_t v17_c5b8 = (v17_c5a0 & ~ (v8_c568 ^ v17_c5a0)) + (v17_c5a0 & ~ (v8_c568 ^ v17_c5a0)) ^ 0x5be90000 - (v17_c5a0 & ~ (v8_c568 ^ v17_c5a0)) & ~ 0x5be90000;  /* 0x10149c5b8 */
    *(uint64_t *)(frame + 0x3044) = (v17_c5b8 == 0x4c770000 ? 1 : 0);  /* 0x10149c5d0 */
    goto *((v17_c5a0 & ~ (v8_c568 ^ v17_c5a0)) ^ 0x5be90000);  /* unresolved indirect jump */  /* 0x10149c5e0 */
    *(uint64_t *)(frame + 0x3034) = ((*(uint64_t *)(t_c328)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149c5f0 */
    uint64_t v0_c5f8 = *(uint64_t *)((*(uint64_t *)(t_c244 + 0x2e70)) + ((*(uint64_t *)(t_c328)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149c5f8 */
    goto *(v0_c5f8);  /* unresolved indirect jump */  /* 0x10149c600 */
    *(uint64_t *)(frame + 0x3024) = 0x1;  /* 0x10149c648 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_c244 + 0x2e60)) + 0x1));  /* unresolved indirect jump */  /* 0x10149c658 */
    *(uint64_t *)(frame + 0x2394) = ((0xdef50000 | ~ 0x9a619c2a + 0x9a619c2a) != 0xe50f0000 ? 1 : 0);  /* 0x10149c6ac */
    uint64_t v8_c6b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x21d0)) + ((0xdef50000 | ~ 0x9a619c2a + 0x9a619c2a) != 0xe50f0000 ? 1 : 0));  /* 0x10149c6b8 */
    goto *(v8_c6b8);  /* unresolved indirect jump */  /* 0x10149c6c0 */
    /* 0x10149c6f0: umull x15, w15, w17 */
    uint64_t v15_c6f4 = (0xbe35111e & ~ 0x6ff114fc) + 0x2200000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c6f4 */
    *(uint64_t *)(frame + 0x24f4) = ((v15_c6f4 | 0x4860000) < 0xa0840000 ? 1 : 0);  /* 0x10149c714 */
    uint64_t v15_c720 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x2330)) + ((v15_c6f4 | 0x4860000) < 0xa0840000 ? 1 : 0));  /* 0x10149c720 */
    goto *(v15_c720);  /* unresolved indirect jump */  /* 0x10149c728 */
    uint64_t v17_c74c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) & ~ (0xd353cefd / 0x6a4f9247) * 0x96720000;  /* 0x10149c74c */
    uint64_t v15_c750 = (0xd353cefd / 0x6a4f9247) * 0x96720000 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c750 */
    uint64_t v4_c754 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint64_t *)((*(uint64_t *)(t_c244 + 0x2e60)) + 0x1));  /* 0x10149c754 */
    uint64_t v5_c758 = (*(uint64_t *)((*(uint64_t *)(t_c244 + 0x2e60)) + 0x1)) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c758 */
    *(uint64_t *)(frame + 0x24e4) = ((v17_c74c | v15_c750) ^ (v4_c754 | v5_c758) + 0x101552cb8 > 0x47250000 ? 1 : 0);  /* 0x10149c77c */
    uint64_t v15_c788 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x2320)) + ((v17_c74c | v15_c750) ^ (v4_c754 | v5_c758) + 0x101552cb8 > 0x47250000 ? 1 : 0));  /* 0x10149c788 */
    goto *(v15_c788);  /* unresolved indirect jump */  /* 0x10149c790 */
    uint64_t v15_c798 = ((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149c798 */
    *(uint64_t *)(frame + 0x24d4) = v15_c798;  /* 0x10149c79c */
    uint64_t v15_c7a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x2310)) + v15_c798);  /* 0x10149c7a8 */
    goto *(v15_c7a8);  /* unresolved indirect jump */  /* 0x10149c7b0 */
    *(uint64_t *)(frame + 0x24c4) = 0;  /* 0x10149c7b4 */
    uint64_t v15_c7c0 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x2300));  /* 0x10149c7c0 */
    goto *(v15_c7c0);  /* unresolved indirect jump */  /* 0x10149c7c8 */
L_10149c7cc:;
    uint64_t v5_c81c = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000) + *(uint64_t *)(0x101930000 + 0xdd0));  /* 0x10149c81c */
    *(uint64_t *)(frame + 0x24b4) = 0x1;  /* 0x10149c828 */
    uint64_t v15_c834 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x22f0)) + 0x1);  /* 0x10149c834 */
    goto *(v15_c834);  /* unresolved indirect jump */  /* 0x10149c83c */
    goto L_10149c7cc;  /* 0x10149c840 */
L_10149c844:;
    uint64_t v16_c848 = (*(uint64_t *)(0x101930000 + 0xdd0)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c848 */
    *(uint64_t *)(frame + 0x24a4) = (0x5be90000 == v5_c81c ? 1 : 0);  /* 0x10149c854 */
    uint64_t v5_c860 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x22e0)) + (0x5be90000 == v5_c81c ? 1 : 0));  /* 0x10149c860 */
    goto *(v5_c860);  /* unresolved indirect jump */  /* 0x10149c86c */
    uint64_t v17_c898 = (0x8e960000 | ~ (0x2248fce7 | ~ 0x9f8fe09b) & ~ (0x2248fce7 & ~ 0x9f8fe09b)) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1220));  /* 0x10149c898 */
    uint64_t v0_c89c = (0x8e960000 | ~ (0x2248fce7 | ~ 0x9f8fe09b) & ~ (0x2248fce7 & ~ 0x9f8fe09b)) | ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1220));  /* 0x10149c89c */
    uint64_t v0_c8a8 = (0x8e960000 | ~ (0x2248fce7 | ~ 0x9f8fe09b) & ~ (0x2248fce7 & ~ 0x9f8fe09b)) & (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1220));  /* 0x10149c8a8 */
    uint64_t v16_c8ac = (0x8e960000 | ~ (0x2248fce7 | ~ 0x9f8fe09b) & ~ (0x2248fce7 & ~ 0x9f8fe09b)) | (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1220));  /* 0x10149c8ac */
    /* 0x10149c8bc: umull x16, w16, w17 */
    uint64_t v16_c8d0 = ((v16_c8ac madd v0_c8a8) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) != 0xe8240000 ? 1 : 0);  /* 0x10149c8d0 */
    *(uint64_t *)(frame + 0x2464) = v16_c8d0;  /* 0x10149c8d4 */
    uint64_t v0_c8e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x22a0)) + v16_c8d0);  /* 0x10149c8e0 */
    goto *(v0_c8e0);  /* unresolved indirect jump */  /* 0x10149c8e8 */
    uint64_t v17_c918 = 0x7425ec90ad25f7 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x21d0));  /* 0x10149c918 */
    uint64_t v0_c91c = 0x7425ec90ad25f7 ^ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x21d0));  /* 0x10149c91c */
    uint64_t v16_c938 = (v0_c91c + 0x7425ec90ad25f7) - v17_c918 | 0xf28d0000 & ~ (v12_c4bc ^ (v0_c91c + 0x7425ec90ad25f7) - v17_c918 | 0xf28d0000);  /* 0x10149c938 */
    uint64_t v0_c954 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000) + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c954 */
    *(uint64_t *)(frame + 0x2454) = (v16_c938 < 0x922e0000 ? 1 : 0);  /* 0x10149c960 */
    uint64_t v2_c96c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x2290)) + (v16_c938 < 0x922e0000 ? 1 : 0));  /* 0x10149c96c */
    goto *(v2_c96c);  /* unresolved indirect jump */  /* 0x10149c974 */
    uint64_t v14_c978 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c978 */
    uint64_t v15_c97c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149c97c */
    *(uint64_t *)(frame + 0x2444) = (0x1440009 == v0_c954 ? 1 : 0);  /* 0x10149c98c */
    uint64_t v0_c998 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x2280)) + (0x1440009 == v0_c954 ? 1 : 0));  /* 0x10149c998 */
    goto *(v0_c998);  /* unresolved indirect jump */  /* 0x10149c9a4 */
    uint64_t v16_c9e8 = (0xf3dc80a1623950 | ~ 0x43420000) | ~ (0x43420000 | ~ 0xf3dc80a1623950) + (0x4c020000 | ~ (0xf3dc80a1623950 | ~ 0x43420000) | ~ (0x43420000 | ~ 0xf3dc80a1623950));  /* 0x10149c9e8 */
    uint64_t v17_c9f8 = v8_c6b8 - (v8_c6b8 & ~ (v16_c9e8 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) ^ v8_c6b8);  /* 0x10149c9f8 */
    uint64_t v16_ca0c = ((v16_c9e8 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + v17_c9f8 < 0x87a90000 ? 1 : 0);  /* 0x10149ca0c */
    *(uint64_t *)(frame + 0x2494) = v16_ca0c;  /* 0x10149ca10 */
    uint64_t v0_ca1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x22d0)) + v16_ca0c);  /* 0x10149ca1c */
    goto *(v0_ca1c);  /* unresolved indirect jump */  /* 0x10149ca24 */
    *(uint64_t *)(frame + 0x2484) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149ca2c */
    uint64_t v0_ca38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x22c0)) + 0x8);  /* 0x10149ca38 */
    goto *(v0_ca38);  /* unresolved indirect jump */  /* 0x10149ca40 */
    *(uint64_t *)(frame + 0x2474) = ((v15_c97c + v14_c978) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149ca4c */
    uint64_t v0_ca58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x22b0)) + ((v15_c97c + v14_c978) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149ca58 */
    goto *(v0_ca58);  /* unresolved indirect jump */  /* 0x10149ca60 */
    uint64_t v8_cab0 = (0xc7080000 & ~ 0xaf5fabb3) | (0xaf5fabb3 & ~ 0xc7080000) ^ 0x768b0000 & ~ 0xa5e60000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149cab0 */
    uint64_t v8_cac8 = (v8_cab0 - (0xc7080000 & ~ 0xaf5fabb3) | (0xaf5fabb3 & ~ 0xc7080000) ^ 0x768b0000 ^ 0xa5e60000) + 0xfb8f0000 - (v8_cab0 - (0xc7080000 & ~ 0xaf5fabb3) | (0xaf5fabb3 & ~ 0xc7080000) ^ 0x768b0000 ^ 0xa5e60000) & 0xfb8f0000;  /* 0x10149cac8 */
    *(uint64_t *)(frame + 0x2114) = (v8_cac8 == 0x2a3c0000 ? 1 : 0);  /* 0x10149cadc */
    uint64_t v8_cae8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1f50)) + (v8_cac8 == 0x2a3c0000 ? 1 : 0));  /* 0x10149cae8 */
    goto *(v8_cae8);  /* unresolved indirect jump */  /* 0x10149caf0 */
    /* indirect call through *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10) */  /* 0x10149cb08 */
    uint64_t v8_cb48 = (0x5681a29d70cd79d0 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000) - 0x26f0000)) * 0x3cc10000;  /* 0x10149cb48 */
    /* indirect call through *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10) */  /* 0x10149cb70 */
    *(uint64_t *)(frame + 0x2104) = (v8_cb48 != 0xdc810000 ? 1 : 0);  /* 0x10149cb74 */
    uint64_t v8_cb80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1f40)) + (v8_cb48 != 0xdc810000 ? 1 : 0));  /* 0x10149cb80 */
    goto *(v8_cb80);  /* unresolved indirect jump */  /* 0x10149cb88 */
    *(uint64_t *)(frame + 0x20f4) = (0x1ce00000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149cb9c */
    uint64_t v8_cba8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1f30)) + (0x1ce00000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149cba8 */
    goto *(v8_cba8);  /* unresolved indirect jump */  /* 0x10149cbb0 */
    uint64_t v10_cc08 = (0xa5a4e1ec & ~ 0x3bf0556c) | ~ (0xa5a4e1ec | ~ 0x3bf0556c) - 0x3f480000 - 0x1f460000 + 0x3f480000 | ~ 0xafa40000 * (0xa5a4e1ec & ~ 0x3bf0556c) | ~ (0xa5a4e1ec | ~ 0x3bf0556c) - 0x3f480000 - 0x1f460000 + 0x3f480000 & ~ 0xafa40000;  /* 0x10149cc08 */
    uint64_t v8_cc14 = (0xa5a4e1ec & ~ 0x3bf0556c) | ~ (0xa5a4e1ec | ~ 0x3bf0556c) - 0x3f480000 - 0x1f460000 + 0x3f480000 | 0xafa40000 madd (0xa5a4e1ec & ~ 0x3bf0556c) | ~ (0xa5a4e1ec | ~ 0x3bf0556c) - 0x3f480000 - 0x1f460000 + 0x3f480000 & 0xafa40000;  /* 0x10149cc14 */
    *(uint64_t *)(frame + 0x20e4) = ((v8_cc14 ^ 0xfa420000) < 0x20240000 ? 1 : 0);  /* 0x10149cc34 */
    uint64_t v8_cc40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1f20)) + ((v8_cc14 ^ 0xfa420000) < 0x20240000 ? 1 : 0));  /* 0x10149cc40 */
    goto *(v8_cc40);  /* unresolved indirect jump */  /* 0x10149cc48 */
    uint64_t t_cc54 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000, v2_c96c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_c860);  /* 0x10149cc54 */
    uint64_t t_cc60 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000, v2_c96c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_c860);  /* 0x10149cc60 */
    *(uint64_t *)(frame + 0x20d4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000);  /* 0x10149cc68 */
    uint64_t v8_cc74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1f10)) + 0x8);  /* 0x10149cc74 */
    goto *(v8_cc74);  /* unresolved indirect jump */  /* 0x10149cc7c */
    *(uint64_t *)(frame + 0x20c4) = (t_cc60 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149cc88 */
    uint64_t v8_cc94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1f00)) + (t_cc60 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149cc94 */
    goto *(v8_cc94);  /* unresolved indirect jump */  /* 0x10149cc9c */
    *(uint64_t *)(frame + 0x1764) = 0x0;  /* 0x10149ccdc */
    uint64_t v8_cce8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x15a0)) + 0x0);  /* 0x10149cce8 */
    goto *(v8_cce8);  /* unresolved indirect jump */  /* 0x10149ccf0 */
    /* 0x10149cd34: umull x8, w8, w9 */
    uint64_t v8_cd38 = (0x140888a6 & ~ (0x54088fae & ~ 0x3fadf8a6)) & 0xbd480000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149cd38 */
    *(uint64_t *)(frame + 0x1754) = ((v8_cd38 * 0xedc00000) != 0x4b150000 ? 1 : 0);  /* 0x10149cd60 */
    uint64_t v9_cd6c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1590)) + ((v8_cd38 * 0xedc00000) != 0x4b150000 ? 1 : 0));  /* 0x10149cd6c */
    goto *(v9_cd6c);  /* unresolved indirect jump */  /* 0x10149cd74 */
    /* indirect call through *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10) */  /* 0x10149cd78 */
    _getpid();  /* 0x10149cd7c */
    uint64_t v8_cdd4 = (0x3deb0000 & ~ 0x1a040000) | (0x1a040000 & ~ 0x3deb0000) ^ (0x3deb0000 & ~ 0xcaaa0000) | (0xcaaa0000 & ~ 0x3deb0000) & 0xb5f60000;  /* 0x10149cdd4 */
    *(uint64_t *)(frame + 0x1744) = (v8_cdd4 < 0x6c2f0000 ? 1 : 0);  /* 0x10149cde8 */
    uint64_t v8_cdf4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1580)) + (v8_cdd4 < 0x6c2f0000 ? 1 : 0));  /* 0x10149cdf4 */
    goto *(v8_cdf4);  /* unresolved indirect jump */  /* 0x10149cdfc */
L_10149ce00:;
    uint64_t v8_ce54 = ((0xc4eaa2dc / 0x6d279da4) & ~ 0xec7a0000 | ~ (0xc4eaa2dc / 0x6d279da4) | 0xec7a0000 * 0xa8ce0000 | 0x39af0000 < 0x889f0000 ? 1 : 0);  /* 0x10149ce54 */
    *(uint64_t *)(frame + 0x1734) = v8_ce54;  /* 0x10149ce58 */
    uint64_t v8_ce64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1570)) + v8_ce54);  /* 0x10149ce64 */
    goto *(v8_ce64);  /* unresolved indirect jump */  /* 0x10149ce6c */
    goto L_10149ce00;  /* 0x10149ce70 */
L_10149ce74:;
    *(uint64_t *)(frame + 0x1724) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10149ce7c */
    uint64_t v8_ce88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1560)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149ce88 */
    goto *(v8_ce88);  /* unresolved indirect jump */  /* 0x10149ce90 */
    uint64_t v8_ced0 = (0x570b0000 & ~ 0x772573c7) | (0x772573c7 & ~ 0x570b0000) ^ (0x570b0000 & ~ 0x3796fdd8) | (0x3796fdd8 & ~ 0x570b0000) | ~ (0x772573c7 | ~ 0x3796fdd8);  /* 0x10149ced0 */
    /* 0x10149cedc: umull x8, w8, w9 */
    uint64_t v8_cef8 = (v8_ced0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) | 0x58860000 & ~ (v8_ced0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) & ~ 0x58860000;  /* 0x10149cef8 */
    *(uint64_t *)(frame + 0x1714) = ((v8_cef8 - 0xab660000) < 0x96f60000 ? 1 : 0);  /* 0x10149cf18 */
    *(uint64_t *)(frame + 0x1704) = 0x1;  /* 0x10149cf8c */
    uint64_t v8_cf98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1540)) + 0x1);  /* 0x10149cf98 */
    goto *(v8_cf98);  /* unresolved indirect jump */  /* 0x10149cfa0 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v2_c96c);  /* 0x10149cfa8 */
    *(uint64_t *)(frame + 0x16f4) = 0x0;  /* 0x10149d00c */
    uint64_t v8_d018 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000))) + 0x1530)) + 0x0);  /* 0x10149d018 */
    goto *(v8_d018);  /* unresolved indirect jump */  /* 0x10149d020 */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10149d034 */
    /* 0x10149d064: umull x8, w8, w9 */
    uint64_t v8_d068 = (0xd34de40f | ~ 0xfdd02410) & ~ 0xd1402400 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10149d068 */
    uint64_t v8_d094 = (v8_d068 & 0x5e950000) | ~ (v8_d068 | 0x5e950000) + 0x7dec0000 - (0x7dec0000 & ~ (v8_d068 & 0x5e950000) | ~ (v8_d068 | 0x5e950000));  /* 0x10149d094 */
    uint64_t v8_d0ac = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x10149d0ac */
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_d0ac);  /* 0x10149d0b8 */
    *(uint64_t *)(frame + 0x16e4) = (v8_d094 > 0x30dd0000 ? 1 : 0);  /* 0x10149d0bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d0ac))) + 0x1520)) + (v8_d094 > 0x30dd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149d0d0 */
    uint64_t v8_d12c = (0x47f649d5 / 0xfb3bd0e6) ^ 0x25df0000 | 0x906f0000 madd (0x47f649d5 / 0xfb3bd0e6) ^ 0x25df0000 & 0x906f0000 & ~ 0x86ef0000;  /* 0x10149d12c */
    *(uint64_t *)(frame + 0x16c4) = (v8_d12c > 0x50140000 ? 1 : 0);  /* 0x10149d140 */
    *(uint64_t *)(frame + 0x16b4) = 0x0;  /* 0x10149d158 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d0ac))) + 0x14f0)) + 0x0));  /* unresolved indirect jump */  /* 0x10149d16c */
    _nanosleep((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10, v2_c96c);  /* 0x10149d178 */
    *(uint64_t *)(frame + 0x16a4) = *(uint32_t *)(v8_d0ac);  /* 0x10149d180 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d0ac))) + 0x14e0)) + 0x8));  /* unresolved indirect jump */  /* 0x10149d194 */
    *(uint64_t *)(frame + 0x1694) = ((0xa8cefcfa / 0x2b3e8e33) madd 0xc09c0000 * 0xef6d0000 == 0x674a0000 ? 1 : 0);  /* 0x10149d1d8 */
    uint64_t v8_d1e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d0ac))) + 0x14d0)) + ((0xa8cefcfa / 0x2b3e8e33) madd 0xc09c0000 * 0xef6d0000 == 0x674a0000 ? 1 : 0));  /* 0x10149d1e4 */
    goto *(v8_d1e4);  /* unresolved indirect jump */  /* 0x10149d1ec */
    *(uint64_t *)(frame + 0x1684) = (0 == (*(uint32_t *)(v8_d0ac)) ? 1 : 0);  /* 0x10149d1f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d0ac))) + 0x14c0)) + (0 == (*(uint32_t *)(v8_d0ac)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149d20c */
    *(uint64_t *)(frame + 0x1674) = 0x0;  /* 0x10149d270 */
    uint64_t v8_d2b0 = (0xdfb5f6df | (v17_c5a0 & ~ (v8_c568 ^ v17_c5a0)) ^ 0x5be90000) & ~ (0xdfb5f6df ^ (v17_c5a0 & ~ (v8_c568 ^ v17_c5a0)) ^ 0x5be90000);  /* 0x10149d2b0 */
    *(uint64_t *)(frame + 0x1664) = (v8_d2b0 > 0xe4840000 ? 1 : 0);  /* 0x10149d2c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d0ac))) + 0x14a0)) + (v8_d2b0 > 0xe4840000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149d2d8 */
    uint64_t t_d2dc = (uint64_t)___error(0, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10, v2_c96c);  /* 0x10149d2dc */
    *(uint64_t *)(frame + 0x1654) = ((*(uint32_t *)(t_d2dc)) == (*(uint32_t *)(v8_d0ac)) ? 1 : 0);  /* 0x10149d2ec */
    uint64_t v8_d2f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d0ac))) + 0x1490)) + ((*(uint32_t *)(t_d2dc)) == (*(uint32_t *)(v8_d0ac)) ? 1 : 0));  /* 0x10149d2f8 */
    goto *(v8_d2f8);  /* unresolved indirect jump */  /* 0x10149d300 */
    /* 0x10149d320: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1644) = ((0x60280220 >> (*(uint32_t *)(v8_d0ac))) madd 0x9fc0000 - 0x19780000 - 0x468c0000 > 0xfa2f0000 ? 1 : 0);  /* 0x10149d35c */
    uint64_t v9_d3bc = (0x76ed3f6c690e51 & ~ 0x156a0000 - 0xedda7ee56c1ca2) ^ 0x32a10000 | ~ 0x1ce00000 * (0x76ed3f6c690e51 & ~ 0x156a0000 - 0xedda7ee56c1ca2) ^ 0x32a10000 & ~ 0x1ce00000;  /* 0x10149d3bc */
    uint64_t v8_d3c8 = (0x76ed3f6c690e51 & ~ 0x156a0000 - 0xedda7ee56c1ca2) ^ 0x32a10000 | 0x1ce00000 madd (0x76ed3f6c690e51 & ~ 0x156a0000 - 0xedda7ee56c1ca2) ^ 0x32a10000 & 0x1ce00000;  /* 0x10149d3c8 */
    *(uint64_t *)(frame + 0x1634) = (v8_d3c8 < 0xfd3b0000 ? 1 : 0);  /* 0x10149d3dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d0ac))) + 0x1470)) + (v8_d3c8 < 0xfd3b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149d3f0 */
    *(uint64_t *)(frame + 0x15e4) = 0x101fd3000;  /* 0x10149d3f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d0ac))) + 0x1420)) + 0x101fd3000));  /* unresolved indirect jump */  /* 0x10149d40c */
    /* 0x10149d448: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x15d4) = ((0x1ed92fee >> (*(uint32_t *)(v8_d0ac))) | 0x81740000 < 0x6c050000 ? 1 : 0);  /* 0x10149d46c */
    *(uint64_t *)(frame + 0x15c4) = 0x0;  /* 0x10149d4a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d0ac))) + 0x1400)) + 0x0));  /* unresolved indirect jump */  /* 0x10149d4bc */
    _objc_end_catch(t_d2dc, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10, v2_c96c);  /* 0x10149d4c0 */
    goto L_101495d58;  /* 0x10149d4c4 */
L_10149d4c8:;
    uint64_t t_d4c8 = sub_1001850e0(0, (v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10, v2_c96c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_c860);  /* 0x10149d4c8 */
    /* indirect call through *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x10149d4d4 */
    uint64_t t_d4d8 = (uint64_t)_getpid();  /* 0x10149d4d8 */
    *(uint64_t *)(frame + 0x21f4) = (t_d4d8 > (*(uint32_t *)(v8_d0ac)) ? 1 : 0);  /* 0x10149d4e4 */
    switch ((t_d4d8 > (*(uint32_t *)(v8_d0ac)) ? 1 : 0)) {  /* table 0x7a0ddf8c7dd4aaf5 */  /* 0x10149d4f4 */
    }
    /* 0x10149d534: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x21e4) = ((0xdfef02b7 >> (*(uint32_t *)(v8_d0ac))) < 0x4ba40000 ? 1 : 0);  /* 0x10149d54c */
    *(uint64_t *)(frame + 0x138) = t_d4d8;  /* 0x10149d558 */
    switch (((0xdfef02b7 >> (*(uint32_t *)(v8_d0ac))) < 0x4ba40000 ? 1 : 0)) {  /* table 0x17582143fe1fdcf5 */  /* 0x10149d560 */
    }
    _kill(t_d4d8, *(uint32_t *)(v8_d0ac), v2_c96c);  /* 0x10149d56c */
    /* 0x10149d5b0: umull x8, w8, w9 */
    _kill(t_d4d8, *(uint32_t *)(v8_d0ac), v2_c96c);  /* 0x10149d5d0 */
    *(uint64_t *)(frame + 0x21d4) = ((0xa00000 & ~ 0x596c0000 - 0x5a6c0000) >> (*(uint32_t *)(v8_d0ac)) > 0x9f190000 ? 1 : 0);  /* 0x10149d5d4 */
    uint64_t v8_d5dc = dispatch_table_242083dc63b9aec0[((0xa00000 & ~ 0x596c0000 - 0x5a6c0000) >> (*(uint32_t *)(v8_d0ac)) > 0x9f190000 ? 1 : 0)];  /* 0x10149d5dc */
    goto *(v8_d5dc);  /* unresolved indirect jump */  /* 0x10149d5e4 */
    *(uint64_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000);  /* 0x10149d5f8 */
    uint64_t v9_d634 = (t_d2dc | ~ (0xd89fd281 & ~ 0xfebf4c28)) madd (t_d2dc & ~ (0xd89fd281 & ~ 0xfebf4c28)) & (v17_c5a0 & ~ (v8_c568 ^ v17_c5a0)) ^ 0x5be90000;  /* 0x10149d634 */
    uint64_t v8_d638 = (t_d2dc | ~ (0xd89fd281 & ~ 0xfebf4c28)) madd (t_d2dc & ~ (0xd89fd281 & ~ 0xfebf4c28)) ^ (v17_c5a0 & ~ (v8_c568 ^ v17_c5a0)) ^ 0x5be90000;  /* 0x10149d638 */
    *(uint64_t *)(frame + 0x21a4) = ((v8_d638 + v9_d634) & 0xc4f90000 | ~ (v8_d638 + v9_d634) | ~ 0xc4f90000 != 0x232c0000 ? 1 : 0);  /* 0x10149d668 */
    switch (((v8_d638 + v9_d634) & 0xc4f90000 | ~ (v8_d638 + v9_d634) | ~ 0xc4f90000 != 0x232c0000 ? 1 : 0)) {  /* table 0x4aeb69c0 */  /* 0x10149d678 */
    }
    _nanosleep(*(uint32_t *)(v8_6e24 + 0x1018eb000), *(uint32_t *)(v8_6e24 + 0x1018eb000), v2_c96c);  /* 0x10149d684 */
    /* 0x10149d6c4: umull x8, w8, w9 */
    uint64_t v8_d6c8 = (0x4515a6ba / 0x2fd76292) + (0x26f0000 & ~ (0x4515a6ba / 0x2fd76292) ^ 0x26f0000 - 0x26f0000) | 0x75680000 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000));  /* 0x10149d6c8 */
    _nanosleep(*(uint32_t *)(v8_6e24 + 0x1018eb000), *(uint32_t *)(v8_6e24 + 0x1018eb000), v2_c96c);  /* 0x10149d6e4 */
    *(uint64_t *)(frame + 0x2194) = (v8_d6c8 < 0x31900000 ? 1 : 0);  /* 0x10149d6ec */
    switch ((v8_d6c8 < 0x31900000 ? 1 : 0)) {  /* table 0x93ac95c5debbaab6 */  /* 0x10149d6fc */
    }
    *(uint64_t *)(frame + 0x2184) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149d708 */
    switch ((0 == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0)) {  /* table 0x5c898a42f714c9f4 */  /* 0x10149d718 */
    }
    uint64_t v8_d76c = ((0xbace0b31 / 0x6e2df418) | t_c384 madd (0xbace0b31 / 0x6e2df418) & t_c384 + 0x2f6e0000 & 0xa8140000 < 0x8ef70000 ? 1 : 0);  /* 0x10149d76c */
    *(uint64_t *)(frame + 0x2174) = v8_d76c;  /* 0x10149d770 */
    switch (v8_d76c) {  /* table 0xf880ed3aca245a96 */  /* 0x10149d780 */
    }
    ___error(0, *(uint32_t *)(v8_6e24 + 0x1018eb000), v2_c96c);  /* 0x10149d784 */
    /* 0x10149d7b0: umull x8, w8, w9 */
    uint64_t t_d7d0 = (uint64_t)___error(0, *(uint32_t *)(v8_6e24 + 0x1018eb000), v2_c96c);  /* 0x10149d7d0 */
    *(uint64_t *)(frame + 0x2164) = ((0xfe5f409dafa1cd52 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) | ~ 0x8d110000 >= 0x8da0000 ? 1 : 0);  /* 0x10149d7d8 */
    uint64_t v9_d7e0 = dispatch_table_1651e823ca3c269a[((0xfe5f409dafa1cd52 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) | ~ 0x8d110000 >= 0x8da0000 ? 1 : 0)];  /* 0x10149d7e0 */
    goto *(v9_d7e0);  /* unresolved indirect jump */  /* 0x10149d7e8 */
    *(uint64_t *)(frame + 0x2154) = ((*(uint32_t *)(t_d7d0)) == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149d7f4 */
    uint64_t v8_d7fc = dispatch_table_b8122081f630cefb[((*(uint32_t *)(t_d7d0)) == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0)];  /* 0x10149d7fc */
    goto *(v8_d7fc);  /* unresolved indirect jump */  /* 0x10149d808 */
    uint64_t v8_d848 = (0x81a00000 & ~ (0xea0ccd49 / 0xef05b9f4)) | (0xea0ccd49 / 0xef05b9f4) & ~ 0x81a00000 ^ (0x81a00000 & ~ 0x9f9d0000) | (0x9f9d0000 & ~ 0x81a00000);  /* 0x10149d848 */
    *(uint64_t *)(frame + 0x2144) = ((v8_d848 + 0x95c90000) > 0x1e550000 ? 1 : 0);  /* 0x10149d874 */
    uint64_t v8_d894 = (0xc86bed56 / 0x4c23944f) & (v8_cb48 != 0xdc810000 ? 1 : 0) + (0xc86bed56 / 0x4c23944f) | (v8_cb48 != 0xdc810000 ? 1 : 0);  /* 0x10149d894 */
    *(uint64_t *)(frame + 0x2134) = ((v8_d894 + 0x92640000) ^ 0xe95c0000 < 0x48c30000 ? 1 : 0);  /* 0x10149d8c0 */
    switch (((v8_d894 + 0x92640000) ^ 0xe95c0000 < 0x48c30000 ? 1 : 0)) {  /* table 0x93cb5cc36c73d4c5 */  /* 0x10149d8d0 */
    }
    uint64_t t_d8dc = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(v8_6e24 + 0x1018eb000), v2_c96c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_c860);  /* 0x10149d8dc */
    *(uint64_t *)(frame + 0x2cf4) = (t_d8dc == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149d8e8 */
    uint64_t v8_d8f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2b30)) + (t_d8dc == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0));  /* 0x10149d8f4 */
    goto *(v8_d8f4);  /* unresolved indirect jump */  /* 0x10149d904 */
    uint64_t t_d910 = sub_100008000(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(v8_6e24 + 0x1018eb000), v2_c96c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_c860);  /* 0x10149d910 */
    /* 0x10149d934: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2cd4) = ((0xf97c0800 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) * 0xd2600000 > 0x1a250000 ? 1 : 0);  /* 0x10149d958 */
    uint64_t v8_d964 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2b10)) + ((0xf97c0800 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) * 0xd2600000 > 0x1a250000 ? 1 : 0));  /* 0x10149d964 */
    goto *(v8_d964);  /* unresolved indirect jump */  /* 0x10149d96c */
    /* 0x10149d990: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2cd4) = ((0xf97c0800 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) * 0xd2600000 > 0x1a250000 ? 1 : 0);  /* 0x10149d9b4 */
    uint64_t v8_d9c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2b10)) + ((0xf97c0800 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) * 0xd2600000 > 0x1a250000 ? 1 : 0));  /* 0x10149d9c0 */
    goto *(v8_d9c0);  /* unresolved indirect jump */  /* 0x10149d9c8 */
    uint64_t t_d9cc = sub_1001badf4(t_d910, *(uint32_t *)(v8_6e24 + 0x1018eb000), v2_c96c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_c860);  /* 0x10149d9cc */
    uint64_t t_d9d8 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(v8_6e24 + 0x1018eb000), v2_c96c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_c860);  /* 0x10149d9d8 */
    uint64_t t_da0c = sub_1001badf4(t_d9d8, *(uint32_t *)(v8_6e24 + 0x1018eb000), v2_c96c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_c860);  /* 0x10149da0c */
    uint64_t t_da18 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(v8_6e24 + 0x1018eb000), v2_c96c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_c860);  /* 0x10149da18 */
    *(uint64_t *)(frame + 0x2cc4) = 0x1;  /* 0x10149da1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2b00)) + 0x1));  /* unresolved indirect jump */  /* 0x10149da30 */
    *(uint64_t *)(frame + 0x2df4) = 0;  /* 0x10149da3c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2c30)));  /* unresolved indirect jump */  /* 0x10149da50 */
    /* indirect call through *(uint64_t *)(0x26f0000) */  /* 0x10149da60 */
    /* indirect call through *(uint64_t *)(0x26f0000) */  /* 0x10149dab8 */
    /* 0x10149dac4: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x2de4) = ((0xe1d66d90 | ~ 0xf591712b) & ~ 0xe1906100 - 0xce650000 + 0x1c4ce0000 != 0x9bda0000 ? 1 : 0);  /* 0x10149dacc */
    uint64_t v9_dad8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2c20)) + ((0xe1d66d90 | ~ 0xf591712b) & ~ 0xe1906100 - 0xce650000 + 0x1c4ce0000 != 0x9bda0000 ? 1 : 0));  /* 0x10149dad8 */
    goto *(v9_dad8);  /* unresolved indirect jump */  /* 0x10149dae0 */
    *(uint64_t *)(frame + 0x2dd4) = (((v8_49a4 * 0xcf060000) > 0x33d90000 ? 1 : 0) != (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149dae4 */
    uint64_t v8_daf0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2c10)) + (((v8_49a4 * 0xcf060000) > 0x33d90000 ? 1 : 0) != (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0));  /* 0x10149daf0 */
    goto *(v8_daf0);  /* unresolved indirect jump */  /* 0x10149daf8 */
    uint64_t v17_db64 = (v5_c860 & ~ (0x87dade97fd563d75 | v8_daf0) madd (0x87dade97fd563d75 & v8_daf0)) | (0x87dade97fd563d75 | v8_daf0) madd (0x87dade97fd563d75 & v8_daf0) & ~ v5_c860;  /* 0x10149db64 */
    uint64_t v17_db6c = v17_db64 ^ (v5_c860 & ~ ((v8_49a4 * 0xcf060000) > 0x33d90000 ? 1 : 0)) | ((v8_49a4 * 0xcf060000) > 0x33d90000 ? 1 : 0) & ~ v5_c860;  /* 0x10149db6c */
    uint64_t v17_db74 = v17_db6c | ~ (0x87dade97fd563d75 | v8_daf0) madd (0x87dade97fd563d75 & v8_daf0) | ~ ((v8_49a4 * 0xcf060000) > 0x33d90000 ? 1 : 0);  /* 0x10149db74 */
    uint64_t v6_db88 = *(uint32_t *)(((0xfe5f409dafa1cd52 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) | ~ 0x8d110000 >= 0x8da0000 ? 1 : 0) + 0x90);  /* 0x10149db88 */
    *(uint64_t *)(frame + 0x2f44) = (v17_db74 > 0xf8420000 ? 1 : 0);  /* 0x10149db8c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf6690000 + 0x2d80)) + (v17_db74 > 0xf8420000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149db9c */
    uint64_t v17_dbac = ((v6_db88 - (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) < (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149dbac */
    *(uint64_t *)(frame + 0x2f34) = v17_dbac;  /* 0x10149dbb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf6690000 + 0x2d70)) + v17_dbac));  /* unresolved indirect jump */  /* 0x10149dbc0 */
    uint64_t v15_dbe0 = (v2_c96c - 0xc956aa68) - (v2_c96c + 0xf64aced1) - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000));  /* 0x10149dbe0 */
    uint64_t v15_dbf8 = (*(uint64_t *)((*(uint64_t *)(0xf6690000 + 0x2d70)) + v17_dbac)) - v15_dbe0 - (v15_dbe0 - 0xaa7e0000) & (*(uint64_t *)((*(uint64_t *)(0xf6690000 + 0x2d70)) + v17_dbac));  /* 0x10149dbf8 */
    *(uint64_t *)(frame + 0x2d94) = (v15_dbf8 == 0xe6a80000 ? 1 : 0);  /* 0x10149dc0c */
    uint64_t v15_dc18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2bd0)) + (v15_dbf8 == 0xe6a80000 ? 1 : 0));  /* 0x10149dc18 */
    goto *(v15_dc18);  /* unresolved indirect jump */  /* 0x10149dc20 */
    /* 0x10149dc4c: umull x15, w15, w17 */
    uint64_t v15_dc5c = (0x1334e98a0 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) & 0x1 + (0x1334e98a0 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) | 0x1;  /* 0x10149dc5c */
    *(uint64_t *)(frame + 0x2d84) = (v15_dc5c > 0x29f40000 ? 1 : 0);  /* 0x10149dc70 */
    uint64_t v15_dc78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2bc0)) + (v15_dc5c > 0x29f40000 ? 1 : 0));  /* 0x10149dc78 */
    goto *(v15_dc78);  /* unresolved indirect jump */  /* 0x10149dc80 */
    uint64_t v15_dc88 = (((v15_c97c + v14_c978) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0) == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149dc88 */
    *(uint64_t *)(frame + 0x2d74) = v15_dc88;  /* 0x10149dc8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2bb0)) + v15_dc88));  /* unresolved indirect jump */  /* 0x10149dc9c */
    uint64_t v17_dcac = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101fd1000) + ((v15_c97c + v14_c978) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10149dcac */
    uint64_t v16_dcb4 = ((v15_c97c + v14_c978) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0) + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000));  /* 0x10149dcb4 */
    *(uint64_t *)(frame + 0x2d64) = ((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) == v17_dcac ? 1 : 0);  /* 0x10149dcc0 */
    uint64_t v5_dccc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2ba0)) + ((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) == v17_dcac ? 1 : 0));  /* 0x10149dccc */
    goto *(v5_dccc);  /* unresolved indirect jump */  /* 0x10149dcd4 */
    *(uint64_t *)(frame + 0xe84) = ((sp - 0x3) - 0x10 - 0x10 != (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149dce4 */
    uint64_t v9_dcf0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0xcc0)) + ((sp - 0x3) - 0x10 - 0x10 != (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0));  /* 0x10149dcf0 */
    goto *(v9_dcf0);  /* unresolved indirect jump */  /* 0x10149dcfc */
    *(uint64_t *)(frame + 0xe74) = 0;  /* 0x10149dd00 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0xcb0)));  /* unresolved indirect jump */  /* 0x10149dd14 */
    *(uint64_t *)(frame + 0x2fa4) = (v5_dccc == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149dd24 */
    uint64_t v0_dd2c = *(uint64_t *)((*(uint64_t *)(0xf6690000 + 0x2de0)) + (v5_dccc == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0));  /* 0x10149dd2c */
    goto *(v0_dd2c);  /* unresolved indirect jump */  /* 0x10149dd34 */
    uint64_t v17_dd3c = *(uint64_t *)(((0xfe5f409dafa1cd52 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) | ~ 0x8d110000 >= 0x8da0000 ? 1 : 0) + 0x40);  /* 0x10149dd3c */
    *(uint64_t *)(frame + 0x2f94) = (v17_dd3c == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149dd48 */
    uint64_t v0_dd50 = *(uint64_t *)((*(uint64_t *)(0xf6690000 + 0x2dd0)) + (v17_dd3c == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0));  /* 0x10149dd50 */
    goto *(v0_dd50);  /* unresolved indirect jump */  /* 0x10149dd58 */
L_10149dd5c:;
    *(uint64_t *)(frame + 0xcc4) = 0x0;  /* 0x10149ddc4 */
    *(uint64_t *)(frame + 0xcb4) = ((0xae475ec7 / 0x3b1f4f5e) | ~ 0x6a570000 - 0x3c5b0000 | 0x1a010000 < 0x658c0000 ? 1 : 0);  /* 0x10149de08 */
    uint64_t v15_de10 = *(uint64_t *)((*(uint64_t *)(0xf6690000 + 0xaf0)) + ((0xae475ec7 / 0x3b1f4f5e) | ~ 0x6a570000 - 0x3c5b0000 | 0x1a010000 < 0x658c0000 ? 1 : 0));  /* 0x10149de10 */
    goto *(v15_de10);  /* unresolved indirect jump */  /* 0x10149de18 */
    *(uint64_t *)(0x26f0000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x10149de28 */
    *(uint64_t *)(t_c384) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x10149de38 */
    /* 0x10149de3c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000);  /* 0x10149de40 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000);  /* 0x10149de40 */
    *(uint64_t *)(0x26f0000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x10149de98 */
    *(uint64_t *)(t_c384) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x10149dea8 */
    /* 0x10149deac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000);  /* 0x10149deb0 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000);  /* 0x10149deb0 */
    *(uint64_t *)(frame + 0x2e14) = 0x0;  /* 0x10149deb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf6690000 + 0x2c50)) + 0x0));  /* unresolved indirect jump */  /* 0x10149dec4 */
    *(uint64_t *)(frame + 0x60) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x10149decc */
    *(uint64_t *)(frame + 0x2e04) = ((*(uint64_t *)(0x101930000 + 0xdd8)) == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149ded8 */
    uint64_t v8_dee0 = *(uint64_t *)((*(uint64_t *)(0xf6690000 + 0x2c40)) + ((*(uint64_t *)(0x101930000 + 0xdd8)) == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0));  /* 0x10149dee0 */
    goto *(v8_dee0);  /* unresolved indirect jump */  /* 0x10149dee8 */
    *(uint64_t *)(frame + 0x2934) = ((*(uint64_t *)(0x101930000 + 0xdd8)) == v0_dd50 ? 1 : 0);  /* 0x10149df00 */
    uint64_t v8_df0c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2770)) + ((*(uint64_t *)(0x101930000 + 0xdd8)) == v0_dd50 ? 1 : 0));  /* 0x10149df0c */
    goto *(v8_df0c);  /* unresolved indirect jump */  /* 0x10149df14 */
    *(uint64_t *)(frame + 0x2564) = 0;  /* 0x10149df38 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x23a0)));  /* unresolved indirect jump */  /* 0x10149df4c */
    *(uint64_t *)(0xfe5f409cdd484d73) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x10149df5c */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x10149df70 */
    /* 0x10149df74: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x101fd3000) = *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000);  /* 0x10149df78 */
    *(uint64_t *)(0x101fd3000 + 0x8) = *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000);  /* 0x10149df78 */
    /* 0x10149dfb0: umull x8, w8, w13 */
    *(uint64_t *)(0xfe5f409cdd484d73) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x10149dfe4 */
    *(uint64_t *)((v24_3dd0 - 0x20) - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x10149dff8 */
    /* 0x10149dffc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x101fd3000) = *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000);  /* 0x10149e000 */
    *(uint64_t *)(0x101fd3000 + 0x8) = *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000);  /* 0x10149e000 */
    *(uint64_t *)(frame + 0x2554) = ((0x1552571d9 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) < 0x92c10000 ? 1 : 0);  /* 0x10149e004 */
    uint64_t v13_e010 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2390)) + ((0x1552571d9 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) < 0x92c10000 ? 1 : 0));  /* 0x10149e010 */
    goto *(v13_e010);  /* unresolved indirect jump */  /* 0x10149e018 */
    *(uint64_t *)(frame + 0x2544) = ((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149e02c */
    uint64_t v8_e038 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2380)) + ((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0));  /* 0x10149e038 */
    goto *(v8_e038);  /* unresolved indirect jump */  /* 0x10149e040 */
    uint64_t v8_e078 = (0xbffde8da / 0xca9553a7) & 0xc4be0000 & ~ 0xc4c70000 << (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) - (0xbffde8da / 0xca9553a7) & 0xc4be0000 ^ 0xc4c70000;  /* 0x10149e078 */
    *(uint64_t *)(frame + 0x2534) = ((v8_e078 ^ 0x79a60000) > 0x68ca0000 ? 1 : 0);  /* 0x10149e098 */
    uint64_t v8_e0a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2370)) + ((v8_e078 ^ 0x79a60000) > 0x68ca0000 ? 1 : 0));  /* 0x10149e0a4 */
    goto *(v8_e0a4);  /* unresolved indirect jump */  /* 0x10149e0ac */
    /* indirect call through *(uint64_t *)(0xfe5f409cdd484d73) */  /* 0x10149e0bc */
    /* indirect call through *(uint64_t *)(0xfe5f409cdd484d73) */  /* 0x10149e108 */
    /* 0x10149e114: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x2524) = 0x0;  /* 0x10149e11c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2360)) + 0x0));  /* unresolved indirect jump */  /* 0x10149e130 */
    *(uint64_t *)(frame + 0x2514) = ((*(uint64_t *)(0x101930000 + 0xdd0)) != (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149e134 */
    uint64_t v8_e140 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2350)) + ((*(uint64_t *)(0x101930000 + 0xdd0)) != (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0));  /* 0x10149e140 */
    goto *(v8_e140);  /* unresolved indirect jump */  /* 0x10149e148 */
    *(uint64_t *)(frame + 0x2504) = (0xe9 == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149e1a4 */
    uint64_t v15_e1b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2340)) + (0xe9 == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0));  /* 0x10149e1b0 */
    goto *(v15_e1b0);  /* unresolved indirect jump */  /* 0x10149e1bc */
    uint64_t v8_e22c = ((0x1e76425 | ~ 0x62d90000) + 0xb5650000 ^ 0xd280000 + (0x1e76425 | ~ 0x62d90000) + 0xb5650000 & 0xd280000 < 0x61db0000 ? 1 : 0);  /* 0x10149e22c */
    *(uint64_t *)(frame + 0x2434) = v8_e22c;  /* 0x10149e230 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2270)) + v8_e22c));  /* unresolved indirect jump */  /* 0x10149e244 */
    uint64_t t_e250 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101fd1000, 0x53d20000, 0xaa10000, 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149e250 */
    /* 0x10149e294: umull x8, w8, w9 */
    uint64_t t_e2b4 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101fd1000, 0x53d20000, 0xaa10000, 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149e2b4 */
    *(uint64_t *)(frame + 0x2424) = ((0x319b447f010d248 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) == 0x2f570000 ? 1 : 0);  /* 0x10149e2b8 */
    uint64_t v8_e2c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2260)) + ((0x319b447f010d248 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) == 0x2f570000 ? 1 : 0));  /* 0x10149e2c4 */
    goto *(v8_e2c4);  /* unresolved indirect jump */  /* 0x10149e2cc */
    *(uint64_t *)(frame + 0x2414) = (t_e2b4 == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149e2d8 */
    uint64_t v8_e2e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2250)) + (t_e2b4 == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0));  /* 0x10149e2e4 */
    goto *(v8_e2e4);  /* unresolved indirect jump */  /* 0x10149e2ec */
    uint64_t t_e2f8 = sub_100008000(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101fd1000, 0x53d20000, 0xaa10000, 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149e2f8 */
    uint64_t t_e2fc = sub_1001badf4(t_e2f8, 0x53d20000, 0xaa10000, 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149e2fc */
    uint64_t t_e308 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101fd1000, 0x53d20000, 0xaa10000, 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149e308 */
    *(uint64_t *)(frame + 0x23f4) = (t_e308 == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0);  /* 0x10149e314 */
    uint64_t v8_e320 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2230)) + (t_e308 == (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) ? 1 : 0));  /* 0x10149e320 */
    goto *(v8_e320);  /* unresolved indirect jump */  /* 0x10149e328 */
    uint64_t v8_e3a8 = (0xac2a1ed5 & ~ 0xcd38aeb8) | ~ 0xed3abefd ^ 0x51a80000 | 0x92b0000 & ~ (0xac2a1ed5 & ~ 0xcd38aeb8) | ~ 0xed3abefd ^ 0x51a80000 ^ 0x92b0000;  /* 0x10149e3a8 */
    *(uint64_t *)(frame + 0x2224) = ((v8_e3a8 & 0xb5ef0000) < 0x11fd0000 ? 1 : 0);  /* 0x10149e3c8 */
    uint64_t v8_e3d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2060)) + ((v8_e3a8 & 0xb5ef0000) < 0x11fd0000 ? 1 : 0));  /* 0x10149e3d4 */
    goto *(v8_e3d4);  /* unresolved indirect jump */  /* 0x10149e3dc */
    /* 0x10149e43c: umull x9, w8, w9 */
    uint64_t v8_e444 = (0x1451e5e4e & ~ 0xbc610000) << (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) - 0x1f97f5e4e | 0x97520000 - (0x3fe00000 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)));  /* 0x10149e444 */
    *(uint64_t *)(frame + 0x23e4) = (0xda5a0000 > (0x3fe00000 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + v8_e444 ? 1 : 0);  /* 0x10149e45c */
    uint64_t v8_e468 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2220)) + (0xda5a0000 > (0x3fe00000 >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + v8_e444 ? 1 : 0));  /* 0x10149e468 */
    goto *(v8_e468);  /* unresolved indirect jump */  /* 0x10149e470 */
    uint64_t t_e47c = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000), 0x165a00000, 0xaa10000);  /* 0x10149e47c */
    uint64_t t_e48c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000), 0xaa10000);  /* 0x10149e48c */
    uint64_t t_e494 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e48c);  /* 0x10149e494 */
    uint64_t t_e4ac = (uint64_t)_dispatch_after(t_e47c, t_e494, *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101934000);  /* 0x10149e4ac */
    _objc_release(t_e494);  /* 0x10149e4b4 */
    uint64_t v8_e4ec = (0x47f50000 & ~ 0x75c14d46) | (0x75c14d46 & ~ 0x47f50000) ^ (0x47f50000 & ~ 0x12ddcdd9) | (0x12ddcdd9 & ~ 0x47f50000) | ~ (0x75c14d46 | ~ 0x12ddcdd9);  /* 0x10149e4ec */
    /* 0x10149e4fc: umull x8, w8, w9 */
    uint64_t t_e528 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101934000);  /* 0x10149e528 */
    uint64_t t_e538 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101934000);  /* 0x10149e538 */
    uint64_t t_e540 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e538);  /* 0x10149e540 */
    uint64_t t_e558 = (uint64_t)_dispatch_after(t_e528, t_e540, *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101934000);  /* 0x10149e558 */
    _objc_release(t_e540);  /* 0x10149e560 */
    *(uint64_t *)(frame + 0x23d4) = ((v8_e4ec & 0xb67c0000) >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) * 0x55750000 > 0xe2de0000 ? 1 : 0);  /* 0x10149e564 */
    uint64_t v8_e570 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2210)) + ((v8_e4ec & 0xb67c0000) >> (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000)) * 0x55750000 > 0xe2de0000 ? 1 : 0));  /* 0x10149e570 */
    goto *(v8_e570);  /* unresolved indirect jump */  /* 0x10149e578 */
    uint64_t t_e588 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101fd1000, *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101934000, 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149e588 */
    *(uint64_t *)(frame + 0x138) = 0;  /* 0x10149e58c */
    goto L_10149e5a0;  /* 0x10149e590 */
L_10149e594:;
    _objc_begin_catch(t_e588, *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000) + 0x101934000);  /* 0x10149e594 */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000);  /* 0x10149e59c */
L_10149e5a0:;
    *(uint64_t *)(frame + 0x23c4) = ((0x6a110000 & ~ 0x40c7fc8000000000) | (0x40c7fc8000000000 & ~ 0x6a110000) ^ 0x956b0000 < 0x135f0000 ? 1 : 0);  /* 0x10149e65c */
    uint64_t v8_e668 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2200)) + ((0x6a110000 & ~ 0x40c7fc8000000000) | (0x40c7fc8000000000 & ~ 0x6a110000) ^ 0x956b0000 < 0x135f0000 ? 1 : 0));  /* 0x10149e668 */
    goto *(v8_e668);  /* unresolved indirect jump */  /* 0x10149e670 */
    *(uint64_t *)(0xefab0000 + 0x20) = *(uint32_t *)(0x9fa50000 + 0x20);  /* 0x10149e678 */
    *(uint64_t *)(0xefab0000 + 0x28) = *(uint32_t *)(0x9fa50000 + 0x20);  /* 0x10149e678 */
    *(uint8_t *)(0xefab0000 + 0x40) = *(uint8_t *)(0x9fa50000 + 0x40);  /* 0x10149e680 */
    *(uint64_t *)(0xefab0000) = *(uint32_t *)(0x9fa50000);  /* 0x10149e688 */
    *(uint64_t *)(0xefab0000 + 0x8) = *(uint32_t *)(0x9fa50000);  /* 0x10149e688 */
    /* 0x10149e6cc: umull x9, w9, w10 */
    uint64_t v9_e6d0 = (0x5f5f3004 / 0xc81b2d0e) ^ 0x25a20000 & ~ v8_e668 - (0x5f5f3004 / 0xc81b2d0e) ^ 0x5a5d0000 & v8_e668 >> (*(uint32_t *)(0x9fa50000));  /* 0x10149e6d0 */
    *(uint8_t *)(0xefab0000 + 0x40) = *(uint8_t *)(0x9fa50000 + 0x40);  /* 0x10149e6e8 */
    *(uint64_t *)(0xefab0000 + 0x20) = *(uint32_t *)(0x9fa50000 + 0x20);  /* 0x10149e6f0 */
    *(uint64_t *)(0xefab0000 + 0x28) = *(uint32_t *)(0x9fa50000 + 0x20);  /* 0x10149e6f0 */
    *(uint64_t *)(0xefab0000) = *(uint32_t *)(0x9fa50000);  /* 0x10149e6f8 */
    *(uint64_t *)(0xefab0000 + 0x8) = *(uint32_t *)(0x9fa50000);  /* 0x10149e6f8 */
    *(uint64_t *)(frame + 0x10b4) = (v9_e6d0 > 0xaecc0000 ? 1 : 0);  /* 0x10149e6fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9fa50000))) + 0xef0)) + (v9_e6d0 > 0xaecc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149e710 */
    uint64_t v11_e728 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9fa50000))) + 0xef0)) + (v9_e6d0 > 0xaecc0000 ? 1 : 0))) & ~ (0x2b07eb91 / 0x93fcd889);  /* 0x10149e728 */
    uint64_t v12_e72c = (0x2b07eb91 / 0x93fcd889) & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9fa50000))) + 0xef0)) + (v9_e6d0 > 0xaecc0000 ? 1 : 0)));  /* 0x10149e72c */
    uint64_t v12_e734 = (0x2b07eb91 / 0x93fcd889) & (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9fa50000))) + 0xef0)) + (v9_e6d0 > 0xaecc0000 ? 1 : 0)));  /* 0x10149e734 */
    uint64_t v10_e738 = (0x2b07eb91 / 0x93fcd889) | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9fa50000))) + 0xef0)) + (v9_e6d0 > 0xaecc0000 ? 1 : 0)));  /* 0x10149e738 */
    *(uint64_t *)(frame + 0x1324) = ((v10_e738 madd v12_e734) madd 0x17040000 > 0x5cc40000 ? 1 : 0);  /* 0x10149e764 */
    uint64_t v10_e770 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9fa50000))) + 0x1160)) + ((v10_e738 madd v12_e734) madd 0x17040000 > 0x5cc40000 ? 1 : 0));  /* 0x10149e770 */
    goto *(v10_e770);  /* unresolved indirect jump */  /* 0x10149e778 */
    *(uint64_t *)(frame + 0x1314) = (v8_e668 == (*(uint32_t *)(0x9fa50000)) ? 1 : 0);  /* 0x10149e7a8 */
    uint64_t v15_e7b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9fa50000))) + 0x1150)) + (v8_e668 == (*(uint32_t *)(0x9fa50000)) ? 1 : 0));  /* 0x10149e7b4 */
    goto *(v15_e7b4);  /* unresolved indirect jump */  /* 0x10149e7bc */
    *(uint64_t *)(frame + 0x1304) = 0x0;  /* 0x10149e838 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9fa50000))) + 0x1140)) + 0x0));  /* unresolved indirect jump */  /* 0x10149e84c */
    *(uint64_t *)(frame + 0x12f4) = 0x1;  /* 0x10149e894 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9fa50000))) + 0x1130)) + 0x1));  /* unresolved indirect jump */  /* 0x10149e8a8 */
    uint64_t v17_e8b0 = (*(uint8_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + (*(uint32_t *)(0x9fa50000)) + *(uint32_t *)(0x9fa50000))) | ~ (*(uint8_t *)((*(uint32_t *)(0x9fa50000) + 0xefab0000) + *(uint32_t *)(0x9fa50000)));  /* 0x10149e8b0 */
    uint64_t v15_e8b4 = (*(uint8_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + (*(uint32_t *)(0x9fa50000)) + *(uint32_t *)(0x9fa50000))) | (*(uint8_t *)((*(uint32_t *)(0x9fa50000) + 0xefab0000) + *(uint32_t *)(0x9fa50000)));  /* 0x10149e8b4 */
    uint64_t v15_e8e0 = (*(uint32_t *)(0x9fa50000)) & ~ (v17_e8b0 & v15_e8b4) | (v17_e8b0 & v15_e8b4) & (*(uint32_t *)(0x9fa50000)) ^ (*(uint32_t *)(0x9fa50000)) & ~ (*(uint32_t *)(0x9fa50000)) | (*(uint32_t *)(0x9fa50000)) & (*(uint32_t *)(0x9fa50000));  /* 0x10149e8e0 */
    *(uint64_t *)(frame + 0x12e4) = ((*(uint32_t *)(0x9fa50000)) + (*(uint32_t *)(0x9fa50000)) == v8_e668 ? 1 : 0);  /* 0x10149e8f8 */
    uint64_t v15_e904 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9fa50000))) + 0x1120)) + ((*(uint32_t *)(0x9fa50000)) + (*(uint32_t *)(0x9fa50000)) == v8_e668 ? 1 : 0));  /* 0x10149e904 */
    goto *(v15_e904);  /* unresolved indirect jump */  /* 0x10149e90c */
    uint64_t v13_e978 = (0x399f3117 / 0x5c9397f6) - 0xa0be0000 + 0x1aff60000 | ~ 0x96550000 * (0x399f3117 / 0x5c9397f6) - 0xa0be0000 + 0x1aff60000 & ~ 0x96550000;  /* 0x10149e978 */
    uint64_t v9_e984 = (0x399f3117 / 0x5c9397f6) - 0xa0be0000 + 0x1aff60000 | 0x96550000 madd (0x399f3117 / 0x5c9397f6) - 0xa0be0000 + 0x1aff60000 & 0x96550000;  /* 0x10149e984 */
    *(uint64_t *)(frame + 0x12c4) = (v9_e984 > 0x749d0000 ? 1 : 0);  /* 0x10149e99c */
    /* 0x10149e9e0: umull x16, w16, w14 */
    *(uint64_t *)(frame + 0x12b4) = ((0xdfbcef197a8d0000 >> (*(uint32_t *)(0x9fa50000))) > 0x86880000 ? 1 : 0);  /* 0x10149e9f0 */
    uint64_t v0_e9fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x9fa50000))) + 0x10f0)) + ((0xdfbcef197a8d0000 >> (*(uint32_t *)(0x9fa50000))) > 0x86880000 ? 1 : 0));  /* 0x10149e9fc */
    goto *(v0_e9fc);  /* unresolved indirect jump */  /* 0x10149ea04 */
    *(uint64_t *)(0xefab0000 + 0x20) = *(uint32_t *)(0x9fa50000 + 0x20);  /* 0x10149ea0c */
    *(uint64_t *)(0xefab0000 + 0x28) = *(uint32_t *)(0x9fa50000 + 0x20);  /* 0x10149ea0c */
    *(uint8_t *)(0xefab0000 + 0x40) = *(uint8_t *)(0x9fa50000 + 0x40);  /* 0x10149ea14 */
    *(uint64_t *)(0xefab0000) = *(uint32_t *)(0x9fa50000);  /* 0x10149ea1c */
    *(uint64_t *)(0xefab0000 + 0x8) = *(uint32_t *)(0x9fa50000);  /* 0x10149ea1c */
    *(uint64_t *)(0xefab0000 + 0x41) = *(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x10149ea28 */
    *(uint64_t *)(0xefab0000 + 0x51) = *(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x10149ea2c */
    *(uint64_t *)(0xefab0000 + 0x64) = *(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000));  /* 0x10149ea38 */
    *(uint64_t *)(0xefab0000 + 0xa0) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c);  /* 0x10149ea44 */
    *(uint64_t *)(0xefab0000 + 0x94) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c);  /* 0x10149ea48 */
    *(uint64_t *)(0xefab0000 + 0x84) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c);  /* 0x10149ea4c */
    *(uint64_t *)(0xefab0000 + 0x74) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c);  /* 0x10149ea50 */
    *(uint8_t *)(0xefab0000 + 0xb8) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c);  /* 0x10149ea58 */
    *(uint64_t *)(0xefab0000 + 0x20) = *(uint32_t *)(0x9fa50000 + 0x20);  /* 0x10149ea94 */
    *(uint64_t *)(0xefab0000 + 0x28) = *(uint32_t *)(0x9fa50000 + 0x20);  /* 0x10149ea94 */
    *(uint8_t *)(0xefab0000 + 0x40) = *(uint8_t *)(0x9fa50000 + 0x40);  /* 0x10149ea9c */
    *(uint64_t *)(0xefab0000) = *(uint32_t *)(0x9fa50000);  /* 0x10149eaa4 */
    *(uint64_t *)(0xefab0000 + 0x8) = *(uint32_t *)(0x9fa50000);  /* 0x10149eaa4 */
    *(uint64_t *)(0xefab0000 + 0x41) = *(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x10149eab0 */
    *(uint64_t *)(0xefab0000 + 0x51) = *(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x10149eab4 */
    *(uint64_t *)(0xefab0000 + 0x64) = *(uint32_t *)(*(uint32_t *)(v8_6e24 + 0x1018eb000));  /* 0x10149eac0 */
    *(uint64_t *)(0xefab0000 + 0xa0) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c);  /* 0x10149eacc */
    *(uint64_t *)(0xefab0000 + 0x94) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c);  /* 0x10149ead0 */
    *(uint64_t *)(0xefab0000 + 0x84) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c);  /* 0x10149ead4 */
    *(uint64_t *)(0xefab0000 + 0x74) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c);  /* 0x10149ead8 */
    *(uint8_t *)(0xefab0000 + 0xb8) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c);  /* 0x10149eae0 */
    *(uint64_t *)(frame + 0xf84) = 0x0;  /* 0x10149eae4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0xdc0)) + 0x0));  /* unresolved indirect jump */  /* 0x10149eaf8 */
    /* indirect call through *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10) */  /* 0x10149eb10 */
    *(uint64_t *)(0xefab0000 + 0xb0) = 0xe0420000;  /* 0x10149eb14 */
    /* 0x10149eb3c: umull x8, w8, w9 */
    uint64_t v28_eb5c = ((0x1b98975a9 & ~ 0x1f1dd75a9) >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) * 0xd99b0000 < 0xbfbc0000 ? 1 : 0);  /* 0x10149eb5c */
    /* indirect call through *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10) */  /* 0x10149eb74 */
    *(uint64_t *)(0xefab0000 + 0xb0) = 0xe0420000;  /* 0x10149eb78 */
    *(uint64_t *)(frame + 0x1144) = v28_eb5c;  /* 0x10149eb7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0xf80)) + v28_eb5c));  /* unresolved indirect jump */  /* 0x10149eb90 */
    /* 0x10149ebd0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x10f4) = ((0xd6bbfff7 >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) != 0x91860000 ? 1 : 0);  /* 0x10149ebe8 */
    uint64_t v9_ebf4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0xf30)) + ((0xd6bbfff7 >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) != 0x91860000 ? 1 : 0));  /* 0x10149ebf4 */
    goto *(v9_ebf4);  /* unresolved indirect jump */  /* 0x10149ebfc */
    *(uint64_t *)(frame + 0x10e4) = 0x1;  /* 0x10149ec4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0xf20)) + 0x1));  /* unresolved indirect jump */  /* 0x10149ec60 */
    uint64_t t_ec6c = sub_101551628(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101fd1000, 0x7d2e0000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149ec6c */
    uint64_t v9_ecac = (0x6f3beddf & ~ 0x488226ff - 0x96f5b8ff) | 0x9fa50000 madd (0x6f3beddf & ~ 0x488226ff - 0x96f5b8ff) & 0x9fa50000 | ~ 0x96c90000;  /* 0x10149ecac */
    uint64_t v8_ecb0 = 0x96c90000 | ~ (0x6f3beddf & ~ 0x488226ff - 0x96f5b8ff) | 0x9fa50000 madd (0x6f3beddf & ~ 0x488226ff - 0x96f5b8ff) & 0x9fa50000;  /* 0x10149ecb0 */
    uint64_t t_ecf0 = sub_101551628(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101fd1000, 0x7d2e0000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149ecf0 */
    *(uint64_t *)(frame + 0x1bc4) = ((v9_ecac | ~ v8_ecb0) | 0xefab0000 madd (v9_ecac | ~ v8_ecb0) & 0xefab0000 > 0x91270000 ? 1 : 0);  /* 0x10149ecf4 */
    uint64_t v8_ed00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x1a00)) + ((v9_ecac | ~ v8_ecb0) | 0xefab0000 madd (v9_ecac | ~ v8_ecb0) & 0xefab0000 > 0x91270000 ? 1 : 0));  /* 0x10149ed00 */
    goto *(v8_ed00);  /* unresolved indirect jump */  /* 0x10149ed08 */
    /* 0x10149ed14: svc #0x80 */
    /* 0x10149ed1c: svc #0x80 */
    if ((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) <= (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) goto L_10149ed38;  /* 0x10149ed24 */
L_10149ed28:;
    /* 0x10149ed34: svc #0x80 */
L_10149ed38:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101552000;  /* 0x10149ed48 */
    /* 0x10149ed88: svc #0x80 */
    /* 0x10149ed90: svc #0x80 */
    if ((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) <= (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) goto L_10149edac;  /* 0x10149ed98 */
L_10149ed9c:;
    /* 0x10149eda8: svc #0x80 */
L_10149edac:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101552000;  /* 0x10149edbc */
    *(uint64_t *)(frame + 0x2864) = 0x1;  /* 0x10149edc0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x26a0)) + 0x1));  /* unresolved indirect jump */  /* 0x10149edd4 */
    uint64_t t_ede0 = sub_101547480((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80, 0xe0420000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149ede0 */
    uint64_t t_ee48 = sub_101547480((v24_3dd0 - 0x20) - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80, 0xe0420000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149ee48 */
    *(uint64_t *)(frame + 0x2e94) = 0x1;  /* 0x10149ee4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_d0ac) + 0x1018eb000))) + 0x2cd0)) + 0x1));  /* unresolved indirect jump */  /* 0x10149ee5c */
    _CFRelease(((v9_ecac | ~ v8_ecb0) | 0xefab0000 madd (v9_ecac | ~ v8_ecb0) & 0xefab0000 > 0x91270000 ? 1 : 0), 0xe0420000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x10149ee64 */
    _CFRelease(((v9_ecac | ~ v8_ecb0) | 0xefab0000 madd (v9_ecac | ~ v8_ecb0) & 0xefab0000 > 0x91270000 ? 1 : 0), 0xe0420000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x10149ee90 */
    *(uint64_t *)(frame + 0xec4) = ((0xb5e7d064 / 0x70bfa8d8) != 0xf5f50000 ? 1 : 0);  /* 0x10149ee94 */
    uint64_t v8_eea0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0xd00)) + ((0xb5e7d064 / 0x70bfa8d8) != 0xf5f50000 ? 1 : 0));  /* 0x10149eea0 */
    goto *(v8_eea0);  /* unresolved indirect jump */  /* 0x10149eea8 */
    *(uint64_t *)(frame + 0xea4) = 0x0;  /* 0x10149ef14 */
    uint64_t v15_ef5c = (0x89560000 & ~ 0x50e8fd07) | (0x50e8fd07 & ~ 0x89560000) ^ (0x89560000 & ~ 0x9b2e65b7) | (0x9b2e65b7 & ~ 0x89560000) | ~ (0x50e8fd07 | ~ 0x9b2e65b7);  /* 0x10149ef5c */
    *(uint64_t *)(frame + 0xe94) = ((v15_ef5c + 0x681b0000) & 0xdd6b0000 | ~ (v15_ef5c + 0x681b0000) | ~ 0xdd6b0000 ^ 0x7fac0000 < 0xab870000 ? 1 : 0);  /* 0x10149ef80 */
    uint64_t v15_ef8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0xcd0)) + ((v15_ef5c + 0x681b0000) & 0xdd6b0000 | ~ (v15_ef5c + 0x681b0000) | ~ 0xdd6b0000 ^ 0x7fac0000 < 0xab870000 ? 1 : 0));  /* 0x10149ef8c */
    goto *(v15_ef8c);  /* unresolved indirect jump */  /* 0x10149ef94 */
    _objc_begin_catch((0x89560000 & ~ 0x9b2e65b7) | (0x9b2e65b7 & ~ 0x89560000), 0x89560000 & ~ 0x9b2e65b7, 0x9b2e65b7 & ~ 0x89560000);  /* 0x10149ef98 */
L_10149efa0:;
    uint64_t v8_f018 = (0xdba10000 & ~ (0x82130000 & ~ (0x440e3d1a / 0xb24f3d9a)) | (0x440e3d1a / 0xb24f3d9a) & ~ 0x82130000) | (0x82130000 & ~ (0x440e3d1a / 0xb24f3d9a)) | (0x440e3d1a / 0xb24f3d9a) & ~ 0x82130000 & ~ 0xdba10000;  /* 0x10149f018 */
    *(uint64_t *)(frame + 0x2874) = ((v8_f018 ^ 0x42a40000) & ~ 0x24530000 - (v8_f018 ^ 0x4500000) & 0x24530000 < 0x7f840000 ? 1 : 0);  /* 0x10149f058 */
    uint64_t v8_f064 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x26b0)) + ((v8_f018 ^ 0x42a40000) & ~ 0x24530000 - (v8_f018 ^ 0x4500000) & 0x24530000 < 0x7f840000 ? 1 : 0));  /* 0x10149f064 */
    goto *(v8_f064);  /* unresolved indirect jump */  /* 0x10149f06c */
    _CFRelease(0x6300000, 0x89560000 & ~ 0x9b2e65b7, 0x9b2e65b7 & ~ 0x89560000);  /* 0x10149f074 */
    /* 0x10149f094: umull x8, w8, w9 */
    /* 0x10149f0b0: umull x8, w8, w9 */
    uint64_t v8_f0b4 = (0xfdddf3bf >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) * 0x75110000 >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x10149f0b4 */
    _CFRelease(0x6300000, 0x89560000 & ~ 0x9b2e65b7, 0x9b2e65b7 & ~ 0x89560000);  /* 0x10149f0cc */
    *(uint64_t *)(frame + 0xf24) = (v8_f0b4 > 0xabf60000 ? 1 : 0);  /* 0x10149f0d4 */
    uint64_t v8_f0e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0xd60)) + (v8_f0b4 > 0xabf60000 ? 1 : 0));  /* 0x10149f0e0 */
    goto *(v8_f0e0);  /* unresolved indirect jump */  /* 0x10149f0e8 */
    /* 0x10149f11c: umull x8, w8, w9 */
    uint64_t v8_f130 = ((0x9b0c72a / 0xbb5353f) madd 0x53dc0000 >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) == 0xf9360000 ? 1 : 0);  /* 0x10149f130 */
    *(uint64_t *)(frame + 0xed4) = v8_f130;  /* 0x10149f134 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0xd10)) + v8_f130));  /* unresolved indirect jump */  /* 0x10149f148 */
    uint64_t v8_f150 = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0xd10)) + v8_f130)) == (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) ? 1 : 0);  /* 0x10149f150 */
    *(uint64_t *)(frame + 0x1384) = v8_f150;  /* 0x10149f154 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x11c0)) + v8_f150));  /* unresolved indirect jump */  /* 0x10149f168 */
    /* 0x10149f188: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1234) = ((0xffffffff73fb4122 >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) == 0x3fd20000 ? 1 : 0);  /* 0x10149f1a0 */
    uint64_t v8_f1ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x1070)) + ((0xffffffff73fb4122 >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) == 0x3fd20000 ? 1 : 0));  /* 0x10149f1ac */
    goto *(v8_f1ac);  /* unresolved indirect jump */  /* 0x10149f1b4 */
    *(uint8_t *)(0x91fb0000 + 0xb8) = 0;  /* 0x10149f1b8 */
    *(uint8_t *)(0x91fb0000 + 0xb8) = 0;  /* 0x10149f1bc */
    *(uint64_t *)(frame + 0x1224) = 0;  /* 0x10149f1c4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x1060)));  /* unresolved indirect jump */  /* 0x10149f1d8 */
    uint64_t t_f1e4 = sub_101551628(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101fd1000, 0x89560000 & ~ 0x9b2e65b7, 0x9b2e65b7 & ~ 0x89560000, 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149f1e4 */
    /* 0x10149f214: umull x9, w8, w9 */
    uint64_t v8_f21c = (0xbf37bc01 & ~ 0x3ae76a0f) & ~ (0x3ae76a0f & ~ 0xbf37bc01) - (0xc5a80000 >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)));  /* 0x10149f21c */
    uint64_t v8_f230 = (0x2800000 ^ (0xc5a80000 >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + v8_f21c) & (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x10149f230 */
    uint64_t t_f24c = sub_101551628(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101fd1000, 0x89560000 & ~ 0x9b2e65b7, 0x9b2e65b7 & ~ 0x89560000, 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149f24c */
    *(uint64_t *)(frame + 0x2914) = (v8_f230 == 0x7eea0000 ? 1 : 0);  /* 0x10149f250 */
    uint64_t v8_f25c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x2750)) + (v8_f230 == 0x7eea0000 ? 1 : 0));  /* 0x10149f25c */
    goto *(v8_f25c);  /* unresolved indirect jump */  /* 0x10149f264 */
    *(uint64_t *)(frame + 0x2904) = (t_f24c == (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) ? 1 : 0);  /* 0x10149f270 */
    uint64_t v8_f27c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x2740)) + (t_f24c == (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) ? 1 : 0));  /* 0x10149f27c */
    goto *(v8_f27c);  /* unresolved indirect jump */  /* 0x10149f284 */
    uint64_t v8_f2e0 = ((0xc0d10000 | ~ (0xf9ce9fcc | (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) & ~ 0xe9b30000) < 0x60080000 ? 1 : 0);  /* 0x10149f2e0 */
    *(uint64_t *)(frame + 0x28c4) = v8_f2e0;  /* 0x10149f2e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x2700)) + v8_f2e0));  /* unresolved indirect jump */  /* 0x10149f2f8 */
    /* 0x10149f310: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x10149f318: fmov x8, d0 */
    uint64_t v8_f31c = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x2700)) + v8_f2e0)) | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x2700)) + v8_f2e0));  /* 0x10149f31c */
    uint64_t v8_f330 = ((v8_f31c | v8_f31c) | (v8_f31c | v8_f31c) >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) == (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) ? 1 : 0);  /* 0x10149f330 */
    *(uint64_t *)(frame + 0x1354) = v8_f330;  /* 0x10149f334 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x1190)) + v8_f330));  /* unresolved indirect jump */  /* 0x10149f348 */
    /* 0x10149f354: svc #0x80 */
    /* 0x10149f35c: svc #0x80 */
    if ((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) <= (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) goto L_10149f378;  /* 0x10149f364 */
L_10149f368:;
    /* 0x10149f374: svc #0x80 */
L_10149f378:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101552000;  /* 0x10149f388 */
    /* 0x10149f3d8: svc #0x80 */
    /* 0x10149f3e0: svc #0x80 */
    if ((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) <= (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) goto L_10149f3fc;  /* 0x10149f3e8 */
L_10149f3ec:;
    /* 0x10149f3f8: svc #0x80 */
L_10149f3fc:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101552000;  /* 0x10149f40c */
    *(uint64_t *)(frame + 0x1e24) = ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0);  /* 0x10149f410 */
    uint64_t v8_f418 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) + 0x1c60)) + ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0));  /* 0x10149f418 */
    goto *(v8_f418);  /* unresolved indirect jump */  /* 0x10149f420 */
    /* 0x10149f44c: umull x9, w9, w10 */
    uint64_t v10_f45c = (0x1f70c402 / 0x571d7f67) ^ 0xeca0000 >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) & ~ v8_f418 * (v8_f418 & ~ (0x1f70c402 / 0x571d7f67) ^ 0xeca0000 >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)));  /* 0x10149f45c */
    uint64_t v9_f468 = (0x1f70c402 / 0x571d7f67) ^ 0xeca0000 >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) | v8_f418 madd (0x1f70c402 / 0x571d7f67) ^ 0xeca0000 >> (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) & v8_f418;  /* 0x10149f468 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x10207a000) */  /* 0x10149f488 */
    *(uint64_t *)(frame + 0x13f4) = (v9_f468 < 0x7360000 ? 1 : 0);  /* 0x10149f490 */
    uint64_t v9_f49c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x1230)) + (v9_f468 < 0x7360000 ? 1 : 0));  /* 0x10149f49c */
    goto *(v9_f49c);  /* unresolved indirect jump */  /* 0x10149f4a4 */
    uint64_t t_f4b0 = sub_100008000(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101fd1000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149f4b0 */
    uint64_t t_f504 = sub_100008000(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101fd1000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149f504 */
    *(uint64_t *)(frame + 0x20a4) = 0x1;  /* 0x10149f508 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x1ee0)) + 0x1));  /* unresolved indirect jump */  /* 0x10149f51c */
    *(uint64_t *)(frame + 0x2084) = ((0x2160000 | ~ (0x29f75a8adebe50 | ~ 0x26370000)) ^ 0x540e0000 * 0xdf460000 < 0x77fa0000 ? 1 : 0);  /* 0x10149f5a0 */
    uint64_t v8_f5ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x1ec0)) + ((0x2160000 | ~ (0x29f75a8adebe50 | ~ 0x26370000)) ^ 0x540e0000 * 0xdf460000 < 0x77fa0000 ? 1 : 0));  /* 0x10149f5ac */
    goto *(v8_f5ac);  /* unresolved indirect jump */  /* 0x10149f5b4 */
    uint64_t t_f5c4 = sub_100af9a94(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101fd1000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0xe9, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_ae10) + 0x1018eb000) + 0x1018eb000), v5_dccc);  /* 0x10149f5c4 */
    goto L_10149efa0;  /* 0x10149f5cc */
L_10149f5d0:;
    *(uint64_t *)(frame + 0x2da4) = (v8_f5ac == (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) ? 1 : 0);  /* 0x10149f62c */
    uint64_t v15_f638 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x2be0)) + (v8_f5ac == (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) ? 1 : 0));  /* 0x10149f638 */
    goto *(v15_f638);  /* unresolved indirect jump */  /* 0x10149f644 */
    uint64_t t_f650 = (uint64_t)_dispatch_time(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0xfde70000, 0x4bcf0000);  /* 0x10149f650 */
    uint64_t t_f660 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0x4bcf0000);  /* 0x10149f660 */
    uint64_t t_f668 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f660);  /* 0x10149f668 */
    uint64_t t_f680 = (uint64_t)_dispatch_after(t_f650, t_f668, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101934000);  /* 0x10149f680 */
    _objc_release(t_f668);  /* 0x10149f688 */
    uint64_t t_f6d0 = (uint64_t)_dispatch_time(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0xfde70000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101934000);  /* 0x10149f6d0 */
    uint64_t t_f6e0 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101934000);  /* 0x10149f6e0 */
    uint64_t t_f6e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f6e0);  /* 0x10149f6e8 */
    uint64_t t_f700 = (uint64_t)_dispatch_after(t_f6d0, t_f6e8, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101934000);  /* 0x10149f700 */
    _objc_release(t_f6e8);  /* 0x10149f708 */
    *(uint64_t *)(frame + 0x2884) = 0x1;  /* 0x10149f70c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x26c0)) + 0x1));  /* unresolved indirect jump */  /* 0x10149f720 */
    /* 0x10149f72c: svc #0x80 */
    /* 0x10149f734: svc #0x80 */
    if ((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) <= (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) goto L_10149f750;  /* 0x10149f73c */
L_10149f740:;
    /* 0x10149f74c: svc #0x80 */
L_10149f750:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101552000;  /* 0x10149f760 */
    uint64_t v9_f77c = ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0) & ~ (0x81efa0a5 / 0x11560669) ^ ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0);  /* 0x10149f77c */
    uint64_t v9_f790 = (0x81efa0a5 / 0x11560669) + ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0) - v9_f77c & 0xc9c50000;  /* 0x10149f790 */
    uint64_t v8_f794 = (0x81efa0a5 / 0x11560669) + ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0) - v9_f77c ^ 0xc9c50000;  /* 0x10149f794 */
    /* 0x10149f7c0: svc #0x80 */
    /* 0x10149f7c8: svc #0x80 */
    if ((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) <= (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) goto L_10149f7e4;  /* 0x10149f7d0 */
L_10149f7d4:;
    /* 0x10149f7e0: svc #0x80 */
L_10149f7e4:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101552000;  /* 0x10149f7f4 */
    *(uint64_t *)(frame + 0x2214) = ((v8_f794 + v9_f790) + 0x1f2e0000 < 0x5bca0000 ? 1 : 0);  /* 0x10149f7f8 */
    uint64_t v8_f800 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) + 0x2050)) + ((v8_f794 + v9_f790) + 0x1f2e0000 < 0x5bca0000 ? 1 : 0));  /* 0x10149f800 */
    goto *(v8_f800);  /* unresolved indirect jump */  /* 0x10149f808 */
    uint64_t v5_f844 = (0x160d2fdfb | ~ (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) | ~ v8_f800 * (0x160d2fdfb | ~ (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) & ~ v8_f800;  /* 0x10149f844 */
    uint64_t v17_f850 = (v8_f800 | ~ (0x160d2fdfb | ~ (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)))) madd (v8_f800 & ~ (0x160d2fdfb | ~ (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))));  /* 0x10149f850 */
    *(uint64_t *)(frame + 0x2fb4) = (v17_f850 < 0xe5830000 ? 1 : 0);  /* 0x10149f868 */
    uint64_t v6_f870 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) + 0x2df0)) + (v17_f850 < 0xe5830000 ? 1 : 0));  /* 0x10149f870 */
    goto *(v6_f870);  /* unresolved indirect jump */  /* 0x10149f878 */
    /* 0x10149f884: svc #0x80 */
    /* 0x10149f88c: svc #0x80 */
    if ((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) <= (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) goto L_10149f8a8;  /* 0x10149f894 */
L_10149f898:;
    /* 0x10149f8a4: svc #0x80 */
L_10149f8a8:;
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101552000;  /* 0x10149f8b8 */
    uint64_t v9_f8e0 = ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0) & ~ (t_f6d0 + (0xb07e2cd6 / 0x3b9893e) & 0x97ea0000);  /* 0x10149f8e0 */
    uint64_t v8_f8e4 = (t_f6d0 + (0xb07e2cd6 / 0x3b9893e) & 0x97ea0000) & ~ ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0);  /* 0x10149f8e4 */
    /* 0x10149f904: svc #0x80 */
    /* 0x10149f90c: svc #0x80 */
    if ((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) <= (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) goto L_10149f928;  /* 0x10149f914 */
L_10149f918:;
    /* 0x10149f924: svc #0x80 */
L_10149f928:;
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101552000;  /* 0x10149f938 */
    *(uint64_t *)(frame + 0x1934) = ((v8_f8e4 - v9_f8e0) == 0x5bc60000 ? 1 : 0);  /* 0x10149f93c */
    uint64_t v8_f944 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) + 0x1770)) + ((v8_f8e4 - v9_f8e0) == 0x5bc60000 ? 1 : 0));  /* 0x10149f944 */
    goto *(v8_f944);  /* unresolved indirect jump */  /* 0x10149f94c */
    /* 0x10149f958: svc #0x80 */
    /* 0x10149f960: svc #0x80 */
    if ((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) <= (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) goto L_10149f97c;  /* 0x10149f968 */
L_10149f96c:;
    /* 0x10149f978: svc #0x80 */
L_10149f97c:;
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101552000;  /* 0x10149f98c */
    uint64_t v8_f9b4 = (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) & ~ 0x5dfdb94a | (0x5dfdb94a & ~ (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)));  /* 0x10149f9b4 */
    uint64_t v11_f9b8 = (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) & ~ 0x5584366d | (0x5584366d & ~ (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)));  /* 0x10149f9b8 */
    uint64_t v8_f9ec = (t_f6e8 & ~ (t_f6d0 + (v8_f9b4 ^ v11_f9b8) | ~ (0x5dfdb94a | ~ 0x5584366d)) | 0x37220000) | (t_f6d0 + (v8_f9b4 ^ v11_f9b8) | ~ (0x5dfdb94a | ~ 0x5584366d)) | 0x37220000 & ~ t_f6e8;  /* 0x10149f9ec */
    uint64_t v10_f9f0 = (t_f6e8 & ~ ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0)) | ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0) & ~ t_f6e8;  /* 0x10149f9f0 */
    uint64_t v9_f9f8 = (t_f6d0 + (v8_f9b4 ^ v11_f9b8) | ~ (0x5dfdb94a | ~ 0x5584366d)) | 0x37220000 | ~ ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0);  /* 0x10149f9f8 */
    /* 0x10149fa18: svc #0x80 */
    /* 0x10149fa20: svc #0x80 */
    if ((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) <= (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) goto L_10149fa3c;  /* 0x10149fa28 */
L_10149fa2c:;
    /* 0x10149fa38: svc #0x80 */
L_10149fa3c:;
    *(uint64_t *)((v12_3d38 - 0x10) - 0x10 - 0x10) = *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101552000;  /* 0x10149fa4c */
    *(uint64_t *)(frame + 0x1784) = ((v8_f9ec ^ v10_f9f0) | ~ v9_f9f8 < 0xd80d0000 ? 1 : 0);  /* 0x10149fa50 */
    uint64_t v8_fa5c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x15c0)) + ((v8_f9ec ^ v10_f9f0) | ~ v9_f9f8 < 0xd80d0000 ? 1 : 0));  /* 0x10149fa5c */
    goto *(v8_fa5c);  /* unresolved indirect jump */  /* 0x10149fa64 */
    uint64_t t_fa68 = sub_1001badf4(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0x23ec0000, v8_f5ac, *(uint64_t *)(((v8_f794 + v9_f790) + 0x1f2e0000 < 0x5bca0000 ? 1 : 0) + 0x38));  /* 0x10149fa68 */
    uint64_t t_fa74 = sub_101551628(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101fd1000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0x23ec0000, v8_f5ac, *(uint64_t *)(((v8_f794 + v9_f790) + 0x1f2e0000 < 0x5bca0000 ? 1 : 0) + 0x38));  /* 0x10149fa74 */
    /* 0x10149faac: eon w8, w8, w21 */
    uint64_t v8_fab0 = (0xcd68682a & ~ ((v8_f8e4 - v9_f8e0) == 0x5bc60000 ? 1 : 0)) + (t_f6d0 & ~ (0xcd68682a & ~ ((v8_f8e4 - v9_f8e0) == 0x5bc60000 ? 1 : 0)));  /* 0x10149fab0 */
    uint64_t t_fac4 = sub_1001badf4(t_fa74, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0x23ec0000, v8_f5ac, *(uint64_t *)(((v8_f794 + v9_f790) + 0x1f2e0000 < 0x5bca0000 ? 1 : 0) + 0x38));  /* 0x10149fac4 */
    uint64_t t_fad0 = sub_101551628(*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c) + 0x101fd1000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0x23ec0000, v8_f5ac, *(uint64_t *)(((v8_f794 + v9_f790) + 0x1f2e0000 < 0x5bca0000 ? 1 : 0) + 0x38));  /* 0x10149fad0 */
    *(uint64_t *)(frame + 0x28b4) = (v8_fab0 > 0xd5040000 ? 1 : 0);  /* 0x10149fad4 */
    uint64_t v8_fae0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0x26f0)) + (v8_fab0 > 0xd5040000 ? 1 : 0));  /* 0x10149fae0 */
    goto *(v8_fae0);  /* unresolved indirect jump */  /* 0x10149fae8 */
    uint64_t t_faf0 = (uint64_t)_CFRelease((sp - 0x3) - 0x10 - 0x10, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x10149faf0 */
    _CFRelease((sp - 0x3) - 0x10 - 0x10, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x10149faf8 */
    *(uint64_t *)(frame + 0xe64) = 0;  /* 0x10149fafc */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0xca0)));  /* unresolved indirect jump */  /* 0x10149fb14 */
    uint64_t v10_fb44 = (0x89b5f703 / 0xe35a0554) ^ 0x6400000 & 0x27f60000 + (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0xca0)));  /* 0x10149fb44 */
    uint64_t v10_fb4c = (v10_fb44 - (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) - (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c))) + 0xca0)));  /* 0x10149fb4c */
    *(uint64_t *)(frame + 0x1364) = (v10_fb4c > 0x85a00000 ? 1 : 0);  /* 0x10149fb70 */
    uint64_t v11_fb78 = *(uint64_t *)((sp + (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x11a0);  /* 0x10149fb78 */
    goto *(*(uint64_t *)(v11_fb78 + (v10_fb4c > 0x85a00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149fb84 */
    uint64_t v0_fbb4 = (0x9e15755b / 0xb8584bcc) * 0xba4d0000 | ~ (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) * (0x9e15755b / 0xb8584bcc) * 0xba4d0000 & ~ (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x10149fbb4 */
    uint64_t v17_fbc0 = (0x9e15755b / 0xb8584bcc) * 0xba4d0000 | (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) madd (0x9e15755b / 0xb8584bcc) * 0xba4d0000 & (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x10149fbc0 */
    *(uint64_t *)(frame + 0x3014) = ((v17_fbc0 ^ 0x219c0000) < 0x682c0000 ? 1 : 0);  /* 0x10149fbe4 */
    uint64_t v5_fbec = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c)) + 0x2e50)) + ((v17_fbc0 ^ 0x219c0000) < 0x682c0000 ? 1 : 0));  /* 0x10149fbec */
    goto *(v5_fbec);  /* unresolved indirect jump */  /* 0x10149fbf4 */
    uint64_t t_fbf8 = sub_1001badf4(*(uint64_t *)(((v8_f9ec ^ v10_f9f0) | ~ v9_f9f8 < 0xd80d0000 ? 1 : 0) + 0x8), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0x23ec0000, v8_f5ac, v5_fbec);  /* 0x10149fbf8 */
    uint64_t t_fc04 = sub_101551628(*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x101fd1000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0x23ec0000, v8_f5ac, v5_fbec);  /* 0x10149fc04 */
    uint64_t v8_fc50 = ((v8_f8e4 - v9_f8e0) == 0x5bc60000 ? 1 : 0) & ~ 0x1c2ed0d4fffffee0 | (0x1c2ed0d4fffffee0 & ~ ((v8_f8e4 - v9_f8e0) == 0x5bc60000 ? 1 : 0));  /* 0x10149fc50 */
    uint64_t v8_fc58 = v8_fc50 ^ ((v8_f8e4 - v9_f8e0) == 0x5bc60000 ? 1 : 0) & ~ t_f6d0 | (t_f6d0 & ~ ((v8_f8e4 - v9_f8e0) == 0x5bc60000 ? 1 : 0));  /* 0x10149fc58 */
    uint64_t t_fc6c = sub_1001badf4(t_fc04, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0x23ec0000, v8_f5ac, v5_fbec);  /* 0x10149fc6c */
    uint64_t t_fc78 = sub_101551628(*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x101fd1000, *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), 0x23ec0000, v8_f5ac, v5_fbec);  /* 0x10149fc78 */
    *(uint64_t *)(frame + 0x2074) = (v8_fc58 > 0xd0cb0000 ? 1 : 0);  /* 0x10149fc7c */
    uint64_t v8_fc84 = *(uint64_t *)((sp + (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x1eb0);  /* 0x10149fc84 */
    goto *(*(uint64_t *)(v8_fc84 + (v8_fc58 > 0xd0cb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149fc90 */
    _CFRelease((v8_fc58 > 0xd0cb0000 ? 1 : 0), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x10149fc98 */
    _CFRelease((v8_fc58 > 0xd0cb0000 ? 1 : 0), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c), *(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x10149fcf8 */
    *(uint64_t *)(frame + 0x1054) = 0x0;  /* 0x10149fcfc */
    uint64_t v8_fd08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0xe90)) + 0x0);  /* 0x10149fd08 */
    goto *(v8_fd08);  /* unresolved indirect jump */  /* 0x10149fd10 */
    /* 0x10149fd1c: svc #0x80 */
    /* 0x10149fd24: svc #0x80 */
    if ((*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) <= (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) goto L_10149fd40;  /* 0x10149fd2c */
L_10149fd30:;
    /* 0x10149fd3c: svc #0x80 */
L_10149fd40:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x101552000;  /* 0x10149fd50 */
    /* 0x10149fd80: umull x8, w8, w9 */
    uint64_t v8_fd84 = (0x81010000 & ~ (0x9e67dcf1 | ~ 0xb2f23fec)) >> (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20));  /* 0x10149fd84 */
    uint64_t v9_fd94 = (v8_fd84 | ~ ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0)) * (v8_fd84 & ~ ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0));  /* 0x10149fd94 */
    uint64_t v8_fda0 = (v8_fd84 | ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0)) madd (v8_fd84 & ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0));  /* 0x10149fda0 */
    /* 0x10149fdbc: svc #0x80 */
    /* 0x10149fdc4: svc #0x80 */
    if ((*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) <= (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) goto L_10149fde0;  /* 0x10149fdcc */
L_10149fdd0:;
    /* 0x10149fddc: svc #0x80 */
L_10149fde0:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x101552000;  /* 0x10149fdf0 */
    *(uint64_t *)(frame + 0x23b4) = (v8_fda0 > 0xef190000 ? 1 : 0);  /* 0x10149fdf4 */
    uint64_t v8_fdfc = *(uint64_t *)((sp + (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x21f0);  /* 0x10149fdfc */
    goto *(*(uint64_t *)(v8_fdfc + (v8_fda0 > 0xef190000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149fe08 */
    uint64_t v11_fe24 = (v8_fd84 & ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0) + 0x743dab11) - 0x7e6591a0 - (v8_fd84 & ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0));  /* 0x10149fe24 */
    /* 0x10149fe3c: umull x11, w11, w12 */
    uint64_t v11_fe40 = (v11_fe24 | 0xef190000) & ~ (v11_fe24 ^ 0xef190000) >> (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20));  /* 0x10149fe40 */
    *(uint64_t *)(frame + 0x1394) = ((v11_fe40 * 0xf7ba0000) > 0x60330000 ? 1 : 0);  /* 0x10149fe60 */
    uint64_t v12_fe68 = *(uint64_t *)((sp + (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x11d0);  /* 0x10149fe68 */
    goto *(*(uint64_t *)(v12_fe68 + ((v11_fe40 * 0xf7ba0000) > 0x60330000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149fe74 */
    uint64_t v11_feac = (0xcb68233a / 0x5bc8cf37) + 0x5b700000 + (0xef190000 & ~ (0xcb68233a / 0x5bc8cf37) ^ 0xef190000 - 0xef190000) & ~ (v8_fd84 & ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0));  /* 0x10149feac */
    uint64_t v8_feb0 = (0xcb68233a / 0x5bc8cf37) + 0x5b700000 + (0xef190000 & ~ (0xcb68233a / 0x5bc8cf37) ^ 0xef190000 - 0xef190000) | (v8_fd84 & ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0));  /* 0x10149feb0 */
    *(uint64_t *)(frame + 0x2db4) = ((v11_feac | ~ v8_feb0) < 0x5afb0000 ? 1 : 0);  /* 0x10149fecc */
    uint64_t v12_fed4 = *(uint64_t *)((sp + (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x2bf0);  /* 0x10149fed4 */
    goto *(*(uint64_t *)(v12_fed4 + ((v11_feac | ~ v8_feb0) < 0x5afb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149fee0 */
    /* 0x10149feec: svc #0x80 */
    /* 0x10149fef4: svc #0x80 */
    if ((*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) <= (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) goto L_10149ff10;  /* 0x10149fefc */
L_10149ff00:;
    /* 0x10149ff0c: svc #0x80 */
L_10149ff10:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x101552000;  /* 0x10149ff20 */
    uint64_t v9_ff4c = ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0) & ~ (0x71515cb & ~ 0x0 - 0xe2a2b96) ^ ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0);  /* 0x10149ff4c */
    uint64_t v8_ff54 = (0x71515cb & ~ 0x0 - 0xe2a2b96) + ((0x134302530 & ~ 0x1cd9b2530) ^ 0x9960000 + 0xfa3a0000 > 0x63340000 ? 1 : 0) - v9_ff4c;  /* 0x10149ff54 */
    /* 0x10149ff7c: svc #0x80 */
    /* 0x10149ff84: svc #0x80 */
    if ((*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) <= (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) goto L_10149ffa0;  /* 0x10149ff8c */
L_10149ff90:;
    /* 0x10149ff9c: svc #0x80 */
L_10149ffa0:;
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x101552000;  /* 0x10149ffb0 */
    *(uint64_t *)(frame + 0x2044) = ((v8_ff54 & 0x1fae0000) != 0x806b0000 ? 1 : 0);  /* 0x10149ffb4 */
    uint64_t v8_ffbc = *(uint64_t *)((sp + (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x1e80);  /* 0x10149ffbc */
    goto *(*(uint64_t *)(v8_ffbc + ((v8_ff54 & 0x1fae0000) != 0x806b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10149ffc8 */
    /* indirect call through *(uint64_t *)((v8_fc58 > 0xd0cb0000 ? 1 : 0)) */  /* 0x10149ffdc */
    /* 0x1014a0004: umull x8, w8, w9 */
    uint64_t v9_c = (0x987be07a >> (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) & ~ (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x1014a000c */
    uint64_t v10_10 = (0x987be07a >> (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) | ~ (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x1014a0010 */
    uint64_t v10_1c = (0x987be07a >> (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) & (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x1014a001c */
    uint64_t v8_20 = (0x987be07a >> (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) | (*(uint32_t *)((*(uint32_t *)(v8_6e24 + 0x1018eb000)) + 0x3c));  /* 0x1014a0020 */
    /* indirect call through *(uint64_t *)((v8_fc58 > 0xd0cb0000 ? 1 : 0)) */  /* 0x1014a0054 */
    *(uint64_t *)(frame + 0x2944) = ((v8_20 madd v10_1c) + 0xee770000 < 0x75040000 ? 1 : 0);  /* 0x1014a0058 */
    uint64_t v8_60 = *(uint64_t *)((sp + (*(uint32_t *)((v12_3d38 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x2780);  /* 0x1014a0060 */
    goto *(*(uint64_t *)(v8_60 + ((v8_20 madd v10_1c) + 0xee770000 < 0x75040000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014a006c */
}
