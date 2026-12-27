// C / non-method helpers around 0x100160000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100163054..0x100173480 (16651 insns) ----
uint64_t sub_100163054(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe50];
    uint64_t t_10a4;
    uint64_t t_10ac;
    uint64_t t_1148;
    uint64_t t_11ac;
    uint64_t t_150;
    uint64_t t_1afc;
    uint64_t t_26e0;
    uint64_t t_2730;
    uint64_t t_6410;
    uint64_t t_684c;
    uint64_t t_6c8;
    uint64_t t_724;
    uint64_t t_7950;
    uint64_t t_79c0;
    uint64_t t_7b54;
    uint64_t t_7bc4;
    uint64_t t_7dc;
    uint64_t t_85cc;
    uint64_t t_8dc4;
    uint64_t t_92ec;
    uint64_t t_a200;
    uint64_t t_a7b8;
    uint64_t t_a7cc;
    uint64_t t_a844;
    uint64_t t_a910;
    uint64_t t_b244;
    uint64_t t_b2b8;
    uint64_t t_b388;
    uint64_t t_b3dc;
    uint64_t t_b51c;
    uint64_t t_b528;
    uint64_t t_b570;
    uint64_t t_b57c;
    uint64_t t_b8cc;
    uint64_t t_b96c;
    uint64_t t_b974;
    uint64_t t_b9dc;
    uint64_t t_b9e4;
    uint64_t t_cabc;
    uint64_t t_cb0;
    uint64_t t_cb9c;
    uint64_t t_cfc;
    uint64_t t_d0b4;
    uint64_t t_d0c4;
    uint64_t t_d0cc;
    uint64_t t_d17c;
    uint64_t t_ec34;
    uint64_t t_f530;
    uint64_t t_f7c8;
    uint64_t t_f834;
    uint64_t t_f924;
    uint64_t t_f99c;
    uint64_t t_fe78;
    uint64_t v0_1880;
    uint64_t v0_1898;
    uint64_t v0_18b4;
    uint64_t v0_18d0;
    uint64_t v0_96b8;
    uint64_t v0_a908;
    uint64_t v0_b240;
    uint64_t v0_b2b4;
    uint64_t v0_b384;
    uint64_t v0_b3d8;
    uint64_t v0_b524;
    uint64_t v0_b578;
    uint64_t v10_28f0;
    uint64_t v10_2920;
    uint64_t v10_2940;
    uint64_t v10_2964;
    uint64_t v10_2990;
    uint64_t v10_29bc;
    uint64_t v10_29cc;
    uint64_t v10_2a08;
    uint64_t v10_2c00;
    uint64_t v10_2c34;
    uint64_t v10_3084;
    uint64_t v10_56c;
    uint64_t v10_6e74;
    uint64_t v10_6ec4;
    uint64_t v10_7870;
    uint64_t v10_7a2c;
    uint64_t v10_8ef4;
    uint64_t v10_8f48;
    uint64_t v10_937c;
    uint64_t v10_a704;
    uint64_t v10_a80c;
    uint64_t v10_a818;
    uint64_t v10_ab38;
    uint64_t v10_ac00;
    uint64_t v10_ac70;
    uint64_t v10_adbc;
    uint64_t v10_ae18;
    uint64_t v10_ae88;
    uint64_t v10_aee0;
    uint64_t v10_af38;
    uint64_t v10_afa8;
    uint64_t v10_aff8;
    uint64_t v10_b05c;
    uint64_t v10_b078;
    uint64_t v10_b0cc;
    uint64_t v10_b150;
    uint64_t v10_b5f4;
    uint64_t v10_b65c;
    uint64_t v10_b69c;
    uint64_t v10_b88c;
    uint64_t v10_b918;
    uint64_t v10_c008;
    uint64_t v10_c544;
    uint64_t v10_c688;
    uint64_t v10_cf78;
    uint64_t v10_dbf8;
    uint64_t v10_e5b8;
    uint64_t v10_eb58;
    uint64_t v10_fb8;
    uint64_t v10_fc54;
    uint64_t v10_fcb8;
    uint64_t v10_fd4;
    uint64_t v11_14e0;
    uint64_t v11_14f0;
    uint64_t v11_1554;
    uint64_t v11_157c;
    uint64_t v11_1598;
    uint64_t v11_15b8;
    uint64_t v11_15f8;
    uint64_t v11_1970;
    uint64_t v11_1980;
    uint64_t v11_19a0;
    uint64_t v11_19d8;
    uint64_t v11_19fc;
    uint64_t v11_1a28;
    uint64_t v11_1a64;
    uint64_t v11_1a78;
    uint64_t v11_2bb8;
    uint64_t v11_2bcc;
    uint64_t v11_2be4;
    uint64_t v11_2c54;
    uint64_t v11_2db4;
    uint64_t v11_2dc4;
    uint64_t v11_2de0;
    uint64_t v11_2df8;
    uint64_t v11_2e24;
    uint64_t v11_310c;
    uint64_t v11_4;
    uint64_t v11_8d10;
    uint64_t v11_a04;
    uint64_t v11_a40;
    uint64_t v11_b8a8;
    uint64_t v11_c68;
    uint64_t v11_c68c;
    uint64_t v11_d8b4;
    uint64_t v11_fbdc;
    uint64_t v11_ffd8;
    uint64_t v12_21f4;
    uint64_t v12_222c;
    uint64_t v12_2244;
    uint64_t v12_2260;
    uint64_t v12_2274;
    uint64_t v12_23bc;
    uint64_t v12_23ec;
    uint64_t v12_2424;
    uint64_t v12_243c;
    uint64_t v12_2468;
    uint64_t v12_2488;
    uint64_t v12_24ac;
    uint64_t v12_24f8;
    uint64_t v12_2514;
    uint64_t v12_5cf4;
    uint64_t v12_5d30;
    uint64_t v12_7a28;
    uint64_t v12_9ac4;
    uint64_t v12_9b04;
    uint64_t v12_a3c;
    uint64_t v12_eb4c;
    uint64_t v13_11c;
    uint64_t v13_1c08;
    uint64_t v13_1e4;
    uint64_t v13_1f54;
    uint64_t v13_5d2c;
    uint64_t v13_7770;
    uint64_t v13_77a8;
    uint64_t v13_77dc;
    uint64_t v13_77fc;
    uint64_t v13_a8f4;
    uint64_t v13_f6c8;
    uint64_t v14_1280;
    uint64_t v14_12a0;
    uint64_t v14_12d0;
    uint64_t v14_12f8;
    uint64_t v14_1330;
    uint64_t v14_134c;
    uint64_t v14_1374;
    uint64_t v14_1390;
    uint64_t v14_13ac;
    uint64_t v14_13c4;
    uint64_t v14_13e0;
    uint64_t v14_1510;
    uint64_t v14_152c;
    uint64_t v14_1684;
    uint64_t v14_1760;
    uint64_t v14_177c;
    uint64_t v14_17a0;
    uint64_t v14_1a90;
    uint64_t v14_1d78;
    uint64_t v14_3414;
    uint64_t v14_78ec;
    uint64_t v14_7aac;
    uint64_t v14_832c;
    uint64_t v14_a50c;
    uint64_t v14_a518;
    uint64_t v14_a5d8;
    uint64_t v14_a680;
    uint64_t v14_a76c;
    uint64_t v14_a788;
    uint64_t v14_a790;
    uint64_t v14_b4ac;
    uint64_t v14_b94;
    uint64_t v14_bac;
    uint64_t v14_c89c;
    uint64_t v14_c924;
    uint64_t v14_c940;
    uint64_t v14_ca10;
    uint64_t v14_cecc;
    uint64_t v14_d2f8;
    uint64_t v14_d510;
    uint64_t v14_d530;
    uint64_t v14_de60;
    uint64_t v14_e9ec;
    uint64_t v14_ebb0;
    uint64_t v14_f90c;
    uint64_t v14_fe3c;
    uint64_t v14_fe58;
    uint64_t v15_13f8;
    uint64_t v15_1434;
    uint64_t v15_1458;
    uint64_t v15_1480;
    uint64_t v15_1494;
    uint64_t v15_14b4;
    uint64_t v15_1664;
    uint64_t v15_1844;
    uint64_t v15_1900;
    uint64_t v15_191c;
    uint64_t v15_3434;
    uint64_t v15_5e18;
    uint64_t v15_8d7c;
    uint64_t v15_8d98;
    uint64_t v15_a520;
    uint64_t v15_a5e8;
    uint64_t v15_a698;
    uint64_t v15_a7a0;
    uint64_t v15_ad74;
    uint64_t v15_c918;
    uint64_t v15_cfe0;
    uint64_t v15_d928;
    uint64_t v15_d940;
    uint64_t v15_db44;
    uint64_t v15_db58;
    uint64_t v15_db70;
    uint64_t v15_eab8;
    uint64_t v15_f74;
    uint64_t v16_1688;
    uint64_t v16_1958;
    uint64_t v16_1f38;
    uint64_t v16_22c0;
    uint64_t v16_2308;
    uint64_t v16_2368;
    uint64_t v16_2388;
    uint64_t v16_23a4;
    uint64_t v16_9488;
    uint64_t v16_9514;
    uint64_t v16_95b8;
    uint64_t v16_aa78;
    uint64_t v16_ab0c;
    uint64_t v16_d924;
    uint64_t v17_16d8;
    uint64_t v17_16f0;
    uint64_t v17_1708;
    uint64_t v17_171c;
    uint64_t v17_17b8;
    uint64_t v17_17d0;
    uint64_t v17_2e40;
    uint64_t v17_2e6c;
    uint64_t v17_947c;
    uint64_t v17_9510;
    uint64_t v17_9524;
    uint64_t v17_964c;
    uint64_t v17_9704;
    uint64_t v17_9710;
    uint64_t v17_97c4;
    uint64_t v17_9838;
    uint64_t v17_9898;
    uint64_t v17_98e4;
    uint64_t v17_9914;
    uint64_t v17_abcc;
    uint64_t v17_ac18;
    uint64_t v17_ac5c;
    uint64_t v17_ac78;
    uint64_t v17_acb0;
    uint64_t v17_ad0c;
    uint64_t v17_ad68;
    uint64_t v17_adf0;
    uint64_t v17_ae20;
    uint64_t v17_ae84;
    uint64_t v17_aedc;
    uint64_t v17_af40;
    uint64_t v17_afa4;
    uint64_t v17_b0e4;
    uint64_t v17_b13c;
    uint64_t v17_b158;
    uint64_t v1_2294;
    uint64_t v1_22d0;
    uint64_t v1_9730;
    uint64_t v20_92e8;
    uint64_t v23_1e5c;
    uint64_t v23_8ff4;
    uint64_t v24_1198;
    uint64_t v24_dcc8;
    uint64_t v27_3454;
    uint64_t v27_a80;
    uint64_t v2_1804;
    uint64_t v2_1828;
    uint64_t v2_9790;
    uint64_t v2_9860;
    uint64_t v2_98b8;
    uint64_t v2_9904;
    uint64_t v2_a7c0;
    uint64_t v2_a838;
    uint64_t v2_b980;
    uint64_t v2_b9f0;
    uint64_t v30_ae00;
    uint64_t v3_97e4;
    uint64_t v4_33d4;
    uint64_t v5_adcc;
    uint64_t v5_afb4;
    uint64_t v6_ade0;
    uint64_t v7_33b4;
    uint64_t v7_af94;
    uint64_t v8_1018;
    uint64_t v8_111c;
    uint64_t v8_138;
    uint64_t v8_1b20;
    uint64_t v8_1cd0;
    uint64_t v8_1de0;
    uint64_t v8_1ed0;
    uint64_t v8_1f9c;
    uint64_t v8_1fd4;
    uint64_t v8_1fe8;
    uint64_t v8_2010;
    uint64_t v8_2028;
    uint64_t v8_2118;
    uint64_t v8_2138;
    uint64_t v8_21c;
    uint64_t v8_230;
    uint64_t v8_2534;
    uint64_t v8_2560;
    uint64_t v8_2578;
    uint64_t v8_2598;
    uint64_t v8_25a8;
    uint64_t v8_25bc;
    uint64_t v8_25e0;
    uint64_t v8_260c;
    uint64_t v8_2620;
    uint64_t v8_2640;
    uint64_t v8_26d4;
    uint64_t v8_2740;
    uint64_t v8_2760;
    uint64_t v8_2780;
    uint64_t v8_27a0;
    uint64_t v8_27e0;
    uint64_t v8_27f4;
    uint64_t v8_2814;
    uint64_t v8_2838;
    uint64_t v8_2860;
    uint64_t v8_2874;
    uint64_t v8_2884;
    uint64_t v8_2a8;
    uint64_t v8_2b70;
    uint64_t v8_2bc;
    uint64_t v8_320c;
    uint64_t v8_3244;
    uint64_t v8_3298;
    uint64_t v8_32b8;
    uint64_t v8_32c;
    uint64_t v8_32d8;
    uint64_t v8_32f8;
    uint64_t v8_3318;
    uint64_t v8_33f4;
    uint64_t v8_368;
    uint64_t v8_3a0;
    uint64_t v8_404;
    uint64_t v8_460;
    uint64_t v8_480;
    uint64_t v8_4f4;
    uint64_t v8_5c48;
    uint64_t v8_608;
    uint64_t v8_608c;
    uint64_t v8_61a8;
    uint64_t v8_6334;
    uint64_t v8_664;
    uint64_t v8_6834;
    uint64_t v8_688c;
    uint64_t v8_694;
    uint64_t v8_6a2c;
    uint64_t v8_6ad8;
    uint64_t v8_6b30;
    uint64_t v8_6b4;
    uint64_t v8_6cd8;
    uint64_t v8_6d48;
    uint64_t v8_6d94;
    uint64_t v8_6f7c;
    uint64_t v8_70a0;
    uint64_t v8_71fc;
    uint64_t v8_7298;
    uint64_t v8_72fc;
    uint64_t v8_730;
    uint64_t v8_73f4;
    uint64_t v8_741c;
    uint64_t v8_74a0;
    uint64_t v8_7538;
    uint64_t v8_75ac;
    uint64_t v8_7634;
    uint64_t v8_76dc;
    uint64_t v8_7b4;
    uint64_t v8_7ba8;
    uint64_t v8_7bd4;
    uint64_t v8_7d2c;
    uint64_t v8_7e78;
    uint64_t v8_7ef4;
    uint64_t v8_7f74;
    uint64_t v8_8184;
    uint64_t v8_83f4;
    uint64_t v8_8428;
    uint64_t v8_8490;
    uint64_t v8_84bc;
    uint64_t v8_84e4;
    uint64_t v8_854c;
    uint64_t v8_85dc;
    uint64_t v8_87e8;
    uint64_t v8_88d8;
    uint64_t v8_8920;
    uint64_t v8_8984;
    uint64_t v8_89f0;
    uint64_t v8_8a18;
    uint64_t v8_8a88;
    uint64_t v8_8b20;
    uint64_t v8_8b8c;
    uint64_t v8_8bf8;
    uint64_t v8_8c28;
    uint64_t v8_8cb0;
    uint64_t v8_8df4;
    uint64_t v8_8e84;
    uint64_t v8_8f84;
    uint64_t v8_906c;
    uint64_t v8_90a4;
    uint64_t v8_90c0;
    uint64_t v8_913c;
    uint64_t v8_91c8;
    uint64_t v8_91e4;
    uint64_t v8_9200;
    uint64_t v8_9274;
    uint64_t v8_93b8;
    uint64_t v8_9414;
    uint64_t v8_964;
    uint64_t v8_97f8;
    uint64_t v8_9990;
    uint64_t v8_99c8;
    uint64_t v8_9a24;
    uint64_t v8_9a5c;
    uint64_t v8_9cc8;
    uint64_t v8_9e1c;
    uint64_t v8_9e3c;
    uint64_t v8_9e84;
    uint64_t v8_9eac;
    uint64_t v8_9f20;
    uint64_t v8_9f74;
    uint64_t v8_9fc0;
    uint64_t v8_9fcc;
    uint64_t v8_a008;
    uint64_t v8_a04c;
    uint64_t v8_a070;
    uint64_t v8_a0c0;
    uint64_t v8_a128;
    uint64_t v8_a144;
    uint64_t v8_a19c;
    uint64_t v8_a1d8;
    uint64_t v8_a1f4;
    uint64_t v8_a2d8;
    uint64_t v8_a2e4;
    uint64_t v8_a32c;
    uint64_t v8_a364;
    uint64_t v8_a434;
    uint64_t v8_a6b0;
    uint64_t v8_a7fc;
    uint64_t v8_a81c;
    uint64_t v8_a97c;
    uint64_t v8_aa14;
    uint64_t v8_ab20;
    uint64_t v8_b024;
    uint64_t v8_b044;
    uint64_t v8_b1cc;
    uint64_t v8_b2c0;
    uint64_t v8_b2d4;
    uint64_t v8_b354;
    uint64_t v8_b3e4;
    uint64_t v8_b448;
    uint64_t v8_b554;
    uint64_t v8_b584;
    uint64_t v8_b6a8;
    uint64_t v8_b6fc;
    uint64_t v8_b824;
    uint64_t v8_b924;
    uint64_t v8_b928;
    uint64_t v8_b938;
    uint64_t v8_ba04;
    uint64_t v8_ba2c;
    uint64_t v8_ba94;
    uint64_t v8_bad0;
    uint64_t v8_bb24;
    uint64_t v8_bc4c;
    uint64_t v8_bcb4;
    uint64_t v8_bcf0;
    uint64_t v8_bd3c;
    uint64_t v8_bd90;
    uint64_t v8_bd9c;
    uint64_t v8_bec4;
    uint64_t v8_bf30;
    uint64_t v8_bf90;
    uint64_t v8_bfd8;
    uint64_t v8_c05c;
    uint64_t v8_c1cc;
    uint64_t v8_c210;
    uint64_t v8_c294;
    uint64_t v8_c2e8;
    uint64_t v8_c35c;
    uint64_t v8_c384;
    uint64_t v8_c430;
    uint64_t v8_c4d8;
    uint64_t v8_c6dc;
    uint64_t v8_c77c;
    uint64_t v8_c804;
    uint64_t v8_c958;
    uint64_t v8_cab0;
    uint64_t v8_cb00;
    uint64_t v8_cb4c;
    uint64_t v8_cbb4;
    uint64_t v8_cbf8;
    uint64_t v8_cc9c;
    uint64_t v8_ccfc;
    uint64_t v8_cd24;
    uint64_t v8_cd44;
    uint64_t v8_ce00;
    uint64_t v8_cee8;
    uint64_t v8_d13c;
    uint64_t v8_d148;
    uint64_t v8_d22c;
    uint64_t v8_d610;
    uint64_t v8_d670;
    uint64_t v8_d76c;
    uint64_t v8_d780;
    uint64_t v8_d7b0;
    uint64_t v8_d7e4;
    uint64_t v8_d99c;
    uint64_t v8_da30;
    uint64_t v8_db8c;
    uint64_t v8_dbd8;
    uint64_t v8_dc04;
    uint64_t v8_dc20;
    uint64_t v8_df8;
    uint64_t v8_e04c;
    uint64_t v8_e204;
    uint64_t v8_e2ac;
    uint64_t v8_e32c;
    uint64_t v8_e398;
    uint64_t v8_e54c;
    uint64_t v8_e6ac;
    uint64_t v8_e6f4;
    uint64_t v8_e77c;
    uint64_t v8_e984;
    uint64_t v8_ea8;
    uint64_t v8_ec28;
    uint64_t v8_ec84;
    uint64_t v8_ee6c;
    uint64_t v8_ef50;
    uint64_t v8_ef60;
    uint64_t v8_efe4;
    uint64_t v8_f050;
    uint64_t v8_f158;
    uint64_t v8_f224;
    uint64_t v8_f264;
    uint64_t v8_f290;
    uint64_t v8_f380;
    uint64_t v8_f420;
    uint64_t v8_f440;
    uint64_t v8_f468;
    uint64_t v8_f518;
    uint64_t v8_f54c;
    uint64_t v8_f5b0;
    uint64_t v8_f604;
    uint64_t v8_f654;
    uint64_t v8_f810;
    uint64_t v8_f98c;
    uint64_t v8_fa9c;
    uint64_t v8_fb14;
    uint64_t v8_fb78;
    uint64_t v8_fba8;
    uint64_t v8_fe90;
    uint64_t v8_ff70;
    uint64_t v9_20f4;
    uint64_t v9_2168;
    uint64_t v9_2198;
    uint64_t v9_21b0;
    uint64_t v9_21d0;
    uint64_t v9_2334;
    uint64_t v9_2c0c;
    uint64_t v9_2c38;
    uint64_t v9_2cbc;
    uint64_t v9_2cd4;
    uint64_t v9_2d10;
    uint64_t v9_2d40;
    uint64_t v9_2d64;
    uint64_t v9_2d90;
    uint64_t v9_3240;
    uint64_t v9_5e98;
    uint64_t v9_6b24;
    uint64_t v9_7194;
    uint64_t v9_71f0;
    uint64_t v9_7ef0;
    uint64_t v9_87dc;
    uint64_t v9_8a78;
    uint64_t v9_8b80;
    uint64_t v9_8de8;
    uint64_t v9_9390;
    uint64_t v9_99a8;
    uint64_t v9_9bdc;
    uint64_t v9_9c3c;
    uint64_t v9_9c4;
    uint64_t v9_9c58;
    uint64_t v9_a050;
    uint64_t v9_a254;
    uint64_t v9_a2a8;
    uint64_t v9_a2bc;
    uint64_t v9_a2c8;
    uint64_t v9_a57c;
    uint64_t v9_a710;
    uint64_t v9_a720;
    uint64_t v9_a800;
    uint64_t v9_a808;
    uint64_t v9_a8bc;
    uint64_t v9_a9a4;
    uint64_t v9_aa38;
    uint64_t v9_b1c8;
    uint64_t v9_b22c;
    uint64_t v9_b2dc;
    uint64_t v9_b30;
    uint64_t v9_b36c;
    uint64_t v9_b444;
    uint64_t v9_b50c;
    uint64_t v9_b6e8;
    uint64_t v9_b704;
    uint64_t v9_b774;
    uint64_t v9_b954;
    uint64_t v9_bb68;
    uint64_t v9_bbc4;
    uint64_t v9_bcbc;
    uint64_t v9_bd38;
    uint64_t v9_bd84;
    uint64_t v9_bdc0;
    uint64_t v9_beb0;
    uint64_t v9_becc;
    uint64_t v9_bfa8;
    uint64_t v9_bffc;
    uint64_t v9_c07c;
    uint64_t v9_c100;
    uint64_t v9_c180;
    uint64_t v9_c290;
    uint64_t v9_c350;
    uint64_t v9_c42c;
    uint64_t v9_c4d4;
    uint64_t v9_c4fc;
    uint64_t v9_c550;
    uint64_t v9_c578;
    uint64_t v9_c5c4;
    uint64_t v9_c628;
    uint64_t v9_c638;
    uint64_t v9_c690;
    uint64_t v9_c6c0;
    uint64_t v9_c74;
    uint64_t v9_c764;
    uint64_t v9_cb50;
    uint64_t v9_cb78;
    uint64_t v9_d5a8;
    uint64_t v9_da90;
    uint64_t v9_ddf4;
    uint64_t v9_e7fc;
    uint64_t v9_e8d4;
    uint64_t v9_ed18;
    uint64_t v9_f634;
L_100163054:;
    *(uint64_t *)(frame + 0xa40) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10016308c */
    *(uint64_t *)(frame + 0x3a38) = 0x1019bf250;  /* 0x10016309c */
    /* 0x1001630f8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa34) = ((0x3bd7895feedfa6b7 & ~ 0x3bd7895f6e4f00b7) >> 0x1 >> 0x3d < 0x57ce952c ? 1 : 0);  /* 0x100163114 */
    *(uint64_t *)(frame + 0x3a28) = 0x1019bf260;  /* 0x100163120 */
    *(uint64_t *)(frame + 0x3a18) = 0x1019560e0;  /* 0x10016312c */
    *(uint64_t *)(frame + 0xa14) = 0x5fd5;  /* 0x100163134 */
    *(uint64_t *)(frame + 0x3a08) = 0x1019bf270;  /* 0x100163140 */
    *(uint64_t *)(frame + 0x39f8) = 0x1019bf280;  /* 0x10016314c */
    *(uint64_t *)(frame + 0x39e8) = 0x1019560e0;  /* 0x100163150 */
    *(uint64_t *)(frame + 0x9e4) = 0x5fd8;  /* 0x100163158 */
    *(uint64_t *)(frame + 0x39d8) = 0x1019bf290;  /* 0x100163164 */
    *(uint64_t *)(frame + 0x39c8) = 0x1019bf2a0;  /* 0x100163170 */
    *(uint64_t *)(frame + 0x39b8) = 0x1019bf2b0;  /* 0x10016317c */
    *(uint64_t *)(frame + 0x39a8) = 0x1019bf2c0;  /* 0x100163188 */
    *(uint64_t *)(frame + 0x3998) = 0x1019bf2d0;  /* 0x100163194 */
    *(uint64_t *)(frame + 0x3988) = 0x1019560e0;  /* 0x100163198 */
    *(uint64_t *)(frame + 0x3984) = 0x5fde;  /* 0x1001631a0 */
    *(uint64_t *)(frame + 0x3978) = 0x1019bf2e0;  /* 0x1001631ac */
    *(uint64_t *)(frame + 0x3968) = 0x1019bf2f0;  /* 0x1001631b8 */
    *(uint64_t *)(frame + 0x3958) = 0x1019560e0;  /* 0x1001631bc */
    *(uint64_t *)(frame + 0x3954) = 0x5fe1;  /* 0x1001631c4 */
    *(uint64_t *)(frame + 0x3948) = 0x1019560e0;  /* 0x1001631c8 */
    *(uint64_t *)(frame + 0x3944) = 0x5fe2;  /* 0x1001631d0 */
    *(uint64_t *)(frame + 0x3938) = 0x1019bf300;  /* 0x1001631dc */
    *(uint64_t *)(frame + 0x3928) = 0x1019bf310;  /* 0x1001631e8 */
    *(uint64_t *)(frame + 0x3918) = 0x1019560e0;  /* 0x1001631ec */
    *(uint64_t *)(frame + 0x3914) = 0x5fe5;  /* 0x1001631f4 */
    *(uint64_t *)(frame + 0x3908) = 0x1019bf320;  /* 0x100163200 */
    *(uint64_t *)(frame + 0x38f8) = 0x1019bf330;  /* 0x10016320c */
    *(uint64_t *)(frame + 0x38e8) = 0x1019560e0;  /* 0x100163218 */
    *(uint64_t *)(frame + 0x38e4) = 0x5fe8;  /* 0x100163220 */
    *(uint64_t *)(frame + 0x38d8) = 0x1019bf340;  /* 0x10016322c */
    *(uint64_t *)(frame + 0x38c8) = 0x1019bf350;  /* 0x100163238 */
    *(uint64_t *)(frame + 0x38b8) = 0x1019bf360;  /* 0x100163244 */
    *(uint64_t *)(frame + 0x38a8) = 0x1019560e0;  /* 0x100163248 */
    *(uint64_t *)(frame + 0x38a4) = 0x5fec;  /* 0x100163250 */
    *(uint64_t *)(frame + 0x3898) = 0x1019560e0;  /* 0x100163254 */
    *(uint64_t *)(frame + 0x3894) = 0x5fed;  /* 0x10016325c */
    *(uint64_t *)(frame + 0x3888) = 0x1019bf370;  /* 0x100163268 */
    *(uint64_t *)(frame + 0x3878) = 0x1019bf380;  /* 0x100163274 */
    *(uint64_t *)(frame + 0x3868) = 0x1019bf390;  /* 0x100163280 */
    *(uint64_t *)(frame + 0x3858) = 0x1019bf3a0;  /* 0x10016328c */
    *(uint64_t *)(frame + 0x3848) = 0x1019bf3b0;  /* 0x100163298 */
    *(uint64_t *)(frame + 0x3838) = 0x1019560e0;  /* 0x10016329c */
    *(uint64_t *)(frame + 0x3834) = 0x5ff3;  /* 0x1001632a4 */
    *(uint64_t *)(frame + 0x3828) = 0x1019bf3c0;  /* 0x1001632b0 */
    *(uint64_t *)(frame + 0x3818) = 0x1019bf3d0;  /* 0x1001632bc */
    *(uint64_t *)(frame + 0x3808) = 0x1019560e0;  /* 0x1001632c0 */
    *(uint64_t *)(frame + 0x3804) = 0x5ff6;  /* 0x1001632c8 */
    *(uint64_t *)(frame + 0x37f8) = 0x1019bf3e0;  /* 0x1001632d4 */
    *(uint64_t *)(frame + 0x37e8) = 0x1019bf3f0;  /* 0x1001632e0 */
    *(uint64_t *)(frame + 0x37d8) = 0x1019bf400;  /* 0x1001632ec */
    *(uint64_t *)(frame + 0x37c8) = 0x1019bf410;  /* 0x1001632f8 */
    *(uint64_t *)(frame + 0x37b8) = 0x1019bf420;  /* 0x100163304 */
    *(uint64_t *)(frame + 0x37a8) = 0x1019bf430;  /* 0x100163310 */
    *(uint64_t *)(frame + 0x3798) = 0x1019560e0;  /* 0x100163314 */
    *(uint64_t *)(frame + 0x3794) = 0x5ffd;  /* 0x10016331c */
    *(uint64_t *)(frame + 0x3788) = 0x1019560e0;  /* 0x100163320 */
    *(uint64_t *)(frame + 0x3784) = 0x5ffe;  /* 0x100163328 */
    *(uint64_t *)(frame + 0x3778) = 0x1019bf440;  /* 0x100163334 */
    *(uint64_t *)(frame + 0x3768) = 0x1019bf450;  /* 0x100163340 */
    *(uint64_t *)(frame + 0x3758) = 0x1019bf460;  /* 0x10016334c */
    *(uint64_t *)(frame + 0x3748) = 0x1019bf470;  /* 0x100163358 */
    *(uint64_t *)(frame + 0x3738) = 0x1019bf480;  /* 0x100163364 */
    *(uint64_t *)(frame + 0x3728) = 0x1019bf490;  /* 0x100163370 */
    *(uint64_t *)(frame + 0x3718) = 0x1019560e0;  /* 0x100163374 */
    *(uint64_t *)(frame + 0x3714) = 0x6005;  /* 0x10016337c */
    *(uint64_t *)(frame + 0x3708) = 0x1019bf4a0;  /* 0x100163388 */
    *(uint64_t *)(frame + 0x36f8) = 0x1019bf4b0;  /* 0x100163394 */
    *(uint64_t *)(frame + 0x36e8) = 0x1019560e0;  /* 0x100163398 */
    *(uint64_t *)(frame + 0x36e4) = 0x6008;  /* 0x1001633a0 */
    *(uint64_t *)(frame + 0x36d8) = 0x1019bf4c0;  /* 0x1001633ac */
    *(uint64_t *)(frame + 0x36c8) = 0x1019bf4d0;  /* 0x1001633b8 */
    *(uint64_t *)(frame + 0x36b8) = 0x1019bf4e0;  /* 0x1001633c4 */
    *(uint64_t *)(frame + 0x36a8) = 0x1019bf4f0;  /* 0x1001633d0 */
    *(uint64_t *)(frame + 0x3698) = 0x1019bf500;  /* 0x1001633dc */
    *(uint64_t *)(frame + 0x3688) = 0x1019560e0;  /* 0x1001633e0 */
    *(uint64_t *)(frame + 0x3684) = 0x600e;  /* 0x1001633e8 */
    *(uint64_t *)(frame + 0x3678) = 0x1019bf510;  /* 0x1001633f4 */
    *(uint64_t *)(frame + 0x3668) = 0x1019bf520;  /* 0x100163400 */
    *(uint64_t *)(frame + 0x3658) = 0x1019bf530;  /* 0x10016340c */
    *(uint64_t *)(frame + 0x3648) = 0x1019560e0;  /* 0x100163410 */
    *(uint64_t *)(frame + 0x3644) = 0x6012;  /* 0x100163418 */
    *(uint64_t *)(frame + 0x3638) = 0x1019560e0;  /* 0x10016341c */
    *(uint64_t *)(frame + 0x3634) = 0x6013;  /* 0x100163424 */
    *(uint64_t *)(frame + 0x3628) = 0x1019bf540;  /* 0x100163430 */
    *(uint64_t *)(frame + 0x3618) = 0x1019bf550;  /* 0x10016343c */
    *(uint64_t *)(frame + 0x3608) = 0x1019bf560;  /* 0x100163448 */
    *(uint64_t *)(frame + 0x35f8) = 0x1019560e0;  /* 0x10016344c */
    *(uint64_t *)(frame + 0x35f4) = 0x6017;  /* 0x100163454 */
    *(uint64_t *)(frame + 0x35e8) = 0x1019bf570;  /* 0x100163460 */
    *(uint64_t *)(frame + 0x35d8) = 0x1019bf580;  /* 0x10016346c */
    *(uint64_t *)(frame + 0x35c8) = 0x1019bf590;  /* 0x100163478 */
    *(uint64_t *)(frame + 0x35b8) = 0x1019560e0;  /* 0x10016347c */
    *(uint64_t *)(frame + 0x35b4) = 0x601b;  /* 0x100163484 */
    *(uint64_t *)(frame + 0x35a8) = 0x1019bf5a0;  /* 0x100163490 */
    *(uint64_t *)(frame + 0x3598) = 0x1019bf5b0;  /* 0x10016349c */
    *(uint64_t *)(frame + 0x3588) = 0x1019560e0;  /* 0x1001634a0 */
    *(uint64_t *)(frame + 0x3584) = 0x601e;  /* 0x1001634a8 */
    *(uint64_t *)(frame + 0x3578) = 0x1019bf5c0;  /* 0x1001634b4 */
    *(uint64_t *)(frame + 0x3568) = 0x1019bf5d0;  /* 0x1001634c0 */
    *(uint64_t *)(frame + 0x3558) = 0x1019560e0;  /* 0x1001634c4 */
    *(uint64_t *)(frame + 0x3554) = 0x6021;  /* 0x1001634cc */
    *(uint64_t *)(frame + 0x3548) = 0x1019560e0;  /* 0x1001634d0 */
    *(uint64_t *)(frame + 0x3544) = 0x6022;  /* 0x1001634d8 */
    *(uint64_t *)(frame + 0x3538) = 0x1019bf5e0;  /* 0x1001634e4 */
    *(uint64_t *)(frame + 0x3528) = 0x1019bf5f0;  /* 0x1001634f0 */
    *(uint64_t *)(frame + 0x3518) = 0x1019bf600;  /* 0x1001634fc */
    *(uint64_t *)(frame + 0x3508) = 0x1019560e0;  /* 0x100163500 */
    *(uint64_t *)(frame + 0x3504) = 0x6026;  /* 0x100163508 */
    *(uint64_t *)(frame + 0x34f8) = 0x1019bf610;  /* 0x100163514 */
    *(uint64_t *)(frame + 0x34e8) = 0x1019bf620;  /* 0x100163520 */
    *(uint64_t *)(frame + 0x34d8) = 0x1019560e0;  /* 0x100163524 */
    *(uint64_t *)(frame + 0x34d4) = 0x6029;  /* 0x10016352c */
    *(uint64_t *)(frame + 0x34c8) = 0x1019bf630;  /* 0x100163538 */
    *(uint64_t *)(frame + 0x34b8) = 0x1019560e0;  /* 0x10016353c */
    *(uint64_t *)(frame + 0x34b4) = 0x602b;  /* 0x100163544 */
    *(uint64_t *)(frame + 0x34a8) = 0x1019bf640;  /* 0x100163550 */
    *(uint64_t *)(frame + 0x3498) = 0x1019bf650;  /* 0x10016355c */
    *(uint64_t *)(frame + 0x3488) = 0x1019bf660;  /* 0x100163568 */
    *(uint64_t *)(frame + 0x3478) = 0x1019560e0;  /* 0x10016356c */
    *(uint64_t *)(frame + 0x3474) = 0x602f;  /* 0x100163574 */
    *(uint64_t *)(frame + 0x3468) = 0x1019560e0;  /* 0x100163578 */
    *(uint64_t *)(frame + 0x3464) = 0x6030;  /* 0x100163580 */
    *(uint64_t *)(frame + 0x3458) = 0x1019bf670;  /* 0x10016358c */
    *(uint64_t *)(frame + 0x3448) = 0x1019bf680;  /* 0x100163598 */
    *(uint64_t *)(frame + 0x3438) = 0x1019bf690;  /* 0x1001635a4 */
    *(uint64_t *)(frame + 0x3428) = 0x1019bf6a0;  /* 0x1001635b0 */
    *(uint64_t *)(frame + 0x3418) = 0x1019560e0;  /* 0x1001635b4 */
    *(uint64_t *)(frame + 0x3414) = 0x6036;  /* 0x1001635bc */
    *(uint64_t *)(frame + 0x3408) = 0x1019bf6b0;  /* 0x1001635c8 */
    *(uint64_t *)(frame + 0x33f8) = 0x1019bf6c0;  /* 0x1001635d4 */
    *(uint64_t *)(frame + 0x33e8) = 0x1019560e0;  /* 0x1001635d8 */
    *(uint64_t *)(frame + 0x33e4) = 0x6039;  /* 0x1001635e0 */
    *(uint64_t *)(frame + 0x33d8) = 0x1019bf6d0;  /* 0x1001635ec */
    *(uint64_t *)(frame + 0x33c8) = 0x1019bf6e0;  /* 0x1001635f8 */
    *(uint64_t *)(frame + 0x33b8) = 0x1019bf6f0;  /* 0x100163604 */
    *(uint64_t *)(frame + 0x33a8) = 0x1019bf700;  /* 0x100163610 */
    *(uint64_t *)(frame + 0x3398) = 0x1019bf710;  /* 0x10016361c */
    *(uint64_t *)(frame + 0x3388) = 0x1019bf720;  /* 0x100163628 */
    *(uint64_t *)(frame + 0x3378) = 0x1019560e0;  /* 0x10016362c */
    *(uint64_t *)(frame + 0x3374) = 0x6042;  /* 0x100163634 */
    *(uint64_t *)(frame + 0x3368) = 0x1019bf730;  /* 0x100163640 */
    *(uint64_t *)(frame + 0x3358) = 0x1019bf740;  /* 0x10016364c */
    *(uint64_t *)(frame + 0x3348) = 0x1019bf750;  /* 0x100163658 */
    *(uint64_t *)(frame + 0x3338) = 0x1019bf760;  /* 0x100163664 */
    *(uint64_t *)(frame + 0x3328) = 0x1019bf770;  /* 0x100163670 */
    *(uint64_t *)(frame + 0x3318) = 0x1019560e0;  /* 0x100163674 */
    *(uint64_t *)(frame + 0x3314) = 0x6049;  /* 0x10016367c */
    *(uint64_t *)(frame + 0x3308) = 0x1019bf780;  /* 0x100163688 */
    *(uint64_t *)(frame + 0x32f8) = 0x1019bf790;  /* 0x100163694 */
    *(uint64_t *)(frame + 0x32e8) = 0x1019560e0;  /* 0x100163698 */
    *(uint64_t *)(frame + 0x32e4) = 0x604c;  /* 0x1001636a0 */
    *(uint64_t *)(frame + 0x32d8) = 0x1019bf7a0;  /* 0x1001636ac */
    *(uint64_t *)(frame + 0x32c8) = 0x1019bf7b0;  /* 0x1001636b8 */
    *(uint64_t *)(frame + 0x32b8) = 0x1019560e0;  /* 0x1001636bc */
    *(uint64_t *)(frame + 0x32b4) = 0x604f;  /* 0x1001636c4 */
    *(uint64_t *)(frame + 0x32a8) = 0x1019bf7c0;  /* 0x1001636d0 */
    *(uint64_t *)(frame + 0x3298) = 0x1019bf7d0;  /* 0x1001636dc */
    *(uint64_t *)(frame + 0x3288) = 0x1019bf7e0;  /* 0x1001636e8 */
    *(uint64_t *)(frame + 0x3278) = 0x1019bf7f0;  /* 0x1001636f4 */
    *(uint64_t *)(frame + 0x3268) = 0x1019560e0;  /* 0x1001636f8 */
    *(uint64_t *)(frame + 0x3264) = 0x6055;  /* 0x100163700 */
    *(uint64_t *)(frame + 0x3258) = 0x1019bf800;  /* 0x10016370c */
    *(uint64_t *)(frame + 0x3248) = 0x1019bf810;  /* 0x100163718 */
    *(uint64_t *)(frame + 0x3238) = 0x1019bf820;  /* 0x100163724 */
    *(uint64_t *)(frame + 0x3228) = 0x1019bf830;  /* 0x100163730 */
    *(uint64_t *)(frame + 0x3218) = 0x1019bf840;  /* 0x10016373c */
    *(uint64_t *)(frame + 0x3208) = 0x1019560e0;  /* 0x100163740 */
    *(uint64_t *)(frame + 0x3204) = 0x605c;  /* 0x100163748 */
    *(uint64_t *)(frame + 0x31f8) = 0x1019bf850;  /* 0x100163754 */
    *(uint64_t *)(frame + 0x31e8) = 0x1019bf860;  /* 0x100163760 */
    *(uint64_t *)(frame + 0x31d8) = 0x1019560e0;  /* 0x100163764 */
    *(uint64_t *)(frame + 0x31d4) = 0x605f;  /* 0x10016376c */
    *(uint64_t *)(frame + 0x31c8) = 0x1019bf870;  /* 0x100163778 */
    *(uint64_t *)(frame + 0x31b8) = 0x1019bf880;  /* 0x100163784 */
    *(uint64_t *)(frame + 0x31a8) = 0x1019bf890;  /* 0x100163790 */
    *(uint64_t *)(frame + 0x3198) = 0x1019bf8a0;  /* 0x10016379c */
    *(uint64_t *)(frame + 0x3188) = 0x1019bf8b0;  /* 0x1001637a8 */
    *(uint64_t *)(frame + 0x3178) = 0x1019560e0;  /* 0x1001637ac */
    *(uint64_t *)(frame + 0x3174) = 0x6065;  /* 0x1001637b4 */
    *(uint64_t *)(frame + 0x3168) = 0x1019bf8c0;  /* 0x1001637c0 */
    *(uint64_t *)(frame + 0x3158) = 0x1019bf8d0;  /* 0x1001637cc */
    *(uint64_t *)(frame + 0x3148) = 0x1019560e0;  /* 0x1001637d0 */
    *(uint64_t *)(frame + 0x3144) = 0x6036;  /* 0x1001637d4 */
    *(uint64_t *)(frame + 0x3138) = 0x1019560e0;  /* 0x1001637d8 */
    *(uint64_t *)(frame + 0x3134) = 0x6069;  /* 0x1001637e0 */
    *(uint64_t *)(frame + 0x3128) = 0x1019bf8e0;  /* 0x1001637ec */
    *(uint64_t *)(frame + 0x3118) = 0x1019bf8f0;  /* 0x1001637f8 */
    *(uint64_t *)(frame + 0x3108) = 0x1019560e0;  /* 0x1001637fc */
    *(uint64_t *)(frame + 0x3104) = 0x606c;  /* 0x100163804 */
    *(uint64_t *)(frame + 0x30f8) = 0x1019bf900;  /* 0x100163810 */
    *(uint64_t *)(frame + 0x30e8) = 0x1019bf910;  /* 0x10016381c */
    *(uint64_t *)(frame + 0x30d8) = 0x1019560e0;  /* 0x100163820 */
    *(uint64_t *)(frame + 0x30d4) = 0x6033;  /* 0x100163828 */
    *(uint64_t *)(frame + 0x30c8) = 0x1019560e0;  /* 0x10016382c */
    *(uint64_t *)(frame + 0x30c4) = 0x6070;  /* 0x100163834 */
    *(uint64_t *)(frame + 0x30b8) = 0x1019bf920;  /* 0x100163840 */
    *(uint64_t *)(frame + 0x30a8) = 0x1019bf930;  /* 0x10016384c */
    *(uint64_t *)(frame + 0x3098) = 0x1019560e0;  /* 0x100163850 */
    *(uint64_t *)(frame + 0x3094) = 0x6077;  /* 0x100163858 */
    *(uint64_t *)(frame + 0x3088) = 0x1019560e0;  /* 0x10016385c */
    *(uint64_t *)(frame + 0x3084) = 0x6074;  /* 0x100163864 */
    *(uint64_t *)(frame + 0x3078) = 0x1019bf940;  /* 0x100163870 */
    *(uint64_t *)(frame + 0x3068) = 0x1019bf950;  /* 0x10016387c */
    *(uint64_t *)(frame + 0x3058) = 0x1019560e0;  /* 0x100163880 */
    *(uint64_t *)(frame + 0x3054) = 0x6077;  /* 0x100163884 */
    *(uint64_t *)(frame + 0x3048) = 0x1019bf960;  /* 0x100163898 */
    *(uint64_t *)(frame + 0x3038) = 0x1019bf970;  /* 0x10016389c */
    *(uint64_t *)(frame + 0x3028) = 0x1019bf980;  /* 0x1001638a8 */
    *(uint64_t *)(frame + 0x3018) = 0x1019560e0;  /* 0x1001638ac */
    *(uint64_t *)(frame + 0x3014) = 0x607c;  /* 0x1001638b4 */
    *(uint64_t *)(frame + 0x3008) = 0x1019560e0;  /* 0x1001638b8 */
    *(uint64_t *)(frame + 0x3004) = 0x607d;  /* 0x1001638c8 */
    *(uint64_t *)(frame + 0x2ff8) = 0x1019bf990;  /* 0x1001638cc */
    *(uint64_t *)(frame + 0x2fe8) = 0x1019bf9a0;  /* 0x1001638d8 */
    *(uint64_t *)(frame + 0x2fd8) = 0x1019560e0;  /* 0x1001638dc */
    *(uint64_t *)(frame + 0x2fd4) = 0x6080;  /* 0x1001638e4 */
    *(uint64_t *)(frame + 0x2fc8) = 0x1019bf9b0;  /* 0x1001638f8 */
    *(uint64_t *)(frame + 0x2fb8) = 0x1019bf9c0;  /* 0x1001638fc */
    *(uint64_t *)(frame + 0x2fa8) = 0x1019560e0;  /* 0x100163900 */
    *(uint64_t *)(frame + 0x2fa4) = 0x6083;  /* 0x100163910 */
    *(uint64_t *)(frame + 0x2f98) = 0x1019bf9d0;  /* 0x100163914 */
    *(uint64_t *)(frame + 0x2f88) = 0x1019bf9e0;  /* 0x100163920 */
    *(uint64_t *)(frame + 0x2f78) = 0x1019560e0;  /* 0x100163924 */
    *(uint64_t *)(frame + 0x2f74) = 0x6086;  /* 0x10016392c */
    *(uint64_t *)(frame + 0x2f68) = 0x1019bf9f0;  /* 0x100163938 */
    *(uint64_t *)(frame + 0x2f58) = 0x1019560e0;  /* 0x10016393c */
    *(uint64_t *)(frame + 0x2f54) = 0x6088;  /* 0x100163944 */
    *(uint64_t *)(frame + 0x2f48) = 0x1019bfa00;  /* 0x100163958 */
    *(uint64_t *)(frame + 0x2f38) = 0x1019bfa10;  /* 0x10016395c */
    *(uint64_t *)(frame + 0x2f28) = 0x1019560e0;  /* 0x100163960 */
    *(uint64_t *)(frame + 0x2f24) = 0x608b;  /* 0x100163968 */
    *(uint64_t *)(frame + 0x2f18) = 0x1019560e0;  /* 0x10016396c */
    *(uint64_t *)(frame + 0x2f14) = 0x608c;  /* 0x100163974 */
    *(uint64_t *)(frame + 0x2f08) = 0x1019bfa20;  /* 0x100163988 */
    *(uint64_t *)(frame + 0x2ef8) = 0x1019bfa30;  /* 0x10016398c */
    *(uint64_t *)(frame + 0x2ee8) = 0x1019560e0;  /* 0x100163990 */
    *(uint64_t *)(frame + 0x2ee4) = 0x608f;  /* 0x1001639a0 */
    *(uint64_t *)(frame + 0x2ed8) = 0x1019bfa40;  /* 0x1001639a4 */
    *(uint64_t *)(frame + 0x2ec8) = 0x1019bfa50;  /* 0x1001639b0 */
    *(uint64_t *)(frame + 0x2eb8) = 0x1019560e0;  /* 0x1001639b4 */
    *(uint64_t *)(frame + 0x2eb4) = 0x6092;  /* 0x1001639bc */
    *(uint64_t *)(frame + 0x2ea8) = 0x1019560e0;  /* 0x1001639c0 */
    *(uint64_t *)(frame + 0x2ea4) = 0x6093;  /* 0x1001639d0 */
    *(uint64_t *)(frame + 0x2e98) = 0x1019bfa60;  /* 0x1001639d4 */
    *(uint64_t *)(frame + 0x2e88) = 0x1019bfa70;  /* 0x1001639e0 */
    *(uint64_t *)(frame + 0x2e74) = 0x6096;  /* 0x1001639e8 */
    *(uint64_t *)(frame + 0x2e68) = 0x1019bfa80;  /* 0x1001639f4 */
    *(uint64_t *)(frame + 0x2d48) = 0x1019bfb20;  /* 0x100163a08 */
    *(uint64_t *)(frame + 0x29f8) = 0x1019bfdb0;  /* 0x100163a14 */
    *(uint64_t *)(frame + 0x29c8) = 0x1019bfde0;  /* 0x100163a20 */
    *(uint64_t *)(frame + 0x29b8) = 0x1019560e0;  /* 0x100163a2c */
    *(uint64_t *)(frame + 0x29e8) = 0x1019bfdc0;  /* 0x100163a30 */
    *(uint64_t *)(frame + 0x29d8) = 0x1019bfdd0;  /* 0x100163a3c */
    *(uint64_t *)(frame + 0x2b18) = 0x1019bfcd0;  /* 0x100163a48 */
    *(uint64_t *)(frame + 0x2a34) = 0x60dc;  /* 0x100163a50 */
    *(uint64_t *)(frame + 0x2a08) = 0x1019560e0;  /* 0x100163a54 */
    *(uint64_t *)(frame + 0x2a04) = 0x60df;  /* 0x100163a5c */
    *(uint64_t *)(frame + 0x2a28) = 0x1019bfd90;  /* 0x100163a68 */
    *(uint64_t *)(frame + 0x2a18) = 0x1019bfda0;  /* 0x100163a74 */
    *(uint64_t *)(frame + 0x2a94) = 0x60d6;  /* 0x100163a7c */
    *(uint64_t *)(frame + 0x2a48) = 0x1019bfd80;  /* 0x100163a88 */
    *(uint64_t *)(frame + 0x2a38) = 0x1019560e0;  /* 0x100163a8c */
    *(uint64_t *)(frame + 0x2a68) = 0x1019bfd60;  /* 0x100163a98 */
    *(uint64_t *)(frame + 0x2a58) = 0x1019bfd70;  /* 0x100163aa4 */
    *(uint64_t *)(frame + 0x2a88) = 0x1019bfd40;  /* 0x100163ab0 */
    *(uint64_t *)(frame + 0x2a78) = 0x1019bfd50;  /* 0x100163abc */
    *(uint64_t *)(frame + 0x2af4) = 0x60d0;  /* 0x100163ac4 */
    *(uint64_t *)(frame + 0x2aa8) = 0x1019bfd30;  /* 0x100163ad0 */
    *(uint64_t *)(frame + 0x2a98) = 0x1019560e0;  /* 0x100163ad4 */
    *(uint64_t *)(frame + 0x2ac8) = 0x1019bfd10;  /* 0x100163ae0 */
    *(uint64_t *)(frame + 0x2ab8) = 0x1019bfd20;  /* 0x100163aec */
    *(uint64_t *)(frame + 0x2ae8) = 0x1019bfcf0;  /* 0x100163af8 */
    *(uint64_t *)(frame + 0x2ad8) = 0x1019bfd00;  /* 0x100163b04 */
    *(uint64_t *)(frame + 0x2b08) = 0x1019bfce0;  /* 0x100163b10 */
    *(uint64_t *)(frame + 0x2af8) = 0x1019560e0;  /* 0x100163b1c */
    *(uint64_t *)(frame + 0x2b78) = 0x1019bfc80;  /* 0x100163b20 */
    *(uint64_t *)(frame + 0x2b24) = 0x60cd;  /* 0x100163b28 */
    *(uint64_t *)(frame + 0x2b28) = 0x1019560e0;  /* 0x100163b34 */
    *(uint64_t *)(frame + 0x2b48) = 0x1019bfcb0;  /* 0x100163b38 */
    *(uint64_t *)(frame + 0x2b38) = 0x1019bfcc0;  /* 0x100163b44 */
    *(uint64_t *)(frame + 0x2b68) = 0x1019bfc90;  /* 0x100163b50 */
    *(uint64_t *)(frame + 0x2b58) = 0x1019bfca0;  /* 0x100163b5c */
    *(uint64_t *)(frame + 0x2bb8) = 0x1019bfc60;  /* 0x100163b68 */
    *(uint64_t *)(frame + 0x2b94) = 0x60c6;  /* 0x100163b70 */
    *(uint64_t *)(frame + 0x2b88) = 0x1019560e0;  /* 0x100163b74 */
    *(uint64_t *)(frame + 0x2b84) = 0x60c7;  /* 0x100163b7c */
    *(uint64_t *)(frame + 0x2ba8) = 0x1019bfc70;  /* 0x100163b88 */
    *(uint64_t *)(frame + 0x2b98) = 0x1019560e0;  /* 0x100163b94 */
    *(uint64_t *)(frame + 0x2cb8) = 0x1019bfba0;  /* 0x100163b98 */
    *(uint64_t *)(frame + 0x2bf4) = 0x60c0;  /* 0x100163ba0 */
    *(uint64_t *)(frame + 0x2bc8) = 0x1019560e0;  /* 0x100163ba4 */
    *(uint64_t *)(frame + 0x2bc4) = 0x60c3;  /* 0x100163bac */
    *(uint64_t *)(frame + 0x2be8) = 0x1019bfc40;  /* 0x100163bb8 */
    *(uint64_t *)(frame + 0x2bd8) = 0x1019bfc50;  /* 0x100163bc4 */
    *(uint64_t *)(frame + 0x2c54) = 0x60ba;  /* 0x100163bcc */
    *(uint64_t *)(frame + 0x2c08) = 0x1019bfc30;  /* 0x100163bd8 */
    *(uint64_t *)(frame + 0x2bf8) = 0x1019560e0;  /* 0x100163bdc */
    *(uint64_t *)(frame + 0x2c28) = 0x1019bfc10;  /* 0x100163be8 */
    *(uint64_t *)(frame + 0x2c18) = 0x1019bfc20;  /* 0x100163bf4 */
    *(uint64_t *)(frame + 0x2c48) = 0x1019bfbf0;  /* 0x100163c00 */
    *(uint64_t *)(frame + 0x2c38) = 0x1019bfc00;  /* 0x100163c0c */
    *(uint64_t *)(frame + 0x2c94) = 0x60b6;  /* 0x100163c14 */
    *(uint64_t *)(frame + 0x2c68) = 0x1019bfbe0;  /* 0x100163c20 */
    *(uint64_t *)(frame + 0x2c58) = 0x1019560e0;  /* 0x100163c24 */
    *(uint64_t *)(frame + 0x2c88) = 0x1019bfbc0;  /* 0x100163c30 */
    *(uint64_t *)(frame + 0x2c78) = 0x1019bfbd0;  /* 0x100163c3c */
    *(uint64_t *)(frame + 0x2ca8) = 0x1019bfbb0;  /* 0x100163c48 */
    *(uint64_t *)(frame + 0x2c98) = 0x1019560e0;  /* 0x100163c54 */
    *(uint64_t *)(frame + 0x2d18) = 0x1019bfb50;  /* 0x100163c58 */
    *(uint64_t *)(frame + 0x2cc4) = 0x60b3;  /* 0x100163c60 */
    *(uint64_t *)(frame + 0x2cc8) = 0x1019560e0;  /* 0x100163c6c */
    *(uint64_t *)(frame + 0x2ce8) = 0x1019bfb80;  /* 0x100163c70 */
    *(uint64_t *)(frame + 0x2cd8) = 0x1019bfb90;  /* 0x100163c7c */
    *(uint64_t *)(frame + 0x2d08) = 0x1019bfb60;  /* 0x100163c88 */
    *(uint64_t *)(frame + 0x2cf8) = 0x1019bfb70;  /* 0x100163c94 */
    *(uint64_t *)(frame + 0x2e78) = 0x1019560e0;  /* 0x100163ca0 */
    *(uint64_t *)(frame + 0x2d38) = 0x1019bfb30;  /* 0x100163ca4 */
    *(uint64_t *)(frame + 0x2d28) = 0x1019bfb40;  /* 0x100163cb0 */
    *(uint64_t *)(frame + 0x2d84) = 0x60a7;  /* 0x100163cb8 */
    *(uint64_t *)(frame + 0x2d54) = 0x60aa;  /* 0x100163cc0 */
    *(uint64_t *)(frame + 0x2d58) = 0x1019560e0;  /* 0x100163ccc */
    *(uint64_t *)(frame + 0x2d78) = 0x1019bfb00;  /* 0x100163cd0 */
    *(uint64_t *)(frame + 0x2d68) = 0x1019bfb10;  /* 0x100163cdc */
    *(uint64_t *)(frame + 0x2df4) = 0x6080;  /* 0x100163ce8 */
    *(uint64_t *)(frame + 0x2da8) = 0x1019bfae0;  /* 0x100163cec */
    *(uint64_t *)(frame + 0x2d98) = 0x1019bfaf0;  /* 0x100163cf8 */
    *(uint64_t *)(frame + 0x2d88) = 0x1019560e0;  /* 0x100163cfc */
    *(uint64_t *)(frame + 0x2dc8) = 0x1019bfad0;  /* 0x100163d08 */
    *(uint64_t *)(frame + 0x2db8) = 0x1019560e0;  /* 0x100163d0c */
    *(uint64_t *)(frame + 0x2db4) = 0x60a3;  /* 0x100163d14 */
    *(uint64_t *)(frame + 0x2de8) = 0x1019560e0;  /* 0x100163d18 */
    *(uint64_t *)(frame + 0x2de4) = 0x60a0;  /* 0x100163d20 */
    *(uint64_t *)(frame + 0x2dd8) = 0x1019bfac0;  /* 0x100163d2c */
    *(uint64_t *)(frame + 0x2e58) = 0x1019560e0;  /* 0x100163d30 */
    *(uint64_t *)(frame + 0x2e04) = 0x609d;  /* 0x100163d40 */
    *(uint64_t *)(frame + 0x2df8) = 0x1019560e0;  /* 0x100163d44 */
    *(uint64_t *)(frame + 0x2e38) = 0x1019bfa90;  /* 0x100163d48 */
    *(uint64_t *)(frame + 0x2e28) = 0x1019bfaa0;  /* 0x100163d4c */
    *(uint64_t *)(frame + 0x2e18) = 0x1019bfab0;  /* 0x100163d58 */
    *(uint64_t *)(frame + 0x2e08) = 0x1019560e0;  /* 0x100163d5c */
    *(uint64_t *)(frame + 0x2e54) = 0x6098;  /* 0x100163d64 */
    *(uint64_t *)(frame + 0x2e48) = 0x1019560e0;  /* 0x100163d68 */
    *(uint64_t *)(frame + 0x2e44) = 0x6099;  /* 0x100163d70 */
    *(uint64_t *)(frame + 0x29b4) = 0x60e5;  /* 0x100163d78 */
    *(uint64_t *)(frame + 0x29a8) = 0x1019560e0;  /* 0x100163d7c */
    *(uint64_t *)(frame + 0x29a4) = 0x60e6;  /* 0x100163d84 */
    *(uint64_t *)(frame + 0x2998) = 0x1019bfdf0;  /* 0x100163d90 */
    *(uint64_t *)(frame + 0x2988) = 0x1019bfe00;  /* 0x100163d9c */
    *(uint64_t *)(frame + 0x2978) = 0x1019bfe10;  /* 0x100163da8 */
    *(uint64_t *)(frame + 0x2968) = 0x1019bfe20;  /* 0x100163db4 */
    *(uint64_t *)(frame + 0x2958) = 0x1019560e0;  /* 0x100163db8 */
    *(uint64_t *)(frame + 0x2954) = 0x60ed;  /* 0x100163dc0 */
    *(uint64_t *)(frame + 0x2948) = 0x1019bfe30;  /* 0x100163dcc */
    *(uint64_t *)(frame + 0x2938) = 0x1019bfe40;  /* 0x100163dd8 */
    *(uint64_t *)(frame + 0x2928) = 0x1019bfe50;  /* 0x100163de4 */
    *(uint64_t *)(frame + 0x2918) = 0x1019bfe60;  /* 0x100163df0 */
    *(uint64_t *)(frame + 0x2908) = 0x1019bfe70;  /* 0x100163dfc */
    *(uint64_t *)(frame + 0x28f8) = 0x1019bfe80;  /* 0x100163e08 */
    *(uint64_t *)(frame + 0x28e8) = 0x1019bfe90;  /* 0x100163e14 */
    *(uint64_t *)(frame + 0x28d8) = 0x1019560e0;  /* 0x100163e18 */
    *(uint64_t *)(frame + 0x28d4) = 0x60f6;  /* 0x100163e20 */
    *(uint64_t *)(frame + 0x28c8) = 0x1019bfea0;  /* 0x100163e2c */
    *(uint64_t *)(frame + 0x28b8) = 0x1019bfeb0;  /* 0x100163e38 */
    *(uint64_t *)(frame + 0x28a8) = 0x1019560e0;  /* 0x100163e3c */
    *(uint64_t *)(frame + 0x28a4) = 0x60f9;  /* 0x100163e44 */
    *(uint64_t *)(frame + 0x2898) = 0x1019bfec0;  /* 0x100163e50 */
    *(uint64_t *)(frame + 0x2888) = 0x1019bfed0;  /* 0x100163e5c */
    *(uint64_t *)(frame + 0x2878) = 0x1019560e0;  /* 0x100163e60 */
    *(uint64_t *)(frame + 0x2874) = 0x60fc;  /* 0x100163e68 */
    *(uint64_t *)(frame + 0x2868) = 0x1019bfee0;  /* 0x100163e74 */
    *(uint64_t *)(frame + 0x2858) = 0x1019bfef0;  /* 0x100163e80 */
    *(uint64_t *)(frame + 0x2848) = 0x1019bff00;  /* 0x100163e8c */
    *(uint64_t *)(frame + 0x2838) = 0x1019bff10;  /* 0x100163e98 */
    *(uint64_t *)(frame + 0x2828) = 0x1019560e0;  /* 0x100163e9c */
    *(uint64_t *)(frame + 0x2824) = 0x6102;  /* 0x100163ea4 */
    *(uint64_t *)(frame + 0x2818) = 0x1019bff20;  /* 0x100163eb0 */
    *(uint64_t *)(frame + 0x2808) = 0x1019bff30;  /* 0x100163ebc */
    *(uint64_t *)(frame + 0x27f8) = 0x1019bff40;  /* 0x100163ec8 */
    *(uint64_t *)(frame + 0x27e8) = 0x1019bff50;  /* 0x100163ed4 */
    *(uint64_t *)(frame + 0x27d8) = 0x1019bff60;  /* 0x100163ee0 */
    *(uint64_t *)(frame + 0x27c8) = 0x1019560e0;  /* 0x100163ee4 */
    *(uint64_t *)(frame + 0x27c4) = 0x6109;  /* 0x100163eec */
    *(uint64_t *)(frame + 0x27b8) = 0x1019bff70;  /* 0x100163ef8 */
    *(uint64_t *)(frame + 0x27a8) = 0x1019bff80;  /* 0x100163f04 */
    *(uint64_t *)(frame + 0x2798) = 0x1019560e0;  /* 0x100163f08 */
    *(uint64_t *)(frame + 0x2794) = 0x610c;  /* 0x100163f10 */
    *(uint64_t *)(frame + 0x2788) = 0x1019bff90;  /* 0x100163f1c */
    *(uint64_t *)(frame + 0x2778) = 0x1019bffa0;  /* 0x100163f28 */
    *(uint64_t *)(frame + 0x2768) = 0x1019bffb0;  /* 0x100163f34 */
    *(uint64_t *)(frame + 0x2758) = 0x1019560e0;  /* 0x100163f38 */
    *(uint64_t *)(frame + 0x2754) = 0x6110;  /* 0x100163f40 */
    *(uint64_t *)(frame + 0x2748) = 0x1019560e0;  /* 0x100163f44 */
    *(uint64_t *)(frame + 0x2744) = 0x60e5;  /* 0x100163f48 */
    *(uint64_t *)(frame + 0x2738) = 0x1019560e0;  /* 0x100163f4c */
    *(uint64_t *)(frame + 0x2734) = 0x6112;  /* 0x100163f54 */
    *(uint64_t *)(frame + 0x2728) = 0x1019bffc0;  /* 0x100163f60 */
    *(uint64_t *)(frame + 0x2718) = 0x1019bffd0;  /* 0x100163f6c */
    *(uint64_t *)(frame + 0x2708) = 0x1019560e0;  /* 0x100163f70 */
    *(uint64_t *)(frame + 0x2704) = 0x6115;  /* 0x100163f78 */
    *(uint64_t *)(frame + 0x26f8) = 0x1019560e0;  /* 0x100163f7c */
    *(uint64_t *)(frame + 0x26f4) = 0x60e2;  /* 0x100163f84 */
    *(uint64_t *)(frame + 0x26e8) = 0x1019560e0;  /* 0x100163f88 */
    *(uint64_t *)(frame + 0x26e4) = 0x6117;  /* 0x100163f90 */
    *(uint64_t *)(frame + 0x26d8) = 0x1019560e0;  /* 0x100163f94 */
    *(uint64_t *)(frame + 0x26d4) = 0x611c;  /* 0x100163f9c */
    *(uint64_t *)(frame + 0x26c8) = 0x1019560e0;  /* 0x100163fa0 */
    *(uint64_t *)(frame + 0x26c4) = 0x6119;  /* 0x100163fa8 */
    *(uint64_t *)(frame + 0x26b8) = 0x1019bffe0;  /* 0x100163fb4 */
    *(uint64_t *)(frame + 0x26a8) = 0x1019bfff0;  /* 0x100163fc0 */
    *(uint64_t *)(frame + 0x2698) = 0x1019560e0;  /* 0x100163fc4 */
    *(uint64_t *)(frame + 0x2694) = 0x611c;  /* 0x100163fd0 */
    *(uint64_t *)(frame + 0x2688) = 0x1019c0000;  /* 0x100163fd4 */
    *(uint64_t *)(frame + 0x2678) = 0x1019c0010;  /* 0x100163fe8 */
    *(uint64_t *)(frame + 0x2668) = 0x1019c0020;  /* 0x100163fec */
    *(uint64_t *)(frame + 0x2658) = 0x1019c0030;  /* 0x100164000 */
    *(uint64_t *)(frame + 0x2648) = 0x1019c0040;  /* 0x100164004 */
    *(uint64_t *)(frame + 0x2638) = 0x1019c0050;  /* 0x100164018 */
    *(uint64_t *)(frame + 0x2628) = 0x1019c0060;  /* 0x10016401c */
    *(uint64_t *)(frame + 0x2618) = 0x1019560e0;  /* 0x100164020 */
    *(uint64_t *)(frame + 0x2614) = 0x6125;  /* 0x100164030 */
    *(uint64_t *)(frame + 0x2608) = 0x1019c0070;  /* 0x100164034 */
    *(uint64_t *)(frame + 0x25f8) = 0x1019c0080;  /* 0x100164040 */
    *(uint64_t *)(frame + 0x25e8) = 0x1019560e0;  /* 0x100164044 */
    *(uint64_t *)(frame + 0x25e4) = 0x6128;  /* 0x10016404c */
    *(uint64_t *)(frame + 0x25d8) = 0x1019560e0;  /* 0x100164050 */
    *(uint64_t *)(frame + 0x25d4) = 0x6129;  /* 0x100164058 */
    *(uint64_t *)(frame + 0x25c8) = 0x1019560e0;  /* 0x10016405c */
    *(uint64_t *)(frame + 0x25c4) = 0x612a;  /* 0x100164064 */
    *(uint64_t *)(frame + 0x25b8) = 0x1019560e0;  /* 0x100164068 */
    *(uint64_t *)(frame + 0x25b4) = 0x612b;  /* 0x100164078 */
    *(uint64_t *)(frame + 0x25a8) = 0x1019c0090;  /* 0x10016407c */
    *(uint64_t *)(frame + 0x2598) = 0x1019c00a0;  /* 0x100164090 */
    *(uint64_t *)(frame + 0x2588) = 0x1019c00b0;  /* 0x100164094 */
    *(uint64_t *)(frame + 0x2578) = 0x1019c00c0;  /* 0x1001640a8 */
    *(uint64_t *)(frame + 0x2568) = 0x1019c00d0;  /* 0x1001640ac */
    *(uint64_t *)(frame + 0x2558) = 0x1019560e0;  /* 0x1001640b0 */
    *(uint64_t *)(frame + 0x2554) = 0x6131;  /* 0x1001640c0 */
    *(uint64_t *)(frame + 0x2548) = 0x1019c00e0;  /* 0x1001640c4 */
    *(uint64_t *)(frame + 0x2538) = 0x1019c00f0;  /* 0x1001640d0 */
    *(uint64_t *)(frame + 0x2528) = 0x1019560e0;  /* 0x1001640d4 */
    *(uint64_t *)(frame + 0x2524) = 0x6134;  /* 0x1001640dc */
    *(uint64_t *)(frame + 0x2518) = 0x1019560e0;  /* 0x1001640e0 */
    *(uint64_t *)(frame + 0x2514) = 0x6135;  /* 0x1001640e8 */
    *(uint64_t *)(frame + 0x2508) = 0x1019560e0;  /* 0x1001640ec */
    *(uint64_t *)(frame + 0x2504) = 0x6136;  /* 0x1001640f4 */
    *(uint64_t *)(frame + 0x24f8) = 0x1019c0100;  /* 0x100164108 */
    *(uint64_t *)(frame + 0x24e8) = 0x1019c0110;  /* 0x10016410c */
    *(uint64_t *)(frame + 0x24d8) = 0x1019560e0;  /* 0x100164110 */
    *(uint64_t *)(frame + 0x24d4) = 0x6139;  /* 0x100164120 */
    *(uint64_t *)(frame + 0x24c8) = 0x1019c0120;  /* 0x100164124 */
    *(uint64_t *)(frame + 0x24b8) = 0x1019c0130;  /* 0x100164130 */
    *(uint64_t *)(frame + 0x24a8) = 0x1019560e0;  /* 0x100164134 */
    *(uint64_t *)(frame + 0x24a4) = 0x613c;  /* 0x10016413c */
    *(uint64_t *)(frame + 0x2498) = 0x1019c0140;  /* 0x100164150 */
    *(uint64_t *)(frame + 0x2488) = 0x1019c0150;  /* 0x100164154 */
    *(uint64_t *)(frame + 0x2478) = 0x1019560e0;  /* 0x100164158 */
    *(uint64_t *)(frame + 0x2474) = 0x613f;  /* 0x100164168 */
    *(uint64_t *)(frame + 0x2468) = 0x1019c0160;  /* 0x10016416c */
    *(uint64_t *)(frame + 0x2458) = 0x1019c0170;  /* 0x100164180 */
    *(uint64_t *)(frame + 0x2448) = 0x1019c0180;  /* 0x100164184 */
    *(uint64_t *)(frame + 0x2438) = 0x1019c0190;  /* 0x100164198 */
    *(uint64_t *)(frame + 0x2428) = 0x1019c01a0;  /* 0x10016419c */
    *(uint64_t *)(frame + 0x2418) = 0x1019560e0;  /* 0x1001641a0 */
    *(uint64_t *)(frame + 0x2414) = 0x6145;  /* 0x1001641a8 */
    *(uint64_t *)(frame + 0x2408) = 0x1019560e0;  /* 0x1001641ac */
    *(uint64_t *)(frame + 0x2404) = 0x6146;  /* 0x1001641b4 */
    *(uint64_t *)(frame + 0x23f8) = 0x1019c01b0;  /* 0x1001641c0 */
    *(uint64_t *)(frame + 0x23e8) = 0x1019560e0;  /* 0x1001641c4 */
    *(uint64_t *)(frame + 0x23e4) = 0x6148;  /* 0x1001641cc */
    *(uint64_t *)(frame + 0x23d8) = 0x1019c01c0;  /* 0x1001641e0 */
    *(uint64_t *)(frame + 0x23c8) = 0x1019c01d0;  /* 0x1001641e4 */
    *(uint64_t *)(frame + 0x23b8) = 0x1019560e0;  /* 0x1001641e8 */
    *(uint64_t *)(frame + 0x23b4) = 0x6129;  /* 0x1001641ec */
    *(uint64_t *)(frame + 0x23a8) = 0x1019560e0;  /* 0x1001641f0 */
    *(uint64_t *)(frame + 0x23a4) = 0x614c;  /* 0x1001641f8 */
    *(uint64_t *)(frame + 0x2398) = 0x1019c01e0;  /* 0x100164204 */
    *(uint64_t *)(frame + 0x2388) = 0x1019c01f0;  /* 0x100164210 */
    *(uint64_t *)(frame + 0x2378) = 0x1019560e0;  /* 0x100164214 */
    *(uint64_t *)(frame + 0x2374) = 0x614f;  /* 0x10016421c */
    *(uint64_t *)(frame + 0x2368) = 0x1019c0200;  /* 0x100164228 */
    *(uint64_t *)(frame + 0x2358) = 0x1019c0210;  /* 0x100164234 */
    *(uint64_t *)(frame + 0x2348) = 0x1019c0220;  /* 0x100164240 */
    *(uint64_t *)(frame + 0x2338) = 0x1019c0230;  /* 0x10016424c */
    *(uint64_t *)(frame + 0x2328) = 0x1019560e0;  /* 0x100164250 */
    *(uint64_t *)(frame + 0x2324) = 0x6155;  /* 0x100164258 */
    *(uint64_t *)(frame + 0x2318) = 0x1019c0240;  /* 0x100164264 */
    *(uint64_t *)(frame + 0x2308) = 0x1019c0250;  /* 0x100164270 */
    *(uint64_t *)(frame + 0x22f8) = 0x1019560e0;  /* 0x100164274 */
    *(uint64_t *)(frame + 0x22f4) = 0x6158;  /* 0x10016427c */
    *(uint64_t *)(frame + 0x22e8) = 0x1019c0260;  /* 0x100164288 */
    *(uint64_t *)(frame + 0x22d8) = 0x1019560e0;  /* 0x10016428c */
    *(uint64_t *)(frame + 0x22d4) = 0x615a;  /* 0x100164294 */
    *(uint64_t *)(frame + 0x22c8) = 0x1019c0270;  /* 0x1001642a0 */
    *(uint64_t *)(frame + 0x22b8) = 0x1019c0280;  /* 0x1001642ac */
    *(uint64_t *)(frame + 0x22a8) = 0x1019560e0;  /* 0x1001642b0 */
    *(uint64_t *)(frame + 0x22a4) = 0x615d;  /* 0x1001642b8 */
    *(uint64_t *)(frame + 0x2298) = 0x1019c0290;  /* 0x1001642c4 */
    *(uint64_t *)(frame + 0x2288) = 0x1019c02a0;  /* 0x1001642d0 */
    *(uint64_t *)(frame + 0x2278) = 0x1019c02b0;  /* 0x1001642dc */
    *(uint64_t *)(frame + 0x2268) = 0x1019c02c0;  /* 0x1001642e8 */
    *(uint64_t *)(frame + 0x2258) = 0x1019c02d0;  /* 0x1001642f4 */
    *(uint64_t *)(frame + 0x2248) = 0x1019560e0;  /* 0x1001642f8 */
    *(uint64_t *)(frame + 0x2244) = 0x6163;  /* 0x100164300 */
    *(uint64_t *)(frame + 0x2238) = 0x1019560e0;  /* 0x100164304 */
    *(uint64_t *)(frame + 0x2234) = 0x6164;  /* 0x10016430c */
    *(uint64_t *)(frame + 0x2228) = 0x1019c02e0;  /* 0x100164318 */
    *(uint64_t *)(frame + 0x2218) = 0x1019c02f0;  /* 0x100164324 */
    *(uint64_t *)(frame + 0x2208) = 0x1019c0300;  /* 0x100164330 */
    *(uint64_t *)(frame + 0x21f8) = 0x1019c0310;  /* 0x10016433c */
    *(uint64_t *)(frame + 0x21e8) = 0x1019c0320;  /* 0x100164348 */
    *(uint64_t *)(frame + 0x21d8) = 0x1019c0330;  /* 0x100164354 */
    *(uint64_t *)(frame + 0x21c8) = 0x1019c0340;  /* 0x100164360 */
    *(uint64_t *)(frame + 0x21b8) = 0x1019c0350;  /* 0x10016436c */
    *(uint64_t *)(frame + 0x21a8) = 0x1019560e0;  /* 0x100164370 */
    *(uint64_t *)(frame + 0x21a4) = 0x616d;  /* 0x100164378 */
    *(uint64_t *)(frame + 0x2198) = 0x1019c0360;  /* 0x100164384 */
    *(uint64_t *)(frame + 0x2188) = 0x1019c0370;  /* 0x100164390 */
    *(uint64_t *)(frame + 0x2178) = 0x1019560e0;  /* 0x100164394 */
    *(uint64_t *)(frame + 0x2174) = 0x6170;  /* 0x10016439c */
    *(uint64_t *)(frame + 0x2168) = 0x1019c0380;  /* 0x1001643a8 */
    *(uint64_t *)(frame + 0x2158) = 0x1019c0390;  /* 0x1001643b4 */
    *(uint64_t *)(frame + 0x2148) = 0x1019c03a0;  /* 0x1001643c0 */
    *(uint64_t *)(frame + 0x2138) = 0x1019c03b0;  /* 0x1001643cc */
    *(uint64_t *)(frame + 0x2128) = 0x1019c03c0;  /* 0x1001643d8 */
    *(uint64_t *)(frame + 0x2118) = 0x1019c03d0;  /* 0x1001643e4 */
    *(uint64_t *)(frame + 0x2108) = 0x1019560e0;  /* 0x1001643e8 */
    *(uint64_t *)(frame + 0x2104) = 0x6177;  /* 0x1001643f0 */
    *(uint64_t *)(frame + 0x20f8) = 0x1019c03e0;  /* 0x1001643fc */
    *(uint64_t *)(frame + 0x20e8) = 0x1019c03f0;  /* 0x100164408 */
    *(uint64_t *)(frame + 0x20d8) = 0x1019560e0;  /* 0x10016440c */
    *(uint64_t *)(frame + 0x20d4) = 0x617a;  /* 0x100164414 */
    *(uint64_t *)(frame + 0x20c8) = 0x1019c0400;  /* 0x100164420 */
    *(uint64_t *)(frame + 0x20b8) = 0x1019c0410;  /* 0x10016442c */
    *(uint64_t *)(frame + 0x20a8) = 0x1019c0420;  /* 0x100164438 */
    *(uint64_t *)(frame + 0x2098) = 0x1019c0430;  /* 0x100164444 */
    *(uint64_t *)(frame + 0x2088) = 0x1019c0440;  /* 0x100164450 */
    *(uint64_t *)(frame + 0x2078) = 0x1019560e0;  /* 0x100164454 */
    *(uint64_t *)(frame + 0x2074) = 0x6180;  /* 0x10016445c */
    *(uint64_t *)(frame + 0x2068) = 0x1019c0450;  /* 0x100164468 */
    *(uint64_t *)(frame + 0x2058) = 0x1019c0460;  /* 0x100164474 */
    *(uint64_t *)(frame + 0x2048) = 0x1019c0470;  /* 0x100164480 */
    *(uint64_t *)(frame + 0x2038) = 0x1019c0480;  /* 0x10016448c */
    *(uint64_t *)(frame + 0x2028) = 0x1019c0490;  /* 0x100164498 */
    *(uint64_t *)(frame + 0x2018) = 0x1019560e0;  /* 0x10016449c */
    *(uint64_t *)(frame + 0x2014) = 0x6186;  /* 0x1001644a4 */
    *(uint64_t *)(frame + 0x2008) = 0x1019560e0;  /* 0x1001644a8 */
    *(uint64_t *)(frame + 0x2004) = 0x6187;  /* 0x1001644b0 */
    *(uint64_t *)(frame + 0x1ff8) = 0x1019c04a0;  /* 0x1001644bc */
    *(uint64_t *)(frame + 0x1fe8) = 0x1019c04b0;  /* 0x1001644c8 */
    *(uint64_t *)(frame + 0x1fd8) = 0x1019c04c0;  /* 0x1001644d4 */
    *(uint64_t *)(frame + 0x1fc8) = 0x1019c04d0;  /* 0x1001644e0 */
    *(uint64_t *)(frame + 0x1fb8) = 0x1019c04e0;  /* 0x1001644ec */
    *(uint64_t *)(frame + 0x1fa8) = 0x1019560e0;  /* 0x1001644f0 */
    *(uint64_t *)(frame + 0x1fa4) = 0x618d;  /* 0x1001644f8 */
    *(uint64_t *)(frame + 0x1f98) = 0x1019c04f0;  /* 0x100164504 */
    *(uint64_t *)(frame + 0x1f88) = 0x1019c0500;  /* 0x100164510 */
    *(uint64_t *)(frame + 0x1f78) = 0x1019c0510;  /* 0x10016451c */
    *(uint64_t *)(frame + 0x1f68) = 0x1019c0520;  /* 0x100164528 */
    *(uint64_t *)(frame + 0x1f58) = 0x1019c0530;  /* 0x100164534 */
    *(uint64_t *)(frame + 0x1f44) = 0x6193;  /* 0x10016453c */
    *(uint64_t *)(frame + 0x1f34) = 0x6194;  /* 0x100164544 */
    *(uint64_t *)(frame + 0x1f28) = 0x1019c0540;  /* 0x100164558 */
    *(uint64_t *)(frame + 0x1f18) = 0x1019c0550;  /* 0x10016455c */
    *(uint64_t *)(frame + 0x1f04) = 0x6197;  /* 0x100164564 */
    *(uint64_t *)(frame + 0x1ef4) = 0x6198;  /* 0x10016456c */
    *(uint64_t *)(frame + 0x1ee8) = 0x1019c0560;  /* 0x100164578 */
    *(uint64_t *)(frame + 0x1ed8) = 0x1019c0570;  /* 0x100164584 */
    *(uint64_t *)(frame + 0x1ec8) = 0x1019c0580;  /* 0x100164590 */
    *(uint64_t *)(frame + 0x1eb8) = 0x1019c0590;  /* 0x10016459c */
    *(uint64_t *)(frame + 0x1ea8) = 0x1019c05a0;  /* 0x1001645a8 */
    *(uint64_t *)(frame + 0x1e94) = 0x619e;  /* 0x1001645b0 */
    *(uint64_t *)(frame + 0x1e84) = 0x619f;  /* 0x1001645b8 */
    *(uint64_t *)(frame + 0x1e78) = 0x1019c05b0;  /* 0x1001645c4 */
    *(uint64_t *)(frame + 0x1e68) = 0x1019c05c0;  /* 0x1001645d0 */
    *(uint64_t *)(frame + 0x1e58) = 0x1019c05d0;  /* 0x1001645dc */
    *(uint64_t *)(frame + 0x1e48) = 0x1019c05e0;  /* 0x1001645e8 */
    *(uint64_t *)(frame + 0x1e38) = 0x1019c05f0;  /* 0x1001645f4 */
    *(uint64_t *)(frame + 0x1e24) = 0x61a5;  /* 0x1001645fc */
    *(uint64_t *)(frame + 0x1e18) = 0x1019c0600;  /* 0x100164608 */
    *(uint64_t *)(frame + 0x1e08) = 0x1019c0610;  /* 0x100164614 */
    *(uint64_t *)(frame + 0x1df8) = 0x1019c0620;  /* 0x100164620 */
    *(uint64_t *)(frame + 0x1de4) = 0x61a9;  /* 0x100164630 */
    *(uint64_t *)(frame + 0x1dd8) = 0x1019c0630;  /* 0x100164634 */
    *(uint64_t *)(frame + 0x1dc8) = 0x1019c0640;  /* 0x100164640 */
    *(uint64_t *)(frame + 0x1db4) = 0x61ac;  /* 0x100164648 */
    *(uint64_t *)(frame + 0x1da8) = 0x1019c0650;  /* 0x100164654 */
    *(uint64_t *)(frame + 0x1d98) = 0x1019c0660;  /* 0x100164660 */
    *(uint64_t *)(frame + 0x1d88) = 0x1019c0670;  /* 0x10016466c */
    *(uint64_t *)(frame + 0x1d78) = 0x1019c0680;  /* 0x100164678 */
    *(uint64_t *)(frame + 0x1c78) = 0x1019c0720;  /* 0x100164684 */
    *(uint64_t *)(frame + 0x1ba4) = 0x61d3;  /* 0x10016468c */
    *(uint64_t *)(frame + 0x1ae8) = 0x1019c0840;  /* 0x100164698 */
    *(uint64_t *)(frame + 0x18b4) = 0x6203;  /* 0x1001646a8 */
    *(uint64_t *)(frame + 0x18a4) = 0x6204;  /* 0x1001646b0 */
    *(uint64_t *)(frame + 0x1688) = 0x1019c0af0;  /* 0x1001646bc */
    *(uint64_t *)(frame + 0x15b8) = 0x1019c0b80;  /* 0x1001646c8 */
    *(uint64_t *)(frame + 0x1214) = 0x6274;  /* 0x1001646d8 */
    *(uint64_t *)(frame + 0x1198) = 0x1019c0e60;  /* 0x1001646dc */
    *(uint64_t *)(frame + 0x1148) = 0x1019c0e90;  /* 0x1001646f0 */
    *(uint64_t *)(frame + 0x1028) = 0x1019c0f40;  /* 0x1001646f4 */
    *(uint64_t *)(frame + 0xdd4) = 0x5fd9;  /* 0x100164704 */
    *(uint64_t *)(frame + 0x8f4) = 0x60eb;  /* 0x10016470c */
    *(uint64_t *)(frame + 0x8e8) = 0x1019560e0;  /* 0x100164710 */
    *(uint64_t *)(frame + 0x8e4) = 0x60ee;  /* 0x100164718 */
    *(uint64_t *)(frame + 0x8d8) = 0x1019560e0;  /* 0x10016471c */
    *(uint64_t *)(frame + 0x914) = 0x60e3;  /* 0x100164724 */
    *(uint64_t *)(frame + 0x908) = 0x1019560e0;  /* 0x100164728 */
    *(uint64_t *)(frame + 0x904) = 0x60e8;  /* 0x100164730 */
    *(uint64_t *)(frame + 0x8f8) = 0x1019560e0;  /* 0x100164734 */
    *(uint64_t *)(frame + 0x934) = 0x60dd;  /* 0x10016473c */
    *(uint64_t *)(frame + 0x928) = 0x1019560e0;  /* 0x100164740 */
    *(uint64_t *)(frame + 0x924) = 0x60e0;  /* 0x100164748 */
    *(uint64_t *)(frame + 0x918) = 0x1019560e0;  /* 0x10016474c */
    *(uint64_t *)(frame + 0x954) = 0x60d7;  /* 0x100164754 */
    *(uint64_t *)(frame + 0x948) = 0x1019560e0;  /* 0x100164758 */
    *(uint64_t *)(frame + 0x944) = 0x60da;  /* 0x100164760 */
    *(uint64_t *)(frame + 0x938) = 0x1019560e0;  /* 0x100164764 */
    *(uint64_t *)(frame + 0x974) = 0x60d1;  /* 0x10016476c */
    *(uint64_t *)(frame + 0x968) = 0x1019560e0;  /* 0x100164770 */
    *(uint64_t *)(frame + 0x964) = 0x60d4;  /* 0x100164778 */
    *(uint64_t *)(frame + 0x958) = 0x1019560e0;  /* 0x10016477c */
    *(uint64_t *)(frame + 0x994) = 0x60cb;  /* 0x100164784 */
    *(uint64_t *)(frame + 0x988) = 0x1019560e0;  /* 0x100164788 */
    *(uint64_t *)(frame + 0x984) = 0x60ce;  /* 0x100164790 */
    *(uint64_t *)(frame + 0x978) = 0x1019560e0;  /* 0x100164794 */
    *(uint64_t *)(frame + 0x9b4) = 0x60c4;  /* 0x10016479c */
    *(uint64_t *)(frame + 0x9a8) = 0x1019560e0;  /* 0x1001647a0 */
    *(uint64_t *)(frame + 0x9a4) = 0x60c8;  /* 0x1001647a8 */
    *(uint64_t *)(frame + 0x998) = 0x1019560e0;  /* 0x1001647ac */
    *(uint64_t *)(frame + 0x9d4) = 0x60be;  /* 0x1001647b4 */
    *(uint64_t *)(frame + 0x9c8) = 0x1019560e0;  /* 0x1001647b8 */
    *(uint64_t *)(frame + 0x9c4) = 0x60c1;  /* 0x1001647c0 */
    *(uint64_t *)(frame + 0x9b8) = 0x1019560e0;  /* 0x1001647c4 */
    *(uint64_t *)(frame + 0x9f4) = 0x60b8;  /* 0x1001647cc */
    *(uint64_t *)(frame + 0x9e8) = 0x1019560e0;  /* 0x1001647d0 */
    *(uint64_t *)(frame + 0x9e4) = 0x60bb;  /* 0x1001647d8 */
    *(uint64_t *)(frame + 0x9d8) = 0x1019560e0;  /* 0x1001647dc */
    *(uint64_t *)(frame + 0xa14) = 0x60b1;  /* 0x1001647e4 */
    *(uint64_t *)(frame + 0xa08) = 0x1019560e0;  /* 0x1001647e8 */
    *(uint64_t *)(frame + 0xa04) = 0x60b4;  /* 0x1001647f0 */
    *(uint64_t *)(frame + 0x9f8) = 0x1019560e0;  /* 0x1001647f4 */
    *(uint64_t *)(frame + 0xa34) = 0x60ab;  /* 0x1001647fc */
    *(uint64_t *)(frame + 0xa28) = 0x1019560e0;  /* 0x100164800 */
    *(uint64_t *)(frame + 0xa24) = 0x60ae;  /* 0x100164808 */
    *(uint64_t *)(frame + 0xa18) = 0x1019560e0;  /* 0x10016480c */
    *(uint64_t *)(frame + 0xa54) = 0x60a5;  /* 0x100164814 */
    *(uint64_t *)(frame + 0xa48) = 0x1019560e0;  /* 0x100164818 */
    *(uint64_t *)(frame + 0xa44) = 0x60a8;  /* 0x100164820 */
    *(uint64_t *)(frame + 0xa38) = 0x1019560e0;  /* 0x100164824 */
    *(uint64_t *)(frame + 0xa74) = 0x609a;  /* 0x10016482c */
    *(uint64_t *)(frame + 0xa68) = 0x1019560e0;  /* 0x100164830 */
    *(uint64_t *)(frame + 0xa64) = 0x60a1;  /* 0x100164838 */
    *(uint64_t *)(frame + 0xa58) = 0x1019560e0;  /* 0x10016483c */
    *(uint64_t *)(frame + 0xa94) = 0x6090;  /* 0x100164844 */
    *(uint64_t *)(frame + 0xa88) = 0x1019560e0;  /* 0x100164848 */
    *(uint64_t *)(frame + 0xa84) = 0x6094;  /* 0x100164850 */
    *(uint64_t *)(frame + 0xa78) = 0x1019560e0;  /* 0x100164854 */
    *(uint64_t *)(frame + 0xab4) = 0x6089;  /* 0x10016485c */
    *(uint64_t *)(frame + 0xaa8) = 0x1019560e0;  /* 0x100164860 */
    *(uint64_t *)(frame + 0xaa4) = 0x608d;  /* 0x100164868 */
    *(uint64_t *)(frame + 0xa98) = 0x1019560e0;  /* 0x10016486c */
    *(uint64_t *)(frame + 0xad4) = 0x6081;  /* 0x100164874 */
    *(uint64_t *)(frame + 0xac8) = 0x1019560e0;  /* 0x100164878 */
    *(uint64_t *)(frame + 0xac4) = 0x6084;  /* 0x100164880 */
    *(uint64_t *)(frame + 0xab8) = 0x1019560e0;  /* 0x100164884 */
    *(uint64_t *)(frame + 0xaf4) = 0x6079;  /* 0x10016488c */
    *(uint64_t *)(frame + 0xae8) = 0x1019560e0;  /* 0x100164890 */
    *(uint64_t *)(frame + 0xae4) = 0x607e;  /* 0x100164898 */
    *(uint64_t *)(frame + 0xad8) = 0x1019560e0;  /* 0x10016489c */
    *(uint64_t *)(frame + 0xb14) = 0x6071;  /* 0x1001648a4 */
    *(uint64_t *)(frame + 0xb08) = 0x1019560e0;  /* 0x1001648a8 */
    *(uint64_t *)(frame + 0xb04) = 0x6075;  /* 0x1001648b0 */
    *(uint64_t *)(frame + 0xaf8) = 0x1019560e0;  /* 0x1001648b4 */
    *(uint64_t *)(frame + 0xb34) = 0x606a;  /* 0x1001648bc */
    *(uint64_t *)(frame + 0xb28) = 0x1019560e0;  /* 0x1001648c0 */
    *(uint64_t *)(frame + 0xb24) = 0x606d;  /* 0x1001648c8 */
    *(uint64_t *)(frame + 0xb18) = 0x1019560e0;  /* 0x1001648cc */
    *(uint64_t *)(frame + 0xb54) = 0x6063;  /* 0x1001648d4 */
    *(uint64_t *)(frame + 0xb48) = 0x1019560e0;  /* 0x1001648d8 */
    *(uint64_t *)(frame + 0xb44) = 0x6066;  /* 0x1001648e0 */
    *(uint64_t *)(frame + 0xb38) = 0x1019560e0;  /* 0x1001648e4 */
    *(uint64_t *)(frame + 0xb74) = 0x605d;  /* 0x1001648ec */
    *(uint64_t *)(frame + 0xb68) = 0x1019560e0;  /* 0x1001648f0 */
    *(uint64_t *)(frame + 0xb64) = 0x6060;  /* 0x1001648f8 */
    *(uint64_t *)(frame + 0xb58) = 0x1019560e0;  /* 0x1001648fc */
    *(uint64_t *)(frame + 0xb94) = 0x6057;  /* 0x100164904 */
    *(uint64_t *)(frame + 0xb88) = 0x1019560e0;  /* 0x100164908 */
    *(uint64_t *)(frame + 0xb84) = 0x605a;  /* 0x100164910 */
    *(uint64_t *)(frame + 0xb78) = 0x1019560e0;  /* 0x100164914 */
    *(uint64_t *)(frame + 0xbb4) = 0x6050;  /* 0x10016491c */
    *(uint64_t *)(frame + 0xba8) = 0x1019560e0;  /* 0x100164920 */
    *(uint64_t *)(frame + 0xba4) = 0x6053;  /* 0x100164928 */
    *(uint64_t *)(frame + 0xb98) = 0x1019560e0;  /* 0x10016492c */
    *(uint64_t *)(frame + 0xbd4) = 0x604a;  /* 0x100164934 */
    *(uint64_t *)(frame + 0xbc8) = 0x1019560e0;  /* 0x100164938 */
    *(uint64_t *)(frame + 0xbc4) = 0x604d;  /* 0x100164940 */
    *(uint64_t *)(frame + 0xbb8) = 0x1019560e0;  /* 0x100164944 */
    *(uint64_t *)(frame + 0xbf4) = 0x6043;  /* 0x10016494c */
    *(uint64_t *)(frame + 0xbe8) = 0x1019560e0;  /* 0x100164950 */
    *(uint64_t *)(frame + 0xbe4) = 0x6047;  /* 0x100164958 */
    *(uint64_t *)(frame + 0xbd8) = 0x1019560e0;  /* 0x10016495c */
    *(uint64_t *)(frame + 0xc14) = 0x603d;  /* 0x100164964 */
    *(uint64_t *)(frame + 0xc08) = 0x1019560e0;  /* 0x100164968 */
    *(uint64_t *)(frame + 0xc04) = 0x6040;  /* 0x100164970 */
    *(uint64_t *)(frame + 0xbf8) = 0x1019560e0;  /* 0x100164974 */
    *(uint64_t *)(frame + 0xc34) = 0x6037;  /* 0x10016497c */
    *(uint64_t *)(frame + 0xc28) = 0x1019560e0;  /* 0x100164980 */
    *(uint64_t *)(frame + 0xc24) = 0x603a;  /* 0x100164988 */
    *(uint64_t *)(frame + 0xc18) = 0x1019560e0;  /* 0x10016498c */
    *(uint64_t *)(frame + 0xc54) = 0x6031;  /* 0x100164994 */
    *(uint64_t *)(frame + 0xc48) = 0x1019560e0;  /* 0x100164998 */
    *(uint64_t *)(frame + 0xc44) = 0x6034;  /* 0x1001649a0 */
    *(uint64_t *)(frame + 0xc38) = 0x1019560e0;  /* 0x1001649a4 */
    *(uint64_t *)(frame + 0xc74) = 0x6027;  /* 0x1001649ac */
    *(uint64_t *)(frame + 0xc68) = 0x1019560e0;  /* 0x1001649b0 */
    *(uint64_t *)(frame + 0xc64) = 0x602d;  /* 0x1001649b8 */
    *(uint64_t *)(frame + 0xc58) = 0x1019560e0;  /* 0x1001649bc */
    *(uint64_t *)(frame + 0xc94) = 0x601f;  /* 0x1001649c4 */
    *(uint64_t *)(frame + 0xc88) = 0x1019560e0;  /* 0x1001649c8 */
    *(uint64_t *)(frame + 0xc84) = 0x6023;  /* 0x1001649d0 */
    *(uint64_t *)(frame + 0xc78) = 0x1019560e0;  /* 0x1001649d4 */
    *(uint64_t *)(frame + 0xcb4) = 0x6018;  /* 0x1001649dc */
    *(uint64_t *)(frame + 0xca8) = 0x1019560e0;  /* 0x1001649e0 */
    *(uint64_t *)(frame + 0xca4) = 0x601c;  /* 0x1001649e8 */
    *(uint64_t *)(frame + 0xc98) = 0x1019560e0;  /* 0x1001649ec */
    *(uint64_t *)(frame + 0xcd4) = 0x600f;  /* 0x1001649f4 */
    *(uint64_t *)(frame + 0xcc8) = 0x1019560e0;  /* 0x1001649f8 */
    *(uint64_t *)(frame + 0xcc4) = 0x6015;  /* 0x100164a00 */
    *(uint64_t *)(frame + 0xcb8) = 0x1019560e0;  /* 0x100164a04 */
    *(uint64_t *)(frame + 0xcf4) = 0x6009;  /* 0x100164a0c */
    *(uint64_t *)(frame + 0xce8) = 0x1019560e0;  /* 0x100164a10 */
    *(uint64_t *)(frame + 0xce4) = 0x600c;  /* 0x100164a18 */
    *(uint64_t *)(frame + 0xcd8) = 0x1019560e0;  /* 0x100164a1c */
    *(uint64_t *)(frame + 0xd14) = 0x6002;  /* 0x100164a24 */
    *(uint64_t *)(frame + 0xd08) = 0x1019560e0;  /* 0x100164a28 */
    *(uint64_t *)(frame + 0xd04) = 0x6006;  /* 0x100164a30 */
    *(uint64_t *)(frame + 0xcf8) = 0x1019560e0;  /* 0x100164a34 */
    *(uint64_t *)(frame + 0xd34) = 0x5ffb;  /* 0x100164a3c */
    *(uint64_t *)(frame + 0xd28) = 0x1019560e0;  /* 0x100164a40 */
    *(uint64_t *)(frame + 0xd24) = 0x5fff;  /* 0x100164a48 */
    *(uint64_t *)(frame + 0xd18) = 0x1019560e0;  /* 0x100164a4c */
    *(uint64_t *)(frame + 0xd54) = 0x5ff4;  /* 0x100164a54 */
    *(uint64_t *)(frame + 0xd48) = 0x1019560e0;  /* 0x100164a58 */
    *(uint64_t *)(frame + 0xd44) = 0x5ff8;  /* 0x100164a60 */
    *(uint64_t *)(frame + 0xd38) = 0x1019560e0;  /* 0x100164a64 */
    *(uint64_t *)(frame + 0xd74) = 0x5fee;  /* 0x100164a6c */
    *(uint64_t *)(frame + 0xd68) = 0x1019560e0;  /* 0x100164a70 */
    *(uint64_t *)(frame + 0xd64) = 0x5ff1;  /* 0x100164a78 */
    *(uint64_t *)(frame + 0xd58) = 0x1019560e0;  /* 0x100164a7c */
    *(uint64_t *)(frame + 0xd94) = 0x5fe6;  /* 0x100164a84 */
    *(uint64_t *)(frame + 0xd88) = 0x1019560e0;  /* 0x100164a88 */
    *(uint64_t *)(frame + 0xd84) = 0x5fe9;  /* 0x100164a90 */
    *(uint64_t *)(frame + 0xd78) = 0x1019560e0;  /* 0x100164a94 */
    *(uint64_t *)(frame + 0xdb4) = 0x5fdf;  /* 0x100164a9c */
    *(uint64_t *)(frame + 0xda8) = 0x1019560e0;  /* 0x100164aa0 */
    *(uint64_t *)(frame + 0xda4) = 0x5fe3;  /* 0x100164aa8 */
    *(uint64_t *)(frame + 0xd98) = 0x1019560e0;  /* 0x100164aac */
    *(uint64_t *)(frame + 0xdc4) = 0x5fdc;  /* 0x100164ab4 */
    *(uint64_t *)(frame + 0xdc8) = 0x1019560e0;  /* 0x100164ac0 */
    *(uint64_t *)(frame + 0xdb8) = 0x1019560e0;  /* 0x100164ac4 */
    *(uint64_t *)(frame + 0xf98) = 0x1019c0fa0;  /* 0x100164ac8 */
    *(uint64_t *)(frame + 0xde4) = 0x5fd6;  /* 0x100164ad0 */
    *(uint64_t *)(frame + 0xde8) = 0x1019560e0;  /* 0x100164ad8 */
    *(uint64_t *)(frame + 0xdd8) = 0x1019560e0;  /* 0x100164adc */
    *(uint64_t *)(frame + 0xe24) = 0x62b5;  /* 0x100164ae0 */
    *(uint64_t *)(frame + 0xdf4) = 0x5fd3;  /* 0x100164ae8 */
    *(uint64_t *)(frame + 0xdf8) = 0x1019560e0;  /* 0x100164af4 */
    *(uint64_t *)(frame + 0xe18) = 0x1019c10a0;  /* 0x100164af8 */
    *(uint64_t *)(frame + 0xe08) = 0x1019c10b0;  /* 0x100164b04 */
    *(uint64_t *)(frame + 0x1f48) = 0x1019560e0;  /* 0x100164b10 */
    *(uint64_t *)(frame + 0xe48) = 0x1019c1080;  /* 0x100164b14 */
    *(uint64_t *)(frame + 0xe38) = 0x1019c1090;  /* 0x100164b20 */
    *(uint64_t *)(frame + 0xe28) = 0x1019560e0;  /* 0x100164b24 */
    *(uint64_t *)(frame + 0xe68) = 0x1019c1070;  /* 0x100164b30 */
    *(uint64_t *)(frame + 0xe58) = 0x1019560e0;  /* 0x100164b34 */
    *(uint64_t *)(frame + 0xe54) = 0x62b2;  /* 0x100164b3c */
    *(uint64_t *)(frame + 0xe88) = 0x1019560e0;  /* 0x100164b40 */
    *(uint64_t *)(frame + 0xe84) = 0x62ae;  /* 0x100164b48 */
    *(uint64_t *)(frame + 0xe78) = 0x1019c1060;  /* 0x100164b54 */
    *(uint64_t *)(frame + 0xec8) = 0x1019c1040;  /* 0x100164b5c */
    *(uint64_t *)(frame + 0xea4) = 0x6284;  /* 0x100164b60 */
    *(uint64_t *)(frame + 0xe98) = 0x1019560e0;  /* 0x100164b64 */
    *(uint64_t *)(frame + 0xe94) = 0x62ad;  /* 0x100164b6c */
    *(uint64_t *)(frame + 0xeb8) = 0x1019c1050;  /* 0x100164b78 */
    *(uint64_t *)(frame + 0xea8) = 0x1019560e0;  /* 0x100164b84 */
    *(uint64_t *)(frame + 0xf08) = 0x1019c1010;  /* 0x100164b88 */
    *(uint64_t *)(frame + 0xed4) = 0x62a9;  /* 0x100164b90 */
    *(uint64_t *)(frame + 0xed8) = 0x1019560e0;  /* 0x100164b9c */
    *(uint64_t *)(frame + 0xef8) = 0x1019c1020;  /* 0x100164ba0 */
    *(uint64_t *)(frame + 0xee8) = 0x1019c1030;  /* 0x100164bac */
    *(uint64_t *)(frame + 0xf68) = 0x1019c0fd0;  /* 0x100164bb8 */
    *(uint64_t *)(frame + 0xf44) = 0x62a2;  /* 0x100164bc0 */
    *(uint64_t *)(frame + 0xf18) = 0x1019560e0;  /* 0x100164bc4 */
    *(uint64_t *)(frame + 0xf14) = 0x62a5;  /* 0x100164bcc */
    *(uint64_t *)(frame + 0xf38) = 0x1019c0ff0;  /* 0x100164bd8 */
    *(uint64_t *)(frame + 0xf28) = 0x1019c1000;  /* 0x100164be4 */
    *(uint64_t *)(frame + 0xf58) = 0x1019c0fe0;  /* 0x100164bf0 */
    *(uint64_t *)(frame + 0xf48) = 0x1019560e0;  /* 0x100164bfc */
    *(uint64_t *)(frame + 0x1f38) = 0x1019560e0;  /* 0x100164c00 */
    *(uint64_t *)(frame + 0xf88) = 0x1019c0fb0;  /* 0x100164c04 */
    *(uint64_t *)(frame + 0xf78) = 0x1019c0fc0;  /* 0x100164c10 */
    *(uint64_t *)(frame + 0xfd4) = 0x6299;  /* 0x100164c18 */
    *(uint64_t *)(frame + 0xfa4) = 0x629c;  /* 0x100164c20 */
    *(uint64_t *)(frame + 0xfa8) = 0x1019560e0;  /* 0x100164c2c */
    *(uint64_t *)(frame + 0xfc8) = 0x1019c0f80;  /* 0x100164c30 */
    *(uint64_t *)(frame + 0xfb8) = 0x1019c0f90;  /* 0x100164c3c */
    *(uint64_t *)(frame + 0x1f08) = 0x1019560e0;  /* 0x100164c48 */
    *(uint64_t *)(frame + 0xff8) = 0x1019c0f60;  /* 0x100164c4c */
    *(uint64_t *)(frame + 0xfe8) = 0x1019c0f70;  /* 0x100164c58 */
    *(uint64_t *)(frame + 0xfd8) = 0x1019560e0;  /* 0x100164c5c */
    *(uint64_t *)(frame + 0x1018) = 0x1019c0f50;  /* 0x100164c68 */
    *(uint64_t *)(frame + 0x1008) = 0x1019560e0;  /* 0x100164c6c */
    *(uint64_t *)(frame + 0x1004) = 0x6296;  /* 0x100164c74 */
    *(uint64_t *)(frame + 0x1068) = 0x1019560e0;  /* 0x100164c78 */
    *(uint64_t *)(frame + 0x1064) = 0x6290;  /* 0x100164c80 */
    *(uint64_t *)(frame + 0x1038) = 0x1019560e0;  /* 0x100164c84 */
    *(uint64_t *)(frame + 0x1034) = 0x6293;  /* 0x100164c8c */
    *(uint64_t *)(frame + 0x1058) = 0x1019c0f20;  /* 0x100164c98 */
    *(uint64_t *)(frame + 0x1048) = 0x1019c0f30;  /* 0x100164ca4 */
    *(uint64_t *)(frame + 0x1108) = 0x1019560e0;  /* 0x100164ca8 */
    *(uint64_t *)(frame + 0x10a4) = 0x628c;  /* 0x100164cb0 */
    *(uint64_t *)(frame + 0x1078) = 0x1019560e0;  /* 0x100164cb4 */
    *(uint64_t *)(frame + 0x1074) = 0x628f;  /* 0x100164cbc */
    *(uint64_t *)(frame + 0x1098) = 0x1019c0f00;  /* 0x100164cc8 */
    *(uint64_t *)(frame + 0x1088) = 0x1019c0f10;  /* 0x100164cd4 */
    *(uint64_t *)(frame + 0x1104) = 0x6286;  /* 0x100164cdc */
    *(uint64_t *)(frame + 0x10b8) = 0x1019c0ef0;  /* 0x100164ce8 */
    *(uint64_t *)(frame + 0x10a8) = 0x1019560e0;  /* 0x100164cec */
    *(uint64_t *)(frame + 0x10d8) = 0x1019c0ed0;  /* 0x100164cf8 */
    *(uint64_t *)(frame + 0x10c8) = 0x1019c0ee0;  /* 0x100164d04 */
    *(uint64_t *)(frame + 0x10f8) = 0x1019c0eb0;  /* 0x100164d10 */
    *(uint64_t *)(frame + 0x10e8) = 0x1019c0ec0;  /* 0x100164d1c */
    *(uint64_t *)(frame + 0x1124) = 0x6284;  /* 0x100164d28 */
    *(uint64_t *)(frame + 0x1118) = 0x1019560e0;  /* 0x100164d2c */
    *(uint64_t *)(frame + 0x1114) = 0x6285;  /* 0x100164d34 */
    *(uint64_t *)(frame + 0x1138) = 0x1019c0ea0;  /* 0x100164d40 */
    *(uint64_t *)(frame + 0x1128) = 0x1019560e0;  /* 0x100164d4c */
    *(uint64_t *)(frame + 0x1208) = 0x1019c0e00;  /* 0x100164d50 */
    *(uint64_t *)(frame + 0x1184) = 0x627e;  /* 0x100164d58 */
    *(uint64_t *)(frame + 0x1158) = 0x1019560e0;  /* 0x100164d5c */
    *(uint64_t *)(frame + 0x1154) = 0x6281;  /* 0x100164d64 */
    *(uint64_t *)(frame + 0x1178) = 0x1019c0e70;  /* 0x100164d70 */
    *(uint64_t *)(frame + 0x1168) = 0x1019c0e80;  /* 0x100164d7c */
    *(uint64_t *)(frame + 0x11d8) = 0x1019c0e20;  /* 0x100164d84 */
    *(uint64_t *)(frame + 0x11a8) = 0x1019c0e50;  /* 0x100164d90 */
    *(uint64_t *)(frame + 0x1188) = 0x1019560e0;  /* 0x100164d94 */
    *(uint64_t *)(frame + 0x11c8) = 0x1019c0e30;  /* 0x100164da0 */
    *(uint64_t *)(frame + 0x11b8) = 0x1019c0e40;  /* 0x100164dac */
    *(uint64_t *)(frame + 0x11f8) = 0x1019c0e10;  /* 0x100164db8 */
    *(uint64_t *)(frame + 0x11e8) = 0x1019560e0;  /* 0x100164dc0 */
    *(uint64_t *)(frame + 0x11e4) = 0x6277;  /* 0x100164dc4 */
    *(uint64_t *)(frame + 0x1584) = 0x6237;  /* 0x100164dc8 */
    *(uint64_t *)(frame + 0x1224) = 0x6277;  /* 0x100164dd0 */
    *(uint64_t *)(frame + 0x1228) = 0x1019560e0;  /* 0x100164dd8 */
    *(uint64_t *)(frame + 0x1218) = 0x1019560e0;  /* 0x100164ddc */
    *(uint64_t *)(frame + 0x1244) = 0x623d;  /* 0x100164de0 */
    *(uint64_t *)(frame + 0x1234) = 0x6272;  /* 0x100164de8 */
    *(uint64_t *)(frame + 0x1238) = 0x1019560e0;  /* 0x100164df4 */
    *(uint64_t *)(frame + 0x1268) = 0x1019c0de0;  /* 0x100164df8 */
    *(uint64_t *)(frame + 0x1258) = 0x1019c0df0;  /* 0x100164e04 */
    *(uint64_t *)(frame + 0x1248) = 0x1019560e0;  /* 0x100164e0c */
    *(uint64_t *)(frame + 0x1284) = 0x626d;  /* 0x100164e10 */
    *(uint64_t *)(frame + 0x1274) = 0x626e;  /* 0x100164e18 */
    *(uint64_t *)(frame + 0x1278) = 0x1019560e0;  /* 0x100164e24 */
    *(uint64_t *)(frame + 0x14c8) = 0x1019c0c30;  /* 0x100164e28 */
    *(uint64_t *)(frame + 0x1298) = 0x1019560e0;  /* 0x100164e34 */
    *(uint64_t *)(frame + 0x1294) = 0x6240;  /* 0x100164e38 */
    *(uint64_t *)(frame + 0x1288) = 0x1019560e0;  /* 0x100164e3c */
    *(uint64_t *)(frame + 0x12d8) = 0x1019c0db0;  /* 0x100164e40 */
    *(uint64_t *)(frame + 0x12a4) = 0x626b;  /* 0x100164e48 */
    *(uint64_t *)(frame + 0x12a8) = 0x1019560e0;  /* 0x100164e54 */
    *(uint64_t *)(frame + 0x12c8) = 0x1019c0dc0;  /* 0x100164e58 */
    *(uint64_t *)(frame + 0x12b8) = 0x1019c0dd0;  /* 0x100164e64 */
    *(uint64_t *)(frame + 0x1398) = 0x1019c0d20;  /* 0x100164e70 */
    *(uint64_t *)(frame + 0x12f4) = 0x6266;  /* 0x100164e78 */
    *(uint64_t *)(frame + 0x12e8) = 0x1019560e0;  /* 0x100164e7c */
    *(uint64_t *)(frame + 0x12e4) = 0x6267;  /* 0x100164e84 */
    *(uint64_t *)(frame + 0x1354) = 0x625f;  /* 0x100164e8c */
    *(uint64_t *)(frame + 0x1308) = 0x1019c0da0;  /* 0x100164e98 */
    *(uint64_t *)(frame + 0x12f8) = 0x1019560e0;  /* 0x100164e9c */
    *(uint64_t *)(frame + 0x1328) = 0x1019c0d80;  /* 0x100164ea8 */
    *(uint64_t *)(frame + 0x1318) = 0x1019c0d90;  /* 0x100164eb4 */
    *(uint64_t *)(frame + 0x1348) = 0x1019c0d60;  /* 0x100164ec0 */
    *(uint64_t *)(frame + 0x1338) = 0x1019c0d70;  /* 0x100164ecc */
    *(uint64_t *)(frame + 0x1368) = 0x1019c0d50;  /* 0x100164ed8 */
    *(uint64_t *)(frame + 0x1358) = 0x1019560e0;  /* 0x100164ee4 */
    *(uint64_t *)(frame + 0x1388) = 0x1019c0d30;  /* 0x100164ee8 */
    *(uint64_t *)(frame + 0x1378) = 0x1019c0d40;  /* 0x100164ef4 */
    *(uint64_t *)(frame + 0x13f8) = 0x1019c0ce0;  /* 0x100164f00 */
    *(uint64_t *)(frame + 0x13d4) = 0x6256;  /* 0x100164f08 */
    *(uint64_t *)(frame + 0x13a8) = 0x1019560e0;  /* 0x100164f0c */
    *(uint64_t *)(frame + 0x13a4) = 0x6259;  /* 0x100164f14 */
    *(uint64_t *)(frame + 0x13c8) = 0x1019c0d00;  /* 0x100164f20 */
    *(uint64_t *)(frame + 0x13b8) = 0x1019c0d10;  /* 0x100164f2c */
    *(uint64_t *)(frame + 0x13e8) = 0x1019c0cf0;  /* 0x100164f38 */
    *(uint64_t *)(frame + 0x13d8) = 0x1019560e0;  /* 0x100164f44 */
    *(uint64_t *)(frame + 0x1478) = 0x1019c0c70;  /* 0x100164f48 */
    *(uint64_t *)(frame + 0x1404) = 0x6253;  /* 0x100164f50 */
    *(uint64_t *)(frame + 0x1408) = 0x1019560e0;  /* 0x100164f5c */
    *(uint64_t *)(frame + 0x1428) = 0x1019c0cc0;  /* 0x100164f60 */
    *(uint64_t *)(frame + 0x1418) = 0x1019c0cd0;  /* 0x100164f6c */
    *(uint64_t *)(frame + 0x1448) = 0x1019c0ca0;  /* 0x100164f78 */
    *(uint64_t *)(frame + 0x1438) = 0x1019c0cb0;  /* 0x100164f84 */
    *(uint64_t *)(frame + 0x1468) = 0x1019c0c80;  /* 0x100164f90 */
    *(uint64_t *)(frame + 0x1458) = 0x1019c0c90;  /* 0x100164f9c */
    *(uint64_t *)(frame + 0x14b8) = 0x1019c0c40;  /* 0x100164fa8 */
    *(uint64_t *)(frame + 0x1484) = 0x624a;  /* 0x100164fb0 */
    *(uint64_t *)(frame + 0x1488) = 0x1019560e0;  /* 0x100164fbc */
    *(uint64_t *)(frame + 0x14a8) = 0x1019c0c50;  /* 0x100164fc0 */
    *(uint64_t *)(frame + 0x1498) = 0x1019c0c60;  /* 0x100164fcc */
    *(uint64_t *)(frame + 0x1504) = 0x6240;  /* 0x100164fd8 */
    *(uint64_t *)(frame + 0x14d4) = 0x6243;  /* 0x100164fe0 */
    *(uint64_t *)(frame + 0x14d8) = 0x1019560e0;  /* 0x100164fec */
    *(uint64_t *)(frame + 0x14f8) = 0x1019c0c10;  /* 0x100164ff0 */
    *(uint64_t *)(frame + 0x14e8) = 0x1019c0c20;  /* 0x100164ffc */
    *(uint64_t *)(frame + 0x1ef8) = 0x1019560e0;  /* 0x100165008 */
    *(uint64_t *)(frame + 0x1548) = 0x1019c0bd0;  /* 0x10016500c */
    *(uint64_t *)(frame + 0x1518) = 0x1019c0c00;  /* 0x100165018 */
    *(uint64_t *)(frame + 0x1508) = 0x1019560e0;  /* 0x10016501c */
    *(uint64_t *)(frame + 0x1538) = 0x1019c0be0;  /* 0x100165028 */
    *(uint64_t *)(frame + 0x1528) = 0x1019c0bf0;  /* 0x100165034 */
    *(uint64_t *)(frame + 0x1568) = 0x1019c0bc0;  /* 0x100165040 */
    *(uint64_t *)(frame + 0x1558) = 0x1019560e0;  /* 0x100165044 */
    *(uint64_t *)(frame + 0x1554) = 0x623a;  /* 0x10016504c */
    *(uint64_t *)(frame + 0x1578) = 0x1019c0bb0;  /* 0x100165058 */
    *(uint64_t *)(frame + 0x1588) = 0x1019560e0;  /* 0x100165064 */
    *(uint64_t *)(frame + 0x1e98) = 0x1019560e0;  /* 0x100165068 */
    *(uint64_t *)(frame + 0x15a8) = 0x1019c0b90;  /* 0x10016506c */
    *(uint64_t *)(frame + 0x1598) = 0x1019c0ba0;  /* 0x100165078 */
    *(uint64_t *)(frame + 0x15f4) = 0x6230;  /* 0x100165080 */
    *(uint64_t *)(frame + 0x15c4) = 0x6233;  /* 0x100165088 */
    *(uint64_t *)(frame + 0x15c8) = 0x1019560e0;  /* 0x100165094 */
    *(uint64_t *)(frame + 0x15e8) = 0x1019c0b60;  /* 0x100165098 */
    *(uint64_t *)(frame + 0x15d8) = 0x1019c0b70;  /* 0x1001650a4 */
    *(uint64_t *)(frame + 0x1e88) = 0x1019560e0;  /* 0x1001650b0 */
    *(uint64_t *)(frame + 0x1618) = 0x1019c0b40;  /* 0x1001650b4 */
    *(uint64_t *)(frame + 0x1608) = 0x1019c0b50;  /* 0x1001650c0 */
    *(uint64_t *)(frame + 0x15f8) = 0x1019560e0;  /* 0x1001650c4 */
    *(uint64_t *)(frame + 0x1638) = 0x1019c0b30;  /* 0x1001650d0 */
    *(uint64_t *)(frame + 0x1628) = 0x1019560e0;  /* 0x1001650d4 */
    *(uint64_t *)(frame + 0x1624) = 0x622d;  /* 0x1001650dc */
    *(uint64_t *)(frame + 0x1658) = 0x1019560e0;  /* 0x1001650e0 */
    *(uint64_t *)(frame + 0x1654) = 0x622a;  /* 0x1001650e8 */
    *(uint64_t *)(frame + 0x1648) = 0x1019c0b20;  /* 0x1001650f4 */
    *(uint64_t *)(frame + 0x1678) = 0x1019c0b00;  /* 0x1001650fc */
    *(uint64_t *)(frame + 0x1668) = 0x1019c0b10;  /* 0x100165108 */
    *(uint64_t *)(frame + 0x1704) = 0x621f;  /* 0x100165110 */
    *(uint64_t *)(frame + 0x16a4) = 0x6225;  /* 0x100165118 */
    *(uint64_t *)(frame + 0x1698) = 0x1019560e0;  /* 0x10016511c */
    *(uint64_t *)(frame + 0x1694) = 0x6226;  /* 0x100165124 */
    *(uint64_t *)(frame + 0x16b8) = 0x1019c0ae0;  /* 0x100165130 */
    *(uint64_t *)(frame + 0x16a8) = 0x1019560e0;  /* 0x10016513c */
    *(uint64_t *)(frame + 0x16d8) = 0x1019c0ac0;  /* 0x100165140 */
    *(uint64_t *)(frame + 0x16c8) = 0x1019c0ad0;  /* 0x10016514c */
    *(uint64_t *)(frame + 0x16f8) = 0x1019c0aa0;  /* 0x100165158 */
    *(uint64_t *)(frame + 0x16e8) = 0x1019c0ab0;  /* 0x100165164 */
    *(uint64_t *)(frame + 0x1728) = 0x1019c0a80;  /* 0x100165170 */
    *(uint64_t *)(frame + 0x1718) = 0x1019c0a90;  /* 0x10016517c */
    *(uint64_t *)(frame + 0x1708) = 0x1019560e0;  /* 0x100165184 */
    *(uint64_t *)(frame + 0x1784) = 0x6216;  /* 0x100165188 */
    *(uint64_t *)(frame + 0x1734) = 0x621c;  /* 0x100165190 */
    *(uint64_t *)(frame + 0x1738) = 0x1019560e0;  /* 0x10016519c */
    *(uint64_t *)(frame + 0x1758) = 0x1019c0a60;  /* 0x1001651a0 */
    *(uint64_t *)(frame + 0x1748) = 0x1019c0a70;  /* 0x1001651ac */
    *(uint64_t *)(frame + 0x1778) = 0x1019c0a40;  /* 0x1001651b8 */
    *(uint64_t *)(frame + 0x1768) = 0x1019c0a50;  /* 0x1001651c4 */
    *(uint64_t *)(frame + 0x17e8) = 0x1019c0a10;  /* 0x1001651d0 */
    *(uint64_t *)(frame + 0x17a4) = 0x61f6;  /* 0x1001651d4 */
    *(uint64_t *)(frame + 0x1798) = 0x1019560e0;  /* 0x1001651d8 */
    *(uint64_t *)(frame + 0x1794) = 0x6215;  /* 0x1001651e0 */
    *(uint64_t *)(frame + 0x1788) = 0x1019560e0;  /* 0x1001651e4 */
    *(uint64_t *)(frame + 0x17b4) = 0x6213;  /* 0x1001651ec */
    *(uint64_t *)(frame + 0x17b8) = 0x1019560e0;  /* 0x1001651f8 */
    *(uint64_t *)(frame + 0x17a8) = 0x1019560e0;  /* 0x1001651fc */
    *(uint64_t *)(frame + 0x1e28) = 0x1019560e0;  /* 0x100165200 */
    *(uint64_t *)(frame + 0x17d8) = 0x1019c0a20;  /* 0x100165204 */
    *(uint64_t *)(frame + 0x17c8) = 0x1019c0a30;  /* 0x100165210 */
    *(uint64_t *)(frame + 0x1804) = 0x620e;  /* 0x100165218 */
    *(uint64_t *)(frame + 0x17f4) = 0x620f;  /* 0x100165220 */
    *(uint64_t *)(frame + 0x17f8) = 0x1019560e0;  /* 0x10016522c */
    *(uint64_t *)(frame + 0x1de8) = 0x1019560e0;  /* 0x100165230 */
    *(uint64_t *)(frame + 0x1848) = 0x1019c09d0;  /* 0x100165234 */
    *(uint64_t *)(frame + 0x1818) = 0x1019c0a00;  /* 0x100165240 */
    *(uint64_t *)(frame + 0x1808) = 0x1019560e0;  /* 0x100165244 */
    *(uint64_t *)(frame + 0x1838) = 0x1019c09e0;  /* 0x100165250 */
    *(uint64_t *)(frame + 0x1828) = 0x1019c09f0;  /* 0x10016525c */
    *(uint64_t *)(frame + 0x1868) = 0x1019560e0;  /* 0x100165260 */
    *(uint64_t *)(frame + 0x1864) = 0x6208;  /* 0x100165268 */
    *(uint64_t *)(frame + 0x1858) = 0x1019c09c0;  /* 0x100165274 */
    *(uint64_t *)(frame + 0x1888) = 0x1019c09b0;  /* 0x100165280 */
    *(uint64_t *)(frame + 0x1878) = 0x1019560e0;  /* 0x100165284 */
    *(uint64_t *)(frame + 0x1874) = 0x6207;  /* 0x10016528c */
    *(uint64_t *)(frame + 0x1898) = 0x1019c09a0;  /* 0x100165298 */
    *(uint64_t *)(frame + 0x18a8) = 0x1019560e0;  /* 0x1001652a4 */
    *(uint64_t *)(frame + 0x1978) = 0x1019c0930;  /* 0x1001652a8 */
    *(uint64_t *)(frame + 0x18c4) = 0x6202;  /* 0x1001652b0 */
    *(uint64_t *)(frame + 0x18c8) = 0x1019560e0;  /* 0x1001652b8 */
    *(uint64_t *)(frame + 0x18b8) = 0x1019560e0;  /* 0x1001652bc */
    *(uint64_t *)(frame + 0x1924) = 0x61fc;  /* 0x1001652c0 */
    *(uint64_t *)(frame + 0x18e4) = 0x6200;  /* 0x1001652c8 */
    *(uint64_t *)(frame + 0x18d8) = 0x1019560e0;  /* 0x1001652cc */
    *(uint64_t *)(frame + 0x18d4) = 0x6201;  /* 0x1001652d4 */
    *(uint64_t *)(frame + 0x18f8) = 0x1019c0990;  /* 0x1001652e0 */
    *(uint64_t *)(frame + 0x18e8) = 0x1019560e0;  /* 0x1001652ec */
    *(uint64_t *)(frame + 0x1918) = 0x1019c0970;  /* 0x1001652f0 */
    *(uint64_t *)(frame + 0x1908) = 0x1019c0980;  /* 0x1001652fc */
    *(uint64_t *)(frame + 0x1db8) = 0x1019560e0;  /* 0x100165308 */
    *(uint64_t *)(frame + 0x1948) = 0x1019c0950;  /* 0x10016530c */
    *(uint64_t *)(frame + 0x1938) = 0x1019c0960;  /* 0x100165318 */
    *(uint64_t *)(frame + 0x1928) = 0x1019560e0;  /* 0x10016531c */
    *(uint64_t *)(frame + 0x1968) = 0x1019c0940;  /* 0x100165328 */
    *(uint64_t *)(frame + 0x1958) = 0x1019560e0;  /* 0x10016532c */
    *(uint64_t *)(frame + 0x1954) = 0x61f9;  /* 0x100165334 */
    *(uint64_t *)(frame + 0x19b4) = 0x61f3;  /* 0x10016533c */
    *(uint64_t *)(frame + 0x1988) = 0x1019560e0;  /* 0x100165348 */
    *(uint64_t *)(frame + 0x1984) = 0x61f6;  /* 0x10016534c */
    *(uint64_t *)(frame + 0x19a8) = 0x1019c0910;  /* 0x100165358 */
    *(uint64_t *)(frame + 0x1998) = 0x1019c0920;  /* 0x100165364 */
    *(uint64_t *)(frame + 0x19d8) = 0x1019c08f0;  /* 0x10016536c */
    *(uint64_t *)(frame + 0x19c8) = 0x1019c0900;  /* 0x100165378 */
    *(uint64_t *)(frame + 0x19b8) = 0x1019560e0;  /* 0x10016537c */
    *(uint64_t *)(frame + 0x1a18) = 0x1019c08c0;  /* 0x100165388 */
    *(uint64_t *)(frame + 0x19e8) = 0x1019560e0;  /* 0x10016538c */
    *(uint64_t *)(frame + 0x19e4) = 0x61f0;  /* 0x100165394 */
    *(uint64_t *)(frame + 0x1a08) = 0x1019c08d0;  /* 0x1001653a0 */
    *(uint64_t *)(frame + 0x19f8) = 0x1019c08e0;  /* 0x1001653ac */
    *(uint64_t *)(frame + 0x1a38) = 0x1019c08a0;  /* 0x1001653b4 */
    *(uint64_t *)(frame + 0x1a28) = 0x1019c08b0;  /* 0x1001653c0 */
    *(uint64_t *)(frame + 0x1a74) = 0x61e6;  /* 0x1001653c8 */
    *(uint64_t *)(frame + 0x1a58) = 0x1019c0890;  /* 0x1001653d4 */
    *(uint64_t *)(frame + 0x1a48) = 0x1019560e0;  /* 0x1001653d8 */
    *(uint64_t *)(frame + 0x1a44) = 0x61e9;  /* 0x1001653dc */
    *(uint64_t *)(frame + 0x1a68) = 0x1019c0880;  /* 0x1001653e8 */
    *(uint64_t *)(frame + 0x1a78) = 0x1019560e0;  /* 0x1001653f4 */
    *(uint64_t *)(frame + 0x1d64) = 0x61b2;  /* 0x1001653f8 */
    *(uint64_t *)(frame + 0x1a98) = 0x1019c0870;  /* 0x1001653fc */
    *(uint64_t *)(frame + 0x1a88) = 0x1019560e0;  /* 0x100165408 */
    *(uint64_t *)(frame + 0x1a84) = 0x61e9;  /* 0x10016540c */
    *(uint64_t *)(frame + 0x1ab8) = 0x1019560e0;  /* 0x100165410 */
    *(uint64_t *)(frame + 0x1ab4) = 0x61e2;  /* 0x100165418 */
    *(uint64_t *)(frame + 0x1aa8) = 0x1019c0860;  /* 0x100165424 */
    *(uint64_t *)(frame + 0x1ad8) = 0x1019c0850;  /* 0x100165430 */
    *(uint64_t *)(frame + 0x1ac8) = 0x1019560e0;  /* 0x100165434 */
    *(uint64_t *)(frame + 0x1ac4) = 0x61af;  /* 0x10016543c */
    *(uint64_t *)(frame + 0x1b28) = 0x1019560e0;  /* 0x100165440 */
    *(uint64_t *)(frame + 0x1b24) = 0x61db;  /* 0x100165448 */
    *(uint64_t *)(frame + 0x1af8) = 0x1019560e0;  /* 0x10016544c */
    *(uint64_t *)(frame + 0x1af4) = 0x61de;  /* 0x100165454 */
    *(uint64_t *)(frame + 0x1b18) = 0x1019c0820;  /* 0x100165460 */
    *(uint64_t *)(frame + 0x1b08) = 0x1019c0830;  /* 0x10016546c */
    *(uint64_t *)(frame + 0x1b64) = 0x61d7;  /* 0x100165474 */
    *(uint64_t *)(frame + 0x1b38) = 0x1019560e0;  /* 0x100165480 */
    *(uint64_t *)(frame + 0x1b34) = 0x61b2;  /* 0x100165484 */
    *(uint64_t *)(frame + 0x1b58) = 0x1019c0800;  /* 0x100165490 */
    *(uint64_t *)(frame + 0x1b48) = 0x1019c0810;  /* 0x10016549c */
    *(uint64_t *)(frame + 0x1b78) = 0x1019c07f0;  /* 0x1001654a8 */
    *(uint64_t *)(frame + 0x1b68) = 0x1019560e0;  /* 0x1001654b4 */
    *(uint64_t *)(frame + 0x1b98) = 0x1019c07d0;  /* 0x1001654b8 */
    *(uint64_t *)(frame + 0x1b88) = 0x1019c07e0;  /* 0x1001654c4 */
    *(uint64_t *)(frame + 0x1d68) = 0x1019560e0;  /* 0x1001654d0 */
    *(uint64_t *)(frame + 0x1bc8) = 0x1019c07b0;  /* 0x1001654d4 */
    *(uint64_t *)(frame + 0x1bb8) = 0x1019c07c0;  /* 0x1001654e0 */
    *(uint64_t *)(frame + 0x1ba8) = 0x1019560e0;  /* 0x1001654e4 */
    *(uint64_t *)(frame + 0x1c28) = 0x1019c0760;  /* 0x1001654f0 */
    *(uint64_t *)(frame + 0x1bd8) = 0x1019560e0;  /* 0x1001654f4 */
    *(uint64_t *)(frame + 0x1bd4) = 0x61d0;  /* 0x1001654fc */
    *(uint64_t *)(frame + 0x1bf8) = 0x1019c0790;  /* 0x100165508 */
    *(uint64_t *)(frame + 0x1be8) = 0x1019c07a0;  /* 0x100165514 */
    *(uint64_t *)(frame + 0x1c18) = 0x1019c0770;  /* 0x100165520 */
    *(uint64_t *)(frame + 0x1c08) = 0x1019c0780;  /* 0x10016552c */
    *(uint64_t *)(frame + 0x1c68) = 0x1019c0730;  /* 0x100165538 */
    *(uint64_t *)(frame + 0x1c38) = 0x1019560e0;  /* 0x10016553c */
    *(uint64_t *)(frame + 0x1c34) = 0x61c9;  /* 0x100165544 */
    *(uint64_t *)(frame + 0x1c58) = 0x1019c0740;  /* 0x100165550 */
    *(uint64_t *)(frame + 0x1c48) = 0x1019c0750;  /* 0x10016555c */
    *(uint64_t *)(frame + 0x1d58) = 0x1019560e0;  /* 0x100165560 */
    *(uint64_t *)(frame + 0x1c94) = 0x61c2;  /* 0x100165568 */
    *(uint64_t *)(frame + 0x1c88) = 0x1019560e0;  /* 0x10016556c */
    *(uint64_t *)(frame + 0x1c84) = 0x61c3;  /* 0x100165574 */
    *(uint64_t *)(frame + 0x1cb8) = 0x1019c0700;  /* 0x10016557c */
    *(uint64_t *)(frame + 0x1ca8) = 0x1019c0710;  /* 0x100165588 */
    *(uint64_t *)(frame + 0x1c98) = 0x1019560e0;  /* 0x10016558c */
    *(uint64_t *)(frame + 0x1cd8) = 0x1019c06f0;  /* 0x100165598 */
    *(uint64_t *)(frame + 0x1cc8) = 0x1019560e0;  /* 0x10016559c */
    *(uint64_t *)(frame + 0x1cc4) = 0x61bf;  /* 0x1001655a4 */
    *(uint64_t *)(frame + 0x1d38) = 0x1019c06a0;  /* 0x1001655b0 */
    *(uint64_t *)(frame + 0x1ce8) = 0x1019560e0;  /* 0x1001655b4 */
    *(uint64_t *)(frame + 0x1ce4) = 0x61bc;  /* 0x1001655bc */
    *(uint64_t *)(frame + 0x1d08) = 0x1019c06d0;  /* 0x1001655c8 */
    *(uint64_t *)(frame + 0x1cf8) = 0x1019c06e0;  /* 0x1001655d4 */
    *(uint64_t *)(frame + 0x1d28) = 0x1019c06b0;  /* 0x1001655e0 */
    *(uint64_t *)(frame + 0x1d18) = 0x1019c06c0;  /* 0x1001655ec */
    *(uint64_t *)(frame + 0x1d54) = 0x61b3;  /* 0x1001655f0 */
    *(uint64_t *)(frame + 0x1d48) = 0x1019c0690;  /* 0x1001655f4 */
    *(uint64_t *)(frame + 0x8d4) = 0x60f1;  /* 0x1001655fc */
    *(uint64_t *)(frame + 0x8c8) = 0x1019560e0;  /* 0x100165600 */
    *(uint64_t *)(frame + 0x8c4) = 0x60f4;  /* 0x100165608 */
    *(uint64_t *)(frame + 0x8b8) = 0x1019560e0;  /* 0x10016560c */
    *(uint64_t *)(frame + 0x8b4) = 0x60f7;  /* 0x100165614 */
    *(uint64_t *)(frame + 0x8a8) = 0x1019560e0;  /* 0x100165618 */
    *(uint64_t *)(frame + 0x8a4) = 0x60fa;  /* 0x100165620 */
    *(uint64_t *)(frame + 0x898) = 0x1019560e0;  /* 0x100165624 */
    *(uint64_t *)(frame + 0x894) = 0x60fd;  /* 0x10016562c */
    *(uint64_t *)(frame + 0x888) = 0x1019560e0;  /* 0x100165630 */
    *(uint64_t *)(frame + 0x884) = 0x6100;  /* 0x100165638 */
    *(uint64_t *)(frame + 0x878) = 0x1019560e0;  /* 0x10016563c */
    *(uint64_t *)(frame + 0x874) = 0x6103;  /* 0x100165644 */
    *(uint64_t *)(frame + 0x868) = 0x1019560e0;  /* 0x100165648 */
    *(uint64_t *)(frame + 0x864) = 0x6107;  /* 0x100165650 */
    *(uint64_t *)(frame + 0x858) = 0x1019560e0;  /* 0x100165654 */
    *(uint64_t *)(frame + 0x854) = 0x610a;  /* 0x10016565c */
    *(uint64_t *)(frame + 0x848) = 0x1019560e0;  /* 0x100165660 */
    *(uint64_t *)(frame + 0x844) = 0x610d;  /* 0x100165668 */
    *(uint64_t *)(frame + 0x838) = 0x1019560e0;  /* 0x10016566c */
    *(uint64_t *)(frame + 0x834) = 0x6113;  /* 0x100165674 */
    *(uint64_t *)(frame + 0x828) = 0x1019560e0;  /* 0x100165678 */
    *(uint64_t *)(frame + 0x824) = 0x611a;  /* 0x100165680 */
    *(uint64_t *)(frame + 0x818) = 0x1019560e0;  /* 0x100165684 */
    *(uint64_t *)(frame + 0x814) = 0x611d;  /* 0x10016568c */
    *(uint64_t *)(frame + 0x808) = 0x1019560e0;  /* 0x100165690 */
    *(uint64_t *)(frame + 0x804) = 0x6120;  /* 0x100165698 */
    *(uint64_t *)(frame + 0x7f8) = 0x1019560e0;  /* 0x10016569c */
    *(uint64_t *)(frame + 0x7f4) = 0x6123;  /* 0x1001656a4 */
    *(uint64_t *)(frame + 0x7e8) = 0x1019560e0;  /* 0x1001656a8 */
    *(uint64_t *)(frame + 0x7e4) = 0x6126;  /* 0x1001656b0 */
    *(uint64_t *)(frame + 0x7d8) = 0x1019560e0;  /* 0x1001656b4 */
    *(uint64_t *)(frame + 0x7d4) = 0x612c;  /* 0x1001656bc */
    *(uint64_t *)(frame + 0x7c8) = 0x1019560e0;  /* 0x1001656c0 */
    *(uint64_t *)(frame + 0x7c4) = 0x612f;  /* 0x1001656c8 */
    *(uint64_t *)(frame + 0x7b8) = 0x1019560e0;  /* 0x1001656cc */
    *(uint64_t *)(frame + 0x7b4) = 0x6132;  /* 0x1001656d4 */
    *(uint64_t *)(frame + 0x7a8) = 0x1019560e0;  /* 0x1001656d8 */
    *(uint64_t *)(frame + 0x7a4) = 0x6137;  /* 0x1001656e0 */
    *(uint64_t *)(frame + 0x798) = 0x1019560e0;  /* 0x1001656e4 */
    *(uint64_t *)(frame + 0x794) = 0x613a;  /* 0x1001656ec */
    *(uint64_t *)(frame + 0x788) = 0x1019560e0;  /* 0x1001656f0 */
    *(uint64_t *)(frame + 0x784) = 0x613d;  /* 0x1001656f8 */
    *(uint64_t *)(frame + 0x778) = 0x1019560e0;  /* 0x1001656fc */
    *(uint64_t *)(frame + 0x774) = 0x6140;  /* 0x100165704 */
    *(uint64_t *)(frame + 0x768) = 0x1019560e0;  /* 0x100165708 */
    *(uint64_t *)(frame + 0x764) = 0x6143;  /* 0x100165710 */
    *(uint64_t *)(frame + 0x758) = 0x1019560e0;  /* 0x100165714 */
    *(uint64_t *)(frame + 0x754) = 0x6149;  /* 0x10016571c */
    *(uint64_t *)(frame + 0x748) = 0x1019560e0;  /* 0x100165720 */
    *(uint64_t *)(frame + 0x744) = 0x614d;  /* 0x100165728 */
    *(uint64_t *)(frame + 0x738) = 0x1019560e0;  /* 0x10016572c */
    *(uint64_t *)(frame + 0x734) = 0x6150;  /* 0x100165734 */
    *(uint64_t *)(frame + 0x728) = 0x1019560e0;  /* 0x100165738 */
    *(uint64_t *)(frame + 0x724) = 0x6153;  /* 0x100165740 */
    *(uint64_t *)(frame + 0x718) = 0x1019560e0;  /* 0x100165744 */
    *(uint64_t *)(frame + 0x714) = 0x6156;  /* 0x10016574c */
    *(uint64_t *)(frame + 0x708) = 0x1019560e0;  /* 0x100165750 */
    *(uint64_t *)(frame + 0x704) = 0x615b;  /* 0x100165758 */
    *(uint64_t *)(frame + 0x6f8) = 0x1019560e0;  /* 0x10016575c */
    *(uint64_t *)(frame + 0x6f4) = 0x615e;  /* 0x100165764 */
    *(uint64_t *)(frame + 0x6e8) = 0x1019560e0;  /* 0x100165768 */
    *(uint64_t *)(frame + 0x6e4) = 0x6161;  /* 0x100165770 */
    *(uint64_t *)(frame + 0x6d8) = 0x1019560e0;  /* 0x100165774 */
    *(uint64_t *)(frame + 0x6d4) = 0x6165;  /* 0x10016577c */
    *(uint64_t *)(frame + 0x6c8) = 0x1019560e0;  /* 0x100165780 */
    *(uint64_t *)(frame + 0x6c4) = 0x6168;  /* 0x100165788 */
    *(uint64_t *)(frame + 0x6b8) = 0x1019560e0;  /* 0x10016578c */
    *(uint64_t *)(frame + 0x6b4) = 0x616b;  /* 0x100165794 */
    *(uint64_t *)(frame + 0x6a8) = 0x1019560e0;  /* 0x100165798 */
    *(uint64_t *)(frame + 0x6a4) = 0x616e;  /* 0x1001657a0 */
    *(uint64_t *)(frame + 0x698) = 0x1019560e0;  /* 0x1001657a4 */
    *(uint64_t *)(frame + 0x694) = 0x6172;  /* 0x1001657ac */
    *(uint64_t *)(frame + 0x688) = 0x1019560e0;  /* 0x1001657b0 */
    *(uint64_t *)(frame + 0x684) = 0x6175;  /* 0x1001657b8 */
    *(uint64_t *)(frame + 0x678) = 0x1019560e0;  /* 0x1001657bc */
    *(uint64_t *)(frame + 0x674) = 0x6178;  /* 0x1001657c4 */
    *(uint64_t *)(frame + 0x668) = 0x1019560e0;  /* 0x1001657c8 */
    *(uint64_t *)(frame + 0x664) = 0x617b;  /* 0x1001657d0 */
    *(uint64_t *)(frame + 0x658) = 0x1019560e0;  /* 0x1001657d4 */
    *(uint64_t *)(frame + 0x654) = 0x617e;  /* 0x1001657dc */
    *(uint64_t *)(frame + 0x648) = 0x1019560e0;  /* 0x1001657e0 */
    *(uint64_t *)(frame + 0x644) = 0x6181;  /* 0x1001657e8 */
    *(uint64_t *)(frame + 0x638) = 0x1019560e0;  /* 0x1001657ec */
    *(uint64_t *)(frame + 0x634) = 0x6184;  /* 0x1001657f4 */
    *(uint64_t *)(frame + 0x628) = 0x1019560e0;  /* 0x1001657f8 */
    *(uint64_t *)(frame + 0x624) = 0x6188;  /* 0x100165800 */
    *(uint64_t *)(frame + 0x618) = 0x1019560e0;  /* 0x100165804 */
    *(uint64_t *)(frame + 0x614) = 0x618b;  /* 0x10016580c */
    *(uint64_t *)(frame + 0x608) = 0x1019560e0;  /* 0x100165810 */
    *(uint64_t *)(frame + 0x604) = 0x618e;  /* 0x100165818 */
    *(uint64_t *)(frame + 0x5f8) = 0x1019560e0;  /* 0x10016581c */
    *(uint64_t *)(frame + 0x5f4) = 0x6191;  /* 0x100165824 */
    *(uint64_t *)(frame + 0x5e8) = 0x1019560e0;  /* 0x100165828 */
    *(uint64_t *)(frame + 0x5e4) = 0x6195;  /* 0x100165830 */
    *(uint64_t *)(frame + 0x5d8) = 0x1019560e0;  /* 0x100165834 */
    *(uint64_t *)(frame + 0x5d4) = 0x6199;  /* 0x10016583c */
    *(uint64_t *)(frame + 0x5c8) = 0x1019560e0;  /* 0x100165840 */
    *(uint64_t *)(frame + 0x5c4) = 0x619c;  /* 0x100165848 */
    *(uint64_t *)(frame + 0x5b8) = 0x1019560e0;  /* 0x10016584c */
    *(uint64_t *)(frame + 0x5b4) = 0x61a0;  /* 0x100165854 */
    *(uint64_t *)(frame + 0x5a8) = 0x1019560e0;  /* 0x100165858 */
    *(uint64_t *)(frame + 0x5a4) = 0x61a3;  /* 0x100165860 */
    *(uint64_t *)(frame + 0x598) = 0x1019560e0;  /* 0x100165864 */
    *(uint64_t *)(frame + 0x594) = 0x61a6;  /* 0x10016586c */
    *(uint64_t *)(frame + 0x588) = 0x1019560e0;  /* 0x100165870 */
    *(uint64_t *)(frame + 0x584) = 0x61aa;  /* 0x100165878 */
    *(uint64_t *)(frame + 0x578) = 0x1019560e0;  /* 0x10016587c */
    *(uint64_t *)(frame + 0x574) = 0x61ad;  /* 0x100165884 */
    *(uint64_t *)(frame + 0x568) = 0x1019560e0;  /* 0x100165888 */
    *(uint64_t *)(frame + 0x564) = 0x61b0;  /* 0x100165890 */
    *(uint64_t *)(frame + 0x558) = 0x1019560e0;  /* 0x100165894 */
    *(uint64_t *)(frame + 0x554) = 0x61b4;  /* 0x10016589c */
    *(uint64_t *)(frame + 0x548) = 0x1019560e0;  /* 0x1001658a0 */
    *(uint64_t *)(frame + 0x544) = 0x61b7;  /* 0x1001658a8 */
    *(uint64_t *)(frame + 0x538) = 0x1019560e0;  /* 0x1001658ac */
    *(uint64_t *)(frame + 0x534) = 0x61ba;  /* 0x1001658b4 */
    *(uint64_t *)(frame + 0x528) = 0x1019560e0;  /* 0x1001658b8 */
    *(uint64_t *)(frame + 0x524) = 0x61c0;  /* 0x1001658c0 */
    *(uint64_t *)(frame + 0x518) = 0x1019560e0;  /* 0x1001658c4 */
    *(uint64_t *)(frame + 0x514) = 0x61c4;  /* 0x1001658cc */
    *(uint64_t *)(frame + 0x508) = 0x1019560e0;  /* 0x1001658d0 */
    *(uint64_t *)(frame + 0x504) = 0x61c7;  /* 0x1001658d8 */
    *(uint64_t *)(frame + 0x4f8) = 0x1019560e0;  /* 0x1001658dc */
    *(uint64_t *)(frame + 0x4f4) = 0x61ca;  /* 0x1001658e4 */
    *(uint64_t *)(frame + 0x4e8) = 0x1019560e0;  /* 0x1001658e8 */
    *(uint64_t *)(frame + 0x4e4) = 0x61cd;  /* 0x1001658f0 */
    *(uint64_t *)(frame + 0x4d8) = 0x1019560e0;  /* 0x1001658f4 */
    *(uint64_t *)(frame + 0x4d4) = 0x61d1;  /* 0x1001658fc */
    *(uint64_t *)(frame + 0x4c8) = 0x1019560e0;  /* 0x100165900 */
    *(uint64_t *)(frame + 0x4c4) = 0x61d5;  /* 0x100165908 */
    *(uint64_t *)(frame + 0x4b8) = 0x1019560e0;  /* 0x10016590c */
    *(uint64_t *)(frame + 0x4b4) = 0x61d8;  /* 0x100165914 */
    *(uint64_t *)(frame + 0x4a8) = 0x1019560e0;  /* 0x100165918 */
    *(uint64_t *)(frame + 0x4a4) = 0x61dc;  /* 0x100165920 */
    *(uint64_t *)(frame + 0x498) = 0x1019560e0;  /* 0x100165924 */
    *(uint64_t *)(frame + 0x494) = 0x61df;  /* 0x10016592c */
    *(uint64_t *)(frame + 0x488) = 0x1019560e0;  /* 0x100165930 */
    *(uint64_t *)(frame + 0x484) = 0x61e3;  /* 0x100165938 */
    *(uint64_t *)(frame + 0x478) = 0x1019560e0;  /* 0x10016593c */
    *(uint64_t *)(frame + 0x474) = 0x61e7;  /* 0x100165944 */
    *(uint64_t *)(frame + 0x468) = 0x1019560e0;  /* 0x100165948 */
    *(uint64_t *)(frame + 0x464) = 0x61ea;  /* 0x100165950 */
    *(uint64_t *)(frame + 0x458) = 0x1019560e0;  /* 0x100165954 */
    *(uint64_t *)(frame + 0x454) = 0x61ed;  /* 0x10016595c */
    *(uint64_t *)(frame + 0x448) = 0x1019560e0;  /* 0x100165960 */
    *(uint64_t *)(frame + 0x444) = 0x61f1;  /* 0x100165968 */
    *(uint64_t *)(frame + 0x438) = 0x1019560e0;  /* 0x10016596c */
    *(uint64_t *)(frame + 0x434) = 0x61f4;  /* 0x100165974 */
    *(uint64_t *)(frame + 0x428) = 0x1019560e0;  /* 0x100165978 */
    *(uint64_t *)(frame + 0x424) = 0x61f7;  /* 0x100165980 */
    *(uint64_t *)(frame + 0x418) = 0x1019560e0;  /* 0x100165984 */
    *(uint64_t *)(frame + 0x414) = 0x61fa;  /* 0x10016598c */
    *(uint64_t *)(frame + 0x408) = 0x1019560e0;  /* 0x100165990 */
    *(uint64_t *)(frame + 0x404) = 0x61fe;  /* 0x100165998 */
    *(uint64_t *)(frame + 0x3f8) = 0x1019560e0;  /* 0x10016599c */
    *(uint64_t *)(frame + 0x3f4) = 0x6205;  /* 0x1001659a4 */
    *(uint64_t *)(frame + 0x3e8) = 0x1019560e0;  /* 0x1001659a8 */
    *(uint64_t *)(frame + 0x3e4) = 0x6209;  /* 0x1001659b0 */
    *(uint64_t *)(frame + 0x3d8) = 0x1019560e0;  /* 0x1001659b4 */
    *(uint64_t *)(frame + 0x3d4) = 0x620c;  /* 0x1001659bc */
    *(uint64_t *)(frame + 0x3c8) = 0x1019560e0;  /* 0x1001659c0 */
    *(uint64_t *)(frame + 0x3c4) = 0x6210;  /* 0x1001659c8 */
    *(uint64_t *)(frame + 0x3b8) = 0x1019560e0;  /* 0x1001659cc */
    *(uint64_t *)(frame + 0x3b4) = 0x6217;  /* 0x1001659d4 */
    *(uint64_t *)(frame + 0x3a8) = 0x1019560e0;  /* 0x1001659d8 */
    *(uint64_t *)(frame + 0x3a4) = 0x621a;  /* 0x1001659e0 */
    *(uint64_t *)(frame + 0x398) = 0x1019560e0;  /* 0x1001659e4 */
    *(uint64_t *)(frame + 0x394) = 0x621d;  /* 0x1001659ec */
    *(uint64_t *)(frame + 0x388) = 0x1019560e0;  /* 0x1001659f0 */
    *(uint64_t *)(frame + 0x384) = 0x6220;  /* 0x1001659f8 */
    *(uint64_t *)(frame + 0x378) = 0x1019560e0;  /* 0x1001659fc */
    *(uint64_t *)(frame + 0x374) = 0x6223;  /* 0x100165a04 */
    *(uint64_t *)(frame + 0x368) = 0x1019560e0;  /* 0x100165a08 */
    *(uint64_t *)(frame + 0x364) = 0x6228;  /* 0x100165a10 */
    *(uint64_t *)(frame + 0x358) = 0x1019560e0;  /* 0x100165a14 */
    *(uint64_t *)(frame + 0x354) = 0x622b;  /* 0x100165a1c */
    *(uint64_t *)(frame + 0x348) = 0x1019560e0;  /* 0x100165a20 */
    *(uint64_t *)(frame + 0x344) = 0x622e;  /* 0x100165a28 */
    *(uint64_t *)(frame + 0x338) = 0x1019560e0;  /* 0x100165a2c */
    *(uint64_t *)(frame + 0x334) = 0x6231;  /* 0x100165a34 */
    *(uint64_t *)(frame + 0x328) = 0x1019560e0;  /* 0x100165a38 */
    *(uint64_t *)(frame + 0x324) = 0x6234;  /* 0x100165a40 */
    *(uint64_t *)(frame + 0x318) = 0x1019560e0;  /* 0x100165a44 */
    *(uint64_t *)(frame + 0x314) = 0x6238;  /* 0x100165a4c */
    *(uint64_t *)(frame + 0x308) = 0x1019560e0;  /* 0x100165a50 */
    *(uint64_t *)(frame + 0x304) = 0x623b;  /* 0x100165a58 */
    *(uint64_t *)(frame + 0x2f8) = 0x1019560e0;  /* 0x100165a5c */
    *(uint64_t *)(frame + 0x2f4) = 0x623e;  /* 0x100165a64 */
    *(uint64_t *)(frame + 0x2e8) = 0x1019560e0;  /* 0x100165a68 */
    *(uint64_t *)(frame + 0x2e4) = 0x6241;  /* 0x100165a70 */
    *(uint64_t *)(frame + 0x2d8) = 0x1019560e0;  /* 0x100165a74 */
    *(uint64_t *)(frame + 0x2d4) = 0x6244;  /* 0x100165a7c */
    *(uint64_t *)(frame + 0x2c8) = 0x1019560e0;  /* 0x100165a80 */
    *(uint64_t *)(frame + 0x2c4) = 0x6247;  /* 0x100165a88 */
    *(uint64_t *)(frame + 0x2b8) = 0x1019560e0;  /* 0x100165a8c */
    *(uint64_t *)(frame + 0x2b4) = 0x624b;  /* 0x100165a94 */
    *(uint64_t *)(frame + 0x2a8) = 0x1019560e0;  /* 0x100165a98 */
    *(uint64_t *)(frame + 0x2a4) = 0x624e;  /* 0x100165aa0 */
    *(uint64_t *)(frame + 0x298) = 0x1019560e0;  /* 0x100165aa4 */
    *(uint64_t *)(frame + 0x294) = 0x6251;  /* 0x100165aac */
    *(uint64_t *)(frame + 0x288) = 0x1019560e0;  /* 0x100165ab0 */
    *(uint64_t *)(frame + 0x284) = 0x6254;  /* 0x100165ab8 */
    *(uint64_t *)(frame + 0x278) = 0x1019560e0;  /* 0x100165abc */
    *(uint64_t *)(frame + 0x274) = 0x6257;  /* 0x100165ac4 */
    *(uint64_t *)(frame + 0x268) = 0x1019560e0;  /* 0x100165ac8 */
    *(uint64_t *)(frame + 0x264) = 0x625a;  /* 0x100165ad0 */
    *(uint64_t *)(frame + 0x258) = 0x1019560e0;  /* 0x100165ad4 */
    *(uint64_t *)(frame + 0x254) = 0x625d;  /* 0x100165adc */
    *(uint64_t *)(frame + 0x248) = 0x1019560e0;  /* 0x100165ae0 */
    *(uint64_t *)(frame + 0x244) = 0x6260;  /* 0x100165ae8 */
    *(uint64_t *)(frame + 0x238) = 0x1019560e0;  /* 0x100165aec */
    *(uint64_t *)(frame + 0x234) = 0x6263;  /* 0x100165af4 */
    *(uint64_t *)(frame + 0x228) = 0x1019560e0;  /* 0x100165af8 */
    *(uint64_t *)(frame + 0x224) = 0x6269;  /* 0x100165b00 */
    *(uint64_t *)(frame + 0x218) = 0x1019560e0;  /* 0x100165b04 */
    *(uint64_t *)(frame + 0x214) = 0x626f;  /* 0x100165b0c */
    *(uint64_t *)(frame + 0x208) = 0x1019560e0;  /* 0x100165b10 */
    *(uint64_t *)(frame + 0x204) = 0x6275;  /* 0x100165b18 */
    *(uint64_t *)(frame + 0x1f8) = 0x1019560e0;  /* 0x100165b1c */
    *(uint64_t *)(frame + 0x1f4) = 0x6278;  /* 0x100165b24 */
    *(uint64_t *)(frame + 0x1e8) = 0x1019560e0;  /* 0x100165b28 */
    *(uint64_t *)(frame + 0x1e4) = 0x627c;  /* 0x100165b30 */
    *(uint64_t *)(frame + 0x1d8) = 0x1019560e0;  /* 0x100165b34 */
    *(uint64_t *)(frame + 0x1d4) = 0x627f;  /* 0x100165b3c */
    *(uint64_t *)(frame + 0x1c8) = 0x1019560e0;  /* 0x100165b40 */
    *(uint64_t *)(frame + 0x1c4) = 0x6282;  /* 0x100165b48 */
    *(uint64_t *)(frame + 0x1b8) = 0x1019560e0;  /* 0x100165b4c */
    *(uint64_t *)(frame + 0x1b4) = 0x6287;  /* 0x100165b54 */
    *(uint64_t *)(frame + 0x1a8) = 0x1019560e0;  /* 0x100165b58 */
    *(uint64_t *)(frame + 0x1a4) = 0x628a;  /* 0x100165b60 */
    *(uint64_t *)(frame + 0x198) = 0x1019560e0;  /* 0x100165b64 */
    *(uint64_t *)(frame + 0x194) = 0x628d;  /* 0x100165b6c */
    *(uint64_t *)(frame + 0x188) = 0x1019560e0;  /* 0x100165b70 */
    *(uint64_t *)(frame + 0x184) = 0x6291;  /* 0x100165b78 */
    *(uint64_t *)(frame + 0x178) = 0x1019560e0;  /* 0x100165b7c */
    *(uint64_t *)(frame + 0x174) = 0x6294;  /* 0x100165b84 */
    *(uint64_t *)(frame + 0x168) = 0x1019560e0;  /* 0x100165b88 */
    *(uint64_t *)(frame + 0x164) = 0x6297;  /* 0x100165b90 */
    *(uint64_t *)(frame + 0x158) = 0x1019560e0;  /* 0x100165b94 */
    *(uint64_t *)(frame + 0x154) = 0x629a;  /* 0x100165b9c */
    *(uint64_t *)(frame + 0x148) = 0x1019560e0;  /* 0x100165ba0 */
    *(uint64_t *)(frame + 0x144) = 0x629d;  /* 0x100165ba8 */
    *(uint64_t *)(frame + 0x138) = 0x1019560e0;  /* 0x100165bac */
    *(uint64_t *)(frame + 0x134) = 0x62a0;  /* 0x100165bb4 */
    *(uint64_t *)(frame + 0x128) = 0x1019560e0;  /* 0x100165bb8 */
    *(uint64_t *)(frame + 0x124) = 0x62a3;  /* 0x100165bc0 */
    *(uint64_t *)(frame + 0x118) = 0x1019560e0;  /* 0x100165bc4 */
    *(uint64_t *)(frame + 0x114) = 0x62a7;  /* 0x100165bcc */
    *(uint64_t *)(frame + 0x108) = 0x1019560e0;  /* 0x100165bd0 */
    *(uint64_t *)(frame + 0x104) = 0x62aa;  /* 0x100165bd8 */
    *(uint64_t *)(frame + 0xf8) = 0x1019560e0;  /* 0x100165bdc */
    *(uint64_t *)(frame + 0xf4) = 0x62b0;  /* 0x100165be4 */
    *(uint64_t *)(frame + 0xe8) = 0x1019560e0;  /* 0x100165bf0 */
    *(uint64_t *)(frame + 0xe4) = 0x62b3;  /* 0x100165bf8 */
    *(uint64_t *)(frame + 0xd8) = 0x1019560e0;  /* 0x100165bfc */
    *(uint64_t *)(frame + 0xd4) = 0x62b6;  /* 0x100165c04 */
    if (((0x3bd7895feedfa6b7 & ~ 0x3bd7895f6e4f00b7) >> 0x1 >> 0x3d < 0x57ce952c ) goto L_100165c14;  /* 0x100165c0c */
    goto L_100165c10;  /* 0x100165c0c */
    uint64_t v8_5c48 = (0xccae7cfa & ~ 0x3672fb94) | ~ (0xccae7cfa | ~ 0x3672fb94) * 0x653ec3da & ~ (0x6da0d248 ^ (0xccae7cfa & ~ 0x3672fb94) | ~ (0xccae7cfa | ~ 0x3672fb94) * 0x653ec3da);  /* 0x100165c48 */
    /* 0x100165c54: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa24) = ((v8_5c48 >> 0x3e) == 0x83d36bf6 ? 1 : 0);  /* 0x100165c70 */
    if (((v8_5c48 >> 0x3e) == 0x83d36bf6 ) goto L_100165c14;  /* 0x100165c80 */
    goto L_100165c84;  /* 0x100165c80 */
    *(uint64_t *)(frame + 0xa04) = ((0xaef9bf3a & ~ 0xffffffffc5423be9) | (0xffffffffc5463be9 & ~ 0xaef9bf3a) & 0xc61e5886 > 0x5a3281d2 ? 1 : 0);  /* 0x100165cec */
    uint64_t v12_5cf4 = dispatch_table_1019bf270[((0xaef9bf3a & ~ 0xffffffffc5423be9) | (0xffffffffc5463be9 & ~ 0xaef9bf3a) & 0xc61e5886 > 0x5a3281d2 ? 1 : 0)];  /* 0x100165cf4 */
    goto *(v12_5cf4);  /* unresolved indirect jump */  /* 0x100165cfc */
    uint64_t v13_5d2c = 0x9bbfb1c2 | ~ (0x57a3b669 & ~ 0xabfdfd66) | (0xabfdfd66 & ~ 0x57a3b669) ^ (0x57a3b669 & ~ 0x2b30bacc) | (0x2b30bacc & ~ 0x57a3b669);  /* 0x100165d2c */
    uint64_t v12_5d30 = (0x57a3b669 & ~ 0xabfdfd66) | (0xabfdfd66 & ~ 0x57a3b669) ^ (0x57a3b669 & ~ 0x2b30bacc) | (0x2b30bacc & ~ 0x57a3b669) + v13_5d2c;  /* 0x100165d30 */
    /* 0x100165d48: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x9f4) = ((v12_5d30 + 0x1) | 0xf7f04d12 >> 0x3 >> 0x3a > 0x4c63a738 ? 1 : 0);  /* 0x100165d60 */
    if (((v12_5d30 + 0x1) | 0xf7f04d12 >> 0x3 >> 0x3a > 0x4c63a738 ) goto L_100165d00;  /* 0x100165d70 */
    goto L_100165d74;  /* 0x100165d70 */
    *(uint64_t *)(frame + 0x9d4) = 0x1;  /* 0x100165dcc */
    *(uint64_t *)(frame + 0x9c4) = ((0xbee0fb02 & ~ 0x3eed11cb) | (0x3eed11cb & ~ 0xbee0fb02) ^ 0xd8470420 + 0x6a02a161 < 0x1fb38eb ? 1 : 0);  /* 0x100165e10 */
    uint64_t v15_5e18 = dispatch_table_1019bf2a0[((0xbee0fb02 & ~ 0x3eed11cb) | (0x3eed11cb & ~ 0xbee0fb02) ^ 0xd8470420 + 0x6a02a161 < 0x1fb38eb ? 1 : 0)];  /* 0x100165e18 */
    goto *(v15_5e18);  /* unresolved indirect jump */  /* 0x100165e20 */
    *(uint64_t *)(frame + 0x9b4) = 0x1;  /* 0x100165e2c */
    goto L_100165e50;  /* dispatch[1] */  /* 0x100165e4c */
    uint64_t v9_5e98 = (0x40eaac0e & ~ 0x761553fe - 0x77eaabfe) + (0x40eaac0e & ~ 0x761553fe - 0x77eaabfe) & 0x5cea5a8d - 0x5cea5a8d & ~ 0xd9d36d67;  /* 0x100165e98 */
    *(uint64_t *)(frame + 0x9a4) = ((0x3e7f019c | ~ v9_5e98) madd (0x3e7f019c & ~ v9_5e98) != 0x7ba81ff4 ? 1 : 0);  /* 0x100165ed0 */
    if (((0x3e7f019c | ~ v9_5e98) madd (0x3e7f019c & ~ v9_5e98) != 0x7ba81ff4 ) goto L_100171600;  /* 0x100165f00 */
    goto L_1001711cc;  /* 0x100165f00 */
L_100165f04:;
    /* ldr x8, [x210] (untracked base) */
    /* indirect call through x0 */  /* 0x100165f48 */
    _getpid();  /* 0x100165f4c */
    *(uint64_t *)(frame + 0x2fb4) = ((w26 - 0x88600000) & 0x32efaa8c ^ 0xb5d1f5aa > 0x2a36516f ? 1 : 0);  /* 0x100165f50 */
    /* ldr x8, [x28 + 0x2e60] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((w26 - 0x88600000) & 0x32efaa8c ^ 0xb5d1f5aa > 0x2a36516f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100165f60 */
    /* 0x100165f9c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2f94) = 0x0;  /* 0x100165fd8 */
    /* ldr x9, [x28 + 0x2e40] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x100165fec */
    *(uint64_t *)(frame + 0x2f84) = 0x1;  /* 0x100165ff4 */
    goto *(0x8008765e00166008);  /* unresolved indirect jump */  /* 0x100166004 */
    *(uint64_t *)(frame + 0x2f64) = (0 > 0x0 ? 1 : 0);  /* 0x100166010 */
    if ((0 > 0x0 ) goto L_100166038;  /* 0x100166034 */
    goto L_100166104;  /* 0x100166034 */
    _kill(0, 0x9, a2);  /* 0x10016603c */
    /* 0x10016605c: umull x8, w8, w9 */
    uint64_t v8_608c = (0x4fd39807 & ~ (0x5370321a / 0x5262d9c7) >> 0x3e | 0x10fa45b0) | ~ (0x5370321a / 0x5262d9c7) >> 0x3e ^ 0xfd39807 | ~ 0x10fa45b0;  /* 0x10016608c */
    *(uint64_t *)(frame + 0x2f44) = (v8_608c == 0xeabd1f43 ? 1 : 0);  /* 0x1001660a0 */
    *(uint64_t *)(frame + 0x2f34) = ((0x28924357f | w27) madd (0x28924357f & w27) > 0x864bedfb ? 1 : 0);  /* 0x1001660f0 */
    if (((0x28924357f | w27) madd (0x28924357f & w27) > 0x864bedfb ) goto L_1001660a4;  /* 0x100166100 */
    goto L_100166104;  /* 0x100166100 */
    *(uint64_t *)(frame + 0x2f04) = ((0xccf29530 | ~ 0x3452a98b + 0x3452a98b) madd 0xc974b598 + 0xfed27799 > 0xcdbc5940 ? 1 : 0);  /* 0x100166150 */
    if (((0xccf29530 | ~ 0x3452a98b + 0x3452a98b) madd 0xc974b598 + 0xfed27799 > 0xcdbc5940 ) goto L_100166174;  /* 0x100166170 */
    goto L_10016617c;  /* 0x100166170 */
    /* [x21 + 0x0] = 0x0; (untracked base) */  /* 0x100166178 */
    uint64_t v8_61a8 = (0x595b8e66 / 0xf973649f) & ~ 0xeb25ec25 - 0xf126824d & ~ w20 - (w20 & ~ (0x595b8e66 / 0xf973649f) & ~ 0xeb25ec25 - 0xf126824d);  /* 0x1001661a8 */
    /* [x21 + 0x0] = 0x0; (untracked base) */  /* 0x1001661c0 */
    *(uint64_t *)(frame + 0x2ef4) = (v8_61a8 == 0x9b600000 ? 1 : 0);  /* 0x1001661c4 */
    if ((v8_61a8 == 0x9b600000 ) goto L_10016617c;  /* 0x1001661d4 */
    goto L_1001661d8;  /* 0x1001661d4 */
    /* 0x10016622c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2ed4) = ((0x82bda8601988000 & ~ 0xace70000) << 0x0 - 0x82bda86ad7f8000 ^ 0x61220000 >> 0x0 > 0xc73a0000 ? 1 : 0);  /* 0x100166244 */
    /* 0x100166290: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2ec4) = ((w22 + 0xbe6d9388) + 0x9ac9bbcd - 0x42a60000 - w22 + 0x768b0000 >> 0x0 == 0xc9b70000 ? 1 : 0);  /* 0x1001662a8 */
    if (((w22 + 0xbe6d9388) + 0x9ac9bbcd - 0x42a60000 - w22 + 0x768b0000 >> 0x0 == 0xc9b70000 ) goto L_100166250;  /* 0x1001662b8 */
    goto L_1001662bc;  /* 0x1001662b8 */
    _nanosleep(x21, x21, a2);  /* 0x1001662c4 */
    uint64_t v8_6334 = ((0x53c9fdf3 & ~ 0x9a730000 - 0x11d84fbe6) | w25 madd (0x53c9fdf3 & ~ 0x9a730000 - 0x11d84fbe6) & w25 > 0x46ec0000 ? 1 : 0);  /* 0x100166334 */
    *(uint64_t *)(frame + 0x2e94) = v8_6334;  /* 0x100166338 */
    goto *(dispatch_1019bfa60[v8_6334]);  /* table 1019bfa60, 15 entries; first: 0x1001663a4, 0x100166354, 0x1001663a4, 0x1001663f4, 0x1001664f8, 0x100166410 ... */  /* 0x100166350 */
    /* 0x10016636c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2e84) = 0x0;  /* 0x100166390 */
    goto L_1001663a4;  /* dispatch[0] */  /* 0x1001663a0 */
    /* 0x1001663bc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2e84) = 0x0;  /* 0x1001663e0 */
    goto L_1001663a4;  /* dispatch[0] */  /* 0x1001663f0 */
    *(uint64_t *)(frame + 0x2e64) = (0 == 0x0 ? 1 : 0);  /* 0x1001663fc */
    if ((0 == 0x0 ) goto L_100166410;  /* 0x10016640c */
    goto L_1001664f8;  /* 0x10016640c */
    uint64_t t_6410 = (uint64_t)___error(0, x21, a2);  /* 0x100166410 */
    /* 0x10016645c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2e34) = 0x1;  /* 0x100166474 */
    /* 0x1001664a4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2e24) = ((0xf74a2aa6 & ~ 0x10207b0c0 - 0x2ec97c50c) >> 0x0 | 0xa2770000 < 0xcd9c0000 ? 1 : 0);  /* 0x1001664c8 */
    if (((0xf74a2aa6 & ~ 0x10207b0c0 - 0x2ec97c50c) >> 0x0 | 0xa2770000 < 0xcd9c0000 ) goto L_1001664dc;  /* 0x1001664d8 */
    goto L_100166478;  /* 0x1001664d8 */
    *(uint64_t *)(frame + 0x2e14) = ((*(uint32_t *)(t_6410)) == 0x0 ? 1 : 0);  /* 0x1001664e4 */
    if (((*(uint32_t *)(t_6410)) == 0x0 ) goto L_1001662bc;  /* 0x1001664f4 */
    goto L_1001664f8;  /* 0x1001664f4 */
    /* 0x100166514: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2fc4) = ((0x8d20ea04 / 0x400c9202) >> 0x0 madd 0x36370000 > 0x41080000 ? 1 : 0);  /* 0x100166540 */
    if (((0x8d20ea04 / 0x400c9202) >> 0x0 madd 0x36370000 > 0x41080000 ) goto L_100165f04;  /* 0x100166560 */
    goto L_100166564;  /* 0x100166560 */
    /* ldr x8, [x210] (untracked base) */
    /* indirect call through x0 */  /* 0x100166568 */
    _getpid();  /* 0x10016656c */
    goto L_100165f04;  /* 0x100166570 */
L_100166574:;
    *(uint64_t *)(frame + 0x70) = x30;  /* 0x100166574 */
    *(uint64_t *)(frame + 0x78) = 0x101940de1;  /* 0x100166574 */
    *(uint64_t *)(frame + 0x40) = 0x1fb38eb;  /* 0x100166588 */
    *(uint64_t *)(frame + 0x48) = x22;  /* 0x100166588 */
    *(uint64_t *)(frame + 0x18) = 0x101940e10;  /* 0x10016658c */
    *(uint64_t *)(frame + 0x0) = a4;  /* 0x100166590 */
    *(uint64_t *)(frame + 0x8) = v15_5e18;  /* 0x100166590 */
    *(uint64_t *)(frame + 0x98) = a3;  /* 0x100166594 */
    *(uint64_t *)(frame + 0xa0) = a2;  /* 0x100166594 */
    *(uint64_t *)(frame + 0x88) = x21;  /* 0x100166598 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x100166598 */
    *(uint64_t *)(frame + 0x38d4) = 0x1;  /* 0x1001665e0 */
    goto L_1001665f8;  /* dispatch[1] */  /* 0x1001665f4 */
    *(uint64_t *)(0x101940e90) = *(uint64_t *)(0x101930000 + 0xf28);  /* 0x100166604 */
    /* ldr xzr, [x250] (untracked base) */
    *(uint64_t *)(x0) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x100166618 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x80)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x100166628 */
    /* 0x10016662c: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x100166630 */
    /* [x20 + 0x8] = 0x0; (untracked base) */  /* 0x100166630 */
    *(uint64_t *)(0x101940e90) = *(uint64_t *)(0x101930000 + 0xf28);  /* 0x10016668c */
    /* ldr x10, [x250] (untracked base) */
    *(uint64_t *)(x0) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1001666a0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x80)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1001666b0 */
    /* 0x1001666b4: movi v0.2d, #0000000000000000 */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x1001666b8 */
    /* [x20 + 0x8] = 0x0; (untracked base) */  /* 0x1001666b8 */
    *(uint64_t *)(frame + 0x38c4) = ((0xcaeb0829 & ~ 0xfe190000) << 0x0 - 0x34f20829 < 0x13150000 ? 1 : 0);  /* 0x1001666bc */
    if (((0xcaeb0829 & ~ 0xfe190000) << 0x0 - 0x34f20829 < 0x13150000 ) goto L_100166634;  /* 0x1001666cc */
    goto L_1001666d0;  /* 0x1001666cc */
    *(uint64_t *)(frame + 0x68) = 0x101940e90;  /* 0x1001666d0 */
    *(uint64_t *)(frame + 0x38b4) = (x0 == 0x0 ? 1 : 0);  /* 0x1001666e8 */
    if ((x0 == 0x0 ) goto L_10016fd7c;  /* 0x1001666fc */
    goto L_100166700;  /* 0x1001666fc */
    /* indirect call through *(uint64_t *)(x0) */  /* 0x10016670c */
    /* ldr x8, [x20 + 0x8] (untracked base) */
    /* 0x100166718: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x3884) = 0x1;  /* 0x100166788 */
    *(uint64_t *)(frame + 0x3874) = 0x1;  /* 0x1001667a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3720)) + 0x1));  /* unresolved indirect jump */  /* 0x1001667b4 */
    *(uint64_t *)(frame + 0x3864) = (x0 != 0x0 ? 1 : 0);  /* 0x1001667b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3710)) + (x0 != 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001667cc */
    /* 0x100166814: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x3854) = ((0xde24de90 / 0xd8c28f01) ^ 0x576a0000 + 0xa83d0000 >> 0x0 < 0x8d200000 ? 1 : 0);  /* 0x10016682c */
    uint64_t v8_6834 = *(uint64_t *)((*(uint64_t *)(frame + 0x3700)) + ((0xde24de90 / 0xd8c28f01) ^ 0x576a0000 + 0xa83d0000 >> 0x0 < 0x8d200000 ? 1 : 0));  /* 0x100166834 */
    goto *(v8_6834);  /* unresolved indirect jump */  /* 0x100166840 */
    /* indirect call through *(uint64_t *)(x0) */  /* 0x100166848 */
    uint64_t t_684c = (uint64_t)_getpid();  /* 0x10016684c */
    uint64_t v8_688c = (0x88439122 & ~ 0x64010000) - (0x64010000 & ~ 0x88439122) & ~ 0x651e0000 - (0x651e0000 & ~ (0x88439122 & ~ 0x64010000) - (0x64010000 & ~ 0x88439122));  /* 0x10016688c */
    *(uint64_t *)(frame + 0x10f4) = (v8_688c == 0x79270000 ? 1 : 0);  /* 0x1001668a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xfa0)) + (v8_688c == 0x79270000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001668bc */
    /* 0x1001668e0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x10e4) = 0x1;  /* 0x1001668f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf90)) + 0x1));  /* unresolved indirect jump */  /* 0x100166908 */
    /* 0x10016692c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x10e4) = 0x1;  /* 0x100166944 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf90)) + 0x1));  /* unresolved indirect jump */  /* 0x100166954 */
    *(uint64_t *)(frame + 0x10d4) = (t_684c > 0x0 ? 1 : 0);  /* 0x100166960 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf80)) + (t_684c > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100166970 */
    /* 0x100166990: umull x8, w8, w9 */
    /* 0x1001669ac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10c4) = 0x1;  /* 0x1001669c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf70)) + 0x1));  /* unresolved indirect jump */  /* 0x1001669dc */
    _kill(t_684c, 0x0, a2);  /* 0x1001669e8 */
    uint64_t v8_6a2c = (0xeaefe7fe & ~ 0x22e9e7fc) * 0x13f90000 & 0xd6610000 & ~ 0xfbfa0000 << 0x0 - (0xeaefe7fe & ~ 0x22e9e7fc) * 0x13f90000 & 0xd6610000 ^ 0xfbfa0000;  /* 0x100166a2c */
    _kill(t_684c, 0x0, a2);  /* 0x100166a48 */
    *(uint64_t *)(frame + 0x10b4) = (v8_6a2c != 0xd8a80000 ? 1 : 0);  /* 0x100166a4c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf60)) + (v8_6a2c != 0xd8a80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100166a5c */
    uint64_t v8_6ad8 = ((0x5fffcf7f & ~ 0x56a40000 - 0x695b9efe) | 0xd6c80000 madd (0x5fffcf7f & ~ 0x56a40000 - 0x695b9efe) & 0xd6c80000 > 0x78610000 ? 1 : 0);  /* 0x100166ad8 */
    *(uint64_t *)(frame + 0x1094) = v8_6ad8;  /* 0x100166adc */
    uint64_t v9_6b24 = (0x70540c33 / 0xfa945b51) & ~ 0x94c70000 | ~ (0x70540c33 / 0xfa945b51) | ~ 0x94c70000 | ~ 0xcc860000 * (0x70540c33 / 0xfa945b51) & ~ 0x94c70000 | ~ (0x70540c33 / 0xfa945b51) | ~ 0x94c70000 & ~ 0xcc860000;  /* 0x100166b24 */
    uint64_t v8_6b30 = (0x70540c33 / 0xfa945b51) & ~ 0x94c70000 | ~ (0x70540c33 / 0xfa945b51) | ~ 0x94c70000 | 0xcc860000 madd (0x70540c33 / 0xfa945b51) & ~ 0x94c70000 | ~ (0x70540c33 / 0xfa945b51) | ~ 0x94c70000 & 0xcc860000;  /* 0x100166b30 */
    /* 0x100166b3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1084) = ((v8_6b30 >> 0x0) != 0x2a3b0000 ? 1 : 0);  /* 0x100166b54 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf30)) + ((v8_6b30 >> 0x0) != 0x2a3b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100166b64 */
    *(uint64_t *)(frame + 0x1054) = 0x0;  /* 0x100166bdc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xf00)) + 0x0));  /* unresolved indirect jump */  /* 0x100166bfc */
    *(uint64_t *)(frame + 0x0) = 0x8e7a461a;  /* 0x100166c04 */
    *(uint64_t *)(frame + 0x1044) = 0;  /* 0x100166c08 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0xef0)));  /* unresolved indirect jump */  /* 0x100166c18 */
    *(uint64_t *)(frame + 0x0) = 0x8e7a461a;  /* 0x100166c20 */
    *(uint64_t *)(frame + 0x0) = 0x8e7a461a;  /* 0x100166c24 */
    *(uint64_t *)(frame + 0x1044) = 0;  /* 0x100166c28 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0xef0)));  /* unresolved indirect jump */  /* 0x100166c38 */
    *(uint64_t *)(frame + 0x1024) = 0x1;  /* 0x100166c80 */
    /* 0x100166ca0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1014) = ((0x55f7ebff >> 0x8e7a461a) | ~ 0x9693461a | 0xffda461a != 0x8d86461a ? 1 : 0);  /* 0x100166cd0 */
    uint64_t v8_6cd8 = *(uint64_t *)((*(uint64_t *)(frame + 0xec0)) + ((0x55f7ebff >> 0x8e7a461a) | ~ 0x9693461a | 0xffda461a != 0x8d86461a ? 1 : 0));  /* 0x100166cd8 */
    goto *(v8_6cd8);  /* unresolved indirect jump */  /* 0x100166ce0 */
    /* 0x100166d00: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xff4) = ((0x99a38400 >> 0x8e7a461a) ^ 0x9e3a461a - 0x4a47461a - 0xe40c461a + 0x4a47461a == 0x9cc3461a ? 1 : 0);  /* 0x100166d40 */
    uint64_t v8_6d48 = *(uint64_t *)((*(uint64_t *)(frame + 0xea0)) + ((0x99a38400 >> 0x8e7a461a) ^ 0x9e3a461a - 0x4a47461a - 0xe40c461a + 0x4a47461a == 0x9cc3461a ? 1 : 0));  /* 0x100166d48 */
    goto *(v8_6d48);  /* unresolved indirect jump */  /* 0x100166d50 */
L_100166d54:;
    /* 0x100166d7c: umull x8, w8, w9 */
    uint64_t v8_6d94 = (0xb93fa7ff | ~ 0x237e78a6 + 0xf6de0000) >> 0x8e7a461a | 0x89bb461a & ~ (0xb93fa7ff | ~ 0x237e78a6 + 0xf6de0000) >> 0x8e7a461a ^ 0x89bb461a;  /* 0x100166d94 */
    _nanosleep(frame + 0x0, frame + 0x0, a2);  /* 0x100166db0 */
    *(uint64_t *)(frame + 0xfe4) = (v8_6d94 > 0xc6cf461a ? 1 : 0);  /* 0x100166db4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe90)) + (v8_6d94 > 0xc6cf461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100166dc4 */
    /* 0x100166dfc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xfc4) = ((0x23474278c >> 0x8e7a461a) < 0xb300461a ? 1 : 0);  /* 0x100166e14 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe70)) + ((0x23474278c >> 0x8e7a461a) < 0xb300461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100166e2c */
    /* 0x100166e48: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xfb4) = ((0xeaf972da >> 0x8e7a461a) >> 0x8e7a461a | 0xbbb7461a != 0xebc3461a ? 1 : 0);  /* 0x100166e6c */
    uint64_t v10_6e74 = *(uint64_t *)((*(uint64_t *)(frame + 0xe60)) + ((0xeaf972da >> 0x8e7a461a) >> 0x8e7a461a | 0xbbb7461a != 0xebc3461a ? 1 : 0));  /* 0x100166e74 */
    goto *(v10_6e74);  /* unresolved indirect jump */  /* 0x100166e7c */
    /* 0x100166e98: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xfb4) = ((0xeaf972da >> 0x8e7a461a) >> 0x8e7a461a | 0xbbb7461a != 0xebc3461a ? 1 : 0);  /* 0x100166ebc */
    uint64_t v10_6ec4 = *(uint64_t *)((*(uint64_t *)(frame + 0xe60)) + ((0xeaf972da >> 0x8e7a461a) >> 0x8e7a461a | 0xbbb7461a != 0xebc3461a ? 1 : 0));  /* 0x100166ec4 */
    goto *(v10_6ec4);  /* unresolved indirect jump */  /* 0x100166ecc */
    /* 0x100166f04: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf94) = ((0x95661459 >> 0x8e7a461a) == 0x4f33461a ? 1 : 0);  /* 0x100166f1c */
    *(uint64_t *)(frame + 0xf84) = ((x0 + 0xdcbb4db7) | 0x10207b0c0 madd (x0 + 0xdcbb4db7) & 0x10207b0c0 ^ 0xb22d461a > 0x179a461a ? 1 : 0);  /* 0x100166f74 */
    uint64_t v8_6f7c = *(uint64_t *)((*(uint64_t *)(frame + 0xe30)) + ((x0 + 0xdcbb4db7) | 0x10207b0c0 madd (x0 + 0xdcbb4db7) & 0x10207b0c0 ^ 0xb22d461a > 0x179a461a ? 1 : 0));  /* 0x100166f7c */
    goto *(v8_6f7c);  /* unresolved indirect jump */  /* 0x100166f84 */
    *(uint64_t *)(frame + 0xf74) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x100166f90 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe20)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100166fa0 */
    *(uint64_t *)(frame + 0xf64) = 0x1;  /* 0x100167020 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe10)) + 0x1));  /* unresolved indirect jump */  /* 0x100167030 */
    _nanosleep(frame + 0x0, frame + 0x0, a2);  /* 0x10016703c */
    goto L_100166d54;  /* 0x100167040 */
L_100167044:;
    ___error(0, frame + 0x0, a2);  /* 0x100167094 */
    *(uint64_t *)(frame + 0xf54) = ((w25 + 0x88beb339fd1e481e) | 0x6131461a + w22 - (w25 + 0x88beb339fd1e481e) | 0x6131461a & w22 != 0x8055461a ? 1 : 0);  /* 0x100167098 */
    uint64_t v8_70a0 = *(uint64_t *)((*(uint64_t *)(frame + 0xe00)) + ((w25 + 0x88beb339fd1e481e) | 0x6131461a + w22 - (w25 + 0x88beb339fd1e481e) | 0x6131461a & w22 != 0x8055461a ? 1 : 0));  /* 0x1001670a0 */
    goto *(v8_70a0);  /* unresolved indirect jump */  /* 0x1001670a8 */
    ___error(0, frame + 0x0, a2);  /* 0x1001670ac */
    goto L_100167044;  /* 0x1001670b0 */
L_1001670b4:;
    /* 0x1001670f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf34) = ((0x17f79579f >> 0x8e7a461a + 0x63be461a) < 0x7cdc461a ? 1 : 0);  /* 0x100167118 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xde0)) + ((0x17f79579f >> 0x8e7a461a + 0x63be461a) < 0x7cdc461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100167130 */
    *(uint64_t *)(frame + 0xf24) = ((0xf158127c & ~ 0xb5fb461a) - 0x4a30218 + 0x2fb2461a < 0x39b4461a ? 1 : 0);  /* 0x10016718c */
    uint64_t v9_7194 = *(uint64_t *)((*(uint64_t *)(frame + 0xdd0)) + ((0xf158127c & ~ 0xb5fb461a) - 0x4a30218 + 0x2fb2461a < 0x39b4461a ? 1 : 0));  /* 0x100167194 */
    goto *(v9_7194);  /* unresolved indirect jump */  /* 0x10016719c */
    *(uint64_t *)(frame + 0xf04) = ((*(uint32_t *)(0)) == 0x8e7a461a ? 1 : 0);  /* 0x1001671a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xdb0)) + ((*(uint32_t *)(0)) == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001671b8 */
    uint64_t v9_71f0 = (0x684a3ff4 & ~ 0x487d837d - 0x684a3ff4 + 0x2037bc89) | ~ 0xf33461a * (0x684a3ff4 & ~ 0x487d837d - 0x684a3ff4 + 0x2037bc89) & ~ 0xf33461a;  /* 0x1001671f0 */
    uint64_t v8_71fc = (0x684a3ff4 & ~ 0x487d837d - 0x684a3ff4 + 0x2037bc89) | 0xf33461a madd (0x684a3ff4 & ~ 0x487d837d - 0x684a3ff4 + 0x2037bc89) & 0xf33461a;  /* 0x1001671fc */
    *(uint64_t *)(frame + 0xef4) = ((v8_71fc - 0x6ca461a) + 0x9d4a8c34 & ~ (0x5854461a ^ (v8_71fc - 0x6ca461a) + 0x9d4a8c34) < 0x97cd461a ? 1 : 0);  /* 0x10016723c */
    uint64_t v8_7298 = (0x5a7f461a | ~ 0x38bddd15572a7424 + 0x38bddd15572a7424) + 0x8e7a461a & 0x28a6461a & 0x1648461a + (0x5a7f461a | ~ 0x38bddd15572a7424 + 0x38bddd15572a7424) + 0x8e7a461a & 0x28a6461a | 0x1648461a;  /* 0x100167298 */
    *(uint64_t *)(frame + 0xee4) = (v8_7298 != 0x48d1461a ? 1 : 0);  /* 0x1001672ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd90)) + (v8_7298 != 0x48d1461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001672bc */
    uint64_t v8_72fc = (0xa560461a & ~ (0x87e36d19 / 0x8b67ac62)) | (0x87e36d19 / 0x8b67ac62) & ~ 0xa560461a ^ (0xa560461a & ~ 0x8bf7461a) | (0x8bf7461a & ~ 0xa560461a);  /* 0x1001672fc */
    *(uint64_t *)(frame + 0xec4) = ((v8_72fc | 0x1333461a) madd (v8_72fc & 0x1333461a) + 0xcbb7461a < 0x67af461a ? 1 : 0);  /* 0x100167340 */
    /* 0x100167388: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xeb4) = ((0x1af11e257d3d461a >> 0x8e7a461a) < 0x7662461a ? 1 : 0);  /* 0x1001673a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd60)) + ((0x1af11e257d3d461a >> 0x8e7a461a) < 0x7662461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001673b0 */
    uint64_t v8_73f4 = (0xf4c4461a & ~ 0x1aa3bc54) | (0x1aa3bc54 & ~ 0xf4c4461a) ^ (0xf4c4461a & ~ 0x8a6279e6) | (0x8a6279e6 & ~ 0xf4c4461a) | ~ (0x1aa3bc54 | ~ 0x8a6279e6);  /* 0x1001673f4 */
    uint64_t v8_741c = (v8_73f4 ^ 0xfb41461a) + (v8_73f4 & 0xfb41461a) & ~ 0xc71a461a - (0xc71a461a & ~ (v8_73f4 ^ 0xfb41461a) + (v8_73f4 & 0xfb41461a));  /* 0x10016741c */
    *(uint64_t *)(frame + 0x2d14) = ((v8_741c & ~ 0x8001461a) < 0x34c0461a ? 1 : 0);  /* 0x100167440 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2bc0)) + ((v8_741c & ~ 0x8001461a) < 0x34c0461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100167454 */
    uint64_t v8_74a0 = (0x1b34b05602ffe34e | w25) & ~ (0x1b34b05602ffe34e ^ w25) + 0xbd25461a & ~ (w22 ^ (0x1b34b05602ffe34e | w25) & ~ (0x1b34b05602ffe34e ^ w25) + 0xbd25461a);  /* 0x1001674a0 */
    *(uint64_t *)(frame + 0x2d04) = (v8_74a0 > 0x38f4461a ? 1 : 0);  /* 0x1001674b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a71ca)) + (v8_74a0 > 0x38f4461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001674c4 */
    *(uint64_t *)(frame + 0x2cf4) = 0x0;  /* 0x1001674d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a71ba)) + 0x0));  /* unresolved indirect jump */  /* 0x1001674e8 */
    *(uint64_t *)(frame + 0xc0) = 0xf6de0000;  /* 0x1001674ec */
    uint64_t v8_7538 = (0x6e71461a & ~ 0x14ba854a5) | (0x14ba854a5 & ~ 0x6e71461a) + (0x11c1461a & ~ (0x6e71461a & ~ 0x14ba854a5) | (0x14ba854a5 & ~ 0x6e71461a) ^ 0x11c1461a - 0x11c1461a);  /* 0x100167538 */
    *(uint64_t *)(frame + 0x2ce4) = (v8_7538 != 0xafbf461a ? 1 : 0);  /* 0x10016754c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a71aa)) + (v8_7538 != 0xafbf461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100167564 */
    uint64_t v8_75ac = (0x5f500000 & ~ (x0 & ~ 0xdfffff5f) | (0xdfffff5f & ~ x0) ^ (x0 & ~ (frame + 0x0)) | (frame + 0x0) & ~ x0) | (x0 & ~ 0xdfffff5f) | (0xdfffff5f & ~ x0) ^ (x0 & ~ (frame + 0x0)) | (frame + 0x0) & ~ x0 & ~ 0x5f500000;  /* 0x1001675ac */
    *(uint64_t *)(frame + 0x2cd4) = (v8_75ac != 0x9922461a ? 1 : 0);  /* 0x1001675c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a719a)) + (v8_75ac != 0x9922461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001675d4 */
    uint64_t v8_7634 = (0xb526461a | ~ 0x1440a15d3 + 0x1440a15d3) + 0x8e7a461a & 0xda78461a & ~ (0xb526461a | ~ 0x1440a15d3 + 0x1440a15d3) + 0x8e7a461a & ~ 0xda78461a;  /* 0x100167634 */
    *(uint64_t *)(frame + 0x2cb4) = (v8_7634 > 0xdc88461a ? 1 : 0);  /* 0x100167648 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a717a)) + (v8_7634 > 0xdc88461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100167658 */
    _strcmp(0x1900e461a, ((w25 + 0x88beb339fd1e481e) | 0x6131461a + w22 - (w25 + 0x88beb339fd1e481e) | 0x6131461a & w22 != 0x8055461a ? 1 : 0));  /* 0x100167668 */
    _strcmp(0x1900e461a, ((w25 + 0x88beb339fd1e481e) | 0x6131461a + w22 - (w25 + 0x88beb339fd1e481e) | 0x6131461a & w22 != 0x8055461a ? 1 : 0));  /* 0x1001676c8 */
    *(uint64_t *)(frame + 0x2ca4) = ((0x9296f042 & ~ 0x52325254 - 0x9296f042 + 0xc5abe830) | 0x10207b0c0 | ~ 0x8f37461a < 0xa161461a ? 1 : 0);  /* 0x1001676d4 */
    uint64_t v8_76dc = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a716a)) + ((0x9296f042 & ~ 0x52325254 - 0x9296f042 + 0xc5abe830) | 0x10207b0c0 | ~ 0x8f37461a < 0xa161461a ? 1 : 0));  /* 0x1001676dc */
    goto *(v8_76dc);  /* unresolved indirect jump */  /* 0x1001676ec */
    *(uint64_t *)(frame + 0x2c84) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x1001676f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a714a)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100167708 */
    uint64_t v13_7770 = (0x751e461a & ~ (0x7856461a | ~ (0x3144cf93 & ~ 0x3b5b5876))) | (0x7856461a | ~ (0x3144cf93 & ~ 0x3b5b5876)) & 0x8ae1461a;  /* 0x100167770 */
    *(uint64_t *)(frame + 0x2c74) = ((0x8181461a | ~ v13_7770) & (v13_7770 | 0x4e7a461a) < 0xe375461a ? 1 : 0);  /* 0x1001677a0 */
    uint64_t v13_77a8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a713a)) + ((0x8181461a | ~ v13_7770) & (v13_7770 | 0x4e7a461a) < 0xe375461a ? 1 : 0));  /* 0x1001677a8 */
    goto *(v13_77a8);  /* unresolved indirect jump */  /* 0x1001677b4 */
    uint64_t v13_77dc = (0x6a75916 / 0x20add4cf) + 0xde2a461a - 0xb0a8461a - 0xde2a461a + (0x9781461a | ~ (0x6a75916 / 0x20add4cf) + 0xde2a461a - 0xb0a8461a - 0xde2a461a);  /* 0x1001677dc */
    uint64_t v13_77fc = (0x75cb461a & ~ (v13_77dc + 0x8e7a461a)) | (v13_77dc + 0x8e7a461a) & ~ 0x75cb461a ^ (0x75cb461a & ~ 0xd004461a) | (0xd004461a & ~ 0x75cb461a);  /* 0x1001677fc */
    *(uint64_t *)(frame + 0x2c64) = (v13_77fc > 0x4ae7461a ? 1 : 0);  /* 0x100167810 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a712a)) + (v13_77fc > 0x4ae7461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100167820 */
    uint64_t v10_7870 = (0x7947c466 / 0x401cc4a3) * 0xebf3461a & 0xd10f461a ^ 0xb0db461a + (0x7947c466 / 0x401cc4a3) * 0xebf3461a & 0xd10f461a & 0xb0db461a;  /* 0x100167870 */
    *(uint64_t *)(frame + 0x2c44) = (v10_7870 > 0xd96f461a ? 1 : 0);  /* 0x100167884 */
    *(uint64_t *)(frame + 0x2c34) = ((0x1f70878108670 & ~ 0xec50461a - 0x3ee110c5146da) < 0x2b60461a ? 1 : 0);  /* 0x1001678e4 */
    uint64_t v14_78ec = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a70fa)) + ((0x1f70878108670 & ~ 0xec50461a - 0x3ee110c5146da) < 0x2b60461a ? 1 : 0));  /* 0x1001678ec */
    goto *(v14_78ec);  /* unresolved indirect jump */  /* 0x1001678f4 */
    *(uint64_t *)(frame + 0x2c24) = 0x0;  /* 0x100167904 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a70ea)) + 0x0));  /* unresolved indirect jump */  /* 0x100167918 */
    *(uint64_t *)(frame + 0x2c14) = 0x8e7a461a;  /* 0x100167930 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a70da)) + 0x8));  /* unresolved indirect jump */  /* 0x100167944 */
    uint64_t t_7950 = sub_100008000(0x1900e461a, ((w25 + 0x88beb339fd1e481e) | 0x6131461a + w22 - (w25 + 0x88beb339fd1e481e) | 0x6131461a & w22 != 0x8055461a ? 1 : 0), a2, a3, a4, frame + 0x158);  /* 0x100167950 */
    uint64_t t_79c0 = sub_100008000(0x1900e461a, ((w25 + 0x88beb339fd1e481e) | 0x6131461a + w22 - (w25 + 0x88beb339fd1e481e) | 0x6131461a & w22 != 0x8055461a ? 1 : 0), a2, a3, a4, frame + 0x158);  /* 0x1001679c0 */
    *(uint64_t *)(frame + 0x2c04) = 0x0;  /* 0x1001679c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a70ca)) + 0x0));  /* unresolved indirect jump */  /* 0x1001679d4 */
    uint64_t v12_7a28 = 0x51ba461a & ~ (0x9447ca9e / 0xf75021c4) & ~ 0x98be461a << 0x8e7a461a - (0x9447ca9e / 0xf75021c4) ^ 0x98be461a & 0xb67f461a;  /* 0x100167a28 */
    uint64_t v10_7a2c = (0x9447ca9e / 0xf75021c4) & ~ 0x98be461a << 0x8e7a461a - (0x9447ca9e / 0xf75021c4) ^ 0x98be461a & 0xb67f461a & ~ 0x51ba461a;  /* 0x100167a2c */
    *(uint64_t *)(frame + 0x2be4) = ((v12_7a28 | v10_7a2c) ^ 0x57c0461a > 0x1b1c461a ? 1 : 0);  /* 0x100167a50 */
    /* 0x100167a8c: eon w14, w14, w8 */
    *(uint64_t *)(frame + 0x2bd4) = ((0x1f257f4db | ~ 0x231d461a) & ~ 0xea05461a << 0x8e7a461a - (0x1f257f4db | ~ 0x231d461a) < 0x5df6461a ? 1 : 0);  /* 0x100167aa4 */
    uint64_t v14_7aac = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a709a)) + ((0x1f257f4db | ~ 0x231d461a) & ~ 0xea05461a << 0x8e7a461a - (0x1f257f4db | ~ 0x231d461a) < 0x5df6461a ? 1 : 0));  /* 0x100167aac */
    goto *(v14_7aac);  /* unresolved indirect jump */  /* 0x100167ab4 */
    *(uint64_t *)(frame + 0x2bb4) = ((0xeddc461a & ~ 0x4ddc4212) < 0xd874461a ? 1 : 0);  /* 0x100167b40 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a707a)) + ((0xeddc461a & ~ 0x4ddc4212) < 0xd874461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100167b50 */
    uint64_t t_7b54 = sub_1001badf4(t_79c0, ((w25 + 0x88beb339fd1e481e) | 0x6131461a + w22 - (w25 + 0x88beb339fd1e481e) | 0x6131461a & w22 != 0x8055461a ? 1 : 0), a2, a3, a4, frame + 0x158);  /* 0x100167b54 */
    /* 0x100167b74: umull x8, w8, w9 */
    uint64_t v8_7ba8 = (0x91ed461a & ~ (0xa0effce0 / 0xa142ce33) >> 0x8e7a461a - 0x553c461a - 0x5865461a + 0x553c461a) | (0xa0effce0 / 0xa142ce33) >> 0x8e7a461a - 0x553c461a - 0x5865461a + 0x553c461a & ~ 0x91ed461a;  /* 0x100167ba8 */
    uint64_t t_7bc4 = sub_1001badf4(t_7b54, ((w25 + 0x88beb339fd1e481e) | 0x6131461a + w22 - (w25 + 0x88beb339fd1e481e) | 0x6131461a & w22 != 0x8055461a ? 1 : 0), a2, a3, a4, frame + 0x158);  /* 0x100167bc4 */
    *(uint64_t *)(frame + 0x2ba4) = ((v8_7ba8 ^ (0x91ed461a & ~ 0xce73461a) | (0xce73461a & ~ 0x91ed461a)) < 0xad72461a ? 1 : 0);  /* 0x100167bcc */
    uint64_t v8_7bd4 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a706a)) + ((v8_7ba8 ^ (0x91ed461a & ~ 0xce73461a) | (0xce73461a & ~ 0x91ed461a)) < 0xad72461a ? 1 : 0));  /* 0x100167bd4 */
    goto *(v8_7bd4);  /* unresolved indirect jump */  /* 0x100167be4 */
    *(uint64_t *)(frame + 0xc0) = 0xc754461a;  /* 0x100167be8 */
    *(uint64_t *)(frame + 0x2b44) = 0x0;  /* 0x100167c48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a700a)) + 0x0));  /* unresolved indirect jump */  /* 0x100167c60 */
    /* 0x100167ca0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2b34) = ((0x9c0f5a8208b48e >> 0x8e7a461a) < 0x70d6461a ? 1 : 0);  /* 0x100167cbc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6ffa)) + ((0x9c0f5a8208b48e >> 0x8e7a461a) < 0x70d6461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100167ccc */
    uint64_t v8_7d2c = ((0xbef29369 / 0x4d1e2c70) | 0x7864461a madd (0xbef29369 / 0x4d1e2c70) & 0x7864461a & 0x65fb461a + 0xe80e461a < 0xac3f461a ? 1 : 0);  /* 0x100167d2c */
    *(uint64_t *)(frame + 0x2b14) = v8_7d2c;  /* 0x100167d30 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6fda)) + v8_7d2c));  /* unresolved indirect jump */  /* 0x100167d40 */
    _strcmp(0x1900e461a, 0xce73461a);  /* 0x100167d50 */
    _strcmp(0x1900e461a, 0xce73461a);  /* 0x100167da8 */
    *(uint64_t *)(frame + 0x2b04) = 0x1;  /* 0x100167dac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6fca)) + 0x1));  /* unresolved indirect jump */  /* 0x100167dbc */
    *(uint64_t *)(frame + 0x2ae4) = ((0xbc41706df9fc669e & ~ (0xbc41706dd1f8608c & ~ 0xa9b4461a)) > 0x1ed3461a ? 1 : 0);  /* 0x100167e2c */
    /* 0x100167e4c: umull x8, w8, w9 */
    uint64_t v8_7e78 = ((0x145112682 >> 0x8e7a461a) * 0x7a91461a & 0x3af6461a + (0x145112682 >> 0x8e7a461a) * 0x7a91461a | 0x3af6461a == 0x8649461a ? 1 : 0);  /* 0x100167e78 */
    *(uint64_t *)(frame + 0x2ad4) = v8_7e78;  /* 0x100167e7c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6f9a)) + v8_7e78));  /* unresolved indirect jump */  /* 0x100167e8c */
    *(uint64_t *)(frame + 0x2ac4) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x100167e98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6f8a)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100167ea8 */
    uint64_t v9_7ef0 = 0x649b461a & (0x30825a27 / 0xc845b2b7) + (0xb963461a & ~ (0x30825a27 / 0xc845b2b7) ^ 0xb963461a - 0xb963461a) | 0x1de6461a;  /* 0x100167ef0 */
    uint64_t v8_7ef4 = (0x30825a27 / 0xc845b2b7) + (0xb963461a & ~ (0x30825a27 / 0xc845b2b7) ^ 0xb963461a - 0xb963461a) | 0x1de6461a + 0x649b461a;  /* 0x100167ef4 */
    *(uint64_t *)(frame + 0x2b74) = ((v8_7ef4 - v9_7ef0) == 0xeaeb461a ? 1 : 0);  /* 0x100167f0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a703a)) + ((v8_7ef4 - v9_7ef0) == 0xeaeb461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100167f1c */
    uint64_t v8_7f74 = ((0xffcf66edbf7f77ba & ~ 0x20204410) & ~ 0x1907461a | ~ (0xffcf66edbf7f77ba & ~ 0x20204410) | 0x1907461a > 0xdca4461a ? 1 : 0);  /* 0x100167f74 */
    *(uint64_t *)(frame + 0x2b64) = v8_7f74;  /* 0x100167f78 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a702a)) + v8_7f74));  /* unresolved indirect jump */  /* 0x100167f88 */
    *(uint64_t *)(frame + 0x2b54) = 0x0;  /* 0x100167fa0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a701a)) + 0x0));  /* unresolved indirect jump */  /* 0x100167fc0 */
    *(uint64_t *)(frame + 0x2ab4) = 0x0;  /* 0x10016800c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6f7a)) + 0x0));  /* unresolved indirect jump */  /* 0x100168020 */
    *(uint64_t *)(frame + 0x2aa4) = 0x8e7a461a;  /* 0x100168028 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6f6a)) + 0x8));  /* unresolved indirect jump */  /* 0x100168038 */
    *(uint64_t *)(frame + 0x2aa4) = 0x8e7a461a;  /* 0x100168040 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6f6a)) + 0x8));  /* unresolved indirect jump */  /* 0x100168050 */
    *(uint64_t *)(frame + 0x2a84) = 0x0;  /* 0x1001680a0 */
    *(uint64_t *)(frame + 0x2a74) = 0x1;  /* 0x10016810c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6f3a)) + 0x1));  /* unresolved indirect jump */  /* 0x10016811c */
    *(uint64_t *)(frame + 0x2a64) = 0x0;  /* 0x10016812c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6f2a)) + 0x0));  /* unresolved indirect jump */  /* 0x100168140 */
    uint64_t v8_8184 = (0x38eb8f75 & ~ 0xeaa5461a) | ~ 0x38eb8f75 ^ (0xed0b6735 & ~ 0xeaa5461a) | ~ 0xed0b6735 | ~ (0x38eb8f75 | ~ 0xed0b6735) | 0x8e7a461a;  /* 0x100168184 */
    *(uint64_t *)(frame + 0x2634) = ((v8_8184 & 0x26cd461a) < 0xe9ff461a ? 1 : 0);  /* 0x1001681a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6afa)) + ((v8_8184 & 0x26cd461a) < 0xe9ff461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001681b8 */
    /* 0x1001681c4: svc #0x80 */
    /* 0x1001681cc: svc #0x80 */
    goto L_1001681e8;  /* 0x1001681d4 */
L_1001681d8:;
    /* 0x1001681e4: svc #0x80 */
L_1001681e8:;
    /* 0x100168248: svc #0x80 */
    /* 0x100168250: svc #0x80 */
    goto L_10016826c;  /* 0x100168258 */
L_10016825c:;
    /* 0x100168268: svc #0x80 */
L_10016826c:;
    *(uint64_t *)(frame + 0x2624) = 0x0;  /* 0x10016826c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6aea)) + 0x0));  /* unresolved indirect jump */  /* 0x10016827c */
    *(uint64_t *)(frame + 0x2604) = ((0x3e19a98 & ~ 0xaa9adc82) - 0x41bd461a - 0x8e7a461a - 0x8e7a461a < 0xf29e461a ? 1 : 0);  /* 0x1001682d8 */
    uint64_t v14_832c = (0xe4fc461a | ~ 0x1e1c3b4fce9fe71b + 0x1e1c3b4fce9fe71b) + 0x8e7a461a + (0xff26461a | ~ (0xe4fc461a | ~ 0x1e1c3b4fce9fe71b + 0x1e1c3b4fce9fe71b) + 0x8e7a461a);  /* 0x10016832c */
    *(uint64_t *)(frame + 0x25f4) = ((v14_832c + 0x8e7a461a) > 0xf958461a ? 1 : 0);  /* 0x10016833c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6aba)) + ((v14_832c + 0x8e7a461a) > 0xf958461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016834c */
    *(uint64_t *)(*(uint64_t *)(frame + 0xa8)) = 0x18e8f661a;  /* 0x100168380 */
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(0x19008f61a);  /* 0x100168388 */
    *(uint64_t *)(frame + 0xb8) = 0x7daf8c34;  /* 0x1001683a8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xa8)) */  /* 0x1001683b0 */
    /* 0x1001683d4: umull x8, w8, w9 */
    uint64_t v8_83f4 = (0xc53b118 / 0x6123b17b) >> (*(uint32_t *)(0x19008f61a)) >> (*(uint32_t *)(0x19008f61a)) + 0xadcd0000 - 0x4bfc0000 - 0xadcd0000;  /* 0x1001683f4 */
    *(uint64_t *)(frame + 0x25a4) = ((v8_83f4 ^ 0xb57c0000) + (v8_83f4 & 0xb57c0000) > 0xe0ea0000 ? 1 : 0);  /* 0x10016841c */
    uint64_t v8_8428 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2450)) + ((v8_83f4 ^ 0xb57c0000) + (v8_83f4 & 0xb57c0000) > 0xe0ea0000 ? 1 : 0));  /* 0x100168428 */
    goto *(v8_8428);  /* unresolved indirect jump */  /* 0x100168458 */
    _getpid();  /* 0x10016845c */
    uint64_t v8_8490 = (0x40e70000 & ~ 0xbc4c75bd) | (0xbc4c75bd & ~ 0x40e70000) ^ (0x40e70000 & ~ 0x761e0000) | (0x761e0000 & ~ 0x40e70000) + 0x85900000;  /* 0x100168490 */
    _getpid();  /* 0x1001684ac */
    *(uint64_t *)(frame + 0x2594) = ((v8_8490 + (0x9c830000 & ~ (v8_8490 ^ 0x9c830000) - 0x9c830000)) < 0x95ca0000 ? 1 : 0);  /* 0x1001684b4 */
    uint64_t v8_84bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2440)) + ((v8_8490 + (0x9c830000 & ~ (v8_8490 ^ 0x9c830000) - 0x9c830000)) < 0x95ca0000 ? 1 : 0));  /* 0x1001684bc */
    goto *(v8_84bc);  /* unresolved indirect jump */  /* 0x1001684cc */
    *(uint64_t *)(frame + 0x2584) = (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1001684dc */
    uint64_t v8_84e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2430)) + (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1001684e4 */
    goto *(v8_84e4);  /* unresolved indirect jump */  /* 0x100168504 */
    uint64_t v8_854c = (0xed090000 & ~ (0x355747e78df250 & ~ 0xd2f0000) - (0xd2f0000 & ~ 0x355747e78df250) & 0x6440000) | (0x355747e78df250 & ~ 0xd2f0000) - (0xd2f0000 & ~ 0x355747e78df250) & 0x6440000 & ~ 0xed090000;  /* 0x10016854c */
    *(uint64_t *)(frame + 0x2574) = (v8_854c == 0xff300000 ? 1 : 0);  /* 0x100168560 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2420)) + (v8_854c == 0xff300000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100168590 */
    _kill(0, *(uint32_t *)(0x19008f61a), 0x8e7a461a);  /* 0x10016859c */
    /* 0x1001685b0: umull x8, w8, w25 */
    uint64_t t_85cc = (uint64_t)_kill(0, *(uint32_t *)(0x19008f61a), 0x8e7a461a);  /* 0x1001685cc */
    *(uint64_t *)(frame + 0x2564) = ((0x1b552efbb >> (*(uint32_t *)(0x19008f61a))) | 0xc5d60000 == 0x3170000 ? 1 : 0);  /* 0x1001685d4 */
    uint64_t v8_85dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2410)) + ((0x1b552efbb >> (*(uint32_t *)(0x19008f61a))) | 0xc5d60000 == 0x3170000 ? 1 : 0));  /* 0x1001685dc */
    goto *(v8_85dc);  /* unresolved indirect jump */  /* 0x1001685ec */
    *(uint64_t *)(frame + 0x2544) = 0x0;  /* 0x100168638 */
    *(uint64_t *)(frame + 0x2534) = 0x0;  /* 0x10016869c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x23e0)) + 0x0));  /* unresolved indirect jump */  /* 0x1001686ac */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb0)) = *(uint32_t *)(0x19008f61a);  /* 0x1001686b8 */
    *(uint64_t *)(frame + 0x24f4) = 0x0;  /* 0x100168718 */
    *(uint64_t *)(frame + 0x24e4) = 0x1;  /* 0x100168780 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2390)) + 0x1));  /* unresolved indirect jump */  /* 0x100168790 */
    ___error(sp + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(0x19008f61a), 0x8e7a461a);  /* 0x100168794 */
    goto L_100168ab8;  /* 0x100168798 */
L_10016879c:;
    /* 0x1001687b8: umull x8, w8, w9 */
    uint64_t v9_87dc = (0xd7e3fdf7 >> (*(uint32_t *)(0x19008f61a))) | 0x98c20000 & ~ 0x1e550000 * (0x1e550000 & ~ (0xd7e3fdf7 >> (*(uint32_t *)(0x19008f61a))) | 0x98c20000);  /* 0x1001687dc */
    uint64_t v8_87e8 = (0xd7e3fdf7 >> (*(uint32_t *)(0x19008f61a))) | 0x98c20000 | 0x1e550000 madd (0xd7e3fdf7 >> (*(uint32_t *)(0x19008f61a))) | 0x98c20000 & 0x1e550000;  /* 0x1001687e8 */
    *(uint64_t *)(frame + 0x24c4) = (v8_87e8 < 0xfd360000 ? 1 : 0);  /* 0x1001687fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2370)) + (v8_87e8 < 0xfd360000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100168828 */
    _nanosleep(0x101953000, 0x101953000, 0x8e7a461a);  /* 0x100168834 */
    _nanosleep(0x101953000, 0x101953000, 0x8e7a461a);  /* 0x10016885c */
    *(uint64_t *)(frame + 0x24b4) = 0x1;  /* 0x100168860 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2360)) + 0x1));  /* unresolved indirect jump */  /* 0x100168870 */
    /* 0x100168890: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2494) = ((0x77595645 >> (*(uint32_t *)(0x19008f61a))) + 0x4a040000 - 0x847c0000 - 0x4a040000 | 0x7a3b0000 > 0xf8be0000 ? 1 : 0);  /* 0x1001688d0 */
    uint64_t v8_88d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2340)) + ((0x77595645 >> (*(uint32_t *)(0x19008f61a))) + 0x4a040000 - 0x847c0000 - 0x4a040000 | 0x7a3b0000 > 0xf8be0000 ? 1 : 0));  /* 0x1001688d8 */
    goto *(v8_88d8);  /* unresolved indirect jump */  /* 0x1001688f8 */
    *(uint64_t *)(frame + 0x2484) = ((0x1bdc89e0 / 0xedf3929c) & 0xb4e00000 + 0x12a4f461a < 0x44ea0000 ? 1 : 0);  /* 0x100168918 */
    uint64_t v8_8920 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2330)) + ((0x1bdc89e0 / 0xedf3929c) & 0xb4e00000 + 0x12a4f461a < 0x44ea0000 ? 1 : 0));  /* 0x100168920 */
    goto *(v8_8920);  /* unresolved indirect jump */  /* 0x100168928 */
    /* 0x100168968: umull x9, w8, w9 */
    uint64_t v8_8984 = (0x3d230000 < (0x7ce0000 >> (*(uint32_t *)(0x19008f61a))) + (0x7ce0000 >> (*(uint32_t *)(0x19008f61a)) - 0x80080000) ? 1 : 0);  /* 0x100168984 */
    *(uint64_t *)(frame + 0x2464) = v8_8984;  /* 0x100168988 */
    /* 0x1001689d8: umull x8, w8, w12 */
    /* 0x1001689e4: umull x8, w8, w11 */
    uint64_t v8_89f0 = ((0xffffffffeed4b2fb >> (*(uint32_t *)(0x19008f61a))) | 0x5c630000 >> (*(uint32_t *)(0x19008f61a)) == 0xbacd0000 ? 1 : 0);  /* 0x1001689f0 */
    *(uint64_t *)(frame + 0x2454) = v8_89f0;  /* 0x1001689f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2300)) + v8_89f0));  /* unresolved indirect jump */  /* 0x100168a04 */
    *(uint64_t *)(frame + 0x2444) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100168a10 */
    uint64_t v8_8a18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x22f0)) + (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100168a18 */
    goto *(v8_8a18);  /* unresolved indirect jump */  /* 0x100168a20 */
    uint64_t v9_8a78 = (0xfffffffff68bb854 | ~ 0xc9f70000) | 0xc07e0000 & 0x78ef0000 | (0xfffffffff68bb854 | ~ 0xc9f70000) | 0xc07e0000 & ~ 0x78ef0000;  /* 0x100168a78 */
    uint64_t v8_8a88 = (v9_8a78 ^ (0x78ef0000 & ~ 0xa6a70000) | (0xa6a70000 & ~ 0x78ef0000)) | ~ (0xfffffffff68bb854 | ~ 0xc9f70000) | 0xc07e0000 | ~ 0xa6a70000;  /* 0x100168a88 */
    *(uint64_t *)(frame + 0x2434) = (v8_8a88 < 0x78510000 ? 1 : 0);  /* 0x100168a9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x22e0)) + (v8_8a88 < 0x78510000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100168ab4 */
L_100168ab8:;
    ___error(0, 0x101953000, 0x8e7a461a);  /* 0x100168af4 */
    *(uint64_t *)(frame + 0x2424) = 0x0;  /* 0x100168af8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x22d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100168b08 */
    *(uint64_t *)(frame + 0x23f4) = ((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100168b18 */
    uint64_t v8_8b20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x22a0)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100168b20 */
    goto *(v8_8b20);  /* unresolved indirect jump */  /* 0x100168b28 */
    /* 0x100168b50: umull x8, w8, w9 */
    uint64_t v9_8b80 = (0xfff5fbff >> (*(uint32_t *)(0x19008f61a))) & ~ 0x3ae0000 | ~ 0x6f00000 * (0xfff5fbff >> (*(uint32_t *)(0x19008f61a))) & ~ 0x3ae0000 & ~ 0x6f00000;  /* 0x100168b80 */
    uint64_t v8_8b8c = (0x6f00000 | ~ (0xfff5fbff >> (*(uint32_t *)(0x19008f61a))) & ~ 0x3ae0000) madd (0x6f00000 & ~ (0xfff5fbff >> (*(uint32_t *)(0x19008f61a))) & ~ 0x3ae0000);  /* 0x100168b8c */
    *(uint64_t *)(frame + 0x23d4) = (v8_8b8c < 0xd0050000 ? 1 : 0);  /* 0x100168ba0 */
    uint64_t v8_8bf8 = (0x88297d35 / 0xc82231eb) - 0x18c10000 + 0x7daf8c34 & 0xf56b0000 | ~ (0x88297d35 / 0xc82231eb) - 0x18c10000 + 0x7daf8c34 | ~ 0xf56b0000;  /* 0x100168bf8 */
    *(uint64_t *)(frame + 0x23c4) = ((v8_8bf8 | 0xb8630000) madd (v8_8bf8 & 0xb8630000) != 0x9c7e0000 ? 1 : 0);  /* 0x100168c20 */
    uint64_t v8_8c28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2270)) + ((v8_8bf8 | 0xb8630000) madd (v8_8bf8 & 0xb8630000) != 0x9c7e0000 ? 1 : 0));  /* 0x100168c28 */
    goto *(v8_8c28);  /* unresolved indirect jump */  /* 0x100168c30 */
    /* 0x100168c80: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2a54) = ((0x2789ead6af620000 >> (*(uint32_t *)(0x19008f61a))) | 0x12eb0000 != 0x10e20000 ? 1 : 0);  /* 0x100168ca4 */
    uint64_t v8_8cb0 = *(uint64_t *)((*(uint64_t *)(0x2a720000 + 0x2900)) + ((0x2789ead6af620000 >> (*(uint32_t *)(0x19008f61a))) | 0x12eb0000 != 0x10e20000 ? 1 : 0));  /* 0x100168cb0 */
    goto *(v8_8cb0);  /* unresolved indirect jump */  /* 0x100168cb8 */
L_100168cbc:;
    uint64_t v11_8d10 = (0x48b9dd91 / 0xd30c84c) + 0x1f0e0000 | 0xc9b90000 | 0xea490000 & ~ (0x48b9dd91 / 0xd30c84c) + 0x1f0e0000 | 0xc9b90000 ^ 0xea490000;  /* 0x100168d10 */
    *(uint64_t *)(frame + 0x11d4) = (v11_8d10 > 0x43af0000 ? 1 : 0);  /* 0x100168d24 */
    uint64_t v15_8d7c = (0xf3f00000 & ~ 0x32c2c062585c0000) | (0x32c2c062585c0000 & ~ 0xf3f00000) ^ (0xf3f00000 & ~ 0x11f0000) | (0x11f0000 & ~ 0xf3f00000);  /* 0x100168d7c */
    *(uint64_t *)(frame + 0x11c4) = ((v15_8d7c | ~ (0x32c2c062585c0000 | ~ 0x11f0000)) != 0x17550000 ? 1 : 0);  /* 0x100168d90 */
    uint64_t v15_8d98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1070)) + ((v15_8d7c | ~ (0x32c2c062585c0000 | ~ 0x11f0000)) != 0x17550000 ? 1 : 0));  /* 0x100168d98 */
    goto *(v15_8d98);  /* unresolved indirect jump */  /* 0x100168da0 */
    *(uint64_t *)(frame + 0x11b4) = *(uint32_t *)(0x19008f61a);  /* 0x100168da8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x1060)) + *(uint32_t *)(0x19008f61a)));  /* unresolved indirect jump */  /* 0x100168db8 */
    _objc_end_catch(0xf3f00000 & ~ 0x11f0000, 0x11f0000 & ~ 0xf3f00000, sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100168dbc */
    goto L_10016ca30;  /* 0x100168dc0 */
L_100168dc4:;
    uint64_t t_8dc4 = sub_1001850e0(0, 0x11f0000 & ~ 0xf3f00000, sp + (*(uint32_t *)(0x19008f61a)), a3, a4, frame + 0x158);  /* 0x100168dc4 */
L_100168dc8:;
    uint64_t v9_8de8 = (0x28cafe59 / 0xf55e58ff) | ~ (sp + (*(uint32_t *)(0x19008f61a))) * (0x28cafe59 / 0xf55e58ff) & ~ (sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100168de8 */
    uint64_t v8_8df4 = (0x28cafe59 / 0xf55e58ff) | (sp + (*(uint32_t *)(0x19008f61a))) madd (0x28cafe59 / 0xf55e58ff) & (sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100168df4 */
    /* 0x100168e00: umull x8, w8, w9 */
    /* indirect call through 0x76d7492f2b127c0d */  /* 0x100168e1c */
    _getpid();  /* 0x100168e20 */
    *(uint64_t *)(frame + 0x1964) = ((v8_8df4 >> (*(uint32_t *)(0x19008f61a))) != 0xf9930000 ? 1 : 0);  /* 0x100168e24 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2a720000 + 0x1810)) + ((v8_8df4 >> (*(uint32_t *)(0x19008f61a))) != 0xf9930000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100168e34 */
    /* 0x100168e60: eon w8, w8, w10 */
    uint64_t v8_8e84 = (0x9154cbf0 | ~ 0x450d28a4) + (0x79090000 & ~ (0x9154cbf0 | ~ 0x450d28a4)) + 0xd2100000 | 0xfb550000 & ~ (0x9154cbf0 | ~ 0x450d28a4) + (0x79090000 & ~ (0x9154cbf0 | ~ 0x450d28a4)) + 0xd2100000 ^ 0xfb550000;  /* 0x100168e84 */
    *(uint64_t *)(frame + 0x1944) = (v8_8e84 < 0x273d0000 ? 1 : 0);  /* 0x100168e98 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x2a720000 + 0x17f0)) + (v8_8e84 < 0x273d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100168ec4 */
    uint64_t v10_8ef4 = (0xba3fac98 & ~ 0xdccd0000) | ~ (0xba3fac98 | ~ 0xdccd0000) + 0xf0370000 - (0xba3fac98 & ~ 0xdccd0000) | ~ (0xba3fac98 | ~ 0xdccd0000) & 0xf0370000;  /* 0x100168ef4 */
    *(uint64_t *)(frame + 0x1934) = (v10_8ef4 != 0x55b90000 ? 1 : 0);  /* 0x100168f08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x17e0)) + (v10_8ef4 != 0x55b90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100168f18 */
    uint64_t v10_8f48 = (0xba3fac98 & ~ 0xdccd0000) | ~ (0xba3fac98 | ~ 0xdccd0000) + 0xf0370000 - (0xba3fac98 & ~ 0xdccd0000) | ~ (0xba3fac98 | ~ 0xdccd0000) & 0xf0370000;  /* 0x100168f48 */
    *(uint64_t *)(frame + 0x1934) = (v10_8f48 != 0x55b90000 ? 1 : 0);  /* 0x100168f5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x17e0)) + (v10_8f48 != 0x55b90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100168f6c */
    *(uint64_t *)(frame + 0x1914) = (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x100168f78 */
    uint64_t v8_8f84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x17c0)) + (0 > (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x100168f84 */
    goto *(v8_8f84);  /* unresolved indirect jump */  /* 0x100168f90 */
    *(uint64_t *)(frame + 0x1904) = 0;  /* 0x100168f94 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x17b0)));  /* unresolved indirect jump */  /* 0x100168fa4 */
L_100168fa8:;
    uint64_t v23_8ff4 = ((0xdbbc0000 | ~ 0x2588e431da340000 + 0x2588e431da340000) + (*(uint32_t *)(0x19008f61a)) | 0x1b210000 != 0xa0cd0000 ? 1 : 0);  /* 0x100168ff4 */
    _kill(0, *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100169000 */
    *(uint64_t *)(frame + 0x18f4) = v23_8ff4;  /* 0x100169004 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x17a0)) + v23_8ff4));  /* unresolved indirect jump */  /* 0x100169014 */
    _kill(0, *(uint32_t *)(0x19008f61a), sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100169020 */
    goto L_100168fa8;  /* 0x100169024 */
L_100169028:;
    *(uint64_t *)(0x101953000) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100169034 */
    /* 0x100169060: umull x9, w8, w9 */
    uint64_t v8_906c = (0x36340000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (0xb89a722e / 0x937927bc) - (0x36340000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x10016906c */
    uint64_t v8_90a4 = (0x60aa0000 | v8_906c) madd (0x60aa0000 & v8_906c) ^ 0xabf90000 + (0x60aa0000 | v8_906c) madd (0x60aa0000 & v8_906c) & 0xabf90000;  /* 0x1001690a4 */
    *(uint64_t *)(frame + 0x1894) = (v8_90a4 < 0x1b8b0000 ? 1 : 0);  /* 0x1001690b8 */
    uint64_t v8_90c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1740)) + (v8_90a4 < 0x1b8b0000 ? 1 : 0));  /* 0x1001690c0 */
    goto *(v8_90c0);  /* unresolved indirect jump */  /* 0x1001690c8 */
L_1001690cc:;
    /* 0x100169110: umull x8, w8, w9 */
    _nanosleep(0x101953000, 0x101953000, sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100169130 */
    *(uint64_t *)(frame + 0x1884) = ((0x602b92dac8200000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) > 0x101a0000 ? 1 : 0);  /* 0x100169134 */
    uint64_t v8_913c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1730)) + ((0x602b92dac8200000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) > 0x101a0000 ? 1 : 0));  /* 0x10016913c */
    goto *(v8_913c);  /* unresolved indirect jump */  /* 0x100169144 */
    *(uint64_t *)(frame + 0x1854) = ((0x60ad8c46 / 0xd529b6a6) + 0x75070000 & 0xa6f90000 + 0x1a090000 < 0x18260000 ? 1 : 0);  /* 0x100169190 */
    uint64_t v8_91c8 = (0x5ee83a0f & ~ 0xee53fa3b - 0x10fa3fa43) ^ 0x596e0000 | 0x573c0000 & ~ (0x5ee83a0f & ~ 0xee53fa3b - 0x10fa3fa43) ^ 0x596e0000 ^ 0x573c0000;  /* 0x1001691c8 */
    *(uint64_t *)(frame + 0x1844) = (v8_91c8 == 0x539a0000 ? 1 : 0);  /* 0x1001691dc */
    uint64_t v8_91e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x16f0)) + (v8_91c8 == 0x539a0000 ? 1 : 0));  /* 0x1001691e4 */
    goto *(v8_91e4);  /* unresolved indirect jump */  /* 0x1001691ec */
    *(uint64_t *)(frame + 0x1834) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1001691f8 */
    uint64_t v8_9200 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x16e0)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x100169200 */
    goto *(v8_9200);  /* unresolved indirect jump */  /* 0x100169208 */
    *(uint64_t *)(frame + 0x1824) = ((0xeb679ee280000 & ~ 0xeb679ad5e0000) < 0x72680000 ? 1 : 0);  /* 0x10016926c */
    uint64_t v8_9274 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x16d0)) + ((0xeb679ee280000 & ~ 0xeb679ad5e0000) < 0x72680000 ? 1 : 0));  /* 0x100169274 */
    goto *(v8_9274);  /* unresolved indirect jump */  /* 0x10016927c */
    _nanosleep(0x101953000, 0x101953000, sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100169288 */
    goto L_1001690cc;  /* 0x10016928c */
L_100169290:;
    ___error(0, 0x101953000, sp + (*(uint32_t *)(0x19008f61a)));  /* 0x100169290 */
    uint64_t v20_92e8 = ((0xfbdf9d7f & ~ 0x19919d7f) & ~ 0x88e50000 + 0xc7ef0000 - (0xc7ef0000 & ~ (0xfbdf9d7f & ~ 0x19919d7f) & ~ 0x88e50000) < 0x33d10000 ? 1 : 0);  /* 0x1001692e8 */
    uint64_t t_92ec = (uint64_t)___error(0, 0x101953000, sp + (*(uint32_t *)(0x19008f61a)));  /* 0x1001692ec */
    *(uint64_t *)(frame + 0x1814) = v20_92e8;  /* 0x1001692f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x16c0)) + v20_92e8));  /* unresolved indirect jump */  /* 0x100169304 */
    *(uint64_t *)(frame + 0x17e4) = ((0x84c19982 | ~ (0x85f5ddcb | ~ 0xc4cb99b2)) + 0x50620000 * 0x22e50000 != 0x50600000 ? 1 : 0);  /* 0x100169350 */
    /* 0x100169370: umull x9, w9, w10 */
    uint64_t v10_937c = (sp + (*(uint32_t *)(0x19008f61a))) ^ (0xe8818691 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0xdb4d461a;  /* 0x10016937c */
    uint64_t v9_9390 = ((0xe8818691 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0xdb4d461a & ~ v10_937c < 0x42680000 ? 1 : 0);  /* 0x100169390 */
    *(uint64_t *)(frame + 0x17d4) = v9_9390;  /* 0x100169394 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1680)) + v9_9390));  /* unresolved indirect jump */  /* 0x1001693a4 */
    *(uint64_t *)(frame + 0x17c4) = ((*(uint32_t *)(t_92ec)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1001693b0 */
    uint64_t v8_93b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1670)) + ((*(uint32_t *)(t_92ec)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x1001693b8 */
    goto *(v8_93b8);  /* unresolved indirect jump */  /* 0x1001693c0 */
    *(uint64_t *)(frame + 0x1974) = ((0xd4f6ab0d / 0x48869fb8) + 0x8a160000 | 0xe8150000 & 0xec7d0000 != 0xffe20000 ? 1 : 0);  /* 0x10016940c */
    uint64_t v8_9414 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1820)) + ((0xd4f6ab0d / 0x48869fb8) + 0x8a160000 | 0xe8150000 & 0xec7d0000 != 0xffe20000 ? 1 : 0));  /* 0x100169414 */
    goto *(v8_9414);  /* unresolved indirect jump */  /* 0x100169424 */
    /* indirect call through 0x76d7492f2b127c0d */  /* 0x10016942c */
    _getpid();  /* 0x100169430 */
    goto L_100168dc8;  /* 0x100169434 */
L_100169438:;
    *(uint64_t *)(frame + 0x37e4) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10016943c */
    goto *(0x101953000);  /* unresolved indirect jump */  /* 0x10016944c */
    uint64_t v17_947c = (0xacc60a41e3353ba4 | ~ (sp + (*(uint32_t *)(0x19008f61a)))) | ~ (sp + (*(uint32_t *)(0x19008f61a))) * (0xacc60a41e3353ba4 | ~ (sp + (*(uint32_t *)(0x19008f61a)))) & ~ (sp + (*(uint32_t *)(0x19008f61a)));  /* 0x10016947c */
    uint64_t v16_9488 = (sp + (*(uint32_t *)(0x19008f61a))) | ~ (0xacc60a41e3353ba4 | ~ (sp + (*(uint32_t *)(0x19008f61a)))) madd (sp + (*(uint32_t *)(0x19008f61a))) & ~ (0xacc60a41e3353ba4 | ~ (sp + (*(uint32_t *)(0x19008f61a))));  /* 0x100169488 */
    *(uint64_t *)(frame + 0x37d4) = ((v16_9488 | ~ 0x165a00000) & (0x165a00000 | ~ v16_9488) != 0x94dd0000 ? 1 : 0);  /* 0x1001694a8 */
    goto *((sp + (*(uint32_t *)(0x19008f61a))) & ~ (0xacc60a41e3353ba4 | ~ (sp + (*(uint32_t *)(0x19008f61a)))));  /* unresolved indirect jump */  /* 0x1001694b8 */
    *(uint64_t *)(frame + 0x37c4) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x1001694c4 */
    goto *((sp + (*(uint32_t *)(0x19008f61a))) & ~ (0xacc60a41e3353ba4 | ~ (sp + (*(uint32_t *)(0x19008f61a)))));  /* unresolved indirect jump */  /* 0x1001694d4 */
    uint64_t v17_9510 = (sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ (0x6a4156c1530cb680 & ~ 0x101953000 - 0xd482ad81a5a63d00);  /* 0x100169510 */
    uint64_t v16_9514 = (0x6a4156c1530cb680 & ~ 0x101953000 - 0xd482ad81a5a63d00) & ~ (sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x100169514 */
    uint64_t v17_9524 = (sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ a4 | (a4 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))));  /* 0x100169524 */
    *(uint64_t *)(frame + 0x37b4) = ((v17_9510 | v16_9514) ^ v17_9524 - 0x101940de1 + (v20_92e8 + 0x101940de1) != 0x36e80000 ? 1 : 0);  /* 0x100169548 */
    goto *((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ a4);  /* unresolved indirect jump */  /* 0x100169564 */
    /* 0x1001695a4: umull x16, w16, w17 */
    uint64_t v16_95b8 = ((a3 - 0xffb6bdfb) + (a3 + 0x101940e10) + 0xf9280000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) > 0xcba70000 ? 1 : 0);  /* 0x1001695b8 */
    *(uint64_t *)(frame + 0x37a4) = v16_95b8;  /* 0x1001695c0 */
    goto *(0xf9280000);  /* unresolved indirect jump */  /* 0x1001695d0 */
    *(uint64_t *)(frame + 0x3774) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x1001695e4 */
    *(uint64_t *)(frame + 0x3764) = ((0xecd0000 | ~ (0x6822487a | ~ 0x56d4713a)) * 0xd2720000 & (frame + 0x158) != 0x740a0000 ? 1 : 0);  /* 0x100169630 */
    goto *(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* unresolved indirect jump */  /* 0x100169640 */
    uint64_t v17_964c = ((*(uint8_t *)(sp + (*(uint32_t *)(0x19008f61a)))) == (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0)) ? 1 : 0);  /* 0x10016964c */
    *(uint64_t *)(frame + 0x3754) = v17_964c;  /* 0x100169650 */
    goto *(*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x101940000) + 0));  /* unresolved indirect jump */  /* 0x10016966c */
    *(uint64_t *)(frame + 0x3704) = ((0xe5a79c08 | ~ 0x1c5e5b14) madd 0x74aa0000 < 0xb6130000 ? 1 : 0);  /* 0x1001696b0 */
    uint64_t v0_96b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x35b0)) + ((0xe5a79c08 | ~ 0x1c5e5b14) madd 0x74aa0000 < 0xb6130000 ? 1 : 0));  /* 0x1001696b8 */
    goto *(v0_96b8);  /* unresolved indirect jump */  /* 0x1001696c4 */
    uint64_t v17_9704 = (0x29820982 & ~ (0x85f5ddcb | ~ 0xc4cb99b2)) ^ 0xe2dd0000 & ~ v15_8d98 * (v15_8d98 & (0x29820982 & ~ (0x85f5ddcb | ~ 0xc4cb99b2)) ^ 0x1d220000);  /* 0x100169704 */
    uint64_t v17_9710 = (0x29820982 & ~ (0x85f5ddcb | ~ 0xc4cb99b2)) ^ 0xe2dd0000 | v15_8d98 madd (0x29820982 & ~ (0x85f5ddcb | ~ 0xc4cb99b2)) ^ 0xe2dd0000 & v15_8d98;  /* 0x100169710 */
    *(uint64_t *)(frame + 0x36f4) = (v17_9710 < 0x6a7e0000 ? 1 : 0);  /* 0x100169728 */
    uint64_t v1_9730 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x35a0)) + (v17_9710 < 0x6a7e0000 ? 1 : 0));  /* 0x100169730 */
    goto *(v1_9730);  /* unresolved indirect jump */  /* 0x100169738 */
    *(uint64_t *)(frame + 0x36d4) = ((0x116247d7e | ~ 0xf0370000) * 0x9d600000 != 0x1550000 ? 1 : 0);  /* 0x100169788 */
    uint64_t v2_9790 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3580)) + ((0x116247d7e | ~ 0xf0370000) * 0x9d600000 != 0x1550000 ? 1 : 0));  /* 0x100169790 */
    goto *(v2_9790);  /* unresolved indirect jump */  /* 0x100169798 */
    /* 0x1001697bc: umull x17, w17, w2 */
    uint64_t v17_97c4 = (0x4df8564ddcf09f4 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1680));  /* 0x1001697c4 */
    *(uint64_t *)(frame + 0x36c4) = (v17_97c4 > 0xeb100000 ? 1 : 0);  /* 0x1001697dc */
    uint64_t v3_97e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3570)) + (v17_97c4 > 0xeb100000 ? 1 : 0));  /* 0x1001697e4 */
    goto *(v3_97e4);  /* unresolved indirect jump */  /* 0x1001697ec */
    uint64_t v8_97f8 = ((*(uint8_t *)(0x76d7492f2b127c0d)) == (*(uint8_t *)(0x101940000 + *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) ? 1 : 0);  /* 0x1001697f8 */
    *(uint64_t *)(frame + 0x36b4) = v8_97f8;  /* 0x1001697fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x3560)) + v8_97f8));  /* unresolved indirect jump */  /* 0x100169814 */
    uint64_t v17_9838 = (0xffb99eef & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1820))) | ~ (0xffb99eef | ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1820)));  /* 0x100169838 */
    *(uint64_t *)(frame + 0x3744) = ((v17_9838 ^ 0xd6a40000) < 0x71e70000 ? 1 : 0);  /* 0x100169858 */
    uint64_t v2_9860 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x35f0)) + ((v17_9838 ^ 0xd6a40000) < 0x71e70000 ? 1 : 0));  /* 0x100169860 */
    goto *(v2_9860);  /* unresolved indirect jump */  /* 0x100169874 */
    /* 0x100169890: umull x2, w17, w2 */
    uint64_t v17_9898 = (sp + (*(uint32_t *)(0x19008f61a))) + (0x3d179b7d / 0xb6a9da5) - (0xb340000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x100169898 */
    *(uint64_t *)(frame + 0x3734) = (0x1b790000 > (0xb340000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + v17_9898 ? 1 : 0);  /* 0x1001698b0 */
    uint64_t v2_98b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x35e0)) + (0x1b790000 > (0xb340000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + v17_9898 ? 1 : 0));  /* 0x1001698b8 */
    goto *(v2_98b8);  /* unresolved indirect jump */  /* 0x1001698c0 */
    /* 0x1001698dc: umull x2, w17, w2 */
    uint64_t v17_98e4 = (sp + (*(uint32_t *)(0x19008f61a))) + (0x3d179b7d / 0xb6a9da5) - (0xb340000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x1001698e4 */
    *(uint64_t *)(frame + 0x3734) = (0x1b790000 > (0xb340000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + v17_98e4 ? 1 : 0);  /* 0x1001698fc */
    uint64_t v2_9904 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x35e0)) + (0x1b790000 > (0xb340000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + v17_98e4 ? 1 : 0));  /* 0x100169904 */
    goto *(v2_9904);  /* unresolved indirect jump */  /* 0x10016990c */
    uint64_t v17_9914 = ((*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x100169914 */
    *(uint64_t *)(frame + 0x3724) = v17_9914;  /* 0x100169918 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x35d0)) + v17_9914));  /* unresolved indirect jump */  /* 0x10016992c */
    /* 0x100169984: umull x9, w8, w9 */
    uint64_t v8_9990 = (0x75810000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (0x75810000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0xffffffff3772e976);  /* 0x100169990 */
    uint64_t v9_99a8 = (v8_9990 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ 0xf6bc0000 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x1001699a8 */
    *(uint64_t *)(frame + 0x2da4) = ((v9_99a8 - (0xf6bc0000 ^ v8_9990)) < 0x3bc60000 ? 1 : 0);  /* 0x1001699c0 */
    uint64_t v8_99c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2c50)) + ((v9_99a8 - (0xf6bc0000 ^ v8_9990)) < 0x3bc60000 ? 1 : 0));  /* 0x1001699c8 */
    goto *(v8_99c8);  /* unresolved indirect jump */  /* 0x1001699d4 */
    /* indirect call through *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) */  /* 0x1001699e8 */
    uint64_t v8_9a24 = (0xf94b0000 & ~ (0x86c0000 & ~ (0x1b33efe3c | ~ 0x191e0000))) | (0x86c0000 & ~ (0x1b33efe3c | ~ 0x191e0000)) & ~ 0xf94b0000;  /* 0x100169a24 */
    /* indirect call through *(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) */  /* 0x100169a50 */
    *(uint64_t *)(frame + 0x2d94) = ((v8_9a24 ^ (0xf94b0000 & ~ 0x35490000) | (0x35490000 & ~ 0xf94b0000)) < 0x36bc0000 ? 1 : 0);  /* 0x100169a54 */
    uint64_t v8_9a5c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2c40)) + ((v8_9a24 ^ (0xf94b0000 & ~ 0x35490000) | (0x35490000 & ~ 0xf94b0000)) < 0x36bc0000 ? 1 : 0));  /* 0x100169a5c */
    goto *(v8_9a5c);  /* unresolved indirect jump */  /* 0x100169a64 */
    *(uint64_t *)(frame + 0x2d74) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x100169a7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2c20)) + 0x8));  /* unresolved indirect jump */  /* 0x100169a98 */
    uint64_t v12_9ac4 = ((0x627e0000 | ~ 0xe3a78ddf + 0xe3a78ddf) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0x20800000 != 0x90470000 ? 1 : 0);  /* 0x100169ac4 */
    *(uint64_t *)(frame + 0x2d64) = v12_9ac4;  /* 0x100169ac8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2c10)) + v12_9ac4));  /* unresolved indirect jump */  /* 0x100169ad8 */
    uint64_t v12_9b04 = ((0x627e0000 | ~ 0xe3a78ddf + 0xe3a78ddf) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0x20800000 != 0x90470000 ? 1 : 0);  /* 0x100169b04 */
    *(uint64_t *)(frame + 0x2d64) = v12_9b04;  /* 0x100169b08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2c10)) + v12_9b04));  /* unresolved indirect jump */  /* 0x100169b18 */
    *(uint64_t *)(frame + 0x2d44) = 0x1;  /* 0x100169b78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x2bf0)) + 0x1));  /* unresolved indirect jump */  /* 0x100169b8c */
    uint64_t v9_9bdc = (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x2047999b2) & 0xb3620000 | 0x25620000 & ~ (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x2047999b2) & 0xb3620000 ^ 0x25620000;  /* 0x100169bdc */
    *(uint64_t *)(frame + 0x1d44) = (v9_9bdc < 0x44cc0000 ? 1 : 0);  /* 0x100169bf0 */
    uint64_t v9_9c3c = (0xca138d0f / 0x14c433c5) & 0xe5860000 + (0xca138d0f / 0x14c433c5) & 0xe5860000 ^ 0xe3820000 - (0xca138d0f / 0x14c433c5) & 0xe5860000 & ~ 0xe3820000;  /* 0x100169c3c */
    *(uint64_t *)(frame + 0x1d34) = ((v9_9c3c - 0xdfa30000) < (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) - 0x40c80000) ? 1 : 0);  /* 0x100169c50 */
    uint64_t v9_9c58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1be0)) + ((v9_9c3c - 0xdfa30000) < (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) - 0x40c80000) ? 1 : 0));  /* 0x100169c58 */
    goto *(v9_9c58);  /* unresolved indirect jump */  /* 0x100169c60 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x50)) */  /* 0x100169c64 */
    /* 0x100169c8c: umull x8, w8, w9 */
    uint64_t v8_9cc8 = ((0x740ecfdb >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - 0xd88a0000 - 0x44200000 + 0xf2c20000 > 0x16c0000 ? 1 : 0);  /* 0x100169cc8 */
    *(uint64_t *)(frame + 0x1d24) = v8_9cc8;  /* 0x100169ccc */
    *(uint64_t *)(frame + 0x1d14) = 0x1;  /* 0x100169d20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1bc0)) + 0x1));  /* unresolved indirect jump */  /* 0x100169d30 */
    _getpid();  /* 0x100169d34 */
    *(uint64_t *)(frame + 0x1d04) = 0x1;  /* 0x100169d94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1bb0)) + 0x1));  /* unresolved indirect jump */  /* 0x100169db8 */
    /* 0x100169df8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1cf4) = ((0x47cf8f327ff3f80 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) + 0x2a2a0000) < 0x76ac0000 ? 1 : 0);  /* 0x100169e14 */
    uint64_t v8_9e1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1ba0)) + ((0x47cf8f327ff3f80 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) + 0x2a2a0000) < 0x76ac0000 ? 1 : 0));  /* 0x100169e1c */
    goto *(v8_9e1c);  /* unresolved indirect jump */  /* 0x100169e24 */
    *(uint64_t *)(frame + 0x1cd4) = (0 > (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x100169e30 */
    uint64_t v8_9e3c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b80)) + (0 > (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x100169e3c */
    goto *(v8_9e3c);  /* unresolved indirect jump */  /* 0x100169e44 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), v2_9904);  /* 0x100169e4c */
    /* 0x100169e78: umull x9, w8, w9 */
    uint64_t v8_9e84 = (0x2db40000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + (0x2db40000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) - 0x1284fded6);  /* 0x100169e84 */
    *(uint64_t *)(frame + 0x1cb4) = ((0x271b0000 ^ v8_9e84) > 0xa2080000 ? 1 : 0);  /* 0x100169ea4 */
    uint64_t v8_9eac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b60)) + ((0x271b0000 ^ v8_9e84) > 0xa2080000 ? 1 : 0));  /* 0x100169eac */
    goto *(v8_9eac);  /* unresolved indirect jump */  /* 0x100169eb4 */
L_100169eb8:;
    *(uint64_t *)(0x1fb38eb) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100169f14 */
    *(uint64_t *)(frame + 0x1ca4) = ((0x2a100000 & ~ 0xfb73bf65) | ~ 0xda230000 + 0x8ba0000 < 0x385f0000 ? 1 : 0);  /* 0x100169f18 */
    uint64_t v8_9f20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1b50)) + ((0x2a100000 & ~ 0xfb73bf65) | ~ 0xda230000 + 0x8ba0000 < 0x385f0000 ? 1 : 0));  /* 0x100169f20 */
    goto *(v8_9f20);  /* unresolved indirect jump */  /* 0x100169f28 */
    /* 0x100169f50: umull x8, w8, w9 */
    uint64_t v8_9f74 = ((0xfde3ddff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0xfcf70000 < 0xdfe20000 ? 1 : 0);  /* 0x100169f74 */
    *(uint64_t *)(frame + 0x1c74) = v8_9f74;  /* 0x100169f78 */
    uint64_t v8_9fc0 = ((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | ~ (0xfffffffff5c11020 | ~ 0xdb4d461a) != 0xc260000 ? 1 : 0);  /* 0x100169fc0 */
    *(uint64_t *)(frame + 0x1c64) = v8_9fc0;  /* 0x100169fc4 */
    uint64_t v8_9fcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1b10)) + v8_9fc0);  /* 0x100169fcc */
    goto *(v8_9fcc);  /* unresolved indirect jump */  /* 0x100169fd4 */
    _nanosleep(0x1fb38eb, 0x1fb38eb, v2_9904);  /* 0x100169fe0 */
    *(uint64_t *)(frame + 0x1c54) = 0x1;  /* 0x100169ffc */
    uint64_t v8_a008 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1b00)) + 0x1);  /* 0x10016a008 */
    goto *(v8_a008);  /* unresolved indirect jump */  /* 0x10016a018 */
    uint64_t v8_a04c = ((v8_9a24 ^ (0xf94b0000 & ~ 0x35490000) | (0x35490000 & ~ 0xf94b0000)) < 0x36bc0000 ? 1 : 0) & ~ 0x34bf974073cf0000 | (0x34bf974073cf0000 & ~ ((v8_9a24 ^ (0xf94b0000 & ~ 0x35490000) | (0x35490000 & ~ 0xf94b0000)) < 0x36bc0000 ? 1 : 0));  /* 0x10016a04c */
    uint64_t v9_a050 = ((v8_9a24 ^ (0xf94b0000 & ~ 0x35490000) | (0x35490000 & ~ 0xf94b0000)) < 0x36bc0000 ? 1 : 0) & ~ 0x35490000 | (0x35490000 & ~ ((v8_9a24 ^ (0xf94b0000 & ~ 0x35490000) | (0x35490000 & ~ 0xf94b0000)) < 0x36bc0000 ? 1 : 0));  /* 0x10016a050 */
    *(uint64_t *)(frame + 0x1c44) = ((v8_a04c ^ v9_a050) == 0x44b0000 ? 1 : 0);  /* 0x10016a068 */
    uint64_t v8_a070 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1af0)) + ((v8_a04c ^ v9_a050) == 0x44b0000 ? 1 : 0));  /* 0x10016a070 */
    goto *(v8_a070);  /* unresolved indirect jump */  /* 0x10016a078 */
    /* 0x10016a098: umull x8, w8, w9 */
    uint64_t v8_a0c0 = ((0xb0205af2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) madd 0xb4f50000 < 0x1bb50000 ? 1 : 0);  /* 0x10016a0c0 */
    *(uint64_t *)(frame + 0x1c24) = v8_a0c0;  /* 0x10016a0c4 */
    *(uint64_t *)(frame + 0x1c14) = ((0x14328d386f36ad6 | ~ 0x81560000) ^ 0x80c40000 * 0xcfe30000 != 0xba830000 ? 1 : 0);  /* 0x10016a120 */
    uint64_t v8_a128 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1ac0)) + ((0x14328d386f36ad6 | ~ 0x81560000) ^ 0x80c40000 * 0xcfe30000 != 0xba830000 ? 1 : 0));  /* 0x10016a128 */
    goto *(v8_a128);  /* unresolved indirect jump */  /* 0x10016a130 */
    *(uint64_t *)(frame + 0x1c04) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10016a13c */
    uint64_t v8_a144 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1ab0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x10016a144 */
    goto *(v8_a144);  /* unresolved indirect jump */  /* 0x10016a14c */
    /* 0x10016a188: umull x8, w8, w9 */
    uint64_t v8_a19c = ((0x17febb7c5 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) == 0x19560000 ? 1 : 0);  /* 0x10016a19c */
    *(uint64_t *)(frame + 0x1bf4) = v8_a19c;  /* 0x10016a1a0 */
    /* 0x10016a1d4: umull x8, w8, w9 */
    uint64_t v8_a1d8 = (sp + (*(uint32_t *)(0x19008f61a)) - 0x14f66588e) & 0x87260000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10016a1d8 */
    *(uint64_t *)(frame + 0x1be4) = (v8_a1d8 == 0xa330000 ? 1 : 0);  /* 0x10016a1ec */
    uint64_t v8_a1f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1a90)) + (v8_a1d8 == 0xa330000 ? 1 : 0));  /* 0x10016a1f4 */
    goto *(v8_a1f4);  /* unresolved indirect jump */  /* 0x10016a1fc */
    uint64_t t_a200 = (uint64_t)___error(0, 0x1fb38eb, v2_9904);  /* 0x10016a200 */
    *(uint64_t *)(frame + 0x1bc4) = ((0x364f0000 | ~ 0x46a9fde6 + 0x46a9fde6) madd 0x38770000 != 0xb61d0000 ? 1 : 0);  /* 0x10016a248 */
    uint64_t v9_a254 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1a70)) + ((0x364f0000 | ~ 0x46a9fde6 + 0x46a9fde6) madd 0x38770000 != 0xb61d0000 ? 1 : 0));  /* 0x10016a254 */
    goto *(v9_a254);  /* unresolved indirect jump */  /* 0x10016a25c */
    uint64_t v9_a2a8 = (0x1af70000 & ~ (sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10016a2a8 */
    uint64_t v9_a2bc = ((v9_a2a8 - (0x1af70000 ^ (sp + (*(uint32_t *)(0x19008f61a))) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)))) > 0x8c4b0000 ? 1 : 0);  /* 0x10016a2bc */
    *(uint64_t *)(frame + 0x1bb4) = v9_a2bc;  /* 0x10016a2c0 */
    uint64_t v9_a2c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1a60)) + v9_a2bc);  /* 0x10016a2c8 */
    goto *(v9_a2c8);  /* unresolved indirect jump */  /* 0x10016a2d0 */
    uint64_t v8_a2d8 = ((*(uint32_t *)(t_a200)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10016a2d8 */
    *(uint64_t *)(frame + 0x1b94) = v8_a2d8;  /* 0x10016a2dc */
    uint64_t v8_a2e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1a40)) + v8_a2d8);  /* 0x10016a2e4 */
    goto *(v8_a2e4);  /* unresolved indirect jump */  /* 0x10016a2ec */
    uint64_t v8_a32c = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x56b0000 + 0xb2c756b6945e486) - (0xb2c756b6945e486 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x56b0000));  /* 0x10016a32c */
    *(uint64_t *)(frame + 0x1b84) = ((v8_a32c madd 0x910000) < 0x99b70000 ? 1 : 0);  /* 0x10016a354 */
    *(uint64_t *)(frame + 0x1b74) = 0;  /* 0x10016a35c */
    uint64_t v8_a364 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1a20));  /* 0x10016a364 */
    goto *(v8_a364);  /* unresolved indirect jump */  /* 0x10016a36c */
    *(uint64_t *)(frame + 0x1b54) = ((0x80f13f7fe1fc & ~ 0x80f1067be1fc) != 0x10c90000 ? 1 : 0);  /* 0x10016a3d4 */
    *(uint64_t *)(frame + 0x1b44) = ((0x15f5bb2dc | ~ 0xd9d10000) & ~ (0x15f5bb2dc & ~ 0xd9d10000) * 0x773a0000 != 0x32a10000 ? 1 : 0);  /* 0x10016a42c */
    uint64_t v8_a434 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x19f0)) + ((0x15f5bb2dc | ~ 0xd9d10000) & ~ (0x15f5bb2dc & ~ 0xd9d10000) * 0x773a0000 != 0x32a10000 ? 1 : 0));  /* 0x10016a434 */
    goto *(v8_a434);  /* unresolved indirect jump */  /* 0x10016a43c */
    *(uint64_t *)(0x1fb38eb) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10016a450 */
    goto L_100169eb8;  /* 0x10016a454 */
L_10016a458:;
    *(uint64_t *)(frame + 0x1a64) = 0x0;  /* 0x10016a4bc */
    uint64_t v14_a50c = (0x99c40000 | ~ (0x22240772 | ~ 0xf6040000)) madd (0x99c40000 & ~ (0x22240772 | ~ 0xf6040000)) + (0x99c40000 | ~ (0x22240772 | ~ 0xf6040000)) madd (0x99c40000 & ~ (0x22240772 | ~ 0xf6040000)) ^ 0x339c0000;  /* 0x10016a50c */
    uint64_t v14_a518 = ((v14_a50c - (0x99c40000 | ~ (0x22240772 | ~ 0xf6040000)) madd (0x99c40000 & ~ (0x22240772 | ~ 0xf6040000)) & ~ 0x339c0000) < 0x3ea30000 ? 1 : 0);  /* 0x10016a518 */
    *(uint64_t *)(frame + 0x1a54) = v14_a518;  /* 0x10016a51c */
    uint64_t v15_a520 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1900);  /* 0x10016a520 */
    goto *(*(uint64_t *)(v15_a520 + v14_a518));  /* unresolved indirect jump */  /* 0x10016a52c */
    /* 0x10016a578: umull x9, w9, w10 */
    uint64_t v9_a57c = (0x47175464 & ~ 0xb8696705) | (0xb8696705 & ~ 0x47175464) & 0xc3d0000 + 0xbde40000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016a57c */
    *(uint64_t *)(frame + 0x1aa4) = (v9_a57c > 0xf5b30000 ? 1 : 0);  /* 0x10016a590 */
    /* 0x10016a5d4: umull x14, w14, w12 */
    uint64_t v14_a5d8 = (0xcda6a561 / 0xf6da2ff0) + 0xc8b30000 - (0xcda6a561 / 0xf6da2ff0) & 0xc8b30000 ^ 0x86d20000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016a5d8 */
    *(uint64_t *)(frame + 0x1a94) = (v14_a5d8 == 0xb5d10000 ? 1 : 0);  /* 0x10016a5e4 */
    uint64_t v15_a5e8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1940);  /* 0x10016a5e8 */
    goto *(*(uint64_t *)(v15_a5e8 + (v14_a5d8 == 0xb5d10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016a5f4 */
    *(uint64_t *)(frame + 0x1a34) = 0x1;  /* 0x10016a650 */
    uint64_t v14_a680 = (0xc93c0000 | ~ 0x802161 + 0x802161) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016a680 */
    *(uint64_t *)(frame + 0x1a24) = ((v14_a680 ^ 0xb6d30000) | 0xc2590000 < 0x2810000 ? 1 : 0);  /* 0x10016a694 */
    uint64_t v15_a698 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x18d0);  /* 0x10016a698 */
    goto *(*(uint64_t *)(v15_a698 + ((v14_a680 ^ 0xb6d30000) | 0xc2590000 < 0x2810000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016a6a4 */
    *(uint64_t *)(frame + 0x1a14) = *(uint32_t *)(0x19008f61a);  /* 0x10016a6ac */
    uint64_t v8_a6b0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x18c0);  /* 0x10016a6b0 */
    goto *(*(uint64_t *)(v8_a6b0 + *(uint32_t *)(0x19008f61a)));  /* unresolved indirect jump */  /* 0x10016a6bc */
    uint64_t v10_a704 = (0xf437dbbf | ~ 0xb5d50000) & (0xb5d50000 | ~ 0xf437dbbf) & ~ 0xe56e0000 * (0xf437dbbf | ~ 0xb5d50000) & (0xb5d50000 | ~ 0xf437dbbf) & 0xe56e0000;  /* 0x10016a704 */
    uint64_t v9_a710 = (0xe56e0000 | ~ (0xf437dbbf | ~ 0xb5d50000) & (0xb5d50000 | ~ 0xf437dbbf)) madd (0xe56e0000 & ~ (0xf437dbbf | ~ 0xb5d50000) & (0xb5d50000 | ~ 0xf437dbbf));  /* 0x10016a710 */
    /* 0x10016a71c: umull x9, w9, w10 */
    uint64_t v9_a720 = v9_a710 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016a720 */
    *(uint64_t *)(frame + 0x1a04) = (v9_a720 != 0x9f820000 ? 1 : 0);  /* 0x10016a734 */
    /* 0x10016a768: umull x14, w14, w11 */
    uint64_t v14_a76c = 0x3f0f0ff0e612bdda >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016a76c */
    uint64_t v14_a788 = (v14_a76c | 0xd6f80000) madd (v14_a76c & 0xd6f80000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016a788 */
    /* 0x10016a78c: umull x14, w14, w12 */
    uint64_t v14_a790 = v14_a788 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016a790 */
    *(uint64_t *)(frame + 0x19f4) = (v14_a790 < 0x296c0000 ? 1 : 0);  /* 0x10016a79c */
    uint64_t v15_a7a0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x18a0);  /* 0x10016a7a0 */
    goto *(*(uint64_t *)(v15_a7a0 + (v14_a790 < 0x296c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016a7ac */
    _objc_end_catch(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), 0x1fb38eb, v2_9904);  /* 0x10016a7b0 */
    goto L_10016ca30;  /* 0x10016a7b4 */
L_10016a7b8:;
    uint64_t t_a7b8 = sub_1001850e0(0, 0x1fb38eb, v2_9904, sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), frame + 0x158);  /* 0x10016a7b8 */
    uint64_t v2_a7c0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101931000;  /* 0x10016a7c0 */
    uint64_t t_a7cc = (uint64_t)_dispatch_after(0x191e0000, 0x35490000, v2_a7c0);  /* 0x10016a7cc */
    _objc_release(0x35490000);  /* 0x10016a7d4 */
    uint64_t v8_a7fc = (0xfb0f0000 & ~ (0xd2ada39c | ~ 0x103278f6)) - ((v8_9a24 ^ (0xf94b0000 & ~ 0x35490000) | (0x35490000 & ~ 0xf94b0000)) < 0x36bc0000 ? 1 : 0);  /* 0x10016a7fc */
    uint64_t v9_a800 = (sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + ((v8_9a24 ^ (0xf94b0000 & ~ 0x35490000) | (0x35490000 & ~ 0xf94b0000)) < 0x36bc0000 ? 1 : 0);  /* 0x10016a800 */
    uint64_t v9_a808 = (v8_a7fc + v9_a800) & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x10016a808 */
    uint64_t v10_a80c = (v8_a7fc + v9_a800) | ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x10016a80c */
    uint64_t v10_a818 = (v8_a7fc + v9_a800) & (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x10016a818 */
    uint64_t v8_a81c = (v8_a7fc + v9_a800) | (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x10016a81c */
    uint64_t v2_a838 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101931000;  /* 0x10016a838 */
    uint64_t t_a844 = (uint64_t)_dispatch_after(0x191e0000, 0x35490000, v2_a838);  /* 0x10016a844 */
    _objc_release(0x35490000);  /* 0x10016a84c */
    *(uint64_t *)(frame + 0x1dc4) = ((v8_a81c madd v10_a818) == 0x417f0000 ? 1 : 0);  /* 0x10016a850 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xdb4d461a + 0x1c70)) + ((v8_a81c madd v10_a818) == 0x417f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016a860 */
    uint64_t v9_a8bc = ((0x92a90000 | ~ (0x505caa07 | ~ 0x9c560af8) & ~ 0x104b0000 | ~ (0x505caa07 | ~ 0x9c560af8) | ~ 0x104b0000) & 0xdfbb0000 > 0xac6c0000 ? 1 : 0);  /* 0x10016a8bc */
    *(uint64_t *)(frame + 0x1da4) = v9_a8bc;  /* 0x10016a8c0 */
    *(uint64_t *)(frame + 0x1d94) = 0x0;  /* 0x10016a8f0 */
    uint64_t v13_a8f4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1c40);  /* 0x10016a8f4 */
    goto *(*(uint64_t *)(v13_a8f4 + 0x0));  /* unresolved indirect jump */  /* 0x10016a900 */
    uint64_t v0_a908 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101940000;  /* 0x10016a908 */
    uint64_t t_a910 = sub_100af9a94(v0_a908, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_a838, sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), frame + 0x158);  /* 0x10016a910 */
    goto L_10016a9b4;  /* 0x10016a918 */
L_10016a91c:;
    /* 0x10016a93c: eon w8, w8, w9 */
    /* 0x10016a978: umull x8, w8, w9 */
    uint64_t v8_a97c = (0xcb5e0000 & ~ 0x19f01d1b) | (0x19f01d1b & ~ 0xcb5e0000) ^ 0x2fa20000 | ~ (0xdf8ae73f | ~ 0xe4fc0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016a97c */
    *(uint64_t *)(frame + 0x1b14) = ((v8_a97c * 0xe9960000) > 0x5d130000 ? 1 : 0);  /* 0x10016a99c */
    uint64_t v9_a9a4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x19c0);  /* 0x10016a9a4 */
    goto *(*(uint64_t *)(v9_a9a4 + ((v8_a97c * 0xe9960000) > 0x5d130000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016a9b0 */
L_10016a9b4:;
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10016a9b4 */
    uint64_t v8_aa14 = (0x86c0cbcf | ~ 0x613b9e86 + 0x613b9e86) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016aa14 */
    *(uint64_t *)(frame + 0x1d84) = ((v8_aa14 | 0xffeb0000) < 0x65130000 ? 1 : 0);  /* 0x10016aa34 */
    uint64_t v9_aa38 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1c30);  /* 0x10016aa38 */
    goto *(*(uint64_t *)(v9_aa38 + ((v8_aa14 | 0xffeb0000) < 0x65130000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016aa44 */
    /* 0x10016aa50: svc #0x80 */
    /* 0x10016aa58: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_10016aa74;  /* 0x10016aa60 */
L_10016aa64:;
    /* 0x10016aa70: svc #0x80 */
L_10016aa74:;
    uint64_t v16_aa78 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x10016aa78 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = v16_aa78;  /* 0x10016aa84 */
    /* 0x10016aae4: svc #0x80 */
    /* 0x10016aaec: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_10016ab08;  /* 0x10016aaf4 */
L_10016aaf8:;
    /* 0x10016ab04: svc #0x80 */
L_10016ab08:;
    uint64_t v16_ab0c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x100152000;  /* 0x10016ab0c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = v16_ab0c;  /* 0x10016ab18 */
    *(uint64_t *)(frame + 0x1d74) = 0x0;  /* 0x10016ab1c */
    uint64_t v8_ab20 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1c20);  /* 0x10016ab20 */
    goto *(*(uint64_t *)(v8_ab20 + 0x0));  /* unresolved indirect jump */  /* 0x10016ab2c */
    uint64_t v10_ab38 = ((*(uint64_t *)(v8_ab20 + 0x0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10016ab38 */
    *(uint64_t *)(frame + 0x2204) = v10_ab38;  /* 0x10016abb0 */
    uint64_t v17_abcc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x20b0);  /* 0x10016abcc */
    goto *(*(uint64_t *)(v17_abcc + v10_ab38));  /* unresolved indirect jump */  /* 0x10016abdc */
    /* 0x10016abfc: umull x10, w10, w17 */
    uint64_t v10_ac00 = 0xb5012182d7218563 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016ac00 */
    *(uint64_t *)(frame + 0x21f4) = (v10_ac00 == 0x31a00000 ? 1 : 0);  /* 0x10016ac14 */
    uint64_t v17_ac18 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x20a0);  /* 0x10016ac18 */
    goto *(*(uint64_t *)(v17_ac18 + (v10_ac00 == 0x31a00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016ac24 */
    *(uint64_t *)(frame + 0x21e4) = ((0x96150000 | ~ 0x12195eaf0) & ~ (0x96150000 & ~ 0x12195eaf0) == 0xddca0000 ? 1 : 0);  /* 0x10016ac58 */
    uint64_t v17_ac5c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2090);  /* 0x10016ac5c */
    goto *(*(uint64_t *)(v17_ac5c + ((0x96150000 | ~ 0x12195eaf0) & ~ (0x96150000 & ~ 0x12195eaf0) == 0xddca0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016ac68 */
    uint64_t v10_ac70 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10016ac70 */
    *(uint64_t *)(frame + 0x21d4) = v10_ac70;  /* 0x10016ac74 */
    uint64_t v17_ac78 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2080);  /* 0x10016ac78 */
    goto *(*(uint64_t *)(v17_ac78 + v10_ac70));  /* unresolved indirect jump */  /* 0x10016ac84 */
    *(uint64_t *)(frame + 0x21c4) = 0x1;  /* 0x10016acac */
    uint64_t v17_acb0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2070);  /* 0x10016acb0 */
    goto *(*(uint64_t *)(v17_acb0 + 0x1));  /* unresolved indirect jump */  /* 0x10016acbc */
    *(uint64_t *)(frame + 0x21b4) = ((0xc27c0000 & ~ 0x5d6b0000) | ~ (0xc27c0000 | ~ 0x5d6b0000) == 0x6fb20000 ? 1 : 0);  /* 0x10016ad08 */
    uint64_t v17_ad0c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2060);  /* 0x10016ad0c */
    goto *(*(uint64_t *)(v17_ad0c + ((0xc27c0000 & ~ 0x5d6b0000) | ~ (0xc27c0000 | ~ 0x5d6b0000) == 0x6fb20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016ad18 */
    *(uint64_t *)(frame + 0x2194) = 0x0;  /* 0x10016ad64 */
    uint64_t v17_ad68 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2040);  /* 0x10016ad68 */
    uint64_t v15_ad74 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101940000;  /* 0x10016ad74 */
    goto *(*(uint64_t *)(v17_ad68 + 0x0));  /* unresolved indirect jump */  /* 0x10016ad7c */
    uint64_t v10_adbc = *(uint8_t *)(v15_ad74 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016adbc */
    *(uint64_t *)(frame + 0x2184) = 0x1;  /* 0x10016adc8 */
    uint64_t v5_adcc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2030);  /* 0x10016adcc */
    goto *(*(uint64_t *)(v5_adcc + 0x1));  /* unresolved indirect jump */  /* 0x10016add8 */
    uint64_t v6_ade0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016ade0 */
    *(uint64_t *)(frame + 0x2164) = (0x438a0000 == v10_adbc ? 1 : 0);  /* 0x10016adec */
    uint64_t v17_adf0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2010);  /* 0x10016adf0 */
    uint64_t v30_ae00 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101940000;  /* 0x10016ae00 */
    goto *(*(uint64_t *)(v17_adf0 + (0x438a0000 == v10_adbc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016ae08 */
    uint64_t v10_ae18 = (0x160000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10016ae18 */
    *(uint64_t *)(frame + 0x2124) = v10_ae18;  /* 0x10016ae1c */
    uint64_t v17_ae20 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1fd0);  /* 0x10016ae20 */
    goto *(*(uint64_t *)(v17_ae20 + v10_ae18));  /* unresolved indirect jump */  /* 0x10016ae38 */
    *(uint64_t *)(frame + 0x2114) = ((0x2c796276 & ~ 0x97e26276) | 0xe8b40000 & ~ (0x2c796276 & ~ 0x97e26276) ^ 0xe8b40000 + 0x310000 < 0x1b100000 ? 1 : 0);  /* 0x10016ae80 */
    uint64_t v17_ae84 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1fc0);  /* 0x10016ae84 */
    uint64_t v10_ae88 = *(uint64_t *)(v17_ae84 + ((0x2c796276 & ~ 0x97e26276) | 0xe8b40000 & ~ (0x2c796276 & ~ 0x97e26276) ^ 0xe8b40000 + 0x310000 < 0x1b100000 ? 1 : 0));  /* 0x10016ae88 */
    goto *(v10_ae88);  /* unresolved indirect jump */  /* 0x10016ae90 */
    *(uint64_t *)(frame + 0x2114) = ((0x2c796276 & ~ 0x97e26276) | 0xe8b40000 & ~ (0x2c796276 & ~ 0x97e26276) ^ 0xe8b40000 + 0x310000 < 0x1b100000 ? 1 : 0);  /* 0x10016aed8 */
    uint64_t v17_aedc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1fc0);  /* 0x10016aedc */
    uint64_t v10_aee0 = *(uint64_t *)(v17_aedc + ((0x2c796276 & ~ 0x97e26276) | 0xe8b40000 & ~ (0x2c796276 & ~ 0x97e26276) ^ 0xe8b40000 + 0x310000 < 0x1b100000 ? 1 : 0));  /* 0x10016aee0 */
    goto *(v10_aee0);  /* unresolved indirect jump */  /* 0x10016aee8 */
    uint64_t v10_af38 = ((0xad5d890d / 0x379cce0b) ^ 0xa9b60000 + 0x65610000 - (0xad5d890d / 0x379cce0b) ^ 0xa9b60000 & 0x65610000 | 0x80fe0000 < 0x930d0000 ? 1 : 0);  /* 0x10016af38 */
    *(uint64_t *)(frame + 0x20f4) = v10_af38;  /* 0x10016af3c */
    uint64_t v17_af40 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1fa0);  /* 0x10016af40 */
    goto *(*(uint64_t *)(v17_af40 + v10_af38));  /* unresolved indirect jump */  /* 0x10016af4c */
    uint64_t v7_af94 = *(uint8_t *)(v30_ae00 + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016af94 */
    *(uint64_t *)(frame + 0x20e4) = ((0xd33eff1f / 0xa30ce715) + 0xba5c0000 - 0x1f030000 - 0xba5c0000 + 0x58650000 & ~ 0x8fb20000 < 0x99250000 ? 1 : 0);  /* 0x10016afa0 */
    uint64_t v17_afa4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1f90);  /* 0x10016afa4 */
    uint64_t v10_afa8 = *(uint64_t *)(v17_afa4 + ((0xd33eff1f / 0xa30ce715) + 0xba5c0000 - 0x1f030000 - 0xba5c0000 + 0x58650000 & ~ 0x8fb20000 < 0x99250000 ? 1 : 0));  /* 0x10016afa8 */
    goto *(v10_afa8);  /* unresolved indirect jump */  /* 0x10016afb0 */
    uint64_t v5_afb4 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016afb4 */
    *(uint64_t *)(frame + 0x20c4) = 0x1;  /* 0x10016aff4 */
    uint64_t v10_aff8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1f70);  /* 0x10016aff8 */
    goto *(*(uint64_t *)(v10_aff8 + 0x1));  /* unresolved indirect jump */  /* 0x10016b004 */
    uint64_t v8_b024 = (0x1d024402 & ~ 0xcb00000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016b024 */
    /* 0x10016b040: umull x8, w8, w10 */
    uint64_t v8_b044 = (v8_b024 - 0x11b24402) - 0x2c490000 + 0xd2890000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016b044 */
    *(uint64_t *)(frame + 0x20b4) = (v8_b044 > 0x93a40000 ? 1 : 0);  /* 0x10016b058 */
    uint64_t v10_b05c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1f60);  /* 0x10016b05c */
    goto *(*(uint64_t *)(v10_b05c + (v8_b044 > 0x93a40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016b068 */
    *(uint64_t *)(frame + 0x20a4) = (0x96150000 == v7_af94 ? 1 : 0);  /* 0x10016b074 */
    uint64_t v10_b078 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1f50);  /* 0x10016b078 */
    goto *(*(uint64_t *)(v10_b078 + (0x96150000 == v7_af94 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016b08c */
    uint64_t v10_b0cc = (0xe7b7bfef & ~ 0xe3b2ba4b) madd 0xe9360000 + (0x2aee0000 & ~ (0xe7b7bfef & ~ 0xe3b2ba4b) madd 0xe9360000 ^ 0x2aee0000 - 0x2aee0000);  /* 0x10016b0cc */
    *(uint64_t *)(frame + 0x2154) = (v10_b0cc == 0x6c990000 ? 1 : 0);  /* 0x10016b0e0 */
    uint64_t v17_b0e4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2000);  /* 0x10016b0e4 */
    goto *(*(uint64_t *)(v17_b0e4 + (v10_b0cc == 0x6c990000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016b0f4 */
    *(uint64_t *)(frame + 0x2144) = 0x1;  /* 0x10016b138 */
    uint64_t v17_b13c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1ff0);  /* 0x10016b13c */
    goto *(*(uint64_t *)(v17_b13c + 0x1));  /* unresolved indirect jump */  /* 0x10016b148 */
    uint64_t v10_b150 = (v5_afb4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10016b150 */
    *(uint64_t *)(frame + 0x2134) = v10_b150;  /* 0x10016b154 */
    uint64_t v17_b158 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1fe0);  /* 0x10016b158 */
    goto *(*(uint64_t *)(v17_b158 + v10_b150));  /* unresolved indirect jump */  /* 0x10016b168 */
    *(uint64_t *)(frame + 0x1754) = ((0x89b4a847 / 0xe883fe51) + 0x5e1e0000 | 0xe7e90000 - 0xa4350000 - 0x71da0000 + 0xa4350000 < 0x9be80000 ? 1 : 0);  /* 0x10016b1c4 */
    uint64_t v9_b1c8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1600);  /* 0x10016b1c8 */
    uint64_t v8_b1cc = *(uint64_t *)(v9_b1c8 + ((0x89b4a847 / 0xe883fe51) + 0x5e1e0000 | 0xe7e90000 - 0xa4350000 - 0x71da0000 + 0xa4350000 < 0x9be80000 ? 1 : 0));  /* 0x10016b1cc */
    goto *(v8_b1cc);  /* unresolved indirect jump */  /* 0x10016b1dc */
    *(uint64_t *)(frame + 0x16c4) = 0x0;  /* 0x10016b228 */
    uint64_t v9_b22c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1570);  /* 0x10016b22c */
    goto *(*(uint64_t *)(v9_b22c + 0x0));  /* unresolved indirect jump */  /* 0x10016b238 */
    uint64_t v0_b240 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101940000;  /* 0x10016b240 */
    uint64_t t_b244 = sub_10000a4a4(v0_b240, 0x2c490000, 0x2aee0000, 0x1f030000, 0xcb00000, v5_afb4);  /* 0x10016b244 */
    uint64_t v0_b2b4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101940000;  /* 0x10016b2b4 */
    uint64_t t_b2b8 = sub_10000a4a4(v0_b2b4, 0x2c490000, 0x2aee0000, 0x1f030000, 0xcb00000, v5_afb4);  /* 0x10016b2b8 */
    *(uint64_t *)(frame + 0x16b4) = ((0x17e6ac00000000 & ~ 0x17e6ac24030000) == 0x89aa0000 ? 1 : 0);  /* 0x10016b2bc */
    uint64_t v8_b2c0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1560);  /* 0x10016b2c0 */
    goto *(*(uint64_t *)(v8_b2c0 + ((0x17e6ac00000000 & ~ 0x17e6ac24030000) == 0x89aa0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016b2cc */
    uint64_t v8_b2d4 = (t_b2b8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10016b2d4 */
    *(uint64_t *)(frame + 0x1684) = v8_b2d4;  /* 0x10016b2d8 */
    uint64_t v9_b2dc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1530);  /* 0x10016b2dc */
    goto *(*(uint64_t *)(v9_b2dc + v8_b2d4));  /* unresolved indirect jump */  /* 0x10016b2e8 */
    uint64_t v8_b354 = (0x3fcd0000 | ~ 0x185ffe6093e00000 + 0x185ffe6093e00000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016b354 */
    *(uint64_t *)(frame + 0x1674) = (v8_b354 < 0xd9250000 ? 1 : 0);  /* 0x10016b368 */
    uint64_t v9_b36c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1520);  /* 0x10016b36c */
    goto *(*(uint64_t *)(v9_b36c + (v8_b354 < 0xd9250000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016b37c */
    uint64_t v0_b384 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101940000;  /* 0x10016b384 */
    uint64_t t_b388 = sub_100008000(v0_b384, 0x2c490000, 0x2aee0000, 0x1f030000, 0xcb00000, v5_afb4);  /* 0x10016b388 */
    uint64_t v0_b3d8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101940000;  /* 0x10016b3d8 */
    uint64_t t_b3dc = sub_100008000(v0_b3d8, 0x2c490000, 0x2aee0000, 0x1f030000, 0xcb00000, v5_afb4);  /* 0x10016b3dc */
    *(uint64_t *)(frame + 0x1664) = 0x0;  /* 0x10016b3e0 */
    uint64_t v8_b3e4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1510);  /* 0x10016b3e4 */
    goto *(*(uint64_t *)(v8_b3e4 + 0x0));  /* unresolved indirect jump */  /* 0x10016b3f0 */
    /* 0x10016b440: umull x9, w8, w9 */
    uint64_t v9_b444 = 0x6d4c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016b444 */
    uint64_t v8_b448 = (0xe000f52c / 0x34b0058c) | 0xbfd30000 & ~ (0xe000f52c / 0x34b0058c) ^ 0xbfd30000 - 0xf4500000 - 0xd9770000 + 0xf4500000 - v9_b444;  /* 0x10016b448 */
    *(uint64_t *)(frame + 0x1644) = (0x42890000 != (v9_b444 + v8_b448) ? 1 : 0);  /* 0x10016b464 */
    *(uint64_t *)(frame + 0x1634) = ((0xb5146cfe & ~ 0x9147bc6) | (0x9147bc6 & ~ 0xb5146cfe) madd 0x8aa40000 < 0x133a0000 ? 1 : 0);  /* 0x10016b4a8 */
    uint64_t v14_b4ac = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14e0);  /* 0x10016b4ac */
    goto *(*(uint64_t *)(v14_b4ac + ((0xb5146cfe & ~ 0x9147bc6) | (0x9147bc6 & ~ 0xb5146cfe) madd 0x8aa40000 < 0x133a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016b4b8 */
    *(uint64_t *)(frame + 0x1614) = 0x0;  /* 0x10016b508 */
    uint64_t v9_b50c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14c0);  /* 0x10016b50c */
    goto *(*(uint64_t *)(v9_b50c + 0x0));  /* unresolved indirect jump */  /* 0x10016b518 */
    uint64_t t_b51c = sub_1001badf4(t_b3dc, 0x2c490000, 0x2aee0000, 0x1f030000, 0xcb00000, v5_afb4);  /* 0x10016b51c */
    uint64_t v0_b524 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101940000;  /* 0x10016b524 */
    uint64_t t_b528 = sub_10000a4a4(v0_b524, 0x2c490000, 0x2aee0000, 0x1f030000, 0xcb00000, v5_afb4);  /* 0x10016b528 */
    /* 0x10016b550: umull x8, w8, w9 */
    uint64_t v8_b554 = (0x3d5d8c08 | ~ 0x7df05f52) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016b554 */
    uint64_t t_b570 = sub_1001badf4(t_b528, 0x2c490000, 0x2aee0000, 0x1f030000, 0xcb00000, v5_afb4);  /* 0x10016b570 */
    uint64_t v0_b578 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101940000;  /* 0x10016b578 */
    uint64_t t_b57c = sub_10000a4a4(v0_b578, 0x2c490000, 0x2aee0000, 0x1f030000, 0xcb00000, v5_afb4);  /* 0x10016b57c */
    *(uint64_t *)(frame + 0x1604) = ((v8_b554 - 0x907f0000) != 0x85f70000 ? 1 : 0);  /* 0x10016b580 */
    uint64_t v8_b584 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x14b0);  /* 0x10016b584 */
    goto *(*(uint64_t *)(v8_b584 + ((v8_b554 - 0x907f0000) != 0x85f70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016b590 */
    *(uint64_t *)(frame + 0x15e4) = 0x1;  /* 0x10016b5f0 */
    uint64_t v10_b5f4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1490);  /* 0x10016b5f4 */
    goto *(*(uint64_t *)(v10_b5f4 + 0x1));  /* unresolved indirect jump */  /* 0x10016b600 */
    *(uint64_t *)(frame + 0x15d4) = 0x0;  /* 0x10016b658 */
    uint64_t v10_b65c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1480);  /* 0x10016b65c */
    goto *(*(uint64_t *)(v10_b65c + 0x0));  /* unresolved indirect jump */  /* 0x10016b668 */
    uint64_t v10_b69c = (0xfedf0b54 & ~ 0x745e8cb0) | (0x745e8cb0 & ~ 0xfedf0b54) | ~ 0xad4a0000 * (0xfedf0b54 & ~ 0x745e8cb0) | (0x745e8cb0 & ~ 0xfedf0b54) & ~ 0xad4a0000;  /* 0x10016b69c */
    uint64_t v8_b6a8 = (0xfedf0b54 & ~ 0x745e8cb0) | (0x745e8cb0 & ~ 0xfedf0b54) | 0xad4a0000 madd (0xfedf0b54 & ~ 0x745e8cb0) | (0x745e8cb0 & ~ 0xfedf0b54) & 0xad4a0000;  /* 0x10016b6a8 */
    *(uint64_t *)(frame + 0x15b4) = ((v8_b6a8 + 0x37990000) + 0x7c250000 - (v8_b6a8 + 0x37990000) & 0x7c250000 > 0xd5fb0000 ? 1 : 0);  /* 0x10016b6dc */
    *(uint64_t *)(frame + 0x15a4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10016b6e4 */
    uint64_t v9_b6e8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1450);  /* 0x10016b6e8 */
    goto *(*(uint64_t *)(v9_b6e8 + 0x8));  /* unresolved indirect jump */  /* 0x10016b6f4 */
    uint64_t v8_b6fc = (t_b57c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10016b6fc */
    *(uint64_t *)(frame + 0x1594) = v8_b6fc;  /* 0x10016b700 */
    uint64_t v9_b704 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1440);  /* 0x10016b704 */
    goto *(*(uint64_t *)(v9_b704 + v8_b6fc));  /* unresolved indirect jump */  /* 0x10016b710 */
    *(uint64_t *)(frame + 0x11a4) = ((0xdfcf9ddf & ~ 0x16050986) - 0x3b1a0000 + 0x110b50000 | 0xc6760000 == 0x51d20000 ? 1 : 0);  /* 0x10016b770 */
    uint64_t v9_b774 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1050);  /* 0x10016b774 */
    goto *(*(uint64_t *)(v9_b774 + ((0xdfcf9ddf & ~ 0x16050986) - 0x3b1a0000 + 0x110b50000 | 0xc6760000 == 0x51d20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016b780 */
    /* 0x10016b78c: svc #0x80 */
    /* 0x10016b794: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_10016b7b0;  /* 0x10016b79c */
L_10016b7a0:;
    /* 0x10016b7ac: svc #0x80 */
L_10016b7b0:;
    /* 0x10016b7fc: svc #0x80 */
    /* 0x10016b804: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_10016b820;  /* 0x10016b80c */
L_10016b810:;
    /* 0x10016b81c: svc #0x80 */
L_10016b820:;
    *(uint64_t *)(frame + 0x1194) = ((0xe1280000 | ~ 0x7293b221 + 0x833eb221) ^ 0xaba40000 > 0xce370000 ? 1 : 0);  /* 0x10016b820 */
    uint64_t v8_b824 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1040);  /* 0x10016b824 */
    goto *(*(uint64_t *)(v8_b824 + ((0xe1280000 | ~ 0x7293b221 + 0x833eb221) ^ 0xaba40000 > 0xce370000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016b830 */
    uint64_t v10_b88c = (0x84490000 & ~ (0x5dd74e7f / 0x334d7045)) | (0x5dd74e7f / 0x334d7045) & ~ 0x84490000 & 0xcf500000 + 0xad9f0000 - 0xc6d20000;  /* 0x10016b88c */
    *(uint64_t *)(frame + 0x1174) = ((v10_b88c - 0xad9f0000) > 0x255c0000 ? 1 : 0);  /* 0x10016b8a4 */
    uint64_t v11_b8a8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1020);  /* 0x10016b8a8 */
    goto *(*(uint64_t *)(v11_b8a8 + ((v10_b88c - 0xad9f0000) > 0x255c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016b8b8 */
    uint64_t t_b8cc = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016b8cc */
    uint64_t v10_b918 = (0x314a9a7b / 0x53e00e89) | 0x8d00000 & ~ (0x314a9a7b / 0x53e00e89) ^ 0x8d00000 | ~ 0x2c100000 * (0x314a9a7b / 0x53e00e89) | 0x8d00000 & ~ (0x314a9a7b / 0x53e00e89) ^ 0x8d00000 & ~ 0x2c100000;  /* 0x10016b918 */
    uint64_t v8_b924 = (0x314a9a7b / 0x53e00e89) | 0x8d00000 & ~ (0x314a9a7b / 0x53e00e89) ^ 0x8d00000 | 0x2c100000 madd (0x314a9a7b / 0x53e00e89) | 0x8d00000 & ~ (0x314a9a7b / 0x53e00e89) ^ 0x8d00000 & 0x2c100000;  /* 0x10016b924 */
    uint64_t v8_b928 = v8_b924 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016b928 */
    /* 0x10016b934: umull x8, w8, w9 */
    uint64_t v8_b938 = v8_b928 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016b938 */
    *(uint64_t *)(frame + 0x1574) = (v8_b938 == 0xba010000 ? 1 : 0);  /* 0x10016b94c */
    uint64_t v9_b954 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1420);  /* 0x10016b954 */
    goto *(*(uint64_t *)(v9_b954 + (v8_b938 == 0xba010000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016b960 */
    uint64_t t_b96c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016b96c */
    uint64_t t_b974 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b96c);  /* 0x10016b974 */
    uint64_t v2_b980 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101931000;  /* 0x10016b980 */
    _dispatch_after(t_b8cc, t_b974, v2_b980);  /* 0x10016b988 */
    uint64_t t_b9dc = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_b980);  /* 0x10016b9dc */
    uint64_t t_b9e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b9dc);  /* 0x10016b9e4 */
    uint64_t v2_b9f0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101931000;  /* 0x10016b9f0 */
    _dispatch_after(t_b8cc, t_b9e4, v2_b9f0);  /* 0x10016b9fc */
    *(uint64_t *)(frame + 0x1564) = 0x1;  /* 0x10016ba00 */
    uint64_t v8_ba04 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1410);  /* 0x10016ba04 */
    goto *(*(uint64_t *)(v8_ba04 + 0x1));  /* unresolved indirect jump */  /* 0x10016ba10 */
    *(uint64_t *)(frame + 0x1544) = 0;  /* 0x10016ba24 */
    uint64_t v8_ba2c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x13f0);  /* 0x10016ba2c */
    goto *(*(uint64_t *)(v8_ba2c));  /* unresolved indirect jump */  /* 0x10016ba38 */
    *(uint64_t *)(frame + 0x3404) = ((0x7304c9297dfd004 & ~ 0x11400000) & 0xb21a0000 + 0xb5f30000 > 0x11380000 ? 1 : 0);  /* 0x10016ba8c */
    uint64_t v8_ba94 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_ab20 + 0x0)) + 0x32b0)) + ((0x7304c9297dfd004 & ~ 0x11400000) & 0xb21a0000 + 0xb5f30000 > 0x11380000 ? 1 : 0));  /* 0x10016ba94 */
    goto *(v8_ba94);  /* unresolved indirect jump */  /* 0x10016baa8 */
    /* 0x10016bacc: umull x8, w8, w11 */
    uint64_t v8_bad0 = 0x96ecfffb >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016bad0 */
    *(uint64_t *)(frame + 0x33f4) = (v8_bad0 == 0xdde00000 ? 1 : 0);  /* 0x10016bae8 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_ab20 + 0x0)) + 0x32a0)) + (v8_bad0 == 0xdde00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016baf8 */
    /* 0x10016bb20: umull x8, w8, w11 */
    uint64_t v8_bb24 = 0x96ecfffb >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016bb24 */
    *(uint64_t *)(frame + 0x33f4) = (v8_bb24 == 0xdde00000 ? 1 : 0);  /* 0x10016bb3c */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_ab20 + 0x0)) + 0x32a0)) + (v8_bb24 == 0xdde00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016bb4c */
    uint64_t v9_bb68 = (0xc1047e31 | ~ 0x1da8398d + 0x1da8398d) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016bb68 */
    *(uint64_t *)(frame + 0x33d4) = ((v9_bb68 & ~ 0x29bb0000) - (0x29bb0000 & ~ v9_bb68) + 0x13570000 > 0xbfaf0000 ? 1 : 0);  /* 0x10016bb9c */
    /* 0x10016bbc0: umull x9, w9, w10 */
    uint64_t v9_bbc4 = 0x30e35692f8ec8498 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016bbc4 */
    *(uint64_t *)(frame + 0x33c4) = ((v9_bbc4 | 0x512c0000) < 0xb3bb0000 ? 1 : 0);  /* 0x10016bbe4 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v8_ab20 + 0x0)) + 0x3270)) + ((v9_bbc4 | 0x512c0000) < 0xb3bb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016bbf4 */
    /* indirect call through 0x50ea28e585d0bfa6 */  /* 0x10016bbf8 */
    uint64_t v8_bc4c = (0x80e89b2b / 0x4a4cdf) | 0xec3a0000 * 0xd3bf0000 | ~ 0x48840000 | ~ (0x48840000 | ~ (0x80e89b2b / 0x4a4cdf) | 0xec3a0000 * 0xd3bf0000);  /* 0x10016bc4c */
    *(uint64_t *)(frame + 0x33b4) = (v8_bc4c < 0xd4f40000 ? 1 : 0);  /* 0x10016bc60 */
    uint64_t v8_bcb4 = ((0x82e99ac6 & ~ 0xf49740c4) * 0xcd330000 | 0xf5210000 madd (0x82e99ac6 & ~ 0xf49740c4) * 0xcd330000 & 0xf5210000 < 0x329d0000 ? 1 : 0);  /* 0x10016bcb4 */
    *(uint64_t *)(frame + 0x33a4) = v8_bcb4;  /* 0x10016bcb8 */
    uint64_t v9_bcbc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3250);  /* 0x10016bcbc */
    goto *(*(uint64_t *)(v9_bcbc + v8_bcb4));  /* unresolved indirect jump */  /* 0x10016bcc8 */
    _getpid();  /* 0x10016bccc */
    /* 0x10016bcec: umull x8, w8, w9 */
    uint64_t v8_bcf0 = 0x37d9feff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016bcf0 */
    *(uint64_t *)(frame + 0x3394) = ((v8_bcf0 + 0xbb630000) | 0x736e0000 madd (v8_bcf0 + 0xbb630000) & 0x736e0000 != 0x45eb0000 ? 1 : 0);  /* 0x10016bd30 */
    uint64_t v9_bd38 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3240);  /* 0x10016bd38 */
    uint64_t v8_bd3c = *(uint64_t *)(v9_bd38 + ((v8_bcf0 + 0xbb630000) | 0x736e0000 madd (v8_bcf0 + 0xbb630000) & 0x736e0000 != 0x45eb0000 ? 1 : 0));  /* 0x10016bd3c */
    goto *(v8_bd3c);  /* unresolved indirect jump */  /* 0x10016bd54 */
    uint64_t v9_bd84 = (0x50c1a3f & ~ 0x2572f0d1) | ~ (0x50c1a3f | ~ 0x2572f0d1) & ~ 0xa7c60000 * (0xa7c60000 & (0x50c1a3f & ~ 0x2572f0d1) | ~ (0x50c1a3f | ~ 0x2572f0d1));  /* 0x10016bd84 */
    uint64_t v8_bd90 = (0xa7c60000 | ~ (0x50c1a3f & ~ 0x2572f0d1) | ~ (0x50c1a3f | ~ 0x2572f0d1)) madd (0xa7c60000 & ~ (0x50c1a3f & ~ 0x2572f0d1) | ~ (0x50c1a3f | ~ 0x2572f0d1));  /* 0x10016bd90 */
    uint64_t v8_bd9c = (v8_bd90 + (0xd7200000 | ~ v8_bd90)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016bd9c */
    *(uint64_t *)(frame + 0x3384) = ((v8_bd9c ^ 0x811d0000) + (v8_bd9c & 0x811d0000) > 0x5cfe0000 ? 1 : 0);  /* 0x10016bdbc */
    uint64_t v9_bdc0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3230);  /* 0x10016bdc0 */
    goto *(*(uint64_t *)(v9_bdc0 + ((v8_bd9c ^ 0x811d0000) + (v8_bd9c & 0x811d0000) > 0x5cfe0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016bdcc */
    *(uint64_t *)(frame + 0x3364) = 0x1;  /* 0x10016be48 */
    *(uint64_t *)(frame + 0x3354) = 0x1;  /* 0x10016beac */
    uint64_t v9_beb0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3200);  /* 0x10016beb0 */
    goto *(*(uint64_t *)(v9_beb0 + 0x1));  /* unresolved indirect jump */  /* 0x10016bebc */
    uint64_t v8_bec4 = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10016bec4 */
    *(uint64_t *)(frame + 0x3344) = v8_bec4;  /* 0x10016bec8 */
    uint64_t v9_becc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x31f0);  /* 0x10016becc */
    goto *(*(uint64_t *)(v9_becc + v8_bec4));  /* unresolved indirect jump */  /* 0x10016bed8 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v2_b9f0);  /* 0x10016bee0 */
    uint64_t v8_bf30 = (0xb7fd0202 / 0x39feed9e) | 0x21ce0000 | 0x73a50000 madd (0xb7fd0202 / 0x39feed9e) | 0x21ce0000 & 0x73a50000 - 0xe6520000;  /* 0x10016bf30 */
    *(uint64_t *)(frame + 0x3334) = (v8_bf30 < 0x4f9f0000 ? 1 : 0);  /* 0x10016bf44 */
    uint64_t v8_bf90 = (0xf79b315f & ~ 0x67d70000) - (0x67d70000 & ~ 0xf79b315f) * 0x5b280000 | 0x10840000 & ~ (0xf79b315f & ~ 0x67d70000) - (0x67d70000 & ~ 0xf79b315f) * 0x5b280000 ^ 0x10840000;  /* 0x10016bf90 */
    *(uint64_t *)(frame + 0x3324) = (v8_bf90 == 0x9e730000 ? 1 : 0);  /* 0x10016bfa4 */
    uint64_t v9_bfa8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x31d0);  /* 0x10016bfa8 */
    goto *(*(uint64_t *)(v9_bfa8 + (v8_bf90 == 0x9e730000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016bfb4 */
    /* 0x10016bfd4: umull x8, w8, w9 */
    uint64_t v8_bfd8 = (0xf113f597 / 0xbfe7930b) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016bfd8 */
    *(uint64_t *)(frame + 0x3304) = ((v8_bfd8 & 0xe6850000) == 0xb4bf0000 ? 1 : 0);  /* 0x10016bff8 */
    uint64_t v9_bffc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x31b0);  /* 0x10016bffc */
    uint64_t v10_c008 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x10016c008 */
    goto *(*(uint64_t *)(v9_bffc + ((v8_bfd8 & 0xe6850000) == 0xb4bf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016c020 */
    *(uint64_t *)(0xba10000) = *(uint32_t *)(v10_c008);  /* 0x10016c028 */
    uint64_t v8_c05c = (0x265f0000 & ~ 0x13854bac2) | ~ (0x265f0000 | ~ 0x13854bac2) ^ 0xbb20000 & ~ (0xa1800000 ^ (0x265f0000 & ~ 0x13854bac2) | ~ (0x265f0000 | ~ 0x13854bac2) ^ 0xbb20000);  /* 0x10016c05c */
    *(uint64_t *)(0xba10000) = *(uint32_t *)(v10_c008);  /* 0x10016c074 */
    *(uint64_t *)(frame + 0x32f4) = (v8_c05c != 0xdc480000 ? 1 : 0);  /* 0x10016c078 */
    uint64_t v9_c07c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x31a0);  /* 0x10016c07c */
    goto *(*(uint64_t *)(v9_c07c + (v8_c05c != 0xdc480000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016c088 */
    uint64_t v9_c100 = (0xc0bdfe110c240000 | ~ 0xae9c0000) & 0x8a100000 | (0xc0bdfe110c240000 | ~ 0xae9c0000) & ~ 0x8a100000 ^ (0x8a100000 & ~ 0x88c60000) | (0x88c60000 & ~ 0x8a100000);  /* 0x10016c100 */
    *(uint64_t *)(frame + 0x32d4) = ((v9_c100 | ~ (0xc0bdfe110c240000 | ~ 0xae9c0000) | ~ 0x88c60000) > 0x843d0000 ? 1 : 0);  /* 0x10016c11c */
    *(uint64_t *)(frame + 0x32c4) = 0x0;  /* 0x10016c17c */
    uint64_t v9_c180 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3170);  /* 0x10016c180 */
    goto *(*(uint64_t *)(v9_c180 + 0x0));  /* unresolved indirect jump */  /* 0x10016c18c */
    uint64_t v8_c1cc = (0x304c0000 & ~ 0x1138d246) | (0x1138d246 & ~ 0x304c0000) ^ (0x304c0000 & ~ 0x926ded40) | (0x926ded40 & ~ 0x304c0000) | ~ (0x1138d246 | ~ 0x926ded40);  /* 0x10016c1cc */
    uint64_t v8_c210 = (0xf95b0000 & ~ (v8_c1cc | 0x917f0000) | 0xa11a0000 madd (v8_c1cc | 0x917f0000) & 0xa11a0000) & ~ (v8_c1cc | 0x917f0000) | 0xa11a0000 madd (v8_c1cc | 0x917f0000) & 0xa11a0000 & ~ 0xf95b0000;  /* 0x10016c210 */
    *(uint64_t *)(frame + 0x32a4) = (v8_c210 > 0x42b20000 ? 1 : 0);  /* 0x10016c224 */
    *(uint64_t *)(frame + 0x3294) = ((0xa080000 & ~ t_b9e4) << (*(uint32_t *)(v10_c008)) - (0xa080000 ^ t_b9e4) > 0x1d5d0000 ? 1 : 0);  /* 0x10016c28c */
    uint64_t v9_c290 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3140);  /* 0x10016c290 */
    uint64_t v8_c294 = *(uint64_t *)(v9_c290 + ((0xa080000 & ~ t_b9e4) << (*(uint32_t *)(v10_c008)) - (0xa080000 ^ t_b9e4) > 0x1d5d0000 ? 1 : 0));  /* 0x10016c294 */
    goto *(v8_c294);  /* unresolved indirect jump */  /* 0x10016c29c */
    _nanosleep(0xba10000, 0xba10000, v2_b9f0);  /* 0x10016c2a8 */
    uint64_t v8_c2e8 = (0xccaf0000 & ~ (0xfea4a604 / 0x566c9f63) + 0xd4f0000) | (0xfea4a604 / 0x566c9f63) + 0xd4f0000 & ~ 0xccaf0000 - 0xc6c90000;  /* 0x10016c2e8 */
    *(uint64_t *)(frame + 0x3284) = (v8_c2e8 < 0x65d50000 ? 1 : 0);  /* 0x10016c2fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x3130)) + (v8_c2e8 < 0x65d50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016c310 */
L_10016c314:;
    uint64_t v9_c350 = (0xe2de83be & ~ 0xe454a7c5) - 0xa1fb0000 - 0x8dfe0000 + 0xa1fb0000 & ~ 0x438a0000 * (0x438a0000 & ~ (0xe2de83be & ~ 0xe454a7c5) - 0xa1fb0000 - 0x8dfe0000 + 0xa1fb0000);  /* 0x10016c350 */
    uint64_t v8_c35c = (0xe2de83be & ~ 0xe454a7c5) - 0xa1fb0000 - 0x8dfe0000 + 0xa1fb0000 | 0x438a0000 madd (0xe2de83be & ~ 0xe454a7c5) - 0xa1fb0000 - 0x8dfe0000 + 0xa1fb0000 & 0x438a0000;  /* 0x10016c35c */
    *(uint64_t *)(frame + 0x3274) = ((v8_c35c + 0xf9490000) > 0xef960000 ? 1 : 0);  /* 0x10016c37c */
    uint64_t v8_c384 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x3120)) + ((v8_c35c + 0xf9490000) > 0xef960000 ? 1 : 0));  /* 0x10016c384 */
    goto *(v8_c384);  /* unresolved indirect jump */  /* 0x10016c38c */
    *(uint64_t *)(frame + 0x3254) = (0 == (*(uint32_t *)(v10_c008)) ? 1 : 0);  /* 0x10016c398 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x3100)) + (0 == (*(uint32_t *)(v10_c008)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016c3a8 */
    /* 0x10016c3d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3244) = ((0x17f5b00bf >> (*(uint32_t *)(v10_c008))) | 0xa8970000 < 0xeb2f0000 ? 1 : 0);  /* 0x10016c3f8 */
    /* 0x10016c418: umull x8, w8, w9 */
    uint64_t v9_c42c = (0x98adf0eb / 0x1445e9e1) >> (*(uint32_t *)(v10_c008)) | 0x26c20000 | ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x10016c42c */
    uint64_t v8_c430 = (0x98adf0eb / 0x1445e9e1) >> (*(uint32_t *)(v10_c008)) | 0x26c20000 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x10016c430 */
    *(uint64_t *)(frame + 0x3234) = ((v8_c430 | ~ v9_c42c) > 0x39340000 ? 1 : 0);  /* 0x10016c448 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x30e0)) + ((v8_c430 | ~ v9_c42c) > 0x39340000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016c458 */
    ___error(0, 0xba10000, v2_b9f0);  /* 0x10016c45c */
    *(uint64_t *)(frame + 0x3224) = 0x1;  /* 0x10016c478 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x30d0)) + 0x1));  /* unresolved indirect jump */  /* 0x10016c48c */
    goto L_10016c314;  /* 0x10016c490 */
L_10016c494:;
    uint64_t v9_c4d4 = 0xda9c0000 | ~ (0x91da0000 & ~ (0x2e418ea6 / 0xcc12edf0) | ~ 0x517c0000) + (0x91da0000 | ~ (0x2e418ea6 / 0xcc12edf0) | ~ 0x517c0000);  /* 0x10016c4d4 */
    uint64_t v8_c4d8 = (0x91da0000 & ~ (0x2e418ea6 / 0xcc12edf0) | ~ 0x517c0000) + (0x91da0000 | ~ (0x2e418ea6 / 0xcc12edf0) | ~ 0x517c0000) + v9_c4d4;  /* 0x10016c4d8 */
    *(uint64_t *)(frame + 0x3214) = ((v8_c4d8 + (*(uint32_t *)(v10_c008))) < 0x34990000 ? 1 : 0);  /* 0x10016c4f4 */
    uint64_t v9_c4fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x30c0)) + ((v8_c4d8 + (*(uint32_t *)(v10_c008))) < 0x34990000 ? 1 : 0));  /* 0x10016c4fc */
    goto *(v9_c4fc);  /* unresolved indirect jump */  /* 0x10016c504 */
    uint64_t v10_c544 = (0x6ccd0e & ~ 0x2a904e4f - 0x2b69504f) | 0x1df0000 & ~ 0xd8a80000 * (0xd8a80000 & ~ (0x6ccd0e & ~ 0x2a904e4f - 0x2b69504f) | 0x1df0000);  /* 0x10016c544 */
    uint64_t v9_c550 = (0x6ccd0e & ~ 0x2a904e4f - 0x2b69504f) | 0x1df0000 | 0xd8a80000 madd (0x6ccd0e & ~ 0x2a904e4f - 0x2b69504f) | 0x1df0000 & 0xd8a80000;  /* 0x10016c550 */
    *(uint64_t *)(frame + 0x31f4) = ((v9_c550 + 0xd90e0000) > 0x37480000 ? 1 : 0);  /* 0x10016c570 */
    uint64_t v9_c578 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x30a0)) + ((v9_c550 + 0xd90e0000) > 0x37480000 ? 1 : 0));  /* 0x10016c578 */
    goto *(v9_c578);  /* unresolved indirect jump */  /* 0x10016c580 */
    /* 0x10016c5b8: umull x9, w9, w10 */
    uint64_t v9_c5c4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + (0x3dcc1d5f006d2000 >> (*(uint32_t *)(v10_c008))) | 0x5ebf0000;  /* 0x10016c5c4 */
    *(uint64_t *)(frame + 0x31e4) = (v9_c5c4 != 0xe8cb0000 ? 1 : 0);  /* 0x10016c5d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x3090)) + (v9_c5c4 != 0xe8cb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016c5e8 */
    uint64_t v9_c628 = (0xb3400000 | ~ (0xfe073ae9 | ~ 0x3120126e)) & ~ (0xfe073ae9 | ~ 0x3120126e) & ~ 0xb3400000 & ~ 0x8c3e0000 << (*(uint32_t *)(v10_c008));  /* 0x10016c628 */
    uint64_t v9_c638 = (v9_c628 - (0xb3400000 | ~ (0xfe073ae9 | ~ 0x3120126e)) & ~ (0xfe073ae9 | ~ 0x3120126e) & ~ 0xb3400000 ^ 0x8c3e0000) * 0x92330000;  /* 0x10016c638 */
    *(uint64_t *)(frame + 0x31c4) = (v9_c638 > 0x3a7b0000 ? 1 : 0);  /* 0x10016c64c */
    /* 0x10016c680: umull x9, w9, w10 */
    uint64_t v10_c688 = (0x8113ced6 & ~ 0x191860bc) & ~ (0x191860bc & ~ 0x8113ced6) >> (*(uint32_t *)(v10_c008)) >> (*(uint32_t *)(v10_c008)) & ~ 0x1;  /* 0x10016c688 */
    uint64_t v11_c68c = (0x8113ced6 & ~ 0x191860bc) & ~ (0x191860bc & ~ 0x8113ced6) >> (*(uint32_t *)(v10_c008)) >> (*(uint32_t *)(v10_c008)) ^ 0x1;  /* 0x10016c68c */
    uint64_t v9_c690 = (0x8113ced6 & ~ 0x191860bc) & ~ (0x191860bc & ~ 0x8113ced6) >> (*(uint32_t *)(v10_c008)) >> (*(uint32_t *)(v10_c008)) + v11_c68c;  /* 0x10016c690 */
    /* 0x10016c6a0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x31b4) = ((v9_c690 - v10_c688) >> (*(uint32_t *)(v10_c008)) != 0x23870000 ? 1 : 0);  /* 0x10016c6b8 */
    uint64_t v9_c6c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x3060)) + ((v9_c690 - v10_c688) >> (*(uint32_t *)(v10_c008)) != 0x23870000 ? 1 : 0));  /* 0x10016c6c0 */
    goto *(v9_c6c0);  /* unresolved indirect jump */  /* 0x10016c6c8 */
    *(uint64_t *)(frame + 0x31a4) = ((*(uint32_t *)(0)) == (*(uint32_t *)(v10_c008)) ? 1 : 0);  /* 0x10016c6d4 */
    uint64_t v8_c6dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x3050)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(v10_c008)) ? 1 : 0));  /* 0x10016c6dc */
    goto *(v8_c6dc);  /* unresolved indirect jump */  /* 0x10016c6e4 */
    *(uint64_t *)(frame + 0x3194) = ((0x16f2f4298 | ~ 0xcabd0000) | 0x710a0000 != 0xd1cf0000 ? 1 : 0);  /* 0x10016c728 */
    uint64_t v9_c764 = (0xffffffffff6e9561 & ~ 0xfffffffffd089561) & ~ 0x91c00000 * (0x91c00000 & ~ (0xffffffffff6e9561 & ~ 0xfffffffffd089561));  /* 0x10016c764 */
    uint64_t v8_c77c = (0xffffffffff6e9561 & ~ 0xfffffffffd089561) | 0x91c00000 madd (0xffffffffff6e9561 & ~ 0xfffffffffd089561) & 0x91c00000 ^ 0x90f60000;  /* 0x10016c77c */
    *(uint64_t *)(frame + 0x3184) = (v8_c77c < 0xff450000 ? 1 : 0);  /* 0x10016c790 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x3030)) + (v8_c77c < 0xff450000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016c7a0 */
    *(uint64_t *)(frame + 0x3164) = 0;  /* 0x10016c7a4 */
    /* 0x10016c7d0: umull x8, w8, w9 */
    uint64_t v8_c804 = ((0x84f420d6 >> (*(uint32_t *)(v10_c008))) | 0xe64f0000 madd (0x84f420d6 >> (*(uint32_t *)(v10_c008))) & 0xe64f0000 > 0x26dd0000 ? 1 : 0);  /* 0x10016c804 */
    *(uint64_t *)(frame + 0x3154) = v8_c804;  /* 0x10016c808 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x3000)) + v8_c804));  /* unresolved indirect jump */  /* 0x10016c818 */
    *(uint64_t *)(frame + 0x3074) = *(uint32_t *)(v10_c008);  /* 0x10016c834 */
    *(uint64_t *)(frame + 0x3064) = ((0x7dcf80a13ddd6c00 & ~ 0x52080000) - (0x52080000 & ~ 0x7dcf80a13ddd6c00) ^ 0x16360000 < 0x75f50000 ? 1 : 0);  /* 0x10016c894 */
    uint64_t v14_c89c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x2f10)) + ((0x7dcf80a13ddd6c00 & ~ 0x52080000) - (0x52080000 & ~ 0x7dcf80a13ddd6c00) ^ 0x16360000 < 0x75f50000 ? 1 : 0));  /* 0x10016c89c */
    goto *(v14_c89c);  /* unresolved indirect jump */  /* 0x10016c8a4 */
    *(uint64_t *)(frame + 0x30b4) = *(uint32_t *)(v10_c008);  /* 0x10016c8c0 */
    uint64_t v15_c918 = (0x81540000 | ~ 0x610a7f8013ba79b + 0x610a7f8013ba79b) + (*(uint32_t *)(v10_c008)) | ~ 0x69690000 * (0x81540000 | ~ 0x610a7f8013ba79b + 0x610a7f8013ba79b) + (*(uint32_t *)(v10_c008)) & ~ 0x69690000;  /* 0x10016c918 */
    uint64_t v14_c924 = (0x81540000 | ~ 0x610a7f8013ba79b + 0x610a7f8013ba79b) + (*(uint32_t *)(v10_c008)) | 0x69690000 madd (0x81540000 | ~ 0x610a7f8013ba79b + 0x610a7f8013ba79b) + (*(uint32_t *)(v10_c008)) & 0x69690000;  /* 0x10016c924 */
    /* 0x10016c928: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x30a4) = ((v14_c924 >> (*(uint32_t *)(v10_c008))) == 0x8c9d0000 ? 1 : 0);  /* 0x10016c938 */
    uint64_t v14_c940 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x2f50)) + ((v14_c924 >> (*(uint32_t *)(v10_c008))) == 0x8c9d0000 ? 1 : 0));  /* 0x10016c940 */
    goto *(v14_c940);  /* unresolved indirect jump */  /* 0x10016c948 */
    *(uint64_t *)(frame + 0x3044) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x10016c950 */
    uint64_t v8_c958 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x2ef0)) + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x10016c958 */
    goto *(v8_c958);  /* unresolved indirect jump */  /* 0x10016c960 */
    *(uint64_t *)(frame + 0x3034) = ((0x9acb0000 & ~ (0xdff6ff7d & ~ 0x1bb40000)) - 0x7a8c0000 < 0xeab30000 ? 1 : 0);  /* 0x10016c9c8 */
    /* 0x10016ca04: umull x14, w14, w12 */
    uint64_t v14_ca10 = ((0x430c0000 & ~ 0x5af96063) | (0x5af96063 & ~ 0x430c0000) + 0x30bc0000 >> (*(uint32_t *)(v10_c008)) > 0xe3270000 ? 1 : 0);  /* 0x10016ca10 */
    *(uint64_t *)(frame + 0x3024) = v14_ca10;  /* 0x10016ca14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x2ed0)) + v14_ca10));  /* unresolved indirect jump */  /* 0x10016ca24 */
    _objc_end_catch(sp + (*(uint32_t *)(v10_c008)), 0xba10000, v2_b9f0);  /* 0x10016ca2c */
L_10016ca30:;
    __Unwind_Resume(sp + (*(uint32_t *)(v10_c008)), 0xba10000, v2_b9f0);  /* 0x10016ca34 */
    /* 0x10016ca6c: umull x9, w8, w9 */
    /* 0x10016ca84: bfxil w9, w8, #0x1e, #2 */
    /* 0x10016ca90: umull x8, w9, w8 */
    *(uint64_t *)(frame + 0x2dd4) = ((0x3a60000 >> (*(uint32_t *)(v10_c008))) > 0x5b100000 ? 1 : 0);  /* 0x10016caa8 */
    uint64_t v8_cab0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x2c80)) + ((0x3a60000 >> (*(uint32_t *)(v10_c008))) > 0x5b100000 ? 1 : 0));  /* 0x10016cab0 */
    goto *(v8_cab0);  /* unresolved indirect jump */  /* 0x10016cab8 */
    uint64_t t_cabc = sub_1001850e0(0, 0xba10000, v2_b9f0, 0x1f030000, 0xcb00000, v5_afb4);  /* 0x10016cabc */
    uint64_t v8_cb00 = ((0xd4f6ab0d / 0x48869fb8) + 0x8a160000 | 0xe8150000 & 0xec7d0000 + (*(uint32_t *)(v10_c008)) != (*(uint32_t *)(v10_c008)) ? 1 : 0);  /* 0x10016cb00 */
    *(uint64_t *)(frame + 0x1974) = v8_cb00;  /* 0x10016cb04 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_cabc + 0x1820)) + v8_cb00));  /* unresolved indirect jump */  /* 0x10016cb18 */
    /* 0x10016cb40: umull x9, w8, w9 */
    uint64_t v8_cb4c = (0x2f950000 >> (*(uint32_t *)(v10_c008))) + (0xf4f829e9 & ~ 0x533a3c03) - (0x533a3c03 & ~ 0xf4f829e9) - (0x2f950000 >> (*(uint32_t *)(v10_c008)));  /* 0x10016cb4c */
    uint64_t v9_cb50 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) | ~ v8_cb4c;  /* 0x10016cb50 */
    *(uint64_t *)(frame + 0x1eb4) = ((v9_cb50 + v8_cb4c) + 0x65fe0000 > 0x4db00000 ? 1 : 0);  /* 0x10016cb74 */
    uint64_t v9_cb78 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1d60);  /* 0x10016cb78 */
    goto *(*(uint64_t *)(v9_cb78 + ((v9_cb50 + v8_cb4c) + 0x65fe0000 > 0x4db00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016cb8c */
    uint64_t t_cb9c = (uint64_t)_strcmp(*(uint32_t *)(v10_c008) + 0x101940000, *(uint64_t *)((*(uint32_t *)(v10_c008) + 0x101931000) + 0x438a0000));  /* 0x10016cb9c */
    _strcmp(*(uint32_t *)(v10_c008) + 0x101940000, *(uint64_t *)((*(uint32_t *)(v10_c008) + 0x101931000) + 0x438a0000));  /* 0x10016cbac */
    *(uint64_t *)(frame + 0x1ea4) = 0;  /* 0x10016cbb0 */
    uint64_t v8_cbb4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1d50);  /* 0x10016cbb4 */
    goto *(*(uint64_t *)(v8_cbb4));  /* unresolved indirect jump */  /* 0x10016cbc0 */
    /* 0x10016cbf0: umull x9, w8, w9 */
    uint64_t v8_cbf8 = (0xdbde4742 | ~ (sp + (*(uint32_t *)(v10_c008)))) & ~ (0xdbde4742 & ~ (sp + (*(uint32_t *)(v10_c008)))) - (0xccc0000 >> (*(uint32_t *)(v10_c008)));  /* 0x10016cbf8 */
    *(uint64_t *)(frame + 0x1e74) = ((0xccc0000 >> (*(uint32_t *)(v10_c008))) + v8_cbf8 + 0x1 < 0xc2fc0000 ? 1 : 0);  /* 0x10016cc14 */
    *(uint64_t *)(frame + 0x1e64) = 0;  /* 0x10016cc1c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1d10)));  /* unresolved indirect jump */  /* 0x10016cc2c */
    *(uint64_t *)(frame + 0x1e54) = (0 == (*(uint32_t *)(v10_c008)) ? 1 : 0);  /* 0x10016cc38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1d00)) + (0 == (*(uint32_t *)(v10_c008)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016cc48 */
    uint64_t v8_cc9c = (0x3651d0d61b8dd80 | (sp + (*(uint32_t *)(v10_c008)))) & ~ (0x3651d0d61b8dd80 ^ (sp + (*(uint32_t *)(v10_c008)))) + 0x3c010000;  /* 0x10016cc9c */
    *(uint64_t *)(frame + 0x1ee4) = (v8_cc9c > 0x31080000 ? 1 : 0);  /* 0x10016ccb0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1d90)) + (v8_cc9c > 0x31080000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016ccc4 */
    uint64_t v8_ccfc = (0x3ace0000 & ~ 0x1c10588b) | (0x1c10588b & ~ 0x3ace0000) ^ (0x3ace0000 & ~ 0x14e62ae2) | (0x14e62ae2 & ~ 0x3ace0000) | 0xfe750000;  /* 0x10016ccfc */
    *(uint64_t *)(frame + 0x1ed4) = ((v8_ccfc ^ 0xcbf50000) < 0xa3e30000 ? 1 : 0);  /* 0x10016cd1c */
    uint64_t v8_cd24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1d80)) + ((v8_ccfc ^ 0xcbf50000) < 0xa3e30000 ? 1 : 0));  /* 0x10016cd24 */
    goto *(v8_cd24);  /* unresolved indirect jump */  /* 0x10016cd2c */
    *(uint64_t *)(frame + 0x1ec4) = ((*(uint32_t *)(v10_c008) + 0x438a0000) == (*(uint32_t *)(v10_c008)) ? 1 : 0);  /* 0x10016cd3c */
    uint64_t v8_cd44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1d70)) + ((*(uint32_t *)(v10_c008) + 0x438a0000) == (*(uint32_t *)(v10_c008)) ? 1 : 0));  /* 0x10016cd44 */
    goto *(v8_cd44);  /* unresolved indirect jump */  /* 0x10016cd4c */
    *(uint64_t *)(frame + 0x1e44) = 0x1;  /* 0x10016cda0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1cf0)) + 0x1));  /* unresolved indirect jump */  /* 0x10016cdb4 */
    /* 0x10016cdd4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e34) = ((0x2000000 & ~ (0xffffffffd83545df >> (*(uint32_t *)(v10_c008)))) != 0x353a0000 ? 1 : 0);  /* 0x10016cdf8 */
    uint64_t v8_ce00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1ce0)) + ((0x2000000 & ~ (0xffffffffd83545df >> (*(uint32_t *)(v10_c008)))) != 0x353a0000 ? 1 : 0));  /* 0x10016ce00 */
    goto *(v8_ce00);  /* unresolved indirect jump */  /* 0x10016ce08 */
    *(uint64_t *)(frame + 0x1e14) = ((0x5b30000 | ~ (0x23126a7d | ~ 0x9b0fe366)) + 0x7c230000 - 0x9e9c0000 == 0x15330000 ? 1 : 0);  /* 0x10016ce68 */
    *(uint64_t *)(frame + 0x1e04) = ((0x9028ffbbdc9f0000 | ~ 0xe7270000) + 0x248f0000 > 0x24780000 ? 1 : 0);  /* 0x10016cec4 */
    uint64_t v14_cecc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1cb0)) + ((0x9028ffbbdc9f0000 | ~ 0xe7270000) + 0x248f0000 > 0x24780000 ? 1 : 0));  /* 0x10016cecc */
    goto *(v14_cecc);  /* unresolved indirect jump */  /* 0x10016ced4 */
    *(uint64_t *)(frame + 0x1df4) = (0x438a0000 < (*(uint32_t *)(v10_c008)) ? 1 : 0);  /* 0x10016cee0 */
    uint64_t v8_cee8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1ca0)) + (0x438a0000 < (*(uint32_t *)(v10_c008)) ? 1 : 0));  /* 0x10016cee8 */
    goto *(v8_cee8);  /* unresolved indirect jump */  /* 0x10016cef0 */
    /* 0x10016cefc: svc #0x80 */
    /* 0x10016cf04: svc #0x80 */
    if ((*(uint32_t *)(v10_c008)) <= (*(uint32_t *)(v10_c008))) goto L_10016cf20;  /* 0x10016cf0c */
L_10016cf10:;
    /* 0x10016cf1c: svc #0x80 */
L_10016cf20:;
    /* 0x10016cf54: umull x10, w10, w11 */
    uint64_t v10_cf78 = ((0xe3f49d65 & ~ 0x4237f8c2) | (0x4237f8c2 & ~ 0xe3f49d65) >> (*(uint32_t *)(v10_c008)) | ~ 0xdac80000 < 0xf1520000 ? 1 : 0);  /* 0x10016cf78 */
    *(uint64_t *)(frame + 0x19d4) = v10_cf78;  /* 0x10016cf7c */
    *(uint64_t *)(frame + 0x19c4) = ((0x15ce1413d & ~ 0xa8550000) - (0xa8550000 & ~ 0x15ce1413d) | 0x735a0000 + 0xbf9e0000 > 0xe7a60000 ? 1 : 0);  /* 0x10016cfd8 */
    uint64_t v15_cfe0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1870)) + ((0x15ce1413d & ~ 0xa8550000) - (0xa8550000 & ~ 0x15ce1413d) | 0x735a0000 + 0xbf9e0000 > 0xe7a60000 ? 1 : 0));  /* 0x10016cfe0 */
    goto *(v15_cfe0);  /* unresolved indirect jump */  /* 0x10016cfe8 */
    *(uint64_t *)(frame + 0x19a4) = 0;  /* 0x10016d01c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1850)));  /* unresolved indirect jump */  /* 0x10016d02c */
    *(uint64_t *)(sp + (*(uint32_t *)(v10_c008))) = *(uint32_t *)(v10_c008) + 0x100152000;  /* 0x10016d03c */
    *(uint64_t *)(sp + (*(uint32_t *)(v10_c008))) = *(uint32_t *)(v10_c008) + 0x100152000;  /* 0x10016d088 */
    *(uint64_t *)(frame + 0x1994) = 0x0;  /* 0x10016d08c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1840)) + 0x0));  /* unresolved indirect jump */  /* 0x10016d09c */
    uint64_t t_d0b4 = (uint64_t)_dispatch_time(*(uint32_t *)(v10_c008), 0x165a00000, *(uint32_t *)(v10_c008));  /* 0x10016d0b4 */
    uint64_t t_d0c4 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v10_c008), *(uint32_t *)(v10_c008), *(uint32_t *)(v10_c008));  /* 0x10016d0c4 */
    uint64_t t_d0cc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d0c4);  /* 0x10016d0cc */
    uint64_t v8_d13c = (0x43b48ecc / 0x8c558033) ^ 0x1bab0000 + (0x43b48ecc / 0x8c558033) & 0x1bab0000 ^ 0xcc450000 & ~ 0xcfec0000 * (0x43b48ecc / 0x8c558033) ^ 0x1bab0000 + (0x43b48ecc / 0x8c558033) & 0x1bab0000 ^ 0x3a80000 & 0xcfec0000;  /* 0x10016d13c */
    uint64_t v8_d148 = (0x43b48ecc / 0x8c558033) ^ 0x1bab0000 + (0x43b48ecc / 0x8c558033) & 0x1bab0000 ^ 0xcc450000 | 0xcfec0000 madd (0x43b48ecc / 0x8c558033) ^ 0x1bab0000 + (0x43b48ecc / 0x8c558033) & 0x1bab0000 ^ 0xcc450000 & 0xcfec0000;  /* 0x10016d148 */
    *(uint64_t *)(frame + 0x1dd4) = (v8_d148 > 0x2d1f0000 ? 1 : 0);  /* 0x10016d15c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x1c80)) + (v8_d148 > 0x2d1f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016d16c */
    uint64_t t_d17c = sub_100af9a94(*(uint32_t *)(v10_c008) + 0x101940000, *(uint32_t *)(v10_c008), *(uint32_t *)(v10_c008), 0x1f030000, 0xcb00000, v5_afb4);  /* 0x10016d17c */
    goto L_10016d308;  /* 0x10016d188 */
L_10016d18c:;
    *(uint64_t *)(frame + 0x3124) = *(uint32_t *)(v10_c008);  /* 0x10016d19c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x2fd0)) + 0x8));  /* unresolved indirect jump */  /* 0x10016d1b0 */
    _objc_begin_catch(t_d17c, *(uint32_t *)(v10_c008), *(uint32_t *)(v10_c008));  /* 0x10016d1b8 */
    /* 0x10016d204: umull x8, w8, w9 */
    _objc_begin_catch(t_d17c, *(uint32_t *)(v10_c008), *(uint32_t *)(v10_c008));  /* 0x10016d220 */
    *(uint64_t *)(frame + 0x3114) = ((0x18202d869bfd0000 >> (*(uint32_t *)(v10_c008))) < 0x42c00000 ? 1 : 0);  /* 0x10016d224 */
    uint64_t v8_d22c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x2fc0)) + ((0x18202d869bfd0000 >> (*(uint32_t *)(v10_c008))) < 0x42c00000 ? 1 : 0));  /* 0x10016d22c */
    goto *(v8_d22c);  /* unresolved indirect jump */  /* 0x10016d234 */
    *(uint64_t *)(frame + 0x30f4) = 0x1;  /* 0x10016d2a8 */
    /* 0x10016d2e0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x30e4) = ((0xb957a5416f26e03e >> (*(uint32_t *)(v10_c008))) == 0x64120000 ? 1 : 0);  /* 0x10016d2f0 */
    uint64_t v14_d2f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x2f90)) + ((0xb957a5416f26e03e >> (*(uint32_t *)(v10_c008))) == 0x64120000 ? 1 : 0));  /* 0x10016d2f8 */
    goto *(v14_d2f8);  /* unresolved indirect jump */  /* 0x10016d304 */
L_10016d308:;
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(v10_c008);  /* 0x10016d308 */
    *(uint64_t *)(frame + 0x3434) = 0x0;  /* 0x10016d35c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x32e0)) + 0x0));  /* unresolved indirect jump */  /* 0x10016d3a0 */
    /* 0x10016d3ac: svc #0x80 */
    /* 0x10016d3b4: svc #0x80 */
    if ((*(uint32_t *)(v10_c008)) <= (*(uint32_t *)(v10_c008))) goto L_10016d3d0;  /* 0x10016d3bc */
L_10016d3c0:;
    /* 0x10016d3cc: svc #0x80 */
L_10016d3d0:;
    *(uint64_t *)(0x101940de1) = *(uint32_t *)(v10_c008) + 0x100152000;  /* 0x10016d3e0 */
    /* 0x10016d434: svc #0x80 */
    /* 0x10016d43c: svc #0x80 */
    if ((*(uint32_t *)(v10_c008)) <= (*(uint32_t *)(v10_c008))) goto L_10016d458;  /* 0x10016d444 */
L_10016d448:;
    /* 0x10016d454: svc #0x80 */
L_10016d458:;
    *(uint64_t *)(0x101940de1) = *(uint32_t *)(v10_c008) + 0x100152000;  /* 0x10016d468 */
    *(uint64_t *)(frame + 0x3424) = 0x0;  /* 0x10016d46c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x32d0)) + 0x0));  /* unresolved indirect jump */  /* 0x10016d47c */
    *(uint64_t *)(frame + 0x2344) = 0x1;  /* 0x10016d4c8 */
    /* 0x10016d4fc: umull x14, w14, w11 */
    uint64_t v14_d510 = (0xd7380000 & ~ (0xffffffffda94e067 >> (*(uint32_t *)(v10_c008)))) & ~ (0xffffffffda94e067 >> (*(uint32_t *)(v10_c008))) & ~ 0xd7380000;  /* 0x10016d510 */
    /* 0x10016d518: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2334) = ((v14_d510 >> (*(uint32_t *)(v10_c008))) > 0x300b0000 ? 1 : 0);  /* 0x10016d528 */
    uint64_t v14_d530 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x21e0)) + ((v14_d510 >> (*(uint32_t *)(v10_c008))) > 0x300b0000 ? 1 : 0));  /* 0x10016d530 */
    goto *(v14_d530);  /* unresolved indirect jump */  /* 0x10016d538 */
    *(uint64_t *)(frame + 0x2314) = ((0xfdcf31c0 & ~ 0xc490000 - 0x1ef556380) + 0x25350000 > 0x39f50000 ? 1 : 0);  /* 0x10016d5a0 */
    uint64_t v9_d5a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x21c0)) + ((0xfdcf31c0 & ~ 0xc490000 - 0x1ef556380) + 0x25350000 > 0x39f50000 ? 1 : 0));  /* 0x10016d5a8 */
    goto *(v9_d5a8);  /* unresolved indirect jump */  /* 0x10016d5b8 */
    uint64_t v8_d610 = ((0xffffffff182db987 & ~ 0xaedd0000) << (*(uint32_t *)(v10_c008)) - 0xffffffffb6f0b987 & 0xb2530000 + 0x45b70000 < 0xf7f10000 ? 1 : 0);  /* 0x10016d610 */
    *(uint64_t *)(frame + 0x34f4) = v8_d610;  /* 0x10016d614 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x15cf0000 + 0x33a0)) + v8_d610));  /* unresolved indirect jump */  /* 0x10016d624 */
    _strcmp(*(uint32_t *)(v10_c008) + 0x101940000, 0x85610000);  /* 0x10016d634 */
    uint64_t v8_d670 = (0xffffffffeb6979dd | ~ 0x753e0000) & ~ 0x61280000 - 0x9b90000 - 0x0 + 0x9b90000 & ~ (sp + (*(uint32_t *)(v10_c008))) ^ (0xffffffffeb6979dd | ~ 0x753e0000) & ~ 0x61280000 - 0x9b90000 - 0x0 + 0x9b90000;  /* 0x10016d670 */
    _strcmp(*(uint32_t *)(v10_c008) + 0x101940000, 0x85610000);  /* 0x10016d690 */
    *(uint64_t *)(frame + 0x34e4) = (v8_d670 == 0x66640000 ? 1 : 0);  /* 0x10016d694 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x15cf0000 + 0x3390)) + (v8_d670 == 0x66640000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016d6a4 */
    *(uint64_t *)(frame + 0x34c4) = (0 == (*(uint32_t *)(v10_c008)) ? 1 : 0);  /* 0x10016d6b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x15cf0000 + 0x3370)) + (0 == (*(uint32_t *)(v10_c008)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016d6c8 */
    *(uint64_t *)(frame + 0x3534) = 0x0;  /* 0x10016d718 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x33e0)) + 0x0));  /* unresolved indirect jump */  /* 0x10016d734 */
L_10016d738:;
    uint64_t v8_d76c = (0x6f8c23dd / 0x857d2d4) + 0x3610000 - (0x3610000 & (0x6f8c23dd / 0x857d2d4)) ^ 0x52d0000 & ~ 0x473c0000 << (*(uint32_t *)(v10_c008));  /* 0x10016d76c */
    uint64_t v8_d780 = ((v8_d76c - (0x6f8c23dd / 0x857d2d4) + 0x3610000 - (0x3610000 & (0x6f8c23dd / 0x857d2d4)) ^ 0x52d0000 ^ 0x473c0000) > 0x14d90000 ? 1 : 0);  /* 0x10016d780 */
    *(uint64_t *)(frame + 0x3524) = v8_d780;  /* 0x10016d784 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x33d0)) + v8_d780));  /* unresolved indirect jump */  /* 0x10016d794 */
    goto L_10016d738;  /* 0x10016d798 */
L_10016d79c:;
    uint64_t v8_d7b0 = ((0x339f0000 ^ (*(uint32_t *)(v10_c008))) + (0x339f0000 & (*(uint32_t *)(v10_c008))) == (*(uint32_t *)(v10_c008)) ? 1 : 0);  /* 0x10016d7b0 */
    *(uint64_t *)(frame + 0x3514) = v8_d7b0;  /* 0x10016d7b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x33c0)) + v8_d7b0));  /* unresolved indirect jump */  /* 0x10016d7cc */
    *(uint64_t *)(frame + 0x34a4) = (0x339f0000 < (*(uint32_t *)(v10_c008)) ? 1 : 0);  /* 0x10016d7d8 */
    uint64_t v8_d7e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x3350)) + (0x339f0000 < (*(uint32_t *)(v10_c008)) ? 1 : 0));  /* 0x10016d7e4 */
    goto *(v8_d7e4);  /* unresolved indirect jump */  /* 0x10016d7ec */
    /* 0x10016d7f8: svc #0x80 */
    /* 0x10016d800: svc #0x80 */
    if ((*(uint32_t *)(v10_c008)) <= (*(uint32_t *)(v10_c008))) goto L_10016d81c;  /* 0x10016d808 */
L_10016d80c:;
    /* 0x10016d818: svc #0x80 */
L_10016d81c:;
    *(uint64_t *)(*(uint32_t *)(v10_c008)) = *(uint32_t *)(v10_c008) + 0x100152000;  /* 0x10016d82c */
    /* 0x10016d898: umull x11, w11, w12 */
    uint64_t v11_d8b4 = (0x9f29b545 | ~ 0x4dc1d5f3) >> (*(uint32_t *)(v10_c008)) & ~ 0xef560000 << (*(uint32_t *)(v10_c008)) - (0x9f29b545 | ~ 0x4dc1d5f3) >> (*(uint32_t *)(v10_c008)) ^ 0xef560000;  /* 0x10016d8b4 */
    *(uint64_t *)(frame + 0x2ff4) = ((v11_d8b4 + (v11_d8b4 & 0xe32a0000 - 0xe32a0000)) > 0x6e7a0000 ? 1 : 0);  /* 0x10016d8dc */
    uint64_t v16_d924 = (0x90a30000 & ~ 0x19b5bd30e) | (0x19b5bd30e & ~ 0x90a30000) ^ (0x90a30000 & ~ 0xb2ce0000) | (0xb2ce0000 & ~ 0x90a30000) & 0x9c270000;  /* 0x10016d924 */
    uint64_t v15_d928 = (0x90a30000 & ~ 0x19b5bd30e) | (0x19b5bd30e & ~ 0x90a30000) ^ (0x90a30000 & ~ 0xb2ce0000) | (0xb2ce0000 & ~ 0x90a30000) + 0x9c270000;  /* 0x10016d928 */
    *(uint64_t *)(frame + 0x2fe4) = ((v15_d928 - v16_d924) != 0x11160000 ? 1 : 0);  /* 0x10016d938 */
    uint64_t v15_d940 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x2e90)) + ((v15_d928 - v16_d924) != 0x11160000 ? 1 : 0));  /* 0x10016d940 */
    goto *(v15_d940);  /* unresolved indirect jump */  /* 0x10016d948 */
    /* 0x10016d968: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2fc4) = ((0x8d20ea04 / 0x400c9202) >> (*(uint32_t *)(v10_c008)) madd 0x36370000 > 0x41080000 ? 1 : 0);  /* 0x10016d994 */
    uint64_t v8_d99c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v10_c008))) + 0x2e70)) + ((0x8d20ea04 / 0x400c9202) >> (*(uint32_t *)(v10_c008)) madd 0x36370000 > 0x41080000 ? 1 : 0));  /* 0x10016d99c */
    goto *(v8_d99c);  /* unresolved indirect jump */  /* 0x10016d9b4 */
    /* 0x10016da0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3494) = ((0x9400e77b >> (*(uint32_t *)(v10_c008))) >> (*(uint32_t *)(v10_c008)) > 0xdf0f0000 ? 1 : 0);  /* 0x10016da24 */
    uint64_t v8_da30 = dispatch_table_86fed9071ae0e6b5[((0x9400e77b >> (*(uint32_t *)(v10_c008))) >> (*(uint32_t *)(v10_c008)) > 0xdf0f0000 ? 1 : 0)];  /* 0x10016da30 */
    goto *(v8_da30);  /* unresolved indirect jump */  /* 0x10016da38 */
    *(uint64_t *)(frame + 0x1714) = ((0xcf7f5dfa | v8_da30) madd (0xcf7f5dfa & v8_da30) + 0xb820000 < 0x3ef50000 ? 1 : 0);  /* 0x10016da88 */
    uint64_t v9_da90 = *(uint64_t *)((*(uint64_t *)((0x339f0000 ^ (*(uint32_t *)(v10_c008))) + (0x339f0000 & (*(uint32_t *)(v10_c008))) + 0x15c0)) + ((0xcf7f5dfa | v8_da30) madd (0xcf7f5dfa & v8_da30) + 0xb820000 < 0x3ef50000 ? 1 : 0));  /* 0x10016da90 */
    goto *(v9_da90);  /* unresolved indirect jump */  /* 0x10016da98 */
    *(uint64_t *)(frame + 0x16f4) = ((0x7b79fcc1 | ~ 0x3e300000) * 0x37c70000 < 0x2be0000 ? 1 : 0);  /* 0x10016db0c */
    uint64_t v15_db44 = (0x56b60a43 & ~ 0x4297f71b - 0x56b60a43 + 0x1421fd58) + (0x6d0e0000 | ~ (0x56b60a43 & ~ 0x4297f71b - 0x56b60a43 + 0x1421fd58));  /* 0x10016db44 */
    uint64_t v15_db58 = (v15_db44 + (*(uint32_t *)(v10_c008))) + (v15_db44 + (*(uint32_t *)(v10_c008))) ^ 0x87760000 - (v15_db44 + (*(uint32_t *)(v10_c008))) & ~ 0x87760000;  /* 0x10016db58 */
    *(uint64_t *)(frame + 0x16e4) = ((v15_db58 * 0x6320000) != 0xe6d10000 ? 1 : 0);  /* 0x10016db68 */
    uint64_t v15_db70 = *(uint64_t *)((*(uint64_t *)((0x339f0000 ^ (*(uint32_t *)(v10_c008))) + (0x339f0000 & (*(uint32_t *)(v10_c008))) + 0x1590)) + ((v15_db58 * 0x6320000) != 0xe6d10000 ? 1 : 0));  /* 0x10016db70 */
    goto *(v15_db70);  /* unresolved indirect jump */  /* 0x10016db78 */
    *(uint64_t *)(frame + 0x16d4) = (0x165a00000 == (0xb2ce0000 & ~ 0x90a30000) ? 1 : 0);  /* 0x10016db84 */
    uint64_t v8_db8c = *(uint64_t *)((*(uint64_t *)((0x339f0000 ^ (*(uint32_t *)(v10_c008))) + (0x339f0000 & (*(uint32_t *)(v10_c008))) + 0x1580)) + (0x165a00000 == (0xb2ce0000 & ~ 0x90a30000) ? 1 : 0));  /* 0x10016db8c */
    goto *(v8_db8c);  /* unresolved indirect jump */  /* 0x10016db94 */
    /* 0x10016dbcc: umull x9, w8, w9 */
    uint64_t v8_dbd8 = (0x6080000 >> (*(uint32_t *)(v10_c008))) + (0xaabf407a & ~ 0x280ccce4) | (0x280ccce4 & ~ 0xaabf407a) - (0x6080000 >> (*(uint32_t *)(v10_c008)));  /* 0x10016dbd8 */
    uint64_t v10_dbf8 = (*(uint32_t *)(v10_c008) + 0xff6e0000) | v8_dbd8 | ~ 0x1bd40000 * (*(uint32_t *)(v10_c008) + 0xff6e0000) | v8_dbd8 & ~ 0x1bd40000;  /* 0x10016dbf8 */
    uint64_t v8_dc04 = (*(uint32_t *)(v10_c008) + 0xff6e0000) | v8_dbd8 | 0x1bd40000 madd (*(uint32_t *)(v10_c008) + 0xff6e0000) | v8_dbd8 & 0x1bd40000;  /* 0x10016dc04 */
    *(uint64_t *)(frame + 0xe74) = (v8_dc04 < 0x2ff70000 ? 1 : 0);  /* 0x10016dc18 */
    uint64_t v8_dc20 = *(uint64_t *)((*(uint64_t *)((0x339f0000 ^ (*(uint32_t *)(v10_c008))) + (0x339f0000 & (*(uint32_t *)(v10_c008))) + 0xd20)) + (v8_dc04 < 0x2ff70000 ? 1 : 0));  /* 0x10016dc20 */
    goto *(v8_dc20);  /* unresolved indirect jump */  /* 0x10016dc30 */
    _bzero(0x4eb90000, *(uint32_t *)(v10_c008));  /* 0x10016dc40 */
    *(uint64_t *)(0x5f500000) = 0x1;  /* 0x10016dc4c */
    *(uint64_t *)(0x5f500000 + 0x8) = 0x1;  /* 0x10016dc54 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(v10_c008))) */  /* 0x10016dc5c */
    *(uint64_t *)(0x5f500000 + 0xc) = 0;  /* 0x10016dc60 */
    /* indirect call through *(uint64_t *)(0x1c660000) */  /* 0x10016dc84 */
    uint64_t v24_dcc8 = ((0x46230001 | ~ (0xc898cef6 / 0x87b909e0) & ~ 0x43cc0000 << 0x1 - (0xc898cef6 / 0x87b909e0) ^ 0x43cc0000) & ~ 0x51cb0000 < 0xad150001 ? 1 : 0);  /* 0x10016dcc8 */
    _bzero(0x4eb90000, 0x1);  /* 0x10016dcd8 */
    *(uint64_t *)(0x5f500000) = 0x1;  /* 0x10016dce4 */
    *(uint64_t *)(0x5f500000 + 0x8) = 0x1;  /* 0x10016dcec */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(v10_c008))) */  /* 0x10016dcf4 */
    *(uint64_t *)(0x5f500000 + 0xc) = 0;  /* 0x10016dcf8 */
    /* indirect call through *(uint64_t *)(0x1c660000) */  /* 0x10016dd20 */
    /* 0x10016dd2c: ccmp w0, #0, #0, eq */
    *(uint64_t *)(frame + 0xe64) = v24_dcc8;  /* 0x10016dd3c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xd11)) + v24_dcc8));  /* unresolved indirect jump */  /* 0x10016dd54 */
    *(uint64_t *)(frame + 0xe44) = 0x1;  /* 0x10016dd5c */
    /* 0x10016dd8c: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0xe34) = 0x1;  /* 0x10016dda0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xce1)) + 0x1));  /* unresolved indirect jump */  /* 0x10016ddb0 */
    uint64_t v9_ddf4 = (0x1f873801 & ~ 0x9792793f - 0x1f873801 + 0x8815413e) | 0x9e130001 & ~ (0x1f873801 & ~ 0x9792793f - 0x1f873801 + 0x8815413e) | 0x9e130001 ^ 0x5d460001;  /* 0x10016ddf4 */
    *(uint64_t *)(frame + 0xe14) = (v9_ddf4 != 0xa1340001 ? 1 : 0);  /* 0x10016de08 */
    /* 0x10016de44: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xe04) = ((0xbc9b28da / 0x3818be68) | ~ 0xa43d0001 >> 0x1 * 0xcf20001 != 0x8e800001 ? 1 : 0);  /* 0x10016de58 */
    uint64_t v14_de60 = *(uint64_t *)((*(uint64_t *)(frame + 0xcb1)) + ((0xbc9b28da / 0x3818be68) | ~ 0xa43d0001 >> 0x1 * 0xcf20001 != 0x8e800001 ? 1 : 0));  /* 0x10016de60 */
    goto *(v14_de60);  /* unresolved indirect jump */  /* 0x10016de68 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10016dea4;  /* 0x10016de80 */
L_10016de84:;
    return (*(uint32_t *)(0x4eb90000 + 0x20)) ubfx 0x1 csinv 0;  /* 0x10016dea0 */
L_10016dea4:;
    ___stack_chk_fail((*(uint32_t *)(0x4eb90000 + 0x20)) ubfx 0x1 csinv 0, 0x1, 0x4eb90000);  /* 0x10016dea4 */
L_10016dea8:;
    /* indirect call through *(uint64_t *)(0x1) */  /* 0x10016deb0 */
    *(uint64_t *)(frame + 0x2994) = ((0x97a40001 | ~ (0x1c71784f | ~ 0x489633ad)) * 0x5b0a0001 | 0x10b70001 != 0xc2120001 ? 1 : 0);  /* 0x10016df0c */
    /* 0x10016df44: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2984) = ((0x69a0c4d0 & ~ 0x493bc4d1) != 0x9fb30001 ? 1 : 0);  /* 0x10016df64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2831)) + ((0x69a0c4d0 & ~ 0x493bc4d1) != 0x9fb30001 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016df74 */
    _getpid();  /* 0x10016df7c */
    /* 0x10016df9c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x2974) = 0x1;  /* 0x10016dfd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2821)) + 0x1));  /* unresolved indirect jump */  /* 0x10016dfe8 */
L_10016dfec:;
    uint64_t v8_e04c = ((0x9fd3ae3d & ~ 0x93132e38) | 0x43300001 madd (0x9fd3ae3d & ~ 0x93132e38) & 0x43300001 + 0x91a50001 ^ 0xde100001 > 0x83800001 ? 1 : 0);  /* 0x10016e04c */
    *(uint64_t *)(frame + 0x2964) = v8_e04c;  /* 0x10016e050 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2811)) + v8_e04c));  /* unresolved indirect jump */  /* 0x10016e060 */
    /* 0x10016e09c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2944) = ((0x7b7e797f & ~ 0x385d797e) ^ 0x7e530001 >> 0x1 > 0xf0dd0001 ? 1 : 0);  /* 0x10016e0b4 */
    /* 0x10016e104: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2934) = 0x0;  /* 0x10016e11c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x27e1)) + 0x0));  /* unresolved indirect jump */  /* 0x10016e12c */
    *(uint64_t *)(frame + 0x2924) = (0 > 0x1 ? 1 : 0);  /* 0x10016e138 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x27d1)) + (0 > 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016e148 */
    /* 0x10016e168: umull x8, w8, w9 */
    /* 0x10016e18c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2914) = 0x0;  /* 0x10016e1a4 */
    *(uint64_t *)(frame + 0x2904) = ((0xfd3a8b4a & ~ 0xcadb0001) - (0xcadb0001 & ~ 0xfd3a8b4a) & 0x360001 * 0xfbc70001 == 0x9d440001 ? 1 : 0);  /* 0x10016e1fc */
    uint64_t v8_e204 = *(uint64_t *)((*(uint64_t *)(frame + 0x27b1)) + ((0xfd3a8b4a & ~ 0xcadb0001) - (0xcadb0001 & ~ 0xfd3a8b4a) & 0x360001 * 0xfbc70001 == 0x9d440001 ? 1 : 0));  /* 0x10016e204 */
    goto *(v8_e204);  /* unresolved indirect jump */  /* 0x10016e20c */
    _kill(0, 0x1, 0x4eb90000);  /* 0x10016e214 */
    /* 0x10016e240: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x28f4) = 0x1;  /* 0x10016e258 */
    *(uint64_t *)(frame + 0x28e4) = ((0x9bf5e140 / 0x5ba38f52) & 0x3df0001 madd 0x7aad0001 < 0x7570001 ? 1 : 0);  /* 0x10016e2a4 */
    uint64_t v8_e2ac = *(uint64_t *)((*(uint64_t *)(frame + 0x2791)) + ((0x9bf5e140 / 0x5ba38f52) & 0x3df0001 madd 0x7aad0001 < 0x7570001 ? 1 : 0));  /* 0x10016e2ac */
    goto *(v8_e2ac);  /* unresolved indirect jump */  /* 0x10016e2b4 */
    *(uint64_t *)(frame + 0x28c4) = ((0xe0fb0001 & ~ 0x1d0ad5a63f850000 - 0xe0fb0001 + 0x1d0ad5a6df7e0001) > 0x2d430001 ? 1 : 0);  /* 0x10016e324 */
    uint64_t v8_e32c = *(uint64_t *)((*(uint64_t *)(frame + 0x2771)) + ((0xe0fb0001 & ~ 0x1d0ad5a63f850000 - 0xe0fb0001 + 0x1d0ad5a6df7e0001) > 0x2d430001 ? 1 : 0));  /* 0x10016e32c */
    goto *(v8_e32c);  /* unresolved indirect jump */  /* 0x10016e34c */
    *(uint64_t *)(0x1) = 0x788e7a46;  /* 0x10016e354 */
    uint64_t v8_e398 = ((0x1cca8015 & ~ 0xc8740001 - 0xf1890029) ^ 0xe7fe0001 + (0x1cca8015 & ~ 0xc8740001 - 0xf1890029) & 0xe7fe0001 < 0x4f9d7a46 ? 1 : 0);  /* 0x10016e398 */
    *(uint64_t *)(0x1) = 0x788e7a46;  /* 0x10016e3a0 */
    *(uint64_t *)(frame + 0x28b4) = v8_e398;  /* 0x10016e3a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2761)) + v8_e398));  /* unresolved indirect jump */  /* 0x10016e3b4 */
    *(uint64_t *)(frame + 0x2894) = 0x0;  /* 0x10016e42c */
    /* 0x10016e470: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2884) = ((0xf1ae7640c4804578 >> 0x788e7a46) < 0xfaff7a46 ? 1 : 0);  /* 0x10016e488 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2731)) + ((0xf1ae7640c4804578 >> 0x788e7a46) < 0xfaff7a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016e498 */
    *(uint64_t *)(frame + 0x2864) = 0x1;  /* 0x10016e4ec */
    *(uint64_t *)(frame + 0x2854) = ((0x76d7492f | ~ 0x779d6c) & ~ (0x76d7492f & ~ 0x779d6c) + 0x92667a46 | 0xdd7f7a46 + 0x2cc97a46 > 0xd8d87a46 ? 1 : 0);  /* 0x10016e544 */
    uint64_t v8_e54c = *(uint64_t *)((*(uint64_t *)(frame + 0x2701)) + ((0x76d7492f | ~ 0x779d6c) & ~ (0x76d7492f & ~ 0x779d6c) + 0x92667a46 | 0xdd7f7a46 + 0x2cc97a46 > 0xd8d87a46 ? 1 : 0));  /* 0x10016e54c */
    goto *(v8_e54c);  /* unresolved indirect jump */  /* 0x10016e554 */
    _nanosleep(0x1, 0x1, 0x4eb90000);  /* 0x10016e560 */
    *(uint64_t *)(frame + 0x2844) = ((0x3404d513 / 0x58b97f2d) ^ 0xf8e07a46 - 0x917b7a46 + 0x899b7a46 < 0xb1407a46 ? 1 : 0);  /* 0x10016e5ac */
    uint64_t v10_e5b8 = *(uint64_t *)((*(uint64_t *)(frame + 0x788ea136)) + ((0x3404d513 / 0x58b97f2d) ^ 0xf8e07a46 - 0x917b7a46 + 0x899b7a46 < 0xb1407a46 ? 1 : 0));  /* 0x10016e5b8 */
    goto *(v10_e5b8);  /* unresolved indirect jump */  /* 0x10016e5c8 */
    *(uint64_t *)(frame + 0x2834) = 0x1;  /* 0x10016e608 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788ea126)) + 0x1));  /* unresolved indirect jump */  /* 0x10016e618 */
    *(uint64_t *)(frame + 0x2834) = 0x1;  /* 0x10016e658 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788ea126)) + 0x1));  /* unresolved indirect jump */  /* 0x10016e668 */
    /* 0x10016e698: umull x8, w8, w9 */
    uint64_t v8_e6ac = ((0x34d5856c / 0x81ac4fe2) + (0xf2ef7a46 & ~ (0x34d5856c / 0x81ac4fe2) ^ 0xf2ef7a46 - 0xf2ef7a46) >> 0x788e7a46 == 0xa2377a46 ? 1 : 0);  /* 0x10016e6ac */
    *(uint64_t *)(frame + 0x2814) = v8_e6ac;  /* 0x10016e6b0 */
    uint64_t v8_e6f4 = (0x69045204 | (frame + 0x1)) madd (0x69045204 & (frame + 0x1)) & 0x5f500000 + (0x69045204 | (frame + 0x1)) madd (0x69045204 & (frame + 0x1)) | 0x5f500000;  /* 0x10016e6f4 */
    *(uint64_t *)(frame + 0x2804) = (v8_e6f4 > 0xf327a46 ? 1 : 0);  /* 0x10016e708 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788ea0f6)) + (v8_e6f4 > 0xf327a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016e718 */
    *(uint64_t *)(frame + 0x27f4) = (0 == 0x788e7a46 ? 1 : 0);  /* 0x10016e724 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788ea0e6)) + (0 == 0x788e7a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016e734 */
    ___error(0, 0x1, 0x4eb90000);  /* 0x10016e738 */
    uint64_t v8_e77c = (0x278365dc / 0x114c80e4) | 0x56ec7a46 + 0x313b7a46 & ~ 0x842f7a46 | ~ (0x278365dc / 0x114c80e4) | 0x56ec7a46 + 0x313b7a46 | 0x842f7a46;  /* 0x10016e77c */
    *(uint64_t *)(frame + 0x27e4) = (v8_e77c == 0x88307a46 ? 1 : 0);  /* 0x10016e790 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788ea0d6)) + (v8_e77c == 0x88307a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016e7a4 */
    /* 0x10016e7d8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x27d4) = ((0xfaeff7be & ~ 0xb8ed63ba) * 0xdf9b7a46 >> 0x788e7a46 > 0x63627a46 ? 1 : 0);  /* 0x10016e7f4 */
    uint64_t v9_e7fc = *(uint64_t *)((*(uint64_t *)(frame + 0x788ea0c6)) + ((0xfaeff7be & ~ 0xb8ed63ba) * 0xdf9b7a46 >> 0x788e7a46 > 0x63627a46 ? 1 : 0));  /* 0x10016e7fc */
    goto *(v9_e7fc);  /* unresolved indirect jump */  /* 0x10016e804 */
    *(uint64_t *)(frame + 0x27b4) = ((0xf4d9f3ea | ~ 0x631b7a46) & ~ 0x60197242 < 0xf38d7a46 ? 1 : 0);  /* 0x10016e85c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788ea0a6)) + ((0xf4d9f3ea | ~ 0x631b7a46) & ~ 0x60197242 < 0xf38d7a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016e86c */
    *(uint64_t *)(frame + 0x27a4) = 0;  /* 0x10016e870 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x788ea096)));  /* unresolved indirect jump */  /* 0x10016e880 */
    *(uint64_t *)(frame + 0x2784) = 0x0;  /* 0x10016e894 */
    uint64_t v9_e8d4 = (0x57a32bbc / 0x9a88704d) * 0x90827a46 | 0x51cb0001 madd (0x57a32bbc / 0x9a88704d) * 0x90827a46 & 0x51cb0001 - 0x4eb90000;  /* 0x10016e8d4 */
    *(uint64_t *)(frame + 0x2774) = ((v9_e8d4 + 0x14e270000) == 0x7bd57a46 ? 1 : 0);  /* 0x10016e8f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788ea066)) + ((v9_e8d4 + 0x14e270000) == 0x7bd57a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016e900 */
    *(uint64_t *)(frame + 0x2764) = ((*(uint32_t *)(0)) == 0x788e7a46 ? 1 : 0);  /* 0x10016e90c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788ea056)) + ((*(uint32_t *)(0)) == 0x788e7a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016e91c */
    goto L_10016dea8;  /* 0x10016e924 */
L_10016e928:;
    goto L_10016dfec;  /* 0x10016e928 */
L_10016e92c:;
    /* 0x10016e970: umull x8, w8, w9 */
    uint64_t v8_e984 = ((0xea1af293 & ~ 0xbdb73291) & 0x96ec7a46 + (0xea1af293 & ~ 0xbdb73291) | 0x96ec7a46 + 0xf6817a46 >> 0x788e7a46 < 0xa5c57a46 ? 1 : 0);  /* 0x10016e984 */
    *(uint64_t *)(frame + 0x26b4) = v8_e984;  /* 0x10016e988 */
    /* 0x10016e9c8: umull x15, w14, w11 */
    *(uint64_t *)(frame + 0x26a4) = ((0xa646a664 >> 0x788e7a46) + (0xa646a664 >> 0x788e7a46 - 0x15ffe7f66) + 0xe2597a46 > 0x75f67a46 ? 1 : 0);  /* 0x10016e9e4 */
    uint64_t v14_e9ec = *(uint64_t *)((*(uint64_t *)(frame + 0x788e9f96)) + ((0xa646a664 >> 0x788e7a46) + (0xa646a664 >> 0x788e7a46 - 0x15ffe7f66) + 0xe2597a46 > 0x75f67a46 ? 1 : 0));  /* 0x10016e9ec */
    goto *(v14_e9ec);  /* unresolved indirect jump */  /* 0x10016e9f4 */
    goto L_10016ea00;  /* 0x10016e9f8 */
L_10016e9fc:;
L_10016ea00:;
    *(uint64_t *)(frame + 0x2684) = 0x1;  /* 0x10016ea64 */
    uint64_t v15_eab8 = (0xfc077a46 & ~ 0xebecef94) | (0xebecef94 & ~ 0xfc077a46) ^ (0xfc077a46 & ~ 0x3f1a7d6d) | (0x3f1a7d6d & ~ 0xfc077a46) ^ 0x1dcd7a46;  /* 0x10016eab8 */
    *(uint64_t *)(frame + 0x2674) = ((v15_eab8 madd 0x1fed7a46) < 0x98c27a46 ? 1 : 0);  /* 0x10016eac8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788e9f66)) + ((v15_eab8 madd 0x1fed7a46) < 0x98c27a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016ead8 */
    *(uint64_t *)(frame + 0x2664) = *(uint32_t *)(v10_c008);  /* 0x10016eae0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788e9f56)) + *(uint32_t *)(v10_c008)));  /* unresolved indirect jump */  /* 0x10016eaf0 */
    /* 0x10016eb24: umull x10, w10, w11 */
    uint64_t v12_eb4c = (0xffffffffc8b37a5e >> 0x788e7a46) >> 0x788e7a46 * 0xff597a46 | ~ 0xe84c7a46 * (0xffffffffc8b37a5e >> 0x788e7a46) >> 0x788e7a46 * 0xff597a46 & ~ 0xe84c7a46;  /* 0x10016eb4c */
    uint64_t v10_eb58 = (0xffffffffc8b37a5e >> 0x788e7a46) >> 0x788e7a46 * 0xff597a46 | 0xe84c7a46 madd (0xffffffffc8b37a5e >> 0x788e7a46) >> 0x788e7a46 * 0xff597a46 & 0xe84c7a46;  /* 0x10016eb58 */
    *(uint64_t *)(frame + 0x2654) = (v10_eb58 > 0xccd17a46 ? 1 : 0);  /* 0x10016eb6c */
    *(uint64_t *)(frame + 0x2644) = ((0x922ca963 / 0x5dbf79b8 + 0xe947a46) madd 0x6aa97a46 < 0xa2847a46 ? 1 : 0);  /* 0x10016eba8 */
    uint64_t v14_ebb0 = *(uint64_t *)((*(uint64_t *)(frame + 0x788e9f36)) + ((0x922ca963 / 0x5dbf79b8 + 0xe947a46) madd 0x6aa97a46 < 0xa2847a46 ? 1 : 0));  /* 0x10016ebb0 */
    goto *(v14_ebb0);  /* unresolved indirect jump */  /* 0x10016ebb8 */
    _objc_end_catch(0xfc077a46 & ~ 0x3f1a7d6d, frame + 0x788e7a46, 0x4eb90000);  /* 0x10016ebc0 */
    goto L_10016ca30;  /* 0x10016ebc4 */
L_10016ebc8:;
    /* 0x10016ebec: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2394) = ((0x128beee35 >> 0x788e7a46) + 0xfca47a46 & ~ 0xd2267a46 == 0xbf8c7a46 ? 1 : 0);  /* 0x10016ec20 */
    uint64_t v8_ec28 = *(uint64_t *)((*(uint64_t *)(frame + 0x788e9c86)) + ((0x128beee35 >> 0x788e7a46) + 0xfca47a46 & ~ 0xd2267a46 == 0xbf8c7a46 ? 1 : 0));  /* 0x10016ec28 */
    goto *(v8_ec28);  /* unresolved indirect jump */  /* 0x10016ec30 */
    uint64_t t_ec34 = sub_1001850e0(0, frame + 0x788e7a46, 0x4eb90000, 0xff6e0000, 0x1, 0x1);  /* 0x10016ec34 */
    /* 0x10016ec54: umull x8, w8, w9 */
    /* 0x10016ec80: eon w8, w8, w10 */
    uint64_t v8_ec84 = (0x137076863 >> 0x788e7a46) & ~ 0x805a7a46 | ~ (0x137076863 >> 0x788e7a46) | ~ 0x805a7a46 + (0xfeab7a46 & ~ (0x137076863 >> 0x788e7a46) & ~ 0x805a7a46 | ~ (0x137076863 >> 0x788e7a46) | ~ 0x805a7a46);  /* 0x10016ec84 */
    *(uint64_t *)(frame + 0x14f4) = (v8_ec84 < 0xde4b7a46 ? 1 : 0);  /* 0x10016ec98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788e8de6)) + (v8_ec84 < 0xde4b7a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016ecb4 */
    /* 0x10016ecf0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x14e4) = ((0xcaf50199 & ~ 0x8f586f99) << 0x788e7a46 - 0x45ad6e00 + 0xfb147a46 >> 0x788e7a46 + 0xde377a46 != 0xfa6c7a46 ? 1 : 0);  /* 0x10016ed10 */
    uint64_t v9_ed18 = *(uint64_t *)((*(uint64_t *)(frame + 0x788e8dd6)) + ((0xcaf50199 & ~ 0x8f586f99) << 0x788e7a46 - 0x45ad6e00 + 0xfb147a46 >> 0x788e7a46 + 0xde377a46 != 0xfa6c7a46 ? 1 : 0));  /* 0x10016ed18 */
    goto *(v9_ed18);  /* unresolved indirect jump */  /* 0x10016ed20 */
    *(uint64_t *)(frame + 0x14c4) = ((0x81ea7a46 & ~ 0x8517d8e64936d52 - 0x81ea7a46 + 0x8517d8ee5791714) != 0x1f7e7a46 ? 1 : 0);  /* 0x10016ed68 */
    *(uint64_t *)(frame + 0x14b4) = 0x788e7a46;  /* 0x10016ed70 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788e8da6)) + 0x8));  /* unresolved indirect jump */  /* 0x10016ed80 */
    /* indirect call through *(uint64_t *)(0xa9737a46) */  /* 0x10016ed84 */
    /* 0x10016edb4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x14a4) = ((0xe4deb0e4 / 0x708fc236) * 0x141f7a46 >> 0x788e7a46 >> 0x788e7a46 == 0x618e7a46 ? 1 : 0);  /* 0x10016edcc */
    /* 0x10016edf0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1494) = ((0x64fbdfdf >> 0x788e7a46) * 0x37837a46 == 0x9e87a46 ? 1 : 0);  /* 0x10016ee14 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788e8d86)) + ((0x64fbdfdf >> 0x788e7a46) * 0x37837a46 == 0x9e87a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016ee24 */
    _getpid();  /* 0x10016ee28 */
    uint64_t v8_ee6c = (0xf0b83e2f & ~ 0x3cca1afa) - (0x3cca1afa & ~ 0xf0b83e2f) & 0x4a687a46 | ~ 0x83967a46 | ~ (0xf0b83e2f & ~ 0x3cca1afa) - (0x3cca1afa & ~ 0xf0b83e2f) & 0x4a687a46 | 0x83967a46;  /* 0x10016ee6c */
    *(uint64_t *)(frame + 0x1474) = ((0x15987a46 & ~ v8_ee6c) > 0xb88f7a46 ? 1 : 0);  /* 0x10016ee8c */
    *(uint64_t *)(frame + 0x1464) = 0;  /* 0x10016ee94 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x788e8d56)));  /* unresolved indirect jump */  /* 0x10016eea4 */
    *(uint64_t *)(frame + 0x1454) = (0 > 0x788e7a46 ? 1 : 0);  /* 0x10016eeb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788e8d46)) + (0 > 0x788e7a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016eec0 */
    *(uint64_t *)(frame + 0x1444) = ((0x14d9deff / 0x8de65e36) madd 0xda487a46 & 0x54647a46 == 0x6f97a46 ? 1 : 0);  /* 0x10016ef08 */
    uint64_t v8_ef50 = (0x700c7a46 & ~ (0xae6bfaec & ~ 0xcbf1a800) | (0xcbf1a800 & ~ 0xae6bfaec)) | (0xae6bfaec & ~ 0xcbf1a800) | (0xcbf1a800 & ~ 0xae6bfaec) & ~ 0x700c7a46;  /* 0x10016ef50 */
    uint64_t v8_ef60 = (v8_ef50 ^ (0x700c7a46 & ~ 0xfabc7a46) | (0xfabc7a46 & ~ 0x700c7a46)) | ~ (0xae6bfaec & ~ 0xcbf1a800) | (0xcbf1a800 & ~ 0xae6bfaec) | ~ 0xfabc7a46;  /* 0x10016ef60 */
    /* 0x10016ef78: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1434) = ((v8_ef60 + 0xae747a46) >> 0x788e7a46 == 0xcd597a46 ? 1 : 0);  /* 0x10016ef90 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788e8d26)) + ((v8_ef60 + 0xae747a46) >> 0x788e7a46 == 0xcd597a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016efa0 */
    _kill(0, 0x788e7a46, 0x4eb90000);  /* 0x10016efa8 */
    uint64_t v8_efe4 = (0xd24f7dd2 | ~ 0xfcce95ec + 0xfcce95ec) + 0x788e7a46 | 0xad97a46 + 0x446e7a46 - (0xd24f7dd2 | ~ 0xfcce95ec + 0xfcce95ec) + 0x788e7a46 | 0xad97a46 & 0x446e7a46;  /* 0x10016efe4 */
    *(uint64_t *)(frame + 0x1424) = (v8_efe4 != 0x5c127a46 ? 1 : 0);  /* 0x10016eff8 */
    uint64_t v8_f050 = ((0x39db74da | ~ 0x8889db01) & ~ (0x39db74da & ~ 0x8889db01) + 0x12687a46 | 0x56b7a46 & 0xa4167a46 != 0x86757a46 ? 1 : 0);  /* 0x10016f050 */
    *(uint64_t *)(frame + 0x1414) = v8_f050;  /* 0x10016f054 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788e8d06)) + v8_f050));  /* unresolved indirect jump */  /* 0x10016f064 */
    *(uint64_t *)(frame + 0x13f4) = ((0xfffffffe776ca5ad & ~ 0x362a7a46) == 0x2e4f7a46 ? 1 : 0);  /* 0x10016f0b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788e8ce6)) + ((0xfffffffe776ca5ad & ~ 0x362a7a46) == 0x2e4f7a46 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016f0e4 */
    *(uint64_t *)(0x1) = *(uint32_t *)(0x17a1d2a46);  /* 0x10016f0ec */
    /* 0x10016f130: umull x8, w8, w9 */
    *(uint64_t *)(0x1) = *(uint32_t *)(0x17a1d2a46);  /* 0x10016f14c */
    *(uint64_t *)(frame + 0x13e4) = ((0x7eddda4c8b48cd84 >> (*(uint32_t *)(0x17a1d2a46))) > 0x3ff60000 ? 1 : 0);  /* 0x10016f150 */
    uint64_t v8_f158 = *(uint64_t *)((*(uint64_t *)(frame + 0x788e8cd6)) + ((0x7eddda4c8b48cd84 >> (*(uint32_t *)(0x17a1d2a46))) > 0x3ff60000 ? 1 : 0));  /* 0x10016f158 */
    goto *(v8_f158);  /* unresolved indirect jump */  /* 0x10016f160 */
    *(uint64_t *)(frame + 0x13c4) = ((0x1e934779891ada9d & ~ 0x7a2e0000 - 0x3d268ef37c4fb53a) != 0x1cc70000 ? 1 : 0);  /* 0x10016f1cc */
    *(uint64_t *)(frame + 0x13b4) = 0;  /* 0x10016f1d0 */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x788e8ca6)));  /* unresolved indirect jump */  /* 0x10016f1e0 */
    /* 0x10016f200: umull x8, w8, w9 */
    /* 0x10016f220: umull x8, w8, w9 */
    uint64_t v8_f224 = (0xe18b3534 >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb3c0000 >> (*(uint32_t *)(0x17a1d2a46)) >> (*(uint32_t *)(0x17a1d2a46));  /* 0x10016f224 */
    *(uint64_t *)(frame + 0x1394) = (v8_f224 > 0x4b270000 ? 1 : 0);  /* 0x10016f238 */
    uint64_t v8_f264 = (0xae14eac3 & ~ 0x4224ba36) + (frame + 0x1) - (frame + 0x1) & ~ (0xae14eac3 & ~ 0x4224ba36) >> (*(uint32_t *)(0x17a1d2a46));  /* 0x10016f264 */
    /* 0x10016f270: umull x8, w8, w9 */
    uint64_t v8_f290 = ((0x51cb0001 & ~ (v8_f264 >> (*(uint32_t *)(0x17a1d2a46)))) | (v8_f264 >> (*(uint32_t *)(0x17a1d2a46))) & ~ 0x51cb0001 != 0x748b0000 ? 1 : 0);  /* 0x10016f290 */
    *(uint64_t *)(frame + 0x1384) = v8_f290;  /* 0x10016f294 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x788e8c76)) + v8_f290));  /* unresolved indirect jump */  /* 0x10016f2a4 */
    _nanosleep(0x1, 0x1, 0x4eb90000);  /* 0x10016f2b4 */
    *(uint64_t *)(frame + 0x1374) = 0x1;  /* 0x10016f304 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1220)) + 0x1));  /* unresolved indirect jump */  /* 0x10016f314 */
    uint64_t v8_f380 = ((0x1b35fd7a3 & ~ 0xd4180000 - 0x31aa7af46) | 0xb8e90000 madd (0x1b35fd7a3 & ~ 0xd4180000 - 0x31aa7af46) & 0xb8e90000 < 0x212c0000 ? 1 : 0);  /* 0x10016f380 */
    *(uint64_t *)(frame + 0x1364) = v8_f380;  /* 0x10016f384 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1210)) + v8_f380));  /* unresolved indirect jump */  /* 0x10016f394 */
    *(uint64_t *)(frame + 0x1344) = 0x1;  /* 0x10016f3e0 */
    uint64_t v8_f420 = (0xff6e0000 & ~ (frame + 0x788e7a46 - 0x1c3f5eb9f) | 0x36460000) | (frame + 0x788e7a46 - 0x1c3f5eb9f) | 0x36460000 & ~ 0xff6e0000;  /* 0x10016f420 */
    uint64_t v8_f440 = ((v8_f420 ^ (0xff6e0000 & ~ 0x1) | (0x1 & ~ 0xff6e0000)) | ~ (frame + 0x788e7a46 - 0x1c3f5eb9f) | 0x36460000 | ~ 0x1 > 0x8b620000 ? 1 : 0);  /* 0x10016f440 */
    *(uint64_t *)(frame + 0x1334) = v8_f440;  /* 0x10016f444 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x11e0)) + v8_f440));  /* unresolved indirect jump */  /* 0x10016f454 */
    *(uint64_t *)(frame + 0x1324) = (0 == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0);  /* 0x10016f460 */
    uint64_t v8_f468 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x11d0)) + (0 == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0));  /* 0x10016f468 */
    goto *(v8_f468);  /* unresolved indirect jump */  /* 0x10016f470 */
    *(uint64_t *)(frame + 0x1314) = 0x0;  /* 0x10016f4c4 */
    uint64_t v8_f518 = ((0 + 0x6b99afd6) - (0 & 0x6b99afd6) | 0x5f500000 madd (0 + 0x6b99afd6) - (0 & 0x6b99afd6) & 0x5f500000 > 0x6e730000 ? 1 : 0);  /* 0x10016f518 */
    *(uint64_t *)(frame + 0x1304) = v8_f518;  /* 0x10016f51c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x11b0)) + v8_f518));  /* unresolved indirect jump */  /* 0x10016f52c */
    uint64_t t_f530 = (uint64_t)___error(0, 0x1, 0x4eb90000);  /* 0x10016f530 */
    *(uint64_t *)(frame + 0x12d4) = ((*(uint32_t *)(t_f530)) == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0);  /* 0x10016f540 */
    uint64_t v8_f54c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1180)) + ((*(uint32_t *)(t_f530)) == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0));  /* 0x10016f54c */
    goto *(v8_f54c);  /* unresolved indirect jump */  /* 0x10016f554 */
    uint64_t v8_f5b0 = ((0x67520000 & ~ (0x9bd29394 | ~ 0x22269b38)) & ~ (0x9bd29394 | ~ 0x22269b38) & ~ 0x67520000 + 0x77b20000 ^ 0xda630000 < 0x90590000 ? 1 : 0);  /* 0x10016f5b0 */
    *(uint64_t *)(frame + 0x12c4) = v8_f5b0;  /* 0x10016f5b4 */
    uint64_t v8_f604 = (0x5da60000 & ~ (0x5eea0000 | ~ 0x14800468 + 0x14800468) + (*(uint32_t *)(0x17a1d2a46))) | (0x5eea0000 | ~ 0x14800468 + 0x14800468) + (*(uint32_t *)(0x17a1d2a46)) & ~ 0x5da60000;  /* 0x10016f604 */
    /* 0x10016f610: eon w8, w8, w9 */
    uint64_t v9_f634 = (0x4d000000 & ~ (v8_f604 ^ (0x5da60000 & ~ 0x56270000) | (0x56270000 & ~ 0x5da60000))) | (v8_f604 ^ (0x5da60000 & ~ 0x56270000) | (0x56270000 & ~ 0x5da60000)) & ~ 0x4d000000;  /* 0x10016f634 */
    uint64_t v8_f654 = ((v9_f634 ^ (0x4d000000 & ~ 0x3fab0000) | (0x3fab0000 & ~ 0x4d000000)) | ~ (v8_f604 | ~ 0x3fab0000) != 0xc3950000 ? 1 : 0);  /* 0x10016f654 */
    *(uint64_t *)(frame + 0x12b4) = v8_f654;  /* 0x10016f658 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1160)) + v8_f654));  /* unresolved indirect jump */  /* 0x10016f668 */
    *(uint64_t *)(frame + 0x1204) = 0;  /* 0x10016f674 */
    *(uint64_t *)(frame + 0x11f4) = ((0x26601caa & ~ 0x7a9db36c - 0x835dcc70) + 0xb6ca0000 | 0x4c9c0000 != 0xaa2e0000 ? 1 : 0);  /* 0x10016f6c0 */
    uint64_t v13_f6c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x10a0)) + ((0x26601caa & ~ 0x7a9db36c - 0x835dcc70) + 0xb6ca0000 | 0x4c9c0000 != 0xaa2e0000 ? 1 : 0));  /* 0x10016f6c8 */
    goto *(v13_f6c8);  /* unresolved indirect jump */  /* 0x10016f6d0 */
    goto L_100168cbc;  /* 0x10016f6d8 */
L_10016f6dc:;
    *(uint64_t *)(frame + 0x3574) = 0x1;  /* 0x10016f734 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x3420)) + 0x1));  /* unresolved indirect jump */  /* 0x10016f748 */
    *(uint64_t *)(frame + 0x2a24) = 0x0;  /* 0x10016f7a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x28d0)) + 0x0));  /* unresolved indirect jump */  /* 0x10016f7b4 */
    uint64_t t_f7c8 = (uint64_t)_dispatch_after(t_f530, t_f530, *(uint32_t *)(0x17a1d2a46) + 0x101931000);  /* 0x10016f7c8 */
    _objc_release(t_f530);  /* 0x10016f7d0 */
    /* 0x10016f80c: umull x8, w8, w9 */
    uint64_t v8_f810 = (0xefdf0000 & ~ 0xa91b4ba) | (0xa91b4ba & ~ 0xefdf0000) * 0xc540000 >> (*(uint32_t *)(0x17a1d2a46)) >> (*(uint32_t *)(0x17a1d2a46));  /* 0x10016f810 */
    uint64_t t_f834 = (uint64_t)_dispatch_after(t_f530, t_f530, *(uint32_t *)(0x17a1d2a46) + 0x101931000);  /* 0x10016f834 */
    _objc_release(t_f530);  /* 0x10016f83c */
    *(uint64_t *)(frame + 0x2a14) = (v8_f810 > 0x9f820000 ? 1 : 0);  /* 0x10016f840 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x28c0)) + (v8_f810 > 0x9f820000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10016f850 */
    /* 0x10016f8a0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x29f4) = ((0xb9efd3a3 >> (*(uint32_t *)(0x17a1d2a46))) < 0x26340000 ? 1 : 0);  /* 0x10016f8b8 */
    /* 0x10016f8f0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x29e4) = ((0x5c0e71d1 / 0xd9a6fee8) ^ 0x898e0000 >> (*(uint32_t *)(0x17a1d2a46)) | 0xe6a20000 < 0x650e0000 ? 1 : 0);  /* 0x10016f904 */
    uint64_t v14_f90c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2890)) + ((0x5c0e71d1 / 0xd9a6fee8) ^ 0x898e0000 >> (*(uint32_t *)(0x17a1d2a46)) | 0xe6a20000 < 0x650e0000 ? 1 : 0));  /* 0x10016f90c */
    goto *(v14_f90c);  /* unresolved indirect jump */  /* 0x10016f914 */
    uint64_t t_f924 = sub_100af9a94(*(uint32_t *)(0x17a1d2a46) + 0x101940000, *(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46) + 0x101931000, 0xff6e0000, 0x1, 0x1);  /* 0x10016f924 */
    goto L_10016f9c0;  /* 0x10016f92c */
L_10016f930:;
    /* 0x10016f950: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2724) = ((0xaa5cbf4 >> (*(uint32_t *)(0x17a1d2a46))) | 0xee190000 ^ 0x75d20000 > 0xfcf90000 ? 1 : 0);  /* 0x10016f980 */
    uint64_t v8_f98c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x25d0)) + ((0xaa5cbf4 >> (*(uint32_t *)(0x17a1d2a46))) | 0xee190000 ^ 0x75d20000 > 0xfcf90000 ? 1 : 0));  /* 0x10016f98c */
    goto *(v8_f98c);  /* unresolved indirect jump */  /* 0x10016f994 */
    uint64_t t_f99c = (uint64_t)_objc_begin_catch(t_f924, *(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46) + 0x101931000);  /* 0x10016f99c */
    _objc_begin_catch(t_f924, *(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46) + 0x101931000);  /* 0x10016f9a4 */
    *(uint64_t *)(frame + 0x2714) = 0;  /* 0x10016f9a8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x25c0)));  /* unresolved indirect jump */  /* 0x10016f9bc */
L_10016f9c0:;
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(0x17a1d2a46);  /* 0x10016f9c0 */
    *(uint64_t *)(frame + 0x29d4) = *(uint32_t *)(0x17a1d2a46);  /* 0x10016f9ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2880)) + 0x8));  /* unresolved indirect jump */  /* 0x10016fa18 */
    /* 0x10016fa24: svc #0x80 */
    /* 0x10016fa2c: svc #0x80 */
    if ((*(uint32_t *)(0x17a1d2a46)) <= (*(uint32_t *)(0x17a1d2a46))) goto L_10016fa48;  /* 0x10016fa34 */
L_10016fa38:;
    /* 0x10016fa44: svc #0x80 */
L_10016fa48:;
    *(uint64_t *)((v8_f810 > 0x9f820000 ? 1 : 0)) = *(uint32_t *)(0x17a1d2a46) + 0x100152000;  /* 0x10016fa54 */
    uint64_t v8_fa9c = (0x4d50000 & ~ 0x3d26ea0a1b65863) | (0x3d26ea0a1b65863 & ~ 0x4d50000) ^ (0x4d50000 & ~ 0xff3b0000) | (0xff3b0000 & ~ 0x4d50000);  /* 0x10016fa9c */
    /* 0x10016faac: umull x8, w8, w9 */
    /* 0x10016fad8: svc #0x80 */
    /* 0x10016fae0: svc #0x80 */
    if ((*(uint32_t *)(0x17a1d2a46)) <= (*(uint32_t *)(0x17a1d2a46))) goto L_10016fafc;  /* 0x10016fae8 */
L_10016faec:;
    /* 0x10016faf8: svc #0x80 */
L_10016fafc:;
    *(uint64_t *)((v8_f810 > 0x9f820000 ? 1 : 0)) = *(uint32_t *)(0x17a1d2a46) + 0x100152000;  /* 0x10016fb08 */
    *(uint64_t *)(frame + 0x29c4) = ((v8_fa9c >> (*(uint32_t *)(0x17a1d2a46))) >> (*(uint32_t *)(0x17a1d2a46)) + 0xc4240000 > 0x89550000 ? 1 : 0);  /* 0x10016fb0c */
    uint64_t v8_fb14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2870)) + ((v8_fa9c >> (*(uint32_t *)(0x17a1d2a46))) >> (*(uint32_t *)(0x17a1d2a46)) + 0xc4240000 > 0x89550000 ? 1 : 0));  /* 0x10016fb14 */
    goto *(v8_fb14);  /* unresolved indirect jump */  /* 0x10016fb1c */
    *(uint64_t *)(frame + 0x2d24) = (0x85ce0000 == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0);  /* 0x10016fb68 */
    uint64_t v8_fb78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2bd0)) + (0x85ce0000 == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0));  /* 0x10016fb78 */
    goto *(v8_fb78);  /* unresolved indirect jump */  /* 0x10016fb80 */
    uint64_t v8_fba8 = (0xf7c3f935 | (*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2bd0))) & ~ (0xf7c3f935 ^ (*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2bd0)));  /* 0x10016fba8 */
    uint64_t v11_fbdc = ((v8_fba8 * 0xc2d0000) | (0x4d50000 & ~ 0xff3b0000) madd (v8_fba8 * 0xc2d0000) & (0x4d50000 & ~ 0xff3b0000) < 0x6edf0000 ? 1 : 0);  /* 0x10016fbdc */
    *(uint64_t *)(frame + 0x3844) = v11_fbdc;  /* 0x10016fbe4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x650e0000 + 0x36f0)) + v11_fbdc));  /* unresolved indirect jump */  /* 0x10016fbf4 */
    /* 0x10016fc28: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3824) = ((0x18082bda3 >> (*(uint32_t *)(0x17a1d2a46))) + 0x4e30000 > 0x154c0000 ? 1 : 0);  /* 0x10016fc4c */
    uint64_t v10_fc54 = *(uint64_t *)((*(uint64_t *)(0x650e0000 + 0x36d0)) + ((0x18082bda3 >> (*(uint32_t *)(0x17a1d2a46))) + 0x4e30000 > 0x154c0000 ? 1 : 0));  /* 0x10016fc54 */
    goto *(v10_fc54);  /* unresolved indirect jump */  /* 0x10016fc5c */
    /* 0x10016fc98: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3814) = ((0xf67e0000 | ~ 0x7efbfbae + 0x7efbfbae) madd 0xd74e0000 >> (*(uint32_t *)(0x17a1d2a46)) < 0xb1b60000 ? 1 : 0);  /* 0x10016fcb0 */
    uint64_t v10_fcb8 = *(uint64_t *)((*(uint64_t *)(0x650e0000 + 0x36c0)) + ((0xf67e0000 | ~ 0x7efbfbae + 0x7efbfbae) madd 0xd74e0000 >> (*(uint32_t *)(0x17a1d2a46)) < 0xb1b60000 ? 1 : 0));  /* 0x10016fcb8 */
    goto *(v10_fcb8);  /* unresolved indirect jump */  /* 0x10016fcc0 */
    *(uint64_t *)(frame + 0x37f4) = ((*(uint64_t *)(0x60000)) == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0);  /* 0x10016fd48 */
    goto *(0xe7790000);  /* unresolved indirect jump */  /* 0x10016fd78 */
    *(uint64_t *)(frame + 0x36a4) = 0x1;  /* 0x10016fe04 */
    uint64_t v14_fe3c = (0x40270000 & ~ 0xbb9708bd - 0x40270000 + 0xfbb008bd) + (0x2040000 | ~ (0x40270000 & ~ 0xbb9708bd - 0x40270000 + 0xfbb008bd));  /* 0x10016fe3c */
    *(uint64_t *)(frame + 0x3694) = ((v14_fe3c + (*(uint32_t *)(0x17a1d2a46))) | 0xe3520000 < 0xde110000 ? 1 : 0);  /* 0x10016fe50 */
    uint64_t v14_fe58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x3540)) + ((v14_fe3c + (*(uint32_t *)(0x17a1d2a46))) | 0xe3520000 < 0xde110000 ? 1 : 0));  /* 0x10016fe58 */
    goto *(v14_fe58);  /* unresolved indirect jump */  /* 0x10016fe60 */
    uint64_t t_fe78 = (uint64_t)_strcmp(*(uint32_t *)(0x17a1d2a46) + 0x101940000, *(uint64_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101931000) + *(uint32_t *)(0x17a1d2a46)));  /* 0x10016fe78 */
    *(uint64_t *)(frame + 0x3624) = (t_fe78 == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0);  /* 0x10016fe84 */
    uint64_t v8_fe90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x34d0)) + (t_fe78 == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0));  /* 0x10016fe90 */
    goto *(v8_fe90);  /* unresolved indirect jump */  /* 0x10016fe98 */
    goto L_10016ff00;  /* 0x10016fe9c */
L_10016fea0:;
    *(uint64_t *)(frame + 0x3674) = 0x0;  /* 0x10016feec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x3520)) + 0x0));  /* unresolved indirect jump */  /* 0x10016fefc */
L_10016ff00:;
    *(uint64_t *)(frame + 0x3664) = 0x0;  /* 0x10016ff48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x3510)) + 0x0));  /* unresolved indirect jump */  /* 0x10016ff58 */
    *(uint64_t *)(frame + 0x3654) = ((*(uint32_t *)(0x17a1d2a46)) + (*(uint32_t *)(0x17a1d2a46)) == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0);  /* 0x10016ff68 */
    uint64_t v8_ff70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x3500)) + ((*(uint32_t *)(0x17a1d2a46)) + (*(uint32_t *)(0x17a1d2a46)) == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0));  /* 0x10016ff70 */
    goto *(v8_ff70);  /* unresolved indirect jump */  /* 0x10016ff78 */
    uint64_t v11_ffd8 = (0x80d26244 & ~ (0x90d3e2ee & ~ 0xa3f26a55)) | 0x99b20000 & 0x68120000 | ~ (0x80d26244 & ~ (0x90d3e2ee & ~ 0xa3f26a55)) | 0x99b20000 | ~ 0x68120000;  /* 0x10016ffd8 */
    /* 0x10016ffe4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x3614) = ((v11_ffd8 >> (*(uint32_t *)(0x17a1d2a46))) != 0xb1310000 ? 1 : 0);  /* 0x10016fffc */
    uint64_t v11_4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x34c0)) + ((v11_ffd8 >> (*(uint32_t *)(0x17a1d2a46))) != 0xb1310000 ? 1 : 0));  /* 0x100170004 */
    goto *(v11_4);  /* unresolved indirect jump */  /* 0x100170010 */
    *(uint64_t *)(frame + 0x3604) = 0x0;  /* 0x100170074 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x34b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100170084 */
    *(uint64_t *)(frame + 0x35e4) = 0x0;  /* 0x1001700d8 */
    /* 0x100170100: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x35d4) = ((0x18bb0c1b0 >> (*(uint32_t *)(0x17a1d2a46))) + 0x7c840000 == 0x7a690000 ? 1 : 0);  /* 0x100170114 */
    uint64_t v13_11c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x3480)) + ((0x18bb0c1b0 >> (*(uint32_t *)(0x17a1d2a46))) + 0x7c840000 == 0x7a690000 ? 1 : 0));  /* 0x10017011c */
    goto *(v13_11c);  /* unresolved indirect jump */  /* 0x100170124 */
    *(uint64_t *)(frame + 0x35c4) = ((*(uint32_t *)(0x17a1d2a46)) < (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0);  /* 0x100170130 */
    uint64_t v8_138 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x3470)) + ((*(uint32_t *)(0x17a1d2a46)) < (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0));  /* 0x100170138 */
    goto *(v8_138);  /* unresolved indirect jump */  /* 0x100170144 */
    uint64_t t_150 = sub_100008000(*(uint32_t *)(0x17a1d2a46) + 0x101940000, *(uint64_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101931000) + *(uint32_t *)(0x17a1d2a46)), 0xab370000, 0x9b870000, 0x5cf00000, 0x15480000);  /* 0x100170150 */
    /* 0x100170170: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x35a4) = ((0xfffffdfe >> (*(uint32_t *)(0x17a1d2a46))) + 0xecac0000 > 0x29560000 ? 1 : 0);  /* 0x100170194 */
    /* 0x1001701cc: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x3594) = ((0x4f5c89fdfbf73124 >> (*(uint32_t *)(0x17a1d2a46))) < 0x115f0000 ? 1 : 0);  /* 0x1001701dc */
    uint64_t v13_1e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x3440)) + ((0x4f5c89fdfbf73124 >> (*(uint32_t *)(0x17a1d2a46))) < 0x115f0000 ? 1 : 0));  /* 0x1001701e4 */
    goto *(v13_1e4);  /* unresolved indirect jump */  /* 0x1001701ec */
    uint64_t v8_21c = (0x8034319a | ~ 0x75270019) ^ 0x85f20000 & ~ (*(uint32_t *)(0x17a1d2a46)) + (*(uint32_t *)(0x17a1d2a46)) << (*(uint32_t *)(0x17a1d2a46));  /* 0x10017021c */
    /* 0x10017022c: umull x8, w8, w9 */
    uint64_t v8_230 = (v8_21c - (0x8034319a | ~ 0x75270019) ^ 0x85f20000 ^ (*(uint32_t *)(0x17a1d2a46)) + (*(uint32_t *)(0x17a1d2a46))) >> (*(uint32_t *)(0x17a1d2a46));  /* 0x100170230 */
    *(uint64_t *)(frame + 0x2034) = (v8_230 < 0xaf6e0000 ? 1 : 0);  /* 0x100170244 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x45aa0000 + 0x1ee0)) + (v8_230 < 0xaf6e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100170260 */
    uint64_t v8_2a8 = (0x243dbaefd7800000 & ~ 0x1e240000) << (*(uint32_t *)(0x17a1d2a46)) - 0x243dbaefc9a40000 & ~ 0x94bc0000 << (*(uint32_t *)(0x17a1d2a46));  /* 0x1001702a8 */
    uint64_t v8_2bc = ((v8_2a8 - (0x243dbaefd7800000 & ~ 0x1e240000) << (*(uint32_t *)(0x17a1d2a46)) - 0x243dbaefc9a40000 ^ 0x94bc0000) == 0xbd8f0000 ? 1 : 0);  /* 0x1001702bc */
    *(uint64_t *)(frame + 0x2024) = v8_2bc;  /* 0x1001702c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1ed0)) + v8_2bc));  /* unresolved indirect jump */  /* 0x1001702d4 */
    _strcmp(*(uint32_t *)(0x17a1d2a46) + 0x101940000, *(uint64_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101931000) + 0x2ef70000));  /* 0x1001702e0 */
    uint64_t v8_32c = (0x41a7e30b | ~ 0x81b027f8) + 0x91680000 ^ 0x546f0000 & ~ 0xe1ec0000 << (*(uint32_t *)(0x17a1d2a46)) - (0x41a7e30b | ~ 0x81b027f8) + 0x91680000 ^ 0x546f0000 ^ 0xe1ec0000;  /* 0x10017032c */
    *(uint64_t *)(frame + 0x1ff4) = (v8_32c < 0x47880000 ? 1 : 0);  /* 0x100170340 */
    uint64_t v8_368 = (*(uint32_t *)(0x17a1d2a46) - 0x84862254) & ~ (sp + (*(uint32_t *)(0x17a1d2a46))) - (sp + (*(uint32_t *)(0x17a1d2a46))) & ~ (*(uint32_t *)(0x17a1d2a46) - 0x84862254);  /* 0x100170368 */
    *(uint64_t *)(frame + 0x1fe4) = (v8_368 != 0xd0110000 ? 1 : 0);  /* 0x10017037c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1e90)) + (v8_368 != 0xd0110000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10017038c */
    *(uint64_t *)(frame + 0x1fd4) = (0 == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0);  /* 0x100170398 */
    uint64_t v8_3a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1e80)) + (0 == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0));  /* 0x1001703a0 */
    goto *(v8_3a0);  /* unresolved indirect jump */  /* 0x1001703a8 */
    /* 0x1001703cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2064) = ((0x2d86eaaa >> (*(uint32_t *)(0x17a1d2a46))) | 0x13c20000 & 0x1b120000 != 0x160000 ? 1 : 0);  /* 0x1001703fc */
    uint64_t v8_404 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1f10)) + ((0x2d86eaaa >> (*(uint32_t *)(0x17a1d2a46))) | 0x13c20000 & 0x1b120000 != 0x160000 ? 1 : 0));  /* 0x100170404 */
    goto *(v8_404);  /* unresolved indirect jump */  /* 0x10017040c */
    *(uint64_t *)(frame + 0x2054) = ((0xfb79b662 / 0x758e92bc) * 0xe58b0000 & 0xa0120000 + 0x6e840000 < 0xa1fa0000 ? 1 : 0);  /* 0x100170458 */
    uint64_t v8_460 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1f00)) + ((0xfb79b662 / 0x758e92bc) * 0xe58b0000 & 0xa0120000 + 0x6e840000 < 0xa1fa0000 ? 1 : 0));  /* 0x100170460 */
    goto *(v8_460);  /* unresolved indirect jump */  /* 0x100170468 */
    *(uint64_t *)(frame + 0x2044) = ((*(uint32_t *)(0x17a1d2a46) + 0x2ef70000) == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0);  /* 0x100170478 */
    uint64_t v8_480 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1ef0)) + ((*(uint32_t *)(0x17a1d2a46) + 0x2ef70000) == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0));  /* 0x100170480 */
    goto *(v8_480);  /* unresolved indirect jump */  /* 0x100170488 */
    *(uint64_t *)(frame + 0x1fc4) = ((0xf17d0000 & ~ 0x13ffbc416) | (0x13ffbc416 & ~ 0xf17d0000) | 0x5bee0000 > 0x28120000 ? 1 : 0);  /* 0x1001704ec */
    uint64_t v8_4f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1e70)) + ((0xf17d0000 & ~ 0x13ffbc416) | (0x13ffbc416 & ~ 0xf17d0000) | 0x5bee0000 > 0x28120000 ? 1 : 0));  /* 0x1001704f4 */
    goto *(v8_4f4);  /* unresolved indirect jump */  /* 0x100170500 */
    *(uint64_t *)(frame + 0x1fb4) = 0;  /* 0x100170504 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1e60)));  /* unresolved indirect jump */  /* 0x100170514 */
    /* 0x100170538: eon w10, w10, w11 */
    uint64_t v10_56c = (0x184074e7 & ~ 0x50e30000) | ~ (0x184074e7 | ~ 0x50e30000) | ~ 0xe94a0000 & (0x184074e7 & ~ 0x50e30000) | ~ (0x184074e7 | ~ 0x50e30000) | 0xa8020000;  /* 0x10017056c */
    *(uint64_t *)(frame + 0x1f94) = ((0x45680000 | ~ v10_56c) < 0x2d9a0000 ? 1 : 0);  /* 0x10017058c */
    *(uint64_t *)(frame + 0x1f84) = 0x0;  /* 0x1001705e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1e30)) + 0x0));  /* unresolved indirect jump */  /* 0x1001705f4 */
    *(uint64_t *)(frame + 0x1f74) = (0x2ef70000 < (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0);  /* 0x100170600 */
    uint64_t v8_608 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1e20)) + (0x2ef70000 < (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0));  /* 0x100170608 */
    goto *(v8_608);  /* unresolved indirect jump */  /* 0x100170614 */
    uint64_t v8_664 = (0x98bc0000 & ~ (0xb8baea55 & ~ 0x5557fc91 - 0xb8baea55 + 0xeded16c4)) | (0xb8baea55 & ~ 0x5557fc91 - 0xb8baea55 + 0xeded16c4) & ~ 0x98bc0000;  /* 0x100170664 */
    /* 0x10017068c: umull x9, w8, w9 */
    uint64_t v8_694 = (v8_664 ^ 0xbf4d0000) | ~ (0xb8baea55 & ~ 0x5557fc91 - 0xb8baea55 + 0xeded16c4) | ~ 0x27f10000 - (0x29f30000 >> (*(uint32_t *)(0x17a1d2a46)));  /* 0x100170694 */
    *(uint64_t *)(frame + 0x1f64) = (0x3c030000 != (0x29f30000 >> (*(uint32_t *)(0x17a1d2a46))) + v8_694 ? 1 : 0);  /* 0x1001706ac */
    uint64_t v8_6b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1e10)) + (0x3c030000 != (0x29f30000 >> (*(uint32_t *)(0x17a1d2a46))) + v8_694 ? 1 : 0));  /* 0x1001706b4 */
    goto *(v8_6b4);  /* unresolved indirect jump */  /* 0x1001706bc */
    uint64_t t_6c8 = sub_100008000(*(uint32_t *)(0x17a1d2a46) + 0x101940000, *(uint64_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101931000) + 0x2ef70000), 0xab370000, 0x9b870000, 0x5cf00000, 0x15480000);  /* 0x1001706c8 */
    /* 0x100170704: eon w8, w8, w9 */
    uint64_t t_724 = sub_100008000(*(uint32_t *)(0x17a1d2a46) + 0x101940000, *(uint64_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101931000) + 0x2ef70000), 0xab370000, 0x9b870000, 0x5cf00000, 0x15480000);  /* 0x100170724 */
    *(uint64_t *)(frame + 0x1f54) = ((0xfbf30000 & ~ 0x80020000) | (0x80020000 & ~ 0xfbf30000) | ~ 0xa8710000 != 0x69c40000 ? 1 : 0);  /* 0x100170728 */
    uint64_t v8_730 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1e00)) + ((0xfbf30000 & ~ 0x80020000) | (0x80020000 & ~ 0xfbf30000) | ~ 0xa8710000 != 0x69c40000 ? 1 : 0));  /* 0x100170730 */
    goto *(v8_730);  /* unresolved indirect jump */  /* 0x100170738 */
    /* 0x10017079c: eon w10, w8, w9 */
    uint64_t v8_7b4 = ((0x480000 | ~ (0x81633222 / 0xbee951f8) + 0x7910000 | ~ 0x385f0000) & ~ (0xfbf30000 & ~ 0x6b0a0000) != 0x51d20000 ? 1 : 0);  /* 0x1001707b4 */
    *(uint64_t *)(frame + 0x1f24) = v8_7b4;  /* 0x1001707b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1dd0)) + v8_7b4));  /* unresolved indirect jump */  /* 0x1001707cc */
    uint64_t t_7dc = sub_100af9a94(*(uint32_t *)(0x17a1d2a46) + 0x101940000, *(uint32_t *)(0x17a1d2a46), 0xab370000, 0x9b870000, 0x5cf00000, 0x15480000);  /* 0x1001707dc */
    goto L_1001708b8;  /* 0x1001707e4 */
L_1001707e8:;
    _objc_begin_catch(t_7dc, *(uint32_t *)(0x17a1d2a46), 0xab370000);  /* 0x1001707e8 */
    *(uint64_t *)(frame + 0x1264) = 0x0;  /* 0x100170860 */
    *(uint64_t *)(frame + 0x1254) = 0x1;  /* 0x1001708a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1100)) + 0x1));  /* unresolved indirect jump */  /* 0x1001708b4 */
L_1001708b8:;
    *(uint64_t *)(frame + 0xc0) = *(uint32_t *)(0x17a1d2a46);  /* 0x1001708b8 */
    /* 0x100170938: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1524) = ((0xab9c9f7343d61000 >> (*(uint32_t *)(0x17a1d2a46))) | 0x4cfe0000 == 0x47fc0000 ? 1 : 0);  /* 0x10017095c */
    uint64_t v8_964 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x13d0)) + ((0xab9c9f7343d61000 >> (*(uint32_t *)(0x17a1d2a46))) | 0x4cfe0000 == 0x47fc0000 ? 1 : 0));  /* 0x100170964 */
    goto *(v8_964);  /* unresolved indirect jump */  /* 0x100170978 */
    /* 0x1001709b4: umull x9, w9, w10 */
    uint64_t v9_9c4 = (0x4a61d54f & ~ 0xcbaec74e) | v8_964 madd (0x4a61d54f & ~ 0xcbaec74e) & v8_964 >> (*(uint32_t *)(0x17a1d2a46)) | 0x7f810000;  /* 0x1001709c4 */
    *(uint64_t *)(frame + 0x2d34) = (v9_9c4 < 0xdc6a0000 ? 1 : 0);  /* 0x1001709d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2be0)) + (v9_9c4 < 0xdc6a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1001709e8 */
    uint64_t v11_a04 = (frame + 0xa9f) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x100170a04 */
    *(uint64_t *)(0xf0fe0000) = *(uint64_t *)(0x101931000 + 0x130);  /* 0x100170a18 */
    uint64_t v12_a3c = (*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2be0)) + (v9_9c4 < 0xdc6a0000 ? 1 : 0))) + 0x5b7f7db9 | ~ (*(uint64_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2be0));  /* 0x100170a3c */
    uint64_t v11_a40 = (*(uint64_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2be0)) | ~ (*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2be0)) + (v9_9c4 < 0xdc6a0000 ? 1 : 0))) + 0x5b7f7db9;  /* 0x100170a40 */
    uint64_t v27_a80 = (v11_a04 - (*(uint32_t *)(0x17a1d2a46))) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x100170a80 */
    *(uint64_t *)(0xf0fe0000) = *(uint64_t *)(0x101931000 + 0x130);  /* 0x100170a94 */
    *(uint64_t *)(frame + 0x38f4) = ((v12_a3c & v11_a40) + 0xbf130000 < 0x31f30000 ? 1 : 0);  /* 0x100170a98 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x15480000 + 0x37a0)) + ((v12_a3c & v11_a40) + 0xbf130000 < 0x31f30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100170aa8 */
    uint64_t v9_b30 = ((0xffffffffffaf87e6 & ~ 0xa430000) << (*(uint32_t *)(0x17a1d2a46)) - 0xfffffffff5ec87e6 & 0x9e790000 < 0x1b80000 ? 1 : 0);  /* 0x100170b30 */
    *(uint64_t *)(frame + 0x1144) = v9_b30;  /* 0x100170b34 */
    /* 0x100170b84: umull x14, w14, w12 */
    uint64_t v14_b94 = (0xffffffffc47300af >> (*(uint32_t *)(0x17a1d2a46))) | 0x16e50000 & ~ (0xffffffffc47300af >> (*(uint32_t *)(0x17a1d2a46))) ^ 0x16e50000;  /* 0x100170b94 */
    *(uint64_t *)(frame + 0x1134) = ((v14_b94 | 0xa9ef0000) > 0x2c120000 ? 1 : 0);  /* 0x100170ba4 */
    uint64_t v14_bac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xfe0)) + ((v14_b94 | 0xa9ef0000) > 0x2c120000 ? 1 : 0));  /* 0x100170bac */
    goto *(v14_bac);  /* unresolved indirect jump */  /* 0x100170bb4 */
    /* indirect call through *(uint64_t *)(0x2b6d0000) */  /* 0x100170bc8 */
    /* indirect call through *(uint64_t *)(0x2b6d0000) */  /* 0x100170c0c */
    *(uint64_t *)(frame + 0x1744) = 0x1;  /* 0x100170c10 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf6de0000 + 0x15f0)) + 0x1));  /* unresolved indirect jump */  /* 0x100170c20 */
    uint64_t v11_c68 = (0xd57f4357 & ~ 0xbbbd2b40) << (*(uint32_t *)(0x17a1d2a46)) - 0x6ec26817 + 0xd7b70000 & ~ 0xc7300000 * (0xc7300000 & ~ (0xd57f4357 & ~ 0xbbbd2b40) << (*(uint32_t *)(0x17a1d2a46)) - 0x6ec26817 + 0xd7b70000);  /* 0x100170c68 */
    uint64_t v9_c74 = (0xd57f4357 & ~ 0xbbbd2b40) << (*(uint32_t *)(0x17a1d2a46)) - 0x6ec26817 + 0xd7b70000 | 0xc7300000 madd (0xd57f4357 & ~ 0xbbbd2b40) << (*(uint32_t *)(0x17a1d2a46)) - 0x6ec26817 + 0xd7b70000 & 0xc7300000;  /* 0x100170c74 */
    *(uint64_t *)(frame + 0x1724) = ((v9_c74 | 0xbde30000) < 0x92470000 ? 1 : 0);  /* 0x100170c94 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf6de0000 + 0x15d0)) + ((v9_c74 | 0xbde30000) < 0x92470000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100170cac */
    uint64_t t_cb0 = sub_1001badf4(*(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46) + 0x101940000, 0xab370000, 0x9b870000, 0x5cf00000, 0x15480000);  /* 0x100170cb0 */
    uint64_t t_cfc = sub_1001badf4(t_cb0, *(uint32_t *)(0x17a1d2a46) + 0x101940000, 0xab370000, 0x9b870000, 0x5cf00000, 0x15480000);  /* 0x100170cfc */
    *(uint64_t *)(frame + 0x1f14) = 0x0;  /* 0x100170d04 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5fef0000 + 0x1dc0)) + 0x0));  /* unresolved indirect jump */  /* 0x100170d14 */
    *(uint64_t *)(frame + 0x2294) = 0x0;  /* 0x100170d70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2140)) + 0x0));  /* unresolved indirect jump */  /* 0x100170d84 */
    /* 0x100170dd4: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x2284) = 0x1;  /* 0x100170ddc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2130)) + 0x1));  /* unresolved indirect jump */  /* 0x100170dec */
    *(uint64_t *)(frame + 0x2274) = (t_cfc != (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0);  /* 0x100170df0 */
    uint64_t v8_df8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2120)) + (t_cfc != (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0));  /* 0x100170df8 */
    goto *(v8_df8);  /* unresolved indirect jump */  /* 0x100170e04 */
    *(uint64_t *)(frame + 0x2264) = 0x0;  /* 0x100170e50 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2110)) + 0x0));  /* unresolved indirect jump */  /* 0x100170e64 */
    /* 0x100170e84: umull x8, w8, w9 */
    /* 0x100170ea4: umull x8, w8, w9 */
    uint64_t v8_ea8 = (0xdcfb49d4 >> (*(uint32_t *)(0x17a1d2a46))) + 0x8d780000 >> (*(uint32_t *)(0x17a1d2a46)) >> (*(uint32_t *)(0x17a1d2a46));  /* 0x100170ea8 */
    *(uint64_t *)(frame + 0x2254) = (v8_ea8 > 0x1cbf0000 ? 1 : 0);  /* 0x100170ec0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2100)) + (v8_ea8 > 0x1cbf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100170ed0 */
    /* 0x100170ef8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2224) = ((0x6ea8081b >> (*(uint32_t *)(0x17a1d2a46))) * 0xe1f30000 < 0x81de0000 ? 1 : 0);  /* 0x100170f1c */
    *(uint64_t *)(frame + 0x2214) = ((0x13720000 & ~ (0x9a7df6af | ~ 0x271f0000)) * 0x6d5d0000 > 0xcf990000 ? 1 : 0);  /* 0x100170f6c */
    uint64_t v15_f74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x20c0)) + ((0x13720000 & ~ (0x9a7df6af | ~ 0x271f0000)) * 0x6d5d0000 > 0xcf990000 ? 1 : 0));  /* 0x100170f74 */
    goto *(v15_f74);  /* unresolved indirect jump */  /* 0x100170f7c */
    *(uint64_t *)(sp + (*(uint32_t *)(0x17a1d2a46))) = *(uint32_t *)(0x17a1d2a46) + 0x100152000;  /* 0x100170f8c */
    uint64_t v10_fb8 = (0x271f0000 & ~ (0x5b9a84f1 | ~ 0xe0a59c8c) | ~ (0xe0a59c8c | ~ 0x5b9a84f1)) | (0x5b9a84f1 | ~ 0xe0a59c8c) | ~ (0xe0a59c8c | ~ 0x5b9a84f1) & ~ 0x271f0000;  /* 0x100170fb8 */
    /* 0x100170fc4: umull x10, w10, w11 */
    uint64_t v10_fd4 = (v10_fb8 >> (*(uint32_t *)(0x17a1d2a46))) ^ (*(uint64_t *)(*(uint32_t *)(0x17a1d2a46))) + (v10_fb8 >> (*(uint32_t *)(0x17a1d2a46))) & (*(uint64_t *)(*(uint32_t *)(0x17a1d2a46)));  /* 0x100170fd4 */
    *(uint64_t *)(sp + (*(uint32_t *)(0x17a1d2a46))) = *(uint32_t *)(0x17a1d2a46) + 0x100152000;  /* 0x100170ff4 */
    *(uint64_t *)(frame + 0x1164) = (v10_fd4 == 0xc0670000 ? 1 : 0);  /* 0x100170ff8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf6de0000 + 0x1010)) + (v10_fd4 == 0xc0670000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100171008 */
    uint64_t v8_1018 = (*(uint64_t *)(0xf6de0000 + 0x1010)) | (*(uint32_t *)(0x17a1d2a46)) & (*(uint64_t *)(0xf6de0000 + 0x1010)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x100171018 */
    *(uint64_t *)(frame + 0x3974) = *(uint32_t *)(0x17a1d2a46);  /* 0x100171034 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x15480000 + 0x3820)) + 0x8));  /* unresolved indirect jump */  /* 0x100171094 */
    uint64_t t_10a4 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46) + 0x101940000);  /* 0x1001710a4 */
    uint64_t t_10ac = (uint64_t)_objc_retainAutoreleasedReturnValue(t_10a4);  /* 0x1001710ac */
    /* 0x1001710ec: umull x8, w8, w9 */
    uint64_t v8_111c = ((0x16e459fd7 >> (*(uint32_t *)(0x17a1d2a46))) | 0xaf330000 ^ 0xf30f0000 | (0x16e459fd7 >> (*(uint32_t *)(0x17a1d2a46))) < 0xb090000 ? 1 : 0);  /* 0x10017111c */
    *(uint64_t *)(frame + 0x3454) = v8_111c;  /* 0x100171120 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x3300)) + v8_111c));  /* unresolved indirect jump */  /* 0x100171134 */
    uint64_t t_1148 = (uint64_t)_dispatch_after(sp + (*(uint32_t *)(0x17a1d2a46)), t_10ac, *(uint32_t *)(0x17a1d2a46) + 0x101931000);  /* 0x100171148 */
    _objc_release(t_10ac);  /* 0x100171150 */
    uint64_t v24_1198 = ((0x1c629d52 / 0x197b25e3) + 0x125c20000 & ~ 0x46410000 | ~ (0x1c629d52 / 0x197b25e3) + 0x125c20000 | ~ 0x46410000 < 0x99f10000 ? 1 : 0);  /* 0x100171198 */
    uint64_t t_11ac = (uint64_t)_dispatch_after(sp + (*(uint32_t *)(0x17a1d2a46)), t_10ac, *(uint32_t *)(0x17a1d2a46) + 0x101931000);  /* 0x1001711ac */
    _objc_release(t_10ac);  /* 0x1001711b4 */
    *(uint64_t *)(frame + 0x3444) = v24_1198;  /* 0x1001711b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x32f0)) + v24_1198));  /* unresolved indirect jump */  /* 0x1001711c8 */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000) = (*(uint8_t *)(0x99f10000)) - (*(uint8_t *)(0x99f10000)) & (*(uint32_t *)(0x17a1d2a46)) + (*(uint32_t *)(0x17a1d2a46));  /* 0x1001711dc */
    /* 0x1001711e8: bfxil w11, w14, #0, #6 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1) = *(uint8_t *)(0x99f10000 + 0x1);  /* 0x1001711ec */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2) = (*(uint8_t *)(0x99f10000 + 0x2)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001711fc */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3) = (*(uint8_t *)(0x99f10000 + 0x3)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171208 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4) = (*(uint8_t *)(0x99f10000 + 0x4)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171218 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x5) = (*(uint8_t *)(0x99f10000 + 0x5)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171228 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x6) = (*(uint8_t *)(0x99f10000 + 0x6)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171234 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x7) = (*(uint8_t *)(0x99f10000 + 0x7)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171244 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x8) = (*(uint8_t *)(0x99f10000 + 0x8)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171254 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9) = (*(uint8_t *)(0x99f10000 + 0x9)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171260 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xa) = (*(uint8_t *)(0x99f10000 + 0xa)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171278 */
    uint64_t v14_1280 = (*(uint8_t *)(0x99f10000 + 0xb)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint8_t *)(0x99f10000 + 0xb)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171280 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xb) = v14_1280;  /* 0x100171288 */
    uint64_t v14_12a0 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0x99f10000 + 0xc)) | (*(uint8_t *)(0x99f10000 + 0xc)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001712a0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xc) = v14_12a0;  /* 0x1001712a4 */
    /* 0x1001712b4: bfxil w14, w15, #0, #6 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xd) = (*(uint8_t *)(0x99f10000 + 0xd)) & (*(uint32_t *)(0x17a1d2a46)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001712c0 */
    uint64_t v14_12d0 = (*(uint8_t *)(0x99f10000 + 0xe)) - (*(uint8_t *)(0x99f10000 + 0xe)) & (*(uint32_t *)(0x17a1d2a46)) + (*(uint32_t *)(0x17a1d2a46));  /* 0x1001712d0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xe) = v14_12d0;  /* 0x1001712d4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xf) = (*(uint8_t *)(0x99f10000 + 0xf)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001712ec */
    uint64_t v14_12f8 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0x99f10000 + 0x10)) | (*(uint8_t *)(0x99f10000 + 0x10)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001712f8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x10) = v14_12f8 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171304 */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x101940000) = (*(uint8_t *)(0xedb60000)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint8_t *)(0xedb60000)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x10017131c */
    uint64_t v14_1330 = (*(uint8_t *)(0xedb60000 + 0x1)) - (*(uint8_t *)(0xedb60000 + 0x1)) & (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x100171330 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1) = v14_1330;  /* 0x100171334 */
    uint64_t v14_134c = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0xedb60000 + 0x2)) | (*(uint8_t *)(0xedb60000 + 0x2)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x10017134c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x2) = v14_134c;  /* 0x100171350 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x3) = (*(uint8_t *)(0xedb60000 + 0x3)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171360 */
    uint64_t v14_1374 = (*(uint8_t *)(0xedb60000 + 0x4)) - (*(uint8_t *)(0xedb60000 + 0x4)) & (*(uint32_t *)(0x17a1d2a46)) + (*(uint32_t *)(0x17a1d2a46));  /* 0x100171374 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x4) = v14_1374;  /* 0x100171378 */
    uint64_t v14_1390 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0xedb60000 + 0x5)) | (*(uint8_t *)(0xedb60000 + 0x5)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171390 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x5) = v14_1390;  /* 0x100171394 */
    uint64_t v14_13ac = (*(uint8_t *)(0xedb60000 + 0x6)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0xedb60000 + 0x6));  /* 0x1001713ac */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x6) = v14_13ac;  /* 0x1001713b4 */
    uint64_t v14_13c4 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0xedb60000 + 0x7)) | (*(uint8_t *)(0xedb60000 + 0x7)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001713c4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x7) = v14_13c4;  /* 0x1001713c8 */
    uint64_t v14_13e0 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0xedb60000 + 0x8)) | (*(uint8_t *)(0xedb60000 + 0x8)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001713e0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x8) = v14_13e0;  /* 0x1001713e4 */
    uint64_t v15_13f8 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0xedb60000 + 0x9)) | (*(uint8_t *)(0xedb60000 + 0x9)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001713f8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x9) = v15_13f8 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171400 */
    *(uint8_t *)(v8_1018) = (*(uint8_t *)(0x5b9a84f1 | ~ 0xe0a59c8c)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171410 */
    *(uint8_t *)(v8_1018 + 0x1) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x1)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017141c */
    uint64_t v15_1434 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x2)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x2)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171434 */
    *(uint8_t *)(v8_1018 + 0x2) = v15_1434;  /* 0x100171438 */
    *(uint8_t *)(v8_1018 + 0x3) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x3)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171448 */
    uint64_t v15_1458 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x4)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x4)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171458 */
    *(uint8_t *)(v8_1018 + 0x4) = v15_1458 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171464 */
    *(uint8_t *)(v8_1018 + 0x5) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x5)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017147c */
    uint64_t v15_1480 = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x6)) - (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x6)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171480 */
    *(uint8_t *)(v8_1018 + 0x6) = v15_1480 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100171490 */
    uint64_t v15_1494 = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x7)) - (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x7)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171494 */
    *(uint8_t *)(v8_1018 + 0x7) = v15_1494 - (*(uint32_t *)(0x17a1d2a46));  /* 0x10017149c */
    uint64_t v15_14b4 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x8)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x8)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001714b4 */
    *(uint8_t *)(v8_1018 + 0x8) = v15_14b4 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001714c0 */
    *(uint8_t *)(v8_1018 + 0x9) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x9)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001714d0 */
    uint64_t v11_14e0 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xa)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xa)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001714e0 */
    *(uint8_t *)(v8_1018 + 0xa) = v11_14e0;  /* 0x1001714ec */
    uint64_t v11_14f0 = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xb)) - (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xb)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001714f0 */
    *(uint8_t *)(v8_1018 + 0xb) = v11_14f0 + (*(uint32_t *)(0x17a1d2a46));  /* 0x1001714f8 */
    uint64_t v14_1510 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xc)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xc)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171510 */
    *(uint8_t *)(v8_1018 + 0xc) = v14_1510 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017151c */
    uint64_t v14_152c = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xd)) - (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xd)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x10017152c */
    *(uint8_t *)(v8_1018 + 0xd) = v14_152c + (*(uint32_t *)(0x17a1d2a46));  /* 0x100171534 */
    *(uint8_t *)(v8_1018 + 0xe) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xe)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171544 */
    uint64_t v11_1554 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xf)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xf)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171554 */
    *(uint8_t *)(v8_1018 + 0xf) = v11_1554 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017155c */
    *(uint8_t *)(v8_1018 + 0x10) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x10)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171574 */
    uint64_t v11_157c = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x11)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x11)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x10017157c */
    *(uint8_t *)(v8_1018 + 0x11) = v11_157c;  /* 0x10017158c */
    uint64_t v11_1598 = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x12)) | (*(uint32_t *)(0x17a1d2a46)) & (*(uint32_t *)(0x17a1d2a46)) | ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x12));  /* 0x100171598 */
    *(uint8_t *)(v8_1018 + 0x12) = v11_1598;  /* 0x1001715a0 */
    uint64_t v11_15b8 = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x13)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x13));  /* 0x1001715b8 */
    *(uint8_t *)(v8_1018 + 0x13) = v11_15b8;  /* 0x1001715c0 */
    *(uint8_t *)(v8_1018 + 0x14) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x14)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001715d0 */
    *(uint8_t *)(v8_1018 + 0x15) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x15)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001715ec */
    uint64_t v11_15f8 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x16)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x16)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001715f8 */
    *(uint8_t *)(v8_1018 + 0x16) = v11_15f8;  /* 0x1001715fc */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000) = (*(uint8_t *)(0x99f10000)) - (*(uint8_t *)(0x99f10000)) & (*(uint32_t *)(0x17a1d2a46)) + (*(uint32_t *)(0x17a1d2a46));  /* 0x100171624 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1) = (*(uint8_t *)(0x99f10000 + 0x1)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171638 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2) = (*(uint8_t *)(0x99f10000 + 0x2)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171654 */
    uint64_t v15_1664 = (*(uint8_t *)(0x99f10000 + 0x3)) - (*(uint8_t *)(0x99f10000 + 0x3)) & (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x100171664 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3) = v15_1664;  /* 0x100171668 */
    /* 0x10017166c: umull x11, w11, w14 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4) = (*(uint8_t *)(0x99f10000 + 0x4)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171680 */
    uint64_t v14_1684 = (0x15ac3c0f & ~ 0xa84071b2 - 0x15ac3c0f + 0xbdec4dbd) >> (*(uint32_t *)(0x17a1d2a46)) & (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x32f0)) + v24_1198));  /* 0x100171684 */
    uint64_t v16_1688 = (0x15ac3c0f & ~ 0xa84071b2 - 0x15ac3c0f + 0xbdec4dbd) >> (*(uint32_t *)(0x17a1d2a46)) ^ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x32f0)) + v24_1198));  /* 0x100171688 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x5) = (*(uint8_t *)(0x99f10000 + 0x5)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171698 */
    /* 0x1001716a8: bfxil w16, w17, #0, #5 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x6) = *(uint8_t *)(0x99f10000 + 0x6);  /* 0x1001716ac */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x7) = (*(uint8_t *)(0x99f10000 + 0x7)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001716c4 */
    uint64_t v17_16d8 = (*(uint8_t *)(0x99f10000 + 0x8)) - (*(uint8_t *)(0x99f10000 + 0x8)) & (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x1001716d8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x8) = v17_16d8;  /* 0x1001716dc */
    uint64_t v17_16f0 = (*(uint8_t *)(0x99f10000 + 0x9)) | (*(uint32_t *)(0x17a1d2a46)) & (*(uint8_t *)(0x99f10000 + 0x9)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x1001716f0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9) = v17_16f0;  /* 0x1001716f4 */
    uint64_t v17_1708 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0x99f10000 + 0xa)) | (*(uint8_t *)(0x99f10000 + 0xa)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171708 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xa) = v17_1708;  /* 0x10017170c */
    uint64_t v17_171c = (*(uint8_t *)(0x99f10000 + 0xb)) - (*(uint8_t *)(0x99f10000 + 0xb)) & (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x10017171c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xb) = v17_171c;  /* 0x100171720 */
    /* 0x100171724: umull x14, w14, w16 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xc) = (*(uint8_t *)(0x99f10000 + 0xc)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171738 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xd) = (*(uint8_t *)(0x99f10000 + 0xd)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171744 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xe) = (*(uint8_t *)(0x99f10000 + 0xe)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171750 */
    uint64_t v14_1760 = (*(uint8_t *)(0x99f10000 + 0xf)) - (*(uint8_t *)(0x99f10000 + 0xf)) & (*(uint32_t *)(0x17a1d2a46)) + (*(uint32_t *)(0x17a1d2a46));  /* 0x100171760 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xf) = v14_1760;  /* 0x100171764 */
    uint64_t v14_177c = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0x99f10000 + 0x10)) | (*(uint8_t *)(0x99f10000 + 0x10)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x10017177c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x10) = v14_177c;  /* 0x100171780 */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x101940000) = (*(uint8_t *)(0xedb60000)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017178c */
    uint64_t v14_17a0 = (*(uint8_t *)(0xedb60000 + 0x1)) - (*(uint8_t *)(0xedb60000 + 0x1)) & (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x1001717a0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1) = v14_17a0;  /* 0x1001717a4 */
    uint64_t v17_17b8 = (*(uint8_t *)(0xedb60000 + 0x2)) - (*(uint8_t *)(0xedb60000 + 0x2)) & (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x1001717b8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x2) = v17_17b8;  /* 0x1001717bc */
    uint64_t v17_17d0 = (*(uint8_t *)(0xedb60000 + 0x3)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint8_t *)(0xedb60000 + 0x3)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001717d0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x3) = v17_17d0 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001717dc */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x4) = (*(uint8_t *)(0xedb60000 + 0x4)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001717ec */
    uint64_t v2_1804 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0xedb60000 + 0x5)) | (*(uint8_t *)(0xedb60000 + 0x5)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171804 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x5) = v2_1804 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171810 */
    uint64_t v2_1828 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0xedb60000 + 0x6)) | (*(uint8_t *)(0xedb60000 + 0x6)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171828 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x6) = v2_1828 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171830 */
    uint64_t v15_1844 = (*(uint8_t *)(0xedb60000 + 0x7)) - (*(uint8_t *)(0xedb60000 + 0x7)) & (*(uint32_t *)(0x17a1d2a46)) + (*(uint32_t *)(0x17a1d2a46));  /* 0x100171844 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x7) = v15_1844;  /* 0x100171848 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x8) = (*(uint8_t *)(0xedb60000 + 0x8)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171860 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x9) = (*(uint8_t *)(0xedb60000 + 0x9)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171870 */
    uint64_t v0_1880 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(0x5b9a84f1 | ~ 0xe0a59c8c)) | (*(uint8_t *)(0x5b9a84f1 | ~ 0xe0a59c8c)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171880 */
    *(uint8_t *)(v8_1018) = v0_1880;  /* 0x100171884 */
    uint64_t v0_1898 = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x1)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x1)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171898 */
    *(uint8_t *)(v8_1018 + 0x1) = v0_1898;  /* 0x10017189c */
    uint64_t v0_18b4 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x2)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x2)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001718b4 */
    *(uint8_t *)(v8_1018 + 0x2) = v0_18b4 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001718c0 */
    uint64_t v0_18d0 = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x3)) - (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x3)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001718d0 */
    *(uint8_t *)(v8_1018 + 0x3) = v0_18d0 - (*(uint32_t *)(0x17a1d2a46));  /* 0x1001718d8 */
    *(uint8_t *)(v8_1018 + 0x4) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x4)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001718ec */
    uint64_t v15_1900 = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x5)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x5)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171900 */
    *(uint8_t *)(v8_1018 + 0x5) = v15_1900;  /* 0x100171904 */
    uint64_t v15_191c = (*(uint32_t *)(0x17a1d2a46)) | ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x6)) & (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x6)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x10017191c */
    *(uint8_t *)(v8_1018 + 0x6) = v15_191c;  /* 0x100171920 */
    *(uint8_t *)(v8_1018 + 0x7) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x7)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171934 */
    *(uint8_t *)(v8_1018 + 0x8) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x8)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171940 */
    uint64_t v16_1958 = (*(uint32_t *)(0x17a1d2a46)) | ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x9)) & (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x9)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x100171958 */
    *(uint8_t *)(v8_1018 + 0x9) = v16_1958;  /* 0x10017195c */
    uint64_t v11_1970 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xa)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xa)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171970 */
    *(uint8_t *)(v8_1018 + 0xa) = v11_1970;  /* 0x100171974 */
    uint64_t v11_1980 = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xb)) - (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xb)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171980 */
    *(uint8_t *)(v8_1018 + 0xb) = v11_1980 + (*(uint32_t *)(0x17a1d2a46));  /* 0x100171988 */
    uint64_t v11_19a0 = (*(uint32_t *)(0x17a1d2a46)) | ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xc)) & (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xc)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x1001719a0 */
    *(uint8_t *)(v8_1018 + 0xc) = v11_19a0;  /* 0x1001719a4 */
    *(uint8_t *)(v8_1018 + 0xd) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xd)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001719b4 */
    *(uint8_t *)(v8_1018 + 0xe) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xe)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001719c0 */
    uint64_t v11_19d8 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xf)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0xf)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001719d8 */
    *(uint8_t *)(v8_1018 + 0xf) = v11_19d8 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001719e4 */
    uint64_t v11_19fc = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x10)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x10)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001719fc */
    *(uint8_t *)(v8_1018 + 0x10) = v11_19fc ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171a08 */
    *(uint8_t *)(v8_1018 + 0x11) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x11)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171a14 */
    uint64_t v11_1a28 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x12)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x12)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171a28 */
    *(uint8_t *)(v8_1018 + 0x12) = v11_1a28;  /* 0x100171a2c */
    *(uint8_t *)(v8_1018 + 0x13) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x13)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171a3c */
    *(uint8_t *)(v8_1018 + 0x14) = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x14)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171a4c */
    uint64_t v11_1a64 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x15)) | (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x15)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171a64 */
    *(uint8_t *)(v8_1018 + 0x15) = v11_1a64;  /* 0x100171a68 */
    uint64_t v11_1a78 = (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x16)) - (*(uint8_t *)((0x5b9a84f1 | ~ 0xe0a59c8c) + 0x16)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171a78 */
    *(uint8_t *)(v8_1018 + 0x16) = v11_1a78 + (*(uint32_t *)(0x17a1d2a46));  /* 0x100171a80 */
    *(uint64_t *)(frame + 0x3994) = ((v16_1688 + v14_1684) >> (*(uint32_t *)(0x17a1d2a46)) == 0x118f0000 ? 1 : 0);  /* 0x100171a88 */
    uint64_t v14_1a90 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3840)) + ((v16_1688 + v14_1684) >> (*(uint32_t *)(0x17a1d2a46)) == 0x118f0000 ? 1 : 0));  /* 0x100171a90 */
    goto *(v14_1a90);  /* unresolved indirect jump */  /* 0x100171a98 */
    _dispatch_time(*(uint32_t *)(0x17a1d2a46), 0x46410000, *(uint32_t *)(0x17a1d2a46));  /* 0x100171aa4 */
    /* 0x100171ad0: umull x8, w8, w9 */
    uint64_t t_1afc = (uint64_t)_dispatch_time(*(uint32_t *)(0x17a1d2a46), 0x46410000, *(uint32_t *)(0x17a1d2a46));  /* 0x100171afc */
    _dispatch_get_global_queue(*(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46));  /* 0x100171b0c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100171b14 */
    *(uint64_t *)(frame + 0x2a44) = ((0xf77b3184 / 0x8177b96d) + 0xd8c50000 >> (*(uint32_t *)(0x17a1d2a46)) | 0xadd00000 == 0x431f0000 ? 1 : 0);  /* 0x100171b18 */
    uint64_t v8_1b20 = *(uint64_t *)((*(uint64_t *)(v24_1198 + 0x28f0)) + ((0xf77b3184 / 0x8177b96d) + 0xd8c50000 >> (*(uint32_t *)(0x17a1d2a46)) | 0xadd00000 == 0x431f0000 ? 1 : 0));  /* 0x100171b20 */
    goto *(v8_1b20);  /* unresolved indirect jump */  /* 0x100171b28 */
    *(uint64_t *)(frame + 0x2094) = 0x0;  /* 0x100171bbc */
    /* 0x100171c00: umull x14, w13, w11 */
    uint64_t v13_1c08 = (0x1fa7016c & ~ 0x248b68) << (*(uint32_t *)(0x17a1d2a46)) - 0x1f838a04 | 0xbceb0000 - (0x248b68 >> (*(uint32_t *)(0x17a1d2a46)));  /* 0x100171c08 */
    /* 0x100171c18: bfxil w14, w13, #0x1e, #2 */
    *(uint64_t *)(frame + 0x2084) = 0x1;  /* 0x100171c24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1f30)) + 0x1));  /* unresolved indirect jump */  /* 0x100171c34 */
    /* 0x100171c40: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xca590000) = *(uint32_t *)(0x17a1d2a46);  /* 0x100171c44 */
    *(uint64_t *)(0xca590000 + 0x8) = *(uint32_t *)(0x17a1d2a46);  /* 0x100171c44 */
    *(uint64_t *)(frame + 0x22e4) = (0x101953000 == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0);  /* 0x100171c50 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x2190)) + (0x101953000 == (*(uint32_t *)(0x17a1d2a46)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100171c64 */
    /* 0x100171c9c: umull x8, w8, w9 */
    /* 0x100171cbc: umull x8, w8, w9 */
    uint64_t v8_1cd0 = ((0x20c0107 >> (*(uint32_t *)(0x17a1d2a46))) + 0xf8650000 >> (*(uint32_t *)(0x17a1d2a46)) >> (*(uint32_t *)(0x17a1d2a46)) != 0x9b080000 ? 1 : 0);  /* 0x100171cd0 */
    *(uint64_t *)(frame + 0x22c4) = v8_1cd0;  /* 0x100171cd4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2170)) + v8_1cd0));  /* unresolved indirect jump */  /* 0x100171ce4 */
    *(uint64_t *)(frame + 0x1ae4) = 0x1;  /* 0x100171d34 */
    uint64_t v14_1d78 = (0xd165e8a4 & ~ 0x42ccab9a - 0x1650f2be2) - 0xa6bc0000 + 0x9b440000 + 0x52000000 - (0x52000000 & (0xd165e8a4 & ~ 0x42ccab9a - 0x1650f2be2) - 0xa6bc0000 + 0x9b440000);  /* 0x100171d78 */
    *(uint64_t *)(frame + 0x1ad4) = (v14_1d78 > 0x2ff60000 ? 1 : 0);  /* 0x100171d84 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1740000 + 0x1980)) + (v14_1d78 > 0x2ff60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100171d98 */
    _dispatch_time(*(uint32_t *)(0x17a1d2a46), 0x101953000, *(uint32_t *)(0x17a1d2a46));  /* 0x100171da4 */
    /* 0x100171ddc: umull x8, w8, w9 */
    uint64_t v8_1de0 = (0x73060000 | ~ (0x5466b65f / 0xa2bc8298) & ~ 0xb39a0000) >> (*(uint32_t *)(0x17a1d2a46)) >> (*(uint32_t *)(0x17a1d2a46));  /* 0x100171de0 */
    _dispatch_time(*(uint32_t *)(0x17a1d2a46), 0x101953000, *(uint32_t *)(0x17a1d2a46));  /* 0x100171dfc */
    *(uint64_t *)(frame + 0x3484) = (v8_1de0 > 0x7970000 ? 1 : 0);  /* 0x100171e00 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcb420000 + 0x3330)) + (v8_1de0 > 0x7970000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100171e10 */
    _objc_release(0x101953000);  /* 0x100171e18 */
    uint64_t v23_1e5c = ((0x17860000 & ~ 0xd45bb06b) | ~ 0x31b0000 & ~ (0x17860000 & ~ 0xd45bb06b) & ~ 0x31b0000 | ~ 0xb39a0000 > 0x3860000 ? 1 : 0);  /* 0x100171e5c */
    _objc_release(0x101953000);  /* 0x100171e64 */
    *(uint64_t *)(frame + 0x1534) = v23_1e5c;  /* 0x100171e68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x13e0)) + v23_1e5c));  /* unresolved indirect jump */  /* 0x100171e78 */
    /* indirect call through 0x31b0000 */  /* 0x100171e84 */
    /* 0x100171ec0: umull x8, w8, w9 */
    uint64_t v8_1ed0 = (0xb39a0000 | ~ (0x6d5b275d | v23_1e5c) madd (0x6d5b275d & v23_1e5c) >> (*(uint32_t *)(0x17a1d2a46))) & ~ (0xb39a0000 & ~ (0x6d5b275d | v23_1e5c) madd (0x6d5b275d & v23_1e5c) >> (*(uint32_t *)(0x17a1d2a46)));  /* 0x100171ed0 */
    /* indirect call through 0x31b0000 */  /* 0x100171eec */
    *(uint64_t *)(frame + 0x22b4) = (v8_1ed0 < 0xf8a60000 ? 1 : 0);  /* 0x100171ef4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2160)) + (v8_1ed0 < 0xf8a60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100171f04 */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000) = 0xca590000 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171f18 */
    uint64_t v16_1f38 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000)) | (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171f38 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1) = v16_1f38;  /* 0x100171f3c */
    uint64_t v13_1f54 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171f54 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2) = v13_1f54;  /* 0x100171f60 */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000) = (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171f78 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171f88 */
    uint64_t v8_1f9c = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2)) & (*(uint64_t *)(0xca590000 + 0x8)) | (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2));  /* 0x100171f9c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2) = v8_1f9c;  /* 0x100171fa4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171fb4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100171fc4 */
    uint64_t v8_1fd4 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x5)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x5)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171fd4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x5) = v8_1fd4;  /* 0x100171fd8 */
    uint64_t v8_1fe8 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x6)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x6)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100171fe8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x6) = v8_1fe8 + (*(uint32_t *)(0x17a1d2a46));  /* 0x100171ff0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x7)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172000 */
    uint64_t v8_2010 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x8)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x8)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172010 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x8) = v8_2010 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172018 */
    uint64_t v8_2028 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172028 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9) = v8_2028 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172030 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xa)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172040 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xb)) ^ v23_1e5c;  /* 0x10017204c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xc)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172058 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xd) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xd)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172068 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xe)) ^ 0x101953000;  /* 0x100172074 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xf)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172084 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x10)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172090 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x11)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017209c */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x101940000) = (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x101940000)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001720bc */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001720cc */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x2)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001720dc */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001720ec */
    uint64_t v9_20f4 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2160)) + (v8_1ed0 < 0xf8a60000 ? 1 : 0))) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x4));  /* 0x1001720f4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x4) = (v9_20f4 | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x4)) & 0x9b440000) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172108 */
    uint64_t v8_2118 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172118 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x5) = v8_2118 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172120 */
    uint64_t v8_2138 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x6)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x6));  /* 0x100172138 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x6) = v8_2138;  /* 0x100172140 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x7)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172150 */
    uint64_t v9_2168 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x8)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x8)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172168 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x8) = v9_2168;  /* 0x10017216c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x9) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x9)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172178 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xa) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xa)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172188 */
    uint64_t v9_2198 = (*(uint64_t *)((*(uint64_t *)(0x1740000 + 0x1980)) + (v14_1d78 > 0x2ff60000 ? 1 : 0))) | ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xb));  /* 0x100172198 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xb)) | (*(uint32_t *)(0x17a1d2a46)) & v9_2198;  /* 0x1001721a4 */
    uint64_t v9_21b0 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xc)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xc)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001721b0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xc) = v9_21b0 + (*(uint32_t *)(0x17a1d2a46));  /* 0x1001721b8 */
    uint64_t v9_21d0 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xd)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xd)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001721d0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xd) = v9_21d0;  /* 0x1001721d4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xe)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001721e0 */
    uint64_t v12_21f4 = (*(uint32_t *)(0x17a1d2a46)) | ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xf)) & (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xf)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x1001721f4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0xf) = v12_21f4;  /* 0x1001721f8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x10) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x10)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172208 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x11)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172218 */
    uint64_t v12_222c = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x12)) | (*(uint32_t *)(0x17a1d2a46)) & (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x12)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x10017222c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x12) = v12_222c;  /* 0x100172234 */
    uint64_t v12_2244 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x13)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x13)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172244 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x13) = v12_2244 - (*(uint32_t *)(0x17a1d2a46));  /* 0x10017224c */
    uint64_t v12_2260 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x14)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x14));  /* 0x100172260 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x14) = v12_2260;  /* 0x100172268 */
    uint64_t v12_2274 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x15)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x15)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172274 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x15) = v12_2274 + (*(uint32_t *)(0x17a1d2a46));  /* 0x10017227c */
    uint64_t v1_2294 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x16)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x16)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172294 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x16) = v1_2294;  /* 0x100172298 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x17) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x17)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001722a8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x18) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x18)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001722b4 */
    uint64_t v16_22c0 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x19)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x19)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001722c0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x19) = v16_22c0 - (*(uint32_t *)(0x17a1d2a46));  /* 0x1001722c8 */
    uint64_t v1_22d0 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1a)) & ((v8_fa9c >> (*(uint32_t *)(0x17a1d2a46))) >> (*(uint32_t *)(0x17a1d2a46)) + 0xc4240000 > 0x89550000 ? 1 : 0);  /* 0x1001722d0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1a) = v1_22d0 | (0x929d0000 & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1a)));  /* 0x1001722e0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1b) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1b)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001722f0 */
    uint64_t v16_2308 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46)) & (*(uint32_t *)(0x17a1d2a46)) | ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c));  /* 0x100172308 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c) = v16_2308;  /* 0x100172310 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1d) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1d)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017231c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1e) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1e)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172328 */
    uint64_t v9_2334 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1f)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1f)) & 0x101953000;  /* 0x100172334 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1f) = v9_2334 - (*(uint32_t *)(0x17a1d2a46));  /* 0x10017233c */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000) = (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172358 */
    uint64_t v16_2368 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172368 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1) = v16_2368 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172370 */
    uint64_t v16_2388 = (*(uint32_t *)(0x17a1d2a46)) | ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2)) & (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x100172388 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2) = v16_2388;  /* 0x10017238c */
    uint64_t v16_23a4 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3));  /* 0x1001723a4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3) = v16_23a4;  /* 0x1001723ac */
    uint64_t v12_23bc = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001723bc */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4) = v12_23bc ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001723c4 */
    /* 0x1001723d0: bfxil w12, w14, #0, #2 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x5) = *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x5);  /* 0x1001723d4 */
    uint64_t v12_23ec = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x6)) | (*(uint32_t *)(0x17a1d2a46)) & (*(uint32_t *)(0x17a1d2a46)) | ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x6));  /* 0x1001723ec */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x6) = v12_23ec;  /* 0x1001723f4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x7) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x7)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172400 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x8) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x8)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172410 */
    uint64_t v12_2424 = (v8_1ed0 < 0xf8a60000 ? 1 : 0) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172424 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9) = v12_2424;  /* 0x100172428 */
    uint64_t v12_243c = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xa)) | (*(uint32_t *)(0x17a1d2a46)) & (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xa)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x10017243c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xa) = v12_243c;  /* 0x100172444 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xb) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xb)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172454 */
    uint64_t v12_2468 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xc)) | (*(uint32_t *)(0x17a1d2a46)) & (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xc)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x100172468 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xc) = v12_2468;  /* 0x10017246c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xd) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xd)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017247c */
    uint64_t v12_2488 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xe)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xe)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172488 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xe) = v12_2488 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172490 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xf) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xf)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017249c */
    uint64_t v12_24ac = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x10)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x10)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001724ac */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x10) = v12_24ac + (*(uint32_t *)(0x17a1d2a46));  /* 0x1001724b4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x11) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x11)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001724c4 */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000) = (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001724e0 */
    uint64_t v12_24f8 = (*(uint32_t *)(0x17a1d2a46)) | ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1)) & (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x1001724f8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1) = v12_24f8;  /* 0x1001724fc */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172508 */
    uint64_t v12_2514 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172514 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3) = v12_2514 + (*(uint32_t *)(0x17a1d2a46));  /* 0x10017251c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172528 */
    uint64_t v8_2534 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x5)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x5)) & 0xab0e0000;  /* 0x100172534 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x5) = v8_2534 + (*(uint32_t *)(0x17a1d2a46));  /* 0x10017253c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x6)) ^ (0x6d5b275d & v23_1e5c);  /* 0x100172548 */
    uint64_t v8_2560 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x7)) | (*(uint32_t *)(0x17a1d2a46)) & (*(uint32_t *)(0x17a1d2a46)) | ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x7));  /* 0x100172560 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x7) = v8_2560;  /* 0x100172568 */
    uint64_t v8_2578 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x8)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x8)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172578 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x8) = v8_2578 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172580 */
    uint64_t v8_2598 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172598 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9) = v8_2598;  /* 0x10017259c */
    uint64_t v8_25a8 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xa)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xa)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001725a8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xa) = v8_25a8 - (*(uint32_t *)(0x17a1d2a46));  /* 0x1001725b0 */
    uint64_t v8_25bc = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xb)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xb)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001725bc */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xb) = v8_25bc + (*(uint32_t *)(0x17a1d2a46));  /* 0x1001725c4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xc) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xc)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001725d4 */
    uint64_t v8_25e0 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xd)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xd)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001725e0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xd) = v8_25e0 + (*(uint32_t *)(0x17a1d2a46));  /* 0x1001725e8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xe) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xe)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001725f8 */
    uint64_t v8_260c = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xf)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xf)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x10017260c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xf) = v8_260c;  /* 0x100172610 */
    uint64_t v8_2620 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x10)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x10)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172620 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x10) = v8_2620 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172628 */
    uint64_t v8_2640 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x11)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x11)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172640 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x11) = v8_2640 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017264c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x12) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x12)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017265c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x13) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x13)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172668 */
    *(uint64_t *)(frame + 0x3934) = ((0x800000 & ~ 0xe4a50000 - 0xe4a50000) | 0xd3e0000 + 0xdf150000 > 0xc0fb0000 ? 1 : 0);  /* 0x1001726cc */
    uint64_t v8_26d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x37e0)) + ((0x800000 & ~ 0xe4a50000 - 0xe4a50000) | 0xd3e0000 + 0xdf150000 > 0xc0fb0000 ? 1 : 0));  /* 0x1001726d4 */
    goto *(v8_26d4);  /* unresolved indirect jump */  /* 0x1001726dc */
    uint64_t t_26e0 = sub_1001badf4(*(uint32_t *)(0x17a1d2a46), (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46)), *(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46), sp + (*(uint32_t *)(0x17a1d2a46)));  /* 0x1001726e0 */
    /* 0x100172700: umull x8, w8, w9 */
    uint64_t t_2730 = sub_1001badf4(t_26e0, (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46)), *(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46), sp + (*(uint32_t *)(0x17a1d2a46)));  /* 0x100172730 */
    *(uint64_t *)(frame + 0x3564) = ((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0);  /* 0x100172738 */
    uint64_t v8_2740 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10207b000) + 0x3410)) + ((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0));  /* 0x100172740 */
    goto *(v8_2740);  /* unresolved indirect jump */  /* 0x100172748 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46))) = *(uint32_t *)(0x17a1d2a46);  /* 0x10017274c */
    uint64_t v8_2760 = (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46))) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46))) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172760 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46)) + 0x1) = v8_2760 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017276c */
    uint64_t v8_2780 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x1)) | (*(uint32_t *)(0x17a1d2a46)) & (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x1)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x100172780 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46)) + 0x2) = v8_2780;  /* 0x100172788 */
    uint64_t v8_27a0 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001727a0 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46)) + 0x3) = v8_27a0 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001727a8 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46)) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x3)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001727b4 */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46)) = (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46))) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001727c0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x1)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001727d0 */
    uint64_t v8_27e0 = (*(uint32_t *)(0x17a1d2a46)) | ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2)) & (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2)) | (*(uint32_t *)(0x17a1d2a46));  /* 0x1001727e0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2) = v8_27e0;  /* 0x1001727e4 */
    uint64_t v8_27f4 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x3)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x3)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001727f4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x3) = v8_27f4 + (*(uint32_t *)(0x17a1d2a46));  /* 0x1001727fc */
    uint64_t v8_2814 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x4)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x4)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172814 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x4) = v8_2814 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017281c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x5)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172828 */
    uint64_t v8_2838 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x6)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x6)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172838 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x6) = v8_2838 + (*(uint32_t *)(0x17a1d2a46));  /* 0x100172840 */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000) = (*(uint8_t *)(sp + (*(uint32_t *)(0x17a1d2a46)))) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017284c */
    uint64_t v8_2860 = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172860 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1) = v8_2860;  /* 0x100172868 */
    uint64_t v8_2874 = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2)) - (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2)) + (*(uint32_t *)(0x17a1d2a46));  /* 0x100172874 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2) = v8_2874;  /* 0x100172878 */
    uint64_t v8_2884 = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x3)) - (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x3)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172884 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3) = v8_2884 - (*(uint32_t *)(0x17a1d2a46));  /* 0x10017288c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x4)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x10017289c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x5) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x5)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001728ac */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x6) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x6)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001728bc */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x7) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x7)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001728c8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x8) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x8)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001728d8 */
    uint64_t v10_28f0 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x9)) | (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x9)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001728f0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9) = v10_28f0 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001728f8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xa) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xa)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172908 */
    uint64_t v10_2920 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xb)) | (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xb)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172920 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xb) = v10_2920;  /* 0x100172924 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xc) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xc)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172934 */
    uint64_t v10_2940 = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xd)) - (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xd)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172940 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xd) = v10_2940 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172948 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xe) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xe)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172958 */
    uint64_t v10_2964 = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xf)) - (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xf)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172964 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xf) = v10_2964 - (*(uint32_t *)(0x17a1d2a46));  /* 0x10017296c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x10) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x10)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172978 */
    uint64_t v10_2990 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x11)) | (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x11)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172990 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x11) = v10_2990;  /* 0x100172994 */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0)) = (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x101940000)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001729a4 */
    uint64_t v10_29bc = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001729bc */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x1) = v10_29bc;  /* 0x1001729c0 */
    uint64_t v10_29cc = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x2)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x2)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x1001729cc */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x2) = v10_29cc + (*(uint32_t *)(0x17a1d2a46));  /* 0x1001729d4 */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x3) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x3)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001729e4 */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x4)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x1001729f4 */
    uint64_t v10_2a08 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172a08 */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x5) = v10_2a08;  /* 0x100172a0c */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x6)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172a18 */
    *(uint8_t *)(0xb39a0000) = 0xd ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172a28 */
    *(uint8_t *)(0xb39a0000 + 0x1) = 0x7c ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172a34 */
    *(uint8_t *)(0xb39a0000 + 0x2) = (*(uint32_t *)(0x17a1d2a46)) & ~ 0x12 | (0x12 & (*(uint32_t *)(0x17a1d2a46))) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172a58 */
    *(uint8_t *)(0xb39a0000 + 0x3) = 0x2b ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172a64 */
    *(uint8_t *)(0xb39a0000 + 0x4) = 0x2f ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172a70 */
    *(uint8_t *)(0xb39a0000 + 0x5) = (0x49 & (*(uint32_t *)(0x17a1d2a46)) - 0x49) + (*(uint32_t *)(0x17a1d2a46));  /* 0x100172a88 */
    *(uint8_t *)(0xb39a0000 + 0x6) = 0xd7 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172a94 */
    *(uint8_t *)(0xb39a0000 + 0x7) = (0x76 & (*(uint32_t *)(0x17a1d2a46)) - 0x76) - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172aa8 */
    *(uint8_t *)(0xb39a0000 + 0x8) = 0x6c ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172ab8 */
    *(uint8_t *)(0xb39a0000 + 0x9) = 0x9d ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172ac8 */
    *(uint8_t *)(0xb39a0000 + 0xa) = 0x77 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172ad8 */
    *(uint8_t *)(0xb39a0000 + 0xb) = 0x0 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172ae4 */
    *(uint8_t *)(0xb39a0000 + 0xc) = (0x13 & (*(uint32_t *)(0x17a1d2a46)) - 0x13) + (*(uint32_t *)(0x17a1d2a46));  /* 0x100172afc */
    *(uint8_t *)(0xb39a0000 + 0xd) = 0xd5 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172b08 */
    *(uint8_t *)(0xb39a0000 + 0xe) = 0x4 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172b28 */
    *(uint8_t *)(0xb39a0000 + 0xf) = (*(uint32_t *)(0x17a1d2a46)) & ~ 0x34 | (0x34 & (*(uint32_t *)(0x17a1d2a46))) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172b38 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46)) + 0x1) = (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46))) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172b54 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46)) + 0x2) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x1)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172b60 */
    uint64_t v8_2b70 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172b70 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46)) + 0x3) = v8_2b70 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172b78 */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46)) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x3)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172b84 */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46)) = (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46))) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172b90 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x1)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172ba0 */
    uint64_t v11_2bb8 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172bb8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x2) = v11_2bb8;  /* 0x100172bbc */
    uint64_t v11_2bcc = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x3)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x3)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172bcc */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x3) = v11_2bcc + (*(uint32_t *)(0x17a1d2a46));  /* 0x100172bd4 */
    uint64_t v11_2be4 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x4)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x4)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172be4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x4) = v11_2be4 + (*(uint32_t *)(0x17a1d2a46));  /* 0x100172bec */
    uint64_t v10_2c00 = (0x5fa8c5f6 / 0x5e6e0fbc) | ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4)) * (0x5fa8c5f6 / 0x5e6e0fbc) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4));  /* 0x100172c00 */
    uint64_t v9_2c0c = (0x5fa8c5f6 / 0x5e6e0fbc) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4)) madd (0x5fa8c5f6 / 0x5e6e0fbc) & (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4));  /* 0x100172c0c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x5) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x5)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172c28 */
    uint64_t v10_2c34 = 0xeb6b0000 & ~ (v9_2c0c + (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) & ~ (v9_2c0c ^ (*(uint32_t *)(0x17a1d2a46))));  /* 0x100172c34 */
    uint64_t v9_2c38 = (v9_2c0c + (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) & ~ (v9_2c0c ^ (*(uint32_t *)(0x17a1d2a46)))) & ~ 0xeb6b0000;  /* 0x100172c38 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x6)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172c48 */
    uint64_t v11_2c54 = (*(uint8_t *)(sp + (*(uint32_t *)(0x17a1d2a46)))) - (*(uint8_t *)(sp + (*(uint32_t *)(0x17a1d2a46)))) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172c54 */
    *(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x10193f000) = v11_2c54 + (*(uint32_t *)(0x17a1d2a46));  /* 0x100172c5c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x1) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x1)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172c78 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x2) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x2)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172c84 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x3) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x3)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172c94 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x4) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x4)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172ca4 */
    uint64_t v9_2cbc = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x5)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x5));  /* 0x100172cbc */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x5) = v9_2cbc;  /* 0x100172cc4 */
    uint64_t v9_2cd4 = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x6)) - (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x6)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172cd4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x6) = v9_2cd4 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172cdc */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x7) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x7)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172ce8 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x8) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x8)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172cf8 */
    uint64_t v9_2d10 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x9)) | (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x9)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172d10 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x9) = v9_2d10 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172d1c */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xa) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xa)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172d2c */
    uint64_t v9_2d40 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xb)) | (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xb)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172d40 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xb) = v9_2d40 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172d4c */
    uint64_t v9_2d64 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xc)) | (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xc)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172d64 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xc) = v9_2d64 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172d70 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xd) = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xd)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172d7c */
    uint64_t v9_2d90 = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xe)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xe)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172d90 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xe) = v9_2d90 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172d9c */
    uint64_t v11_2db4 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xf)) | (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0xf)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172db4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0xf) = v11_2db4;  /* 0x100172db8 */
    uint64_t v11_2dc4 = (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x10)) - (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x10)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172dc4 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x10) = v11_2dc4 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172dcc */
    uint64_t v11_2de0 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x11)) | (*(uint8_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x11)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172de0 */
    *(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x10193f000) + 0x11) = v11_2de0 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172dec */
    uint64_t v11_2df8 = (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x101940000)) - (*(uint8_t *)(*(uint32_t *)(0x17a1d2a46) + 0x101940000)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172df8 */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0)) = v11_2df8 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172e00 */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x1) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172e10 */
    uint64_t v11_2e24 = (*(uint32_t *)(0x17a1d2a46)) & ~ (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x2)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x2)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172e24 */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x2) = v11_2e24 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172e30 */
    uint64_t v17_2e40 = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x3)) - (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x3)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172e40 */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x3) = v17_2e40 - (*(uint32_t *)(0x17a1d2a46));  /* 0x100172e48 */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x4) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x4)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172e58 */
    uint64_t v17_2e6c = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x17a1d2a46)) | (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x5)) & (*(uint32_t *)(0x17a1d2a46));  /* 0x100172e6c */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x5) = v17_2e6c;  /* 0x100172e70 */
    *(uint8_t *)(((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x6) = (*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x6)) ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172e7c */
    *(uint8_t *)(0xb39a0000) = 0xd ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172e8c */
    *(uint8_t *)(0xb39a0000 + 0x1) = 0x7c ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172e98 */
    *(uint8_t *)(0xb39a0000 + 0x2) = (*(uint32_t *)(0x17a1d2a46)) | ~ 0x12 & (0x12 | (*(uint32_t *)(0x17a1d2a46)));  /* 0x100172eb4 */
    *(uint8_t *)(0xb39a0000 + 0x3) = 0x2b ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172ec0 */
    *(uint8_t *)(0xb39a0000 + 0x4) = (0x2f & (*(uint32_t *)(0x17a1d2a46))) | (0x2f & (*(uint32_t *)(0x17a1d2a46)));  /* 0x100172edc */
    *(uint8_t *)(0xb39a0000 + 0x5) = (0x49 | (*(uint32_t *)(0x17a1d2a46))) & (*(uint32_t *)(0x17a1d2a46)) | ~ 0x49;  /* 0x100172efc */
    *(uint8_t *)(0xb39a0000 + 0x6) = 0xd7 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172f0c */
    *(uint8_t *)(0xb39a0000 + 0x7) = 0x76 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172f18 */
    *(uint8_t *)(0xb39a0000 + 0x8) = (*(uint32_t *)(0x17a1d2a46)) & ~ 0x6c | (0x6c & (*(uint32_t *)(0x17a1d2a46)));  /* 0x100172f34 */
    *(uint8_t *)(0xb39a0000 + 0x9) = (*(uint32_t *)(0x17a1d2a46)) & ~ 0x9d | (0x9d & (*(uint32_t *)(0x17a1d2a46)));  /* 0x100172f50 */
    *(uint8_t *)(0xb39a0000 + 0xa) = (0x77 & (*(uint32_t *)(0x17a1d2a46)) - 0x77) + (*(uint32_t *)(0x17a1d2a46));  /* 0x100172f68 */
    *(uint8_t *)(0xb39a0000 + 0xb) = (0x0 & (*(uint32_t *)(0x17a1d2a46))) | (*(uint32_t *)(0x17a1d2a46)) & ~ 0x0;  /* 0x100172f84 */
    *(uint8_t *)(0xb39a0000 + 0xc) = 0x13 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172f90 */
    *(uint8_t *)(0xb39a0000 + 0xd) = 0xd5 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172f9c */
    *(uint8_t *)((*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46))) = *(uint32_t *)(0x17a1d2a46);  /* 0x100172fb8 */
    *(uint8_t *)(0xb39a0000 + 0xe) = (*(uint32_t *)(0x17a1d2a46)) & ~ 0x4 | (0x4 & (*(uint32_t *)(0x17a1d2a46)));  /* 0x100172fc0 */
    *(uint8_t *)(0xb39a0000 + 0xf) = 0x34 ^ (*(uint32_t *)(0x17a1d2a46));  /* 0x100172fd0 */
    *(uint64_t *)(frame + 0x3964) = ((v10_2c34 | v9_2c38) > 0x3f330000 ? 1 : 0);  /* 0x100172fd4 */
    goto *(*(uint32_t *)(0x17a1d2a46));  /* unresolved indirect jump */  /* 0x100172fec */
    *(uint64_t *)((*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46))) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x100173000 */
    *(uint64_t *)(*(uint32_t *)(0x17a1d2a46)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x100173010 */
    *(uint64_t *)((*(uint8_t *)((*(uint32_t *)(0x17a1d2a46) + 0x101940000) + 0x1c)) | (*(uint32_t *)(0x17a1d2a46))) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x100173068 */
    *(uint64_t *)(*(uint32_t *)(0x17a1d2a46)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x100173078 */
    *(uint64_t *)(frame + 0x2304) = ((0x349242a0 | ~ 0x28fb5c6a) | ~ (*(uint32_t *)(0x17a1d2a46)) ^ 0x3fdd0000 * 0xb9660000 > 0xc1ac0000 ? 1 : 0);  /* 0x10017307c */
    uint64_t v10_3084 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x21b0)) + ((0x349242a0 | ~ 0x28fb5c6a) | ~ (*(uint32_t *)(0x17a1d2a46)) ^ 0x3fdd0000 * 0xb9660000 > 0xc1ac0000 ? 1 : 0));  /* 0x100173084 */
    goto *(v10_3084);  /* unresolved indirect jump */  /* 0x10017308c */
    *(uint64_t *)(frame + 0xb8) = *(uint64_t *)(*(uint32_t *)(0x17a1d2a46));  /* 0x100173090 */
    *(uint64_t *)(frame + 0xc0) = 0x2d;  /* 0x100173090 */
    *(uint64_t *)(frame + 0xa8) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x10017309c */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(0x17a1d2a46);  /* 0x1001730a0 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(0x17a1d2a46);  /* 0x1001730a4 */
    uint64_t v11_310c = (0x6fa39bdb / 0xdb8077e3) | ~ 0x16550000 + 0xd5ac0000 - 0xa28f0000 - 0xd5ac0000 + 0x4c640000 - (0x6fa39bdb / 0xdb8077e3) | ~ 0x16550000 + 0xd5ac0000 - 0xa28f0000 - 0xd5ac0000 & 0x4c640000;  /* 0x10017310c */
    *(uint64_t *)(frame + 0x3904) = (v11_310c == 0x5b310000 ? 1 : 0);  /* 0x100173120 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x37b0)) + (v11_310c == 0x5b310000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100173130 */
    /* 0x10017313c: svc #0x80 */
    /* 0x100173144: svc #0x80 */
    if ((*(uint32_t *)(0x17a1d2a46)) <= (*(uint32_t *)(0x17a1d2a46))) goto L_100173160;  /* 0x10017314c */
L_100173150:;
    /* 0x10017315c: svc #0x80 */
L_100173160:;
    *(uint64_t *)(*(uint32_t *)(0x17a1d2a46)) = *(uint32_t *)(0x17a1d2a46) + 0x100152000;  /* 0x10017316c */
    /* 0x1001731cc: svc #0x80 */
    /* 0x1001731d4: svc #0x80 */
    if ((*(uint32_t *)(0x17a1d2a46)) <= (*(uint32_t *)(0x17a1d2a46))) goto L_1001731f0;  /* 0x1001731dc */
L_1001731e0:;
    /* 0x1001731ec: svc #0x80 */
L_1001731f0:;
    *(uint64_t *)(*(uint32_t *)(0x17a1d2a46)) = *(uint32_t *)(0x17a1d2a46) + 0x100152000;  /* 0x1001731fc */
    *(uint64_t *)(frame + 0x1514) = ((0x5400000 | ~ (*(uint32_t *)(0x17a1d2a46))) | ~ (*(uint32_t *)(0x17a1d2a46)) | ~ 0x5400000 > 0xf6f20000 ? 1 : 0);  /* 0x100173200 */
    uint64_t v8_320c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x13c0)) + ((0x5400000 | ~ (*(uint32_t *)(0x17a1d2a46))) | ~ (*(uint32_t *)(0x17a1d2a46)) | ~ 0x5400000 > 0xf6f20000 ? 1 : 0));  /* 0x10017320c */
    goto *(v8_320c);  /* unresolved indirect jump */  /* 0x100173214 */
    _objc_begin_catch(0x101953000, *(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46));  /* 0x10017321c */
    uint64_t v9_3240 = ((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) & 0x1dc4da24a820000;  /* 0x100173240 */
    uint64_t v8_3244 = ((0xfffffffff704cd1c >> (*(uint32_t *)(0x17a1d2a46))) + 0xeb340000 | 0x11020000 < 0xfe6a0000 ? 1 : 0) + 0x1dc4da24a820000;  /* 0x100173244 */
    _objc_begin_catch(0x101953000, *(uint32_t *)(0x17a1d2a46), *(uint32_t *)(0x17a1d2a46));  /* 0x100173260 */
    *(uint64_t *)(frame + 0x1b04) = ((v8_3244 - v9_3240) == 0x18d00000 ? 1 : 0);  /* 0x100173264 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x17a1d2a46)) + 0x19b0)) + ((v8_3244 - v9_3240) == 0x18d00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100173274 */
    *(uint64_t *)(*(uint32_t *)(0x17a1d2a46)) = *(uint32_t *)(0x17a1d2a46);  /* 0x10017327c */
    uint64_t v8_3298 = (v27_a80 - (*(uint32_t *)(0x17a1d2a46))) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x100173298 */
    uint64_t v8_32b8 = (v8_3298 - (*(uint32_t *)(0x17a1d2a46))) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x1001732b8 */
    uint64_t v8_32d8 = (v8_32b8 - (*(uint32_t *)(0x17a1d2a46))) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x1001732d8 */
    uint64_t v8_32f8 = (v8_32d8 - (*(uint32_t *)(0x17a1d2a46))) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x1001732f8 */
    uint64_t v8_3318 = (v8_32f8 - (*(uint32_t *)(0x17a1d2a46))) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x100173318 */
    *(uint64_t *)(*(uint32_t *)(0x17a1d2a46)) = *(uint32_t *)(0x17a1d2a46);  /* 0x1001733b0 */
    uint64_t v7_33b4 = (v8_3318 - (*(uint32_t *)(0x17a1d2a46))) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x1001733b4 */
    uint64_t v4_33d4 = (v7_33b4 - (*(uint32_t *)(0x17a1d2a46))) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x1001733d4 */
    uint64_t v8_33f4 = (v4_33d4 - (*(uint32_t *)(0x17a1d2a46))) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x1001733f4 */
    uint64_t v14_3414 = (v8_33f4 - (*(uint32_t *)(0x17a1d2a46))) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x100173414 */
    uint64_t v15_3434 = (v14_3414 - (*(uint32_t *)(0x17a1d2a46))) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x100173434 */
    uint64_t v27_3454 = (v15_3434 - (*(uint32_t *)(0x17a1d2a46))) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46)) - (*(uint32_t *)(0x17a1d2a46));  /* 0x100173454 */
    *(uint64_t *)(frame + 0x3924) = 0x0;  /* 0x10017346c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x17a1d2a46))) + 0x37d0)) + 0x0));  /* unresolved indirect jump */  /* 0x10017347c */
}
