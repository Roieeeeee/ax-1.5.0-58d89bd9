// C / non-method helpers around 0x1014b0000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1014b4364..0x1014ca008 (22313 insns) ----
uint64_t sub_1014b4364(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x840];
    uint64_t t_11a0;
    uint64_t t_1280;
    uint64_t t_1290;
    uint64_t t_1298;
    uint64_t t_12b0;
    uint64_t t_12c8;
    uint64_t t_13e4;
    uint64_t t_144c;
    uint64_t t_1588;
    uint64_t t_1594;
    uint64_t t_1684;
    uint64_t t_1788;
    uint64_t t_22a4;
    uint64_t t_2844;
    uint64_t t_2958;
    uint64_t t_29ac;
    uint64_t t_2c40;
    uint64_t t_300c;
    uint64_t t_31f0;
    uint64_t t_32d8;
    uint64_t t_34f4;
    uint64_t t_3814;
    uint64_t t_3b2c;
    uint64_t t_3c54;
    uint64_t t_3e7c;
    uint64_t t_40e4;
    uint64_t t_44e8;
    uint64_t t_4ab8;
    uint64_t t_4ac4;
    uint64_t t_4b70;
    uint64_t t_4bc0;
    uint64_t t_509c;
    uint64_t t_514;
    uint64_t t_5638;
    uint64_t t_568c;
    uint64_t t_596c;
    uint64_t t_59b8;
    uint64_t t_59e0;
    uint64_t t_5d34;
    uint64_t t_5e78;
    uint64_t t_5e84;
    uint64_t t_5ee8;
    uint64_t t_5ef4;
    uint64_t t_60e0;
    uint64_t t_60f0;
    uint64_t t_60f8;
    uint64_t t_6110;
    uint64_t t_6128;
    uint64_t t_69a8;
    uint64_t t_6a0c;
    uint64_t t_6aa0;
    uint64_t t_6c44;
    uint64_t t_6c50;
    uint64_t t_6c9c;
    uint64_t t_6ca8;
    uint64_t t_7104;
    uint64_t t_7638;
    uint64_t t_7694;
    uint64_t t_76d8;
    uint64_t t_7724;
    uint64_t t_7778;
    uint64_t t_7784;
    uint64_t t_7e88;
    uint64_t t_7e9c;
    uint64_t t_8004;
    uint64_t t_806c;
    uint64_t t_8214;
    uint64_t t_8258;
    uint64_t t_87c8;
    uint64_t t_87d8;
    uint64_t t_87e0;
    uint64_t t_87f8;
    uint64_t t_8850;
    uint64_t t_8860;
    uint64_t t_8868;
    uint64_t t_8880;
    uint64_t t_88b0;
    uint64_t t_89a4;
    uint64_t t_89b4;
    uint64_t t_89bc;
    uint64_t t_89d4;
    uint64_t t_8a4c;
    uint64_t t_8a5c;
    uint64_t t_8a64;
    uint64_t t_8a7c;
    uint64_t t_8d14;
    uint64_t t_8e24;
    uint64_t t_8e7c;
    uint64_t t_8ec4;
    uint64_t t_8ed0;
    uint64_t t_8f34;
    uint64_t t_8fc0;
    uint64_t t_8fcc;
    uint64_t t_9010;
    uint64_t t_901c;
    uint64_t t_957c;
    uint64_t t_9588;
    uint64_t t_96cc;
    uint64_t t_97d8;
    uint64_t t_98b4;
    uint64_t t_9908;
    uint64_t t_9a70;
    uint64_t t_9ac8;
    uint64_t t_9ae4;
    uint64_t t_9af0;
    uint64_t t_9b24;
    uint64_t t_9b34;
    uint64_t t_9b3c;
    uint64_t t_9b54;
    uint64_t t_9b6c;
    uint64_t t_9b88;
    uint64_t t_9f7c;
    uint64_t t_9fc8;
    uint64_t t_a368;
    uint64_t t_a5b4;
    uint64_t t_a6a4;
    uint64_t t_a7dc;
    uint64_t t_a8b4;
    uint64_t t_a9b0;
    uint64_t t_aa90;
    uint64_t t_ad08;
    uint64_t t_ad1c;
    uint64_t t_b230;
    uint64_t t_b4d8;
    uint64_t t_b7b8;
    uint64_t t_bd78;
    uint64_t t_c2d8;
    uint64_t t_c7c0;
    uint64_t t_c848;
    uint64_t t_cad4;
    uint64_t t_d240;
    uint64_t t_d528;
    uint64_t t_d61c;
    uint64_t t_d964;
    uint64_t t_dd44;
    uint64_t t_de2c;
    uint64_t t_df08;
    uint64_t t_df10;
    uint64_t t_dfb0;
    uint64_t t_e008;
    uint64_t t_e784;
    uint64_t t_e7a0;
    uint64_t t_e7e4;
    uint64_t t_e800;
    uint64_t t_ec44;
    uint64_t t_eca4;
    uint64_t t_ed68;
    uint64_t t_ed7c;
    uint64_t t_edb0;
    uint64_t t_f028;
    uint64_t t_f0c4;
    uint64_t t_f164;
    uint64_t t_f170;
    uint64_t t_f1b8;
    uint64_t t_f1c4;
    uint64_t t_f404;
    uint64_t t_f414;
    uint64_t t_f41c;
    uint64_t t_f434;
    uint64_t t_f44;
    uint64_t t_f44c;
    uint64_t v0_12c0;
    uint64_t v0_40e0;
    uint64_t v0_4b6c;
    uint64_t v0_4bbc;
    uint64_t v0_4d9c;
    uint64_t v0_86dc;
    uint64_t v0_a35c;
    uint64_t v0_a5a8;
    uint64_t v0_b5cc;
    uint64_t v0_bd70;
    uint64_t v10_17cc;
    uint64_t v10_17e8;
    uint64_t v10_1f8c;
    uint64_t v10_20cc;
    uint64_t v10_26e4;
    uint64_t v10_273c;
    uint64_t v10_29f0;
    uint64_t v10_2a10;
    uint64_t v10_2a68;
    uint64_t v10_2d78;
    uint64_t v10_2d98;
    uint64_t v10_2e14;
    uint64_t v10_2e18;
    uint64_t v10_2e28;
    uint64_t v10_2e84;
    uint64_t v10_3468;
    uint64_t v10_3d34;
    uint64_t v10_3ff4;
    uint64_t v10_41cc;
    uint64_t v10_4250;
    uint64_t v10_42bc;
    uint64_t v10_44c4;
    uint64_t v10_4688;
    uint64_t v10_46f0;
    uint64_t v10_470;
    uint64_t v10_487c;
    uint64_t v10_492c;
    uint64_t v10_4c94;
    uint64_t v10_501c;
    uint64_t v10_5254;
    uint64_t v10_5918;
    uint64_t v10_5c3c;
    uint64_t v10_5e40;
    uint64_t v10_5fac;
    uint64_t v10_5fc4;
    uint64_t v10_658;
    uint64_t v10_67ec;
    uint64_t v10_68f8;
    uint64_t v10_6b9c;
    uint64_t v10_7044;
    uint64_t v10_8150;
    uint64_t v10_81a0;
    uint64_t v10_8550;
    uint64_t v10_90bc;
    uint64_t v10_91ac;
    uint64_t v10_98f8;
    uint64_t v10_994;
    uint64_t v10_9abc;
    uint64_t v10_9bb4;
    uint64_t v10_9bd4;
    uint64_t v10_9ddc;
    uint64_t v10_a028;
    uint64_t v10_a158;
    uint64_t v10_a160;
    uint64_t v10_a37c;
    uint64_t v10_a390;
    uint64_t v10_a408;
    uint64_t v10_a4b4;
    uint64_t v10_a5d8;
    uint64_t v10_a648;
    uint64_t v10_a7f8;
    uint64_t v10_a8c0;
    uint64_t v10_a9d4;
    uint64_t v10_aa0c;
    uint64_t v10_ab40;
    uint64_t v10_ad68;
    uint64_t v10_ad74;
    uint64_t v10_adb0;
    uint64_t v10_ae10;
    uint64_t v10_ae1c;
    uint64_t v10_ae28;
    uint64_t v10_ae38;
    uint64_t v10_b328;
    uint64_t v10_b344;
    uint64_t v10_b34c;
    uint64_t v10_b634;
    uint64_t v10_b914;
    uint64_t v10_bf40;
    uint64_t v10_bf50;
    uint64_t v10_c238;
    uint64_t v10_c248;
    uint64_t v10_ca1c;
    uint64_t v10_ca40;
    uint64_t v10_d10c;
    uint64_t v10_da74;
    uint64_t v10_e07c;
    uint64_t v10_e0a8;
    uint64_t v10_e6fc;
    uint64_t v10_e71c;
    uint64_t v10_e724;
    uint64_t v10_e72c;
    uint64_t v10_f5a4;
    uint64_t v11_1488;
    uint64_t v11_16e0;
    uint64_t v11_1844;
    uint64_t v11_2514;
    uint64_t v11_258c;
    uint64_t v11_2708;
    uint64_t v11_2760;
    uint64_t v11_2a34;
    uint64_t v11_2a64;
    uint64_t v11_2a9c;
    uint64_t v11_2d74;
    uint64_t v11_2d94;
    uint64_t v11_2e50;
    uint64_t v11_2ea8;
    uint64_t v11_3be0;
    uint64_t v11_401c;
    uint64_t v11_42b8;
    uint64_t v11_4ebc;
    uint64_t v11_5150;
    uint64_t v11_5fc8;
    uint64_t v11_5fd0;
    uint64_t v11_68fc;
    uint64_t v11_6904;
    uint64_t v11_6ea0;
    uint64_t v11_6f20;
    uint64_t v11_6f80;
    uint64_t v11_6f94;
    uint64_t v11_71c0;
    uint64_t v11_7c30;
    uint64_t v11_7c3c;
    uint64_t v11_7c7c;
    uint64_t v11_8144;
    uint64_t v11_8670;
    uint64_t v11_9b9c;
    uint64_t v11_a088;
    uint64_t v11_a0e4;
    uint64_t v11_a268;
    uint64_t v11_a40c;
    uint64_t v11_a4ec;
    uint64_t v11_a8ec;
    uint64_t v11_aa10;
    uint64_t v11_aac8;
    uint64_t v11_ab00;
    uint64_t v11_abc0;
    uint64_t v11_abcc;
    uint64_t v11_abf0;
    uint64_t v11_abfc;
    uint64_t v11_adb8;
    uint64_t v11_ae4c;
    uint64_t v11_b63c;
    uint64_t v11_e0c8;
    uint64_t v11_eb40;
    uint64_t v12_1508;
    uint64_t v12_2494;
    uint64_t v12_2530;
    uint64_t v12_25b0;
    uint64_t v12_3be4;
    uint64_t v12_5250;
    uint64_t v12_5748;
    uint64_t v12_6e58;
    uint64_t v12_6eec;
    uint64_t v12_6f48;
    uint64_t v12_6fa0;
    uint64_t v12_7cb4;
    uint64_t v12_81c4;
    uint64_t v12_838c;
    uint64_t v12_8544;
    uint64_t v12_854c;
    uint64_t v12_9b10;
    uint64_t v12_9ba0;
    uint64_t v12_9f7c;
    uint64_t v12_9ffc;
    uint64_t v12_a2bc;
    uint64_t v12_a3c0;
    uint64_t v12_a724;
    uint64_t v12_a82c;
    uint64_t v12_aa18;
    uint64_t v12_ac18;
    uint64_t v12_aca4;
    uint64_t v12_add4;
    uint64_t v12_b690;
    uint64_t v12_b6a0;
    uint64_t v12_b9fc;
    uint64_t v12_ba1c;
    uint64_t v12_ba54;
    uint64_t v12_ba68;
    uint64_t v12_baac;
    uint64_t v12_e6d0;
    uint64_t v12_eb30;
    uint64_t v12_eef0;
    uint64_t v13_153c;
    uint64_t v13_34dc;
    uint64_t v13_4384;
    uint64_t v13_5738;
    uint64_t v13_5798;
    uint64_t v13_57d0;
    uint64_t v13_58b4;
    uint64_t v13_6f6c;
    uint64_t v13_6f7c;
    uint64_t v13_7a18;
    uint64_t v13_7e54;
    uint64_t v13_7e70;
    uint64_t v13_8fa8;
    uint64_t v13_a3d0;
    uint64_t v13_a4fc;
    uint64_t v13_a6bc;
    uint64_t v13_a830;
    uint64_t v13_a8fc;
    uint64_t v13_aa20;
    uint64_t v13_ab9c;
    uint64_t v13_acac;
    uint64_t v13_b658;
    uint64_t v13_b674;
    uint64_t v13_b688;
    uint64_t v13_b694;
    uint64_t v13_b6a4;
    uint64_t v13_b6b4;
    uint64_t v13_b6c0;
    uint64_t v13_b6f4;
    uint64_t v13_b728;
    uint64_t v13_ba6c;
    uint64_t v13_cb7c;
    uint64_t v13_cc30;
    uint64_t v13_e620;
    uint64_t v13_e63c;
    uint64_t v13_e680;
    uint64_t v13_f6e0;
    uint64_t v14_1170;
    uint64_t v14_164c;
    uint64_t v14_1760;
    uint64_t v14_1774;
    uint64_t v14_2274;
    uint64_t v14_2814;
    uint64_t v14_28bc;
    uint64_t v14_4800;
    uint64_t v14_4b50;
    uint64_t v14_4d34;
    uint64_t v14_4d58;
    uint64_t v14_4e4;
    uint64_t v14_4fc;
    uint64_t v14_5068;
    uint64_t v14_51bc;
    uint64_t v14_52ac;
    uint64_t v14_5760;
    uint64_t v14_57a8;
    uint64_t v14_57e0;
    uint64_t v14_58c4;
    uint64_t v14_6bec;
    uint64_t v14_6bfc;
    uint64_t v14_7b44;
    uint64_t v14_7b60;
    uint64_t v14_7f58;
    uint64_t v14_87b4;
    uint64_t v14_a2cc;
    uint64_t v14_a734;
    uint64_t v14_a904;
    uint64_t v14_ac24;
    uint64_t v14_acf8;
    uint64_t v14_adc0;
    uint64_t v14_b664;
    uint64_t v14_b704;
    uint64_t v14_ba7c;
    uint64_t v14_c9b8;
    uint64_t v14_c9c4;
    uint64_t v14_caa0;
    uint64_t v14_cac4;
    uint64_t v14_e614;
    uint64_t v14_e66c;
    uint64_t v14_e688;
    uint64_t v14_e6ac;
    uint64_t v14_e6c0;
    uint64_t v14_e6dc;
    uint64_t v14_f78c;
    uint64_t v14_f8e8;
    uint64_t v15_1754;
    uint64_t v15_2288;
    uint64_t v15_2830;
    uint64_t v15_45b4;
    uint64_t v15_45e8;
    uint64_t v15_4818;
    uint64_t v15_4a88;
    uint64_t v15_4d8;
    uint64_t v15_4d88;
    uint64_t v15_4fa8;
    uint64_t v15_5080;
    uint64_t v15_51d4;
    uint64_t v15_52c0;
    uint64_t v15_53a8;
    uint64_t v15_5cc8;
    uint64_t v15_5ce8;
    uint64_t v15_6c14;
    uint64_t v15_7b38;
    uint64_t v15_81ec;
    uint64_t v15_a2d4;
    uint64_t v15_a90c;
    uint64_t v15_ac60;
    uint64_t v15_ac7c;
    uint64_t v15_e670;
    uint64_t v15_e67c;
    uint64_t v15_e8dc;
    uint64_t v15_e900;
    uint64_t v15_e91c;
    uint64_t v15_e990;
    uint64_t v15_f8dc;
    uint64_t v16_10d8;
    uint64_t v16_1340;
    uint64_t v16_3eb0;
    uint64_t v16_3f38;
    uint64_t v16_45e4;
    uint64_t v16_4894;
    uint64_t v16_4924;
    uint64_t v16_4aa4;
    uint64_t v16_4d40;
    uint64_t v16_5844;
    uint64_t v16_58a0;
    uint64_t v16_97c4;
    uint64_t v16_9c10;
    uint64_t v16_a7c8;
    uint64_t v16_a99c;
    uint64_t v16_e98c;
    uint64_t v17_22c8;
    uint64_t v17_22f0;
    uint64_t v17_237c;
    uint64_t v17_23e8;
    uint64_t v17_2f8c;
    uint64_t v17_4390;
    uint64_t v17_4900;
    uint64_t v17_4940;
    uint64_t v17_4d64;
    uint64_t v17_4d7c;
    uint64_t v17_4d80;
    uint64_t v17_5430;
    uint64_t v17_54c4;
    uint64_t v17_54d0;
    uint64_t v17_5bb0;
    uint64_t v17_9e14;
    uint64_t v17_9e40;
    uint64_t v17_a254;
    uint64_t v17_a274;
    uint64_t v17_a290;
    uint64_t v17_a2ac;
    uint64_t v17_a2dc;
    uint64_t v17_a354;
    uint64_t v17_a468;
    uint64_t v17_a47c;
    uint64_t v17_a504;
    uint64_t v17_a56c;
    uint64_t v17_a598;
    uint64_t v17_a61c;
    uint64_t v17_a690;
    uint64_t v17_a73c;
    uint64_t v17_a7b4;
    uint64_t v17_a8a0;
    uint64_t v17_a914;
    uint64_t v17_a988;
    uint64_t v17_aa7c;
    uint64_t v17_ab10;
    uint64_t v17_ab6c;
    uint64_t v17_ab8c;
    uint64_t v17_ac80;
    uint64_t v17_acfc;
    uint64_t v17_adec;
    uint64_t v17_ae58;
    uint64_t v17_ae6c;
    uint64_t v17_ae7c;
    uint64_t v17_ae94;
    uint64_t v17_aea4;
    uint64_t v17_af0c;
    uint64_t v17_af3c;
    uint64_t v17_af48;
    uint64_t v17_af74;
    uint64_t v17_af98;
    uint64_t v17_aff8;
    uint64_t v17_b1a0;
    uint64_t v17_b300;
    uint64_t v17_b378;
    uint64_t v17_b3fc;
    uint64_t v17_b41c;
    uint64_t v17_b478;
    uint64_t v17_b4f0;
    uint64_t v17_b518;
    uint64_t v17_b5c4;
    uint64_t v17_b61c;
    uint64_t v17_b6c8;
    uint64_t v17_e150;
    uint64_t v17_e18c;
    uint64_t v17_e2b4;
    uint64_t v17_e2cc;
    uint64_t v17_e518;
    uint64_t v17_e534;
    uint64_t v17_e590;
    uint64_t v17_e598;
    uint64_t v17_e5a0;
    uint64_t v1_4038;
    uint64_t v1_4090;
    uint64_t v1_4914;
    uint64_t v1_4a9c;
    uint64_t v1_50a8;
    uint64_t v1_50f0;
    uint64_t v1_9764;
    uint64_t v1_a360;
    uint64_t v1_a5ac;
    uint64_t v1_a69c;
    uint64_t v1_a7c0;
    uint64_t v1_a8ac;
    uint64_t v1_a994;
    uint64_t v1_aa88;
    uint64_t v20_10c4;
    uint64_t v20_1198;
    uint64_t v20_49cc;
    uint64_t v20_7688;
    uint64_t v20_97b4;
    uint64_t v20_9cc0;
    uint64_t v20_9f3c;
    uint64_t v20_a58c;
    uint64_t v20_ab80;
    uint64_t v21_97a4;
    uint64_t v21_99a0;
    uint64_t v21_d710;
    uint64_t v22_2314;
    uint64_t v22_6a00;
    uint64_t v22_7718;
    uint64_t v22_824c;
    uint64_t v22_97d4;
    uint64_t v22_9e34;
    uint64_t v22_ac2c;
    uint64_t v22_aed0;
    uint64_t v22_af00;
    uint64_t v22_c6ec;
    uint64_t v23_952c;
    uint64_t v23_9820;
    uint64_t v23_ae84;
    uint64_t v24_97f4;
    uint64_t v24_9e48;
    uint64_t v24_aef8;
    uint64_t v24_aefc;
    uint64_t v25_3700;
    uint64_t v25_3810;
    uint64_t v25_7940;
    uint64_t v25_ae8c;
    uint64_t v25_afe8;
    uint64_t v26_c810;
    uint64_t v26_e748;
    uint64_t v28_ac30;
    uint64_t v28_ae64;
    uint64_t v2_12a4;
    uint64_t v2_9804;
    uint64_t v2_a364;
    uint64_t v2_a5b0;
    uint64_t v2_a7d8;
    uint64_t v2_a8b0;
    uint64_t v2_a9ac;
    uint64_t v2_aa8c;
    uint64_t v30_6de0;
    uint64_t v30_9784;
    uint64_t v30_f320;
    uint64_t v4_9754;
    uint64_t v5_9814;
    uint64_t v6_97e4;
    uint64_t v6_e50c;
    uint64_t v6_e558;
    uint64_t v6_e59c;
    uint64_t v6_e5cc;
    uint64_t v7_e574;
    uint64_t v8_1014;
    uint64_t v8_10a8;
    uint64_t v8_10c;
    uint64_t v8_11a8;
    uint64_t v8_1238;
    uint64_t v8_13a8;
    uint64_t v8_1454;
    uint64_t v8_145c;
    uint64_t v8_155c;
    uint64_t v8_158;
    uint64_t v8_1860;
    uint64_t v8_194;
    uint64_t v8_1954;
    uint64_t v8_1974;
    uint64_t v8_1a20;
    uint64_t v8_1a80;
    uint64_t v8_1aa0;
    uint64_t v8_1ac0;
    uint64_t v8_1b18;
    uint64_t v8_1b44;
    uint64_t v8_1bd4;
    uint64_t v8_1c90;
    uint64_t v8_1cec;
    uint64_t v8_1cf0;
    uint64_t v8_1d10;
    uint64_t v8_1dac;
    uint64_t v8_1dec;
    uint64_t v8_1ef4;
    uint64_t v8_1f64;
    uint64_t v8_1f98;
    uint64_t v8_1fc0;
    uint64_t v8_2000;
    uint64_t v8_2038;
    uint64_t v8_208c;
    uint64_t v8_20e0;
    uint64_t v8_2148;
    uint64_t v8_2190;
    uint64_t v8_21e4;
    uint64_t v8_238;
    uint64_t v8_2478;
    uint64_t v8_2778;
    uint64_t v8_27c;
    uint64_t v8_28d8;
    uint64_t v8_2918;
    uint64_t v8_292c;
    uint64_t v8_297c;
    uint64_t v8_29b4;
    uint64_t v8_29b8;
    uint64_t v8_2ab0;
    uint64_t v8_2b08;
    uint64_t v8_2bb0;
    uint64_t v8_2c04;
    uint64_t v8_2c50;
    uint64_t v8_2ca8;
    uint64_t v8_2d84;
    uint64_t v8_2dac;
    uint64_t v8_2db0;
    uint64_t v8_2dc;
    uint64_t v8_2ebc;
    uint64_t v8_2ff4;
    uint64_t v8_3014;
    uint64_t v8_30b8;
    uint64_t v8_30fc;
    uint64_t v8_3158;
    uint64_t v8_3178;
    uint64_t v8_31b4;
    uint64_t v8_32b8;
    uint64_t v8_33d4;
    uint64_t v8_3470;
    uint64_t v8_348;
    uint64_t v8_355c;
    uint64_t v8_35ac;
    uint64_t v8_35d4;
    uint64_t v8_35f0;
    uint64_t v8_366c;
    uint64_t v8_36d4;
    uint64_t v8_371c;
    uint64_t v8_3738;
    uint64_t v8_3774;
    uint64_t v8_379c;
    uint64_t v8_37b8;
    uint64_t v8_3840;
    uint64_t v8_3898;
    uint64_t v8_395c;
    uint64_t v8_39b0;
    uint64_t v8_39dc;
    uint64_t v8_3a08;
    uint64_t v8_3ab0;
    uint64_t v8_3b10;
    uint64_t v8_3b20;
    uint64_t v8_3b44;
    uint64_t v8_3b7c;
    uint64_t v8_3be8;
    uint64_t v8_3bf8;
    uint64_t v8_3c24;
    uint64_t v8_3c5c;
    uint64_t v8_3ca4;
    uint64_t v8_3d08;
    uint64_t v8_3d4;
    uint64_t v8_3d48;
    uint64_t v8_3db0;
    uint64_t v8_3de8;
    uint64_t v8_3e08;
    uint64_t v8_3e44;
    uint64_t v8_3e64;
    uint64_t v8_3ef4;
    uint64_t v8_3f50;
    uint64_t v8_406c;
    uint64_t v8_40a4;
    uint64_t v8_40c0;
    uint64_t v8_40ec;
    uint64_t v8_4164;
    uint64_t v8_41a4;
    uint64_t v8_4230;
    uint64_t v8_42d4;
    uint64_t v8_4310;
    uint64_t v8_4440;
    uint64_t v8_45fc;
    uint64_t v8_473c;
    uint64_t v8_474;
    uint64_t v8_4ae8;
    uint64_t v8_4af8;
    uint64_t v8_4b90;
    uint64_t v8_4bcc;
    uint64_t v8_4bd0;
    uint64_t v8_4be0;
    uint64_t v8_4c30;
    uint64_t v8_4dcc;
    uint64_t v8_4e50;
    uint64_t v8_4fc4;
    uint64_t v8_50;
    uint64_t v8_50d4;
    uint64_t v8_5104;
    uint64_t v8_51e8;
    uint64_t v8_530c;
    uint64_t v8_533c;
    uint64_t v8_54f0;
    uint64_t v8_5580;
    uint64_t v8_55b8;
    uint64_t v8_565c;
    uint64_t v8_5670;
    uint64_t v8_5698;
    uint64_t v8_56ac;
    uint64_t v8_5704;
    uint64_t v8_5924;
    uint64_t v8_598;
    uint64_t v8_59c4;
    uint64_t v8_5a48;
    uint64_t v8_5ad0;
    uint64_t v8_5ad4;
    uint64_t v8_5b30;
    uint64_t v8_5b58;
    uint64_t v8_5d48;
    uint64_t v8_5e4c;
    uint64_t v8_5f04;
    uint64_t v8_5f24;
    uint64_t v8_5fd4;
    uint64_t v8_5ff8;
    uint64_t v8_6214;
    uint64_t v8_6288;
    uint64_t v8_631c;
    uint64_t v8_637c;
    uint64_t v8_63b0;
    uint64_t v8_640c;
    uint64_t v8_6480;
    uint64_t v8_64a0;
    uint64_t v8_64f8;
    uint64_t v8_6564;
    uint64_t v8_65c4;
    uint64_t v8_6624;
    uint64_t v8_6664;
    uint64_t v8_6688;
    uint64_t v8_66e0;
    uint64_t v8_6738;
    uint64_t v8_6760;
    uint64_t v8_6780;
    uint64_t v8_6804;
    uint64_t v8_6870;
    uint64_t v8_6a18;
    uint64_t v8_6abc;
    uint64_t v8_6c38;
    uint64_t v8_6c88;
    uint64_t v8_6cb4;
    uint64_t v8_6d2c;
    uint64_t v8_6e2c;
    uint64_t v8_6fd4;
    uint64_t v8_6fec;
    uint64_t v8_700;
    uint64_t v8_7000;
    uint64_t v8_70d8;
    uint64_t v8_711c;
    uint64_t v8_71bc;
    uint64_t v8_71d0;
    uint64_t v8_71e0;
    uint64_t v8_7214;
    uint64_t v8_7230;
    uint64_t v8_728c;
    uint64_t v8_72e0;
    uint64_t v8_7464;
    uint64_t v8_7488;
    uint64_t v8_74f8;
    uint64_t v8_7550;
    uint64_t v8_7594;
    uint64_t v8_75f8;
    uint64_t v8_76c4;
    uint64_t v8_77f4;
    uint64_t v8_7824;
    uint64_t v8_78b4;
    uint64_t v8_78e0;
    uint64_t v8_7954;
    uint64_t v8_79b4;
    uint64_t v8_7b98;
    uint64_t v8_7c;
    uint64_t v8_7ee0;
    uint64_t v8_803c;
    uint64_t v8_8050;
    uint64_t v8_820;
    uint64_t v8_82ac;
    uint64_t v8_8690;
    uint64_t v8_8898;
    uint64_t v8_8974;
    uint64_t v8_8a94;
    uint64_t v8_8ac;
    uint64_t v8_8b70;
    uint64_t v8_8b98;
    uint64_t v8_8c08;
    uint64_t v8_8c44;
    uint64_t v8_8c60;
    uint64_t v8_8ce4;
    uint64_t v8_8ce8;
    uint64_t v8_8d44;
    uint64_t v8_8dd4;
    uint64_t v8_8e48;
    uint64_t v8_8e4c;
    uint64_t v8_8e8c;
    uint64_t v8_8e9c;
    uint64_t v8_8f14;
    uint64_t v8_902c;
    uint64_t v8_904c;
    uint64_t v8_910;
    uint64_t v8_9138;
    uint64_t v8_9160;
    uint64_t v8_9198;
    uint64_t v8_91c0;
    uint64_t v8_9234;
    uint64_t v8_9260;
    uint64_t v8_92ac;
    uint64_t v8_9340;
    uint64_t v8_9370;
    uint64_t v8_93a0;
    uint64_t v8_93b0;
    uint64_t v8_93c0;
    uint64_t v8_93d0;
    uint64_t v8_93e0;
    uint64_t v8_93f0;
    uint64_t v8_9400;
    uint64_t v8_9410;
    uint64_t v8_9420;
    uint64_t v8_9430;
    uint64_t v8_944;
    uint64_t v8_9440;
    uint64_t v8_9450;
    uint64_t v8_9460;
    uint64_t v8_9470;
    uint64_t v8_947c;
    uint64_t v8_9480;
    uint64_t v8_9490;
    uint64_t v8_94a0;
    uint64_t v8_94a8;
    uint64_t v8_94b0;
    uint64_t v8_94c0;
    uint64_t v8_94d0;
    uint64_t v8_94e0;
    uint64_t v8_94f0;
    uint64_t v8_9500;
    uint64_t v8_9510;
    uint64_t v8_9520;
    uint64_t v8_9530;
    uint64_t v8_9538;
    uint64_t v8_9540;
    uint64_t v8_9550;
    uint64_t v8_95a4;
    uint64_t v8_95c0;
    uint64_t v8_95d8;
    uint64_t v8_95f0;
    uint64_t v8_9608;
    uint64_t v8_9620;
    uint64_t v8_9638;
    uint64_t v8_9650;
    uint64_t v8_9668;
    uint64_t v8_9680;
    uint64_t v8_9698;
    uint64_t v8_96b0;
    uint64_t v8_96c8;
    uint64_t v8_96e0;
    uint64_t v8_96f8;
    uint64_t v8_9710;
    uint64_t v8_9714;
    uint64_t v8_9728;
    uint64_t v8_9730;
    uint64_t v8_9740;
    uint64_t v8_9774;
    uint64_t v8_97b8;
    uint64_t v8_98a0;
    uint64_t v8_98dc;
    uint64_t v8_9918;
    uint64_t v8_9a20;
    uint64_t v8_9a5c;
    uint64_t v8_9a8;
    uint64_t v8_9aa8;
    uint64_t v8_9ad4;
    uint64_t v8_9ad8;
    uint64_t v8_9b08;
    uint64_t v8_9b30;
    uint64_t v8_9b6c;
    uint64_t v8_9bf4;
    uint64_t v8_9c;
    uint64_t v8_9c24;
    uint64_t v8_9c78;
    uint64_t v8_9ca0;
    uint64_t v8_9d28;
    uint64_t v8_9d88;
    uint64_t v8_9dc;
    uint64_t v8_9ebc;
    uint64_t v8_9ed0;
    uint64_t v8_9eec;
    uint64_t v8_9f04;
    uint64_t v8_9f24;
    uint64_t v8_9f2c;
    uint64_t v8_9f80;
    uint64_t v8_9f8c;
    uint64_t v8_9f98;
    uint64_t v8_a008;
    uint64_t v8_a0f8;
    uint64_t v8_a108;
    uint64_t v8_a164;
    uint64_t v8_a184;
    uint64_t v8_a1b4;
    uint64_t v8_a234;
    uint64_t v8_a280;
    uint64_t v8_a29c;
    uint64_t v8_a2b4;
    uint64_t v8_a324;
    uint64_t v8_a40;
    uint64_t v8_a448;
    uint64_t v8_a4c4;
    uint64_t v8_a52c;
    uint64_t v8_a578;
    uint64_t v8_a584;
    uint64_t v8_a60;
    uint64_t v8_a644;
    uint64_t v8_a68c;
    uint64_t v8_a6e4;
    uint64_t v8_a70c;
    uint64_t v8_a778;
    uint64_t v8_a78c;
    uint64_t v8_a880;
    uint64_t v8_a8f4;
    uint64_t v8_a924;
    uint64_t v8_a970;
    uint64_t v8_aa78;
    uint64_t v8_aaa0;
    uint64_t v8_ab68;
    uint64_t v8_ab78;
    uint64_t v8_ab94;
    uint64_t v8_ac88;
    uint64_t v8_ad70;
    uint64_t v8_adf4;
    uint64_t v8_b18;
    uint64_t v8_b248;
    uint64_t v8_b260;
    uint64_t v8_b280;
    uint64_t v8_b2f4;
    uint64_t v8_b350;
    uint64_t v8_b38;
    uint64_t v8_b3a4;
    uint64_t v8_b3f0;
    uint64_t v8_b3f8;
    uint64_t v8_b408;
    uint64_t v8_b450;
    uint64_t v8_b454;
    uint64_t v8_b4b8;
    uint64_t v8_b504;
    uint64_t v8_b594;
    uint64_t v8_b5f0;
    uint64_t v8_b604;
    uint64_t v8_b614;
    uint64_t v8_b624;
    uint64_t v8_b794;
    uint64_t v8_b7a4;
    uint64_t v8_b7d0;
    uint64_t v8_b81c;
    uint64_t v8_b850;
    uint64_t v8_b92c;
    uint64_t v8_b93c;
    uint64_t v8_b9b4;
    uint64_t v8_b9c;
    uint64_t v8_babc;
    uint64_t v8_bacc;
    uint64_t v8_bb38;
    uint64_t v8_bb64;
    uint64_t v8_bb74;
    uint64_t v8_bc0;
    uint64_t v8_bcb4;
    uint64_t v8_bccc;
    uint64_t v8_bd44;
    uint64_t v8_bdc4;
    uint64_t v8_be40;
    uint64_t v8_be58;
    uint64_t v8_bed0;
    uint64_t v8_bf74;
    uint64_t v8_bf94;
    uint64_t v8_bfa0;
    uint64_t v8_bfe0;
    uint64_t v8_c008;
    uint64_t v8_c260;
    uint64_t v8_c2bc;
    uint64_t v8_c2c8;
    uint64_t v8_c330;
    uint64_t v8_c398;
    uint64_t v8_c44;
    uint64_t v8_c4e4;
    uint64_t v8_c53c;
    uint64_t v8_c558;
    uint64_t v8_c598;
    uint64_t v8_c6e8;
    uint64_t v8_c75c;
    uint64_t v8_c778;
    uint64_t v8_c79c;
    uint64_t v8_c82c;
    uint64_t v8_c84;
    uint64_t v8_c858;
    uint64_t v8_c870;
    uint64_t v8_c880;
    uint64_t v8_c894;
    uint64_t v8_c8a8;
    uint64_t v8_cbb4;
    uint64_t v8_cd0c;
    uint64_t v8_cd7c;
    uint64_t v8_cd88;
    uint64_t v8_cde4;
    uint64_t v8_ce0;
    uint64_t v8_ce6c;
    uint64_t v8_ce8c;
    uint64_t v8_cf6c;
    uint64_t v8_d00;
    uint64_t v8_d00c;
    uint64_t v8_d064;
    uint64_t v8_d118;
    uint64_t v8_d1b0;
    uint64_t v8_d20;
    uint64_t v8_d228;
    uint64_t v8_d258;
    uint64_t v8_d2b0;
    uint64_t v8_d31c;
    uint64_t v8_d3ac;
    uint64_t v8_d480;
    uint64_t v8_d500;
    uint64_t v8_d51c;
    uint64_t v8_d534;
    uint64_t v8_d5d8;
    uint64_t v8_d604;
    uint64_t v8_d614;
    uint64_t v8_d634;
    uint64_t v8_d684;
    uint64_t v8_d6b4;
    uint64_t v8_d728;
    uint64_t v8_d76c;
    uint64_t v8_d7ec;
    uint64_t v8_d810;
    uint64_t v8_d85c;
    uint64_t v8_d898;
    uint64_t v8_d8fc;
    uint64_t v8_d918;
    uint64_t v8_d92c;
    uint64_t v8_d94;
    uint64_t v8_d998;
    uint64_t v8_daf8;
    uint64_t v8_dcc;
    uint64_t v8_dce8;
    uint64_t v8_dd28;
    uint64_t v8_dd58;
    uint64_t v8_dd88;
    uint64_t v8_ddb8;
    uint64_t v8_de14;
    uint64_t v8_de58;
    uint64_t v8_dec0;
    uint64_t v8_df20;
    uint64_t v8_df30;
    uint64_t v8_df7c;
    uint64_t v8_df9c;
    uint64_t v8_dfe0;
    uint64_t v8_e00;
    uint64_t v8_e03c;
    uint64_t v8_e20;
    uint64_t v8_e30;
    uint64_t v8_e4;
    uint64_t v8_e50;
    uint64_t v8_e774;
    uint64_t v8_e80c;
    uint64_t v8_e834;
    uint64_t v8_ea94;
    uint64_t v8_efc4;
    uint64_t v8_f1a4;
    uint64_t v8_f38;
    uint64_t v8_f50;
    uint64_t v8_f54c;
    uint64_t v8_f5b0;
    uint64_t v8_f60;
    uint64_t v8_f9ac;
    uint64_t v8_f9c4;
    uint64_t v8_fb60;
    uint64_t v8_fbe8;
    uint64_t v8_fc58;
    uint64_t v8_fcd8;
    uint64_t v8_fd34;
    uint64_t v8_fdbc;
    uint64_t v8_fdfc;
    uint64_t v8_fe74;
    uint64_t v8_fe84;
    uint64_t v8_ff08;
    uint64_t v8_ff4;
    uint64_t v8_ff54;
    uint64_t v8_ff80;
    uint64_t v8_ffdc;
    uint64_t v9_11b0;
    uint64_t v9_125c;
    uint64_t v9_13a0;
    uint64_t v9_14c;
    uint64_t v9_18c4;
    uint64_t v9_18e0;
    uint64_t v9_19d8;
    uint64_t v9_1b0c;
    uint64_t v9_1e20;
    uint64_t v9_1e5c;
    uint64_t v9_1e80;
    uint64_t v9_1ebc;
    uint64_t v9_1ee0;
    uint64_t v9_1f00;
    uint64_t v9_1fcc;
    uint64_t v9_2054;
    uint64_t v9_2080;
    uint64_t v9_20ec;
    uint64_t v9_21c4;
    uint64_t v9_25dc;
    uint64_t v9_262c;
    uint64_t v9_26a8;
    uint64_t v9_2780;
    uint64_t v9_2944;
    uint64_t v9_2ab8;
    uint64_t v9_2b20;
    uint64_t v9_2b7c;
    uint64_t v9_2c20;
    uint64_t v9_2ce4;
    uint64_t v9_2d0;
    uint64_t v9_2d00;
    uint64_t v9_2d30;
    uint64_t v9_2ec4;
    uint64_t v9_2f4c;
    uint64_t v9_301c;
    uint64_t v9_307c;
    uint64_t v9_3160;
    uint64_t v9_31dc;
    uint64_t v9_3200;
    uint64_t v9_326c;
    uint64_t v9_32ac;
    uint64_t v9_32e4;
    uint64_t v9_3300;
    uint64_t v9_33c;
    uint64_t v9_33f8;
    uint64_t v9_346c;
    uint64_t v9_3558;
    uint64_t v9_36c8;
    uint64_t v9_3824;
    uint64_t v9_39a4;
    uint64_t v9_3a64;
    uint64_t v9_3c68;
    uint64_t v9_3ccc;
    uint64_t v9_3d54;
    uint64_t v9_3e24;
    uint64_t v9_3fa8;
    uint64_t v9_4064;
    uint64_t v9_40cc;
    uint64_t v9_40f8;
    uint64_t v9_4160;
    uint64_t v9_42e0;
    uint64_t v9_431c;
    uint64_t v9_4428;
    uint64_t v9_44a8;
    uint64_t v9_4530;
    uint64_t v9_4668;
    uint64_t v9_4720;
    uint64_t v9_4744;
    uint64_t v9_47b4;
    uint64_t v9_499c;
    uint64_t v9_49a8;
    uint64_t v9_4a20;
    uint64_t v9_4bec;
    uint64_t v9_4c24;
    uint64_t v9_4c64;
    uint64_t v9_4ca0;
    uint64_t v9_4cec;
    uint64_t v9_4de8;
    uint64_t v9_51f0;
    uint64_t v9_5424;
    uint64_t v9_54fc;
    uint64_t v9_5564;
    uint64_t v9_558c;
    uint64_t v9_5620;
    uint64_t v9_56b8;
    uint64_t v9_5720;
    uint64_t v9_5954;
    uint64_t v9_5de0;
    uint64_t v9_6310;
    uint64_t v9_65b8;
    uint64_t v9_664;
    uint64_t v9_66a4;
    uint64_t v9_6714;
    uint64_t v9_6734;
    uint64_t v9_679c;
    uint64_t v9_67dc;
    uint64_t v9_6810;
    uint64_t v9_68c0;
    uint64_t v9_6908;
    uint64_t v9_6a0;
    uint64_t v9_6a78;
    uint64_t v9_6ab8;
    uint64_t v9_6b48;
    uint64_t v9_6c34;
    uint64_t v9_6d38;
    uint64_t v9_6ff4;
    uint64_t v9_7048;
    uint64_t v9_70f4;
    uint64_t v9_7118;
    uint64_t v9_7174;
    uint64_t v9_7700;
    uint64_t v9_7950;
    uint64_t v9_7a68;
    uint64_t v9_7b9c;
    uint64_t v9_7bac;
    uint64_t v9_7c04;
    uint64_t v9_7df8;
    uint64_t v9_8340;
    uint64_t v9_848;
    uint64_t v9_849c;
    uint64_t v9_8540;
    uint64_t v9_8574;
    uint64_t v9_8a8;
    uint64_t v9_8d90;
    uint64_t v9_8dd0;
    uint64_t v9_8e0c;
    uint64_t v9_92a8;
    uint64_t v9_92f8;
    uint64_t v9_93f0;
    uint64_t v9_9470;
    uint64_t v9_9794;
    uint64_t v9_989c;
    uint64_t v9_98d8;
    uint64_t v9_990;
    uint64_t v9_9904;
    uint64_t v9_9930;
    uint64_t v9_99ac;
    uint64_t v9_9b20;
    uint64_t v9_9c04;
    uint64_t v9_9c6c;
    uint64_t v9_9d78;
    uint64_t v9_9e50;
    uint64_t v9_a154;
    uint64_t v9_a214;
    uint64_t v9_a250;
    uint64_t v9_a260;
    uint64_t v9_a270;
    uint64_t v9_a31c;
    uint64_t v9_a328;
    uint64_t v9_a334;
    uint64_t v9_a39c;
    uint64_t v9_a3b0;
    uint64_t v9_a3e8;
    uint64_t v9_a3f4;
    uint64_t v9_a428;
    uint64_t v9_a434;
    uint64_t v9_a44c;
    uint64_t v9_a4a4;
    uint64_t v9_a4cc;
    uint64_t v9_a4d8;
    uint64_t v9_a520;
    uint64_t v9_a540;
    uint64_t v9_a54c;
    uint64_t v9_a568;
    uint64_t v9_a574;
    uint64_t v9_a5cc;
    uint64_t v9_a5e4;
    uint64_t v9_a5f0;
    uint64_t v9_a600;
    uint64_t v9_a638;
    uint64_t v9_a660;
    uint64_t v9_a66c;
    uint64_t v9_a6e8;
    uint64_t v9_a6f4;
    uint64_t v9_a700;
    uint64_t v9_a710;
    uint64_t v9_a780;
    uint64_t v9_a790;
    uint64_t v9_a80c;
    uint64_t v9_a818;
    uint64_t v9_a868;
    uint64_t v9_a874;
    uint64_t v9_a884;
    uint64_t v9_a8b8;
    uint64_t v9_a8d8;
    uint64_t v9_a958;
    uint64_t v9_a9c8;
    uint64_t v9_a9ec;
    uint64_t v9_a9f8;
    uint64_t v9_aa54;
    uint64_t v9_aa60;
    uint64_t v9_aabc;
    uint64_t v9_aaec;
    uint64_t v9_ab2c;
    uint64_t v9_ab38;
    uint64_t v9_ab4c;
    uint64_t v9_aba4;
    uint64_t v9_ac90;
    uint64_t v9_ad3c;
    uint64_t v9_ad48;
    uint64_t v9_ad5c;
    uint64_t v9_ad64;
    uint64_t v9_ad94;
    uint64_t v9_ae34;
    uint64_t v9_b2d0;
    uint64_t v9_b31c;
    uint64_t v9_b340;
    uint64_t v9_b358;
    uint64_t v9_b36c;
    uint64_t v9_b3ac;
    uint64_t v9_b3b8;
    uint64_t v9_b3c4;
    uint64_t v9_b3d0;
    uint64_t v9_b410;
    uint64_t v9_b438;
    uint64_t v9_b444;
    uint64_t v9_b458;
    uint64_t v9_b46c;
    uint64_t v9_b494;
    uint64_t v9_b4b4;
    uint64_t v9_b4bc;
    uint64_t v9_b4c8;
    uint64_t v9_b4e4;
    uint64_t v9_b50c;
    uint64_t v9_b544;
    uint64_t v9_b588;
    uint64_t v9_b598;
    uint64_t v9_b5a4;
    uint64_t v9_b5b8;
    uint64_t v9_b5f8;
    uint64_t v9_b608;
    uint64_t v9_b62c;
    uint64_t v9_b98;
    uint64_t v9_ba94;
    uint64_t v9_bbd4;
    uint64_t v9_bc58;
    uint64_t v9_bdb8;
    uint64_t v9_bee0;
    uint64_t v9_c00;
    uint64_t v9_c070;
    uint64_t v9_c09c;
    uint64_t v9_c0d4;
    uint64_t v9_c160;
    uint64_t v9_c1e0;
    uint64_t v9_c20;
    uint64_t v9_c208;
    uint64_t v9_c280;
    uint64_t v9_c5bc;
    uint64_t v9_c6dc;
    uint64_t v9_c700;
    uint64_t v9_c750;
    uint64_t v9_c7a8;
    uint64_t v9_c81c;
    uint64_t v9_cc90;
    uint64_t v9_ccf0;
    uint64_t v9_d058;
    uint64_t v9_d7d4;
    uint64_t v9_d850;
    uint64_t v9_d974;
    uint64_t v9_db88;
    uint64_t v9_dce4;
    uint64_t v9_e014;
    uint64_t v9_e73c;
    uint64_t v9_eb0;
    uint64_t v9_fac0;
L_1014b4364:;
    *(uint64_t *)(frame + 0xd0) = a0;  /* 0x1014b4394 */
    *(uint64_t *)(frame + 0xd8) = a1;  /* 0x1014b4394 */
    *(uint64_t *)(frame + 0x430) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1014b43a4 */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0xb0) = 0x101ffa890;  /* 0x1014b43b8 */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0xac) = ((*(uint32_t *)(0x1020f5d10)) == 0x0 ? 1 : 0);  /* 0x1014b43d8 */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0xa0) = 0x101fdd770;  /* 0x1014b43e4 */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0x9c) = 0x736;  /* 0x1014b43ec */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0x90) = 0x101ffa8a0;  /* 0x1014b43f8 */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0x80) = 0x101ffa8b0;  /* 0x1014b4404 */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0x70) = 0x101ffa8c0;  /* 0x1014b4410 */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0x60) = 0x101ffa8d0;  /* 0x1014b441c */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0x50) = 0x101ffa8e0;  /* 0x1014b4428 */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0x40) = 0x101fdd770;  /* 0x1014b442c */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0x3c) = 0x73c;  /* 0x1014b443c */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0x30) = 0x101ffa8f0;  /* 0x1014b4448 */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0x20) = 0x101ffa900;  /* 0x1014b4454 */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0x10) = 0x101ffa910;  /* 0x1014b4460 */
    *(uint64_t *)((sp + 0x4) + 0x378) = 0x101ffa920;  /* 0x1014b446c */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0xf4) = 0x101ffa930;  /* 0x1014b4478 */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0xe4) = 0x101ffa940;  /* 0x1014b4484 */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0xd4) = 0x101ffa950;  /* 0x1014b4490 */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0xc4) = 0x101ffa960;  /* 0x1014b449c */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0xb4) = 0x101ffa970;  /* 0x1014b44a8 */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0xa4) = 0x101ffa980;  /* 0x1014b44b4 */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0x94) = 0x101ffa990;  /* 0x1014b44c0 */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0x84) = 0x101ffa9a0;  /* 0x1014b44cc */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0x74) = 0x101ffa9b0;  /* 0x1014b44d8 */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0x64) = 0x101ffa9c0;  /* 0x1014b44e4 */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0x54) = 0x101ffa9d0;  /* 0x1014b44f0 */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0x44) = 0x101ffa9e0;  /* 0x1014b44fc */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0x34) = 0x101ffa9f0;  /* 0x1014b4508 */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0x24) = 0x101ffaa00;  /* 0x1014b4514 */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0x14) = 0x101ffaa10;  /* 0x1014b4520 */
    *(uint64_t *)((sp + 0x4) + 0x274 + 0x4) = 0x101ffaa20;  /* 0x1014b452c */
    *(uint64_t *)(frame + 0x4268) = 0x101ffaa30;  /* 0x1014b4544 */
    *(uint64_t *)(frame + 0x4258) = 0x101ffaa40;  /* 0x1014b4548 */
    *(uint64_t *)(frame + 0x4248) = 0x101ffaa50;  /* 0x1014b455c */
    *(uint64_t *)(frame + 0x4238) = 0x101ffaa60;  /* 0x1014b4560 */
    *(uint64_t *)(frame + 0x4228) = 0x101ffaa70;  /* 0x1014b4574 */
    *(uint64_t *)(frame + 0x4218) = 0x101ffaa80;  /* 0x1014b4578 */
    *(uint64_t *)(frame + 0x4208) = 0x101ffaa90;  /* 0x1014b458c */
    *(uint64_t *)(frame + 0x41f8) = 0x101ffaaa0;  /* 0x1014b4590 */
    *(uint64_t *)(frame + 0x41e8) = 0x101ffaab0;  /* 0x1014b45a4 */
    *(uint64_t *)(frame + 0x41d8) = 0x101ffaac0;  /* 0x1014b45a8 */
    *(uint64_t *)(frame + 0x41c8) = 0x101ffaad0;  /* 0x1014b45bc */
    *(uint64_t *)(frame + 0x41b8) = 0x101ffaae0;  /* 0x1014b45c0 */
    *(uint64_t *)(frame + 0x41a8) = 0x101ffaaf0;  /* 0x1014b45d4 */
    *(uint64_t *)(frame + 0x4198) = 0x101ffab00;  /* 0x1014b45d8 */
    *(uint64_t *)(frame + 0x4188) = 0x101ffab10;  /* 0x1014b45ec */
    *(uint64_t *)(frame + 0x4178) = 0x101ffab20;  /* 0x1014b45f0 */
    *(uint64_t *)(frame + 0x4168) = 0x101ffab30;  /* 0x1014b4604 */
    *(uint64_t *)(frame + 0x4158) = 0x101ffab40;  /* 0x1014b4608 */
    *(uint64_t *)(frame + 0x4148) = 0x101ffab50;  /* 0x1014b461c */
    *(uint64_t *)(frame + 0x4138) = 0x101ffab60;  /* 0x1014b4620 */
    *(uint64_t *)(frame + 0x4128) = 0x101ffab70;  /* 0x1014b4634 */
    *(uint64_t *)(frame + 0x4118) = 0x101ffab80;  /* 0x1014b4638 */
    *(uint64_t *)(frame + 0x4108) = 0x101ffab90;  /* 0x1014b464c */
    *(uint64_t *)(frame + 0x40f8) = 0x101ffaba0;  /* 0x1014b4650 */
    *(uint64_t *)(frame + 0x40e8) = 0x101ffabb0;  /* 0x1014b4664 */
    *(uint64_t *)(frame + 0x40d8) = 0x101ffabc0;  /* 0x1014b4668 */
    *(uint64_t *)(frame + 0x40c8) = 0x101ffabd0;  /* 0x1014b467c */
    *(uint64_t *)(frame + 0x40b8) = 0x101ffabe0;  /* 0x1014b4680 */
    *(uint64_t *)(frame + 0x40a8) = 0x101ffabf0;  /* 0x1014b4694 */
    *(uint64_t *)(frame + 0x4098) = 0x101ffac00;  /* 0x1014b4698 */
    *(uint64_t *)(frame + 0x4088) = 0x101ffac10;  /* 0x1014b46ac */
    *(uint64_t *)(frame + 0x4078) = 0x101ffac20;  /* 0x1014b46b0 */
    *(uint64_t *)(frame + 0x4068) = 0x101ffac30;  /* 0x1014b46c4 */
    *(uint64_t *)(frame + 0x4058) = 0x101ffac40;  /* 0x1014b46c8 */
    *(uint64_t *)(frame + 0x4048) = 0x101ffac50;  /* 0x1014b46dc */
    *(uint64_t *)(frame + 0x4038) = 0x101ffac60;  /* 0x1014b46e0 */
    *(uint64_t *)(frame + 0x4028) = 0x101ffac70;  /* 0x1014b46f4 */
    *(uint64_t *)(frame + 0x4018) = 0x101ffac80;  /* 0x1014b46f8 */
    *(uint64_t *)(frame + 0x4008) = 0x101ffac90;  /* 0x1014b470c */
    *(uint64_t *)(frame + 0x3ff8) = 0x101ffaca0;  /* 0x1014b4710 */
    *(uint64_t *)(frame + 0x3fe8) = 0x101ffacb0;  /* 0x1014b471c */
    *(uint64_t *)(frame + 0x3fd8) = 0x101fdd770;  /* 0x1014b4720 */
    *(uint64_t *)(frame + 0x3fd4) = 0x77a;  /* 0x1014b4728 */
    *(uint64_t *)(frame + 0x3fc8) = 0x101ffacc0;  /* 0x1014b473c */
    *(uint64_t *)(frame + 0x3fb8) = 0x101ffacd0;  /* 0x1014b4740 */
    *(uint64_t *)(frame + 0x3fa8) = 0x101fface0;  /* 0x1014b474c */
    *(uint64_t *)(frame + 0x3f98) = 0x101fdd770;  /* 0x1014b4750 */
    *(uint64_t *)(frame + 0x3f94) = 0x77f;  /* 0x1014b4758 */
    *(uint64_t *)(frame + 0x3f88) = 0x101ffacf0;  /* 0x1014b476c */
    *(uint64_t *)(frame + 0x3f78) = 0x101ffad00;  /* 0x1014b4770 */
    *(uint64_t *)(frame + 0x3f68) = 0x101ffad10;  /* 0x1014b4784 */
    *(uint64_t *)(frame + 0x3f58) = 0x101ffad20;  /* 0x1014b4788 */
    *(uint64_t *)(frame + 0x3f48) = 0x101ffad30;  /* 0x1014b479c */
    *(uint64_t *)(frame + 0x3f38) = 0x101ffad40;  /* 0x1014b47a0 */
    *(uint64_t *)(frame + 0x3f28) = 0x101ffad50;  /* 0x1014b47b4 */
    *(uint64_t *)(frame + 0x3f18) = 0x101ffad60;  /* 0x1014b47b8 */
    *(uint64_t *)(frame + 0x3f08) = 0x101ffad70;  /* 0x1014b47cc */
    *(uint64_t *)(frame + 0x3ef8) = 0x101ffad80;  /* 0x1014b47d0 */
    *(uint64_t *)(frame + 0x3ee8) = 0x101ffad90;  /* 0x1014b47dc */
    *(uint64_t *)(frame + 0x3ed8) = 0x101fdd770;  /* 0x1014b47e0 */
    *(uint64_t *)(frame + 0x3ed4) = 0x78e;  /* 0x1014b47e8 */
    *(uint64_t *)(frame + 0x3ec8) = 0x101ffada0;  /* 0x1014b47fc */
    *(uint64_t *)(frame + 0x3eb8) = 0x101ffadb0;  /* 0x1014b4800 */
    *(uint64_t *)(frame + 0x3ea8) = 0x101ffadc0;  /* 0x1014b4814 */
    *(uint64_t *)(frame + 0x3e98) = 0x101ffadd0;  /* 0x1014b4818 */
    *(uint64_t *)(frame + 0x3e88) = 0x101ffade0;  /* 0x1014b482c */
    *(uint64_t *)(frame + 0x3e78) = 0x101ffadf0;  /* 0x1014b4830 */
    *(uint64_t *)(frame + 0x3e68) = 0x101ffae00;  /* 0x1014b4844 */
    *(uint64_t *)(frame + 0x3e58) = 0x101ffae10;  /* 0x1014b4848 */
    *(uint64_t *)(frame + 0x3e48) = 0x101fdd770;  /* 0x1014b484c */
    *(uint64_t *)(frame + 0x3e44) = 0x77f;  /* 0x1014b4850 */
    *(uint64_t *)(frame + 0x3e38) = 0x101fdd770;  /* 0x1014b4854 */
    *(uint64_t *)(frame + 0x3e34) = 0x77e;  /* 0x1014b485c */
    *(uint64_t *)(frame + 0x3e28) = 0x101fdd770;  /* 0x1014b4860 */
    *(uint64_t *)(frame + 0x3e24) = 0x79c;  /* 0x1014b4868 */
    *(uint64_t *)(frame + 0x3e18) = 0x101fdd770;  /* 0x1014b486c */
    *(uint64_t *)(frame + 0x3e14) = 0x79c;  /* 0x1014b4870 */
    *(uint64_t *)(frame + 0x3e08) = 0x101ffae20;  /* 0x1014b487c */
    *(uint64_t *)(frame + 0x3df8) = 0x101ffae30;  /* 0x1014b4888 */
    *(uint64_t *)(frame + 0x3de8) = 0x101ffae40;  /* 0x1014b4894 */
    *(uint64_t *)(frame + 0x3dd8) = 0x101ffae50;  /* 0x1014b48a0 */
    *(uint64_t *)(frame + 0x3dc8) = 0x101ffae60;  /* 0x1014b48ac */
    *(uint64_t *)(frame + 0x3db8) = 0x101ffae70;  /* 0x1014b48b8 */
    *(uint64_t *)(frame + 0x3da8) = 0x101ffae80;  /* 0x1014b48c4 */
    *(uint64_t *)(frame + 0x3d98) = 0x101fdd770;  /* 0x1014b48c8 */
    *(uint64_t *)(frame + 0x3d94) = 0x7a5;  /* 0x1014b48d0 */
    *(uint64_t *)(frame + 0x3d88) = 0x101ffae90;  /* 0x1014b48dc */
    *(uint64_t *)(frame + 0x3d78) = 0x101ffaea0;  /* 0x1014b48e8 */
    *(uint64_t *)(frame + 0x3d68) = 0x101ffaeb0;  /* 0x1014b48f4 */
    *(uint64_t *)(frame + 0x3d58) = 0x101fdd770;  /* 0x1014b48f8 */
    *(uint64_t *)(frame + 0x3d54) = 0x7a9;  /* 0x1014b4900 */
    *(uint64_t *)(frame + 0x3d48) = 0x101ffaec0;  /* 0x1014b490c */
    *(uint64_t *)(frame + 0x3d38) = 0x101ffaed0;  /* 0x1014b4918 */
    *(uint64_t *)(frame + 0x3d28) = 0x101fdd770;  /* 0x1014b491c */
    *(uint64_t *)(frame + 0x3d24) = 0x7ac;  /* 0x1014b4924 */
    *(uint64_t *)(frame + 0x3d18) = 0x101ffaee0;  /* 0x1014b4930 */
    *(uint64_t *)(frame + 0x3d08) = 0x101ffaef0;  /* 0x1014b493c */
    *(uint64_t *)(frame + 0x3cf8) = 0x101ffaf00;  /* 0x1014b4948 */
    *(uint64_t *)(frame + 0x3ce8) = 0x101ffaf10;  /* 0x1014b4954 */
    *(uint64_t *)(frame + 0x3cd8) = 0x101ffaf20;  /* 0x1014b4960 */
    *(uint64_t *)(frame + 0x3cc8) = 0x101ffaf30;  /* 0x1014b496c */
    *(uint64_t *)(frame + 0x3cb8) = 0x101fdd770;  /* 0x1014b4970 */
    *(uint64_t *)(frame + 0x3cb4) = 0x7a5;  /* 0x1014b497c */
    *(uint64_t *)(frame + 0x3ca8) = 0x101ffaf40;  /* 0x1014b4980 */
    *(uint64_t *)(frame + 0x3c98) = 0x101ffaf50;  /* 0x1014b4994 */
    *(uint64_t *)(frame + 0x3c88) = 0x101ffaf60;  /* 0x1014b4998 */
    *(uint64_t *)(frame + 0x3c78) = 0x101ffaf70;  /* 0x1014b49ac */
    *(uint64_t *)(frame + 0x3c68) = 0x101ffaf80;  /* 0x1014b49b0 */
    *(uint64_t *)(frame + 0x3c58) = 0x101ffaf90;  /* 0x1014b49c4 */
    *(uint64_t *)(frame + 0x3c48) = 0x101ffafa0;  /* 0x1014b49c8 */
    *(uint64_t *)(frame + 0x3c38) = 0x101ffafb0;  /* 0x1014b49d4 */
    *(uint64_t *)(frame + 0x3c28) = 0x101fdd770;  /* 0x1014b49d8 */
    *(uint64_t *)(frame + 0x3c24) = 0x7be;  /* 0x1014b49e0 */
    *(uint64_t *)(frame + 0x3c18) = 0x101ffafc0;  /* 0x1014b49f4 */
    *(uint64_t *)(frame + 0x3c08) = 0x101ffafd0;  /* 0x1014b49f8 */
    *(uint64_t *)(frame + 0x3bf8) = 0x101ffafe0;  /* 0x1014b4a04 */
    *(uint64_t *)(frame + 0x3be8) = 0x101fdd770;  /* 0x1014b4a08 */
    *(uint64_t *)(frame + 0x3be4) = 0x7c3;  /* 0x1014b4a10 */
    *(uint64_t *)(frame + 0x3bd8) = 0x101ffaff0;  /* 0x1014b4a24 */
    *(uint64_t *)(frame + 0x3bc8) = 0x101ffb000;  /* 0x1014b4a28 */
    *(uint64_t *)(frame + 0x3bb8) = 0x101ffb010;  /* 0x1014b4a3c */
    *(uint64_t *)(frame + 0x3ba8) = 0x101ffb020;  /* 0x1014b4a40 */
    *(uint64_t *)(frame + 0x3b98) = 0x101ffb030;  /* 0x1014b4a54 */
    *(uint64_t *)(frame + 0x3b88) = 0x101ffb040;  /* 0x1014b4a58 */
    *(uint64_t *)(frame + 0x3b78) = 0x101ffb050;  /* 0x1014b4a64 */
    *(uint64_t *)(frame + 0x3b68) = 0x101fdd770;  /* 0x1014b4a68 */
    *(uint64_t *)(frame + 0x3b64) = 0x7ce;  /* 0x1014b4a70 */
    *(uint64_t *)(frame + 0x3b58) = 0x101ffb060;  /* 0x1014b4a84 */
    *(uint64_t *)(frame + 0x3b48) = 0x101ffb070;  /* 0x1014b4a88 */
    *(uint64_t *)(frame + 0x3b38) = 0x101ffb080;  /* 0x1014b4a9c */
    *(uint64_t *)(frame + 0x3b28) = 0x101ffb090;  /* 0x1014b4aa0 */
    *(uint64_t *)(frame + 0x3b18) = 0x101ffb0a0;  /* 0x1014b4ab4 */
    *(uint64_t *)(frame + 0x3b08) = 0x101ffb0b0;  /* 0x1014b4ab8 */
    *(uint64_t *)(frame + 0x3af8) = 0x101ffb0c0;  /* 0x1014b4acc */
    *(uint64_t *)(frame + 0x3ae8) = 0x101ffb0d0;  /* 0x1014b4ad0 */
    *(uint64_t *)(frame + 0x3ad8) = 0x101ffb0e0;  /* 0x1014b4ae4 */
    *(uint64_t *)(frame + 0x3ac8) = 0x101ffb0f0;  /* 0x1014b4ae8 */
    *(uint64_t *)(frame + 0x3ab8) = 0x101fdd770;  /* 0x1014b4aec */
    *(uint64_t *)(frame + 0x3ab4) = 0x7c3;  /* 0x1014b4af0 */
    *(uint64_t *)(frame + 0x3aa8) = 0x101fdd770;  /* 0x1014b4af4 */
    *(uint64_t *)(frame + 0x3aa4) = 0x7c2;  /* 0x1014b4afc */
    *(uint64_t *)(frame + 0x3a98) = 0x101fdd770;  /* 0x1014b4b00 */
    *(uint64_t *)(frame + 0x3a94) = 0x7de;  /* 0x1014b4b08 */
    *(uint64_t *)(frame + 0x3a88) = 0x101fdd770;  /* 0x1014b4b0c */
    *(uint64_t *)(frame + 0x3a84) = 0x7de;  /* 0x1014b4b10 */
    *(uint64_t *)(frame + 0x3a78) = 0x101ffb100;  /* 0x1014b4b1c */
    *(uint64_t *)(frame + 0x3a68) = 0x101ffb110;  /* 0x1014b4b28 */
    *(uint64_t *)(frame + 0x3a58) = 0x101ffb120;  /* 0x1014b4b34 */
    *(uint64_t *)(frame + 0x3a48) = 0x101ffb130;  /* 0x1014b4b40 */
    *(uint64_t *)(frame + 0x3a38) = 0x101ffb140;  /* 0x1014b4b4c */
    *(uint64_t *)(frame + 0x3a28) = 0x101fdd770;  /* 0x1014b4b50 */
    *(uint64_t *)(frame + 0x3a24) = 0x7e5;  /* 0x1014b4b58 */
    *(uint64_t *)(frame + 0x3a18) = 0x101ffb150;  /* 0x1014b4b64 */
    *(uint64_t *)(frame + 0x3a08) = 0x101ffb160;  /* 0x1014b4b70 */
    *(uint64_t *)(frame + 0x39f8) = 0x101ffb170;  /* 0x1014b4b7c */
    *(uint64_t *)(frame + 0x39e8) = 0x101fdd770;  /* 0x1014b4b80 */
    *(uint64_t *)(frame + 0x39e4) = 0x7e9;  /* 0x1014b4b88 */
    *(uint64_t *)(frame + 0x39d8) = 0x101ffb180;  /* 0x1014b4b94 */
    *(uint64_t *)(frame + 0x39c8) = 0x101ffb190;  /* 0x1014b4ba0 */
    *(uint64_t *)(frame + 0x39b8) = 0x101fdd770;  /* 0x1014b4ba4 */
    *(uint64_t *)(frame + 0x39b4) = 0x7ec;  /* 0x1014b4bac */
    *(uint64_t *)(frame + 0x39a8) = 0x101ffb1a0;  /* 0x1014b4bb8 */
    *(uint64_t *)(frame + 0x3998) = 0x101ffb1b0;  /* 0x1014b4bc4 */
    *(uint64_t *)(frame + 0x3988) = 0x101ffb1c0;  /* 0x1014b4bd0 */
    *(uint64_t *)(frame + 0x3978) = 0x101ffb1d0;  /* 0x1014b4bdc */
    *(uint64_t *)(frame + 0x3968) = 0x101fdd770;  /* 0x1014b4be0 */
    *(uint64_t *)(frame + 0x3964) = 0x7e5;  /* 0x1014b4bec */
    *(uint64_t *)(frame + 0x3958) = 0x101ffb1e0;  /* 0x1014b4bf0 */
    *(uint64_t *)(frame + 0x3948) = 0x101ffb1f0;  /* 0x1014b4c04 */
    *(uint64_t *)(frame + 0x3938) = 0x101ffb200;  /* 0x1014b4c08 */
    *(uint64_t *)(frame + 0x3928) = 0x101ffb210;  /* 0x1014b4c1c */
    *(uint64_t *)(frame + 0x3918) = 0x101ffb220;  /* 0x1014b4c20 */
    *(uint64_t *)(frame + 0x3908) = 0x101ffb230;  /* 0x1014b4c34 */
    *(uint64_t *)(frame + 0x38f8) = 0x101ffb240;  /* 0x1014b4c38 */
    *(uint64_t *)(frame + 0x38e8) = 0x101ffb250;  /* 0x1014b4c4c */
    *(uint64_t *)(frame + 0x38d8) = 0x101ffb260;  /* 0x1014b4c50 */
    *(uint64_t *)(frame + 0x38c8) = 0x101ffb270;  /* 0x1014b4c64 */
    *(uint64_t *)(frame + 0x38b8) = 0x101ffb280;  /* 0x1014b4c68 */
    *(uint64_t *)(frame + 0x38a8) = 0x101ffb290;  /* 0x1014b4c7c */
    *(uint64_t *)(frame + 0x3898) = 0x101ffb2a0;  /* 0x1014b4c80 */
    *(uint64_t *)(frame + 0x3888) = 0x101ffb2b0;  /* 0x1014b4c94 */
    *(uint64_t *)(frame + 0x3878) = 0x101ffb2c0;  /* 0x1014b4c98 */
    *(uint64_t *)(frame + 0x3868) = 0x101ffb2d0;  /* 0x1014b4cac */
    *(uint64_t *)(frame + 0x3858) = 0x101ffb2e0;  /* 0x1014b4cb0 */
    *(uint64_t *)(frame + 0x3848) = 0x101ffb2f0;  /* 0x1014b4cc4 */
    *(uint64_t *)(frame + 0x3838) = 0x101ffb300;  /* 0x1014b4cc8 */
    *(uint64_t *)(frame + 0x3828) = 0x101ffb310;  /* 0x1014b4cd4 */
    *(uint64_t *)(frame + 0x3818) = 0x101fdd770;  /* 0x1014b4cd8 */
    *(uint64_t *)(frame + 0x3814) = 0x807;  /* 0x1014b4ce0 */
    *(uint64_t *)(frame + 0x3808) = 0x101ffb320;  /* 0x1014b4cec */
    *(uint64_t *)(frame + 0x37f8) = 0x101fdd770;  /* 0x1014b4cf0 */
    *(uint64_t *)(frame + 0x37f4) = 0x80a;  /* 0x1014b4cf8 */
    *(uint64_t *)(frame + 0x37e8) = 0x101ffb330;  /* 0x1014b4d0c */
    *(uint64_t *)(frame + 0x37d8) = 0x101ffb340;  /* 0x1014b4d10 */
    *(uint64_t *)(frame + 0x37c8) = 0x101ffb350;  /* 0x1014b4d24 */
    *(uint64_t *)(frame + 0x37b8) = 0x101ffb360;  /* 0x1014b4d28 */
    *(uint64_t *)(frame + 0x37a8) = 0x101ffb370;  /* 0x1014b4d3c */
    *(uint64_t *)(frame + 0x3798) = 0x101ffb380;  /* 0x1014b4d40 */
    *(uint64_t *)(frame + 0x3788) = 0x101ffb390;  /* 0x1014b4d54 */
    *(uint64_t *)(frame + 0x3778) = 0x101ffb3a0;  /* 0x1014b4d58 */
    *(uint64_t *)(frame + 0x3768) = 0x101ffb3b0;  /* 0x1014b4d6c */
    *(uint64_t *)(frame + 0x3758) = 0x101ffb3c0;  /* 0x1014b4d70 */
    *(uint64_t *)(frame + 0x3748) = 0x101ffb3d0;  /* 0x1014b4d7c */
    *(uint64_t *)(frame + 0x3738) = 0x101fdd770;  /* 0x1014b4d80 */
    *(uint64_t *)(frame + 0x3734) = 0x819;  /* 0x1014b4d88 */
    *(uint64_t *)(frame + 0x3728) = 0x101ffb3e0;  /* 0x1014b4d9c */
    *(uint64_t *)(frame + 0x3718) = 0x101ffb3f0;  /* 0x1014b4da0 */
    *(uint64_t *)(frame + 0x3708) = 0x101ffb400;  /* 0x1014b4db4 */
    *(uint64_t *)(frame + 0x36f8) = 0x101ffb410;  /* 0x1014b4db8 */
    *(uint64_t *)(frame + 0x36e8) = 0x101ffb420;  /* 0x1014b4dcc */
    *(uint64_t *)(frame + 0x36d8) = 0x101ffb430;  /* 0x1014b4dd0 */
    *(uint64_t *)(frame + 0x36c8) = 0x101ffb440;  /* 0x1014b4de4 */
    *(uint64_t *)(frame + 0x36b8) = 0x101ffb450;  /* 0x1014b4de8 */
    *(uint64_t *)(frame + 0x36a8) = 0x101ffb460;  /* 0x1014b4dfc */
    *(uint64_t *)(frame + 0x3698) = 0x101ffb470;  /* 0x1014b4e00 */
    *(uint64_t *)(frame + 0x3688) = 0x101fdd770;  /* 0x1014b4e04 */
    *(uint64_t *)(frame + 0x3684) = 0x80a;  /* 0x1014b4e08 */
    *(uint64_t *)(frame + 0x3678) = 0x101fdd770;  /* 0x1014b4e0c */
    *(uint64_t *)(frame + 0x3674) = 0x809;  /* 0x1014b4e14 */
    *(uint64_t *)(frame + 0x3668) = 0x101fdd770;  /* 0x1014b4e18 */
    *(uint64_t *)(frame + 0x2e54) = 0x8b9;  /* 0x1014b4e20 */
    *(uint64_t *)(frame + 0x2c98) = 0x101ffbc70;  /* 0x1014b4e34 */
    *(uint64_t *)(frame + 0x2c68) = 0x101ffbca0;  /* 0x1014b4e40 */
    *(uint64_t *)(frame + 0x2c88) = 0x101ffbc80;  /* 0x1014b4e4c */
    *(uint64_t *)(frame + 0x2c78) = 0x101ffbc90;  /* 0x1014b4e58 */
    *(uint64_t *)(frame + 0x2cd8) = 0x101ffbc40;  /* 0x1014b4e64 */
    *(uint64_t *)(frame + 0x2ca8) = 0x101fdd770;  /* 0x1014b4e68 */
    *(uint64_t *)(frame + 0x2ca4) = 0x8d7;  /* 0x1014b4e70 */
    *(uint64_t *)(frame + 0x2cc8) = 0x101ffbc50;  /* 0x1014b4e7c */
    *(uint64_t *)(frame + 0x2cb8) = 0x101ffbc60;  /* 0x1014b4e88 */
    *(uint64_t *)(frame + 0x2db8) = 0x101ffbb80;  /* 0x1014b4e90 */
    *(uint64_t *)(frame + 0x2d54) = 0x8bc;  /* 0x1014b4e94 */
    *(uint64_t *)(frame + 0x2ce8) = 0x101fdd770;  /* 0x1014b4e98 */
    *(uint64_t *)(frame + 0x2ce4) = 0x8d2;  /* 0x1014b4ea0 */
    *(uint64_t *)(frame + 0x2d08) = 0x101ffbc20;  /* 0x1014b4eac */
    *(uint64_t *)(frame + 0x2cf8) = 0x101ffbc30;  /* 0x1014b4eb8 */
    *(uint64_t *)(frame + 0x2d28) = 0x101ffbc00;  /* 0x1014b4ec4 */
    *(uint64_t *)(frame + 0x2d18) = 0x101ffbc10;  /* 0x1014b4ed0 */
    *(uint64_t *)(frame + 0x2d48) = 0x101ffbbe0;  /* 0x1014b4edc */
    *(uint64_t *)(frame + 0x2d38) = 0x101ffbbf0;  /* 0x1014b4ee8 */
    *(uint64_t *)(frame + 0x2d68) = 0x101ffbbd0;  /* 0x1014b4ef4 */
    *(uint64_t *)(frame + 0x2d58) = 0x101fdd770;  /* 0x1014b4f00 */
    *(uint64_t *)(frame + 0x2d88) = 0x101ffbbb0;  /* 0x1014b4f04 */
    *(uint64_t *)(frame + 0x2d78) = 0x101ffbbc0;  /* 0x1014b4f10 */
    *(uint64_t *)(frame + 0x2da8) = 0x101ffbb90;  /* 0x1014b4f1c */
    *(uint64_t *)(frame + 0x2d98) = 0x101ffbba0;  /* 0x1014b4f28 */
    *(uint64_t *)(frame + 0x2e18) = 0x101ffbb40;  /* 0x1014b4f34 */
    *(uint64_t *)(frame + 0x2df4) = 0x8c0;  /* 0x1014b4f3c */
    *(uint64_t *)(frame + 0x2dc8) = 0x101fdd770;  /* 0x1014b4f40 */
    *(uint64_t *)(frame + 0x2dc4) = 0x8c3;  /* 0x1014b4f48 */
    *(uint64_t *)(frame + 0x2de8) = 0x101ffbb60;  /* 0x1014b4f54 */
    *(uint64_t *)(frame + 0x2dd8) = 0x101ffbb70;  /* 0x1014b4f60 */
    *(uint64_t *)(frame + 0x2e08) = 0x101ffbb50;  /* 0x1014b4f6c */
    *(uint64_t *)(frame + 0x2df8) = 0x101fdd770;  /* 0x1014b4f78 */
    *(uint64_t *)(frame + 0x2e48) = 0x101ffbb20;  /* 0x1014b4f7c */
    *(uint64_t *)(frame + 0x2e38) = 0x101fdd770;  /* 0x1014b4f80 */
    *(uint64_t *)(frame + 0x2e34) = 0x8bc;  /* 0x1014b4f84 */
    *(uint64_t *)(frame + 0x2e28) = 0x101ffbb30;  /* 0x1014b4f90 */
    *(uint64_t *)(frame + 0x2e68) = 0x101fdd770;  /* 0x1014b4fa0 */
    *(uint64_t *)(frame + 0x2e64) = 0x8b9;  /* 0x1014b4fa4 */
    *(uint64_t *)(frame + 0x2e58) = 0x101fdd770;  /* 0x1014b4fa8 */
    *(uint64_t *)(frame + 0x2ee8) = 0x101ffbac0;  /* 0x1014b4fb0 */
    *(uint64_t *)(frame + 0x2e84) = 0x8a2;  /* 0x1014b4fb4 */
    *(uint64_t *)(frame + 0x2e78) = 0x101fdd770;  /* 0x1014b4fb8 */
    *(uint64_t *)(frame + 0x2e74) = 0x89f;  /* 0x1014b4fc0 */
    *(uint64_t *)(frame + 0x2e98) = 0x101ffbb10;  /* 0x1014b4fcc */
    *(uint64_t *)(frame + 0x2e88) = 0x101fdd770;  /* 0x1014b4fd8 */
    *(uint64_t *)(frame + 0x2eb8) = 0x101ffbaf0;  /* 0x1014b4fdc */
    *(uint64_t *)(frame + 0x2ea8) = 0x101ffbb00;  /* 0x1014b4fe8 */
    *(uint64_t *)(frame + 0x2ed8) = 0x101ffbad0;  /* 0x1014b4ff4 */
    *(uint64_t *)(frame + 0x2ec8) = 0x101ffbae0;  /* 0x1014b5000 */
    *(uint64_t *)(frame + 0x2f68) = 0x101ffba50;  /* 0x1014b500c */
    *(uint64_t *)(frame + 0x2ef4) = 0x8ad;  /* 0x1014b5014 */
    *(uint64_t *)(frame + 0x2ef8) = 0x101fdd770;  /* 0x1014b5020 */
    *(uint64_t *)(frame + 0x2f18) = 0x101ffbaa0;  /* 0x1014b5024 */
    *(uint64_t *)(frame + 0x2f08) = 0x101ffbab0;  /* 0x1014b5030 */
    *(uint64_t *)(frame + 0x2f38) = 0x101ffba80;  /* 0x1014b503c */
    *(uint64_t *)(frame + 0x2f28) = 0x101ffba90;  /* 0x1014b5048 */
    *(uint64_t *)(frame + 0x2f58) = 0x101ffba60;  /* 0x1014b5054 */
    *(uint64_t *)(frame + 0x2f48) = 0x101ffba70;  /* 0x1014b5060 */
    *(uint64_t *)(frame + 0x3284) = 0x86e;  /* 0x1014b506c */
    *(uint64_t *)(frame + 0x2fe8) = 0x101ffb9e0;  /* 0x1014b5070 */
    *(uint64_t *)(frame + 0x2f78) = 0x101fdd770;  /* 0x1014b507c */
    *(uint64_t *)(frame + 0x2f74) = 0x8a2;  /* 0x1014b5080 */
    *(uint64_t *)(frame + 0x2f98) = 0x101ffba30;  /* 0x1014b508c */
    *(uint64_t *)(frame + 0x2f88) = 0x101ffba40;  /* 0x1014b5098 */
    *(uint64_t *)(frame + 0x2fb8) = 0x101ffba10;  /* 0x1014b50a4 */
    *(uint64_t *)(frame + 0x2fa8) = 0x101ffba20;  /* 0x1014b50b0 */
    *(uint64_t *)(frame + 0x2fd8) = 0x101ffb9f0;  /* 0x1014b50bc */
    *(uint64_t *)(frame + 0x2fc8) = 0x101ffba00;  /* 0x1014b50c8 */
    *(uint64_t *)(frame + 0x3188) = 0x101ffb860;  /* 0x1014b50d0 */
    *(uint64_t *)(frame + 0x3124) = 0x877;  /* 0x1014b50d4 */
    *(uint64_t *)(frame + 0x2ff8) = 0x101fdd770;  /* 0x1014b50d8 */
    *(uint64_t *)(frame + 0x2ff4) = 0x899;  /* 0x1014b50e0 */
    *(uint64_t *)(frame + 0x3018) = 0x101ffb9c0;  /* 0x1014b50ec */
    *(uint64_t *)(frame + 0x3008) = 0x101ffb9d0;  /* 0x1014b50f8 */
    *(uint64_t *)(frame + 0x3038) = 0x101ffb9a0;  /* 0x1014b5104 */
    *(uint64_t *)(frame + 0x3028) = 0x101ffb9b0;  /* 0x1014b5110 */
    *(uint64_t *)(frame + 0x3058) = 0x101ffb980;  /* 0x1014b511c */
    *(uint64_t *)(frame + 0x3048) = 0x101ffb990;  /* 0x1014b5128 */
    *(uint64_t *)(frame + 0x3078) = 0x101ffb960;  /* 0x1014b5134 */
    *(uint64_t *)(frame + 0x3068) = 0x101ffb970;  /* 0x1014b5140 */
    *(uint64_t *)(frame + 0x3098) = 0x101ffb940;  /* 0x1014b514c */
    *(uint64_t *)(frame + 0x3088) = 0x101ffb950;  /* 0x1014b5158 */
    *(uint64_t *)(frame + 0x30b8) = 0x101ffb920;  /* 0x1014b5164 */
    *(uint64_t *)(frame + 0x30a8) = 0x101ffb930;  /* 0x1014b5170 */
    *(uint64_t *)(frame + 0x30d8) = 0x101ffb900;  /* 0x1014b517c */
    *(uint64_t *)(frame + 0x30c8) = 0x101ffb910;  /* 0x1014b5188 */
    *(uint64_t *)(frame + 0x30f8) = 0x101ffb8e0;  /* 0x1014b5194 */
    *(uint64_t *)(frame + 0x30e8) = 0x101ffb8f0;  /* 0x1014b51a0 */
    *(uint64_t *)(frame + 0x3118) = 0x101ffb8c0;  /* 0x1014b51ac */
    *(uint64_t *)(frame + 0x3108) = 0x101ffb8d0;  /* 0x1014b51b8 */
    *(uint64_t *)(frame + 0x3138) = 0x101ffb8b0;  /* 0x1014b51c4 */
    *(uint64_t *)(frame + 0x3128) = 0x101fdd770;  /* 0x1014b51d0 */
    *(uint64_t *)(frame + 0x3158) = 0x101ffb890;  /* 0x1014b51d4 */
    *(uint64_t *)(frame + 0x3148) = 0x101ffb8a0;  /* 0x1014b51e0 */
    *(uint64_t *)(frame + 0x3178) = 0x101ffb870;  /* 0x1014b51ec */
    *(uint64_t *)(frame + 0x3168) = 0x101ffb880;  /* 0x1014b51f8 */
    *(uint64_t *)(frame + 0x31e8) = 0x101ffb820;  /* 0x1014b5204 */
    *(uint64_t *)(frame + 0x31c4) = 0x87b;  /* 0x1014b520c */
    *(uint64_t *)(frame + 0x3198) = 0x101fdd770;  /* 0x1014b5210 */
    *(uint64_t *)(frame + 0x3194) = 0x87e;  /* 0x1014b5218 */
    *(uint64_t *)(frame + 0x31b8) = 0x101ffb840;  /* 0x1014b5224 */
    *(uint64_t *)(frame + 0x31a8) = 0x101ffb850;  /* 0x1014b5230 */
    *(uint64_t *)(frame + 0x31d8) = 0x101ffb830;  /* 0x1014b523c */
    *(uint64_t *)(frame + 0x31c8) = 0x101fdd770;  /* 0x1014b5248 */
    *(uint64_t *)(frame + 0x3204) = 0x877;  /* 0x1014b524c */
    *(uint64_t *)(frame + 0x31f8) = 0x101ffb810;  /* 0x1014b5258 */
    *(uint64_t *)(frame + 0x3278) = 0x101ffb7a0;  /* 0x1014b5264 */
    *(uint64_t *)(frame + 0x3268) = 0x101ffb7b0;  /* 0x1014b5268 */
    *(uint64_t *)(frame + 0x3218) = 0x101ffb800;  /* 0x1014b5274 */
    *(uint64_t *)(frame + 0x3208) = 0x101fdd770;  /* 0x1014b5278 */
    *(uint64_t *)(frame + 0x3238) = 0x101ffb7e0;  /* 0x1014b5284 */
    *(uint64_t *)(frame + 0x3228) = 0x101ffb7f0;  /* 0x1014b5290 */
    *(uint64_t *)(frame + 0x3258) = 0x101ffb7c0;  /* 0x1014b529c */
    *(uint64_t *)(frame + 0x3248) = 0x101ffb7d0;  /* 0x1014b52a8 */
    *(uint64_t *)(frame + 0x3298) = 0x101fdd770;  /* 0x1014b52b8 */
    *(uint64_t *)(frame + 0x3294) = 0x86e;  /* 0x1014b52bc */
    *(uint64_t *)(frame + 0x3288) = 0x101fdd770;  /* 0x1014b52c0 */
    *(uint64_t *)(frame + 0x3358) = 0x101ffb700;  /* 0x1014b52c8 */
    *(uint64_t *)(frame + 0x32b4) = 0x84f;  /* 0x1014b52cc */
    *(uint64_t *)(frame + 0x32a8) = 0x101fdd770;  /* 0x1014b52d0 */
    *(uint64_t *)(frame + 0x32a4) = 0x84c;  /* 0x1014b52d8 */
    *(uint64_t *)(frame + 0x32c8) = 0x101ffb790;  /* 0x1014b52e4 */
    *(uint64_t *)(frame + 0x32b8) = 0x101fdd770;  /* 0x1014b52f0 */
    *(uint64_t *)(frame + 0x32e8) = 0x101ffb770;  /* 0x1014b52f4 */
    *(uint64_t *)(frame + 0x32d8) = 0x101ffb780;  /* 0x1014b5300 */
    *(uint64_t *)(frame + 0x3308) = 0x101ffb750;  /* 0x1014b530c */
    *(uint64_t *)(frame + 0x32f8) = 0x101ffb760;  /* 0x1014b5318 */
    *(uint64_t *)(frame + 0x3328) = 0x101ffb730;  /* 0x1014b5324 */
    *(uint64_t *)(frame + 0x3318) = 0x101ffb740;  /* 0x1014b5330 */
    *(uint64_t *)(frame + 0x3348) = 0x101ffb710;  /* 0x1014b533c */
    *(uint64_t *)(frame + 0x3338) = 0x101ffb720;  /* 0x1014b5348 */
    *(uint64_t *)(frame + 0x3418) = 0x101ffb650;  /* 0x1014b5354 */
    *(uint64_t *)(frame + 0x3364) = 0x85e;  /* 0x1014b535c */
    *(uint64_t *)(frame + 0x3368) = 0x101fdd770;  /* 0x1014b5368 */
    *(uint64_t *)(frame + 0x3388) = 0x101ffb6e0;  /* 0x1014b536c */
    *(uint64_t *)(frame + 0x3378) = 0x101ffb6f0;  /* 0x1014b5378 */
    *(uint64_t *)(frame + 0x33a8) = 0x101ffb6c0;  /* 0x1014b5384 */
    *(uint64_t *)(frame + 0x3398) = 0x101ffb6d0;  /* 0x1014b5390 */
    *(uint64_t *)(frame + 0x33c8) = 0x101ffb6a0;  /* 0x1014b539c */
    *(uint64_t *)(frame + 0x33b8) = 0x101ffb6b0;  /* 0x1014b53a8 */
    *(uint64_t *)(frame + 0x33e8) = 0x101ffb680;  /* 0x1014b53b4 */
    *(uint64_t *)(frame + 0x33d8) = 0x101ffb690;  /* 0x1014b53c0 */
    *(uint64_t *)(frame + 0x3408) = 0x101ffb660;  /* 0x1014b53cc */
    *(uint64_t *)(frame + 0x33f8) = 0x101ffb670;  /* 0x1014b53d8 */
    *(uint64_t *)(frame + 0x3664) = 0x829;  /* 0x1014b53e4 */
    *(uint64_t *)(frame + 0x3478) = 0x101ffb600;  /* 0x1014b53e8 */
    *(uint64_t *)(frame + 0x3428) = 0x101fdd770;  /* 0x1014b53f4 */
    *(uint64_t *)(frame + 0x3424) = 0x84f;  /* 0x1014b53f8 */
    *(uint64_t *)(frame + 0x3448) = 0x101ffb630;  /* 0x1014b5404 */
    *(uint64_t *)(frame + 0x3438) = 0x101ffb640;  /* 0x1014b5410 */
    *(uint64_t *)(frame + 0x3468) = 0x101ffb610;  /* 0x1014b541c */
    *(uint64_t *)(frame + 0x3458) = 0x101ffb620;  /* 0x1014b5428 */
    *(uint64_t *)(frame + 0x3598) = 0x101ffb500;  /* 0x1014b5430 */
    *(uint64_t *)(frame + 0x3514) = 0x830;  /* 0x1014b5434 */
    *(uint64_t *)(frame + 0x3488) = 0x101fdd770;  /* 0x1014b5438 */
    *(uint64_t *)(frame + 0x3484) = 0x848;  /* 0x1014b5440 */
    *(uint64_t *)(frame + 0x34a8) = 0x101ffb5e0;  /* 0x1014b544c */
    *(uint64_t *)(frame + 0x3498) = 0x101ffb5f0;  /* 0x1014b5458 */
    *(uint64_t *)(frame + 0x34c8) = 0x101ffb5c0;  /* 0x1014b5464 */
    *(uint64_t *)(frame + 0x34b8) = 0x101ffb5d0;  /* 0x1014b5470 */
    *(uint64_t *)(frame + 0x34e8) = 0x101ffb5a0;  /* 0x1014b547c */
    *(uint64_t *)(frame + 0x34d8) = 0x101ffb5b0;  /* 0x1014b5488 */
    *(uint64_t *)(frame + 0x3508) = 0x101ffb580;  /* 0x1014b5494 */
    *(uint64_t *)(frame + 0x34f8) = 0x101ffb590;  /* 0x1014b54a0 */
    *(uint64_t *)(frame + 0x3528) = 0x101ffb570;  /* 0x1014b54ac */
    *(uint64_t *)(frame + 0x3518) = 0x101fdd770;  /* 0x1014b54b8 */
    *(uint64_t *)(frame + 0x3548) = 0x101ffb550;  /* 0x1014b54bc */
    *(uint64_t *)(frame + 0x3538) = 0x101ffb560;  /* 0x1014b54c8 */
    *(uint64_t *)(frame + 0x3568) = 0x101ffb530;  /* 0x1014b54d4 */
    *(uint64_t *)(frame + 0x3558) = 0x101ffb540;  /* 0x1014b54e0 */
    *(uint64_t *)(frame + 0x3588) = 0x101ffb510;  /* 0x1014b54ec */
    *(uint64_t *)(frame + 0x3578) = 0x101ffb520;  /* 0x1014b54f8 */
    *(uint64_t *)(frame + 0x35d8) = 0x101ffb4e0;  /* 0x1014b5504 */
    *(uint64_t *)(frame + 0x35b4) = 0x834;  /* 0x1014b550c */
    *(uint64_t *)(frame + 0x35a8) = 0x101fdd770;  /* 0x1014b5510 */
    *(uint64_t *)(frame + 0x35a4) = 0x835;  /* 0x1014b5518 */
    *(uint64_t *)(frame + 0x35c8) = 0x101ffb4f0;  /* 0x1014b5524 */
    *(uint64_t *)(frame + 0x35b8) = 0x101fdd770;  /* 0x1014b5530 */
    *(uint64_t *)(frame + 0x35f4) = 0x830;  /* 0x1014b5534 */
    *(uint64_t *)(frame + 0x35e8) = 0x101ffb4d0;  /* 0x1014b5540 */
    *(uint64_t *)(frame + 0x3648) = 0x101ffb480;  /* 0x1014b554c */
    *(uint64_t *)(frame + 0x3638) = 0x101ffb490;  /* 0x1014b5550 */
    *(uint64_t *)(frame + 0x3608) = 0x101ffb4c0;  /* 0x1014b555c */
    *(uint64_t *)(frame + 0x35f8) = 0x101fdd770;  /* 0x1014b5560 */
    *(uint64_t *)(frame + 0x3628) = 0x101ffb4a0;  /* 0x1014b556c */
    *(uint64_t *)(frame + 0x3618) = 0x101ffb4b0;  /* 0x1014b5578 */
    *(uint64_t *)(frame + 0x3658) = 0x101fdd770;  /* 0x1014b557c */
    *(uint64_t *)(frame + 0x3654) = 0x829;  /* 0x1014b5580 */
    *(uint64_t *)(frame + 0x2c58) = 0x101ffbcb0;  /* 0x1014b5594 */
    *(uint64_t *)(frame + 0x2c48) = 0x101ffbcc0;  /* 0x1014b5598 */
    *(uint64_t *)(frame + 0x2c38) = 0x101ffbcd0;  /* 0x1014b55ac */
    *(uint64_t *)(frame + 0x2c28) = 0x101ffbce0;  /* 0x1014b55b0 */
    *(uint64_t *)(frame + 0x2c18) = 0x101ffbcf0;  /* 0x1014b55c4 */
    *(uint64_t *)(frame + 0x2c08) = 0x101ffbd00;  /* 0x1014b55c8 */
    *(uint64_t *)(frame + 0x2bf8) = 0x101ffbd10;  /* 0x1014b55d4 */
    *(uint64_t *)(frame + 0x2be8) = 0x101fdd770;  /* 0x1014b55d8 */
    *(uint64_t *)(frame + 0x2be4) = 0x8e6;  /* 0x1014b55e0 */
    *(uint64_t *)(frame + 0x2bd8) = 0x101ffbd20;  /* 0x1014b55f4 */
    *(uint64_t *)(frame + 0x2bc8) = 0x101ffbd30;  /* 0x1014b55f8 */
    *(uint64_t *)(frame + 0x2bb8) = 0x101ffbd40;  /* 0x1014b560c */
    *(uint64_t *)(frame + 0x2ba8) = 0x101ffbd50;  /* 0x1014b5610 */
    *(uint64_t *)(frame + 0x2b98) = 0x101ffbd60;  /* 0x1014b5624 */
    *(uint64_t *)(frame + 0x2b88) = 0x101ffbd70;  /* 0x1014b5628 */
    *(uint64_t *)(frame + 0x2b78) = 0x101ffbd80;  /* 0x1014b563c */
    *(uint64_t *)(frame + 0x2b68) = 0x101ffbd90;  /* 0x1014b5640 */
    *(uint64_t *)(frame + 0x2b58) = 0x101ffbda0;  /* 0x1014b5654 */
    *(uint64_t *)(frame + 0x2b48) = 0x101ffbdb0;  /* 0x1014b5658 */
    *(uint64_t *)(frame + 0x2b38) = 0x101ffbdc0;  /* 0x1014b566c */
    *(uint64_t *)(frame + 0x2b28) = 0x101ffbdd0;  /* 0x1014b5670 */
    *(uint64_t *)(frame + 0x2b18) = 0x101fdd770;  /* 0x1014b5674 */
    *(uint64_t *)(frame + 0x2b14) = 0x8d7;  /* 0x1014b5678 */
    *(uint64_t *)(frame + 0x2b08) = 0x101fdd770;  /* 0x1014b567c */
    *(uint64_t *)(frame + 0x2b04) = 0x8d6;  /* 0x1014b5684 */
    *(uint64_t *)(frame + 0x2af8) = 0x101fdd770;  /* 0x1014b5688 */
    *(uint64_t *)(frame + 0x2af4) = 0x8f8;  /* 0x1014b5690 */
    *(uint64_t *)(frame + 0x2ae8) = 0x101fdd770;  /* 0x1014b5694 */
    *(uint64_t *)(frame + 0x2ae4) = 0x8f8;  /* 0x1014b5698 */
    *(uint64_t *)(frame + 0x2ad8) = 0x101ffbde0;  /* 0x1014b56a4 */
    *(uint64_t *)(frame + 0x2ac8) = 0x101ffbdf0;  /* 0x1014b56b0 */
    *(uint64_t *)(frame + 0x2ab8) = 0x101ffbe00;  /* 0x1014b56bc */
    *(uint64_t *)(frame + 0x2aa8) = 0x101ffbe10;  /* 0x1014b56c8 */
    *(uint64_t *)(frame + 0x2a98) = 0x101ffbe20;  /* 0x1014b56d4 */
    *(uint64_t *)(frame + 0x2a88) = 0x101fdd770;  /* 0x1014b56d8 */
    *(uint64_t *)(frame + 0x2a84) = 0x8ff;  /* 0x1014b56e0 */
    *(uint64_t *)(frame + 0x2a78) = 0x101ffbe30;  /* 0x1014b56ec */
    *(uint64_t *)(frame + 0x2a68) = 0x101fdd770;  /* 0x1014b56f0 */
    *(uint64_t *)(frame + 0x2a64) = 0x901;  /* 0x1014b56f8 */
    *(uint64_t *)(frame + 0x2a58) = 0x101ffbe40;  /* 0x1014b5704 */
    *(uint64_t *)(frame + 0x2a48) = 0x101ffbe50;  /* 0x1014b5710 */
    *(uint64_t *)(frame + 0x2a38) = 0x101fdd770;  /* 0x1014b5714 */
    *(uint64_t *)(frame + 0x2a34) = 0x904;  /* 0x1014b571c */
    *(uint64_t *)(frame + 0x2a28) = 0x101ffbe60;  /* 0x1014b5728 */
    *(uint64_t *)(frame + 0x2a18) = 0x101ffbe70;  /* 0x1014b5734 */
    *(uint64_t *)(frame + 0x2a08) = 0x101ffbe80;  /* 0x1014b5740 */
    *(uint64_t *)(frame + 0x29f8) = 0x101ffbe90;  /* 0x1014b574c */
    *(uint64_t *)(frame + 0x29e8) = 0x101ffbea0;  /* 0x1014b5758 */
    *(uint64_t *)(frame + 0x29d8) = 0x101ffbeb0;  /* 0x1014b5764 */
    *(uint64_t *)(frame + 0x29c8) = 0x101ffbec0;  /* 0x1014b5770 */
    *(uint64_t *)(frame + 0x29b8) = 0x101ffbed0;  /* 0x1014b577c */
    *(uint64_t *)(frame + 0x29a8) = 0x101fdd770;  /* 0x1014b5780 */
    *(uint64_t *)(frame + 0x29a4) = 0x8ff;  /* 0x1014b578c */
    *(uint64_t *)(frame + 0x2998) = 0x101ffbee0;  /* 0x1014b5790 */
    *(uint64_t *)(frame + 0x2988) = 0x101ffbef0;  /* 0x1014b57a4 */
    *(uint64_t *)(frame + 0x2978) = 0x101ffbf00;  /* 0x1014b57a8 */
    *(uint64_t *)(frame + 0x2968) = 0x101ffbf10;  /* 0x1014b57bc */
    *(uint64_t *)(frame + 0x2958) = 0x101ffbf20;  /* 0x1014b57c0 */
    *(uint64_t *)(frame + 0x2948) = 0x101ffbf30;  /* 0x1014b57d4 */
    *(uint64_t *)(frame + 0x2938) = 0x101ffbf40;  /* 0x1014b57d8 */
    *(uint64_t *)(frame + 0x2928) = 0x101ffbf50;  /* 0x1014b57ec */
    *(uint64_t *)(frame + 0x2918) = 0x101ffbf60;  /* 0x1014b57f0 */
    *(uint64_t *)(frame + 0x2908) = 0x101fdd770;  /* 0x1014b57f4 */
    *(uint64_t *)(frame + 0x2904) = 0x97f;  /* 0x1014b5804 */
    *(uint64_t *)(frame + 0x28f8) = 0x101ffbf70;  /* 0x1014b5808 */
    *(uint64_t *)(frame + 0x28e8) = 0x101ffbf80;  /* 0x1014b581c */
    *(uint64_t *)(frame + 0x28d8) = 0x101ffbf90;  /* 0x1014b5820 */
    *(uint64_t *)(frame + 0x28c8) = 0x101fdd770;  /* 0x1014b5824 */
    *(uint64_t *)(frame + 0x28c4) = 0x91c;  /* 0x1014b5834 */
    *(uint64_t *)(frame + 0x28b8) = 0x101ffbfa0;  /* 0x1014b5838 */
    *(uint64_t *)(frame + 0x28a8) = 0x101ffbfb0;  /* 0x1014b584c */
    *(uint64_t *)(frame + 0x2898) = 0x101ffbfc0;  /* 0x1014b5850 */
    *(uint64_t *)(frame + 0x2888) = 0x101ffbfd0;  /* 0x1014b5864 */
    *(uint64_t *)(frame + 0x2878) = 0x101ffbfe0;  /* 0x1014b5868 */
    *(uint64_t *)(frame + 0x2868) = 0x101ffbff0;  /* 0x1014b587c */
    *(uint64_t *)(frame + 0x2858) = 0x101ffc000;  /* 0x1014b5880 */
    *(uint64_t *)(frame + 0x2848) = 0x101ffc010;  /* 0x1014b5894 */
    *(uint64_t *)(frame + 0x2838) = 0x101ffc020;  /* 0x1014b5898 */
    *(uint64_t *)(frame + 0x2828) = 0x101ffc030;  /* 0x1014b58ac */
    *(uint64_t *)(frame + 0x2818) = 0x101ffc040;  /* 0x1014b58b0 */
    *(uint64_t *)(frame + 0x2808) = 0x101ffc050;  /* 0x1014b58c4 */
    *(uint64_t *)(frame + 0x27f8) = 0x101ffc060;  /* 0x1014b58c8 */
    *(uint64_t *)(frame + 0x27e8) = 0x101ffc070;  /* 0x1014b58dc */
    *(uint64_t *)(frame + 0x27d8) = 0x101ffc080;  /* 0x1014b58e0 */
    *(uint64_t *)(frame + 0x27c8) = 0x101ffc090;  /* 0x1014b58f4 */
    *(uint64_t *)(frame + 0x27b8) = 0x101ffc0a0;  /* 0x1014b58f8 */
    *(uint64_t *)(frame + 0x27a8) = 0x101ffc0b0;  /* 0x1014b590c */
    *(uint64_t *)(frame + 0x2798) = 0x101ffc0c0;  /* 0x1014b5910 */
    *(uint64_t *)(frame + 0x2788) = 0x101ffc0d0;  /* 0x1014b5924 */
    *(uint64_t *)(frame + 0x2778) = 0x101ffc0e0;  /* 0x1014b5928 */
    *(uint64_t *)(frame + 0x2768) = 0x101ffc0f0;  /* 0x1014b5934 */
    *(uint64_t *)(frame + 0x2758) = 0x101fdd770;  /* 0x1014b5938 */
    *(uint64_t *)(frame + 0x2754) = 0x933;  /* 0x1014b5940 */
    *(uint64_t *)(frame + 0x2748) = 0x101ffc100;  /* 0x1014b5954 */
    *(uint64_t *)(frame + 0x2738) = 0x101ffc110;  /* 0x1014b5958 */
    *(uint64_t *)(frame + 0x2728) = 0x101ffc120;  /* 0x1014b5964 */
    *(uint64_t *)(frame + 0x2718) = 0x101fdd770;  /* 0x1014b5968 */
    *(uint64_t *)(frame + 0x2714) = 0x97c;  /* 0x1014b5970 */
    *(uint64_t *)(frame + 0x2708) = 0x101ffc130;  /* 0x1014b5984 */
    *(uint64_t *)(frame + 0x26f8) = 0x101ffc140;  /* 0x1014b5988 */
    *(uint64_t *)(frame + 0x26e8) = 0x101ffc150;  /* 0x1014b599c */
    *(uint64_t *)(frame + 0x26d8) = 0x101ffc160;  /* 0x1014b59a0 */
    *(uint64_t *)(frame + 0x26c8) = 0x101ffc170;  /* 0x1014b59b4 */
    *(uint64_t *)(frame + 0x26b8) = 0x101ffc180;  /* 0x1014b59b8 */
    *(uint64_t *)(frame + 0x26a8) = 0x101ffc190;  /* 0x1014b59cc */
    *(uint64_t *)(frame + 0x2698) = 0x101ffc1a0;  /* 0x1014b59d0 */
    *(uint64_t *)(frame + 0x2688) = 0x101ffc1b0;  /* 0x1014b59dc */
    *(uint64_t *)(frame + 0x2678) = 0x101fdd770;  /* 0x1014b59e0 */
    *(uint64_t *)(frame + 0x2674) = 0x960;  /* 0x1014b59e8 */
    *(uint64_t *)(frame + 0x2668) = 0x101ffc1c0;  /* 0x1014b59fc */
    *(uint64_t *)(frame + 0x2658) = 0x101ffc1d0;  /* 0x1014b5a00 */
    *(uint64_t *)(frame + 0x2648) = 0x101fdd770;  /* 0x1014b5a04 */
    *(uint64_t *)(frame + 0x2644) = 0x944;  /* 0x1014b5a14 */
    *(uint64_t *)(frame + 0x2638) = 0x101ffc1e0;  /* 0x1014b5a18 */
    *(uint64_t *)(frame + 0x2628) = 0x101ffc1f0;  /* 0x1014b5a2c */
    *(uint64_t *)(frame + 0x2618) = 0x101ffc200;  /* 0x1014b5a30 */
    *(uint64_t *)(frame + 0x2608) = 0x101ffc210;  /* 0x1014b5a44 */
    *(uint64_t *)(frame + 0x25f8) = 0x101ffc220;  /* 0x1014b5a48 */
    *(uint64_t *)(frame + 0x25e8) = 0x101fdd770;  /* 0x1014b5a4c */
    *(uint64_t *)(frame + 0x25e4) = 0x94d;  /* 0x1014b5a5c */
    *(uint64_t *)(frame + 0x25d8) = 0x101ffc230;  /* 0x1014b5a60 */
    *(uint64_t *)(frame + 0x25c8) = 0x101ffc240;  /* 0x1014b5a6c */
    *(uint64_t *)(frame + 0x25b8) = 0x101fdd770;  /* 0x1014b5a70 */
    *(uint64_t *)(frame + 0x25b4) = 0x94d;  /* 0x1014b5a74 */
    *(uint64_t *)(frame + 0x25a8) = 0x101ffc250;  /* 0x1014b5a80 */
    *(uint64_t *)(frame + 0x2598) = 0x101ffc260;  /* 0x1014b5a8c */
    *(uint64_t *)(frame + 0x2588) = 0x101ffc270;  /* 0x1014b5a98 */
    *(uint64_t *)(frame + 0x2578) = 0x101fdd770;  /* 0x1014b5a9c */
    *(uint64_t *)(frame + 0x2574) = 0x951;  /* 0x1014b5aa4 */
    *(uint64_t *)(frame + 0x2568) = 0x101ffc280;  /* 0x1014b5ab0 */
    *(uint64_t *)(frame + 0x2558) = 0x101ffc290;  /* 0x1014b5abc */
    *(uint64_t *)(frame + 0x2548) = 0x101ffc2a0;  /* 0x1014b5ac8 */
    *(uint64_t *)(frame + 0x2538) = 0x101ffc2b0;  /* 0x1014b5ad4 */
    *(uint64_t *)(frame + 0x2528) = 0x101ffc2c0;  /* 0x1014b5ae0 */
    *(uint64_t *)(frame + 0x2518) = 0x101fdd770;  /* 0x1014b5ae4 */
    *(uint64_t *)(frame + 0x2514) = 0x957;  /* 0x1014b5aec */
    *(uint64_t *)(frame + 0x2508) = 0x101ffc2d0;  /* 0x1014b5af8 */
    *(uint64_t *)(frame + 0x24f8) = 0x101ffc2e0;  /* 0x1014b5b04 */
    *(uint64_t *)(frame + 0x24e8) = 0x101ffc2f0;  /* 0x1014b5b10 */
    *(uint64_t *)(frame + 0x24d8) = 0x101ffc300;  /* 0x1014b5b1c */
    *(uint64_t *)(frame + 0x24c8) = 0x101ffc310;  /* 0x1014b5b28 */
    *(uint64_t *)(frame + 0x24b8) = 0x101fdd770;  /* 0x1014b5b2c */
    *(uint64_t *)(frame + 0x24b4) = 0x95d;  /* 0x1014b5b34 */
    *(uint64_t *)(frame + 0x24a8) = 0x101ffc320;  /* 0x1014b5b40 */
    *(uint64_t *)(frame + 0x2498) = 0x101ffc330;  /* 0x1014b5b4c */
    *(uint64_t *)(frame + 0x2488) = 0x101fdd770;  /* 0x1014b5b50 */
    *(uint64_t *)(frame + 0x2484) = 0x960;  /* 0x1014b5b54 */
    *(uint64_t *)(frame + 0x2478) = 0x101ffc340;  /* 0x1014b5b60 */
    *(uint64_t *)(frame + 0x2468) = 0x101ffc350;  /* 0x1014b5b6c */
    *(uint64_t *)(frame + 0x2458) = 0x101ffc360;  /* 0x1014b5b78 */
    *(uint64_t *)(frame + 0x2448) = 0x101ffc370;  /* 0x1014b5b84 */
    *(uint64_t *)(frame + 0x2438) = 0x101ffc380;  /* 0x1014b5b90 */
    *(uint64_t *)(frame + 0x2428) = 0x101fdd770;  /* 0x1014b5b94 */
    *(uint64_t *)(frame + 0x2424) = 0x96d;  /* 0x1014b5b9c */
    *(uint64_t *)(frame + 0x2418) = 0x101ffc390;  /* 0x1014b5ba8 */
    *(uint64_t *)(frame + 0x2408) = 0x101ffc3a0;  /* 0x1014b5bb4 */
    *(uint64_t *)(frame + 0x23f8) = 0x101ffc3b0;  /* 0x1014b5bc0 */
    *(uint64_t *)(frame + 0x23e8) = 0x101fdd770;  /* 0x1014b5bc4 */
    *(uint64_t *)(frame + 0x23e4) = 0x96d;  /* 0x1014b5bc8 */
    *(uint64_t *)(frame + 0x23d8) = 0x101ffc3c0;  /* 0x1014b5bdc */
    *(uint64_t *)(frame + 0x23c8) = 0x101ffc3d0;  /* 0x1014b5be0 */
    *(uint64_t *)(frame + 0x23b8) = 0x101ffc3e0;  /* 0x1014b5bf4 */
    *(uint64_t *)(frame + 0x23a8) = 0x101ffc3f0;  /* 0x1014b5bf8 */
    *(uint64_t *)(frame + 0x2398) = 0x101ffc400;  /* 0x1014b5c04 */
    *(uint64_t *)(frame + 0x2388) = 0x101fdd770;  /* 0x1014b5c08 */
    *(uint64_t *)(frame + 0x2384) = 0x970;  /* 0x1014b5c10 */
    *(uint64_t *)(frame + 0x2378) = 0x101ffc410;  /* 0x1014b5c24 */
    *(uint64_t *)(frame + 0x2368) = 0x101ffc420;  /* 0x1014b5c28 */
    *(uint64_t *)(frame + 0x2358) = 0x101ffc430;  /* 0x1014b5c3c */
    *(uint64_t *)(frame + 0x2348) = 0x101ffc440;  /* 0x1014b5c40 */
    *(uint64_t *)(frame + 0x2338) = 0x101ffc450;  /* 0x1014b5c4c */
    *(uint64_t *)(frame + 0x2328) = 0x101fdd770;  /* 0x1014b5c50 */
    *(uint64_t *)(frame + 0x2324) = 0x976;  /* 0x1014b5c58 */
    *(uint64_t *)(frame + 0x2318) = 0x101fdd770;  /* 0x1014b5c5c */
    *(uint64_t *)(frame + 0x2314) = 0x977;  /* 0x1014b5c6c */
    *(uint64_t *)(frame + 0x2308) = 0x101ffc460;  /* 0x1014b5c70 */
    *(uint64_t *)(frame + 0x22f8) = 0x101ffc470;  /* 0x1014b5c84 */
    *(uint64_t *)(frame + 0x22e8) = 0x101ffc480;  /* 0x1014b5c88 */
    *(uint64_t *)(frame + 0x22d8) = 0x101fdd770;  /* 0x1014b5c8c */
    *(uint64_t *)(frame + 0x22d4) = 0x97f;  /* 0x1014b5c90 */
    *(uint64_t *)(frame + 0x22c8) = 0x101ffc490;  /* 0x1014b5c9c */
    *(uint64_t *)(frame + 0x22b8) = 0x101ffc4a0;  /* 0x1014b5ca8 */
    *(uint64_t *)(frame + 0x22a8) = 0x101ffc4b0;  /* 0x1014b5cb4 */
    *(uint64_t *)(frame + 0x2298) = 0x101fdd770;  /* 0x1014b5cb8 */
    *(uint64_t *)(frame + 0x2294) = 0x97f;  /* 0x1014b5cbc */
    *(uint64_t *)(frame + 0x2288) = 0x101ffc4c0;  /* 0x1014b5cc8 */
    *(uint64_t *)(frame + 0x2278) = 0x101ffc4d0;  /* 0x1014b5cd4 */
    *(uint64_t *)(frame + 0x2268) = 0x101fdd770;  /* 0x1014b5cd8 */
    *(uint64_t *)(frame + 0x2264) = 0x982;  /* 0x1014b5ce0 */
    *(uint64_t *)(frame + 0x2258) = 0x101fdd770;  /* 0x1014b5ce4 */
    *(uint64_t *)(frame + 0x2254) = 0x983;  /* 0x1014b5cec */
    *(uint64_t *)(frame + 0x2248) = 0x101ffc4e0;  /* 0x1014b5cf8 */
    *(uint64_t *)(frame + 0x2238) = 0x101ffc4f0;  /* 0x1014b5d04 */
    *(uint64_t *)(frame + 0x2228) = 0x101ffc500;  /* 0x1014b5d10 */
    *(uint64_t *)(frame + 0x2218) = 0x101ffc510;  /* 0x1014b5d1c */
    *(uint64_t *)(frame + 0x2208) = 0x101ffc520;  /* 0x1014b5d28 */
    *(uint64_t *)(frame + 0x21f8) = 0x101ffc530;  /* 0x1014b5d34 */
    *(uint64_t *)(frame + 0x21e8) = 0x101ffc540;  /* 0x1014b5d40 */
    *(uint64_t *)(frame + 0x21d8) = 0x101ffc550;  /* 0x1014b5d4c */
    *(uint64_t *)(frame + 0x21c8) = 0x101ffc560;  /* 0x1014b5d58 */
    *(uint64_t *)(frame + 0x21b8) = 0x101ffc570;  /* 0x1014b5d64 */
    *(uint64_t *)(frame + 0x21a8) = 0x101ffc580;  /* 0x1014b5d70 */
    *(uint64_t *)(frame + 0x2198) = 0x101ffc590;  /* 0x1014b5d7c */
    *(uint64_t *)(frame + 0x2188) = 0x101ffc5a0;  /* 0x1014b5d88 */
    *(uint64_t *)(frame + 0x2178) = 0x101ffc5b0;  /* 0x1014b5d94 */
    *(uint64_t *)(frame + 0x2168) = 0x101ffc5c0;  /* 0x1014b5da0 */
    *(uint64_t *)(frame + 0x2158) = 0x101ffc5d0;  /* 0x1014b5dac */
    *(uint64_t *)(frame + 0x2148) = 0x101ffc5e0;  /* 0x1014b5db8 */
    *(uint64_t *)(frame + 0x2138) = 0x101fdd770;  /* 0x1014b5dbc */
    *(uint64_t *)(frame + 0x2128) = 0x101ffc5f0;  /* 0x1014b5dcc */
    *(uint64_t *)(frame + 0x2114) = 0x998;  /* 0x1014b5dd4 */
    *(uint64_t *)(frame + 0x2108) = 0x101ffc600;  /* 0x1014b5de0 */
    *(uint64_t *)(frame + 0x20f8) = 0x101ffc610;  /* 0x1014b5dec */
    *(uint64_t *)(frame + 0x20e8) = 0x101ffc620;  /* 0x1014b5df8 */
    *(uint64_t *)(frame + 0x20d8) = 0x101ffc630;  /* 0x1014b5e04 */
    *(uint64_t *)(frame + 0x20c8) = 0x101ffc640;  /* 0x1014b5e10 */
    *(uint64_t *)(frame + 0x20a8) = 0x101ffc650;  /* 0x1014b5e1c */
    *(uint64_t *)(frame + 0x2098) = 0x101ffc660;  /* 0x1014b5e28 */
    *(uint64_t *)(frame + 0x2088) = 0x101ffc670;  /* 0x1014b5e34 */
    *(uint64_t *)(frame + 0x2078) = 0x101ffc680;  /* 0x1014b5e40 */
    *(uint64_t *)(frame + 0x2068) = 0x101ffc690;  /* 0x1014b5e4c */
    *(uint64_t *)(frame + 0x2058) = 0x101ffc6a0;  /* 0x1014b5e58 */
    *(uint64_t *)(frame + 0x2048) = 0x101ffc6b0;  /* 0x1014b5e64 */
    *(uint64_t *)(frame + 0x2038) = 0x101ffc6c0;  /* 0x1014b5e70 */
    *(uint64_t *)(frame + 0x2024) = 0x9bd;  /* 0x1014b5e78 */
    *(uint64_t *)(frame + 0x2018) = 0x101ffc6d0;  /* 0x1014b5e84 */
    *(uint64_t *)(frame + 0x2008) = 0x101ffc6e0;  /* 0x1014b5e90 */
    *(uint64_t *)(frame + 0x1ff8) = 0x101ffc6f0;  /* 0x1014b5e9c */
    *(uint64_t *)(frame + 0x1fe8) = 0x101ffc700;  /* 0x1014b5ea8 */
    *(uint64_t *)(frame + 0x1fd8) = 0x101ffc710;  /* 0x1014b5eb4 */
    *(uint64_t *)(frame + 0x1fc8) = 0x101ffc720;  /* 0x1014b5ec0 */
    *(uint64_t *)(frame + 0x1fb8) = 0x101ffc730;  /* 0x1014b5ecc */
    *(uint64_t *)(frame + 0x1fa8) = 0x101ffc740;  /* 0x1014b5ed8 */
    *(uint64_t *)(frame + 0x1f94) = 0x9b4;  /* 0x1014b5ee0 */
    *(uint64_t *)(frame + 0x1f88) = 0x101ffc750;  /* 0x1014b5ef4 */
    *(uint64_t *)(frame + 0x1f78) = 0x101ffc760;  /* 0x1014b5ef8 */
    *(uint64_t *)(frame + 0x1f68) = 0x101ffc770;  /* 0x1014b5f0c */
    *(uint64_t *)(frame + 0x1f58) = 0x101ffc780;  /* 0x1014b5f10 */
    *(uint64_t *)(frame + 0x1f48) = 0x101ffc790;  /* 0x1014b5f24 */
    *(uint64_t *)(frame + 0x1f38) = 0x101ffc7a0;  /* 0x1014b5f28 */
    *(uint64_t *)(frame + 0x1f28) = 0x101ffc7b0;  /* 0x1014b5f3c */
    *(uint64_t *)(frame + 0x1f18) = 0x101ffc7c0;  /* 0x1014b5f40 */
    *(uint64_t *)(frame + 0x1f04) = 0x9bd;  /* 0x1014b5f44 */
    *(uint64_t *)(frame + 0x1ef4) = 0x9be;  /* 0x1014b5f54 */
    *(uint64_t *)(frame + 0x1ee8) = 0x101ffc7d0;  /* 0x1014b5f58 */
    *(uint64_t *)(frame + 0x1ed4) = 0x9c1;  /* 0x1014b5f60 */
    *(uint64_t *)(frame + 0x1ec4) = 0x9c1;  /* 0x1014b5f64 */
    *(uint64_t *)(frame + 0x1a78) = 0x101ffcb60;  /* 0x1014b5f74 */
    *(uint64_t *)(frame + 0x18f4) = 0xa31;  /* 0x1014b5f84 */
    *(uint64_t *)(frame + 0x18c8) = 0x101ffccd0;  /* 0x1014b5f88 */
    *(uint64_t *)(frame + 0x18b8) = 0x101ffcce0;  /* 0x1014b5f9c */
    *(uint64_t *)(frame + 0x1c04) = 0xa91;  /* 0x1014b5fa4 */
    *(uint64_t *)(frame + 0x18a4) = 0xa91;  /* 0x1014b5fa8 */
    *(uint64_t *)(frame + 0x1898) = 0x101ffccf0;  /* 0x1014b5fb4 */
    *(uint64_t *)(frame + 0x1188) = 0x101fdd770;  /* 0x1014b5fb8 */
    *(uint64_t *)(frame + 0x9f8) = 0x101fdd770;  /* 0x1014b5fbc */
    *(uint64_t *)(frame + 0x9f4) = 0x8e7;  /* 0x1014b5fc4 */
    *(uint64_t *)(frame + 0x9e8) = 0x101fdd770;  /* 0x1014b5fc8 */
    *(uint64_t *)(frame + 0xa18) = 0x101fdd770;  /* 0x1014b5fcc */
    *(uint64_t *)(frame + 0xa14) = 0x8e1;  /* 0x1014b5fd4 */
    *(uint64_t *)(frame + 0xa08) = 0x101fdd770;  /* 0x1014b5fd8 */
    *(uint64_t *)(frame + 0xa04) = 0x8e4;  /* 0x1014b5fe0 */
    *(uint64_t *)(frame + 0xa38) = 0x101fdd770;  /* 0x1014b5fe4 */
    *(uint64_t *)(frame + 0xa34) = 0x8db;  /* 0x1014b5fec */
    *(uint64_t *)(frame + 0xa28) = 0x101fdd770;  /* 0x1014b5ff0 */
    *(uint64_t *)(frame + 0xa24) = 0x8de;  /* 0x1014b5ff8 */
    *(uint64_t *)(frame + 0xa58) = 0x101fdd770;  /* 0x1014b5ffc */
    *(uint64_t *)(frame + 0xa54) = 0x8d3;  /* 0x1014b6004 */
    *(uint64_t *)(frame + 0xa48) = 0x101fdd770;  /* 0x1014b6008 */
    *(uint64_t *)(frame + 0xa44) = 0x8d8;  /* 0x1014b6010 */
    *(uint64_t *)(frame + 0xa78) = 0x101fdd770;  /* 0x1014b6014 */
    *(uint64_t *)(frame + 0xa74) = 0x8cd;  /* 0x1014b601c */
    *(uint64_t *)(frame + 0xa68) = 0x101fdd770;  /* 0x1014b6020 */
    *(uint64_t *)(frame + 0xa64) = 0x8d0;  /* 0x1014b6028 */
    *(uint64_t *)(frame + 0xa98) = 0x101fdd770;  /* 0x1014b602c */
    *(uint64_t *)(frame + 0xa94) = 0x8c4;  /* 0x1014b6034 */
    *(uint64_t *)(frame + 0xa88) = 0x101fdd770;  /* 0x1014b6038 */
    *(uint64_t *)(frame + 0xa84) = 0x8c7;  /* 0x1014b6040 */
    *(uint64_t *)(frame + 0xab8) = 0x101fdd770;  /* 0x1014b6044 */
    *(uint64_t *)(frame + 0xab4) = 0x8be;  /* 0x1014b604c */
    *(uint64_t *)(frame + 0xaa8) = 0x101fdd770;  /* 0x1014b6050 */
    *(uint64_t *)(frame + 0xaa4) = 0x8c1;  /* 0x1014b6058 */
    *(uint64_t *)(frame + 0xad8) = 0x101fdd770;  /* 0x1014b605c */
    *(uint64_t *)(frame + 0xad4) = 0x8b1;  /* 0x1014b6064 */
    *(uint64_t *)(frame + 0xac8) = 0x101fdd770;  /* 0x1014b6068 */
    *(uint64_t *)(frame + 0xac4) = 0x8b4;  /* 0x1014b6070 */
    *(uint64_t *)(frame + 0xaf8) = 0x101fdd770;  /* 0x1014b6074 */
    *(uint64_t *)(frame + 0xaf4) = 0x8a6;  /* 0x1014b607c */
    *(uint64_t *)(frame + 0xae8) = 0x101fdd770;  /* 0x1014b6080 */
    *(uint64_t *)(frame + 0xae4) = 0x8aa;  /* 0x1014b6088 */
    *(uint64_t *)(frame + 0xb18) = 0x101fdd770;  /* 0x1014b608c */
    *(uint64_t *)(frame + 0xb14) = 0x8a0;  /* 0x1014b6094 */
    *(uint64_t *)(frame + 0xb08) = 0x101fdd770;  /* 0x1014b6098 */
    *(uint64_t *)(frame + 0xb04) = 0x8a3;  /* 0x1014b60a0 */
    *(uint64_t *)(frame + 0xb38) = 0x101fdd770;  /* 0x1014b60a4 */
    *(uint64_t *)(frame + 0xb34) = 0x89a;  /* 0x1014b60ac */
    *(uint64_t *)(frame + 0xb28) = 0x101fdd770;  /* 0x1014b60b0 */
    *(uint64_t *)(frame + 0xb24) = 0x89d;  /* 0x1014b60b8 */
    *(uint64_t *)(frame + 0xb58) = 0x101fdd770;  /* 0x1014b60bc */
    *(uint64_t *)(frame + 0xb54) = 0x894;  /* 0x1014b60c4 */
    *(uint64_t *)(frame + 0xb48) = 0x101fdd770;  /* 0x1014b60c8 */
    *(uint64_t *)(frame + 0xb44) = 0x897;  /* 0x1014b60d0 */
    *(uint64_t *)(frame + 0xb78) = 0x101fdd770;  /* 0x1014b60d4 */
    *(uint64_t *)(frame + 0xb74) = 0x88a;  /* 0x1014b60dc */
    *(uint64_t *)(frame + 0xb68) = 0x101fdd770;  /* 0x1014b60e0 */
    *(uint64_t *)(frame + 0xb64) = 0x890;  /* 0x1014b60e8 */
    *(uint64_t *)(frame + 0xb98) = 0x101fdd770;  /* 0x1014b60ec */
    *(uint64_t *)(frame + 0xb94) = 0x883;  /* 0x1014b60f4 */
    *(uint64_t *)(frame + 0xb88) = 0x101fdd770;  /* 0x1014b60f8 */
    *(uint64_t *)(frame + 0xb84) = 0x887;  /* 0x1014b6100 */
    *(uint64_t *)(frame + 0xbb8) = 0x101fdd770;  /* 0x1014b6104 */
    *(uint64_t *)(frame + 0xbb4) = 0x87c;  /* 0x1014b610c */
    *(uint64_t *)(frame + 0xba8) = 0x101fdd770;  /* 0x1014b6110 */
    *(uint64_t *)(frame + 0xba4) = 0x87f;  /* 0x1014b6118 */
    *(uint64_t *)(frame + 0xbd8) = 0x101fdd770;  /* 0x1014b611c */
    *(uint64_t *)(frame + 0xbd4) = 0x875;  /* 0x1014b6124 */
    *(uint64_t *)(frame + 0xbc8) = 0x101fdd770;  /* 0x1014b6128 */
    *(uint64_t *)(frame + 0xbc4) = 0x879;  /* 0x1014b6130 */
    *(uint64_t *)(frame + 0xbf8) = 0x101fdd770;  /* 0x1014b6134 */
    *(uint64_t *)(frame + 0xbf4) = 0x86f;  /* 0x1014b613c */
    *(uint64_t *)(frame + 0xbe8) = 0x101fdd770;  /* 0x1014b6140 */
    *(uint64_t *)(frame + 0xbe4) = 0x872;  /* 0x1014b6148 */
    *(uint64_t *)(frame + 0xc18) = 0x101fdd770;  /* 0x1014b614c */
    *(uint64_t *)(frame + 0xc14) = 0x865;  /* 0x1014b6154 */
    *(uint64_t *)(frame + 0xc08) = 0x101fdd770;  /* 0x1014b6158 */
    *(uint64_t *)(frame + 0xc04) = 0x869;  /* 0x1014b6160 */
    *(uint64_t *)(frame + 0xc38) = 0x101fdd770;  /* 0x1014b6164 */
    *(uint64_t *)(frame + 0xc34) = 0x85f;  /* 0x1014b616c */
    *(uint64_t *)(frame + 0xc28) = 0x101fdd770;  /* 0x1014b6170 */
    *(uint64_t *)(frame + 0xc24) = 0x862;  /* 0x1014b6178 */
    *(uint64_t *)(frame + 0xc58) = 0x101fdd770;  /* 0x1014b617c */
    *(uint64_t *)(frame + 0xc54) = 0x859;  /* 0x1014b6184 */
    *(uint64_t *)(frame + 0xc48) = 0x101fdd770;  /* 0x1014b6188 */
    *(uint64_t *)(frame + 0xc44) = 0x85c;  /* 0x1014b6190 */
    *(uint64_t *)(frame + 0xc78) = 0x101fdd770;  /* 0x1014b6194 */
    *(uint64_t *)(frame + 0xc74) = 0x853;  /* 0x1014b619c */
    *(uint64_t *)(frame + 0xc68) = 0x101fdd770;  /* 0x1014b61a0 */
    *(uint64_t *)(frame + 0xc64) = 0x856;  /* 0x1014b61a8 */
    *(uint64_t *)(frame + 0xc98) = 0x101fdd770;  /* 0x1014b61ac */
    *(uint64_t *)(frame + 0xc94) = 0x84d;  /* 0x1014b61b4 */
    *(uint64_t *)(frame + 0xc88) = 0x101fdd770;  /* 0x1014b61b8 */
    *(uint64_t *)(frame + 0xc84) = 0x850;  /* 0x1014b61c0 */
    *(uint64_t *)(frame + 0xcb8) = 0x101fdd770;  /* 0x1014b61c4 */
    *(uint64_t *)(frame + 0xcb4) = 0x846;  /* 0x1014b61cc */
    *(uint64_t *)(frame + 0xca8) = 0x101fdd770;  /* 0x1014b61d0 */
    *(uint64_t *)(frame + 0xca4) = 0x84a;  /* 0x1014b61d8 */
    *(uint64_t *)(frame + 0xcd8) = 0x101fdd770;  /* 0x1014b61dc */
    *(uint64_t *)(frame + 0xcd4) = 0x840;  /* 0x1014b61e4 */
    *(uint64_t *)(frame + 0xcc8) = 0x101fdd770;  /* 0x1014b61e8 */
    *(uint64_t *)(frame + 0xcc4) = 0x843;  /* 0x1014b61f0 */
    *(uint64_t *)(frame + 0xcf8) = 0x101fdd770;  /* 0x1014b61f4 */
    *(uint64_t *)(frame + 0xcf4) = 0x839;  /* 0x1014b61fc */
    *(uint64_t *)(frame + 0xce8) = 0x101fdd770;  /* 0x1014b6200 */
    *(uint64_t *)(frame + 0xce4) = 0x83c;  /* 0x1014b6208 */
    *(uint64_t *)(frame + 0xd18) = 0x101fdd770;  /* 0x1014b620c */
    *(uint64_t *)(frame + 0xd14) = 0x831;  /* 0x1014b6214 */
    *(uint64_t *)(frame + 0xd08) = 0x101fdd770;  /* 0x1014b6218 */
    *(uint64_t *)(frame + 0xd04) = 0x836;  /* 0x1014b6220 */
    *(uint64_t *)(frame + 0xd38) = 0x101fdd770;  /* 0x1014b6224 */
    *(uint64_t *)(frame + 0xd34) = 0x82b;  /* 0x1014b622c */
    *(uint64_t *)(frame + 0xd28) = 0x101fdd770;  /* 0x1014b6230 */
    *(uint64_t *)(frame + 0xd24) = 0x82e;  /* 0x1014b6238 */
    *(uint64_t *)(frame + 0xd58) = 0x101fdd770;  /* 0x1014b623c */
    *(uint64_t *)(frame + 0xd54) = 0x821;  /* 0x1014b6244 */
    *(uint64_t *)(frame + 0xd48) = 0x101fdd770;  /* 0x1014b6248 */
    *(uint64_t *)(frame + 0xd44) = 0x824;  /* 0x1014b6250 */
    *(uint64_t *)(frame + 0xd78) = 0x101fdd770;  /* 0x1014b6254 */
    *(uint64_t *)(frame + 0xd74) = 0x81b;  /* 0x1014b625c */
    *(uint64_t *)(frame + 0xd68) = 0x101fdd770;  /* 0x1014b6260 */
    *(uint64_t *)(frame + 0xd64) = 0x81e;  /* 0x1014b6268 */
    *(uint64_t *)(frame + 0xd98) = 0x101fdd770;  /* 0x1014b626c */
    *(uint64_t *)(frame + 0xd94) = 0x814;  /* 0x1014b6274 */
    *(uint64_t *)(frame + 0xd88) = 0x101fdd770;  /* 0x1014b6278 */
    *(uint64_t *)(frame + 0xd84) = 0x817;  /* 0x1014b6280 */
    *(uint64_t *)(frame + 0xdb8) = 0x101fdd770;  /* 0x1014b6284 */
    *(uint64_t *)(frame + 0xdb4) = 0x80e;  /* 0x1014b628c */
    *(uint64_t *)(frame + 0xda8) = 0x101fdd770;  /* 0x1014b6290 */
    *(uint64_t *)(frame + 0xda4) = 0x811;  /* 0x1014b6298 */
    *(uint64_t *)(frame + 0xdd8) = 0x101fdd770;  /* 0x1014b629c */
    *(uint64_t *)(frame + 0xdd4) = 0x805;  /* 0x1014b62a4 */
    *(uint64_t *)(frame + 0xdc8) = 0x101fdd770;  /* 0x1014b62a8 */
    *(uint64_t *)(frame + 0xdc4) = 0x80b;  /* 0x1014b62b0 */
    *(uint64_t *)(frame + 0xdf8) = 0x101fdd770;  /* 0x1014b62b4 */
    *(uint64_t *)(frame + 0xdf4) = 0x7ff;  /* 0x1014b62bc */
    *(uint64_t *)(frame + 0xde8) = 0x101fdd770;  /* 0x1014b62c0 */
    *(uint64_t *)(frame + 0xde4) = 0x802;  /* 0x1014b62c8 */
    *(uint64_t *)(frame + 0xe18) = 0x101fdd770;  /* 0x1014b62cc */
    *(uint64_t *)(frame + 0xe14) = 0x7f9;  /* 0x1014b62d4 */
    *(uint64_t *)(frame + 0xe08) = 0x101fdd770;  /* 0x1014b62d8 */
    *(uint64_t *)(frame + 0xe04) = 0x7fc;  /* 0x1014b62e0 */
    *(uint64_t *)(frame + 0xe38) = 0x101fdd770;  /* 0x1014b62e4 */
    *(uint64_t *)(frame + 0xe34) = 0x7ee;  /* 0x1014b62ec */
    *(uint64_t *)(frame + 0xe28) = 0x101fdd770;  /* 0x1014b62f0 */
    *(uint64_t *)(frame + 0xe24) = 0x7f3;  /* 0x1014b62f8 */
    *(uint64_t *)(frame + 0xe58) = 0x101fdd770;  /* 0x1014b62fc */
    *(uint64_t *)(frame + 0xe54) = 0x7e6;  /* 0x1014b6304 */
    *(uint64_t *)(frame + 0xe48) = 0x101fdd770;  /* 0x1014b6308 */
    *(uint64_t *)(frame + 0xe44) = 0x7ea;  /* 0x1014b6310 */
    *(uint64_t *)(frame + 0xe78) = 0x101fdd770;  /* 0x1014b6314 */
    *(uint64_t *)(frame + 0xe74) = 0x7e0;  /* 0x1014b631c */
    *(uint64_t *)(frame + 0xe68) = 0x101fdd770;  /* 0x1014b6320 */
    *(uint64_t *)(frame + 0xe64) = 0x7e3;  /* 0x1014b6328 */
    *(uint64_t *)(frame + 0xe98) = 0x101fdd770;  /* 0x1014b632c */
    *(uint64_t *)(frame + 0xe94) = 0x7d5;  /* 0x1014b6334 */
    *(uint64_t *)(frame + 0xe88) = 0x101fdd770;  /* 0x1014b6338 */
    *(uint64_t *)(frame + 0xe84) = 0x7d8;  /* 0x1014b6340 */
    *(uint64_t *)(frame + 0xeb8) = 0x101fdd770;  /* 0x1014b6344 */
    *(uint64_t *)(frame + 0xeb4) = 0x7cf;  /* 0x1014b634c */
    *(uint64_t *)(frame + 0xea8) = 0x101fdd770;  /* 0x1014b6350 */
    *(uint64_t *)(frame + 0xea4) = 0x7d2;  /* 0x1014b6358 */
    *(uint64_t *)(frame + 0xed8) = 0x101fdd770;  /* 0x1014b635c */
    *(uint64_t *)(frame + 0xed4) = 0x7c7;  /* 0x1014b6364 */
    *(uint64_t *)(frame + 0xec8) = 0x101fdd770;  /* 0x1014b6368 */
    *(uint64_t *)(frame + 0xec4) = 0x7cc;  /* 0x1014b6370 */
    *(uint64_t *)(frame + 0xef8) = 0x101fdd770;  /* 0x1014b6374 */
    *(uint64_t *)(frame + 0xef4) = 0x7bf;  /* 0x1014b637c */
    *(uint64_t *)(frame + 0xee8) = 0x101fdd770;  /* 0x1014b6380 */
    *(uint64_t *)(frame + 0xee4) = 0x7c4;  /* 0x1014b6388 */
    *(uint64_t *)(frame + 0xf18) = 0x101fdd770;  /* 0x1014b638c */
    *(uint64_t *)(frame + 0xf14) = 0x7b8;  /* 0x1014b6394 */
    *(uint64_t *)(frame + 0xf08) = 0x101fdd770;  /* 0x1014b6398 */
    *(uint64_t *)(frame + 0xf04) = 0x7bc;  /* 0x1014b63a0 */
    *(uint64_t *)(frame + 0xf38) = 0x101fdd770;  /* 0x1014b63a4 */
    *(uint64_t *)(frame + 0xf34) = 0x7b1;  /* 0x1014b63ac */
    *(uint64_t *)(frame + 0xf28) = 0x101fdd770;  /* 0x1014b63b0 */
    *(uint64_t *)(frame + 0xf24) = 0x7b4;  /* 0x1014b63b8 */
    *(uint64_t *)(frame + 0xf58) = 0x101fdd770;  /* 0x1014b63bc */
    *(uint64_t *)(frame + 0xf54) = 0x7aa;  /* 0x1014b63c4 */
    *(uint64_t *)(frame + 0xf48) = 0x101fdd770;  /* 0x1014b63c8 */
    *(uint64_t *)(frame + 0xf44) = 0x7ae;  /* 0x1014b63d0 */
    *(uint64_t *)(frame + 0xf78) = 0x101fdd770;  /* 0x1014b63d4 */
    *(uint64_t *)(frame + 0xf74) = 0x7a3;  /* 0x1014b63dc */
    *(uint64_t *)(frame + 0xf68) = 0x101fdd770;  /* 0x1014b63e0 */
    *(uint64_t *)(frame + 0xf64) = 0x7a7;  /* 0x1014b63e8 */
    *(uint64_t *)(frame + 0xf98) = 0x101fdd770;  /* 0x1014b63ec */
    *(uint64_t *)(frame + 0xf94) = 0x79d;  /* 0x1014b63f4 */
    *(uint64_t *)(frame + 0xf88) = 0x101fdd770;  /* 0x1014b63f8 */
    *(uint64_t *)(frame + 0xf84) = 0x7a0;  /* 0x1014b6400 */
    *(uint64_t *)(frame + 0xfb8) = 0x101fdd770;  /* 0x1014b6404 */
    *(uint64_t *)(frame + 0xfb4) = 0x794;  /* 0x1014b640c */
    *(uint64_t *)(frame + 0xfa8) = 0x101fdd770;  /* 0x1014b6410 */
    *(uint64_t *)(frame + 0xfa4) = 0x797;  /* 0x1014b6418 */
    *(uint64_t *)(frame + 0xfd8) = 0x101fdd770;  /* 0x1014b641c */
    *(uint64_t *)(frame + 0xfd4) = 0x78c;  /* 0x1014b6424 */
    *(uint64_t *)(frame + 0xfc8) = 0x101fdd770;  /* 0x1014b6428 */
    *(uint64_t *)(frame + 0xfc4) = 0x790;  /* 0x1014b6430 */
    *(uint64_t *)(frame + 0xff8) = 0x101fdd770;  /* 0x1014b6434 */
    *(uint64_t *)(frame + 0xff4) = 0x786;  /* 0x1014b643c */
    *(uint64_t *)(frame + 0xfe8) = 0x101fdd770;  /* 0x1014b6440 */
    *(uint64_t *)(frame + 0xfe4) = 0x789;  /* 0x1014b6448 */
    *(uint64_t *)(frame + 0x1018) = 0x101fdd770;  /* 0x1014b644c */
    *(uint64_t *)(frame + 0x1014) = 0x780;  /* 0x1014b6454 */
    *(uint64_t *)(frame + 0x1008) = 0x101fdd770;  /* 0x1014b6458 */
    *(uint64_t *)(frame + 0x1004) = 0x783;  /* 0x1014b6460 */
    *(uint64_t *)(frame + 0x1038) = 0x101fdd770;  /* 0x1014b6464 */
    *(uint64_t *)(frame + 0x1034) = 0x778;  /* 0x1014b646c */
    *(uint64_t *)(frame + 0x1028) = 0x101fdd770;  /* 0x1014b6470 */
    *(uint64_t *)(frame + 0x1024) = 0x77b;  /* 0x1014b6478 */
    *(uint64_t *)(frame + 0x1058) = 0x101fdd770;  /* 0x1014b647c */
    *(uint64_t *)(frame + 0x1054) = 0x76d;  /* 0x1014b6484 */
    *(uint64_t *)(frame + 0x1048) = 0x101fdd770;  /* 0x1014b6488 */
    *(uint64_t *)(frame + 0x1044) = 0x773;  /* 0x1014b6490 */
    *(uint64_t *)(frame + 0x1078) = 0x101fdd770;  /* 0x1014b6494 */
    *(uint64_t *)(frame + 0x1074) = 0x766;  /* 0x1014b649c */
    *(uint64_t *)(frame + 0x1068) = 0x101fdd770;  /* 0x1014b64a0 */
    *(uint64_t *)(frame + 0x1064) = 0x76a;  /* 0x1014b64a8 */
    *(uint64_t *)(frame + 0x1098) = 0x101fdd770;  /* 0x1014b64ac */
    *(uint64_t *)(frame + 0x1094) = 0x760;  /* 0x1014b64b4 */
    *(uint64_t *)(frame + 0x1088) = 0x101fdd770;  /* 0x1014b64b8 */
    *(uint64_t *)(frame + 0x1084) = 0x763;  /* 0x1014b64c0 */
    *(uint64_t *)(frame + 0x10b8) = 0x101fdd770;  /* 0x1014b64c4 */
    *(uint64_t *)(frame + 0x10b4) = 0x758;  /* 0x1014b64cc */
    *(uint64_t *)(frame + 0x10a8) = 0x101fdd770;  /* 0x1014b64d0 */
    *(uint64_t *)(frame + 0x10a4) = 0x75b;  /* 0x1014b64d8 */
    *(uint64_t *)(frame + 0x10d8) = 0x101fdd770;  /* 0x1014b64dc */
    *(uint64_t *)(frame + 0x10d4) = 0x752;  /* 0x1014b64e4 */
    *(uint64_t *)(frame + 0x10c8) = 0x101fdd770;  /* 0x1014b64e8 */
    *(uint64_t *)(frame + 0x10c4) = 0x755;  /* 0x1014b64f0 */
    *(uint64_t *)(frame + 0x10f8) = 0x101fdd770;  /* 0x1014b64f4 */
    *(uint64_t *)(frame + 0x10f4) = 0x74a;  /* 0x1014b64fc */
    *(uint64_t *)(frame + 0x10e8) = 0x101fdd770;  /* 0x1014b6500 */
    *(uint64_t *)(frame + 0x10e4) = 0x74d;  /* 0x1014b6508 */
    *(uint64_t *)(frame + 0x1118) = 0x101fdd770;  /* 0x1014b650c */
    *(uint64_t *)(frame + 0x1114) = 0x744;  /* 0x1014b6514 */
    *(uint64_t *)(frame + 0x1108) = 0x101fdd770;  /* 0x1014b6518 */
    *(uint64_t *)(frame + 0x1104) = 0x747;  /* 0x1014b6520 */
    *(uint64_t *)(frame + 0x1138) = 0x101fdd770;  /* 0x1014b6524 */
    *(uint64_t *)(frame + 0x1134) = 0x73d;  /* 0x1014b652c */
    *(uint64_t *)(frame + 0x1128) = 0x101fdd770;  /* 0x1014b6530 */
    *(uint64_t *)(frame + 0x1124) = 0x740;  /* 0x1014b6538 */
    *(uint64_t *)(frame + 0x1154) = 0x737;  /* 0x1014b6540 */
    *(uint64_t *)(frame + 0x1144) = 0x73a;  /* 0x1014b6548 */
    *(uint64_t *)(frame + 0x1148) = 0x101fdd770;  /* 0x1014b6550 */
    *(uint64_t *)(frame + 0x1214) = 0xaac;  /* 0x1014b6554 */
    *(uint64_t *)(frame + 0x1168) = 0x101ffd2d0;  /* 0x1014b6560 */
    *(uint64_t *)(frame + 0x1158) = 0x101fdd770;  /* 0x1014b6568 */
    *(uint64_t *)(frame + 0x11b4) = 0xaa9;  /* 0x1014b656c */
    *(uint64_t *)(frame + 0x1184) = 0x7b3;  /* 0x1014b6574 */
    *(uint64_t *)(frame + 0x1178) = 0x101ffd2c0;  /* 0x1014b6580 */
    *(uint64_t *)(frame + 0x11a8) = 0x101ffd2a0;  /* 0x1014b658c */
    *(uint64_t *)(frame + 0x1198) = 0x101ffd2b0;  /* 0x1014b6598 */
    *(uint64_t *)(frame + 0x11c8) = 0x101ffd290;  /* 0x1014b65a4 */
    *(uint64_t *)(frame + 0x11b8) = 0x101fdd770;  /* 0x1014b65b0 */
    *(uint64_t *)(frame + 0x11e8) = 0x101ffd270;  /* 0x1014b65b4 */
    *(uint64_t *)(frame + 0x11d8) = 0x101ffd280;  /* 0x1014b65c0 */
    *(uint64_t *)(frame + 0x1208) = 0x101ffd250;  /* 0x1014b65cc */
    *(uint64_t *)(frame + 0x11f8) = 0x101ffd260;  /* 0x1014b65d8 */
    *(uint64_t *)(frame + 0x1398) = 0x101ffd120;  /* 0x1014b65e4 */
    *(uint64_t *)(frame + 0x1228) = 0x101ffd240;  /* 0x1014b65f0 */
    *(uint64_t *)(frame + 0x1218) = 0x101fdd770;  /* 0x1014b65f8 */
    *(uint64_t *)(frame + 0x1244) = 0xaa0;  /* 0x1014b65fc */
    *(uint64_t *)(frame + 0x1238) = 0x101ffd230;  /* 0x1014b6608 */
    *(uint64_t *)(frame + 0x12c8) = 0x101ffd1c0;  /* 0x1014b6614 */
    *(uint64_t *)(frame + 0x12a4) = 0xaa3;  /* 0x1014b6618 */
    *(uint64_t *)(frame + 0x1258) = 0x101ffd220;  /* 0x1014b6624 */
    *(uint64_t *)(frame + 0x1248) = 0x101fdd770;  /* 0x1014b6628 */
    *(uint64_t *)(frame + 0x1278) = 0x101ffd200;  /* 0x1014b6634 */
    *(uint64_t *)(frame + 0x1268) = 0x101ffd210;  /* 0x1014b6640 */
    *(uint64_t *)(frame + 0x1298) = 0x101ffd1e0;  /* 0x1014b664c */
    *(uint64_t *)(frame + 0x1288) = 0x101ffd1f0;  /* 0x1014b6658 */
    *(uint64_t *)(frame + 0x12b8) = 0x101ffd1d0;  /* 0x1014b6664 */
    *(uint64_t *)(frame + 0x12a8) = 0x101fdd770;  /* 0x1014b6670 */
    *(uint64_t *)(frame + 0x1328) = 0x101ffd170;  /* 0x1014b6674 */
    *(uint64_t *)(frame + 0x12d4) = 0xa97;  /* 0x1014b667c */
    *(uint64_t *)(frame + 0x12d8) = 0x101fdd770;  /* 0x1014b6688 */
    *(uint64_t *)(frame + 0x12f8) = 0x101ffd1a0;  /* 0x1014b668c */
    *(uint64_t *)(frame + 0x12e8) = 0x101ffd1b0;  /* 0x1014b6698 */
    *(uint64_t *)(frame + 0x2134) = 0x9d2;  /* 0x1014b66a4 */
    *(uint64_t *)(frame + 0x1318) = 0x101ffd180;  /* 0x1014b66a8 */
    *(uint64_t *)(frame + 0x1308) = 0x101ffd190;  /* 0x1014b66b4 */
    *(uint64_t *)(frame + 0x1344) = 0xa90;  /* 0x1014b66bc */
    *(uint64_t *)(frame + 0x1334) = 0xa9a;  /* 0x1014b66c4 */
    *(uint64_t *)(frame + 0x1338) = 0x101fdd770;  /* 0x1014b66d0 */
    *(uint64_t *)(frame + 0x2118) = 0x101fdd770;  /* 0x1014b66d4 */
    *(uint64_t *)(frame + 0x1388) = 0x101ffd130;  /* 0x1014b66d8 */
    *(uint64_t *)(frame + 0x1358) = 0x101ffd160;  /* 0x1014b66e4 */
    *(uint64_t *)(frame + 0x1348) = 0x101fdd770;  /* 0x1014b66e8 */
    *(uint64_t *)(frame + 0x1378) = 0x101ffd140;  /* 0x1014b66f4 */
    *(uint64_t *)(frame + 0x1368) = 0x101ffd150;  /* 0x1014b6700 */
    *(uint64_t *)(frame + 0x1888) = 0x101ffcd00;  /* 0x1014b6704 */
    *(uint64_t *)(frame + 0x1454) = 0xa8a;  /* 0x1014b6710 */
    *(uint64_t *)(frame + 0x13a8) = 0x101fdd770;  /* 0x1014b6714 */
    *(uint64_t *)(frame + 0x13a4) = 0xa8a;  /* 0x1014b6718 */
    *(uint64_t *)(frame + 0x13c8) = 0x101ffd100;  /* 0x1014b6724 */
    *(uint64_t *)(frame + 0x13b8) = 0x101ffd110;  /* 0x1014b6730 */
    *(uint64_t *)(frame + 0x13e8) = 0x101ffd0e0;  /* 0x1014b673c */
    *(uint64_t *)(frame + 0x13d8) = 0x101ffd0f0;  /* 0x1014b6748 */
    *(uint64_t *)(frame + 0x1408) = 0x101ffd0c0;  /* 0x1014b6754 */
    *(uint64_t *)(frame + 0x13f8) = 0x101ffd0d0;  /* 0x1014b6760 */
    *(uint64_t *)(frame + 0x1428) = 0x101ffd0a0;  /* 0x1014b676c */
    *(uint64_t *)(frame + 0x1418) = 0x101ffd0b0;  /* 0x1014b6778 */
    *(uint64_t *)(frame + 0x1448) = 0x101ffd080;  /* 0x1014b6784 */
    *(uint64_t *)(frame + 0x1438) = 0x101ffd090;  /* 0x1014b6790 */
    *(uint64_t *)(frame + 0x1468) = 0x101ffd070;  /* 0x1014b679c */
    *(uint64_t *)(frame + 0x1458) = 0x101fdd770;  /* 0x1014b67a8 */
    *(uint64_t *)(frame + 0x1488) = 0x101ffd050;  /* 0x1014b67ac */
    *(uint64_t *)(frame + 0x1478) = 0x101ffd060;  /* 0x1014b67b8 */
    *(uint64_t *)(frame + 0x14a8) = 0x101ffd030;  /* 0x1014b67c4 */
    *(uint64_t *)(frame + 0x1498) = 0x101ffd040;  /* 0x1014b67d0 */
    *(uint64_t *)(frame + 0x1518) = 0x101ffcfd0;  /* 0x1014b67dc */
    *(uint64_t *)(frame + 0x1508) = 0x101ffcfe0;  /* 0x1014b67e8 */
    *(uint64_t *)(frame + 0x14b8) = 0x101fdd770;  /* 0x1014b67ec */
    *(uint64_t *)(frame + 0x14b4) = 0xa78;  /* 0x1014b67f0 */
    *(uint64_t *)(frame + 0x14d8) = 0x101ffd010;  /* 0x1014b67fc */
    *(uint64_t *)(frame + 0x14c8) = 0x101ffd020;  /* 0x1014b6808 */
    *(uint64_t *)(frame + 0x14f8) = 0x101ffcff0;  /* 0x1014b6814 */
    *(uint64_t *)(frame + 0x14e8) = 0x101ffd000;  /* 0x1014b6820 */
    *(uint64_t *)(frame + 0x1594) = 0xa78;  /* 0x1014b682c */
    *(uint64_t *)(frame + 0x1528) = 0x101fdd770;  /* 0x1014b6830 */
    *(uint64_t *)(frame + 0x1524) = 0xa71;  /* 0x1014b6838 */
    *(uint64_t *)(frame + 0x1548) = 0x101ffcfb0;  /* 0x1014b6844 */
    *(uint64_t *)(frame + 0x1538) = 0x101ffcfc0;  /* 0x1014b6850 */
    *(uint64_t *)(frame + 0x1568) = 0x101ffcf90;  /* 0x1014b685c */
    *(uint64_t *)(frame + 0x1558) = 0x101ffcfa0;  /* 0x1014b6868 */
    *(uint64_t *)(frame + 0x1588) = 0x101ffcf70;  /* 0x1014b6874 */
    *(uint64_t *)(frame + 0x1578) = 0x101ffcf80;  /* 0x1014b6880 */
    *(uint64_t *)(frame + 0x15f4) = 0xa61;  /* 0x1014b6888 */
    *(uint64_t *)(frame + 0x15a8) = 0x101ffcf60;  /* 0x1014b6894 */
    *(uint64_t *)(frame + 0x1598) = 0x101fdd770;  /* 0x1014b6898 */
    *(uint64_t *)(frame + 0x15c8) = 0x101ffcf40;  /* 0x1014b68a4 */
    *(uint64_t *)(frame + 0x15b8) = 0x101ffcf50;  /* 0x1014b68b0 */
    *(uint64_t *)(frame + 0x15e8) = 0x101ffcf20;  /* 0x1014b68bc */
    *(uint64_t *)(frame + 0x15d8) = 0x101ffcf30;  /* 0x1014b68c8 */
    *(uint64_t *)(frame + 0x1654) = 0xa5b;  /* 0x1014b68d0 */
    *(uint64_t *)(frame + 0x1608) = 0x101ffcf10;  /* 0x1014b68dc */
    *(uint64_t *)(frame + 0x15f8) = 0x101fdd770;  /* 0x1014b68e0 */
    *(uint64_t *)(frame + 0x1628) = 0x101ffcef0;  /* 0x1014b68ec */
    *(uint64_t *)(frame + 0x1618) = 0x101ffcf00;  /* 0x1014b68f8 */
    *(uint64_t *)(frame + 0x1648) = 0x101ffced0;  /* 0x1014b6904 */
    *(uint64_t *)(frame + 0x1638) = 0x101ffcee0;  /* 0x1014b6910 */
    *(uint64_t *)(frame + 0x16b8) = 0x101ffce70;  /* 0x1014b6918 */
    *(uint64_t *)(frame + 0x1668) = 0x101ffcec0;  /* 0x1014b6924 */
    *(uint64_t *)(frame + 0x1658) = 0x101fdd770;  /* 0x1014b6928 */
    *(uint64_t *)(frame + 0x1688) = 0x101ffcea0;  /* 0x1014b6934 */
    *(uint64_t *)(frame + 0x1678) = 0x101ffceb0;  /* 0x1014b6940 */
    *(uint64_t *)(frame + 0x16a8) = 0x101ffce80;  /* 0x1014b694c */
    *(uint64_t *)(frame + 0x1698) = 0x101ffce90;  /* 0x1014b6958 */
    *(uint64_t *)(frame + 0x1774) = 0xa46;  /* 0x1014b6960 */
    *(uint64_t *)(frame + 0x16d4) = 0xa50;  /* 0x1014b6968 */
    *(uint64_t *)(frame + 0x16c8) = 0x101fdd770;  /* 0x1014b696c */
    *(uint64_t *)(frame + 0x16c4) = 0xa2e;  /* 0x1014b6970 */
    *(uint64_t *)(frame + 0x1714) = 0xa4c;  /* 0x1014b6978 */
    *(uint64_t *)(frame + 0x16e8) = 0x101ffce60;  /* 0x1014b6984 */
    *(uint64_t *)(frame + 0x16d8) = 0x101fdd770;  /* 0x1014b6988 */
    *(uint64_t *)(frame + 0x1708) = 0x101ffce40;  /* 0x1014b6994 */
    *(uint64_t *)(frame + 0x16f8) = 0x101ffce50;  /* 0x1014b69a0 */
    *(uint64_t *)(frame + 0x1728) = 0x101ffce30;  /* 0x1014b69ac */
    *(uint64_t *)(frame + 0x1718) = 0x101fdd770;  /* 0x1014b69b8 */
    *(uint64_t *)(frame + 0x1748) = 0x101ffce10;  /* 0x1014b69bc */
    *(uint64_t *)(frame + 0x1738) = 0x101ffce20;  /* 0x1014b69c8 */
    *(uint64_t *)(frame + 0x1768) = 0x101ffcdf0;  /* 0x1014b69d4 */
    *(uint64_t *)(frame + 0x1758) = 0x101ffce00;  /* 0x1014b69e0 */
    *(uint64_t *)(frame + 0x20b8) = 0x101fdd770;  /* 0x1014b69ec */
    *(uint64_t *)(frame + 0x17b8) = 0x101ffcdb0;  /* 0x1014b69f0 */
    *(uint64_t *)(frame + 0x1788) = 0x101ffcde0;  /* 0x1014b69fc */
    *(uint64_t *)(frame + 0x1778) = 0x101fdd770;  /* 0x1014b6a00 */
    *(uint64_t *)(frame + 0x17a8) = 0x101ffcdc0;  /* 0x1014b6a0c */
    *(uint64_t *)(frame + 0x1798) = 0x101ffcdd0;  /* 0x1014b6a18 */
    *(uint64_t *)(frame + 0x17d8) = 0x101fdd770;  /* 0x1014b6a1c */
    *(uint64_t *)(frame + 0x17d4) = 0xa7b;  /* 0x1014b6a24 */
    *(uint64_t *)(frame + 0x17c8) = 0x101ffcda0;  /* 0x1014b6a30 */
    *(uint64_t *)(frame + 0x1878) = 0x101ffcd10;  /* 0x1014b6a3c */
    *(uint64_t *)(frame + 0x17e8) = 0x101fdd770;  /* 0x1014b6a40 */
    *(uint64_t *)(frame + 0x17e4) = 0xa40;  /* 0x1014b6a48 */
    *(uint64_t *)(frame + 0x1808) = 0x101ffcd80;  /* 0x1014b6a54 */
    *(uint64_t *)(frame + 0x17f8) = 0x101ffcd90;  /* 0x1014b6a60 */
    *(uint64_t *)(frame + 0x1828) = 0x101ffcd60;  /* 0x1014b6a6c */
    *(uint64_t *)(frame + 0x1818) = 0x101ffcd70;  /* 0x1014b6a78 */
    *(uint64_t *)(frame + 0x1848) = 0x101ffcd40;  /* 0x1014b6a84 */
    *(uint64_t *)(frame + 0x1838) = 0x101ffcd50;  /* 0x1014b6a90 */
    *(uint64_t *)(frame + 0x1868) = 0x101ffcd20;  /* 0x1014b6a9c */
    *(uint64_t *)(frame + 0x1858) = 0x101ffcd30;  /* 0x1014b6aa8 */
    *(uint64_t *)(frame + 0x20b4) = 0x9c4;  /* 0x1014b6ab0 */
    *(uint64_t *)(frame + 0x2028) = 0x101fdd770;  /* 0x1014b6ab4 */
    *(uint64_t *)(frame + 0x18d8) = 0x101fdd770;  /* 0x1014b6ab8 */
    *(uint64_t *)(frame + 0x18d4) = 0xa2e;  /* 0x1014b6abc */
    *(uint64_t *)(frame + 0x18a8) = 0x101fdd770;  /* 0x1014b6ac0 */
    *(uint64_t *)(frame + 0x1f98) = 0x101fdd770;  /* 0x1014b6ac4 */
    *(uint64_t *)(frame + 0x1f08) = 0x101fdd770;  /* 0x1014b6ac8 */
    *(uint64_t *)(frame + 0x1ef8) = 0x101fdd770;  /* 0x1014b6acc */
    *(uint64_t *)(frame + 0x1ed8) = 0x101fdd770;  /* 0x1014b6ad0 */
    *(uint64_t *)(frame + 0x18e8) = 0x101fdd770;  /* 0x1014b6ad4 */
    *(uint64_t *)(frame + 0x18e4) = 0xa2e;  /* 0x1014b6ad8 */
    *(uint64_t *)(frame + 0x1a54) = 0xa0f;  /* 0x1014b6ae0 */
    *(uint64_t *)(frame + 0x1908) = 0x101ffccc0;  /* 0x1014b6aec */
    *(uint64_t *)(frame + 0x18f8) = 0x101fdd770;  /* 0x1014b6af0 */
    *(uint64_t *)(frame + 0x1928) = 0x101ffcca0;  /* 0x1014b6afc */
    *(uint64_t *)(frame + 0x1918) = 0x101ffccb0;  /* 0x1014b6b08 */
    *(uint64_t *)(frame + 0x1948) = 0x101ffcc80;  /* 0x1014b6b14 */
    *(uint64_t *)(frame + 0x1938) = 0x101ffcc90;  /* 0x1014b6b20 */
    *(uint64_t *)(frame + 0x1968) = 0x101ffcc60;  /* 0x1014b6b2c */
    *(uint64_t *)(frame + 0x1958) = 0x101ffcc70;  /* 0x1014b6b38 */
    *(uint64_t *)(frame + 0x1988) = 0x101ffcc40;  /* 0x1014b6b44 */
    *(uint64_t *)(frame + 0x1978) = 0x101ffcc50;  /* 0x1014b6b50 */
    *(uint64_t *)(frame + 0x19a8) = 0x101ffcc20;  /* 0x1014b6b5c */
    *(uint64_t *)(frame + 0x1998) = 0x101ffcc30;  /* 0x1014b6b68 */
    *(uint64_t *)(frame + 0x19c8) = 0x101ffcc00;  /* 0x1014b6b74 */
    *(uint64_t *)(frame + 0x19b8) = 0x101ffcc10;  /* 0x1014b6b80 */
    *(uint64_t *)(frame + 0x19e8) = 0x101ffcbe0;  /* 0x1014b6b8c */
    *(uint64_t *)(frame + 0x19d8) = 0x101ffcbf0;  /* 0x1014b6b98 */
    *(uint64_t *)(frame + 0x1a08) = 0x101ffcbc0;  /* 0x1014b6ba4 */
    *(uint64_t *)(frame + 0x19f8) = 0x101ffcbd0;  /* 0x1014b6bb0 */
    *(uint64_t *)(frame + 0x1a28) = 0x101ffcba0;  /* 0x1014b6bbc */
    *(uint64_t *)(frame + 0x1a18) = 0x101ffcbb0;  /* 0x1014b6bc8 */
    *(uint64_t *)(frame + 0x1a48) = 0x101ffcb80;  /* 0x1014b6bd4 */
    *(uint64_t *)(frame + 0x1a38) = 0x101ffcb90;  /* 0x1014b6be0 */
    *(uint64_t *)(frame + 0x1a68) = 0x101ffcb70;  /* 0x1014b6bec */
    *(uint64_t *)(frame + 0x1a58) = 0x101fdd770;  /* 0x1014b6bf8 */
    *(uint64_t *)(frame + 0x1ab8) = 0x101ffcb30;  /* 0x1014b6bfc */
    *(uint64_t *)(frame + 0x1a84) = 0xa0c;  /* 0x1014b6c04 */
    *(uint64_t *)(frame + 0x1a88) = 0x101fdd770;  /* 0x1014b6c10 */
    *(uint64_t *)(frame + 0x1aa8) = 0x101ffcb40;  /* 0x1014b6c14 */
    *(uint64_t *)(frame + 0x1a98) = 0x101ffcb50;  /* 0x1014b6c20 */
    *(uint64_t *)(frame + 0x1ac4) = 0xa08;  /* 0x1014b6c28 */
    *(uint64_t *)(frame + 0x1ec8) = 0x101fdd770;  /* 0x1014b6c2c */
    *(uint64_t *)(frame + 0x1ba4) = 0xa08;  /* 0x1014b6c30 */
    *(uint64_t *)(frame + 0x1ad8) = 0x101ffcb20;  /* 0x1014b6c3c */
    *(uint64_t *)(frame + 0x1ac8) = 0x101fdd770;  /* 0x1014b6c40 */
    *(uint64_t *)(frame + 0x1af8) = 0x101ffcb00;  /* 0x1014b6c4c */
    *(uint64_t *)(frame + 0x1ae8) = 0x101ffcb10;  /* 0x1014b6c58 */
    *(uint64_t *)(frame + 0x1b18) = 0x101ffcae0;  /* 0x1014b6c64 */
    *(uint64_t *)(frame + 0x1b08) = 0x101ffcaf0;  /* 0x1014b6c70 */
    *(uint64_t *)(frame + 0x1b38) = 0x101ffcac0;  /* 0x1014b6c7c */
    *(uint64_t *)(frame + 0x1b28) = 0x101ffcad0;  /* 0x1014b6c88 */
    *(uint64_t *)(frame + 0x1b58) = 0x101ffcaa0;  /* 0x1014b6c94 */
    *(uint64_t *)(frame + 0x1b48) = 0x101ffcab0;  /* 0x1014b6ca0 */
    *(uint64_t *)(frame + 0x1b78) = 0x101ffca80;  /* 0x1014b6cac */
    *(uint64_t *)(frame + 0x1b68) = 0x101ffca90;  /* 0x1014b6cb8 */
    *(uint64_t *)(frame + 0x1b98) = 0x101ffca60;  /* 0x1014b6cc4 */
    *(uint64_t *)(frame + 0x1b88) = 0x101ffca70;  /* 0x1014b6cd0 */
    *(uint64_t *)(frame + 0x1bb8) = 0x101ffca50;  /* 0x1014b6cdc */
    *(uint64_t *)(frame + 0x1ba8) = 0x101fdd770;  /* 0x1014b6ce8 */
    *(uint64_t *)(frame + 0x1bd8) = 0x101ffca30;  /* 0x1014b6cec */
    *(uint64_t *)(frame + 0x1bc8) = 0x101ffca40;  /* 0x1014b6cf8 */
    *(uint64_t *)(frame + 0x1bf8) = 0x101ffca10;  /* 0x1014b6d04 */
    *(uint64_t *)(frame + 0x1be8) = 0x101ffca20;  /* 0x1014b6d10 */
    *(uint64_t *)(frame + 0x1d08) = 0x101ffc920;  /* 0x1014b6d1c */
    *(uint64_t *)(frame + 0x1cc4) = 0xaa3;  /* 0x1014b6d20 */
    *(uint64_t *)(frame + 0x1c18) = 0x101ffca00;  /* 0x1014b6d2c */
    *(uint64_t *)(frame + 0x1c08) = 0x101fdd770;  /* 0x1014b6d30 */
    *(uint64_t *)(frame + 0x1c38) = 0x101ffc9e0;  /* 0x1014b6d3c */
    *(uint64_t *)(frame + 0x1c28) = 0x101ffc9f0;  /* 0x1014b6d48 */
    *(uint64_t *)(frame + 0x1c58) = 0x101ffc9c0;  /* 0x1014b6d54 */
    *(uint64_t *)(frame + 0x1c48) = 0x101ffc9d0;  /* 0x1014b6d60 */
    *(uint64_t *)(frame + 0x1c78) = 0x101ffc9a0;  /* 0x1014b6d6c */
    *(uint64_t *)(frame + 0x1c68) = 0x101ffc9b0;  /* 0x1014b6d78 */
    *(uint64_t *)(frame + 0x1c98) = 0x101ffc980;  /* 0x1014b6d84 */
    *(uint64_t *)(frame + 0x1c88) = 0x101ffc990;  /* 0x1014b6d90 */
    *(uint64_t *)(frame + 0x1cb8) = 0x101ffc960;  /* 0x1014b6d9c */
    *(uint64_t *)(frame + 0x1ca8) = 0x101ffc970;  /* 0x1014b6da8 */
    *(uint64_t *)(frame + 0x1cd8) = 0x101ffc950;  /* 0x1014b6db4 */
    *(uint64_t *)(frame + 0x1cc8) = 0x101fdd770;  /* 0x1014b6dc0 */
    *(uint64_t *)(frame + 0x1cf8) = 0x101ffc930;  /* 0x1014b6dc4 */
    *(uint64_t *)(frame + 0x1ce8) = 0x101ffc940;  /* 0x1014b6dd0 */
    *(uint64_t *)(frame + 0x1d24) = 0xaa3;  /* 0x1014b6ddc */
    *(uint64_t *)(frame + 0x1d18) = 0x101ffc910;  /* 0x1014b6de8 */
    *(uint64_t *)(frame + 0x1dd8) = 0x101ffc870;  /* 0x1014b6df4 */
    *(uint64_t *)(frame + 0x1d48) = 0x101ffc8f0;  /* 0x1014b6df8 */
    *(uint64_t *)(frame + 0x1d38) = 0x101ffc900;  /* 0x1014b6e04 */
    *(uint64_t *)(frame + 0x1d28) = 0x101fdd770;  /* 0x1014b6e08 */
    *(uint64_t *)(frame + 0x1dc8) = 0x101ffc880;  /* 0x1014b6e14 */
    *(uint64_t *)(frame + 0x1d58) = 0x101fdd770;  /* 0x1014b6e18 */
    *(uint64_t *)(frame + 0x1d54) = 0x9d8;  /* 0x1014b6e20 */
    *(uint64_t *)(frame + 0x1d78) = 0x101ffc8d0;  /* 0x1014b6e2c */
    *(uint64_t *)(frame + 0x1d68) = 0x101ffc8e0;  /* 0x1014b6e38 */
    *(uint64_t *)(frame + 0x1d98) = 0x101ffc8b0;  /* 0x1014b6e44 */
    *(uint64_t *)(frame + 0x1d88) = 0x101ffc8c0;  /* 0x1014b6e50 */
    *(uint64_t *)(frame + 0x1db8) = 0x101ffc890;  /* 0x1014b6e5c */
    *(uint64_t *)(frame + 0x1da8) = 0x101ffc8a0;  /* 0x1014b6e68 */
    *(uint64_t *)(frame + 0x1de4) = 0x9cf;  /* 0x1014b6e78 */
    *(uint64_t *)(frame + 0x1de8) = 0x101fdd770;  /* 0x1014b6e80 */
    *(uint64_t *)(frame + 0x1e04) = 0x9cd;  /* 0x1014b6e84 */
    *(uint64_t *)(frame + 0x1df8) = 0x101ffc860;  /* 0x1014b6e90 */
    *(uint64_t *)(frame + 0x1e58) = 0x101ffc820;  /* 0x1014b6e9c */
    *(uint64_t *)(frame + 0x1e28) = 0x101ffc840;  /* 0x1014b6ea0 */
    *(uint64_t *)(frame + 0x1e18) = 0x101ffc850;  /* 0x1014b6eac */
    *(uint64_t *)(frame + 0x1e08) = 0x101fdd770;  /* 0x1014b6eb0 */
    *(uint64_t *)(frame + 0x1e48) = 0x101ffc830;  /* 0x1014b6ebc */
    *(uint64_t *)(frame + 0x1e38) = 0x101fdd770;  /* 0x1014b6ec0 */
    *(uint64_t *)(frame + 0x1e34) = 0x9ca;  /* 0x1014b6ec8 */
    *(uint64_t *)(frame + 0x1eb8) = 0x101ffc7e0;  /* 0x1014b6ed4 */
    *(uint64_t *)(frame + 0x1e94) = 0x9c4;  /* 0x1014b6ed8 */
    *(uint64_t *)(frame + 0x1e68) = 0x101fdd770;  /* 0x1014b6edc */
    *(uint64_t *)(frame + 0x1e64) = 0x9d2;  /* 0x1014b6ee0 */
    *(uint64_t *)(frame + 0x1e88) = 0x101ffc800;  /* 0x1014b6eec */
    *(uint64_t *)(frame + 0x1e78) = 0x101ffc810;  /* 0x1014b6ef8 */
    *(uint64_t *)(frame + 0x1ea8) = 0x101ffc7f0;  /* 0x1014b6f04 */
    *(uint64_t *)(frame + 0x1e98) = 0x101fdd770;  /* 0x1014b6f08 */
    *(uint64_t *)(frame + 0x9e4) = 0x8ea;  /* 0x1014b6f10 */
    *(uint64_t *)(frame + 0x9d8) = 0x101fdd770;  /* 0x1014b6f14 */
    *(uint64_t *)(frame + 0x9d4) = 0x8ed;  /* 0x1014b6f1c */
    *(uint64_t *)(frame + 0x9c8) = 0x101fdd770;  /* 0x1014b6f20 */
    *(uint64_t *)(frame + 0x9c4) = 0x8f0;  /* 0x1014b6f28 */
    *(uint64_t *)(frame + 0x9b8) = 0x101fdd770;  /* 0x1014b6f2c */
    *(uint64_t *)(frame + 0x9b4) = 0x8f3;  /* 0x1014b6f34 */
    *(uint64_t *)(frame + 0x9a8) = 0x101fdd770;  /* 0x1014b6f38 */
    *(uint64_t *)(frame + 0x9a4) = 0x8fa;  /* 0x1014b6f40 */
    *(uint64_t *)(frame + 0x998) = 0x101fdd770;  /* 0x1014b6f44 */
    *(uint64_t *)(frame + 0x994) = 0x8fd;  /* 0x1014b6f4c */
    *(uint64_t *)(frame + 0x988) = 0x101fdd770;  /* 0x1014b6f50 */
    *(uint64_t *)(frame + 0x984) = 0x902;  /* 0x1014b6f58 */
    *(uint64_t *)(frame + 0x978) = 0x101fdd770;  /* 0x1014b6f5c */
    *(uint64_t *)(frame + 0x974) = 0x905;  /* 0x1014b6f64 */
    *(uint64_t *)(frame + 0x968) = 0x101fdd770;  /* 0x1014b6f68 */
    *(uint64_t *)(frame + 0x964) = 0x908;  /* 0x1014b6f70 */
    *(uint64_t *)(frame + 0x958) = 0x101fdd770;  /* 0x1014b6f74 */
    *(uint64_t *)(frame + 0x954) = 0x90b;  /* 0x1014b6f7c */
    *(uint64_t *)(frame + 0x948) = 0x101fdd770;  /* 0x1014b6f80 */
    *(uint64_t *)(frame + 0x944) = 0x90f;  /* 0x1014b6f88 */
    *(uint64_t *)(frame + 0x938) = 0x101fdd770;  /* 0x1014b6f8c */
    *(uint64_t *)(frame + 0x934) = 0x913;  /* 0x1014b6f94 */
    *(uint64_t *)(frame + 0x928) = 0x101fdd770;  /* 0x1014b6f98 */
    *(uint64_t *)(frame + 0x924) = 0x916;  /* 0x1014b6fa0 */
    *(uint64_t *)(frame + 0x918) = 0x101fdd770;  /* 0x1014b6fa4 */
    *(uint64_t *)(frame + 0x914) = 0x91a;  /* 0x1014b6fac */
    *(uint64_t *)(frame + 0x908) = 0x101fdd770;  /* 0x1014b6fb0 */
    *(uint64_t *)(frame + 0x904) = 0x91d;  /* 0x1014b6fb8 */
    *(uint64_t *)(frame + 0x8f8) = 0x101fdd770;  /* 0x1014b6fbc */
    *(uint64_t *)(frame + 0x8f4) = 0x920;  /* 0x1014b6fc4 */
    *(uint64_t *)(frame + 0x8e8) = 0x101fdd770;  /* 0x1014b6fc8 */
    *(uint64_t *)(frame + 0x8e4) = 0x923;  /* 0x1014b6fd0 */
    *(uint64_t *)(frame + 0x8d8) = 0x101fdd770;  /* 0x1014b6fd4 */
    *(uint64_t *)(frame + 0x8d4) = 0x926;  /* 0x1014b6fdc */
    *(uint64_t *)(frame + 0x8c8) = 0x101fdd770;  /* 0x1014b6fe0 */
    *(uint64_t *)(frame + 0x8c4) = 0x929;  /* 0x1014b6fe8 */
    *(uint64_t *)(frame + 0x8b8) = 0x101fdd770;  /* 0x1014b6fec */
    *(uint64_t *)(frame + 0x8b4) = 0x92d;  /* 0x1014b6ff4 */
    *(uint64_t *)(frame + 0x8a8) = 0x101fdd770;  /* 0x1014b6ff8 */
    *(uint64_t *)(frame + 0x8a4) = 0x930;  /* 0x1014b7000 */
    *(uint64_t *)(frame + 0x898) = 0x101fdd770;  /* 0x1014b7004 */
    *(uint64_t *)(frame + 0x894) = 0x935;  /* 0x1014b700c */
    *(uint64_t *)(frame + 0x888) = 0x101fdd770;  /* 0x1014b7010 */
    *(uint64_t *)(frame + 0x884) = 0x938;  /* 0x1014b7018 */
    *(uint64_t *)(frame + 0x878) = 0x101fdd770;  /* 0x1014b701c */
    *(uint64_t *)(frame + 0x874) = 0x93b;  /* 0x1014b7024 */
    *(uint64_t *)(frame + 0x868) = 0x101fdd770;  /* 0x1014b7028 */
    *(uint64_t *)(frame + 0x864) = 0x93f;  /* 0x1014b7030 */
    *(uint64_t *)(frame + 0x858) = 0x101fdd770;  /* 0x1014b7034 */
    *(uint64_t *)(frame + 0x854) = 0x942;  /* 0x1014b703c */
    *(uint64_t *)(frame + 0x848) = 0x101fdd770;  /* 0x1014b7040 */
    *(uint64_t *)(frame + 0x844) = 0x945;  /* 0x1014b7048 */
    *(uint64_t *)(frame + 0x838) = 0x101fdd770;  /* 0x1014b704c */
    *(uint64_t *)(frame + 0x834) = 0x948;  /* 0x1014b7054 */
    *(uint64_t *)(frame + 0x828) = 0x101fdd770;  /* 0x1014b7058 */
    *(uint64_t *)(frame + 0x824) = 0x94b;  /* 0x1014b7060 */
    *(uint64_t *)(frame + 0x818) = 0x101fdd770;  /* 0x1014b7064 */
    *(uint64_t *)(frame + 0x814) = 0x94f;  /* 0x1014b706c */
    *(uint64_t *)(frame + 0x808) = 0x101fdd770;  /* 0x1014b7070 */
    *(uint64_t *)(frame + 0x804) = 0x952;  /* 0x1014b7078 */
    *(uint64_t *)(frame + 0x7f8) = 0x101fdd770;  /* 0x1014b707c */
    *(uint64_t *)(frame + 0x7f4) = 0x955;  /* 0x1014b7084 */
    *(uint64_t *)(frame + 0x7e8) = 0x101fdd770;  /* 0x1014b7088 */
    *(uint64_t *)(frame + 0x7e4) = 0x958;  /* 0x1014b7090 */
    *(uint64_t *)(frame + 0x7d8) = 0x101fdd770;  /* 0x1014b7094 */
    *(uint64_t *)(frame + 0x7d4) = 0x95b;  /* 0x1014b709c */
    *(uint64_t *)(frame + 0x7c8) = 0x101fdd770;  /* 0x1014b70a0 */
    *(uint64_t *)(frame + 0x7c4) = 0x95e;  /* 0x1014b70a8 */
    *(uint64_t *)(frame + 0x7b8) = 0x101fdd770;  /* 0x1014b70ac */
    *(uint64_t *)(frame + 0x7b4) = 0x962;  /* 0x1014b70b4 */
    *(uint64_t *)(frame + 0x7a8) = 0x101fdd770;  /* 0x1014b70b8 */
    *(uint64_t *)(frame + 0x7a4) = 0x968;  /* 0x1014b70c0 */
    *(uint64_t *)(frame + 0x798) = 0x101fdd770;  /* 0x1014b70c4 */
    *(uint64_t *)(frame + 0x794) = 0x96b;  /* 0x1014b70cc */
    *(uint64_t *)(frame + 0x788) = 0x101fdd770;  /* 0x1014b70d0 */
    *(uint64_t *)(frame + 0x784) = 0x96e;  /* 0x1014b70d8 */
    *(uint64_t *)(frame + 0x778) = 0x101fdd770;  /* 0x1014b70dc */
    *(uint64_t *)(frame + 0x774) = 0x971;  /* 0x1014b70e4 */
    *(uint64_t *)(frame + 0x768) = 0x101fdd770;  /* 0x1014b70e8 */
    *(uint64_t *)(frame + 0x764) = 0x974;  /* 0x1014b70f0 */
    *(uint64_t *)(frame + 0x758) = 0x101fdd770;  /* 0x1014b70f4 */
    *(uint64_t *)(frame + 0x754) = 0x978;  /* 0x1014b70fc */
    *(uint64_t *)(frame + 0x748) = 0x101fdd770;  /* 0x1014b7100 */
    *(uint64_t *)(frame + 0x744) = 0x97d;  /* 0x1014b7108 */
    *(uint64_t *)(frame + 0x738) = 0x101fdd770;  /* 0x1014b710c */
    *(uint64_t *)(frame + 0x734) = 0x980;  /* 0x1014b7114 */
    *(uint64_t *)(frame + 0x728) = 0x101fdd770;  /* 0x1014b7118 */
    *(uint64_t *)(frame + 0x724) = 0x984;  /* 0x1014b7120 */
    *(uint64_t *)(frame + 0x718) = 0x101fdd770;  /* 0x1014b7124 */
    *(uint64_t *)(frame + 0x714) = 0x987;  /* 0x1014b712c */
    *(uint64_t *)(frame + 0x708) = 0x101fdd770;  /* 0x1014b7130 */
    *(uint64_t *)(frame + 0x704) = 0x98c;  /* 0x1014b7138 */
    *(uint64_t *)(frame + 0x6f8) = 0x101fdd770;  /* 0x1014b713c */
    *(uint64_t *)(frame + 0x6f4) = 0x98f;  /* 0x1014b7144 */
    *(uint64_t *)(frame + 0x6e8) = 0x101fdd770;  /* 0x1014b7148 */
    *(uint64_t *)(frame + 0x6e4) = 0x993;  /* 0x1014b7150 */
    *(uint64_t *)(frame + 0x6d8) = 0x101fdd770;  /* 0x1014b7154 */
    *(uint64_t *)(frame + 0x6d4) = 0x999;  /* 0x1014b715c */
    *(uint64_t *)(frame + 0x6c8) = 0x101fdd770;  /* 0x1014b7160 */
    *(uint64_t *)(frame + 0x6c4) = 0x99c;  /* 0x1014b7168 */
    *(uint64_t *)(frame + 0x6b8) = 0x101fdd770;  /* 0x1014b716c */
    *(uint64_t *)(frame + 0x6b4) = 0x9a0;  /* 0x1014b7174 */
    *(uint64_t *)(frame + 0x6a8) = 0x101fdd770;  /* 0x1014b7178 */
    *(uint64_t *)(frame + 0x6a4) = 0x9a3;  /* 0x1014b7180 */
    *(uint64_t *)(frame + 0x698) = 0x101fdd770;  /* 0x1014b7184 */
    *(uint64_t *)(frame + 0x694) = 0x9a6;  /* 0x1014b718c */
    *(uint64_t *)(frame + 0x688) = 0x101fdd770;  /* 0x1014b7190 */
    *(uint64_t *)(frame + 0x684) = 0x9a9;  /* 0x1014b7198 */
    *(uint64_t *)(frame + 0x678) = 0x101fdd770;  /* 0x1014b719c */
    *(uint64_t *)(frame + 0x674) = 0x9ac;  /* 0x1014b71a4 */
    *(uint64_t *)(frame + 0x668) = 0x101fdd770;  /* 0x1014b71a8 */
    *(uint64_t *)(frame + 0x664) = 0x9b2;  /* 0x1014b71b0 */
    *(uint64_t *)(frame + 0x658) = 0x101fdd770;  /* 0x1014b71b4 */
    *(uint64_t *)(frame + 0x654) = 0x9b5;  /* 0x1014b71bc */
    *(uint64_t *)(frame + 0x648) = 0x101fdd770;  /* 0x1014b71c0 */
    *(uint64_t *)(frame + 0x644) = 0x9b8;  /* 0x1014b71c8 */
    *(uint64_t *)(frame + 0x638) = 0x101fdd770;  /* 0x1014b71cc */
    *(uint64_t *)(frame + 0x634) = 0x9bb;  /* 0x1014b71d4 */
    *(uint64_t *)(frame + 0x628) = 0x101fdd770;  /* 0x1014b71d8 */
    *(uint64_t *)(frame + 0x624) = 0x9c2;  /* 0x1014b71e0 */
    *(uint64_t *)(frame + 0x618) = 0x101fdd770;  /* 0x1014b71e4 */
    *(uint64_t *)(frame + 0x614) = 0x9c5;  /* 0x1014b71ec */
    *(uint64_t *)(frame + 0x608) = 0x101fdd770;  /* 0x1014b71f0 */
    *(uint64_t *)(frame + 0x604) = 0x9c8;  /* 0x1014b71f8 */
    *(uint64_t *)(frame + 0x5f8) = 0x101fdd770;  /* 0x1014b71fc */
    *(uint64_t *)(frame + 0x5f4) = 0x9cb;  /* 0x1014b7204 */
    *(uint64_t *)(frame + 0x5e8) = 0x101fdd770;  /* 0x1014b7208 */
    *(uint64_t *)(frame + 0x5e4) = 0x9d0;  /* 0x1014b7210 */
    *(uint64_t *)(frame + 0x5d8) = 0x101fdd770;  /* 0x1014b7214 */
    *(uint64_t *)(frame + 0x5d4) = 0x9d3;  /* 0x1014b721c */
    *(uint64_t *)(frame + 0x5c8) = 0x101fdd770;  /* 0x1014b7220 */
    *(uint64_t *)(frame + 0x5c4) = 0x9d6;  /* 0x1014b7228 */
    *(uint64_t *)(frame + 0x5b8) = 0x101fdd770;  /* 0x1014b722c */
    *(uint64_t *)(frame + 0x5b4) = 0x9d9;  /* 0x1014b7234 */
    *(uint64_t *)(frame + 0x5a8) = 0x101fdd770;  /* 0x1014b7238 */
    *(uint64_t *)(frame + 0x5a4) = 0x9dc;  /* 0x1014b7240 */
    *(uint64_t *)(frame + 0x598) = 0x101fdd770;  /* 0x1014b7244 */
    *(uint64_t *)(frame + 0x594) = 0x9df;  /* 0x1014b724c */
    *(uint64_t *)(frame + 0x588) = 0x101fdd770;  /* 0x1014b7250 */
    *(uint64_t *)(frame + 0x584) = 0x9e3;  /* 0x1014b7258 */
    *(uint64_t *)(frame + 0x578) = 0x101fdd770;  /* 0x1014b725c */
    *(uint64_t *)(frame + 0x574) = 0x9e6;  /* 0x1014b7264 */
    *(uint64_t *)(frame + 0x568) = 0x101fdd770;  /* 0x1014b7268 */
    *(uint64_t *)(frame + 0x564) = 0x9e9;  /* 0x1014b7270 */
    *(uint64_t *)(frame + 0x558) = 0x101fdd770;  /* 0x1014b7274 */
    *(uint64_t *)(frame + 0x554) = 0x9ec;  /* 0x1014b727c */
    *(uint64_t *)(frame + 0x548) = 0x101fdd770;  /* 0x1014b7280 */
    *(uint64_t *)(frame + 0x544) = 0x9f1;  /* 0x1014b7288 */
    *(uint64_t *)(frame + 0x538) = 0x101fdd770;  /* 0x1014b728c */
    *(uint64_t *)(frame + 0x534) = 0x9f4;  /* 0x1014b7294 */
    *(uint64_t *)(frame + 0x528) = 0x101fdd770;  /* 0x1014b7298 */
    *(uint64_t *)(frame + 0x524) = 0x9f7;  /* 0x1014b72a0 */
    *(uint64_t *)(frame + 0x518) = 0x101fdd770;  /* 0x1014b72a4 */
    *(uint64_t *)(frame + 0x514) = 0x9fd;  /* 0x1014b72ac */
    *(uint64_t *)(frame + 0x508) = 0x101fdd770;  /* 0x1014b72b0 */
    *(uint64_t *)(frame + 0x504) = 0xa00;  /* 0x1014b72b8 */
    *(uint64_t *)(frame + 0x4f8) = 0x101fdd770;  /* 0x1014b72bc */
    *(uint64_t *)(frame + 0x4f4) = 0xa03;  /* 0x1014b72c4 */
    *(uint64_t *)(frame + 0x4e8) = 0x101fdd770;  /* 0x1014b72c8 */
    *(uint64_t *)(frame + 0x4e4) = 0xa06;  /* 0x1014b72d0 */
    *(uint64_t *)(frame + 0x4d8) = 0x101fdd770;  /* 0x1014b72d4 */
    *(uint64_t *)(frame + 0x4d4) = 0xa0a;  /* 0x1014b72dc */
    *(uint64_t *)(frame + 0x4c8) = 0x101fdd770;  /* 0x1014b72e0 */
    *(uint64_t *)(frame + 0x4c4) = 0xa0d;  /* 0x1014b72e8 */
    *(uint64_t *)(frame + 0x4b8) = 0x101fdd770;  /* 0x1014b72ec */
    *(uint64_t *)(frame + 0x4b4) = 0xa13;  /* 0x1014b72f4 */
    *(uint64_t *)(frame + 0x4a8) = 0x101fdd770;  /* 0x1014b72f8 */
    *(uint64_t *)(frame + 0x4a4) = 0xa16;  /* 0x1014b7300 */
    *(uint64_t *)(frame + 0x498) = 0x101fdd770;  /* 0x1014b7304 */
    *(uint64_t *)(frame + 0x494) = 0xa19;  /* 0x1014b730c */
    *(uint64_t *)(frame + 0x488) = 0x101fdd770;  /* 0x1014b7310 */
    *(uint64_t *)(frame + 0x484) = 0xa1d;  /* 0x1014b7318 */
    *(uint64_t *)(frame + 0x478) = 0x101fdd770;  /* 0x1014b731c */
    *(uint64_t *)(frame + 0x474) = 0xa20;  /* 0x1014b7324 */
    *(uint64_t *)(frame + 0x468) = 0x101fdd770;  /* 0x1014b7328 */
    *(uint64_t *)(frame + 0x464) = 0xa23;  /* 0x1014b7330 */
    *(uint64_t *)(frame + 0x458) = 0x101fdd770;  /* 0x1014b7334 */
    *(uint64_t *)(frame + 0x454) = 0xa26;  /* 0x1014b733c */
    *(uint64_t *)(frame + 0x448) = 0x101fdd770;  /* 0x1014b7340 */
    *(uint64_t *)(frame + 0x444) = 0xa29;  /* 0x1014b7348 */
    *(uint64_t *)(frame + 0x438) = 0x101fdd770;  /* 0x1014b734c */
    *(uint64_t *)(frame + 0x434) = 0xa2f;  /* 0x1014b7354 */
    *(uint64_t *)(frame + 0x428) = 0x101fdd770;  /* 0x1014b7358 */
    *(uint64_t *)(frame + 0x424) = 0xa32;  /* 0x1014b7360 */
    *(uint64_t *)(frame + 0x418) = 0x101fdd770;  /* 0x1014b7364 */
    *(uint64_t *)(frame + 0x414) = 0xa35;  /* 0x1014b736c */
    *(uint64_t *)(frame + 0x408) = 0x101fdd770;  /* 0x1014b7370 */
    *(uint64_t *)(frame + 0x404) = 0xa38;  /* 0x1014b7378 */
    *(uint64_t *)(frame + 0x3f8) = 0x101fdd770;  /* 0x1014b737c */
    *(uint64_t *)(frame + 0x3f4) = 0xa3d;  /* 0x1014b7384 */
    *(uint64_t *)(frame + 0x3e8) = 0x101fdd770;  /* 0x1014b7388 */
    *(uint64_t *)(frame + 0x3e4) = 0xa41;  /* 0x1014b7390 */
    *(uint64_t *)(frame + 0x3d8) = 0x101fdd770;  /* 0x1014b7394 */
    *(uint64_t *)(frame + 0x3d4) = 0xa44;  /* 0x1014b739c */
    *(uint64_t *)(frame + 0x3c8) = 0x101fdd770;  /* 0x1014b73a0 */
    *(uint64_t *)(frame + 0x3c4) = 0xa47;  /* 0x1014b73a8 */
    *(uint64_t *)(frame + 0x3b8) = 0x101fdd770;  /* 0x1014b73ac */
    *(uint64_t *)(frame + 0x3b4) = 0xa4a;  /* 0x1014b73b4 */
    *(uint64_t *)(frame + 0x3a8) = 0x101fdd770;  /* 0x1014b73b8 */
    *(uint64_t *)(frame + 0x3a4) = 0xa4e;  /* 0x1014b73c0 */
    *(uint64_t *)(frame + 0x398) = 0x101fdd770;  /* 0x1014b73c4 */
    *(uint64_t *)(frame + 0x394) = 0xa55;  /* 0x1014b73cc */
    *(uint64_t *)(frame + 0x388) = 0x101fdd770;  /* 0x1014b73d0 */
    *(uint64_t *)(frame + 0x384) = 0xa58;  /* 0x1014b73d8 */
    *(uint64_t *)(frame + 0x378) = 0x101fdd770;  /* 0x1014b73dc */
    *(uint64_t *)(frame + 0x374) = 0xa5c;  /* 0x1014b73e4 */
    *(uint64_t *)(frame + 0x368) = 0x101fdd770;  /* 0x1014b73e8 */
    *(uint64_t *)(frame + 0x364) = 0xa5f;  /* 0x1014b73f0 */
    *(uint64_t *)(frame + 0x358) = 0x101fdd770;  /* 0x1014b73f4 */
    *(uint64_t *)(frame + 0x354) = 0xa62;  /* 0x1014b73fc */
    *(uint64_t *)(frame + 0x348) = 0x101fdd770;  /* 0x1014b7400 */
    *(uint64_t *)(frame + 0x344) = 0xa65;  /* 0x1014b7408 */
    *(uint64_t *)(frame + 0x338) = 0x101fdd770;  /* 0x1014b740c */
    *(uint64_t *)(frame + 0x334) = 0xa69;  /* 0x1014b7414 */
    *(uint64_t *)(frame + 0x328) = 0x101fdd770;  /* 0x1014b7418 */
    *(uint64_t *)(frame + 0x324) = 0xa6c;  /* 0x1014b7420 */
    *(uint64_t *)(frame + 0x318) = 0x101fdd770;  /* 0x1014b7424 */
    *(uint64_t *)(frame + 0x314) = 0xa73;  /* 0x1014b742c */
    *(uint64_t *)(frame + 0x308) = 0x101fdd770;  /* 0x1014b7430 */
    *(uint64_t *)(frame + 0x304) = 0xa76;  /* 0x1014b7438 */
    *(uint64_t *)(frame + 0x2f8) = 0x101fdd770;  /* 0x1014b743c */
    *(uint64_t *)(frame + 0x2f4) = 0xa79;  /* 0x1014b7444 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fdd770;  /* 0x1014b7448 */
    *(uint64_t *)(frame + 0x2e4) = 0xa7c;  /* 0x1014b7450 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fdd770;  /* 0x1014b7454 */
    *(uint64_t *)(frame + 0x2d4) = 0xa7f;  /* 0x1014b745c */
    *(uint64_t *)(frame + 0x2c8) = 0x101fdd770;  /* 0x1014b7460 */
    *(uint64_t *)(frame + 0x2c4) = 0xa82;  /* 0x1014b7468 */
    *(uint64_t *)(frame + 0x2b8) = 0x101fdd770;  /* 0x1014b746c */
    *(uint64_t *)(frame + 0x2b4) = 0xa85;  /* 0x1014b7474 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fdd770;  /* 0x1014b7478 */
    *(uint64_t *)(frame + 0x2a4) = 0xa88;  /* 0x1014b7480 */
    *(uint64_t *)(frame + 0x298) = 0x101fdd770;  /* 0x1014b7484 */
    *(uint64_t *)(frame + 0x294) = 0xa8b;  /* 0x1014b748c */
    *(uint64_t *)(frame + 0x288) = 0x101fdd770;  /* 0x1014b7490 */
    *(uint64_t *)(frame + 0x284) = 0xa8e;  /* 0x1014b7498 */
    *(uint64_t *)(frame + 0x278) = 0x101fdd770;  /* 0x1014b749c */
    *(uint64_t *)(frame + 0x274) = 0xa92;  /* 0x1014b74a4 */
    *(uint64_t *)(frame + 0x268) = 0x101fdd770;  /* 0x1014b74a8 */
    *(uint64_t *)(frame + 0x264) = 0xa95;  /* 0x1014b74b0 */
    *(uint64_t *)(frame + 0x258) = 0x101fdd770;  /* 0x1014b74b4 */
    *(uint64_t *)(frame + 0x254) = 0xa98;  /* 0x1014b74bc */
    *(uint64_t *)(frame + 0x248) = 0x101fdd770;  /* 0x1014b74c0 */
    *(uint64_t *)(frame + 0x244) = 0xa9b;  /* 0x1014b74c8 */
    *(uint64_t *)(frame + 0x238) = 0x101fdd770;  /* 0x1014b74cc */
    *(uint64_t *)(frame + 0x234) = 0xa9e;  /* 0x1014b74d4 */
    *(uint64_t *)(frame + 0x228) = 0x101fdd770;  /* 0x1014b74d8 */
    *(uint64_t *)(frame + 0x224) = 0xaa1;  /* 0x1014b74e0 */
    *(uint64_t *)(frame + 0x218) = 0x101fdd770;  /* 0x1014b74e4 */
    *(uint64_t *)(frame + 0x214) = 0xaa4;  /* 0x1014b74ec */
    *(uint64_t *)(frame + 0x208) = 0x101fdd770;  /* 0x1014b74f0 */
    *(uint64_t *)(frame + 0x204) = 0xaa7;  /* 0x1014b74f8 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fdd770;  /* 0x1014b74fc */
    *(uint64_t *)(frame + 0x1f4) = 0xaaa;  /* 0x1014b7504 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fdd770;  /* 0x1014b7508 */
    *(uint64_t *)(frame + 0x1e4) = 0xaad;  /* 0x1014b7510 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x378 + 0xb0)) + ((*(uint32_t *)(0x1020f5d10)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b7518 */
    *(uint8_t *)(0x101fd2180) = (0xe9 & ~ 0x8a) | 0x2;  /* 0x1014b7544 */
    *(uint8_t *)(0x101fd2180 + 0x1) = (0x7d & ~ 0x12) | 0x2;  /* 0x1014b7560 */
    *(uint8_t *)(0x101fd2180 + 0x2) = 0x6e;  /* 0x1014b756c */
    *(uint8_t *)(0x101fd2180 + 0x3) = 0x73;  /* 0x1014b757c */
    *(uint8_t *)(0x101fd2180 + 0x4) = 0x75;  /* 0x1014b7590 */
    *(uint8_t *)(0x101fd2180 + 0x5) = 0x6d;  /* 0x1014b75a0 */
    *(uint8_t *)(0x101fd2180 + 0x6) = 0x65;  /* 0x1014b75b0 */
    *(uint8_t *)(0x101fd2180 + 0x7) = 0x72;  /* 0x1014b75c0 */
    *(uint8_t *)(0x101fd2180 + 0x8) = 0x5f;  /* 0x1014b75cc */
    *(uint8_t *)(0x101fd2180 + 0x9) = 0x64;  /* 0x1014b75dc */
    *(uint8_t *)(0x101fd2180 + 0xa) = 0x65;  /* 0x1014b75ec */
    *(uint8_t *)(0x101fd2180 + 0xb) = 0x70;  /* 0x1014b75fc */
    *(uint8_t *)(0x101fd2180 + 0xc) = 0x88888865;  /* 0x1014b7608 */
    *(uint8_t *)(0x101fd2180 + 0xd) = 0x6e;  /* 0x1014b7618 */
    *(uint8_t *)(0x101fd2180 + 0xe) = 0x64;  /* 0x1014b7628 */
    *(uint8_t *)(0x101fd2180 + 0xf) = 0x9a;  /* 0x1014b7634 */
    *(uint8_t *)(0x101fd2180 + 0x10) = 0x8d;  /* 0x1014b764c */
    *(uint8_t *)(0x101fd2180 + 0x11) = (0xd | ~ 0x91) & 0xf3;  /* 0x1014b7668 */
    *(uint8_t *)(0x101fd2180 + 0x12) = 0x79;  /* 0x1014b7678 */
    *(uint8_t *)(0x101fd2180 + 0x13) = 0x5f;  /* 0x1014b7684 */
    *(uint8_t *)(0x101fd2180 + 0x14) = 0x96;  /* 0x1014b769c */
    *(uint8_t *)(0x101fd2180 + 0x15) = 0x111111f7;  /* 0x1014b76b8 */
    /* 0x1014b76c8: bfxil w12, w11, #0, #3 */
    *(uint8_t *)(0x101fd2180 + 0x16) = 0x98;  /* 0x1014b76d0 */
    *(uint8_t *)(0x101fd2180 + 0x17) = (0xab & ~ 0xdd) | 0x54;  /* 0x1014b76e8 */
    *(uint8_t *)(0x101fd2180 + 0x18) = 0x61;  /* 0x1014b76fc */
    *(uint8_t *)(0x101fd2180 + 0x19) = (0x5a & ~ 0x33) | 0x21;  /* 0x1014b7718 */
    *(uint8_t *)(0x101fd2180 + 0x1a) = 0x6c;  /* 0x1014b7728 */
    *(uint8_t *)(0x101fd2180 + 0x1b) = 0x7b;  /* 0x1014b773c */
    *(uint8_t *)(0x101fd2180 + 0x1c) = 0x15 | (0xc8 & ~ 0x55);  /* 0x1014b775c */
    *(uint8_t *)(0x101fd2180 + 0x1d) = 0x6c;  /* 0x1014b776c */
    *(uint8_t *)(0x101fd2180 + 0x1e) = (0xab & ~ 0xc8) | 0x40 ^ 0x6;  /* 0x1014b7784 */
    *(uint8_t *)(0x101fd2180 + 0x1f) = 0x62;  /* 0x1014b7798 */
    *(uint8_t *)(0x101fd2140) = 0xc0 | (0x31 & ~ 0xe1);  /* 0x1014b77c4 */
    *(uint8_t *)(0x101fd2140 + 0x1) = (0x1d & ~ 0xb3) | 0xa2 ^ 0xfffffffd;  /* 0x1014b77e0 */
    *(uint8_t *)(0x101fd2140 + 0x2) = 0x82 | (0x7d & ~ 0xfb);  /* 0x1014b77f8 */
    /* 0x1014b7804: bfxil w12, w9, #0, #4 */
    *(uint8_t *)(0x101fd2140 + 0x3) = 0x83;  /* 0x1014b7808 */
    *(uint8_t *)(0x101fd2140 + 0x4) = 0x89 | (0x72 & ~ 0xf9);  /* 0x1014b7828 */
    *(uint8_t *)(0x101fd2140 + 0x5) = 0x65;  /* 0x1014b7834 */
    *(uint8_t *)(0x101fd2140 + 0x6) = (0x97 | ~ 0x5) & 0x6d;  /* 0x1014b7850 */
    *(uint8_t *)(0x101fd2140 + 0x7) = (0x43 & ~ 0x6c) | 0x2c;  /* 0x1014b7870 */
    *(uint8_t *)(0x101fd2140 + 0x8) = 0x4c;  /* 0x1014b787c */
    *(uint8_t *)(0x101fd2140 + 0x9) = 0x97 & (0x7a | ~ 0x13);  /* 0x1014b789c */
    *(uint8_t *)(0x101fd2140 + 0xa) = (0x9b & ~ 0x89) | 0x0 ^ 0x70;  /* 0x1014b78bc */
    *(uint8_t *)(0x101fd2140 + 0xb) = 0xf1;  /* 0x1014b78d4 */
    *(uint8_t *)(0x101fd2140 + 0xc) = (0x4f & ~ 0x2e) | 0x20;  /* 0x1014b78f0 */
    /* 0x1014b78fc: bfxil w9, w11, #0, #1 */
    *(uint8_t *)(0x101fd2140 + 0xd) = 0x73;  /* 0x1014b7900 */
    *(uint8_t *)(0x101fd2140 + 0xe) = 0x7f;  /* 0x1014b7914 */
    *(uint8_t *)(0x101fd2140 + 0xf) = (0xc2 & ~ 0x89) | 0x9 ^ 0x64;  /* 0x1014b7934 */
    *(uint8_t *)(0x101fd2140 + 0x10) = 0x0;  /* 0x1014b7948 */
    *(uint8_t *)(0x101fd210a) = 0x6666662f;  /* 0x1014b795c */
    *(uint8_t *)(0x101fd210a + 0x1) = 0x33333375;  /* 0x1014b7968 */
    *(uint8_t *)(0x101fd210a + 0x2) = 0x73;  /* 0x1014b7978 */
    *(uint8_t *)(0x101fd210a + 0x3) = 0x72;  /* 0x1014b7988 */
    *(uint8_t *)(0x101fd210a + 0x4) = 0x2f;  /* 0x1014b7994 */
    *(uint8_t *)(0x101fd210a + 0x5) = 0x93;  /* 0x1014b79a0 */
    *(uint8_t *)(0x101fd210a + 0x6) = 0x7d;  /* 0x1014b79b8 */
    *(uint8_t *)(0x101fd210a + 0x7) = (0x17 & ~ 0x64) | 0x60 ^ 0x11111111;  /* 0x1014b79d8 */
    *(uint8_t *)(0x101fd210a + 0x8) = 0x3f;  /* 0x1014b79f0 */
    *(uint8_t *)(0x101fd210a + 0x9) = 0x0;  /* 0x1014b79fc */
    *(uint8_t *)(0x101fd21c0) = (0xa9 & ~ 0xca) | 0x42;  /* 0x1014b7a24 */
    *(uint8_t *)(0x101fd21c0 + 0x1) = (0x68 & ~ 0x1e) | 0x16 ^ 0x19;  /* 0x1014b7a40 */
    *(uint8_t *)(0x101fd21c0 + 0x2) = 0x6e;  /* 0x1014b7a50 */
    *(uint8_t *)(0x101fd21c0 + 0x3) = 0x4;  /* 0x1014b7a6c */
    /* 0x1014b7a7c: bfxil w23, w9, #0, #7 */
    *(uint8_t *)(0x101fd21c0 + 0x4) = (0x80 & ~ 0xe2) ^ 0x17;  /* 0x1014b7a84 */
    *(uint8_t *)(0x101fd21c0 + 0x5) = 0x6d;  /* 0x1014b7a90 */
    *(uint8_t *)(0x101fd21c0 + 0x6) = (0x20 & ~ 0x13) | 0x13 ^ 0x56;  /* 0x1014b7aac */
    *(uint8_t *)(0x101fd21c0 + 0x7) = 0x72;  /* 0x1014b7abc */
    *(uint8_t *)(0x101fd21c0 + 0x8) = 0x5f;  /* 0x1014b7acc */
    *(uint8_t *)(0x101fd21c0 + 0x9) = (0x6d & ~ 0x9) | 0x0;  /* 0x1014b7ae8 */
    *(uint8_t *)(0x101fd21c0 + 0xa) = 0x65;  /* 0x1014b7af4 */
    *(uint8_t *)(0x101fd21c0 + 0xb) = (0xdb & ~ 0x6a) | 0x20 ^ 0xffffffc1;  /* 0x1014b7b10 */
    *(uint8_t *)(0x101fd21c0 + 0xc) = (0x7d & ~ 0x18) | 0x0;  /* 0x1014b7b24 */
    /* 0x1014b7b34: bfxil w5, w11, #0, #3 */
    *(uint8_t *)(0x101fd21c0 + 0xd) = 0xf8 & ~ 0x69;  /* 0x1014b7b3c */
    *(uint8_t *)(0x101fd21c0 + 0xe) = 0x64;  /* 0x1014b7b4c */
    *(uint8_t *)(0x101fd21c0 + 0xf) = 0x65;  /* 0x1014b7b5c */
    *(uint8_t *)(0x101fd21c0 + 0x10) = 0x6e;  /* 0x1014b7b68 */
    *(uint8_t *)(0x101fd21c0 + 0x11) = 0x63;  /* 0x1014b7b78 */
    *(uint8_t *)(0x101fd21c0 + 0x12) = (0x1b & ~ 0x21) | 0x20 ^ 0x43;  /* 0x1014b7b94 */
    *(uint8_t *)(0x101fd21c0 + 0x13) = 0x5f;  /* 0x1014b7ba0 */
    *(uint8_t *)(0x101fd21c0 + 0x14) = 0x63;  /* 0x1014b7bb0 */
    *(uint8_t *)(0x101fd21c0 + 0x15) = 0x68;  /* 0x1014b7bbc */
    *(uint8_t *)(0x101fd21c0 + 0x16) = 0x61;  /* 0x1014b7bc8 */
    *(uint8_t *)(0x101fd21c0 + 0x17) = 0xffffffffffffffef;  /* 0x1014b7bdc */
    *(uint8_t *)(0x101fd21c0 + 0x18) = 0x67;  /* 0x1014b7be8 */
    *(uint8_t *)(0x101fd21c0 + 0x19) = (0x4e & ~ 0x2b) | 0x21;  /* 0x1014b7c04 */
    *(uint8_t *)(0x101fd21c0 + 0x1a) = 0xffffff64;  /* 0x1014b7c10 */
    *(uint8_t *)(0x101fd21c0 + 0x1b) = 0x0;  /* 0x1014b7c20 */
    *(uint64_t *)(0x101fd1fe0) = 0x1e8;  /* 0x1014b7c68 */
    *(uint64_t *)(0x101fd1fe0 + 0x8) = (0x4e & ~ 0x2b) + (0x4e & ~ 0x2b) & 0xbe091f55b0420da - 0xbe091f55b0420da;  /* 0x1014b7c68 */
    *(uint64_t *)(0x101fd1fe0 + 0x10) = 0xf8;  /* 0x1014b7ca4 */
    *(uint64_t *)(0x101fd1fe0 + 0x18) = (0x101fd1fc0 | ~ 0xda486271c3fc73c0) & ~ (0x101fd1fc0 & ~ 0xda486271c3fc73c0);  /* 0x1014b7ca4 */
    *(uint64_t *)(0x101fd1fa0) = 0x1e8;  /* 0x1014b7cec */
    *(uint64_t *)(0x101fd1fa0 + 0x8) = 0x2a65ae7f5fd1fe1;  /* 0x1014b7cec */
    *(uint64_t *)(0x101fd1fa0 + 0x10) = 0x1fdb974c39235fd;  /* 0x1014b7d24 */
    *(uint64_t *)(0x101fd1fa0 + 0x18) = 0x888a0ca39bfee5dd;  /* 0x1014b7d24 */
    *(uint8_t *)(0x101fd1f20) = 0xd4;  /* 0x1014b7d50 */
    *(uint8_t *)(0x101fd1f20 + 0x1) = 0x63;  /* 0x1014b7d68 */
    *(uint8_t *)(0x101fd1f20 + 0x2) = 0x63;  /* 0x1014b7d74 */
    *(uint8_t *)(0x101fd1f20 + 0x3) = 0x4b;  /* 0x1014b7d84 */
    *(uint8_t *)(0x101fd1f20 + 0x4) = 0x33333365;  /* 0x1014b7d90 */
    *(uint8_t *)(0x101fd1f20 + 0x5) = 0x7f;  /* 0x1014b7da4 */
    /* 0x1014b7db4: bfxil w12, w10, #0, #3 */
    *(uint8_t *)(0x101fd1f20 + 0x6) = 0xb8;  /* 0x1014b7dbc */
    *(uint8_t *)(0x101fd1f20 + 0x7) = (0x43 & ~ 0x31) | 0x30;  /* 0x1014b7dd0 */
    *(uint8_t *)(0x101fd1f20 + 0x8) = 0x7f;  /* 0x1014b7de8 */
    *(uint8_t *)(0x101fd1f20 + 0x9) = 0x80 | (0x7e & ~ 0xe0);  /* 0x1014b7e04 */
    *(uint8_t *)(0x101fd1f20 + 0xa) = (0x64 & ~ 0xaf) | 0x8b ^ 0xffffffbf;  /* 0x1014b7e1c */
    *(uint8_t *)(0x101fd1f20 + 0xb) = 0x75;  /* 0x1014b7e34 */
    *(uint8_t *)(0x101fd1f20 + 0xc) = 0x57;  /* 0x1014b7e44 */
    *(uint8_t *)(0x101fd1f20 + 0xd) = (0x53 & ~ 0xf2) | 0xa0 ^ 0xc8;  /* 0x1014b7e68 */
    *(uint8_t *)(0x101fd1f20 + 0xe) = 0xaaaaaa74;  /* 0x1014b7e74 */
    *(uint8_t *)(0x101fd1f20 + 0xf) = (0x85 & ~ 0x93) | 0x12 ^ 0x7e;  /* 0x1014b7e8c */
    *(uint8_t *)(0x101fd1f20 + 0x10) = 0x11 | (0xea & ~ 0x51);  /* 0x1014b7eac */
    *(uint8_t *)(0x101fd1f20 + 0x11) = 0x61;  /* 0x1014b7eb8 */
    *(uint8_t *)(0x101fd1f20 + 0x12) = 0x74;  /* 0x1014b7ec4 */
    *(uint8_t *)(0x101fd1f20 + 0x13) = (0xb3 | ~ 0x2d) & 0x6d;  /* 0x1014b7edc */
    *(uint8_t *)(0x101fd1f20 + 0x14) = 0x2c;  /* 0x1014b7efc */
    *(uint64_t *)(0x101fd1ed0) = 0xa8;  /* 0x1014b7f34 */
    *(uint64_t *)(0x101fd1ed0 + 0x8) = (0xb3 | ~ 0x2d) ^ 0xa57de18bd86cc264;  /* 0x1014b7f34 */
    *(uint64_t *)(0x101fd1ed0 + 0x10) = 0x0;  /* 0x1014b7f6c */
    *(uint64_t *)(0x101fd1ed0 + 0x18) = 0x56dabd7a035476fd;  /* 0x1014b7f6c */
    *(uint64_t *)(0x101fd1ed0 + 0x20) = (0x2d60f52047ca9bea | ~ 0x2d60f52047ca9bea) & (0x2d60f52047ca9bea | ~ 0x2d60f52047ca9bea);  /* 0x1014b7f94 */
    *(uint64_t *)(0x101fd1de0) = 0x7c06af7cf3bdfefe;  /* 0x1014b7fe4 */
    *(uint64_t *)(0x101fd1de0 + 0x8) = 0x1c917be377fddffa;  /* 0x1014b7fe4 */
    *(uint64_t *)(0x101fd1de0 + 0x10) = 0xe0;  /* 0x1014b802c */
    *(uint64_t *)(0x101fd1de0 + 0x18) = (0xa45c12db4d89fa29 | ~ 0x1211ec0) & 0x5ba3ed24b3771fd6;  /* 0x1014b802c */
    *(uint64_t *)(0x101fd1de0 + 0x20) = (0xc240fc62747ca7f5 & ~ 0xc240fc62747ca6a5) | (0xc240fc62747ca6a5 & ~ 0xc240fc62747ca7f5);  /* 0x1014b806c */
    *(uint64_t *)(0x101fd1de0 + 0x28) = (0xa45c12db4d89fa29 | ~ 0x1211ec0) + (0xa45c12db4d89fa29 | ~ 0x1211ec0) & 0xdd30a1ac217a254e - 0xdd30a1ac217a254e;  /* 0x1014b806c */
    *(uint64_t *)(0x101fd1de0 + 0x30) = 0x9dfe2dd842ef6fe;  /* 0x1014b8090 */
    *(uint8_t *)(0x101fd2060) = 0xc6;  /* 0x1014b80bc */
    *(uint8_t *)(0x101fd2060 + 0x1) = 0x53;  /* 0x1014b80cc */
    *(uint8_t *)(0x101fd2060 + 0x2) = 0x7d;  /* 0x1014b80e0 */
    *(uint8_t *)(0x101fd2060 + 0x3) = 0xfc;  /* 0x1014b80f8 */
    *(uint8_t *)(0x101fd2060 + 0x4) = 0x7f;  /* 0x1014b8110 */
    *(uint8_t *)(0x101fd2060 + 0x5) = 0x5f;  /* 0x1014b8120 */
    *(uint8_t *)(0x101fd2060 + 0x6) = 0x31;  /* 0x1014b8130 */
    *(uint8_t *)(0x101fd2060 + 0x7) = (0x29 | ~ 0xe7) & 0xf7;  /* 0x1014b814c */
    *(uint8_t *)(0x101fd2060 + 0x8) = 0x30;  /* 0x1014b8158 */
    *(uint8_t *)(0x101fd2060 + 0x9) = 0x80 | (0x70 & ~ 0xd0);  /* 0x1014b8174 */
    *(uint8_t *)(0x101fd2060 + 0xa) = 0x7d;  /* 0x1014b8190 */
    *(uint8_t *)(0x101fd2060 + 0xb) = 0xb9 & (0x5e | ~ 0x38);  /* 0x1014b81ac */
    *(uint8_t *)(0x101fd2060 + 0xc) = 0x75;  /* 0x1014b81bc */
    *(uint8_t *)(0x101fd2060 + 0xd) = 0x6e;  /* 0x1014b81c8 */
    *(uint8_t *)(0x101fd2060 + 0xe) = 0x7f;  /* 0x1014b81d8 */
    *(uint8_t *)(0x101fd2060 + 0xf) = 0xcb;  /* 0x1014b81f4 */
    *(uint8_t *)(0x101fd2060 + 0x10) = 0x69;  /* 0x1014b8200 */
    *(uint8_t *)(0x101fd2060 + 0x11) = 0xdf & (0xb0 | ~ 0xdf);  /* 0x1014b8218 */
    *(uint8_t *)(0x101fd2060 + 0x12) = 0x7e;  /* 0x1014b8230 */
    *(uint8_t *)(0x101fd2060 + 0x13) = 0x3f;  /* 0x1014b8248 */
    *(uint8_t *)(0x101fd2060 + 0x14) = (0x27 & ~ 0x78) | 0x58;  /* 0x1014b8264 */
    *(uint8_t *)(0x101fd2060 + 0x15) = (0x68 & ~ 0x37) | 0x17;  /* 0x1014b8278 */
    *(uint8_t *)(0x101fd2060 + 0x16) = (0xc & ~ 0x57) | 0x53 ^ 0x3d;  /* 0x1014b8294 */
    *(uint8_t *)(0x101fd2060 + 0x17) = 0x75;  /* 0x1014b82a4 */
    *(uint8_t *)(0x101fd2060 + 0x18) = 0x6e;  /* 0x1014b82b0 */
    *(uint8_t *)(0x101fd2060 + 0x19) = 0xffffff63;  /* 0x1014b82bc */
    *(uint8_t *)(0x101fd2060 + 0x1a) = 0x6f;  /* 0x1014b82d0 */
    *(uint8_t *)(0x101fd2060 + 0x1b) = 0x5a;  /* 0x1014b82e0 */
    *(uint8_t *)(0x101fd2060 + 0x1c) = 0x4c;  /* 0x1014b82f0 */
    *(uint8_t *)(0x101fd2060 + 0x1d) = (0xb8 & ~ 0x10) | 0x0 ^ 0x99999999;  /* 0x1014b8310 */
    *(uint8_t *)(0x101fd2060 + 0x1e) = 0x39;  /* 0x1014b831c */
    /* 0x1014b8328: bfxil w14, w16, #0, #1 */
    *(uint8_t *)(0x101fd2060 + 0x1f) = 0x46;  /* 0x1014b832c */
    *(uint8_t *)(0x101fd2060 + 0x20) = (0x28 & ~ 0x4d) | 0x45;  /* 0x1014b8344 */
    *(uint8_t *)(0x101fd2060 + 0x21) = 0x7e;  /* 0x1014b835c */
    *(uint8_t *)(0x101fd2060 + 0x22) = 0x50;  /* 0x1014b8368 */
    *(uint8_t *)(0x101fd2060 + 0x23) = (0xcb | ~ 0x58) & 0x7c;  /* 0x1014b8380 */
    *(uint8_t *)(0x101fd2060 + 0x24) = 0x61;  /* 0x1014b8390 */
    *(uint8_t *)(0x101fd2060 + 0x25) = 0x79;  /* 0x1014b83a0 */
    *(uint8_t *)(0x101fd2060 + 0x26) = 0x65;  /* 0x1014b83ac */
    *(uint8_t *)(0x101fd2060 + 0x27) = 0x72;  /* 0x1014b83b8 */
    *(uint8_t *)(0x101fd2060 + 0x28) = 0xaf;  /* 0x1014b83d0 */
    *(uint8_t *)(0x101fd2060 + 0x29) = 0x75;  /* 0x1014b83e4 */
    *(uint8_t *)(0x101fd2060 + 0x2a) = 0x72;  /* 0x1014b83f4 */
    *(uint8_t *)(0x101fd2060 + 0x2b) = 0x63;  /* 0x1014b8410 */
    *(uint8_t *)(0x101fd2060 + 0x2c) = 0xffffff54;  /* 0x1014b841c */
    *(uint8_t *)(0x101fd2060 + 0x2d) = 0x61;  /* 0x1014b8428 */
    *(uint8_t *)(0x101fd2060 + 0x2e) = 0x6c;  /* 0x1014b8438 */
    *(uint8_t *)(0x101fd2060 + 0x2f) = 0x65;  /* 0x1014b8448 */
    *(uint8_t *)(0x101fd2060 + 0x30) = 0x6e;  /* 0x1014b8454 */
    *(uint8_t *)(0x101fd2060 + 0x31) = 0x74;  /* 0x1014b8460 */
    *(uint8_t *)(0x101fd2060 + 0x32) = 0x79;  /* 0x1014b8470 */
    *(uint8_t *)(0x101fd2060 + 0x33) = 0x67;  /* 0x1014b8484 */
    *(uint8_t *)(0x101fd2060 + 0x34) = 0x33;  /* 0x1014b8490 */
    *(uint8_t *)(0x101fd2060 + 0x35) = (0xb0 & ~ 0x94) | 0x4;  /* 0x1014b84a4 */
    *(uint8_t *)(0x101fd2060 + 0x36) = 0xffffff5f;  /* 0x1014b84b0 */
    *(uint8_t *)(0x101fd2060 + 0x37) = 0x11111130;  /* 0x1014b84bc */
    *(uint8_t *)(0x101fd2060 + 0x38) = 0x4e;  /* 0x1014b84cc */
    *(uint8_t *)(0x101fd2060 + 0x39) = 0x7b;  /* 0x1014b84e4 */
    *(uint8_t *)(0x101fd2060 + 0x3a) = 0x6c;  /* 0x1014b8500 */
    *(uint8_t *)(0x101fd2060 + 0x3b) = (0x5d & ~ 0x8a) | 0x82 ^ 0xeeeeeeee;  /* 0x1014b851c */
    *(uint8_t *)(0x101fd2060 + 0x3c) = 0xff & (0x94 | ~ 0xf5);  /* 0x1014b853c */
    *(uint8_t *)(0x101fd2060 + 0x3d) = 0x6c;  /* 0x1014b8548 */
    *(uint8_t *)(0x101fd2060 + 0x3e) = 0x6c;  /* 0x1014b8558 */
    *(uint8_t *)(0x101fd2060 + 0x3f) = (0xcb & ~ 0xa4) | 0x24;  /* 0x1014b856c */
    *(uint8_t *)(0x101fd2060 + 0x40) = 0xfffffffffffffffb;  /* 0x1014b8580 */
    *(uint8_t *)(0x101fd2060 + 0x41) = (0xbc | ~ 0x22) & 0x63;  /* 0x1014b8598 */
    *(uint8_t *)(0x101fd2060 + 0x42) = 0x8a | (0x21 & ~ 0xaa);  /* 0x1014b85b4 */
    *(uint8_t *)(0x101fd2060 + 0x43) = 0x7777776f;  /* 0x1014b85c0 */
    /* 0x1014b85d0: bfxil w15, w12, #0, #3 */
    *(uint8_t *)(0x101fd2060 + 0x44) = (0xf8 & ~ 0x49) ^ 0xffffffc3;  /* 0x1014b85d8 */
    *(uint8_t *)(0x101fd2060 + 0x45) = 0x49;  /* 0x1014b85e8 */
    *(uint8_t *)(0x101fd2060 + 0x46) = 0x53;  /* 0x1014b85f8 */
    *(uint8_t *)(0x101fd2060 + 0x47) = 0x32;  /* 0x1014b8608 */
    *(uint8_t *)(0x101fd2060 + 0x48) = 0x5f;  /* 0x1014b8618 */
    *(uint8_t *)(0x101fd2060 + 0x49) = 0x55;  /* 0x1014b8630 */
    *(uint8_t *)(0x101fd2060 + 0x4a) = 0x45;  /* 0x1014b863c */
    *(uint8_t *)(0x101fd2060 + 0x4b) = (0xca & ~ 0x87) | 0x5 ^ 0xb;  /* 0x1014b865c */
    *(uint8_t *)(0x101fd2060 + 0x4c) = (0x30 & ~ 0xcf) | 0xcf ^ 0x9d;  /* 0x1014b867c */
    *(uint8_t *)(0x101fd2060 + 0x4d) = (0x26 & ~ 0x74) | 0x50;  /* 0x1014b8698 */
    *(uint8_t *)(0x101fd2060 + 0x4e) = 0x69;  /* 0x1014b86a4 */
    *(uint8_t *)(0x101fd2060 + 0x4f) = 0x45;  /* 0x1014b86b0 */
    *(uint8_t *)(0x101fd2060 + 0x50) = 0x6f;  /* 0x1014b86c8 */
    *(uint8_t *)(0x101fd2060 + 0x51) = 0x45;  /* 0x1014b86d4 */
    *(uint8_t *)(0x101fd2060 + 0x52) = (0xc & ~ 0x33) | 0x33 ^ 0x3f;  /* 0x1014b86fc */
    *(uint8_t *)(0x101fd1f60) = 0x53;  /* 0x1014b8710 */
    *(uint8_t *)(0x101fd1f60 + 0x1) = 0x67;  /* 0x1014b8724 */
    *(uint8_t *)(0x101fd1f60 + 0x2) = (0xb0 & ~ 0xd3) | 0x43;  /* 0x1014b8738 */
    *(uint8_t *)(0x101fd1f60 + 0x3) = 0x4b;  /* 0x1014b8744 */
    /* 0x1014b8750: bfxil w14, w10, #0, #7 */
    *(uint8_t *)(0x101fd1f60 + 0x4) = 0xe5;  /* 0x1014b8754 */
    *(uint8_t *)(0x101fd1f60 + 0x5) = 0x7f;  /* 0x1014b8768 */
    *(uint8_t *)(0x101fd1f60 + 0x6) = (0x9e & ~ 0xa8) | 0x20 ^ 0x60;  /* 0x1014b8788 */
    *(uint8_t *)(0x101fd1f60 + 0x7) = 0xfffffffffffffffd;  /* 0x1014b879c */
    *(uint8_t *)(0x101fd1f60 + 0x8) = 0x72;  /* 0x1014b87ac */
    *(uint8_t *)(0x101fd1f60 + 0x9) = 0x69;  /* 0x1014b87b8 */
    /* 0x1014b87c8: bfxil w10, w14, #0, #2 */
    *(uint8_t *)(0x101fd1f60 + 0xa) = 0x98;  /* 0x1014b87d0 */
    *(uint8_t *)(0x101fd1f60 + 0xb) = 0x79;  /* 0x1014b87dc */
    *(uint8_t *)(0x101fd1f60 + 0xc) = 0x53;  /* 0x1014b87e8 */
    *(uint8_t *)(0x101fd1f60 + 0xd) = 0x69;  /* 0x1014b87f8 */
    *(uint8_t *)(0x101fd1f60 + 0xe) = 0x7f;  /* 0x1014b880c */
    /* 0x1014b881c: bfxil w10, w11, #0, #4 */
    *(uint8_t *)(0x101fd1f60 + 0xf) = 0x6a;  /* 0x1014b8828 */
    *(uint8_t *)(0x101fd1f60 + 0x10) = 0x77777761;  /* 0x1014b8834 */
    *(uint8_t *)(0x101fd1f60 + 0x11) = 0x74;  /* 0x1014b8844 */
    *(uint8_t *)(0x101fd1f60 + 0x12) = 0x0 | (0xcb & ~ 0x41);  /* 0x1014b885c */
    *(uint8_t *)(0x101fd1f60 + 0x13) = 0x72;  /* 0x1014b886c */
    *(uint8_t *)(0x101fd1f60 + 0x14) = 0xfffffffffffffff7;  /* 0x1014b8880 */
    *(uint8_t *)(0x101fd1f60 + 0x15) = 0x0;  /* 0x1014b888c */
    *(uint8_t *)(0x101fd1d16) = (0x5b & ~ 0x18) | 0x0;  /* 0x1014b88b8 */
    *(uint8_t *)(0x101fd1d16 + 0x1) = 0x4b;  /* 0x1014b88d0 */
    *(uint8_t *)(0x101fd1d16 + 0x2) = (0x18 & ~ 0x47) | 0x47;  /* 0x1014b88e8 */
    *(uint8_t *)(0x101fd1d16 + 0x3) = (0x62 | ~ 0xce) & 0xdf;  /* 0x1014b88fc */
    *(uint8_t *)(0x101fd1d16 + 0x4) = 0xffffff48;  /* 0x1014b8908 */
    *(uint8_t *)(0x101fd1d16 + 0x5) = (0x70 & ~ 0x31) | 0x1;  /* 0x1014b891c */
    *(uint8_t *)(0x101fd1d16 + 0x6) = (0xc5 & ~ 0xf7) | 0x32;  /* 0x1014b8948 */
    *(uint8_t *)(0x101fd1d16 + 0x7) = 0x35;  /* 0x1014b8954 */
    *(uint8_t *)(0x101fd1d16 + 0x8) = (0xcd | ~ 0x4) & 0x36;  /* 0x1014b89a4 */
    *(uint8_t *)(0x101fd1d16 + 0x9) = 0x0;  /* 0x1014b89c4 */
    *(uint64_t *)(0x101fd1d60) = 0x1f0;  /* 0x1014b8a04 */
    *(uint64_t *)(0x101fd1d60 + 0x8) = 0x4117361730d1e5f7;  /* 0x1014b8a04 */
    *(uint64_t *)(0x101fd1d60 + 0x10) = (0x8693da2392e4fe3b | ~ 0x8693da2392e4fe93) & 0x8693da2392e4febb;  /* 0x1014b8a3c */
    *(uint64_t *)(0x101fd1d60 + 0x18) = 0xfee65dc616a68e14;  /* 0x1014b8a3c */
    *(uint64_t *)(0x101fd1d60 + 0x20) = 0x2c99b75ccee70bfa | (0x2c99b75ccee70bfa & ~ 0x2c99b75ccee70bfa);  /* 0x1014b8a6c */
    *(uint64_t *)(0x101fd1d60 + 0x28) = (0x122f812fb9992672 & ~ 0x8693da2392e4fe3b) | (0x8693da2392e4fe3b & ~ 0x122f812fb9992672);  /* 0x1014b8a6c */
    *(uint64_t *)(0x101fd1d60 + 0x30) = 0xb6b440606ca0c9d7;  /* 0x1014b8ab8 */
    *(uint64_t *)(0x101fd20e0) = (0xa0aab5813db4f509 | ~ 0xa0aab5813db4f4e1) & (0xa0aab5813db4f4e1 | ~ 0xa0aab5813db4f509);  /* 0x1014b8b04 */
    *(uint64_t *)(0x101fd20e0 + 0x8) = 0xfbc50d7a447c6dd8;  /* 0x1014b8b04 */
    *(uint64_t *)(0x101fd20e0 + 0x10) = 0x168;  /* 0x1014b8b3c */
    *(uint64_t *)(0x101fd20e0 + 0x18) = 0x21eed60a71288327;  /* 0x1014b8b3c */
    *(uint64_t *)(0x101fd1e60) = (0x93889ef7f4489697 & ~ 0x3ac7e581d6def3) | (0x3ac7e581d6def3 & ~ 0x93889ef7f4489697) ^ 0x93b2591266a294dc;  /* 0x1014b8b7c */
    *(uint64_t *)(0x101fd1e60 + 0x8) = 0xe17d48a7c55414d;  /* 0x1014b8b7c */
    *(uint64_t *)(0x101fd1e60 + 0x10) = 0xe0;  /* 0x1014b8ba0 */
    *(uint64_t *)(0x101fd1e60 + 0x18) = 0x93f40e916190add5;  /* 0x1014b8ba0 */
    *(uint64_t *)(0x101fd1e60 + 0x20) = (0x646aac5a61a16904 & ~ 0x3a55fc837896eec5) | (0x3a55fc837896eec5 & ~ 0x646aac5a61a16904) ^ 0x5e3f50d919378691;  /* 0x1014b8bd4 */
    *(uint64_t *)(0x101fd1e60 + 0x28) = 0x229400004ca00846 | ~ (0xb6b440606ca0c9d7 | ~ 0xdd29d5f73304d1b9);  /* 0x1014b8bd4 */
    *(uint64_t *)(0x101fd1e60 + 0x30) = (0x57f479a30636f318 & ~ 0x57f479a30636f308) | ~ (0x57f479a30636f318 | ~ 0x57f479a30636f308);  /* 0x1014b8be4 */
    uint64_t v8_8c44 = (0x7f0a0234 & ~ (0x2516b54 & ~ 0x779685db - 0x2516b54 + 0xb6e5d873) - 0xed47f88b - 0x411de9e4 * 0xaff1d1b8) | (0x2516b54 & ~ 0x779685db - 0x2516b54 + 0xb6e5d873) - 0xed47f88b - 0x411de9e4 * 0xaff1d1b8 & ~ 0x7f0a0234;  /* 0x1014b8c44 */
    uint64_t v8_8c60 = (v8_8c44 ^ 0xf5b85171) | ~ (0x2516b54 & ~ 0x779685db - 0x2516b54 + 0xb6e5d873) - 0xed47f88b - 0x411de9e4 * 0xaff1d1b8 | ~ 0x8ab25345;  /* 0x1014b8c60 */
    *(uint64_t *)((sp + 0x4) + 0x378 + 0x8c) = (v8_8c60 == 0x2bfc563c ? 1 : 0);  /* 0x1014b8c74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x378 + 0x90)) + (v8_8c60 == 0x2bfc563c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b8c84 */
    /* 0x1014b8cb0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1864) = ((0x25131b5 & ~ 0xe3113750) << 0x1 - 0xe14006e5 >> 0x3d + 0x83ad4bbc ^ 0x6805f800 < 0xc6d5d380 ? 1 : 0);  /* 0x1014b8ce0 */
    uint64_t v8_8ce8 = *(uint64_t *)((*(uint64_t *)(0x97 + 0x1600)) + ((0x25131b5 & ~ 0xe3113750) << 0x1 - 0xe14006e5 >> 0x3d + 0x83ad4bbc ^ 0x6805f800 < 0xc6d5d380 ? 1 : 0));  /* 0x1014b8ce8 */
    goto *(v8_8ce8);  /* unresolved indirect jump */  /* 0x1014b8cf0 */
    goto L_1014ba624;  /* 0x1014b8cf4 */
L_1014b8cf8:;
    uint64_t v8_8d44 = (0xea79b5a2 / 0xac3cb413) | 0x82199072 madd (0xea79b5a2 / 0xac3cb413) & 0x82199072 & ~ 0x46a9c7f9 | ~ (0xea79b5a2 / 0xac3cb413) | 0x82199072 madd (0xea79b5a2 / 0xac3cb413) & 0x82199072 | 0x46a9c7f9;  /* 0x1014b8d44 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x198)) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x18);  /* 0x1014b8d70 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x198)) + 0x8) = 0;  /* 0x1014b8d70 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x198)) + 0x8) = *(uint64_t *)(frame + 0xc0);  /* 0x1014b8d74 */
    *(uint64_t *)(frame + 0x1854) = ((0xf3e73363 | ~ v8_8d44) == 0xfb47a1ce ? 1 : 0);  /* 0x1014b8d78 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x97 + 0x15f0)) + ((0xf3e73363 | ~ v8_8d44) == 0xfb47a1ce ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014b8d88 */
    *(uint64_t *)(frame + 0x1844) = 0x0;  /* 0x1014b8d94 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x97 + 0x15e0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014b8da4 */
    /* 0x1014b8ddc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1834) = 0x1;  /* 0x1014b8df4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x97 + 0x15d0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b8e04 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x198)) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x18);  /* 0x1014b8e14 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x198)) + 0x8) = 0;  /* 0x1014b8e14 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x198)) + 0x8) = *(uint64_t *)(frame + 0xc0);  /* 0x1014b8e18 */
    goto L_1014b8cf8;  /* 0x1014b8e1c */
L_1014b8e20:;
    uint64_t v8_8e4c = (0xa264ca27 & ~ 0xed9151a5) | (0xed9151a5 & ~ 0xa264ca27) + 0x795b0316 - (0x795b0316 & (0xa264ca27 & ~ 0xed9151a5) | (0xed9151a5 & ~ 0xa264ca27));  /* 0x1014b8e4c */
    *(uint64_t *)(frame + 0x1824) = ((v8_8e4c | 0x9838130e) madd (v8_8e4c & 0x9838130e) + 0xfb7c7c14 > 0xb8dc3c4b ? 1 : 0);  /* 0x1014b8e94 */
    uint64_t v8_8e9c = *(uint64_t *)((*(uint64_t *)(0x97 + 0x15c0)) + ((v8_8e4c | 0x9838130e) madd (v8_8e4c & 0x9838130e) + 0xfb7c7c14 > 0xb8dc3c4b ? 1 : 0));  /* 0x1014b8e9c */
    goto *(v8_8e9c);  /* unresolved indirect jump */  /* 0x1014b8ea4 */
    uint64_t t_8ec4 = sub_1015cfa80(*(uint64_t *)(*(uint64_t *)(frame + 0xc0)), 0x101fd1ed0, 0x5, 0x1014a2d34, 0xb0, 0xb);  /* 0x1014b8ec4 */
    uint64_t t_8ed0 = sub_1014a2d34(t_8ec4, *(uint64_t *)(frame + 0x198), 0xc, 0x1014a2d34, 0xb0, 0xb);  /* 0x1014b8ed0 */
    *(uint64_t *)(frame + 0x1814) = t_8ed0;  /* 0x1014b8ed4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x97 + 0x15b0)) + t_8ed0));  /* unresolved indirect jump */  /* 0x1014b8ee4 */
    *(uint64_t *)(frame + 0x1804) = 0x0;  /* 0x1014b8f54 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x97 + 0x15a0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014b8f64 */
L_1014b8f68:;
    *(uint64_t *)(frame + 0x17f4) = 0x0;  /* 0x1014b8fc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x97 + 0x1590)) + 0x0));  /* unresolved indirect jump */  /* 0x1014b8fd8 */
    *(uint64_t *)(frame + 0x17c4) = ((0x40888018 & ~ 0x7aef4445) == 0xc16c7110 ? 1 : 0);  /* 0x1014b901c */
    if (((0x40888018 & ~ 0x7aef4445) == 0xc16c7110 ) goto L_1014b9050;  /* 0x1014b904c */
    goto L_1014b9050;  /* 0x1014b904c */
    *(uint64_t *)(frame + 0x17b4) = ((0x743962f2ff7b937f & ~ 0x76779e7b) - (0x76779e7b & ~ 0x743962f2ff7b937f) & 0xdc1a3be9 < 0xa67734d5 ? 1 : 0);  /* 0x1014b90b4 */
    uint64_t v10_90bc = dispatch_table_101ffcdb0[((0x743962f2ff7b937f & ~ 0x76779e7b) - (0x76779e7b & ~ 0x743962f2ff7b937f) & 0xdc1a3be9 < 0xa67734d5 ? 1 : 0)];  /* 0x1014b90bc */
    goto *(v10_90bc);  /* unresolved indirect jump */  /* 0x1014b90c4 */
    *(uint64_t *)(frame + 0x17a4) = *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20);  /* 0x1014b90cc */
    /* 0x1014b90d8: movi d0, #0000000000000000 */
    /* 0x1014b90dc: movi d8, #0000000000000000 */
    /* 0x1014b90e0: movi d1, #0000000000000000 */
    goto *(dispatch_101ffcdc0[*(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20)]);  /* table 101ffcdc0, 60 entries; first: 0x1014b91f8, 0x1014b9108, 0x1014b9170, 0x1014b9170, 0x1014b9170, 0x1014b91f8 ... */  /* 0x1014b9104 */
    /* 0x1014b9144: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1794) = 0x0;  /* 0x1014b915c */
    goto L_1014b9170;  /* dispatch[0] */  /* 0x1014b916c */
    uint64_t v10_91ac = (0xde860403 & ~ 0xa4f7b2f0e031623) | (0xa4f7b2f0e031623 & ~ 0xde860403) ^ (0xde860403 & ~ 0x35521131) | (0x35521131 & ~ 0xde860403);  /* 0x1014b91ac */
    /* 0x1014b91cc: scvtf s8, w11 */
    /* 0x1014b91d4: scvtf s1, s0 */
    /* 0x1014b91d8: fdiv s0, s8, s1 */
    *(uint64_t *)(frame + 0x1784) = ((v10_91ac | ~ (0xa4f7b2f0e031623 | ~ 0x35521131)) > 0x4d4f3bd ? 1 : 0);  /* 0x1014b91e4 */
    if (((v10_91ac | ~ (0xa4f7b2f0e031623 | ~ 0x35521131)) > 0x4d4f3bd ) goto L_1014b91f8;  /* 0x1014b91f4 */
    goto L_1014b9170;  /* 0x1014b91f4 */
    *(uint64_t *)(frame + 0x160) = ((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x24)) == (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 1 : 0);  /* 0x1014b91f8 */
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b91fc */
    *(uint64_t *)(frame + 0x148) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9200 */
    /* 0x1014b9204: scvtf s0, w8 */
    /* 0x1014b920c: fmov s1, w8 */
    /* 0x1014b9210: fdiv s0, s0, s1 */
    *(uint64_t *)(frame + 0x138) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9214 */
    /* 0x1014b9218: scvtf s0, w9 */
    /* 0x1014b921c: fdiv s0, s0, s1 */
    *(uint64_t *)(frame + 0x130) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9220 */
    /* 0x1014b9240: umull x8, w8, w9 */
    /* 0x1014b925c: umull x8, w8, w9 */
    uint64_t v8_9260 = (0x96fddd1 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) | 0xed930000 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)));  /* 0x1014b9260 */
    *(uint64_t *)(frame + 0x1764) = (v8_9260 != 0x49880000 ? 1 : 0);  /* 0x1014b9274 */
    if ((v8_9260 != 0x49880000 ) goto L_1014b9298;  /* 0x1014b9294 */
    goto L_1014b9298;  /* 0x1014b9294 */
    *(uint64_t *)(frame + 0x1754) = 0x1;  /* 0x1014b92dc */
    goto L_1014b92f0;  /* dispatch[1] */  /* 0x1014b92ec */
    *(uint64_t *)(frame + 0x178) = 0;  /* 0x1014b92f0 */
    *(uint64_t *)(frame + 0x1744) = *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x21);  /* 0x1014b92f4 */
    goto *(dispatch_101ffce10[*(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x21)]);  /* table 101ffce10, 50 entries; first: 0x1014b9410, 0x1014b930c, 0x1014b938c, 0x1014b940c, 0x1014b940c, 0x1014b9410 ... */  /* 0x1014b9308 */
    uint64_t v8_9370 = ((0xb5d5f7b7 & ~ 0xa5843733) | 0x93cc0000 madd (0xb5d5f7b7 & ~ 0xa5843733) & 0x93cc0000 & 0x993a0000 + 0x386a0000 < 0x7b500000 ? 1 : 0);  /* 0x1014b9370 */
    *(uint64_t *)(frame + 0x1734) = v8_9370;  /* 0x1014b9374 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x14d0)) + v8_9370));  /* unresolved indirect jump */  /* 0x1014b9384 */
    goto L_1014b8f68;  /* 0x1014b9388 */
L_1014b938c:;
    /* 0x1014b93e4: smull x9, w9, w10 */
    uint64_t v9_93f0 = (*(int32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x30)) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + (*(int32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x30)) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)));  /* 0x1014b93f0 */
    *(uint64_t *)(frame + 0x178) = v9_93f0;  /* 0x1014b93f4 */
    *(uint64_t *)(frame + 0x1724) = 0x1;  /* 0x1014b93f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x14c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b9408 */
    goto L_1014b938c;  /* 0x1014b940c */
L_1014b9410:;
    *(uint64_t *)(frame + 0x1704) = *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x22);  /* 0x1014b9414 */
    uint64_t v8_9420 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x14a0)) + *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x22));  /* 0x1014b9420 */
    goto *(v8_9420);  /* unresolved indirect jump */  /* 0x1014b9434 */
    /* 0x1014b9454: umull x8, w8, w9 */
    uint64_t v9_9470 = (0xa89d5cd0 / 0xdd698772) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) | ~ 0x69c40000 * (0xa89d5cd0 / 0xdd698772) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) & ~ 0x69c40000;  /* 0x1014b9470 */
    uint64_t v8_947c = (0xa89d5cd0 / 0xdd698772) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) | 0x69c40000 madd (0xa89d5cd0 / 0xdd698772) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) & 0x69c40000;  /* 0x1014b947c */
    *(uint64_t *)(frame + 0x16f4) = ((v8_947c & ~ (0x924f0000 ^ v8_947c)) == 0xc7490000 ? 1 : 0);  /* 0x1014b94a0 */
    uint64_t v8_94a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1490)) + ((v8_947c & ~ (0x924f0000 ^ v8_947c)) == 0xc7490000 ? 1 : 0));  /* 0x1014b94a8 */
    goto *(v8_94a8);  /* unresolved indirect jump */  /* 0x1014b94b0 */
    /* 0x1014b94f4: umull x8, w8, w9 */
    /* 0x1014b9520: smull x9, w9, w10 */
    uint64_t v23_952c = (*(int32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x3c)) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + (*(int32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x3c)) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)));  /* 0x1014b952c */
    *(uint64_t *)(frame + 0x16e4) = ((0x30097b6029c3db0 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) | ~ 0xa7f30000 >= 0x6e420000 ? 1 : 0);  /* 0x1014b9530 */
    uint64_t v8_9538 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1480)) + ((0x30097b6029c3db0 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) | ~ 0xa7f30000 >= 0x6e420000 ? 1 : 0));  /* 0x1014b9538 */
    goto *(v8_9538);  /* unresolved indirect jump */  /* 0x1014b9540 */
    /* 0x1014b9564: pacda x9, x8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x188)) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x101934000;  /* 0x1014b9568 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x188)) + 0x8) = *(uint64_t *)(frame + 0x158);  /* 0x1014b9568 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x188)) + 0x18) = *(uint64_t *)(frame + 0x188);  /* 0x1014b956c */
    uint64_t t_957c = sub_1015d21d8(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x1020f5000, 0xab, *(uint64_t *)(frame + 0x188), *(uint64_t *)(frame + 0x1c8), 0xb0, 0xb);  /* 0x1014b957c */
    *(uint64_t *)(frame + 0x128) = t_957c;  /* 0x1014b9580 */
    uint64_t t_9588 = sub_10154e9fc(*(uint64_t *)(frame + 0x188), 0xab, *(uint64_t *)(frame + 0x188), *(uint64_t *)(frame + 0x1c8), 0xb0, 0xb);  /* 0x1014b9588 */
    *(uint64_t *)(frame + 0x168) = 0;  /* 0x1014b958c */
    *(uint64_t *)(frame + 0x16b4) = *(uint8_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x1020f8000);  /* 0x1014b959c */
    uint64_t v8_95a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1450)) + *(uint8_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x1020f8000));  /* 0x1014b95a4 */
    goto *(v8_95a4);  /* unresolved indirect jump */  /* 0x1014b95ac */
    *(uint64_t *)(frame + 0x168) = 0;  /* 0x1014b95b0 */
    *(uint64_t *)(frame + 0x16a4) = ((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x24)) == (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 1 : 0);  /* 0x1014b95b8 */
    uint64_t v8_95c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1440)) + ((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x24)) == (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 1 : 0));  /* 0x1014b95c0 */
    goto *(v8_95c0);  /* unresolved indirect jump */  /* 0x1014b95c8 */
    *(uint64_t *)(frame + 0x1694) = 0x1;  /* 0x1014b961c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1430)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b9634 */
    *(uint64_t *)(frame + 0x1684) = 0x1;  /* 0x1014b9698 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1420)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b96a8 */
    uint64_t t_96cc = sub_1015cfa80(*(uint64_t *)(*(uint64_t *)(frame + 0xc0)), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x101fd2000, *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x1014a2000, 0xb0, 0xb);  /* 0x1014b96cc */
    uint64_t v8_9714 = (0xdcd2b8d6 & ~ 0x32808449) | (0x32808449 & ~ 0xdcd2b8d6) | 0x82390000 + 0x7c100000 + 0x25a60000 - (0xdcd2b8d6 & ~ 0x32808449) | (0x32808449 & ~ 0xdcd2b8d6) | 0x82390000 + 0x7c100000 & 0x25a60000;  /* 0x1014b9714 */
    *(uint64_t *)(frame + 0x1674) = (v8_9714 > 0xa5760000 ? 1 : 0);  /* 0x1014b9728 */
    uint64_t v8_9730 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1410)) + (v8_9714 > 0xa5760000 ? 1 : 0));  /* 0x1014b9730 */
    goto *(v8_9730);  /* unresolved indirect jump */  /* 0x1014b9738 */
    *(uint64_t *)(frame + 0x1644) = 0;  /* 0x1014b973c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x13e0)));  /* unresolved indirect jump */  /* 0x1014b974c */
L_1014b9750:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x180)) = 0;  /* 0x1014b97ac */
    *(uint64_t *)(frame + 0x1664) = ((0x1ffeb1358 & ~ 0x557b0000) - (0x557b0000 & ~ 0x1ffeb1358) != 0xcf890000 ? 1 : 0);  /* 0x1014b97b0 */
    uint64_t v8_97b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1400)) + ((0x1ffeb1358 & ~ 0x557b0000) - (0x557b0000 & ~ 0x1ffeb1358) != 0xcf890000 ? 1 : 0));  /* 0x1014b97b8 */
    goto *(v8_97b8);  /* unresolved indirect jump */  /* 0x1014b97c0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x180)) = 0;  /* 0x1014b97c8 */
    goto L_1014b9750;  /* 0x1014b97cc */
L_1014b97d0:;
    uint64_t t_97d8 = sub_1014a2d34(t_96cc, *(uint64_t *)(frame + 0x180), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x1014a2000, 0xb0, 0xb);  /* 0x1014b97d8 */
    *(uint64_t *)(frame + 0x168) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x180))) != (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 0 : t_97d8);  /* 0x1014b97ec */
    *(uint64_t *)(frame + 0x1644) = 0;  /* 0x1014b97f0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x13e0)));  /* unresolved indirect jump */  /* 0x1014b9800 */
L_1014b9804:;
    *(uint64_t *)(frame + 0x1634) = 0x1;  /* 0x1014b9874 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x13d0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b9884 */
    goto L_1014b9804;  /* 0x1014b9888 */
L_1014b988c:;
    *(uint64_t *)(frame + 0x1624) = *(uint32_t *)(frame + 0x1d0);  /* 0x1014b9890 */
    uint64_t v9_989c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x13c0)) + *(uint32_t *)(frame + 0x1d0));  /* 0x1014b989c */
    goto *(v9_989c);  /* unresolved indirect jump */  /* 0x1014b98bc */
    /* 0x1014b98dc: umull x9, w9, w10 */
    uint64_t v10_98f8 = (0x8981dffc7e9bfa27 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) | ~ 0x9fb30000 * (0x8981dffc7e9bfa27 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) & ~ 0x9fb30000;  /* 0x1014b98f8 */
    uint64_t v9_9904 = (0x8981dffc7e9bfa27 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) | 0x9fb30000 madd (0x8981dffc7e9bfa27 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) & 0x9fb30000;  /* 0x1014b9904 */
    /* 0x1014b9910: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1614) = ((v9_9904 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) != 0x2d160000 ? 1 : 0);  /* 0x1014b9928 */
    uint64_t v9_9930 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x13b0)) + ((v9_9904 >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) != 0x2d160000 ? 1 : 0));  /* 0x1014b9930 */
    goto *(v9_9930);  /* unresolved indirect jump */  /* 0x1014b9938 */
    /* 0x1014b9994: smull x10, w10, w11 */
    uint64_t v21_99a0 = (*(int32_t *)(*(uint64_t *)(frame + 0x70))) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + (*(int32_t *)(*(uint64_t *)(frame + 0x70))) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)));  /* 0x1014b99a0 */
    *(uint64_t *)(frame + 0x1604) = ((0xf9db0000 & ~ (0xde0f2b48 | ~ 0xcd4e1b61)) - 0x25420000 + 0x90af0000 * 0x6ce40000 != 0x75530000 ? 1 : 0);  /* 0x1014b99a4 */
    uint64_t v9_99ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x13a0)) + ((0xf9db0000 & ~ (0xde0f2b48 | ~ 0xcd4e1b61)) - 0x25420000 + 0x90af0000 * 0x6ce40000 != 0x75530000 ? 1 : 0));  /* 0x1014b99ac */
    goto *(v9_99ac);  /* unresolved indirect jump */  /* 0x1014b99b4 */
    uint64_t v8_9a20 = ((0x64bc19126c5fda & ~ 0xc0620000) << (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) - 0x64bc19d20e5fda != 0x9c240000 ? 1 : 0);  /* 0x1014b9a20 */
    *(uint64_t *)(frame + 0x15e4) = v8_9a20;  /* 0x1014b9a24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1380)) + v8_9a20));  /* unresolved indirect jump */  /* 0x1014b9a38 */
    *(uint64_t *)(frame + 0x1a0) = (*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0;  /* 0x1014b9a8c */
    *(uint64_t *)(frame + 0x15d4) = 0x0;  /* 0x1014b9a98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1370)) + 0x0));  /* unresolved indirect jump */  /* 0x1014b9aa8 */
    *(uint64_t *)(frame + 0x15c4) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x8)) < (*(uint64_t *)(frame + 0xc8)) ? 1 : 0);  /* 0x1014b9ab4 */
    uint64_t v10_9abc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1360)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x8)) < (*(uint64_t *)(frame + 0xc8)) ? 1 : 0));  /* 0x1014b9abc */
    goto *(v10_9abc);  /* unresolved indirect jump */  /* 0x1014b9ac4 */
    uint64_t v8_9ad4 = (*(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x8)) - (*(uint64_t *)(*(uint64_t *)(frame + 0xc8))) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)));  /* 0x1014b9ad4 */
    *(uint64_t *)(frame + 0x1584) = ((v8_9ad4 * 0x8e38e38e38e30000) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) > 0x38e38e38e380000 ? 1 : 0);  /* 0x1014b9b08 */
    uint64_t v12_9b10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1320)) + ((v8_9ad4 * 0x8e38e38e38e30000) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) > 0x38e38e38e380000 ? 1 : 0));  /* 0x1014b9b10 */
    goto *(v12_9b10);  /* unresolved indirect jump */  /* 0x1014b9b18 */
    uint64_t v9_9b20 = (*(uint64_t *)(frame + 0xc8)) - (*(uint64_t *)(*(uint64_t *)(frame + 0xc8))) >> (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)));  /* 0x1014b9b20 */
    uint64_t v8_9b30 = ((v9_9b20 * 0x8e38e38e38e30000) << (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) > (v8_9ad4 * 0x8e38e38e38e30000) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? (v9_9b20 * 0x8e38e38e38e30000) << (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) : (v8_9ad4 * 0x8e38e38e38e30000) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))));  /* 0x1014b9b30 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x190)) + 0x20) = *(uint64_t *)(frame + 0x1b0);  /* 0x1014b9b64 */
    uint64_t v8_9b6c = (((v9_9b20 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v8_9b30 : 0x38e38e38e380000) == (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 1 : 0);  /* 0x1014b9b6c */
    *(uint64_t *)(frame + 0x1534) = v8_9b6c;  /* 0x1014b9b70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c));  /* unresolved indirect jump */  /* 0x1014b9b80 */
    uint64_t t_9b88 = sub_10148e0c4(*(uint64_t *)(frame + 0x1b0), ((v9_9b20 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v8_9b30 : 0x38e38e38e380000), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x1014a2000, 0xb0, 0xb);  /* 0x1014b9b88 */
    *(uint64_t *)(frame + 0x170) = t_9b88;  /* 0x1014b9b8c */
    *(uint64_t *)(frame + 0x150) = ((v9_9b20 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v8_9b30 : 0x38e38e38e380000);  /* 0x1014b9b90 */
    goto L_1014b9ce0;  /* 0x1014b9b94 */
L_1014b9b98:;
    *(uint64_t *)(frame + 0x15b4) = ((0xf8be0000 & ~ 0x2fc2c685) | (0x2fc2c685 & ~ 0xf8be0000) > 0xcd710000 ? 1 : 0);  /* 0x1014b9bf8 */
    uint64_t v9_9c04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1350)) + ((0xf8be0000 & ~ 0x2fc2c685) | (0x2fc2c685 & ~ 0xf8be0000) > 0xcd710000 ? 1 : 0));  /* 0x1014b9c04 */
    goto *(v9_9c04);  /* unresolved indirect jump */  /* 0x1014b9c3c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x8) = 0xc;  /* 0x1014b9c44 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x10) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10);  /* 0x1014b9c44 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x10) = *(uint32_t *)(frame + 0x1b8);  /* 0x1014b9c48 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x18) = *(uint32_t *)(frame + 0x1c0);  /* 0x1014b9c48 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x18) = t_957c;  /* 0x1014b9c4c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x20) = v23_952c;  /* 0x1014b9c4c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x20) = v9_93f0;  /* 0x1014b9c50 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x28) = v21_99a0;  /* 0x1014b9c50 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x28) = (*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0;  /* 0x1014b9c54 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x2c) = *(uint32_t *)(frame + 0x1d0);  /* 0x1014b9c58 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x2d) = *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20);  /* 0x1014b9c5c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x2e) = *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x21);  /* 0x1014b9c60 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x2f) = *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x22);  /* 0x1014b9c64 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x30) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9c68 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x38) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9c68 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x38) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9c6c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x40) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9c6c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x40) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9c70 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x44) = ((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x24)) == (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 1 : 0);  /* 0x1014b9c74 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x45) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x180))) != (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 0 : t_97d8);  /* 0x1014b9c78 */
    *(uint16_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x46) = 0;  /* 0x1014b9c7c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x8) = 0xc;  /* 0x1014b9c84 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x10) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10);  /* 0x1014b9c84 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x10) = *(uint32_t *)(frame + 0x1b8);  /* 0x1014b9c88 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x18) = *(uint32_t *)(frame + 0x1c0);  /* 0x1014b9c88 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x18) = t_957c;  /* 0x1014b9c8c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x20) = v23_952c;  /* 0x1014b9c8c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x20) = v9_93f0;  /* 0x1014b9c90 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x28) = v21_99a0;  /* 0x1014b9c90 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x28) = (*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0;  /* 0x1014b9c94 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x2c) = *(uint32_t *)(frame + 0x1d0);  /* 0x1014b9c98 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x2d) = *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20);  /* 0x1014b9c9c */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x2e) = *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x21);  /* 0x1014b9ca0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x2f) = *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x22);  /* 0x1014b9ca4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x30) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9ca8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x38) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9ca8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x38) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9cac */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x40) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9cac */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x40) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9cb0 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x44) = ((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x24)) == (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 1 : 0);  /* 0x1014b9cb4 */
    *(uint8_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x45) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x180))) != (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 0 : t_97d8);  /* 0x1014b9cb8 */
    *(uint16_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + 0x46) = 0;  /* 0x1014b9cbc */
    uint64_t v20_9cc0 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12d0)) + v8_9b6c)) + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)));  /* 0x1014b9cc0 */
    *(uint64_t *)(frame + 0x15a4) = 0;  /* 0x1014b9cc4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1340)));  /* unresolved indirect jump */  /* 0x1014b9cd4 */
    *(uint64_t *)(frame + 0x170) = 0;  /* 0x1014b9cd8 */
    *(uint64_t *)(frame + 0x150) = 0;  /* 0x1014b9cdc */
L_1014b9ce0:;
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x8) = 0xc;  /* 0x1014b9cf0 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x10) = *(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10);  /* 0x1014b9cf0 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x10) = *(uint32_t *)(frame + 0x1b8);  /* 0x1014b9cfc */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x18) = *(uint32_t *)(frame + 0x1c0);  /* 0x1014b9cfc */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x18) = t_957c;  /* 0x1014b9d04 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x20) = v23_952c;  /* 0x1014b9d04 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x20) = v9_93f0;  /* 0x1014b9d0c */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x28) = v21_99a0;  /* 0x1014b9d0c */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x28) = (*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0;  /* 0x1014b9d14 */
    *(uint8_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x2c) = *(uint32_t *)(frame + 0x1d0);  /* 0x1014b9d1c */
    *(uint8_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x2d) = *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20);  /* 0x1014b9d20 */
    *(uint8_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x2e) = *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x21);  /* 0x1014b9d24 */
    *(uint8_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x2f) = *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x22);  /* 0x1014b9d28 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x30) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9d30 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x38) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9d30 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x38) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9d3c */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x40) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9d3c */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x40) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014b9d44 */
    *(uint8_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x44) = ((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x24)) == (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 1 : 0);  /* 0x1014b9d4c */
    *(uint8_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x45) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x180))) != (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 0 : t_97d8);  /* 0x1014b9d54 */
    *(uint16_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x46) = 0;  /* 0x1014b9d58 */
    *(uint64_t *)(frame + 0x1514) = (v23_952c == v21_99a0 ? 1 : 0);  /* 0x1014b9d6c */
    uint64_t v9_9d78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12b0)) + (v23_952c == v21_99a0 ? 1 : 0));  /* 0x1014b9d78 */
    goto *(v9_9d78);  /* unresolved indirect jump */  /* 0x1014b9d94 */
    *(uint64_t *)(frame + 0x1504) = 0;  /* 0x1014b9d98 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x12a0)));  /* unresolved indirect jump */  /* 0x1014b9da8 */
L_1014b9dac:;
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + -0x48) = *(uint32_t *)(v23_952c + -0x48);  /* 0x1014b9e00 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + -0x8) = *(uint64_t *)(v23_952c + -0x8);  /* 0x1014b9e14 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + -0x18) = *(uint32_t *)(v23_952c + -0x18);  /* 0x1014b9e18 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + -0x28) = *(uint32_t *)(v23_952c + -0x18);  /* 0x1014b9e1c */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + -0x38) = *(uint32_t *)(v23_952c + -0x18);  /* 0x1014b9e20 */
    *(uint64_t *)(frame + 0x14f4) = 0x1;  /* 0x1014b9e24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1290)) + 0x1));  /* unresolved indirect jump */  /* 0x1014b9e34 */
    *(uint64_t *)(frame + 0x14e4) = ((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) == v21_99a0 ? 1 : 0);  /* 0x1014b9e48 */
    uint64_t v9_9e50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1280)) + ((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) == v21_99a0 ? 1 : 0));  /* 0x1014b9e50 */
    goto *(v9_9e50);  /* unresolved indirect jump */  /* 0x1014b9e58 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) - (*(uint32_t *)(v23_952c + -0x18)) + -0x48) = *(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x48);  /* 0x1014b9e60 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) - (*(uint32_t *)(v23_952c + -0x18)) + -0x8) = *(uint64_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x8);  /* 0x1014b9e74 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) - (*(uint32_t *)(v23_952c + -0x18)) + -0x18) = *(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18);  /* 0x1014b9e78 */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) - (*(uint32_t *)(v23_952c + -0x18)) + -0x28) = *(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18);  /* 0x1014b9e7c */
    *(uint64_t *)((v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) - (*(uint32_t *)(v23_952c + -0x18)) + -0x38) = *(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18);  /* 0x1014b9e80 */
    goto L_1014b9dac;  /* 0x1014b9e84 */
L_1014b9e88:;
    /* 0x1014b9eb8: umull x8, w8, w9 */
    uint64_t v8_9ed0 = (0x81c7eb9b >> (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) & ~ 0x36210000 - (0x36210000 & ~ (0x81c7eb9b >> (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))));  /* 0x1014b9ed0 */
    *(uint64_t *)(frame + 0x14d4) = (v8_9ed0 < 0x19d40000 ? 1 : 0);  /* 0x1014b9ee4 */
    uint64_t v8_9eec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + 0x1270)) + (v8_9ed0 < 0x19d40000 ? 1 : 0));  /* 0x1014b9eec */
    goto *(v8_9eec);  /* unresolved indirect jump */  /* 0x1014b9ef4 */
L_1014b9ef8:;
    /* 0x1014b9f14: umull x8, w8, w9 */
    uint64_t v8_9f2c = (0x5a007849 >> (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) & ~ 0xf7c80000 - (0xf7c80000 & ~ (0x5a007849 >> (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))));  /* 0x1014b9f2c */
    uint64_t v20_9f3c = (v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18));  /* 0x1014b9f3c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x10) = 0 madd (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18));  /* 0x1014b9f5c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x190)) + 0x10) = v23_952c;  /* 0x1014b9f6c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x190)) + 0x18) = *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x10);  /* 0x1014b9f6c */
    uint64_t t_9f7c = sub_10148e3e0(*(uint64_t *)(frame + 0x190), sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x1014a2000, 0xb0, 0xb);  /* 0x1014b9f7c */
    *(uint64_t *)(frame + 0x14c4) = ((v8_9f2c * 0x2ad50000) < 0x4b480000 ? 1 : 0);  /* 0x1014b9f84 */
    uint64_t v8_9f8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) + 0x1260)) + ((v8_9f2c * 0x2ad50000) < 0x4b480000 ? 1 : 0));  /* 0x1014b9f8c */
    goto *(v8_9f8c);  /* unresolved indirect jump */  /* 0x1014b9f94 */
    uint64_t v8_9f98 = (v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18));  /* 0x1014b9f98 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc8)) = (v20_9cc0 madd (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) - (*(uint32_t *)(v23_952c + -0x18));  /* 0x1014b9fb0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x8) = v8_9f98;  /* 0x1014b9fb0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x10) = 0 madd (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18));  /* 0x1014b9fb8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x190)) + 0x10) = v23_952c;  /* 0x1014b9fc0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x190)) + 0x18) = *(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x10);  /* 0x1014b9fc0 */
    uint64_t t_9fc8 = sub_10148e3e0(*(uint64_t *)(frame + 0x190), sp + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x1014a2000, 0xb0, 0xb);  /* 0x1014b9fc8 */
    goto L_1014b9ef8;  /* 0x1014b9fcc */
L_1014b9fd0:;
    /* 0x1014ba004: umull x8, w8, w9 */
    uint64_t v8_a008 = (0xcf06deb / 0x2d954273) ^ 0x73250000 + 0x78c40000 >> (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18));  /* 0x1014ba008 */
    *(uint64_t *)(frame + 0x14a4) = (v8_a008 < 0x5d970000 ? 1 : 0);  /* 0x1014ba01c */
    uint64_t v10_a028 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) + 0x1240)) + (v8_a008 < 0x5d970000 ? 1 : 0));  /* 0x1014ba028 */
    goto *(v10_a028);  /* unresolved indirect jump */  /* 0x1014ba038 */
    *(uint64_t *)(frame + 0x1494) = 0x1;  /* 0x1014ba080 */
    uint64_t v11_a088 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) + 0x1230)) + 0x1);  /* 0x1014ba088 */
    goto *(v11_a088);  /* unresolved indirect jump */  /* 0x1014ba090 */
    *(uint64_t *)(frame + 0x1494) = 0x1;  /* 0x1014ba0dc */
    uint64_t v11_a0e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) + 0x1230)) + 0x1);  /* 0x1014ba0e4 */
    goto *(v11_a0e4);  /* unresolved indirect jump */  /* 0x1014ba0ec */
    uint64_t v8_a0f8 = ((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) == (*(uint64_t *)(frame + 0x110)) ? 1 : 0);  /* 0x1014ba0f8 */
    *(uint64_t *)(frame + 0x1484) = v8_a0f8;  /* 0x1014ba0fc */
    uint64_t v8_a108 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) + 0x1220)) + v8_a0f8);  /* 0x1014ba108 */
    *(uint64_t *)(frame + 0x1a8) = (*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18));  /* 0x1014ba10c */
    goto *(v8_a108);  /* unresolved indirect jump */  /* 0x1014ba118 */
    /* 0x1014ba138: umull x8, w8, w9 */
    uint64_t v9_a154 = 0x562c0000 & ~ (0xfffffffffd9e2482 >> (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) + 0x97220000;  /* 0x1014ba154 */
    uint64_t v10_a158 = (0xfffffffffd9e2482 >> (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) + 0x97220000 & ~ 0x562c0000;  /* 0x1014ba158 */
    uint64_t v10_a160 = (0xfffffffffd9e2482 >> (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) + 0x97220000 & 0x562c0000;  /* 0x1014ba160 */
    uint64_t v8_a164 = (0xfffffffffd9e2482 >> (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) + 0x97220000 | 0x562c0000;  /* 0x1014ba164 */
    *(uint64_t *)(frame + 0x1a74) = ((v8_a164 madd v10_a160) > 0xb47e0000 ? 1 : 0);  /* 0x1014ba17c */
    uint64_t v8_a184 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) + 0x1810)) + ((v8_a164 madd v10_a160) > 0xb47e0000 ? 1 : 0));  /* 0x1014ba184 */
    goto *(v8_a184);  /* unresolved indirect jump */  /* 0x1014ba1a0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc0)) = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)));  /* 0x1014ba1a8 */
    uint64_t v8_a1b4 = *(uint64_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x40);  /* 0x1014ba1b4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x40) = v8_a1b4;  /* 0x1014ba1b8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20) = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba1bc */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x28) = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba1bc */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10) = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba1c0 */
    uint64_t v9_a214 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba214 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xc0)) = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)));  /* 0x1014ba228 */
    uint64_t v8_a234 = *(uint64_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x40);  /* 0x1014ba234 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x40) = v8_a234;  /* 0x1014ba238 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20) = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba23c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x28) = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba23c */
    *(uint64_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10) = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba240 */
    *(uint64_t *)(frame + 0x1a64) = 0x1;  /* 0x1014ba248 */
    uint64_t v9_a250 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) + 0x1800)) + 0x1);  /* 0x1014ba250 */
    uint64_t v17_a254 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba254 */
    goto *(v9_a250);  /* unresolved indirect jump */  /* 0x1014ba258 */
    uint64_t v9_a260 = ((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x8)) < (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30)) ? 1 : 0);  /* 0x1014ba260 */
    *(uint64_t *)(frame + 0x1a44) = v9_a260;  /* 0x1014ba264 */
    uint64_t v11_a268 = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba268 */
    uint64_t v9_a270 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18))) + 0x17e0)) + v9_a260);  /* 0x1014ba270 */
    uint64_t v17_a274 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba274 */
    goto *(v9_a270);  /* unresolved indirect jump */  /* 0x1014ba278 */
    uint64_t v8_a280 = ((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x8)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30)) ? 1 : 0);  /* 0x1014ba280 */
    *(uint64_t *)(frame + 0x1a34) = v8_a280;  /* 0x1014ba284 */
    uint64_t v17_a290 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba290 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_a268 + 0x17d0)) + v8_a280));  /* unresolved indirect jump */  /* 0x1014ba294 */
    uint64_t v8_a29c = ((*(uint64_t *)((*(uint64_t *)(v11_a268 + 0x17d0)) + v8_a280)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30)) ? 1 : 0);  /* 0x1014ba29c */
    *(uint64_t *)(frame + 0x1a24) = v8_a29c;  /* 0x1014ba2a0 */
    uint64_t v17_a2ac = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba2ac */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_a268 + 0x17c0)) + v8_a29c));  /* unresolved indirect jump */  /* 0x1014ba2b0 */
    uint64_t v8_a2b4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba2b4 */
    *(uint64_t *)(frame + 0x1a14) = v8_a2b4;  /* 0x1014ba2b8 */
    uint64_t v12_a2bc = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba2bc */
    uint64_t v14_a2cc = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba2cc */
    uint64_t v15_a2d4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba2d4 */
    uint64_t v17_a2dc = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba2dc */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_a2bc + 0x17b0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014ba2e0 */
    uint64_t v9_a31c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba31c */
    uint64_t v8_a324 = (0x9e630000 & ~ 0xff5feb2f) | (0xff5feb2f & ~ 0x9e630000) ^ (0x9e630000 & ~ 0x40330000) | (0x40330000 & ~ 0x9e630000) | 0x30610000;  /* 0x1014ba324 */
    uint64_t v9_a328 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba328 */
    uint64_t v9_a334 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba334 */
    *(uint64_t *)(frame + 0x1a04) = ((v8_a324 & 0x32e10000) != 0xb3dc0000 ? 1 : 0);  /* 0x1014ba348 */
    uint64_t v17_a354 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba354 */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_a2bc + 0x17a0)) + ((v8_a324 & 0x32e10000) != 0xb3dc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ba358 */
    uint64_t v0_a35c = (*(uint64_t *)(*(uint64_t *)(frame + 0xc0))) + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba35c */
    uint64_t v1_a360 = (*(uint64_t *)(frame + 0xc0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba360 */
    uint64_t v2_a364 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba364 */
    uint64_t t_a368 = sub_1014a2d34(v0_a35c, v1_a360, v2_a364, *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x1014a2000, 0xb0, 0xb);  /* 0x1014ba368 */
    uint64_t v10_a37c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba37c */
    uint64_t v10_a390 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba390 */
    uint64_t v9_a39c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba39c */
    uint64_t v9_a3b0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba3b0 */
    uint64_t v12_a3c0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba3c0 */
    uint64_t v13_a3d0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba3d0 */
    uint64_t v9_a3e8 = (0xb0fe565c & ~ 0xb3200000) & 0x573c0000 | (0xb0fe565c & ~ 0xb3200000) & ~ 0x573c0000 ^ (0x573c0000 & ~ 0xc96c0000) | (0xc96c0000 & ~ 0x573c0000);  /* 0x1014ba3e8 */
    uint64_t v9_a3f4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba3f4 */
    *(uint64_t *)(frame + 0x19f4) = ((v9_a3e8 | ~ (0xb0fe565c & ~ 0xb3200000) | ~ 0xc96c0000) < 0x3c210000 ? 1 : 0);  /* 0x1014ba404 */
    uint64_t v10_a408 = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba408 */
    uint64_t v11_a40c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba40c */
    uint64_t v9_a428 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba428 */
    uint64_t v9_a434 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba434 */
    uint64_t v8_a448 = (0xbbcdff7f / 0xdaee6a49) & 0x1820000 | 0x6a7c0000 & ~ 0x8c860000 - (0x8c860000 & ~ (0xbbcdff7f / 0xdaee6a49) & 0x1820000 | 0x6a7c0000);  /* 0x1014ba448 */
    uint64_t v9_a44c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba44c */
    *(uint64_t *)(frame + 0x19e4) = (v8_a448 < 0x5b120000 ? 1 : 0);  /* 0x1014ba45c */
    uint64_t v17_a468 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba468 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_a408 + 0x1780)) + (v8_a448 < 0x5b120000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ba46c */
    *(uint64_t *)(frame + 0x19d4) = t_a368;  /* 0x1014ba470 */
    uint64_t v17_a47c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba47c */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_a408 + 0x1770)) + t_a368));  /* unresolved indirect jump */  /* 0x1014ba480 */
    uint64_t v9_a4a4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba4a4 */
    uint64_t v10_a4b4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba4b4 */
    uint64_t v8_a4c4 = (0xb080ed32 & ~ 0x2696a05e - 0x146973a9e) - 0x567e0000 & ~ 0x67f40000 | ~ (0xb080ed32 & ~ 0x2696a05e - 0x146973a9e) - 0x567e0000 | 0x67f40000;  /* 0x1014ba4c4 */
    uint64_t v9_a4cc = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba4cc */
    uint64_t v9_a4d8 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba4d8 */
    *(uint64_t *)(frame + 0x19c4) = ((v8_a4c4 + 0x9b0e0000) < 0xb6cf0000 ? 1 : 0);  /* 0x1014ba4e8 */
    uint64_t v11_a4ec = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba4ec */
    uint64_t v13_a4fc = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba4fc */
    uint64_t v17_a504 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba504 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_a4ec + 0x1760)) + ((v8_a4c4 + 0x9b0e0000) < 0xb6cf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ba508 */
    uint64_t v9_a520 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba520 */
    /* 0x1014ba528: umull x8, w8, w9 */
    uint64_t v8_a52c = 0xe641a332 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba52c */
    uint64_t v9_a540 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba540 */
    uint64_t v9_a54c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba54c */
    *(uint64_t *)(frame + 0x19b4) = ((v8_a52c | 0xde990000) & ~ (v8_a52c & ~ 0xde990000) * 0x23240000 != 0x92830000 ? 1 : 0);  /* 0x1014ba560 */
    uint64_t v9_a568 = *(uint64_t *)((*(uint64_t *)(v11_a4ec + 0x1750)) + ((v8_a52c | 0xde990000) & ~ (v8_a52c & ~ 0xde990000) * 0x23240000 != 0x92830000 ? 1 : 0));  /* 0x1014ba568 */
    uint64_t v17_a56c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba56c */
    goto *(v9_a568);  /* unresolved indirect jump */  /* 0x1014ba570 */
    uint64_t v9_a574 = (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) & (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba574 */
    uint64_t v8_a578 = (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) | (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba578 */
    uint64_t v8_a584 = ((v9_a574 + v8_a578) < (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30)) ? 1 : 0);  /* 0x1014ba584 */
    *(uint64_t *)(frame + 0x19a4) = v8_a584;  /* 0x1014ba588 */
    uint64_t v20_a58c = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba58c */
    uint64_t v17_a598 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba598 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_a4ec + 0x1740)) + v8_a584));  /* unresolved indirect jump */  /* 0x1014ba59c */
    uint64_t v0_a5a8 = (*(uint64_t *)(*(uint64_t *)(frame + 0xc0))) + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba5a8 */
    uint64_t v1_a5ac = (*(uint64_t *)(frame + 0xc0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba5ac */
    uint64_t v2_a5b0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba5b0 */
    uint64_t t_a5b4 = sub_1014a2d34(v0_a5a8, v1_a5ac, v2_a5b0, *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x1014a2000, 0xb0, 0xb);  /* 0x1014ba5b4 */
    uint64_t v9_a5cc = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba5cc */
    uint64_t v10_a5d8 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba5d8 */
    uint64_t v9_a5e4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba5e4 */
    uint64_t v9_a5f0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba5f0 */
    uint64_t v9_a600 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba600 */
    *(uint64_t *)(frame + 0x1994) = 0x1;  /* 0x1014ba610 */
    uint64_t v17_a61c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba61c */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_a58c + 0x1730)) + 0x1));  /* unresolved indirect jump */  /* 0x1014ba620 */
L_1014ba624:;
    uint64_t v9_a638 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba638 */
    /* 0x1014ba640: umull x8, w8, w9 */
    uint64_t v8_a644 = (0x2378ce0b / 0xee66c66d) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba644 */
    uint64_t v10_a648 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba648 */
    uint64_t v9_a660 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba660 */
    uint64_t v9_a66c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba66c */
    *(uint64_t *)(frame + 0x1984) = ((v8_a644 + (0x6f730000 & ~ (v8_a644 ^ 0x6f730000) - 0x6f730000)) | 0x91820000 == 0x84fd0000 ? 1 : 0);  /* 0x1014ba684 */
    uint64_t v8_a68c = *(uint64_t *)((*(uint64_t *)(v20_a58c + 0x1720)) + ((v8_a644 + (0x6f730000 & ~ (v8_a644 ^ 0x6f730000) - 0x6f730000)) | 0x91820000 == 0x84fd0000 ? 1 : 0));  /* 0x1014ba68c */
    uint64_t v17_a690 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba690 */
    goto *(v8_a68c);  /* unresolved indirect jump */  /* 0x1014ba694 */
    uint64_t v1_a69c = (*(uint64_t *)(frame + 0xc0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba69c */
    uint64_t t_a6a4 = sub_1014db520(*(uint64_t *)(*(uint64_t *)(frame + 0xc0)), v1_a69c, *(uint64_t *)(frame + 0x1c8), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)) + 0x1014a2000, 0xb0, 0xb);  /* 0x1014ba6a4 */
    uint64_t v13_a6bc = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba6bc */
    uint64_t v8_a6e4 = (0x85f30000 & ~ 0x94d48a6) | (0x94d48a6 & ~ 0x85f30000) ^ (0x85f30000 & ~ 0xb1a27b5) | (0xb1a27b5 & ~ 0x85f30000) | ~ (0x94d48a6 | ~ 0xb1a27b5);  /* 0x1014ba6e4 */
    uint64_t v9_a6e8 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba6e8 */
    uint64_t v9_a6f4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba6f4 */
    uint64_t v9_a700 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba700 */
    /* 0x1014ba708: umull x8, w8, w9 */
    uint64_t v8_a70c = (v8_a6e4 + 0x25d20000) * 0x3feb0000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba70c */
    uint64_t v9_a710 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba710 */
    *(uint64_t *)(frame + 0x1974) = (v8_a70c != 0xd5060000 ? 1 : 0);  /* 0x1014ba720 */
    uint64_t v12_a724 = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba724 */
    uint64_t v14_a734 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba734 */
    uint64_t v17_a73c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba73c */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_a724 + 0x1710)) + (v8_a70c != 0xd5060000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ba740 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20) = t_a6a4;  /* 0x1014ba744 */
    uint64_t v8_a778 = (0x5a2f965179ff8ee0 & ~ 0xc9b70000) << (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba778 */
    uint64_t v9_a780 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba780 */
    /* 0x1014ba788: umull x8, w8, w9 */
    uint64_t v8_a78c = (v8_a778 - 0x5a2f9651b0488ee0) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba78c */
    uint64_t v9_a790 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba790 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x20) = t_a6a4;  /* 0x1014ba7a0 */
    *(uint64_t *)(frame + 0x1964) = (v8_a78c == 0x68480000 ? 1 : 0);  /* 0x1014ba7a8 */
    uint64_t v17_a7b4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba7b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_a724 + 0x1700)) + (v8_a78c == 0x68480000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ba7b8 */
    uint64_t v1_a7c0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30) + 0x101fd1000;  /* 0x1014ba7c0 */
    uint64_t v16_a7c8 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30) + 0x1014a2000;  /* 0x1014ba7c8 */
    uint64_t v2_a7d8 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba7d8 */
    uint64_t t_a7dc = sub_1015cfa80(*(uint64_t *)(*(uint64_t *)(frame + 0xc0)), v1_a7c0, v2_a7d8, v16_a7c8, 0xb0, 0xb);  /* 0x1014ba7dc */
    uint64_t v10_a7f8 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba7f8 */
    uint64_t v9_a80c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba80c */
    uint64_t v9_a818 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba818 */
    *(uint64_t *)(frame + 0x1954) = ((0xe7d6d666 | ~ 0x2bbe0000) & 0xeffed666 + 0xa0790000 < 0x8d450000 ? 1 : 0);  /* 0x1014ba828 */
    uint64_t v12_a82c = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba82c */
    uint64_t v13_a830 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba830 */
    uint64_t v9_a868 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba868 */
    uint64_t v9_a874 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba874 */
    /* 0x1014ba87c: umull x8, w8, w9 */
    uint64_t v8_a880 = (0x38598fd0591f3770 & ~ 0x38598fd06efb3770) | 0xb35e0000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba880 */
    uint64_t v9_a884 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba884 */
    *(uint64_t *)(frame + 0x1944) = (v8_a880 < 0x2ccf0000 ? 1 : 0);  /* 0x1014ba894 */
    uint64_t v17_a8a0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba8a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_a82c + 0x16e0)) + (v8_a880 < 0x2ccf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ba8a4 */
    uint64_t v1_a8ac = (*(uint64_t *)(frame + 0xc0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba8ac */
    uint64_t v2_a8b0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba8b0 */
    uint64_t t_a8b4 = sub_1014a2d34(t_a7dc, v1_a8ac, v2_a8b0, v16_a7c8, 0xb0, 0xb);  /* 0x1014ba8b4 */
    uint64_t v9_a8b8 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba8b8 */
    uint64_t v10_a8c0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba8c0 */
    uint64_t v9_a8d8 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba8d8 */
    *(uint64_t *)(frame + 0x1934) = ((0x85460000 ^ (0x85460000 & ~ 0xa3bc0000) | (0xa3bc0000 & ~ 0x85460000)) > 0xbc0e0000 ? 1 : 0);  /* 0x1014ba8e8 */
    uint64_t v11_a8ec = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014ba8ec */
    uint64_t v8_a8f4 = *(uint64_t *)((*(uint64_t *)(v11_a8ec + 0x16d0)) + ((0x85460000 ^ (0x85460000 & ~ 0xa3bc0000) | (0xa3bc0000 & ~ 0x85460000)) > 0xbc0e0000 ? 1 : 0));  /* 0x1014ba8f4 */
    uint64_t v13_a8fc = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba8fc */
    uint64_t v14_a904 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba904 */
    uint64_t v15_a90c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba90c */
    uint64_t v17_a914 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba914 */
    goto *(v8_a8f4);  /* unresolved indirect jump */  /* 0x1014ba918 */
    uint64_t v8_a924 = ((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x30)) < (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30)) ? 0 : t_a8b4);  /* 0x1014ba924 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x21) = v8_a924;  /* 0x1014ba928 */
    uint64_t v9_a958 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba958 */
    uint64_t v8_a970 = ((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x30)) < (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30)) ? 0 : t_a8b4);  /* 0x1014ba970 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x21) = v8_a970;  /* 0x1014ba974 */
    *(uint64_t *)(frame + 0x1924) = 0x0;  /* 0x1014ba97c */
    uint64_t v17_a988 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba988 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_a8ec + 0x16c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014ba98c */
    uint64_t v1_a994 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30) + 0x101fd1000;  /* 0x1014ba994 */
    uint64_t v16_a99c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30) + 0x1014a2000;  /* 0x1014ba99c */
    uint64_t v2_a9ac = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba9ac */
    uint64_t t_a9b0 = sub_1015cfa80(*(uint64_t *)(*(uint64_t *)(frame + 0xc0)), v1_a994, v2_a9ac, v16_a99c, 0xb0, 0xb);  /* 0x1014ba9b0 */
    uint64_t v9_a9c8 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba9c8 */
    uint64_t v10_a9d4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba9d4 */
    uint64_t v9_a9ec = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba9ec */
    uint64_t v9_a9f8 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014ba9f8 */
    *(uint64_t *)(frame + 0x1914) = ((0x73f0000 & ~ 0xfad3fcfe - 0x73f0000 + 0xfdecfcfe) | 0x707b0000 != 0x5bea0000 ? 1 : 0);  /* 0x1014baa08 */
    uint64_t v10_aa0c = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014baa0c */
    uint64_t v11_aa10 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baa10 */
    uint64_t v12_aa18 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baa18 */
    uint64_t v13_aa20 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baa20 */
    uint64_t v9_aa54 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baa54 */
    uint64_t v9_aa60 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baa60 */
    *(uint64_t *)(frame + 0x1904) = ((0x95804188 & ~ 0x8b70000) + 0xedeb0000 - 0x2b20000 - 0xedeb0000 | 0xd1b70000 != 0xdd580000 ? 1 : 0);  /* 0x1014baa70 */
    uint64_t v8_aa78 = *(uint64_t *)((*(uint64_t *)(v10_aa0c + 0x16a0)) + ((0x95804188 & ~ 0x8b70000) + 0xedeb0000 - 0x2b20000 - 0xedeb0000 | 0xd1b70000 != 0xdd580000 ? 1 : 0));  /* 0x1014baa78 */
    uint64_t v17_aa7c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baa7c */
    goto *(v8_aa78);  /* unresolved indirect jump */  /* 0x1014baa80 */
    uint64_t v1_aa88 = (*(uint64_t *)(frame + 0xc0)) + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014baa88 */
    uint64_t v2_aa8c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baa8c */
    uint64_t t_aa90 = sub_1014a2d34(t_a9b0, v1_aa88, v2_aa8c, v16_a99c, 0xb0, 0xb);  /* 0x1014baa90 */
    uint64_t v8_aaa0 = ((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x3c)) < (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30)) ? 0 : t_aa90);  /* 0x1014baaa0 */
    *(uint8_t *)((*(uint64_t *)(frame + 0xc0)) + 0x22) = v8_aaa0;  /* 0x1014baaa4 */
    uint64_t v9_aabc = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baabc */
    uint64_t v11_aac8 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baac8 */
    uint64_t v9_aaec = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baaec */
    *(uint64_t *)(frame + 0x1894) = 0x0;  /* 0x1014baafc */
    uint64_t v11_ab00 = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014bab00 */
    uint64_t v17_ab10 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bab10 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_ab00 + 0x1630)) + 0x0));  /* unresolved indirect jump */  /* 0x1014bab14 */
    uint64_t v9_ab2c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bab2c */
    uint64_t v9_ab38 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bab38 */
    uint64_t v10_ab40 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bab40 */
    uint64_t v9_ab4c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bab4c */
    *(uint64_t *)(frame + 0x1884) = ((0xf98b4acb / 0xf0ce2b8c) | 0xe0fe0000 madd 0x37230000 > 0x1e9f0000 ? 1 : 0);  /* 0x1014bab60 */
    uint64_t v8_ab68 = *(uint64_t *)((*(uint64_t *)(v11_ab00 + 0x1620)) + ((0xf98b4acb / 0xf0ce2b8c) | 0xe0fe0000 madd 0x37230000 > 0x1e9f0000 ? 1 : 0));  /* 0x1014bab68 */
    uint64_t v17_ab6c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bab6c */
    goto *(v8_ab68);  /* unresolved indirect jump */  /* 0x1014bab70 */
    uint64_t v8_ab78 = ((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0xc)) == (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30)) ? 1 : 0);  /* 0x1014bab78 */
    *(uint64_t *)(frame + 0x1874) = v8_ab78;  /* 0x1014bab7c */
    uint64_t v20_ab80 = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014bab80 */
    uint64_t v17_ab8c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bab8c */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_ab00 + 0x1610)) + v8_ab78));  /* unresolved indirect jump */  /* 0x1014bab90 */
    uint64_t v8_ab94 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bab94 */
    uint64_t v13_ab9c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bab9c */
    uint64_t v9_aba4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baba4 */
    uint64_t v11_abc0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014babc0 */
    uint64_t v11_abcc = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014babcc */
    uint64_t v11_abf0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014babf0 */
    uint64_t v11_abfc = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014babfc */
    *(uint64_t *)(frame + 0x1474) = 0x1;  /* 0x1014bac0c */
    uint64_t v12_ac18 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bac18 */
    uint64_t v14_ac24 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bac24 */
    uint64_t v22_ac2c = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014bac2c */
    uint64_t v28_ac30 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bac30 */
    uint64_t v15_ac60 = (0xe62e0000 & ~ (0xf5addeb9 / 0x7a9f5c1f) madd 0x58b40000) | (0xf5addeb9 / 0x7a9f5c1f) madd 0x58b40000 & ~ 0xe62e0000 ^ (0xe62e0000 & ~ 0x84b0000) | (0x84b0000 & ~ 0xe62e0000);  /* 0x1014bac60 */
    *(uint64_t *)(frame + 0x1464) = ((v15_ac60 | ~ (0xf5addeb9 / 0x7a9f5c1f) madd 0x58b40000 | ~ 0x84b0000) == 0x3b230000 ? 1 : 0);  /* 0x1014bac74 */
    uint64_t v15_ac7c = *(uint64_t *)((*(uint64_t *)(v22_ac2c + 0x1200)) + ((v15_ac60 | ~ (0xf5addeb9 / 0x7a9f5c1f) madd 0x58b40000 | ~ 0x84b0000) == 0x3b230000 ? 1 : 0));  /* 0x1014bac7c */
    uint64_t v17_ac80 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bac80 */
    goto *(v15_ac7c);  /* unresolved indirect jump */  /* 0x1014bac84 */
    uint64_t v8_ac88 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bac88 */
    uint64_t v9_ac90 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bac90 */
    *(uint64_t *)(frame + 0x1574) = 0;  /* 0x1014bac98 */
    uint64_t v12_aca4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baca4 */
    uint64_t v13_acac = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bacac */
    *(uint64_t *)(frame + 0x1564) = ((0x53d40000 | ~ 0xed00f251c1140000 + 0xed00f252abbf0000) > 0xb71f0000 ? 1 : 0);  /* 0x1014bacf0 */
    uint64_t v14_acf8 = *(uint64_t *)((*(uint64_t *)((0xe62e0000 & ~ 0x84b0000) + 0x1300)) + ((0x53d40000 | ~ 0xed00f251c1140000 + 0xed00f252abbf0000) > 0xb71f0000 ? 1 : 0));  /* 0x1014bacf8 */
    uint64_t v17_acfc = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bacfc */
    goto *(v14_acf8);  /* unresolved indirect jump */  /* 0x1014bad00 */
    uint64_t t_ad08 = sub_10148dc60(*(uint64_t *)(frame + 0xc8), v1_aa88, v2_aa8c, v16_a99c, 0xb0, 0xb);  /* 0x1014bad08 */
    goto L_1014bae60;  /* 0x1014bad0c */
L_1014bad10:;
    goto L_1014bad24;  /* 0x1014bad10 */
L_1014bad14:;
    uint64_t t_ad1c = sub_10154e9fc(*(uint64_t *)(frame + 0x188), v1_aa88, v2_aa8c, v16_a99c, 0xb0, 0xb);  /* 0x1014bad1c */
    goto L_1014bad28;  /* 0x1014bad20 */
L_1014bad24:;
L_1014bad28:;
    uint64_t v9_ad3c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bad3c */
    uint64_t v9_ad48 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bad48 */
    uint64_t v9_ad5c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bad5c */
    uint64_t v9_ad64 = (0x10fa0000 & ~ (0xc5a6bd0f / 0xf8b31448) + 0x2d080000) | (0xc5a6bd0f / 0xf8b31448) + 0x2d080000 & ~ 0x10fa0000 ^ 0x95880000;  /* 0x1014bad64 */
    uint64_t v10_ad68 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bad68 */
    uint64_t v8_ad70 = (0x10fa0000 & ~ (0xc5a6bd0f / 0xf8b31448) + 0x2d080000) | (0xc5a6bd0f / 0xf8b31448) + 0x2d080000 & ~ 0x10fa0000 ^ 0x20720000;  /* 0x1014bad70 */
    uint64_t v10_ad74 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bad74 */
    uint64_t v9_ad94 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bad94 */
    *(uint64_t *)(frame + 0x18c4) = ((v9_ad64 | 0xb47a0000) madd (v9_ad64 & 0xb47a0000) < 0xb6990000 ? 1 : 0);  /* 0x1014bada4 */
    uint64_t v10_adb0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014badb0 */
    uint64_t v11_adb8 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014badb8 */
    uint64_t v14_adc0 = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014badc0 */
    /* 0x1014badd0: umull x12, w12, w10 */
    uint64_t v12_add4 = 0x6effd7df ubfx (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014badd4 */
    *(uint64_t *)(frame + 0x18b4) = (v12_add4 != 0xab600000 ? 1 : 0);  /* 0x1014bade0 */
    uint64_t v17_adec = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014badec */
    goto *(*(uint64_t *)((*(uint64_t *)(v14_adc0 + 0x1650)) + (v12_add4 != 0xab600000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014badf0 */
L_1014badf4:;
    uint64_t v8_adf4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014badf4 */
    uint64_t v10_ae10 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bae10 */
    uint64_t v10_ae1c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bae1c */
    uint64_t v10_ae28 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bae28 */
    /* 0x1014bae30: umull x9, w9, w10 */
    uint64_t v9_ae34 = 0x1a5f50454 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014bae34 */
    uint64_t v10_ae38 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bae38 */
    *(uint64_t *)(frame + 0x1324) = (v9_ae34 != 0xe5b90000 ? 1 : 0);  /* 0x1014bae48 */
    uint64_t v11_ae4c = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014bae4c */
    uint64_t v17_ae58 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bae58 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_ae4c + 0x10c0)) + (v9_ae34 != 0xe5b90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bae5c */
L_1014bae60:;
    __builtin_trap();  /* brk ##1 */  /* 0x1014bae60 */
L_1014bae64:;
    uint64_t v28_ae64 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bae64 */
    uint64_t v17_ae6c = (t_ad1c > (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30)) ? 1 : 0);  /* 0x1014bae6c */
    *(uint64_t *)(((v8_9f2c * 0x2ad50000) < 0x4b480000 ? 1 : 0) + 0x40) = v17_ae6c;  /* 0x1014bae70 */
    uint64_t v17_ae7c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bae7c */
    goto *(*(uint64_t *)(((v8_9f2c * 0x2ad50000) < 0x4b480000 ? 1 : 0) + 0x44));  /* unresolved indirect jump */  /* 0x1014bae80 */
    uint64_t v23_ae84 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bae84 */
    uint64_t v25_ae8c = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bae8c */
    uint64_t v17_ae94 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014bae94 */
    *(uint64_t *)(((v8_9f2c * 0x2ad50000) < 0x4b480000 ? 1 : 0) + 0x30) = v17_ae94;  /* 0x1014bae98 */
    uint64_t v17_aea4 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baea4 */
    goto *(t_ad1c);  /* unresolved indirect jump */  /* 0x1014baea8 */
    uint64_t v22_aed0 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baed0 */
    uint64_t v24_aef8 = sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014baef8 */
    uint64_t v24_aefc = v24_aef8 + (*(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30));  /* 0x1014baefc */
    uint64_t v22_af00 = *(uint32_t *)((*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) + 0x30);  /* 0x1014baf00 */
    uint64_t v17_af0c = ((0xffb7dfbf & ~ 0x16a3dfbf) * 0x16920000 | 0x48a60000 madd (0xffb7dfbf & ~ 0x16a3dfbf) * 0x16920000 & 0x48a60000 == 0xa3d30000 ? 1 : 0);  /* 0x1014baf0c */
    *(uint64_t *)(v24_aefc + 0x20) = v17_af0c;  /* 0x1014baf14 */
    goto *(*(uint64_t *)(v24_aefc + 0x24));  /* unresolved indirect jump */  /* 0x1014baf24 */
    /* 0x1014baf30: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014baf38: fmov x17, d0 */
    uint64_t v17_af3c = (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)) | (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10));  /* 0x1014baf3c */
    uint64_t v17_af48 = (v17_af3c | v17_af3c) | (v17_af3c | v17_af3c) >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10));  /* 0x1014baf48 */
    *(uint64_t *)(v24_aefc + 0x10) = (v17_af48 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)) ? 1 : 0);  /* 0x1014baf54 */
    goto *(*(uint64_t *)(v24_aefc + 0x14));  /* unresolved indirect jump */  /* 0x1014baf64 */
    uint64_t v17_af74 = ((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x38)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)) ? 1 : 0);  /* 0x1014baf74 */
    *(uint64_t *)(v24_aefc) = v17_af74;  /* 0x1014baf78 */
    goto *(*(uint64_t *)(v24_aefc + 0x4));  /* unresolved indirect jump */  /* 0x1014baf88 */
    uint64_t v17_af98 = ((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x40)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)) ? 1 : 0);  /* 0x1014baf98 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3ffc) = v17_af98;  /* 0x1014bafa0 */
    goto *(*(uint64_t *)(v24_aefc + 0x4));  /* unresolved indirect jump */  /* 0x1014bafb0 */
    /* 0x1014bafd8: umull x17, w17, w25 */
    uint64_t v25_afe8 = 0x2b7e0000 | ~ (0xb30078f8 / 0xf40f748f) >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10));  /* 0x1014bafe8 */
    uint64_t v17_aff8 = (0xb30078f8 / 0xf40f748f) >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)) + v25_afe8 madd 0xd46a0000;  /* 0x1014baff8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3fec) = (v17_aff8 > 0xf5230000 ? 1 : 0);  /* 0x1014bb010 */
    goto *(0xf5230000);  /* unresolved indirect jump */  /* 0x1014bb020 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3fdc) = 0x1;  /* 0x1014bb044 */
    goto *(t_ad1c);  /* unresolved indirect jump */  /* 0x1014bb054 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3fcc) = (0xd7330000 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)) ? 1 : 0);  /* 0x1014bb064 */
    goto *(0x6b3e0000);  /* unresolved indirect jump */  /* 0x1014bb074 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3fbc) = ((0x953aba0000000000 | ~ 0x10650000) & (0x10650000 | ~ 0x953aba0000000000) < 0xd7170000 ? 1 : 0);  /* 0x1014bb114 */
    goto *(0xd7170000);  /* unresolved indirect jump */  /* 0x1014bb124 */
    /* 0x1014bb15c: eon w22, w17, w25 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3fac) = ((0x900a0000 | ~ (0xad0d16a52f5d3c00 & ~ 0xbed50000)) & ~ 0xc8b08402 + 0x62840000 > 0x4670000 ? 1 : 0);  /* 0x1014bb188 */
    goto *(0x4670000);  /* unresolved indirect jump */  /* 0x1014bb198 */
    uint64_t v17_b1a0 = (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x90)) - (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10));  /* 0x1014bb1a0 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3f9c) = (v17_b1a0 < (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)) ? 1 : 0);  /* 0x1014bb1ac */
    goto *(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x90));  /* unresolved indirect jump */  /* 0x1014bb1bc */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3f8c) = 0x0;  /* 0x1014bb210 */
    goto *(0xf0750000);  /* unresolved indirect jump */  /* 0x1014bb220 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xf8)) */  /* 0x1014bb22c */
    uint64_t t_b230 = (uint64_t)_getpid();  /* 0x1014bb230 */
    *(uint64_t *)(frame + 0x2a74) = (t_b230 > (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)) ? 1 : 0);  /* 0x1014bb23c */
    uint64_t v8_b248 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x2810)) + (t_b230 > (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)) ? 1 : 0));  /* 0x1014bb248 */
    goto *(v8_b248);  /* unresolved indirect jump */  /* 0x1014bb250 */
    *(uint64_t *)(frame + 0x2a54) = 0;  /* 0x1014bb254 */
    uint64_t v8_b260 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x27f0));  /* 0x1014bb260 */
    goto *(v8_b260);  /* unresolved indirect jump */  /* 0x1014bb268 */
    _kill(t_b230, *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10), v2_aa8c);  /* 0x1014bb270 */
    *(uint64_t *)(frame + 0x2a54) = 0;  /* 0x1014bb274 */
    uint64_t v8_b280 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x27f0));  /* 0x1014bb280 */
    goto *(v8_b280);  /* unresolved indirect jump */  /* 0x1014bb288 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0) = *(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000);  /* 0x1014bb29c */
    uint64_t v9_b2d0 = (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + (*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000));  /* 0x1014bb2d0 */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb2ec */
    *(uint64_t *)(frame + 0x2a44) = (0xe40047ba64280000 < v9_b2d0 ? 1 : 0);  /* 0x1014bb2f0 */
    uint64_t v8_b2f4 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb2f4 */
    uint64_t v17_b300 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb300 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_b2f4 + 0x27e0)) + (0xe40047ba64280000 < v9_b2d0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bb304 */
    uint64_t v9_b31c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb31c */
    uint64_t v10_b328 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb328 */
    uint64_t v9_b340 = (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) & ~ (0x501ff615c33ce97 & ~ 0xc8800400) - 0x80800400;  /* 0x1014bb340 */
    uint64_t v10_b344 = (0x501ff615c33ce97 & ~ 0xc8800400) - 0x80800400 & ~ (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)));  /* 0x1014bb344 */
    uint64_t v10_b34c = (0x501ff615c33ce97 & ~ 0xc8800400) - 0x80800400 & (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)));  /* 0x1014bb34c */
    uint64_t v8_b350 = (0x501ff615c33ce97 & ~ 0xc8800400) - 0x80800400 | (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)));  /* 0x1014bb350 */
    uint64_t v9_b358 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb358 */
    *(uint64_t *)(frame + 0x2a24) = ((v8_b350 madd v10_b34c) < 0x5f780000 ? 1 : 0);  /* 0x1014bb368 */
    uint64_t v9_b36c = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb36c */
    uint64_t v17_b378 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb378 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_b36c + 0x27c0)) + ((v8_b350 madd v10_b34c) < 0x5f780000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bb37c */
    _nanosleep((*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0, (*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0, v2_aa8c);  /* 0x1014bb388 */
    uint64_t v8_b3a4 = (0x23169cc3 & ~ 0x3f871400) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb3a4 */
    uint64_t v9_b3ac = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb3ac */
    uint64_t v9_b3b8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb3b8 */
    uint64_t v9_b3c4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb3c4 */
    uint64_t v9_b3d0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb3d0 */
    _nanosleep((*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0, (*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0, v2_aa8c);  /* 0x1014bb3e8 */
    *(uint64_t *)(frame + 0x2a14) = ((v8_b3a4 - 0x1c9188c3) + 0x6df00000 ^ 0x3bbd0000 * 0xd5940000 != 0x5be00000 ? 1 : 0);  /* 0x1014bb3ec */
    uint64_t v8_b3f0 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb3f0 */
    uint64_t v8_b3f8 = *(uint64_t *)((*(uint64_t *)(v8_b3f0 + 0x27b0)) + ((v8_b3a4 - 0x1c9188c3) + 0x6df00000 ^ 0x3bbd0000 * 0xd5940000 != 0x5be00000 ? 1 : 0));  /* 0x1014bb3f8 */
    uint64_t v17_b3fc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb3fc */
    goto *(v8_b3f8);  /* unresolved indirect jump */  /* 0x1014bb400 */
    uint64_t v8_b408 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014bb408 */
    *(uint64_t *)(frame + 0x2a04) = v8_b408;  /* 0x1014bb40c */
    uint64_t v9_b410 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb410 */
    uint64_t v17_b41c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb41c */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_b410 + 0x27a0)) + v8_b408));  /* unresolved indirect jump */  /* 0x1014bb420 */
    uint64_t v9_b438 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb438 */
    uint64_t v9_b444 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb444 */
    /* 0x1014bb44c: umull x8, w8, w9 */
    uint64_t v8_b450 = 0x116737776 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb450 */
    uint64_t v8_b454 = v8_b450 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb454 */
    uint64_t v9_b458 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb458 */
    *(uint64_t *)(frame + 0x29f4) = (v8_b454 > 0x7100000 ? 1 : 0);  /* 0x1014bb468 */
    uint64_t v9_b46c = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb46c */
    uint64_t v17_b478 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb478 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_b46c + 0x2790)) + (v8_b454 > 0x7100000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bb47c */
L_1014bb480:;
    uint64_t v9_b494 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb494 */
    uint64_t v9_b4b4 = (0xf0750000 & ~ (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10))) | (*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) & ~ 0xf0750000;  /* 0x1014bb4b4 */
    uint64_t v8_b4b8 = (0xf0750000 & ~ (0xba665dda / 0xa1ec81ec) + 0x7e200000) | (0xba665dda / 0xa1ec81ec) + 0x7e200000 & ~ 0xf0750000 ^ v9_b4b4;  /* 0x1014bb4b8 */
    uint64_t v9_b4bc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb4bc */
    uint64_t v9_b4c8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb4c8 */
    uint64_t t_b4d8 = (uint64_t)___error(0, (*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0, v2_aa8c);  /* 0x1014bb4d8 */
    *(uint64_t *)(frame + 0x29e4) = ((v8_b4b8 | 0x7db60000) < 0xb5760000 ? 1 : 0);  /* 0x1014bb4e0 */
    uint64_t v9_b4e4 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb4e4 */
    uint64_t v17_b4f0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb4f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_b4e4 + 0x2780)) + ((v8_b4b8 | 0x7db60000) < 0xb5760000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bb4f4 */
    ___error(t_b4d8, (*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0, v2_aa8c);  /* 0x1014bb4f8 */
    goto L_1014bb480;  /* 0x1014bb4fc */
L_1014bb500:;
    uint64_t v8_b504 = ((*(uint32_t *)(t_b4d8)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014bb504 */
    *(uint64_t *)(frame + 0x29d4) = v8_b504;  /* 0x1014bb508 */
    uint64_t v9_b50c = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb50c */
    uint64_t v17_b518 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb518 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_b50c + 0x2770)) + v8_b504));  /* unresolved indirect jump */  /* 0x1014bb51c */
    uint64_t v9_b544 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb544 */
    *(uint64_t *)(frame + 0x29c4) = ((v20_ab80 + 0xafbfa5ce) != 0x62150000 ? 1 : 0);  /* 0x1014bb554 */
    uint64_t v9_b588 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb588 */
    /* 0x1014bb590: umull x8, w8, w9 */
    uint64_t v8_b594 = (v21_99a0 + 0x711f403943f97c0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb594 */
    uint64_t v9_b598 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb598 */
    uint64_t v9_b5a4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb5a4 */
    *(uint64_t *)(frame + 0x29b4) = ((v8_b594 | 0xb8650000) > 0xa0d90000 ? 1 : 0);  /* 0x1014bb5b4 */
    uint64_t v9_b5b8 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb5b8 */
    uint64_t v17_b5c4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb5c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_b5b8 + 0x2750)) + ((v8_b594 | 0xb8650000) > 0xa0d90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bb5c8 */
    uint64_t v0_b5cc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb5cc */
    /* 0x1014bb5e4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014bb5ec: fmov x8, d0 */
    uint64_t v8_b5f0 = (*(uint64_t *)((*(uint64_t *)(v9_b5b8 + 0x2750)) + ((v8_b594 | 0xb8650000) > 0xa0d90000 ? 1 : 0))) | (*(uint64_t *)((*(uint64_t *)(v9_b5b8 + 0x2750)) + ((v8_b594 | 0xb8650000) > 0xa0d90000 ? 1 : 0)));  /* 0x1014bb5f0 */
    uint64_t v9_b5f8 = (v8_b5f0 | v8_b5f0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb5f8 */
    uint64_t v8_b604 = ((v8_b5f0 | v8_b5f0) | v9_b5f8 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014bb604 */
    uint64_t v9_b608 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb608 */
    *(uint64_t *)(v9_b608 + 0x3ffc) = v8_b604;  /* 0x1014bb60c */
    uint64_t v8_b614 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3ec0)) + v8_b604);  /* 0x1014bb614 */
    uint64_t v17_b61c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb61c */
    goto *(v8_b614);  /* unresolved indirect jump */  /* 0x1014bb620 */
    uint64_t v8_b624 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb624 */
    uint64_t v9_b62c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb62c */
    uint64_t v10_b634 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb634 */
    uint64_t v11_b63c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb63c */
    uint64_t v13_b658 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb658 */
    uint64_t v14_b664 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb664 */
    uint64_t v13_b674 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb674 */
    uint64_t v13_b688 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb688 */
    uint64_t v12_b690 = (0x6c120000 & ~ (0x1d980000 | ~ 0x24da6001) & 0xe6ff6001) | (0x1d980000 | ~ 0x24da6001) & 0xe6ff6001 & ~ 0x6c120000 ^ 0x199e0000;  /* 0x1014bb690 */
    uint64_t v13_b694 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb694 */
    /* 0x1014bb69c: umull x12, w12, w13 */
    uint64_t v12_b6a0 = v12_b690 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb6a0 */
    uint64_t v13_b6a4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb6a4 */
    uint64_t v13_b6b4 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000));  /* 0x1014bb6b4 */
    *(uint64_t *)(v13_b6b4 + 0x3ffc) = (v12_b6a0 > 0xe5d70000 ? 1 : 0);  /* 0x1014bb6b8 */
    uint64_t v13_b6c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3eb0)) + (v12_b6a0 > 0xe5d70000 ? 1 : 0));  /* 0x1014bb6c0 */
    uint64_t v17_b6c8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb6c8 */
    goto *(v13_b6c0);  /* unresolved indirect jump */  /* 0x1014bb6cc */
    uint64_t v13_b6f4 = (0x22230000 & ~ 0xe40684) | (0xe40684 & ~ 0x22230000) & ~ (0x1a770000 ^ (0x22230000 & ~ 0xe40684) | (0xe40684 & ~ 0x22230000));  /* 0x1014bb6f4 */
    uint64_t v14_b704 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bb704 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x3ffc) = ((v13_b6f4 - 0xf4710000) + 0x185310000 != v14_b704 ? 1 : 0);  /* 0x1014bb720 */
    uint64_t v13_b728 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3ea0)) + ((v13_b6f4 - 0xf4710000) + 0x185310000 != v14_b704 ? 1 : 0));  /* 0x1014bb728 */
    goto *(v13_b728);  /* unresolved indirect jump */  /* 0x1014bb730 */
    /* 0x1014bb740: movi v4.16b, #0x39 */
    /* 0x1014bb748: bit v1.16b, v3.16b, v4.16b */
    /* 0x1014bb74c: bit v0.16b, v5.16b, v4.16b */
    /* 0x1014bb75c: movi v4.16b, #0x75 */
    /* 0x1014bb760: bit v0.16b, v1.16b, v4.16b */
    /* 0x1014bb764: bif v3.16b, v2.16b, v4.16b */
    /* 0x1014bb774: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014bb77c: fmov x8, d0 */
    uint64_t v8_b794 = ((0xf4710000 | (0xf4710000 >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)))) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)) ? 1 : 0);  /* 0x1014bb794 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x3ffc) = v8_b794;  /* 0x1014bb79c */
    uint64_t v8_b7a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3e90)) + v8_b794);  /* 0x1014bb7a4 */
    goto *(v8_b7a4);  /* unresolved indirect jump */  /* 0x1014bb7b0 */
    uint64_t t_b7b8 = sub_1015aeff0(*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10), (*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0, v2_aa8c, v16_a99c, 0xb0, 0xb);  /* 0x1014bb7b8 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x3ffc) = t_b7b8;  /* 0x1014bb7c8 */
    uint64_t v8_b7d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3e80)) + t_b7b8);  /* 0x1014bb7d0 */
    goto *(v8_b7d0);  /* unresolved indirect jump */  /* 0x1014bb7d8 */
    /* 0x1014bb800: umull x8, w8, w10 */
    uint64_t v8_b81c = (0x25ca532766384d48 >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) - 0xf3760000 - 0x5a690000;  /* 0x1014bb81c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x3ffc) = ((v8_b81c + 0xf3760000) & ~ 0xd49a0000 < 0x35d0000 ? 1 : 0);  /* 0x1014bb848 */
    uint64_t v8_b850 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3e70)) + ((v8_b81c + 0xf3760000) & ~ 0xd49a0000 < 0x35d0000 ? 1 : 0));  /* 0x1014bb850 */
    goto *(v8_b850);  /* unresolved indirect jump */  /* 0x1014bb860 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x90)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014bb870 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x60)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014bb880 */
    /* 0x1014bb884: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v13_b728) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4);  /* 0x1014bb888 */
    *(uint64_t *)(v13_b728 + 0x8) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4);  /* 0x1014bb888 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x90)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014bb8ec */
    *(uint64_t *)(*(uint64_t *)(frame + 0x60)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014bb8fc */
    /* 0x1014bb900: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v13_b728) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4);  /* 0x1014bb904 */
    *(uint64_t *)(v13_b728 + 0x8) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4);  /* 0x1014bb904 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x3ffc) = ((0xfdfd3d6f & ~ 0xec353c4c) | 0x1e1a0000 madd (0xfdfd3d6f & ~ 0xec353c4c) & 0x1e1a0000 != 0x91910000 ? 1 : 0);  /* 0x1014bb90c */
    uint64_t v10_b914 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3e60)) + ((0xfdfd3d6f & ~ 0xec353c4c) | 0x1e1a0000 madd (0xfdfd3d6f & ~ 0xec353c4c) & 0x1e1a0000 != 0x91910000 ? 1 : 0));  /* 0x1014bb914 */
    goto *(v10_b914);  /* unresolved indirect jump */  /* 0x1014bb91c */
    uint64_t v8_b92c = ((*(uint64_t *)(0x101930000 + 0xdd8)) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)) ? 1 : 0);  /* 0x1014bb92c */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x3ffc) = v8_b92c;  /* 0x1014bb934 */
    uint64_t v8_b93c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3e50)) + v8_b92c);  /* 0x1014bb93c */
    goto *(v8_b93c);  /* unresolved indirect jump */  /* 0x1014bb944 */
    *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x3ffc) = 0x1;  /* 0x1014bb9a8 */
    uint64_t v8_b9b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x3e40)) + 0x1);  /* 0x1014bb9b4 */
    goto *(v8_b9b4);  /* unresolved indirect jump */  /* 0x1014bb9bc */
    /* 0x1014bb9dc: umull x12, w12, w13 */
    /* 0x1014bb9f8: umull x12, w12, w13 */
    uint64_t v12_b9fc = (0x4d0202ce >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) * 0x94ad0000 >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4));  /* 0x1014bb9fc */
    *(uint64_t *)(frame + 0x26d4) = (v12_b9fc > 0x12a00000 ? 1 : 0);  /* 0x1014bba10 */
    uint64_t v12_ba1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x2470)) + (v12_b9fc > 0x12a00000 ? 1 : 0));  /* 0x1014bba1c */
    goto *(v12_ba1c);  /* unresolved indirect jump */  /* 0x1014bba24 */
L_1014bba28:;
    uint64_t v12_ba54 = 0xb1e20000 | (*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x3e60));  /* 0x1014bba54 */
    uint64_t v12_ba68 = *(uint8_t *)(0x98e30000 + *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x3e40));  /* 0x1014bba68 */
    uint64_t v13_ba6c = *(uint8_t *)(0xe7eb0000 + *(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x3e40));  /* 0x1014bba6c */
    *(uint64_t *)(frame + 0x26c4) = (v12_ba54 < 0x9eb40000 ? 1 : 0);  /* 0x1014bba70 */
    uint64_t v14_ba7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x2460)) + (v12_ba54 < 0x9eb40000 ? 1 : 0));  /* 0x1014bba7c */
    goto *(v14_ba7c);  /* unresolved indirect jump */  /* 0x1014bba84 */
    goto L_1014bba28;  /* 0x1014bba88 */
L_1014bba8c:;
    uint64_t v9_ba94 = (*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x3e40)) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4));  /* 0x1014bba94 */
    *(uint64_t *)(frame + 0x26b4) = (v9_ba94 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)) ? 1 : 0);  /* 0x1014bbaa0 */
    uint64_t v12_baac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x2450)) + (v9_ba94 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)) ? 1 : 0));  /* 0x1014bbaac */
    goto *(v12_baac);  /* unresolved indirect jump */  /* 0x1014bbab4 */
    uint64_t v8_babc = ((v13_ba6c ^ v12_ba68) | v8_b9b4 == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)) ? 1 : 0);  /* 0x1014bbabc */
    *(uint64_t *)(frame + 0x26a4) = v8_babc;  /* 0x1014bbac0 */
    uint64_t v8_bacc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x2440)) + v8_babc);  /* 0x1014bbacc */
    goto *(v8_bacc);  /* unresolved indirect jump */  /* 0x1014bbad4 */
    uint64_t v8_bb38 = (0xa3450000 & ~ (0x1476c314 | ~ 0xed8e66f8) | ~ 0xfdfee7fc madd 0x68550000) | (0x1476c314 | ~ 0xed8e66f8) | ~ 0xfdfee7fc madd 0x68550000 & ~ 0xa3450000;  /* 0x1014bbb38 */
    uint64_t v8_bb64 = ((v8_bb38 ^ 0x699b0000) | ~ (0x1476c314 | ~ 0xed8e66f8) | ~ 0xfdfee7fc madd 0x68550000 | ~ 0xcade0000 < 0xed5d0000 ? 1 : 0);  /* 0x1014bbb64 */
    *(uint64_t *)(frame + 0x2664) = v8_bb64;  /* 0x1014bbb68 */
    uint64_t v8_bb74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x2400)) + v8_bb64);  /* 0x1014bbb74 */
    goto *(v8_bb74);  /* unresolved indirect jump */  /* 0x1014bbb7c */
    *(uint64_t *)(frame + 0x2694) = ((0xd7767660 & ~ 0x6ec3fdfa) + 0x20b10000 & 0xf84e0000 > 0x50ad0000 ? 1 : 0);  /* 0x1014bbbc8 */
    uint64_t v9_bbd4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x2430)) + ((0xd7767660 & ~ 0x6ec3fdfa) + 0x20b10000 & 0xf84e0000 > 0x50ad0000 ? 1 : 0));  /* 0x1014bbbd4 */
    goto *(v9_bbd4);  /* unresolved indirect jump */  /* 0x1014bbbdc */
    *(uint64_t *)(frame + 0x2684) = ((0x8804dad3488ce588 & ~ 0x20100000 - 0x1009b5a6b129cb10) + 0x5f0000 | 0x9b700000 > 0xc4a10000 ? 1 : 0);  /* 0x1014bbc4c */
    uint64_t v9_bc58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x2420)) + ((0x8804dad3488ce588 & ~ 0x20100000 - 0x1009b5a6b129cb10) + 0x5f0000 | 0x9b700000 > 0xc4a10000 ? 1 : 0));  /* 0x1014bbc58 */
    goto *(v9_bc58);  /* unresolved indirect jump */  /* 0x1014bbc60 */
L_1014bbc64:;
    uint64_t v8_bcb4 = (0xe4e30000 & (0xa7f76fe7 | ~ 0x60a10000)) | (0xa7f76fe7 | ~ 0x60a10000) & ~ 0xe4e30000 ^ (0xe4e30000 & ~ 0x41ac0000) | (0x41ac0000 & ~ 0xe4e30000);  /* 0x1014bbcb4 */
    /* 0x1014bbcc0: umull x9, w8, w9 */
    uint64_t v8_bccc = (0x3680000 >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + (v8_bcb4 - (0x3680000 >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))));  /* 0x1014bbccc */
    *(uint64_t *)(frame + 0x2104) = (0x877b0000 != v8_bccc ? 1 : 0);  /* 0x1014bbce0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe7eb0000 + 0x1ea0)) + (0x877b0000 != v8_bccc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bbcf4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x68)) = 0;  /* 0x1014bbcf8 */
    /* 0x1014bbd18: umull x8, w8, w9 */
    uint64_t v8_bd44 = ((0x11fba5978 >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0xa0360000 | 0xcf840000 != 0x9d7b0000 ? 1 : 0);  /* 0x1014bbd44 */
    *(uint64_t *)(frame + 0x1c8) = *(uint64_t *)(*(uint64_t *)(frame + 0x1d0));  /* 0x1014bbd50 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x68)) = 0;  /* 0x1014bbd54 */
    *(uint64_t *)(frame + 0x20f4) = v8_bd44;  /* 0x1014bbd58 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe7eb0000 + 0x1e90)) + v8_bd44));  /* unresolved indirect jump */  /* 0x1014bbd68 */
    uint64_t v0_bd70 = (*(uint64_t *)(*(uint64_t *)(frame + 0x1d0))) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4));  /* 0x1014bbd70 */
    uint64_t t_bd78 = sub_1014a2d34(v0_bd70, *(uint64_t *)(frame + 0x68), *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4), v16_a99c, 0xb0, 0xb);  /* 0x1014bbd78 */
    uint64_t v9_bdb8 = (0xf1e00000 & ~ 0xceccc8e3) | (0xceccc8e3 & ~ 0xf1e00000) ^ (0xf1e00000 & ~ 0x5d6a3146) | (0x5d6a3146 & ~ 0xf1e00000) ^ 0x20820000;  /* 0x1014bbdb8 */
    uint64_t v8_bdc4 = (0xf1e00000 & ~ 0xceccc8e3) | (0xceccc8e3 & ~ 0xf1e00000) ^ (0xf1e00000 & ~ 0x5d6a3146) | (0x5d6a3146 & ~ 0xf1e00000) ^ 0xdf7d0000;  /* 0x1014bbdc4 */
    *(uint64_t *)(frame + 0x20e4) = ((0xa36a0000 & v8_bdc4) | (v9_bdb8 & ~ 0xa36a0000) > 0xba4d0000 ? 1 : 0);  /* 0x1014bbdec */
    *(uint64_t *)(frame + 0x20d4) = 0x0;  /* 0x1014bbe38 */
    uint64_t v8_be40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1e70)) + 0x0);  /* 0x1014bbe40 */
    goto *(v8_be40);  /* unresolved indirect jump */  /* 0x1014bbe48 */
    *(uint64_t *)(frame + 0x20c4) = t_bd78;  /* 0x1014bbe4c */
    uint64_t v8_be58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1e60)) + t_bd78);  /* 0x1014bbe58 */
    goto *(v8_be58);  /* unresolved indirect jump */  /* 0x1014bbe60 */
    uint64_t v8_bed0 = ((0xff690000 & ~ 0x6f680000) | (0x6f680000 & ~ 0xff690000) ^ (0xff690000 & ~ 0x8a380000) | (0x8a380000 & ~ 0xff690000) < 0x7ceb0000 ? 1 : 0);  /* 0x1014bbed0 */
    *(uint64_t *)(frame + 0x20a4) = v8_bed0;  /* 0x1014bbed4 */
    uint64_t v9_bee0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1e40)) + v8_bed0);  /* 0x1014bbee0 */
    goto *(v9_bee0);  /* unresolved indirect jump */  /* 0x1014bbf0c */
    uint64_t v10_bf40 = ((0xbdfc055e / 0x4e192dc8) | 0x97470000 | 0xd6620000 madd (0xbdfc055e / 0x4e192dc8) | 0x97470000 & 0xd6620000 == 0x39740000 ? 1 : 0);  /* 0x1014bbf40 */
    *(uint64_t *)(frame + 0x2094) = v10_bf40;  /* 0x1014bbf48 */
    uint64_t v10_bf50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1e30)) + v10_bf40);  /* 0x1014bbf50 */
    goto *(v10_bf50);  /* unresolved indirect jump */  /* 0x1014bbf58 */
    *(uint64_t *)(frame + 0x2084) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x68))) == (*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0 ? 1 : 0);  /* 0x1014bbf68 */
    uint64_t v8_bf74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1e20)) + ((*(uint32_t *)(*(uint64_t *)(frame + 0x68))) == (*(uint32_t *)(*(uint64_t *)(frame + 0x78))) csinv 0 ? 1 : 0));  /* 0x1014bbf74 */
    goto *(v8_bf74);  /* unresolved indirect jump */  /* 0x1014bbf7c */
    *(uint64_t *)(frame + 0x1d0) = (*(uint64_t *)(frame + 0x1d0)) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4));  /* 0x1014bbf88 */
    uint64_t v8_bf94 = ((*(uint64_t *)(frame + 0x1d0)) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)) == (*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) ? 1 : 0);  /* 0x1014bbf94 */
    *(uint64_t *)(frame + 0x1ee4) = v8_bf94;  /* 0x1014bbf98 */
    uint64_t v8_bfa0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1c80)) + v8_bf94);  /* 0x1014bbfa0 */
    goto *(v8_bfa0);  /* unresolved indirect jump */  /* 0x1014bbfac */
    /* 0x1014bbfdc: umull x8, w8, w9 */
    uint64_t v8_bfe0 = (0x44b0000 >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4));  /* 0x1014bbfe0 */
    *(uint64_t *)(frame + 0x2074) = ((v8_bfe0 | 0x6b060000) > 0xb3fb0000 ? 1 : 0);  /* 0x1014bc000 */
    uint64_t v8_c008 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1e10)) + ((v8_bfe0 | 0x6b060000) > 0xb3fb0000 ? 1 : 0));  /* 0x1014bc008 */
    goto *(v8_c008);  /* unresolved indirect jump */  /* 0x1014bc010 */
L_1014bc014:;
    /* 0x1014bc05c: umull x8, w8, w9 */
    uint64_t v9_c070 = ((0x62d0143800000000 >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) < 0x5d210000 ? 1 : 0);  /* 0x1014bc070 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x80)) = 0;  /* 0x1014bc078 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x8) = 0;  /* 0x1014bc078 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0xf) = 0;  /* 0x1014bc07c */
    /* 0x1014bc080: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x14) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4);  /* 0x1014bc084 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x24) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4);  /* 0x1014bc088 */
    *(uint64_t *)(frame + 0x2064) = v9_c070;  /* 0x1014bc094 */
    uint64_t v9_c09c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1e00)) + v9_c070);  /* 0x1014bc09c */
    goto *(v9_c09c);  /* unresolved indirect jump */  /* 0x1014bc0a4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x80)) = 0;  /* 0x1014bc0ac */
    *(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x8) = 0;  /* 0x1014bc0ac */
    *(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0xf) = 0;  /* 0x1014bc0b0 */
    /* 0x1014bc0b4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x14) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4);  /* 0x1014bc0b8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x80)) + 0x24) = *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4);  /* 0x1014bc0bc */
    goto L_1014bc014;  /* 0x1014bc0c0 */
L_1014bc0c4:;
    *(uint64_t *)(frame + 0x2054) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) < (*(uint64_t *)(frame + 0x80)) ? 1 : 0);  /* 0x1014bc0cc */
    uint64_t v9_c0d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1df0)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) < (*(uint64_t *)(frame + 0x80)) ? 1 : 0));  /* 0x1014bc0d4 */
    goto *(v9_c0d4);  /* unresolved indirect jump */  /* 0x1014bc0dc */
    *(uint64_t *)(frame + 0x2014) = 0x1;  /* 0x1014bc154 */
    uint64_t v9_c160 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1db0)) + 0x1);  /* 0x1014bc160 */
    goto *(v9_c160);  /* unresolved indirect jump */  /* 0x1014bc19c */
    *(uint64_t *)(frame + 0x2004) = ((0x6ddf0000 & ~ (0x29dd0000 & ~ 0x655f0000)) < 0x68800000 ? 1 : 0);  /* 0x1014bc1d8 */
    uint64_t v9_c1e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1da0)) + ((0x6ddf0000 & ~ (0x29dd0000 & ~ 0x655f0000)) < 0x68800000 ? 1 : 0));  /* 0x1014bc1e0 */
    goto *(v9_c1e0);  /* unresolved indirect jump */  /* 0x1014bc1e8 */
    uint64_t v9_c208 = (*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) - 0x5502efd4476e0000 - 0x8f3d0000 + 0x5502efd4476e0000 >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4));  /* 0x1014bc208 */
    uint64_t v10_c238 = ((v9_c208 * 0x8e38e38e38e30000) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)) > 0x38e38e38e380000 ? 1 : 0);  /* 0x1014bc238 */
    *(uint64_t *)(frame + 0x1ff4) = v10_c238;  /* 0x1014bc23c */
    uint64_t v10_c248 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1d90)) + v10_c238);  /* 0x1014bc248 */
    goto *(v10_c248);  /* unresolved indirect jump */  /* 0x1014bc250 */
    uint64_t v8_c260 = (*(uint64_t *)(frame + 0x80)) - 0x8f3d0000 >> (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4));  /* 0x1014bc260 */
    uint64_t v9_c280 = ((v8_c260 * 0x8e38e38e38e30000) << (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)) > (v9_c208 * 0x8e38e38e38e30000) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)) ? (v8_c260 * 0x8e38e38e38e30000) << (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)) : (v9_c208 * 0x8e38e38e38e30000) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)));  /* 0x1014bc280 */
    *(uint64_t *)(0 + 0x20) = v9_93f0;  /* 0x1014bc2b4 */
    uint64_t v8_c2bc = (((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000) == (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)) ? 1 : 0);  /* 0x1014bc2bc */
    *(uint64_t *)(frame + 0x1fc4) = v8_c2bc;  /* 0x1014bc2c0 */
    uint64_t v8_c2c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1d60)) + v8_c2bc);  /* 0x1014bc2c8 */
    goto *(v8_c2c8);  /* unresolved indirect jump */  /* 0x1014bc2d0 */
    uint64_t t_c2d8 = sub_1015496c0(v9_93f0, ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), *(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4), *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8), 0xb0, 0xb);  /* 0x1014bc2d8 */
    *(uint64_t *)(frame + 0x1fb4) = ((0x18271279fdebca58 & ~ 0x1020000) * 0x47ba0000 < 0xca90000 ? 1 : 0);  /* 0x1014bc328 */
    uint64_t v8_c330 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1d50)) + ((0x18271279fdebca58 & ~ 0x1020000) * 0x47ba0000 < 0xca90000 ? 1 : 0));  /* 0x1014bc330 */
    goto *(v8_c330);  /* unresolved indirect jump */  /* 0x1014bc338 */
    *(uint64_t *)(frame + 0x2044) = ((0xcb818491 & ~ 0x51d6f92c) - 0x606b0000 * 0xc9de0000 | 0xe0eb0000 < 0x2ddf0000 ? 1 : 0);  /* 0x1014bc38c */
    uint64_t v8_c398 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1de0)) + ((0xcb818491 & ~ 0x51d6f92c) - 0x606b0000 * 0xc9de0000 | 0xe0eb0000 < 0x2ddf0000 ? 1 : 0));  /* 0x1014bc398 */
    goto *(v8_c398);  /* unresolved indirect jump */  /* 0x1014bc3a4 */
L_1014bc3a8:;
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) = *(uint64_t *)(*(uint64_t *)(frame + 0x1d0));  /* 0x1014bc3f4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x40) = *(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x30);  /* 0x1014bc404 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x20) = *(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x10);  /* 0x1014bc40c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x28) = *(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x10);  /* 0x1014bc40c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x10) = *(uint32_t *)(*(uint64_t *)(frame + 0x80));  /* 0x1014bc414 */
    *(uint64_t *)(frame + 0x2034) = 0x0;  /* 0x1014bc41c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x80)))) + 0x1dd0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014bc430 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) = *(uint64_t *)(*(uint64_t *)(frame + 0x1d0));  /* 0x1014bc438 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x10) = *(uint32_t *)(*(uint64_t *)(frame + 0x80));  /* 0x1014bc448 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x18) = *(uint32_t *)(*(uint64_t *)(frame + 0x80));  /* 0x1014bc448 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x30) = *(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20);  /* 0x1014bc450 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x40) = *(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x30);  /* 0x1014bc458 */
    goto L_1014bc3a8;  /* 0x1014bc45c */
L_1014bc460:;
    *(uint64_t *)(frame + 0x1fa4) = 0x0;  /* 0x1014bc4dc */
    uint64_t v8_c4e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1d40)) + 0x0);  /* 0x1014bc4e4 */
    goto *(v8_c4e4);  /* unresolved indirect jump */  /* 0x1014bc4ec */
    goto L_1014bc460;  /* 0x1014bc4f0 */
L_1014bc4f4:;
    uint64_t v8_c53c = (0x987a0000 & ~ 0x1be1571e98db0000 - 0x987a0000 + 0x1be1571e00a10000) + 0x24770000 - (0x24770000 & (0x987a0000 & ~ 0x1be1571e98db0000 - 0x987a0000 + 0x1be1571e00a10000));  /* 0x1014bc53c */
    *(uint64_t *)(frame + 0x1f84) = (v8_c53c > 0xbae10000 ? 1 : 0);  /* 0x1014bc550 */
    uint64_t v8_c558 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1d20)) + (v8_c53c > 0xbae10000 ? 1 : 0));  /* 0x1014bc558 */
    goto *(v8_c558);  /* unresolved indirect jump */  /* 0x1014bc560 */
L_1014bc564:;
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10)))) = *(uint64_t *)(*(uint64_t *)(frame + 0x1d0));  /* 0x1014bc56c */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x40) = *(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x30);  /* 0x1014bc57c */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x20) = *(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x10);  /* 0x1014bc584 */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x28) = *(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x10);  /* 0x1014bc584 */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + 0x10) = *(uint32_t *)(*(uint64_t *)(frame + 0x80));  /* 0x1014bc58c */
    *(uint64_t *)(frame + 0x1f74) = 0;  /* 0x1014bc590 */
    uint64_t v8_c598 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4))) + 0x1d10));  /* 0x1014bc598 */
    goto *(v8_c598);  /* unresolved indirect jump */  /* 0x1014bc5a0 */
    *(uint64_t *)(frame + 0x1f64) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) == (*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) ? 1 : 0);  /* 0x1014bc5b0 */
    uint64_t v9_c5bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x80)))) + 0x1d00)) + ((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) == (*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) ? 1 : 0));  /* 0x1014bc5bc */
    goto *(v9_c5bc);  /* unresolved indirect jump */  /* 0x1014bc5cc */
    *(uint64_t *)(frame + 0x1f54) = 0x0;  /* 0x1014bc630 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x80)))) + 0x1cf0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014bc660 */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + -0x48) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x48);  /* 0x1014bc668 */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x8);  /* 0x1014bc67c */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + -0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18);  /* 0x1014bc680 */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + -0x28) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18);  /* 0x1014bc684 */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + -0x38) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18);  /* 0x1014bc688 */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + -0x48) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x48);  /* 0x1014bc6b0 */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + -0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x8);  /* 0x1014bc6c4 */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + -0x18) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18);  /* 0x1014bc6c8 */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + -0x28) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18);  /* 0x1014bc6cc */
    *(uint64_t *)((v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + -0x38) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18);  /* 0x1014bc6d0 */
    *(uint64_t *)(frame + 0x1f44) = ((0xe8ec0000 | ~ 0xa8dcffd6 + 0x1888cffd6) < 0x24bb0000 ? 1 : 0);  /* 0x1014bc6d4 */
    uint64_t v9_c6dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x80)))) + 0x1ce0)) + ((0xe8ec0000 | ~ 0xa8dcffd6 + 0x1888cffd6) < 0x24bb0000 ? 1 : 0));  /* 0x1014bc6dc */
    goto *(v9_c6dc);  /* unresolved indirect jump */  /* 0x1014bc6e4 */
    uint64_t v8_c6e8 = (*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18));  /* 0x1014bc6e8 */
    uint64_t v22_c6ec = (v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18));  /* 0x1014bc6ec */
    *(uint64_t *)(frame + 0x1f34) = (v8_c6e8 == (*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) ? 1 : 0);  /* 0x1014bc6f8 */
    uint64_t v9_c700 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x80)))) + 0x1cd0)) + (v8_c6e8 == (*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) ? 1 : 0));  /* 0x1014bc700 */
    goto *(v9_c700);  /* unresolved indirect jump */  /* 0x1014bc708 */
    uint64_t v9_c750 = (0xc3d6cec & ~ 0x784e2c62) | 0xf75f0000 + 0x54c10000 | ~ 0x81e50000 * (0xc3d6cec & ~ 0x784e2c62) | 0xf75f0000 + 0x54c10000 & ~ 0x81e50000;  /* 0x1014bc750 */
    uint64_t v8_c75c = (0xc3d6cec & ~ 0x784e2c62) | 0xf75f0000 + 0x54c10000 | 0x81e50000 madd (0xc3d6cec & ~ 0x784e2c62) | 0xf75f0000 + 0x54c10000 & 0x81e50000;  /* 0x1014bc75c */
    *(uint64_t *)(frame + 0x1f24) = (v8_c75c > 0x85f50000 ? 1 : 0);  /* 0x1014bc770 */
    uint64_t v8_c778 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)(frame + 0x80)))) + 0x1cc0)) + (v8_c75c > 0x85f50000 ? 1 : 0));  /* 0x1014bc778 */
    *(uint64_t *)(frame + 0x1c8) = ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000);  /* 0x1014bc790 */
    goto *(v8_c778);  /* unresolved indirect jump */  /* 0x1014bc798 */
    uint64_t v8_c79c = (v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18));  /* 0x1014bc79c */
    uint64_t v9_c7a8 = ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000) madd (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18));  /* 0x1014bc7a8 */
    *(uint64_t *)(0x98e30000) = v22_c6ec;  /* 0x1014bc7ac */
    *(uint64_t *)(0x98e30000 + 0x8) = v8_c79c;  /* 0x1014bc7ac */
    *(uint64_t *)(0x98e30000 + 0x10) = v9_c7a8;  /* 0x1014bc7b4 */
    *(uint64_t *)(0 + 0x10) = *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8);  /* 0x1014bc7b8 */
    *(uint64_t *)(0 + 0x18) = *(uint64_t *)(0x98e30000 + 0x10);  /* 0x1014bc7b8 */
    uint64_t t_c7c0 = sub_101549808(0, ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8), 0xb0, 0xb);  /* 0x1014bc7c0 */
    /* 0x1014bc80c: umull x8, w8, w9 */
    uint64_t v26_c810 = (v9_c208 * 0x8e38e38e38e30000) madd (sp + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0x10))) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18));  /* 0x1014bc810 */
    uint64_t v9_c81c = ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000) madd (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18));  /* 0x1014bc81c */
    *(uint64_t *)(0x98e30000 + 0x10) = v9_c81c;  /* 0x1014bc828 */
    uint64_t v8_c82c = (0x54ad3dd8 | ~ 0x3a27df03 + 0x10caadf03) | 0x2d4c0000 madd (0x54ad3dd8 | ~ 0x3a27df03 + 0x10caadf03) & 0x2d4c0000 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18));  /* 0x1014bc82c */
    *(uint64_t *)(t_c7c0 + 0x10) = *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8);  /* 0x1014bc830 */
    *(uint64_t *)(t_c7c0 + 0x18) = *(uint64_t *)(0x98e30000 + 0x10);  /* 0x1014bc830 */
    uint64_t t_c848 = sub_101549808(t_c7c0, ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8), 0xb0, 0xb);  /* 0x1014bc848 */
    *(uint64_t *)(frame + 0x1f14) = (v8_c82c < 0x32d50000 ? 1 : 0);  /* 0x1014bc84c */
    uint64_t v8_c858 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x1cb0)) + (v8_c82c < 0x32d50000 ? 1 : 0));  /* 0x1014bc858 */
    goto *(v8_c858);  /* unresolved indirect jump */  /* 0x1014bc860 */
    uint64_t v8_c870 = (*(uint64_t *)(frame + 0x1d0)) + (*(uint32_t *)((*(uint32_t *)((*(uint64_t *)(frame + 0xc0)) + 0x10)) + 0xa4)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18));  /* 0x1014bc870 */
    *(uint64_t *)(frame + 0x1d0) = v8_c870;  /* 0x1014bc874 */
    uint64_t v8_c880 = (v8_c870 == (*(uint64_t *)(frame + 0x1a8)) + (*(uint32_t *)((v23_952c - (*(uint32_t *)(v23_952c + -0x18))) + -0x18)) ? 1 : 0);  /* 0x1014bc880 */
    *(uint64_t *)(frame + 0x1ee4) = v8_c880;  /* 0x1014bc884 */
    uint64_t v8_c894 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x1c80)) + v8_c880);  /* 0x1014bc894 */
    goto *(v8_c894);  /* unresolved indirect jump */  /* 0x1014bc8a0 */
    goto L_1014bbc64;  /* 0x1014bc8a4 */
L_1014bc8a8:;
    uint64_t v8_c8a8 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18)) madd (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18));  /* 0x1014bc8a8 */
    *(uint64_t *)(v8_c8a8) = ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000);  /* 0x1014bc8b0 */
    *(uint64_t *)(v8_c8a8 + 0x10) = *(uint32_t *)(*(uint64_t *)(frame + 0x80));  /* 0x1014bc8c0 */
    *(uint64_t *)(v8_c8a8 + 0x18) = *(uint32_t *)(*(uint64_t *)(frame + 0x80));  /* 0x1014bc8c0 */
    *(uint64_t *)(v8_c8a8 + 0x30) = *(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20);  /* 0x1014bc8c8 */
    *(uint64_t *)(v8_c8a8 + 0x40) = *(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x30);  /* 0x1014bc8d0 */
    goto L_1014bc564;  /* 0x1014bc8d4 */
L_1014bc8d8:;
    *(uint64_t *)(frame + 0x1e54) = ((0xcf100000 & ~ 0xa49a0000) | (0xa49a0000 & ~ 0xcf100000) == 0xcee00000 ? 1 : 0);  /* 0x1014bc940 */
    uint64_t v14_c9b8 = ((0xa3970000 | ~ 0x7ff7000000000000 + 0x7ff7000000000000) + (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)) > 0x25870000 ? 1 : 0);  /* 0x1014bc9b8 */
    *(uint64_t *)(frame + 0x1e44) = v14_c9b8;  /* 0x1014bc9bc */
    uint64_t v14_c9c4 = *(uint64_t *)((*(uint64_t *)(((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000) + 0x1be0)) + v14_c9b8);  /* 0x1014bc9c4 */
    goto *(v14_c9c4);  /* unresolved indirect jump */  /* 0x1014bc9cc */
    /* 0x1014bca10: umull x11, w10, w11 */
    uint64_t v10_ca1c = (0x6b730000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20))) + (0x6b730000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)) - 0x103944cec61d8180);  /* 0x1014bca1c */
    /* 0x1014bca38: umull x11, w10, w11 */
    uint64_t v10_ca40 = (v10_ca1c >> (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20))) * 0x16800000 - (0x9570000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)));  /* 0x1014bca40 */
    *(uint64_t *)(frame + 0x1fe4) = (0x18270000 == (0x9570000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20))) + v10_ca40 ? 1 : 0);  /* 0x1014bca58 */
    uint64_t v14_caa0 = (0xa2e20000 & ~ 0xfaad2c31) | (0xfaad2c31 & ~ 0xa2e20000) ^ (0xa2e20000 & ~ 0x57acda1a) | (0x57acda1a & ~ 0xa2e20000) | ~ (0xfaad2c31 | ~ 0x57acda1a);  /* 0x1014bcaa0 */
    *(uint64_t *)(frame + 0x1fd4) = ((v14_caa0 | ~ 0xebd60000) * 0x15400000 == 0xf67a0000 ? 1 : 0);  /* 0x1014bcabc */
    uint64_t v14_cac4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x1d70)) + ((v14_caa0 | ~ 0xebd60000) * 0x15400000 == 0xf67a0000 ? 1 : 0));  /* 0x1014bcac4 */
    goto *(v14_cac4);  /* unresolved indirect jump */  /* 0x1014bcacc */
    uint64_t t_cad4 = sub_101549434(*(uint64_t *)(frame + 0xb8), 0x57acda1a & ~ 0xa2e20000, ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8), 0xb0, 0xb);  /* 0x1014bcad4 */
    goto L_1014bae60;  /* 0x1014bcad8 */
L_1014bcadc:;
L_1014bcae0:;
    *(uint64_t *)(frame + 0x1eb4) = 0x0;  /* 0x1014bcb34 */
    *(uint64_t *)(frame + 0x1ea4) = ((0x1adb5989d & ~ 0x18cb5989d) + 0x61d90000 < 0xd69a0000 ? 1 : 0);  /* 0x1014bcb74 */
    uint64_t v13_cb7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x1c40)) + ((0x1adb5989d & ~ 0x18cb5989d) + 0x61d90000 < 0xd69a0000 ? 1 : 0));  /* 0x1014bcb7c */
    goto *(v13_cb7c);  /* unresolved indirect jump */  /* 0x1014bcb84 */
    goto L_1014bcb90;  /* 0x1014bcb88 */
L_1014bcb8c:;
L_1014bcb90:;
    /* 0x1014bcbb0: umull x8, w8, w9 */
    uint64_t v8_cbb4 = (0xbfef3fbd >> (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20))) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20));  /* 0x1014bcbb4 */
    /* 0x1014bcbcc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e84) = ((v8_cbb4 | 0xa5b10000) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)) < 0xb3c10000 ? 1 : 0);  /* 0x1014bcbe4 */
    /* 0x1014bcc14: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x1e74) = ((0x39727297 / 0x1dc2d625) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)) | 0x1aae0000 > 0x5e3f0000 ? 1 : 0);  /* 0x1014bcc28 */
    uint64_t v13_cc30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x1c10)) + ((0x39727297 / 0x1dc2d625) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)) | 0x1aae0000 > 0x5e3f0000 ? 1 : 0));  /* 0x1014bcc30 */
    goto *(v13_cc30);  /* unresolved indirect jump */  /* 0x1014bcc38 */
    *(uint64_t *)(frame + 0x1da4) = 0x0;  /* 0x1014bcc88 */
    uint64_t v9_cc90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x1b40)) + 0x0);  /* 0x1014bcc90 */
    goto *(v9_cc90);  /* unresolved indirect jump */  /* 0x1014bcc98 */
    *(uint64_t *)(frame + 0x1d94) = ((0x3e8c0000 & ~ 0x9ecb2033214bdc60) | (0x9ecb2033214bdc60 & ~ 0x3e8c0000) != 0x7fc00000 ? 1 : 0);  /* 0x1014bcce8 */
    uint64_t v9_ccf0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x1b30)) + ((0x3e8c0000 & ~ 0x9ecb2033214bdc60) | (0x9ecb2033214bdc60 & ~ 0x3e8c0000) != 0x7fc00000 ? 1 : 0));  /* 0x1014bccf0 */
    goto *(v9_ccf0);  /* unresolved indirect jump */  /* 0x1014bccf8 */
    *(uint64_t *)(frame + 0x1d84) = (0x98e30000 == (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)) ? 1 : 0);  /* 0x1014bcd04 */
    uint64_t v8_cd0c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x1b20)) + (0x98e30000 == (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)) ? 1 : 0));  /* 0x1014bcd0c */
    goto *(v8_cd0c);  /* unresolved indirect jump */  /* 0x1014bcd14 */
    uint64_t v8_cd7c = ((*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20) + 0xe451cb34eeff83bf) != (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)) ? 1 : 0);  /* 0x1014bcd7c */
    *(uint64_t *)(frame + 0x1d74) = v8_cd7c;  /* 0x1014bcd80 */
    uint64_t v8_cd88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x1b10)) + v8_cd7c);  /* 0x1014bcd88 */
    goto *(v8_cd88);  /* unresolved indirect jump */  /* 0x1014bcd90 */
    *(uint64_t *)(frame + 0x2464) = ((0x531b0000 & ~ 0x531b0000) != 0x741b0000 ? 1 : 0);  /* 0x1014bcdd8 */
    uint64_t v8_cde4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20))) + 0x2200)) + ((0x531b0000 & ~ 0x531b0000) != 0x741b0000 ? 1 : 0));  /* 0x1014bcde4 */
    goto *(v8_cde4);  /* unresolved indirect jump */  /* 0x1014bcdf4 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x8)) */  /* 0x1014bce14 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x8)) */  /* 0x1014bce38 */
    *(uint64_t *)(frame + 0x2454) = 0;  /* 0x1014bce40 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20))) + 0x21f0)));  /* unresolved indirect jump */  /* 0x1014bce54 */
    *(uint64_t *)(frame + 0x2444) = (v26_c810 == (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)) ? 1 : 0);  /* 0x1014bce60 */
    uint64_t v8_ce6c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20))) + 0x21e0)) + (v26_c810 == (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)) ? 1 : 0));  /* 0x1014bce6c */
    goto *(v8_ce6c);  /* unresolved indirect jump */  /* 0x1014bce74 */
    *(uint64_t *)(frame + 0x2434) = (0x3e930000 == (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)) ? 1 : 0);  /* 0x1014bce80 */
    uint64_t v8_ce8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20))) + 0x21d0)) + (0x3e930000 == (*(uint32_t *)((*(uint64_t *)(frame + 0x80)) + 0x20)) ? 1 : 0));  /* 0x1014bce8c */
    goto *(v8_ce8c);  /* unresolved indirect jump */  /* 0x1014bce94 */
    *(uint64_t *)(0x98e30000 + 0x20) = *(uint32_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x20);  /* 0x1014bce9c */
    *(uint64_t *)(0x98e30000 + 0x28) = *(uint32_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x20);  /* 0x1014bce9c */
    *(uint8_t *)(0x98e30000 + 0x40) = *(uint8_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x40);  /* 0x1014bcea4 */
    *(uint64_t *)(0x98e30000) = *(uint32_t *)(sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18)));  /* 0x1014bceac */
    *(uint64_t *)(0x98e30000 + 0x8) = *(uint32_t *)(sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18)));  /* 0x1014bceac */
    *(uint64_t *)(0x98e30000 + 0x41) = *(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)));  /* 0x1014bceb8 */
    *(uint64_t *)(0x98e30000 + 0x51) = *(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)));  /* 0x1014bcebc */
    *(uint64_t *)(0x98e30000 + 0x64) = *(uint32_t *)(v8_c870);  /* 0x1014bcec8 */
    *(uint64_t *)(0x98e30000 + 0xa0) = *(uint32_t *)(v8_c870 + 0x3c);  /* 0x1014bced4 */
    *(uint64_t *)(0x98e30000 + 0x94) = *(uint32_t *)(v8_c870 + 0x3c);  /* 0x1014bced8 */
    *(uint64_t *)(0x98e30000 + 0x84) = *(uint32_t *)(v8_c870 + 0x3c);  /* 0x1014bcedc */
    *(uint64_t *)(0x98e30000 + 0x74) = *(uint32_t *)(v8_c870 + 0x3c);  /* 0x1014bcee0 */
    *(uint8_t *)(0x98e30000 + 0xb8) = *(uint32_t *)(v8_c870 + 0x3c);  /* 0x1014bcf04 */
    *(uint64_t *)(frame + 0x23a4) = 0x1;  /* 0x1014bcf3c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2140)) + 0x1));  /* unresolved indirect jump */  /* 0x1014bcf50 */
    *(uint64_t *)(frame + 0x2414) = (0x3e930000 == (*(uint32_t *)(v8_c870 + 0x3c)) ? 1 : 0);  /* 0x1014bcf60 */
    uint64_t v8_cf6c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x21b0)) + (0x3e930000 == (*(uint32_t *)(v8_c870 + 0x3c)) ? 1 : 0));  /* 0x1014bcf6c */
    goto *(v8_cf6c);  /* unresolved indirect jump */  /* 0x1014bcf74 */
    *(uint64_t *)(frame + 0x2404) = ((0x24001e6500000000 & ~ 0x71570000 - 0x48003cca71570000) > 0xee800000 ? 1 : 0);  /* 0x1014bd000 */
    uint64_t v8_d00c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x21a0)) + ((0x24001e6500000000 & ~ 0x71570000 - 0x48003cca71570000) > 0xee800000 ? 1 : 0));  /* 0x1014bd00c */
    goto *(v8_d00c);  /* unresolved indirect jump */  /* 0x1014bd014 */
    _CFRelease(0x3e930000, *(uint64_t *)(0x101931000), 0xa4600000);  /* 0x1014bd01c */
    uint64_t v9_d058 = (0x11879a057 & ~ 0x1340000) << (*(uint32_t *)(v8_c870 + 0x3c)) - 0x1194da057 & ~ 0x5d0c0000 & ~ 0x70660000 * (0x70660000 & (0x11879a057 & ~ 0x1340000) << (*(uint32_t *)(v8_c870 + 0x3c)) - 0x1194da057 & ~ 0x5d0c0000);  /* 0x1014bd058 */
    uint64_t v8_d064 = (0x70660000 | ~ (0x11879a057 & ~ 0x1340000) << (*(uint32_t *)(v8_c870 + 0x3c)) - 0x1194da057 & ~ 0x5d0c0000) madd (0x70660000 & ~ (0x11879a057 & ~ 0x1340000) << (*(uint32_t *)(v8_c870 + 0x3c)) - 0x1194da057 & ~ 0x5d0c0000);  /* 0x1014bd064 */
    _CFRelease(0x3e930000, *(uint64_t *)(0x101931000), 0xa4600000);  /* 0x1014bd07c */
    *(uint64_t *)(frame + 0x23f4) = (v8_d064 > 0xdba00000 ? 1 : 0);  /* 0x1014bd084 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2190)) + (v8_d064 > 0xdba00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bd098 */
    /* 0x1014bd0f4: umull x8, w8, w9 */
    uint64_t v10_d10c = (0xb4790448 >> (*(uint32_t *)(v8_c870 + 0x3c))) & ~ 0xbf870000 * (0xbf870000 & ~ (0xb4790448 >> (*(uint32_t *)(v8_c870 + 0x3c))));  /* 0x1014bd10c */
    uint64_t v8_d118 = (0xb4790448 >> (*(uint32_t *)(v8_c870 + 0x3c))) | 0xbf870000 madd (0xb4790448 >> (*(uint32_t *)(v8_c870 + 0x3c))) & (*(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd118 */
    *(uint64_t *)(frame + 0x3224) = (v8_d118 < 0x58e10000 ? 1 : 0);  /* 0x1014bd12c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2fc0)) + (v8_d118 < 0x58e10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bd140 */
    /* 0x1014bd14c: svc #0x80 */
    /* 0x1014bd154: svc #0x80 */
    if ((*(uint32_t *)(v8_c870 + 0x3c)) <= (*(uint32_t *)(v8_c870 + 0x3c))) goto L_1014bd170;  /* 0x1014bd15c */
L_1014bd160:;
    /* 0x1014bd16c: svc #0x80 */
L_1014bd170:;
    *(uint64_t *)(v9_93f0) = *(uint32_t *)(v8_c870 + 0x3c) + 0x101552000;  /* 0x1014bd180 */
    /* 0x1014bd1a0: umull x9, w8, w9 */
    uint64_t v8_d1b0 = (0x119b0000 >> (*(uint32_t *)(v8_c870 + 0x3c))) + (0x119b0000 >> (*(uint32_t *)(v8_c870 + 0x3c)) - 0x3fef7fbf) >> (*(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd1b0 */
    /* 0x1014bd1c8: umull x8, w8, w9 */
    /* 0x1014bd1e8: svc #0x80 */
    /* 0x1014bd1f0: svc #0x80 */
    if ((*(uint32_t *)(v8_c870 + 0x3c)) <= (*(uint32_t *)(v8_c870 + 0x3c))) goto L_1014bd20c;  /* 0x1014bd1f8 */
L_1014bd1fc:;
    /* 0x1014bd208: svc #0x80 */
L_1014bd20c:;
    *(uint64_t *)(v9_93f0) = *(uint32_t *)(v8_c870 + 0x3c) + 0x101552000;  /* 0x1014bd21c */
    *(uint64_t *)(frame + 0x3214) = ((v8_d1b0 * 0x4eea0000) >> (*(uint32_t *)(v8_c870 + 0x3c)) != 0xf1f30000 ? 1 : 0);  /* 0x1014bd220 */
    uint64_t v8_d228 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2fb0)) + ((v8_d1b0 * 0x4eea0000) >> (*(uint32_t *)(v8_c870 + 0x3c)) != 0xf1f30000 ? 1 : 0));  /* 0x1014bd228 */
    goto *(v8_d228);  /* unresolved indirect jump */  /* 0x1014bd230 */
    /* indirect call through *(uint64_t *)(v9_93f0) */  /* 0x1014bd23c */
    uint64_t t_d240 = (uint64_t)_getpid();  /* 0x1014bd240 */
    *(uint64_t *)(frame + 0x31f4) = (t_d240 > (*(uint32_t *)(v8_c870 + 0x3c)) ? 1 : 0);  /* 0x1014bd24c */
    uint64_t v8_d258 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2f90)) + (t_d240 > (*(uint32_t *)(v8_c870 + 0x3c)) ? 1 : 0));  /* 0x1014bd258 */
    goto *(v8_d258);  /* unresolved indirect jump */  /* 0x1014bd260 */
    /* 0x1014bd290: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x31e4) = ((0x17dbfc64c >> (*(uint32_t *)(v8_c870 + 0x3c))) == 0x75600000 ? 1 : 0);  /* 0x1014bd2a8 */
    uint64_t v8_d2b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2f80)) + ((0x17dbfc64c >> (*(uint32_t *)(v8_c870 + 0x3c))) == 0x75600000 ? 1 : 0));  /* 0x1014bd2b0 */
    goto *(v8_d2b0);  /* unresolved indirect jump */  /* 0x1014bd2b8 */
L_1014bd2bc:;
    _kill(t_d240, *(uint32_t *)(v8_c870 + 0x3c), *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd310 */
    *(uint64_t *)(frame + 0x31d4) = ((0x70000089 & ~ 0x34bc0089) + 0x958d0000 ^ 0xadac0000 < 0xe3410000 ? 1 : 0);  /* 0x1014bd314 */
    uint64_t v8_d31c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2f70)) + ((0x70000089 & ~ 0x34bc0089) + 0x958d0000 ^ 0xadac0000 < 0xe3410000 ? 1 : 0));  /* 0x1014bd31c */
    goto *(v8_d31c);  /* unresolved indirect jump */  /* 0x1014bd324 */
    _kill(t_d240, *(uint32_t *)(v8_c870 + 0x3c), *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd330 */
    goto L_1014bd2bc;  /* 0x1014bd334 */
L_1014bd338:;
    /* 0x1014bd388: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x31b4) = ((0xf627e1b332340000 >> (*(uint32_t *)(v8_c870 + 0x3c))) >> (*(uint32_t *)(v8_c870 + 0x3c)) != 0xc6c40000 ? 1 : 0);  /* 0x1014bd3a0 */
    uint64_t v8_d3ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2f50)) + ((0xf627e1b332340000 >> (*(uint32_t *)(v8_c870 + 0x3c))) >> (*(uint32_t *)(v8_c870 + 0x3c)) != 0xc6c40000 ? 1 : 0));  /* 0x1014bd3ac */
    goto *(v8_d3ac);  /* unresolved indirect jump */  /* 0x1014bd3b8 */
    *(uint64_t *)(sp + (*(uint32_t *)(v8_c870 + 0x3c))) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000);  /* 0x1014bd3c8 */
    *(uint64_t *)(sp + (*(uint32_t *)(v8_c870 + 0x3c))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bd420 */
    *(uint64_t *)(frame + 0x31a4) = 0x0;  /* 0x1014bd424 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2f40)) + 0x0));  /* unresolved indirect jump */  /* 0x1014bd434 */
    *(uint64_t *)(frame + 0x3184) = ((0x75529be7 / 0x72e3137d) * 0xb2f60000 & 0x53ca0000 + 0xabae0000 == 0xdf2b0000 ? 1 : 0);  /* 0x1014bd478 */
    uint64_t v8_d480 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2f20)) + ((0x75529be7 / 0x72e3137d) * 0xb2f60000 & 0x53ca0000 + 0xabae0000 == 0xdf2b0000 ? 1 : 0));  /* 0x1014bd480 */
    goto *(v8_d480);  /* unresolved indirect jump */  /* 0x1014bd488 */
    _nanosleep(sp + (*(uint32_t *)(v8_c870 + 0x3c)), sp + (*(uint32_t *)(v8_c870 + 0x3c)), *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd494 */
    _nanosleep(sp + (*(uint32_t *)(v8_c870 + 0x3c)), sp + (*(uint32_t *)(v8_c870 + 0x3c)), *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd4f4 */
    *(uint64_t *)(frame + 0x3174) = ((0x193cc925 & ~ 0x6ea4b7ad - 0x193cc925 + 0x77987e88) * 0xd3180000 & 0x908f0000 + 0x25d50000 > 0x8a20000 ? 1 : 0);  /* 0x1014bd4f8 */
    uint64_t v8_d500 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2f10)) + ((0x193cc925 & ~ 0x6ea4b7ad - 0x193cc925 + 0x77987e88) * 0xd3180000 & 0x908f0000 + 0x25d50000 > 0x8a20000 ? 1 : 0));  /* 0x1014bd500 */
    goto *(v8_d500);  /* unresolved indirect jump */  /* 0x1014bd508 */
    *(uint64_t *)(frame + 0x3164) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014bd514 */
    uint64_t v8_d51c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2f00)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014bd51c */
    goto *(v8_d51c);  /* unresolved indirect jump */  /* 0x1014bd524 */
    uint64_t t_d528 = (uint64_t)___error(0, sp + (*(uint32_t *)(v8_c870 + 0x3c)), *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd528 */
    uint64_t v8_d534 = ((*(uint32_t *)(t_d528)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014bd534 */
    *(uint64_t *)(frame + 0x3154) = v8_d534;  /* 0x1014bd538 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2ef0)) + v8_d534));  /* unresolved indirect jump */  /* 0x1014bd548 */
    *(uint64_t *)(frame + 0x3144) = ((0xfaff6e37 & ~ 0x32766e37) + 0x56a80000 == 0xa1610000 ? 1 : 0);  /* 0x1014bd590 */
    *(uint64_t *)(frame + 0x3134) = ((0x3a0d4d5 / 0xe5d74e86) + 0x2cb20000 & 0x386a0000 != 0x8c340000 ? 1 : 0);  /* 0x1014bd5d0 */
    uint64_t v8_d5d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x2ed0)) + ((0x3a0d4d5 / 0xe5d74e86) + 0x2cb20000 & 0x386a0000 != 0x8c340000 ? 1 : 0));  /* 0x1014bd5d8 */
    goto *(v8_d5d8);  /* unresolved indirect jump */  /* 0x1014bd5e0 */
    *(uint64_t *)(frame + 0x2604) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000);  /* 0x1014bd5f8 */
    uint64_t v8_d604 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) + 0x23a0)) + 0x8);  /* 0x1014bd604 */
    goto *(v8_d604);  /* unresolved indirect jump */  /* 0x1014bd60c */
L_1014bd610:;
    uint64_t v8_d614 = *(uint64_t *)(((*(uint32_t *)(*(uint64_t *)(frame + 0x180))) != (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 0 : t_97d8));  /* 0x1014bd614 */
    /* indirect call through v8_d614 */  /* 0x1014bd618 */
    uint64_t t_d61c = (uint64_t)_getpid();  /* 0x1014bd61c */
    *(uint64_t *)(frame + 0x2e24) = (t_d61c > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014bd628 */
    uint64_t v8_d634 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) + 0x2bc0)) + (t_d61c > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014bd634 */
    goto *(v8_d634);  /* unresolved indirect jump */  /* 0x1014bd654 */
    uint64_t v8_d684 = (0xa78de01c & ~ 0x19070000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000)) - 0xbe8ae01c;  /* 0x1014bd684 */
    *(uint64_t *)(frame + 0x2e14) = ((v8_d684 madd 0x33e20000) < 0xb1630000 ? 1 : 0);  /* 0x1014bd6ac */
    uint64_t v8_d6b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) + 0x2bb0)) + ((v8_d684 madd 0x33e20000) < 0xb1630000 ? 1 : 0));  /* 0x1014bd6b4 */
    goto *(v8_d6b4);  /* unresolved indirect jump */  /* 0x1014bd6bc */
    _kill(t_d61c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd6c8 */
    /* 0x1014bd6fc: umull x8, w8, w24 */
    uint64_t v21_d710 = ((0x160578259fbd5d96 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) == 0x37d30000 ? 1 : 0);  /* 0x1014bd710 */
    _kill(t_d61c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd71c */
    *(uint64_t *)(frame + 0x2e04) = v21_d710;  /* 0x1014bd720 */
    uint64_t v8_d728 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) + 0x2ba0)) + v21_d710);  /* 0x1014bd728 */
    goto *(v8_d728);  /* unresolved indirect jump */  /* 0x1014bd730 */
    *(uint64_t *)(frame + 0x2de4) = 0x0;  /* 0x1014bd764 */
    uint64_t v8_d76c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) + 0x2b80)) + 0x0);  /* 0x1014bd76c */
    goto *(v8_d76c);  /* unresolved indirect jump */  /* 0x1014bd798 */
L_1014bd79c:;
    uint64_t v9_d7d4 = 0xb9600000 & ~ (0x92440375 / 0xa7079cc7) + 0xdb110000 - (0xdb110000 & (0x92440375 / 0xa7079cc7)) ^ 0xb9600000 - 0xb9600000;  /* 0x1014bd7d4 */
    uint64_t v8_d7ec = (0x92440375 / 0xa7079cc7) + 0xdb110000 - (0xdb110000 & (0x92440375 / 0xa7079cc7)) + v9_d7d4 - 0xc5a40000 + ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000);  /* 0x1014bd7ec */
    *(uint64_t *)(v21_d710) = v8_c870;  /* 0x1014bd804 */
    *(uint64_t *)(frame + 0x2dd4) = (v8_d7ec != 0x12e10000 ? 1 : 0);  /* 0x1014bd808 */
    uint64_t v8_d810 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) + 0x2b70)) + (v8_d7ec != 0x12e10000 ? 1 : 0));  /* 0x1014bd810 */
    goto *(v8_d810);  /* unresolved indirect jump */  /* 0x1014bd818 */
    *(uint64_t *)(v21_d710) = v8_c870;  /* 0x1014bd820 */
    goto L_1014bd79c;  /* 0x1014bd824 */
L_1014bd828:;
    uint64_t v9_d850 = (0xa2e1f9d5 & ~ 0x53cd0fc4) | (0x53cd0fc4 & ~ 0xa2e1f9d5) | ~ (sp + (*(uint32_t *)(v8_c870 + 0x3c))) * (0xa2e1f9d5 & ~ 0x53cd0fc4) | (0x53cd0fc4 & ~ 0xa2e1f9d5) & ~ (sp + (*(uint32_t *)(v8_c870 + 0x3c)));  /* 0x1014bd850 */
    uint64_t v8_d85c = (0xa2e1f9d5 & ~ 0x53cd0fc4) | (0x53cd0fc4 & ~ 0xa2e1f9d5) | (sp + (*(uint32_t *)(v8_c870 + 0x3c))) madd (0xa2e1f9d5 & ~ 0x53cd0fc4) | (0x53cd0fc4 & ~ 0xa2e1f9d5) & (sp + (*(uint32_t *)(v8_c870 + 0x3c)));  /* 0x1014bd85c */
    *(uint64_t *)(frame + 0x2db4) = ((v8_d85c ^ 0x8f5c0000) | 0xc7f20000 & ~ (v8_d85c ^ 0x8f5c0000) & 0xc7f20000 < 0xb6d80000 ? 1 : 0);  /* 0x1014bd890 */
    uint64_t v8_d898 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) + 0x2b50)) + ((v8_d85c ^ 0x8f5c0000) | 0xc7f20000 & ~ (v8_d85c ^ 0x8f5c0000) & 0xc7f20000 < 0xb6d80000 ? 1 : 0));  /* 0x1014bd898 */
    goto *(v8_d898);  /* unresolved indirect jump */  /* 0x1014bd8a0 */
    _nanosleep(v21_d710, v21_d710, *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd8ac */
    _nanosleep(v21_d710, v21_d710, *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd8f0 */
    *(uint64_t *)(frame + 0x2da4) = 0x0;  /* 0x1014bd8f4 */
    uint64_t v8_d8fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) + 0x2b40)) + 0x0);  /* 0x1014bd8fc */
    goto *(v8_d8fc);  /* unresolved indirect jump */  /* 0x1014bd904 */
    *(uint64_t *)(frame + 0x2d94) = (0 == v8_c870 ? 1 : 0);  /* 0x1014bd910 */
    uint64_t v8_d918 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) + 0x2b30)) + (0 == v8_c870 ? 1 : 0));  /* 0x1014bd918 */
    goto *(v8_d918);  /* unresolved indirect jump */  /* 0x1014bd920 */
    *(uint64_t *)(frame + 0x2d84) = 0;  /* 0x1014bd924 */
    uint64_t v8_d92c = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) + 0x2b20));  /* 0x1014bd92c */
    goto *(v8_d92c);  /* unresolved indirect jump */  /* 0x1014bd934 */
L_1014bd938:;
    uint64_t t_d964 = (uint64_t)___error(0, v21_d710, *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd964 */
    *(uint64_t *)(frame + 0x2d74) = 0x1;  /* 0x1014bd96c */
    uint64_t v9_d974 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) + 0x2b10)) + 0x1);  /* 0x1014bd974 */
    goto *(v9_d974);  /* unresolved indirect jump */  /* 0x1014bd97c */
    ___error(t_d964, v21_d710, *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bd980 */
    goto L_1014bd938;  /* 0x1014bd984 */
L_1014bd988:;
    *(uint64_t *)(frame + 0x2d64) = ((*(uint32_t *)(t_d964)) == v8_c870 ? 1 : 0);  /* 0x1014bd990 */
    uint64_t v8_d998 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000))) + 0x2b00)) + ((*(uint32_t *)(t_d964)) == v8_c870 ? 1 : 0));  /* 0x1014bd998 */
    goto *(v8_d998);  /* unresolved indirect jump */  /* 0x1014bd9a0 */
    goto L_1014bd610;  /* 0x1014bd9a4 */
L_1014bd9a8:;
    *(uint64_t *)(frame + 0x1c84) = 0x1;  /* 0x1014bd9f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa40046a0 + 0x1a20)) + 0x1));  /* unresolved indirect jump */  /* 0x1014bda08 */
    /* 0x1014bda28: umull x9, w9, w10 */
    /* 0x1014bda48: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1c74) = ((0xeaf562f >> v8_c870) | ~ 0x68340000 & (0x68340000 | ~ (0xeaf562f >> v8_c870)) >> v8_c870 != 0xc4a30000 ? 1 : 0);  /* 0x1014bda6c */
    uint64_t v10_da74 = *(uint64_t *)((*(uint64_t *)(0xa40046a0 + 0x1a10)) + ((0xeaf562f >> v8_c870) | ~ 0x68340000 & (0x68340000 | ~ (0xeaf562f >> v8_c870)) >> v8_c870 != 0xc4a30000 ? 1 : 0));  /* 0x1014bda74 */
    goto *(v10_da74);  /* unresolved indirect jump */  /* 0x1014bda7c */
    *(uint64_t *)(frame + 0x1c64) = *(uint8_t *)(v8_c870 + 0x1020f8000);  /* 0x1014bda80 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa40046a0 + 0x1a00)) + *(uint8_t *)(v8_c870 + 0x1020f8000)));  /* unresolved indirect jump */  /* 0x1014bda90 */
    /* 0x1014bdaec: umull x9, w8, w9 */
    uint64_t v8_daf8 = (0x1bbd0000 >> v8_c870) + (0x1aa00000 & ~ 0x4af2c9b3) | (0x4af2c9b3 & ~ 0x1aa00000) ^ 0x1fdd0000 - (0x1bbd0000 >> v8_c870);  /* 0x1014bdaf8 */
    *(uint64_t *)(frame + 0x1c54) = (0x35d40000 < v8_daf8 ? 1 : 0);  /* 0x1014bdb0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa40046a0 + 0x19f0)) + (0x35d40000 < v8_daf8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bdb1c */
    /* 0x1014bdb3c: umull x8, w8, w9 */
    /* 0x1014bdb5c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1c44) = ((0xffffffffc37c3ec9 >> v8_c870) + 0xfe5c0000 >> v8_c870 >> v8_c870 == 0xeefd0000 ? 1 : 0);  /* 0x1014bdb80 */
    uint64_t v9_db88 = *(uint64_t *)((*(uint64_t *)(0xa40046a0 + 0x19e0)) + ((0xffffffffc37c3ec9 >> v8_c870) + 0xfe5c0000 >> v8_c870 >> v8_c870 == 0xeefd0000 ? 1 : 0));  /* 0x1014bdb88 */
    goto *(v9_db88);  /* unresolved indirect jump */  /* 0x1014bdb90 */
    *(uint64_t *)(frame + 0x1c34) = *(uint8_t *)(v8_c870 + 0x1020f8000);  /* 0x1014bdb94 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa40046a0 + 0x19d0)) + *(uint8_t *)(v8_c870 + 0x1020f8000)));  /* unresolved indirect jump */  /* 0x1014bdba4 */
L_1014bdba8:;
    /* indirect call through *(uint64_t *)(v21_d710) */  /* 0x1014bdbec */
    _getpid();  /* 0x1014bdbf0 */
    *(uint64_t *)(frame + 0x3a04) = 0x0;  /* 0x1014bdbf4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1c770000 + 0x37a0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014bdc04 */
    *(uint64_t *)(frame + 0x39f4) = (0 > v8_c870 ? 1 : 0);  /* 0x1014bdc10 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1c770000 + 0x3790)) + (0 > v8_c870 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bdc20 */
    _kill(0, v8_c870, *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bdc28 */
    *(uint64_t *)(frame + 0x39d4) = 0x0;  /* 0x1014bdc8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_c870) + 0x3770)) + 0x0));  /* unresolved indirect jump */  /* 0x1014bdcac */
    *(uint64_t *)(v21_d710) = *(uint32_t *)(v8_c870 + 0x1018eb000);  /* 0x1014bdcbc */
    uint64_t v9_dce4 = (0xffffffffa8e13c95 & ~ 0xffffffffa4653c95) ^ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014bdce4 */
    uint64_t v8_dce8 = (0xffffffffa8e13c95 & ~ 0xffffffffa4653c95) & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x3c) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014bdce8 */
    *(uint64_t *)(v21_d710) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014bdd1c */
    *(uint64_t *)(frame + 0x39c4) = ((v8_dce8 << (*(uint32_t *)(v8_c870 + 0x1018eb000))) - v9_dce4 + 0xdfd60000 < 0x80900000 ? 1 : 0);  /* 0x1014bdd20 */
    uint64_t v8_dd28 = *(uint64_t *)((*(uint64_t *)((sp + v8_c870) + 0x3760)) + ((v8_dce8 << (*(uint32_t *)(v8_c870 + 0x1018eb000))) - v9_dce4 + 0xdfd60000 < 0x80900000 ? 1 : 0));  /* 0x1014bdd28 */
    goto *(v8_dd28);  /* unresolved indirect jump */  /* 0x1014bdd30 */
    ___error(0, v8_c870, *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bdd34 */
    goto L_1014bdde0;  /* 0x1014bdd38 */
L_1014bdd3c:;
    uint64_t t_dd44 = (uint64_t)_nanosleep(v21_d710, v21_d710, *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bdd44 */
    *(uint64_t *)(frame + 0x39a4) = (t_dd44 == (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014bdd50 */
    uint64_t v8_dd58 = *(uint64_t *)((*(uint64_t *)((sp + v8_c870) + 0x3740)) + (t_dd44 == (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014bdd58 */
    goto *(v8_dd58);  /* unresolved indirect jump */  /* 0x1014bdd60 */
    /* 0x1014bdd84: umull x8, w8, w9 */
    uint64_t v8_dd88 = (0x127ae6e7d >> (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000));  /* 0x1014bdd88 */
    uint64_t v8_ddb8 = (0x86210000 & ~ v8_dd88) | (v8_dd88 & ~ 0x86210000) ^ (0x86210000 & ~ 0x45070000) | (0x45070000 & ~ 0x86210000) - 0xc1c50000;  /* 0x1014bddb8 */
    *(uint64_t *)(frame + 0x3994) = (v8_ddb8 == 0x6d040000 ? 1 : 0);  /* 0x1014bddcc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_c870) + 0x3730)) + (v8_ddb8 == 0x6d040000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bdddc */
L_1014bdde0:;
    uint64_t v8_de14 = (0xb348f903e0c00000 & ~ (sp + (*(uint32_t *)(v8_c870 + 0x3c)))) | ~ (0xb348f903e0c00000 | ~ (sp + (*(uint32_t *)(v8_c870 + 0x3c))));  /* 0x1014bde14 */
    uint64_t t_de2c = (uint64_t)___error(t_dd44, v21_d710, *(uint32_t *)(v8_c870 + 0x3c));  /* 0x1014bde2c */
    *(uint64_t *)(frame + 0x3984) = ((v8_de14 + 0x7e1c0000) > 0xe7780000 ? 1 : 0);  /* 0x1014bde34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + v8_c870) + 0x3720)) + ((v8_de14 + 0x7e1c0000) > 0xe7780000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bde44 */
    *(uint64_t *)(frame + 0x3974) = ((*(uint32_t *)(t_de2c)) == (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014bde50 */
    uint64_t v8_de58 = *(uint64_t *)((*(uint64_t *)((sp + v8_c870) + 0x3710)) + ((*(uint32_t *)(t_de2c)) == (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014bde58 */
    goto *(v8_de58);  /* unresolved indirect jump */  /* 0x1014bde60 */
    *(uint64_t *)(frame + 0x3a14) = ((0x170a06bfb & (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000) + 0x7bfc0000)) < 0xb20c0000 ? 1 : 0);  /* 0x1014bdeb8 */
    uint64_t v8_dec0 = *(uint64_t *)((*(uint64_t *)((sp + v8_c870) + 0x37b0)) + ((0x170a06bfb & (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000) + 0x7bfc0000)) < 0xb20c0000 ? 1 : 0));  /* 0x1014bdec0 */
    goto *(v8_dec0);  /* unresolved indirect jump */  /* 0x1014bded4 */
    /* indirect call through *(uint64_t *)(v21_d710) */  /* 0x1014bdedc */
    _getpid();  /* 0x1014bdee0 */
    goto L_1014bdba8;  /* 0x1014bdee4 */
L_1014bdee8:;
    /* 0x1014bdee8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x60) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014bdef0 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x68) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014bdef0 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x40) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014bdef4 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x48) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014bdef4 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x20) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014bdef8 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x28) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014bdef8 */
    *(uint64_t *)(sp + (*(uint32_t *)(v8_c870 + 0x3c))) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014bdefc */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x8) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014bdefc */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014bdf00 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014bdf00 */
    uint64_t t_df08 = sub_1015a11fc(sp + (*(uint32_t *)(v8_c870 + 0x3c)), v21_d710, *(uint32_t *)(v8_c870 + 0x3c), 0x610b53370cb80000, 0x3e930000, 0xb);  /* 0x1014bdf08 */
    uint64_t t_df10 = sub_1015016dc(0x1, v21_d710, *(uint32_t *)(v8_c870 + 0x3c), 0x610b53370cb80000, 0x3e930000, 0xb);  /* 0x1014bdf10 */
    uint64_t v8_df20 = ((*(uint64_t *)((sp + (*(uint32_t *)(v8_c870 + 0x3c))) + 0x30)) == (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014bdf20 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x3f1c) = v8_df20;  /* 0x1014bdf28 */
    uint64_t v8_df30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x3f20)) + v8_df20);  /* 0x1014bdf30 */
    goto *(v8_df30);  /* unresolved indirect jump */  /* 0x1014bdf38 */
    uint64_t v8_df7c = (0x86deefb3 / 0x543ddf7c) & 0xb2ef0000 + 0xa26d0000 + (0xf0300000 | ~ (0x86deefb3 / 0x543ddf7c) & 0xb2ef0000 + 0xa26d0000);  /* 0x1014bdf7c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x3f0c) = ((v8_df7c | (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) > 0x369a0000 ? 1 : 0);  /* 0x1014bdf94 */
    uint64_t v8_df9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x3f10)) + ((v8_df7c | (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) > 0x369a0000 ? 1 : 0));  /* 0x1014bdf9c */
    goto *(v8_df9c);  /* unresolved indirect jump */  /* 0x1014bdfa4 */
    uint64_t t_dfb0 = sub_101547480(sp + (*(uint32_t *)(v8_c870 + 0x3c)), 0x86850000, *(uint32_t *)(v8_c870 + 0x3c), 0x610b53370cb80000, 0x3e930000, 0xb);  /* 0x1014bdfb0 */
    /* 0x1014bdfd0: umull x8, w8, w9 */
    uint64_t v8_dfe0 = (0x78852f24 >> (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0xfdb90000 - (0xfdb90000 & (0x78852f24 >> (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))));  /* 0x1014bdfe0 */
    uint64_t t_e008 = sub_101547480(sp + (*(uint32_t *)(v8_c870 + 0x3c)), 0x86850000, *(uint32_t *)(v8_c870 + 0x3c), 0x610b53370cb80000, 0x3e930000, 0xb);  /* 0x1014be008 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x3efc) = ((v8_dfe0 + 0xdd5c0000) < 0x8b50000 ? 1 : 0);  /* 0x1014be00c */
    uint64_t v9_e014 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x3f00)) + ((v8_dfe0 + 0xdd5c0000) < 0x8b50000 ? 1 : 0));  /* 0x1014be014 */
    goto *(v9_e014);  /* unresolved indirect jump */  /* 0x1014be01c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (t_e008 == (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014be034 */
    uint64_t v8_e03c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x3ef0)) + (t_e008 == (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014be03c */
    goto *(v8_e03c);  /* unresolved indirect jump */  /* 0x1014be044 */
    uint64_t v10_e07c = (0x5ef28190 | ~ 0xd3040588 + 0xd3040588) + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) + 0x33960000;  /* 0x1014be07c */
    uint64_t v10_e0a8 = (v10_e07c ^ 0x70400000) + (v10_e07c ^ 0x8c320000) | 0x238d0000 + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000));  /* 0x1014be0a8 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (v10_e0a8 < 0xa4210000 ? 1 : 0);  /* 0x1014be0c0 */
    uint64_t v11_e0c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x3ee0)) + (v10_e0a8 < 0xa4210000 ? 1 : 0));  /* 0x1014be0c8 */
    goto *(v11_e0c8);  /* unresolved indirect jump */  /* 0x1014be0d4 */
    *(uint64_t *)(0xecf20000 + 0xe0) = (0x86850000 == (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014be0e4 */
    goto *(*(uint64_t *)(0xecf20000 + 0xe4));  /* unresolved indirect jump */  /* 0x1014be0f4 */
    *(uint64_t *)(0xecf20000 + 0xd0) = ((*(uint64_t *)(a1 + 0x8)) == (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014be10c */
    goto *(*(uint64_t *)(0xecf20000 + 0xd4));  /* unresolved indirect jump */  /* 0x1014be11c */
    uint64_t v17_e150 = (0xbe5800b4 | ~ 0x175fc985 + 0x175fc985) + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) & ~ 0x72b20000;  /* 0x1014be150 */
    uint64_t v17_e18c = (0xdf5f0000 & ~ (0x22730000 | ~ v17_e150) madd (0x22730000 & ~ v17_e150)) | (0x22730000 | ~ v17_e150) madd (0x22730000 & ~ v17_e150) & ~ 0xdf5f0000;  /* 0x1014be18c */
    *(uint64_t *)(0xecf20000 + 0xc0) = ((v17_e18c ^ 0x9d2d0000) > 0xd0e0000 ? 1 : 0);  /* 0x1014be1ac */
    goto *(*(uint64_t *)(0xecf20000 + 0xc4));  /* unresolved indirect jump */  /* 0x1014be1c4 */
    *(uint64_t *)(0xecf20000 + 0xb0) = 0x0;  /* 0x1014be200 */
    goto *(*(uint64_t *)(0xecf20000 + 0xb4));  /* unresolved indirect jump */  /* 0x1014be210 */
    *(uint64_t *)(0xecf20000 + 0xb0) = 0x0;  /* 0x1014be24c */
    goto *(*(uint64_t *)(0xecf20000 + 0xb4));  /* unresolved indirect jump */  /* 0x1014be25c */
    *(uint64_t *)(0xecf20000 + 0xa0) = (0x96d40000 == (*(uint64_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x1014be26c */
    goto *(*(uint64_t *)(0xecf20000 + 0xa4));  /* unresolved indirect jump */  /* 0x1014be27c */
    uint64_t v17_e2b4 = (0xd797f737 / 0x46584cbe) + (0x9d730000 | ~ (0xd797f737 / 0x46584cbe)) + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000));  /* 0x1014be2b4 */
    uint64_t v17_e2cc = (v17_e2b4 & ~ 0xa0d00000) << (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) - (v17_e2b4 ^ 0xa0d00000);  /* 0x1014be2cc */
    /* 0x1014be2d8: umull x17, w17, w23 */
    *(uint64_t *)(0xecf20000 + 0x90) = ((v17_e2cc >> (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) == 0x5b600000 ? 1 : 0);  /* 0x1014be2f0 */
    goto *(*(uint64_t *)(0xecf20000 + 0x94));  /* unresolved indirect jump */  /* 0x1014be308 */
    /* 0x1014be314: eon w17, w17, w23 */
    *(uint64_t *)(0xecf20000 + 0x80) = ((0x2137abc6 | ~ 0x2ce30000) | 0x4e20000 - (0x2137abc6 | ~ 0x2ce30000) & 0xcd970000 == 0x4ff40000 ? 1 : 0);  /* 0x1014be344 */
    goto *(*(uint64_t *)(0xecf20000 + 0x84));  /* unresolved indirect jump */  /* 0x1014be354 */
    /* 0x1014be360: eon w17, w17, w25 */
    *(uint64_t *)(0xecf20000 + 0x80) = ((0x2137abc6 | ~ 0x2ce30000) | 0x4e20000 - (0x2137abc6 | ~ 0x2ce30000) & 0xcd970000 == 0x4ff40000 ? 1 : 0);  /* 0x1014be390 */
    goto *(*(uint64_t *)(0xecf20000 + 0x84));  /* unresolved indirect jump */  /* 0x1014be3a0 */
    *(uint64_t *)(0xecf20000 + 0x70) = (0x4ff40000 == (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014be3b0 */
    goto *(*(uint64_t *)(0xecf20000 + 0x74));  /* unresolved indirect jump */  /* 0x1014be3c0 */
    *(uint64_t *)(0xecf20000 + 0x60) = 0x0;  /* 0x1014be41c */
    goto *(*(uint64_t *)(0xecf20000 + 0x64));  /* unresolved indirect jump */  /* 0x1014be42c */
    *(uint64_t *)(0xecf20000 + 0x50) = 0x1;  /* 0x1014be48c */
    goto *(*(uint64_t *)(0xecf20000 + 0x54));  /* unresolved indirect jump */  /* 0x1014be49c */
    *(uint64_t *)(frame + 0x1a0) = (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) - (*(uint32_t *)(frame + 0x1c0));  /* 0x1014be4b8 */
    *(uint64_t *)(frame + 0x170) = 0xf9d10000;  /* 0x1014be4c0 */
    /* 0x1014be4c4: movi v8.2s, #1 */
    *(uint64_t *)(frame + 0x178) = (*(uint64_t *)(frame + 0xb8)) + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000));  /* 0x1014be4d0 */
    goto L_1014bbc64;  /* 0x1014be4d8 */
L_1014be4dc:;
    uint64_t v6_e50c = (0x4010021 & ~ (0x4719921 & ~ 0xdf0f66e3)) & ~ (*(uint32_t *)(v8_c870 + 0x3c) + 0x101552000) * (*(uint32_t *)(v8_c870 + 0x3c) + 0x101552000) & ~ (0x4010021 & ~ (0x4719921 & ~ 0xdf0f66e3));  /* 0x1014be50c */
    uint64_t v17_e518 = (0x4010021 & ~ (0x4719921 & ~ 0xdf0f66e3)) | (*(uint32_t *)(v8_c870 + 0x3c) + 0x101552000) madd (0x4010021 & ~ (0x4719921 & ~ 0xdf0f66e3)) & (*(uint32_t *)(v8_c870 + 0x3c) + 0x101552000);  /* 0x1014be518 */
    uint64_t v17_e534 = (v17_e518 + (v17_e518 ^ v13_cc30)) - (v17_e518 & ~ v13_cc30) & ~ 0x86850000 << (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000));  /* 0x1014be534 */
    *(uint64_t *)(frame + 0x2234) = ((v17_e534 - (v17_e518 + (v17_e518 ^ v13_cc30)) - (v17_e518 & ~ v13_cc30) ^ 0x86850000) < 0x10f20000 ? 1 : 0);  /* 0x1014be550 */
    uint64_t v6_e558 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1fd0)) + ((v17_e534 - (v17_e518 + (v17_e518 ^ v13_cc30)) - (v17_e518 & ~ v13_cc30) ^ 0x86850000) < 0x10f20000 ? 1 : 0));  /* 0x1014be558 */
    goto *(v6_e558);  /* unresolved indirect jump */  /* 0x1014be560 */
    *(uint64_t *)(frame + 0x2224) = ((v17_e534 - (v17_e518 + (v17_e518 ^ v13_cc30)) - (v17_e518 & ~ v13_cc30) ^ 0x86850000) == 0x10f20000 ? 1 : 0);  /* 0x1014be56c */
    uint64_t v7_e574 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1fc0)) + ((v17_e534 - (v17_e518 + (v17_e518 ^ v13_cc30)) - (v17_e518 & ~ v13_cc30) ^ 0x86850000) == 0x10f20000 ? 1 : 0));  /* 0x1014be574 */
    goto *(v7_e574);  /* unresolved indirect jump */  /* 0x1014be580 */
    uint64_t v17_e590 = (*(uint32_t *)(0x610b53370cb80000 + 0xb1c)) + (*(uint32_t *)(0x3e930000 + 0xb20)) | ~ (*(uint32_t *)(0x610b53370cb80000 + 0xb1c));  /* 0x1014be590 */
    uint64_t v17_e598 = (v17_e590 + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) | (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x1c10));  /* 0x1014be598 */
    uint64_t v6_e59c = v17_e598 & (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x1d70));  /* 0x1014be59c */
    uint64_t v17_e5a0 = v17_e598 + (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + -0x18))) + 0x1d70));  /* 0x1014be5a0 */
    *(uint64_t *)(frame + 0x2244) = ((v17_e5a0 - v6_e59c) * 0x3fd30000 > 0xd2ab0000 ? 1 : 0);  /* 0x1014be5c4 */
    uint64_t v6_e5cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1fe0)) + ((v17_e5a0 - v6_e59c) * 0x3fd30000 > 0xd2ab0000 ? 1 : 0));  /* 0x1014be5cc */
    goto *(v6_e5cc);  /* unresolved indirect jump */  /* 0x1014be5d8 */
    *(uint8_t *)(0xb) = 0;  /* 0x1014be5dc */
    goto L_1014be4dc;  /* 0x1014be5e4 */
L_1014be5e8:;
    uint64_t v14_e614 = (0xfdc83276f322170 & ~ (*(uint32_t *)(frame + 0x1c0))) | ~ v11_e0c8 * (0xfdc83276f322170 & ~ (*(uint32_t *)(frame + 0x1c0))) & ~ v11_e0c8;  /* 0x1014be614 */
    uint64_t v13_e620 = (v11_e0c8 | ~ (0xfdc83276f322170 & ~ (*(uint32_t *)(frame + 0x1c0)))) madd (v11_e0c8 & ~ (0xfdc83276f322170 & ~ (*(uint32_t *)(frame + 0x1c0))));  /* 0x1014be620 */
    *(uint64_t *)(frame + 0x2214) = (v13_e620 != 0xa5cc0000 ? 1 : 0);  /* 0x1014be634 */
    uint64_t v13_e63c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1fb0)) + (v13_e620 != 0xa5cc0000 ? 1 : 0));  /* 0x1014be63c */
    goto *(v13_e63c);  /* unresolved indirect jump */  /* 0x1014be644 */
    *(uint8_t *)(0x238d0000) = 0;  /* 0x1014be648 */
    uint64_t v14_e66c = (0x32e969c6 & ~ 0xabe4679c - 0x32e969c6 + 0x990d0e5a) & ~ (*(uint64_t *)(frame + 0xb8)) + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000));  /* 0x1014be66c */
    uint64_t v15_e670 = (0x32e969c6 & ~ 0xabe4679c - 0x32e969c6 + 0x990d0e5a) | ~ (*(uint64_t *)(frame + 0xb8)) + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000));  /* 0x1014be670 */
    uint64_t v15_e67c = (0x32e969c6 & ~ 0xabe4679c - 0x32e969c6 + 0x990d0e5a) & (*(uint64_t *)(frame + 0xb8)) + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000));  /* 0x1014be67c */
    uint64_t v13_e680 = (0x32e969c6 & ~ 0xabe4679c - 0x32e969c6 + 0x990d0e5a) | (*(uint64_t *)(frame + 0xb8)) + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000));  /* 0x1014be680 */
    uint64_t v14_e688 = (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) - (*(uint32_t *)(frame + 0x1c0)) | ~ (v13_e680 madd v15_e67c);  /* 0x1014be688 */
    uint64_t v14_e6ac = ((v13_e680 madd v15_e67c) + v14_e688 + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) | 0x874b0000 == 0x28900000 ? 1 : 0);  /* 0x1014be6ac */
    *(uint64_t *)(frame + 0x2204) = v14_e6ac;  /* 0x1014be6b8 */
    uint64_t v14_e6c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1fa0)) + v14_e6ac);  /* 0x1014be6c0 */
    goto *(v14_e6c0);  /* unresolved indirect jump */  /* 0x1014be6c8 */
    uint64_t v12_e6d0 = ((v13_e680 madd v15_e67c) + v14_e688 + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) | 0x874b0000 == 0x28900000 ? 1 : 0);  /* 0x1014be6d0 */
    *(uint64_t *)(frame + 0x21f4) = v12_e6d0;  /* 0x1014be6d4 */
    uint64_t v14_e6dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1f90)) + v12_e6d0);  /* 0x1014be6dc */
    goto *(v14_e6dc);  /* unresolved indirect jump */  /* 0x1014be6e8 */
    *(uint64_t *)(frame + 0x21e4) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014be6f0 */
    uint64_t v10_e6fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1f80)) + *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000));  /* 0x1014be6fc */
    goto *(v10_e6fc);  /* unresolved indirect jump */  /* 0x1014be708 */
    uint64_t v10_e71c = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1f80))) + 0x40);  /* 0x1014be71c */
    *(uint64_t *)(frame + 0x1b0) = v10_e71c;  /* 0x1014be720 */
    uint64_t v10_e724 = *(uint64_t *)((*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1f80))) + 0x38);  /* 0x1014be724 */
    *(uint64_t *)(frame + 0x1b8) = v10_e724;  /* 0x1014be728 */
    uint64_t v10_e72c = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1f80))) + 0x90);  /* 0x1014be72c */
    *(uint64_t *)(frame + 0x1c0) = v10_e72c;  /* 0x1014be730 */
    *(uint64_t *)(frame + 0x21d4) = (a0 == (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014be734 */
    uint64_t v9_e73c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1f70)) + (a0 == (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014be73c */
    goto *(v9_e73c);  /* unresolved indirect jump */  /* 0x1014be744 */
    uint64_t v26_e748 = (*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1f80))) + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000));  /* 0x1014be748 */
    *(uint64_t *)(frame + 0x21c4) = *(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000);  /* 0x1014be768 */
    uint64_t v8_e774 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1f60)) + 0x8);  /* 0x1014be774 */
    goto *(v8_e774);  /* unresolved indirect jump */  /* 0x1014be780 */
    uint64_t t_e784 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000), 0x86850000, (*(uint32_t *)(v8_c870 + 0x3c)) subs (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)));  /* 0x1014be784 */
    /* 0x1014be788: scvtf d0, x0 */
    /* 0x1014be790: fdiv d0, d0, d1 */
    uint64_t t_e7a0 = sub_1015d713c(0x1020f5000, *(uint8_t *)(v26_e748), (*(uint32_t *)(v8_c870 + 0x3c)) subs (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)), 0x610b53370cb80000, 0x3e930000, 0xb);  /* 0x1014be7a0 */
    uint64_t t_e7e4 = (uint64_t)__ZNSt3__16chrono12steady_clock3nowEv(t_e7a0, *(uint8_t *)(v26_e748), (*(uint32_t *)(v8_c870 + 0x3c)) subs (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)));  /* 0x1014be7e4 */
    /* 0x1014be7e8: scvtf d0, x0 */
    /* 0x1014be7f0: fdiv d0, d0, d1 */
    uint64_t t_e800 = sub_1015d713c(0x1020f5000, *(uint8_t *)(v26_e748), (*(uint32_t *)(v8_c870 + 0x3c)) subs (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)), 0x610b53370cb80000, 0x3e930000, 0xb);  /* 0x1014be800 */
    *(uint64_t *)(frame + 0x21b4) = 0x1;  /* 0x1014be804 */
    uint64_t v8_e80c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1f50)) + 0x1);  /* 0x1014be80c */
    goto *(v8_e80c);  /* unresolved indirect jump */  /* 0x1014be814 */
    *(uint64_t *)(frame + 0x120) = t_e800;  /* 0x1014be820 */
    *(uint64_t *)(frame + 0x21a4) = (t_e800 == 0x0 ? 1 : 0);  /* 0x1014be82c */
    uint64_t v8_e834 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) + 0x1f40)) + (t_e800 == 0x0 ? 1 : 0));  /* 0x1014be834 */
    goto *(v8_e834);  /* unresolved indirect jump */  /* 0x1014be83c */
    *(uint64_t *)(frame + 0x2194) = ((0xa93a1ea878280000 | ~ 0x2d650000 - 0xd2590000) > 0x98bc0000 ? 1 : 0);  /* 0x1014be898 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f30)) + ((0xa93a1ea878280000 | ~ 0x2d650000 - 0xd2590000) > 0x98bc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014be8b0 */
    *(uint64_t *)(frame + 0x3054) = ((*(uint32_t *)(v8_c870 + 0x3c) + 0x101552000) == (*(uint8_t *)(0x101fd2000 + v14_e6dc)) ? 1 : 0);  /* 0x1014be8d0 */
    uint64_t v15_e8dc = *(uint64_t *)((*(uint64_t *)(frame + 0x2df0)) + ((*(uint32_t *)(v8_c870 + 0x3c) + 0x101552000) == (*(uint8_t *)(0x101fd2000 + v14_e6dc)) ? 1 : 0));  /* 0x1014be8dc */
    goto *(v15_e8dc);  /* unresolved indirect jump */  /* 0x1014be8e4 */
    uint64_t v15_e900 = 0x1356ecec1bcdc432 & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x1f30)) + ((0xa93a1ea878280000 | ~ 0x2d650000 - 0xd2590000) > 0x98bc0000 ? 1 : 0)));  /* 0x1014be900 */
    uint64_t v15_e91c = (0x83e80000 & ~ v15_e900) & ~ (*(uint64_t *)(frame + 0x1f30)) | ~ (0x83e80000 & ~ v15_e900) | (*(uint64_t *)(frame + 0x1f30));  /* 0x1014be91c */
    *(uint64_t *)(frame + 0x3084) = (v15_e91c < 0x11310000 ? 1 : 0);  /* 0x1014be930 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2e20)) + (v15_e91c < 0x11310000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014be944 */
    /* 0x1014be984: umull x15, w15, w16 */
    uint64_t v16_e98c = (sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000))) & (frame + 0x0 - 0x57ce9841753b3a2e) - 0xafd10000 + (frame + 0x0) >> 0x0;  /* 0x1014be98c */
    uint64_t v15_e990 = (frame + 0x0 - 0x57ce9841753b3a2e) - 0xafd10000 + (frame + 0x0) >> 0x0 + (sp + (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)));  /* 0x1014be990 */
    *(uint64_t *)(frame + 0x3074) = ((v15_e990 - v16_e98c) < 0xbd250000 ? 1 : 0);  /* 0x1014be9a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2e10)) + ((v15_e990 - v16_e98c) < 0xbd250000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014be9bc */
    *(uint64_t *)(frame + 0x3064) = ((v14_e6dc + 0x0) == 0x0 ? 1 : 0);  /* 0x1014be9c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2e00)) + ((v14_e6dc + 0x0) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014be9dc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x30)) */  /* 0x1014be9f4 */
    *(uint64_t *)(frame + 0x2d44) = 0x0;  /* 0x1014bea08 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2ae0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014bea1c */
    *(uint64_t *)(frame + 0x2d34) = ((0x468b0000 & ~ 0x249804e0) | (0x249804e0 & ~ 0x468b0000) | 0xbf820000 - 0x793e0000 < 0x61ee0000 ? 1 : 0);  /* 0x1014bea88 */
    uint64_t v8_ea94 = *(uint64_t *)((*(uint64_t *)(frame + 0x2ad0)) + ((0x468b0000 & ~ 0x249804e0) | (0x249804e0 & ~ 0x468b0000) | 0xbf820000 - 0x793e0000 < 0x61ee0000 ? 1 : 0));  /* 0x1014bea94 */
    goto *(v8_ea94);  /* unresolved indirect jump */  /* 0x1014bea9c */
    *(uint64_t *)(frame + 0x2994) = ((0x7c3cbcc4 / 0x692a5c7f) == 0xe1210000 ? 1 : 0);  /* 0x1014beadc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2730)) + ((0x7c3cbcc4 / 0x692a5c7f) == 0xe1210000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014beaf0 */
    uint64_t v12_eb30 = (0x46c98b598493d9a0 & ~ 0x46c98b595e46d9a0) & ~ 0xe7ec0000 * (0xe7ec0000 & ~ (0x46c98b598493d9a0 & ~ 0x46c98b595e46d9a0));  /* 0x1014beb30 */
    uint64_t v11_eb40 = (0x46c98b598493d9a0 & ~ 0x46c98b595e46d9a0) | 0xe7ec0000 madd (0x46c98b598493d9a0 & ~ 0x46c98b595e46d9a0) & 0xe7ec0000 - 0x78b10000;  /* 0x1014beb40 */
    *(uint64_t *)(frame + 0x2984) = (v11_eb40 > 0xf8130000 ? 1 : 0);  /* 0x1014beb64 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2720)) + (v11_eb40 > 0xf8130000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014beb78 */
    *(uint64_t *)(frame + 0x2974) = ((*(uint8_t *)(0xf92e0000 + 0x38)) == 0x0 ? 1 : 0);  /* 0x1014beb84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2710)) + ((*(uint8_t *)(0xf92e0000 + 0x38)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014beb98 */
    *(uint64_t *)(frame + 0x1d0) = (*(uint64_t *)(a1)) + 0x0;  /* 0x1014beba0 */
    *(uint64_t *)(frame + 0x2964) = ((*(uint32_t *)((*(uint64_t *)(a1)) + 0x0)) - 0x0 < 0x0 ? 1 : 0);  /* 0x1014bebb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2700)) + ((*(uint32_t *)((*(uint64_t *)(a1)) + 0x0)) - 0x0 < 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bebc8 */
    *(uint64_t *)(frame + 0x2954) = 0x0;  /* 0x1014bec1c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x26f0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014bec30 */
    /* 0x1014bec34: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) = 0x0;  /* 0x1014bec3c */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x8) = 0x0;  /* 0x1014bec3c */
    uint64_t t_ec44 = sub_101548150(v26_e748, *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), (*(uint32_t *)(v8_c870 + 0x3c)) subs (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)), 0x610b53370cb80000, 0x3e930000, 0xb);  /* 0x1014bec44 */
    /* 0x1014bec64: umull x8, w8, w9 */
    /* 0x1014bec94: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) = 0x0;  /* 0x1014bec9c */
    *(uint64_t *)((*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x8) = 0x0;  /* 0x1014bec9c */
    uint64_t t_eca4 = sub_101548150(v26_e748, *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), (*(uint32_t *)(v8_c870 + 0x3c)) subs (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)), 0x610b53370cb80000, 0x3e930000, 0xb);  /* 0x1014beca4 */
    *(uint64_t *)(frame + 0x2944) = 0x0;  /* 0x1014beca8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x26e0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014becbc */
    *(uint64_t *)(frame + 0x2934) = t_eca4;  /* 0x1014becc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x26d0)) + t_eca4));  /* unresolved indirect jump */  /* 0x1014becd4 */
    *(uint64_t *)(frame + 0x2924) = ((0xfe705c213ff50000 & ~ 0xfe705c2139510000) == 0x6e1b0000 ? 1 : 0);  /* 0x1014bed40 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x26c0)) + ((0xfe705c213ff50000 & ~ 0xfe705c2139510000) == 0x6e1b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bed54 */
    /* 0x1014bed58: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x10) = 0x0;  /* 0x1014bed60 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x18) = 0x0;  /* 0x1014bed60 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = 0x0;  /* 0x1014bed64 */
    uint64_t t_ed68 = sub_10157f584(*(uint64_t *)(frame + 0x28), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), (*(uint32_t *)(v8_c870 + 0x3c)) subs (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)), 0x610b53370cb80000, 0x3e930000, 0xb);  /* 0x1014bed68 */
    /* 0x1014bed6c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = 0x0;  /* 0x1014bed74 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x8) = 0x0;  /* 0x1014bed74 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x20) = 0x0;  /* 0x1014bed78 */
    uint64_t t_ed7c = sub_10157f584(*(uint64_t *)(frame + 0x28), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), (*(uint32_t *)(v8_c870 + 0x3c)) subs (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)), 0x610b53370cb80000, 0x3e930000, 0xb);  /* 0x1014bed7c */
    *(uint64_t *)(frame + 0x2914) = 0x0;  /* 0x1014bed88 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x26b0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014bed9c */
    /* 0x1014beda0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x10) = 0x0;  /* 0x1014beda8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x18) = 0x0;  /* 0x1014beda8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = 0x0;  /* 0x1014bedac */
    uint64_t t_edb0 = sub_10157f584(*(uint64_t *)(frame + 0x28), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), (*(uint32_t *)(v8_c870 + 0x3c)) subs (*(uint32_t *)(*(uint32_t *)(v8_c870 + 0x1018eb000) + 0x1018eb000)), 0x610b53370cb80000, 0x3e930000, 0xb);  /* 0x1014bedb0 */
    *(uint64_t *)(frame + 0x2284) = 0x0;  /* 0x1014bee20 */
    *(uint64_t *)(frame + 0x2274) = 0x0;  /* 0x1014bee68 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2010)) + 0x0));  /* unresolved indirect jump */  /* 0x1014bee78 */
    uint64_t v12_eef0 = (0x57a5f5 | ~ 0xe3f5759 + 0xe3f5759) + 0x0 | 0xc7450000 + 0xb31d0000 - (0x57a5f5 | ~ 0xe3f5759 + 0xe3f5759) + 0x0 | 0xc7450000 & 0xb31d0000;  /* 0x1014beef0 */
    *(uint64_t *)(frame + 0x2244) = ((v12_eef0 * 0x3fd30000) > 0xd2ab0000 ? 1 : 0);  /* 0x1014bef10 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1fe0)) + ((v12_eef0 * 0x3fd30000) > 0xd2ab0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bef28 */
    /* indirect call through 0x8008d54f016f2158 */  /* 0x1014bef38 */
    *(uint64_t *)(frame + 0x28f4) = 0x0;  /* 0x1014bef48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2690)) + 0x0));  /* unresolved indirect jump */  /* 0x1014bef5c */
    uint64_t v8_efc4 = ((0xba0e0000 & ~ (0xb49fcb3 | ~ 0xccdb3c78) | ~ 0x9e260000) + (0xba0e0000 | ~ (0xb49fcb3 | ~ 0xccdb3c78) | ~ 0x9e260000) == 0x50f60000 ? 1 : 0);  /* 0x1014befc4 */
    *(uint64_t *)(frame + 0x28e4) = v8_efc4;  /* 0x1014befc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2680)) + v8_efc4));  /* unresolved indirect jump */  /* 0x1014befdc */
L_1014befe0:;
    uint64_t t_f028 = sub_1018d6cec(0x10207a000, 0x53d20000, 0x0, 0x101fd5000, 0x101fd5000, 0x0);  /* 0x1014bf028 */
    *(uint64_t *)(frame + 0x28d4) = 0x1;  /* 0x1014bf02c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2670)) + 0x1));  /* unresolved indirect jump */  /* 0x1014bf040 */
    /* 0x1014bf070: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x28b4) = 0x1;  /* 0x1014bf0ac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2650)) + 0x1));  /* unresolved indirect jump */  /* 0x1014bf0c0 */
    uint64_t t_f0c4 = sub_1018d6cec(t_f028, 0x53d20000, 0x0, 0x101fd5000, 0x101fd5000, 0x0);  /* 0x1014bf0c4 */
    goto L_1014befe0;  /* 0x1014bf0c8 */
L_1014bf0cc:;
    *(uint64_t *)(frame + 0x3c14) = ((0x9b442e77efebd000 | ~ 0xcff90000) + 0x1df0000 < 0x66280000 ? 1 : 0);  /* 0x1014bf14c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x39b0)) + ((0x9b442e77efebd000 | ~ 0xcff90000) + 0x1df0000 < 0x66280000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bf160 */
    uint64_t t_f164 = sub_1001badf4(t_f0c4, 0x53d20000, 0x0, 0x101fd5000, 0x101fd5000, 0x0);  /* 0x1014bf164 */
    uint64_t t_f170 = sub_101551628(0x101fd2000, 0x53d20000, 0x0, 0x101fd5000, 0x101fd5000, 0x0);  /* 0x1014bf170 */
    uint64_t v8_f1a4 = (0xa16949ff / 0x3dfb6b1f) * 0xd5d30000 + 0x43af0000 - (0x43af0000 & (0xa16949ff / 0x3dfb6b1f) * 0xd5d30000) | ~ 0xe2a50000;  /* 0x1014bf1a4 */
    uint64_t t_f1b8 = sub_1001badf4(t_f170, 0x53d20000, 0x0, 0x101fd5000, 0x101fd5000, 0x0);  /* 0x1014bf1b8 */
    uint64_t t_f1c4 = sub_101551628(0x101fd2000, 0x53d20000, 0x0, 0x101fd5000, 0x101fd5000, 0x0);  /* 0x1014bf1c4 */
    *(uint64_t *)(frame + 0x3c04) = (v8_f1a4 < 0x7a720000 ? 1 : 0);  /* 0x1014bf1c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x39a0)) + (v8_f1a4 < 0x7a720000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bf1dc */
    *(uint64_t *)(frame + 0x3bf4) = (t_f1c4 == 0x0 ? 1 : 0);  /* 0x1014bf1e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3990)) + (t_f1c4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bf1fc */
    /* 0x1014bf260: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3a44) = 0x1;  /* 0x1014bf284 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x37e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014bf298 */
    /* 0x1014bf2a4: svc #0x80 */
    /* 0x1014bf2ac: svc #0x80 */
    goto L_1014bf2c8;  /* 0x1014bf2b4 */
L_1014bf2b8:;
    /* 0x1014bf2c4: svc #0x80 */
L_1014bf2c8:;
    *(uint64_t *)(v10_e724) = 0x101552000;  /* 0x1014bf2d8 */
    uint64_t v30_f320 = ((0xf78e8c05 / 0x1289cda) & 0x45fa0000 + (0xf78e8c05 / 0x1289cda) | 0x45fa0000 + 0x23b0000 & 0x18b50000 > 0xd96b0000 ? 1 : 0);  /* 0x1014bf320 */
    /* 0x1014bf32c: svc #0x80 */
    /* 0x1014bf334: svc #0x80 */
    goto L_1014bf350;  /* 0x1014bf33c */
L_1014bf340:;
    /* 0x1014bf34c: svc #0x80 */
L_1014bf350:;
    *(uint64_t *)(v10_e724) = 0x101552000;  /* 0x1014bf360 */
    *(uint64_t *)(frame + 0x3a34) = v30_f320;  /* 0x1014bf364 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x37d0)) + v30_f320));  /* unresolved indirect jump */  /* 0x1014bf378 */
    *(uint64_t *)(frame + 0x3a14) = 0x1;  /* 0x1014bf3d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x37b0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014bf3f0 */
    uint64_t t_f404 = (uint64_t)_dispatch_time(0x0, 0x165a00000, 0x0);  /* 0x1014bf404 */
    uint64_t t_f414 = (uint64_t)_dispatch_get_global_queue(0x0, 0x0, 0x0);  /* 0x1014bf414 */
    uint64_t t_f41c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f414);  /* 0x1014bf41c */
    uint64_t t_f434 = (uint64_t)_dispatch_after(t_f404, t_f41c, 0x101934000);  /* 0x1014bf434 */
    _objc_release(t_f41c);  /* 0x1014bf43c */
    uint64_t t_f44c = sub_100af9a94(0x101fd2000, 0x0, 0x101934000, 0x101fd5000, 0x101fd5000, 0x0);  /* 0x1014bf44c */
    *(uint64_t *)(frame + 0x1d0) = 0;  /* 0x1014bf450 */
    goto L_1014bf464;  /* 0x1014bf454 */
L_1014bf458:;
    _objc_begin_catch(t_f44c, 0x0, 0x101934000);  /* 0x1014bf458 */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x1014bf460 */
L_1014bf464:;
    /* 0x1014bf4bc: svc #0x80 */
    /* 0x1014bf4c4: svc #0x80 */
    goto L_1014bf4e0;  /* 0x1014bf4cc */
L_1014bf4d0:;
    /* 0x1014bf4dc: svc #0x80 */
L_1014bf4e0:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xe8)) = 0x101552000;  /* 0x1014bf4f0 */
    *(uint64_t *)(frame + 0x3bd4) = ((0xd1968bb0 & ~ 0x492520dd - 0x16a4a371d) | 0x482d0000 - 0x96b40000 + 0x21760000 > 0xe59d0000 ? 1 : 0);  /* 0x1014bf540 */
    uint64_t v8_f54c = *(uint64_t *)((*(uint64_t *)(frame + 0x3970)) + ((0xd1968bb0 & ~ 0x492520dd - 0x16a4a371d) | 0x482d0000 - 0x96b40000 + 0x21760000 > 0xe59d0000 ? 1 : 0));  /* 0x1014bf54c */
    goto *(v8_f54c);  /* unresolved indirect jump */  /* 0x1014bf554 */
    uint64_t v10_f5a4 = (0x1a8056b12 | ~ 0xd87f0000) & 0x1f87f6b12 ^ 0xa0710000 | ~ 0x88e50000 * (0x1a8056b12 | ~ 0xd87f0000) & 0x1f87f6b12 ^ 0xa0710000 & ~ 0x88e50000;  /* 0x1014bf5a4 */
    uint64_t v8_f5b0 = (0x1a8056b12 | ~ 0xd87f0000) & 0x1f87f6b12 ^ 0xa0710000 | 0x88e50000 madd (0x1a8056b12 | ~ 0xd87f0000) & 0x1f87f6b12 ^ 0xa0710000 & 0x88e50000;  /* 0x1014bf5b0 */
    *(uint64_t *)(frame + 0x11d4) = (v8_f5b0 > 0xd27e0000 ? 1 : 0);  /* 0x1014bf5c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xdee40000 + 0xf70)) + (v8_f5b0 > 0xd27e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bf5d4 */
    __ZdlPvm(0x33620000, (*(uint64_t *)(0x96b40000 + 0x10)) - 0xb59702fbdb170000 - 0x33620000 + 0xb59702fbdb170000, 0x0);  /* 0x1014bf600 */
    __ZdlPvm(0x33620000, (*(uint64_t *)(0x96b40000 + 0x10)) - 0x33620000, 0x0);  /* 0x1014bf614 */
    *(uint64_t *)(frame + 0x11c4) = 0x0;  /* 0x1014bf61c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xdee40000 + 0xf60)) + 0x8));  /* unresolved indirect jump */  /* 0x1014bf62c */
    *(uint64_t *)(frame + 0x3904) = 0x0;  /* 0x1014bf638 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x36a0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014bf64c */
    /* 0x1014bf66c: umull x13, w13, w17 */
    *(uint64_t *)(frame + 0x38f4) = 0x1;  /* 0x1014bf69c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3690)) + 0x1));  /* unresolved indirect jump */  /* 0x1014bf6b0 */
    uint64_t v13_f6e0 = (0x4221cd95 / 0x7f652da5) & 0x1e5c0000 | 0 + (*(uint64_t *)(0x96b40000 + 0x10)) - 0x33620000 - (0x4221cd95 / 0x7f652da5) & 0x1e5c0000 | 0 & (*(uint64_t *)(0x96b40000 + 0x10)) - 0x33620000;  /* 0x1014bf6e0 */
    *(uint64_t *)(frame + 0x38e4) = (v13_f6e0 > 0xfafe0000 ? 1 : 0);  /* 0x1014bf708 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3680)) + (v13_f6e0 > 0xfafe0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bf71c */
    *(uint64_t *)(frame + 0x38d4) = (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0);  /* 0x1014bf730 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bf748 */
    /* 0x1014bf76c: umull x14, w14, w15 */
    uint64_t v14_f78c = ((0x1843421d3 | (0x1a8056b12 | ~ 0xd87f0000) & 0x1f87f6b12 ^ 0xa0710000 & 0x88e50000) >> 0x0 * 0xb3d0000 > 0x588e0000 ? 1 : 0);  /* 0x1014bf78c */
    *(uint64_t *)(frame + 0x3894) = v14_f78c;  /* 0x1014bf790 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3630)) + v14_f78c));  /* unresolved indirect jump */  /* 0x1014bf7a4 */
    goto L_1014bf8a4;  /* 0x1014bf7a8 */
L_1014bf7ac:;
    /* 0x1014bf7e0: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x3884) = 0x1;  /* 0x1014bf80c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3620)) + 0x1));  /* unresolved indirect jump */  /* 0x1014bf820 */
    *(uint64_t *)(frame + 0x3874) = (0x101552000 == (*(uint8_t *)(0x101fd2000 + 0x0)) ? 1 : 0);  /* 0x1014bf830 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3610)) + (0x101552000 == (*(uint8_t *)(0x101fd2000 + 0x0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bf848 */
    goto L_1014bf7ac;  /* 0x1014bf84c */
L_1014bf850:;
    *(uint64_t *)(frame + 0x38c4) = ((0x3e96f9f2e52acf40 | v10_f5a4) * 0x92db0000 > 0xd8a30000 ? 1 : 0);  /* 0x1014bf88c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3660)) + ((0x3e96f9f2e52acf40 | v10_f5a4) * 0x92db0000 > 0xd8a30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bf8a0 */
L_1014bf8a4:;
    uint64_t v15_f8dc = (0x147433127b74d926 | ~ (*(uint64_t *)((*(uint64_t *)(0xdee40000 + 0xf60)) + 0x8))) * (0x147433127b74d926 & ~ (*(uint64_t *)((*(uint64_t *)(0xdee40000 + 0xf60)) + 0x8)));  /* 0x1014bf8dc */
    uint64_t v14_f8e8 = (0x147433127b74d926 | (*(uint64_t *)((*(uint64_t *)(0xdee40000 + 0xf60)) + 0x8))) madd (0x147433127b74d926 & (*(uint64_t *)((*(uint64_t *)(0xdee40000 + 0xf60)) + 0x8)));  /* 0x1014bf8e8 */
    *(uint64_t *)(frame + 0x38b4) = ((v14_f8e8 ^ 0xab030000) | 0xb59702fbdb170000 < 0x96b40000 ? 1 : 0);  /* 0x1014bf908 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3650)) + ((v14_f8e8 ^ 0xab030000) | 0xb59702fbdb170000 < 0x96b40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bf91c */
    *(uint64_t *)(frame + 0x38a4) = 0x1;  /* 0x1014bf928 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x3640)) + 0x1));  /* unresolved indirect jump */  /* 0x1014bf93c */
    *(uint64_t *)(frame + 0x3504) = ((0x384e0000 | ~ 0xdbdf2556 + 0xdbdf2556) + 0x0 & 0xb5600000 < 0xb3520000 ? 1 : 0);  /* 0x1014bf9a0 */
    uint64_t v8_f9ac = *(uint64_t *)((*(uint64_t *)(frame + 0x32a0)) + ((0x384e0000 | ~ 0xdbdf2556 + 0xdbdf2556) + 0x0 & 0xb5600000 < 0xb3520000 ? 1 : 0));  /* 0x1014bf9ac */
    goto *(v8_f9ac);  /* unresolved indirect jump */  /* 0x1014bf9b4 */
    *(uint64_t *)(frame + 0x1cf4) = *(uint64_t *)(frame + 0x32a0);  /* 0x1014bf9bc */
    uint64_t v8_f9c4 = *(uint64_t *)((*(uint64_t *)((0xdf9e0fe3 | ~ 0xa6f10000) * (0xdf9e0fe3 & ~ 0xa6f10000) + 0x1a90)) + *(uint64_t *)(frame + 0x32a0));  /* 0x1014bf9c4 */
    goto *(v8_f9c4);  /* unresolved indirect jump */  /* 0x1014bf9cc */
    *(uint64_t *)(frame + 0x1ce4) = 0x1;  /* 0x1014bfa20 */
    goto *(*(uint64_t *)((*(uint64_t *)((0xdf9e0fe3 | ~ 0xa6f10000) * (0xdf9e0fe3 & ~ 0xa6f10000) + 0x1a80)) + 0x1));  /* unresolved indirect jump */  /* 0x1014bfa34 */
    /* 0x1014bfa3c: fcmp s0, #0.0 */
    /* 0x1014bfa44: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x3f2c) = 0;  /* 0x1014bfa50 */
    goto *(0x11c0000);  /* unresolved indirect jump */  /* 0x1014bfa60 */
L_1014bfa64:;
    *(uint64_t *)(frame + 0x2c84) = ((0x7dd14c28 & ~ 0x11a8a5ad) | (0x11a8a5ad & ~ 0x7dd14c28) | ~ 0xd4460000 | ~ 0xc10d0000 != 0xee450000 ? 1 : 0);  /* 0x1014bfab4 */
    uint64_t v9_fac0 = *(uint64_t *)((*(uint64_t *)(frame + 0x2a20)) + ((0x7dd14c28 & ~ 0x11a8a5ad) | (0x11a8a5ad & ~ 0x7dd14c28) | ~ 0xd4460000 | ~ 0xc10d0000 != 0xee450000 ? 1 : 0));  /* 0x1014bfac0 */
    goto *(v9_fac0);  /* unresolved indirect jump */  /* 0x1014bfac8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x110)) */  /* 0x1014bfacc */
    *(uint64_t *)(frame + 0x2c74) = ((0x510000 & ~ 0x11808122) & 0x55610000 | ~ (0x510000 & ~ 0x11808122) | 0x55610000 == 0x2bc20000 ? 1 : 0);  /* 0x1014bfb14 */
    uint64_t v8_fb60 = (0x1ffc9c52 / 0x3dc55a14) | ~ 0x3c0f0000 & ~ (0x1ffc9c52 / 0x3dc55a14) & 0x3c0f0000 - 0xe4170000 - 0x17860000 + 0xe4170000;  /* 0x1014bfb60 */
    /* 0x1014bfb6c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2c64) = ((v8_fb60 >> 0x0) == 0xff640000 ? 1 : 0);  /* 0x1014bfb84 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2a00)) + ((v8_fb60 >> 0x0) == 0xff640000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bfb98 */
    _getpid();  /* 0x1014bfb9c */
    *(uint64_t *)(frame + 0x2c54) = ((0xb8d66bce / 0x2889fb5d) * 0x9cfe0000 & 0x1f770000 != 0x7ed10000 ? 1 : 0);  /* 0x1014bfbdc */
    uint64_t v8_fbe8 = *(uint64_t *)((*(uint64_t *)(frame + 0x29f0)) + ((0xb8d66bce / 0x2889fb5d) * 0x9cfe0000 & 0x1f770000 != 0x7ed10000 ? 1 : 0));  /* 0x1014bfbe8 */
    goto *(v8_fbe8);  /* unresolved indirect jump */  /* 0x1014bfbf0 */
    /* 0x1014bfc14: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2c44) = ((0x73e5cd72 & ~ 0x740b0000) - (0x740b0000 & ~ 0x73e5cd72) + 0x65760000 != 0xe2080000 ? 1 : 0);  /* 0x1014bfc4c */
    uint64_t v8_fc58 = *(uint64_t *)((*(uint64_t *)(frame + 0x29e0)) + ((0x73e5cd72 & ~ 0x740b0000) - (0x740b0000 & ~ 0x73e5cd72) + 0x65760000 != 0xe2080000 ? 1 : 0));  /* 0x1014bfc58 */
    goto *(v8_fc58);  /* unresolved indirect jump */  /* 0x1014bfc60 */
    *(uint64_t *)(frame + 0x2c34) = (0 > 0x0 ? 1 : 0);  /* 0x1014bfc6c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x29d0)) + (0 > 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bfc80 */
    uint64_t v8_fcd8 = (0xbc58fe1c / 0x9e0cbb7) | 0xa330000 madd (0xbc58fe1c / 0x9e0cbb7) & 0xa330000 + 0xfb910000 | 0xaa20000 & ~ (0xbc58fe1c / 0x9e0cbb7) | 0xa330000 madd (0xbc58fe1c / 0x9e0cbb7) & 0xa330000 + 0xfb910000 ^ 0xaa20000;  /* 0x1014bfcd8 */
    *(uint64_t *)(frame + 0x2c24) = (v8_fcd8 == 0xe81f0000 ? 1 : 0);  /* 0x1014bfcec */
    uint64_t v8_fd34 = (0xf8ffeffc & ~ 0xc0bd2af8) ^ 0x4abd0000 | 0x78140000 ^ 0xb4c20000 + (0xf8ffeffc & ~ 0xc0bd2af8) ^ 0x4abd0000 | 0x78140000 & 0xb4c20000;  /* 0x1014bfd34 */
    *(uint64_t *)(frame + 0x2c14) = (v8_fd34 > 0x75e60000 ? 1 : 0);  /* 0x1014bfd48 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x29b0)) + (v8_fd34 > 0x75e60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bfd5c */
    _kill(0, 0x0, 0x0);  /* 0x1014bfd64 */
    uint64_t v8_fdbc = (0x58e0000 & ~ 0x87e87fa6b4942bcc) | (0x87e87fa6b4942bcc & ~ 0x58e0000) ^ (0x58e0000 & ~ 0x17b30000) | (0x17b30000 & ~ 0x58e0000);  /* 0x1014bfdbc */
    /* 0x1014bfdd0: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x2c04) = (0xf0cc0000 == (v8_fdbc | ~ (0x87e87fa6b4942bcc | ~ 0x17b30000)) - 0x64020000 + 0x64020000 ? 1 : 0);  /* 0x1014bfdf0 */
    uint64_t v8_fdfc = *(uint64_t *)((*(uint64_t *)(frame + 0x29a0)) + (0xf0cc0000 == (v8_fdbc | ~ (0x87e87fa6b4942bcc | ~ 0x17b30000)) - 0x64020000 + 0x64020000 ? 1 : 0));  /* 0x1014bfdfc */
    goto *(v8_fdfc);  /* unresolved indirect jump */  /* 0x1014bfe04 */
    *(uint64_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) = 0x8e7a461a;  /* 0x1014bfe18 */
    /* 0x1014bfe3c: eon w8, w8, w9 */
    uint64_t v8_fe74 = (0x790d0000 & ~ (0x1234ce05 | ~ 0x2784461a) & ~ 0x3000002 * 0xc932461a) | (0x1234ce05 | ~ 0x2784461a) & ~ 0x3000002 * 0xc932461a & ~ 0x790d0000;  /* 0x1014bfe74 */
    uint64_t v8_fe84 = (v8_fe74 ^ (0x790d0000 & ~ 0x91f9461a) | (0x91f9461a & ~ 0x790d0000)) | ~ (0x1234ce05 | ~ 0x2784461a) & ~ 0x3000002 * 0xc932461a | ~ 0x91f9461a;  /* 0x1014bfe84 */
    *(uint64_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) = *(uint32_t *)(0x19008f61a);  /* 0x1014bfea8 */
    *(uint64_t *)(frame + 0x2bf4) = (v8_fe84 == 0xeeaa461a ? 1 : 0);  /* 0x1014bfeac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2990)) + (v8_fe84 == 0xeeaa461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014bfec0 */
    uint64_t v8_ff08 = (0xa255afcc & ~ 0xb83338df) << (*(uint32_t *)(0x19008f61a)) - 0x1a669713 & 0x14d00000 + 0x6c650000 + (0xb52b0000 | ~ (0xa255afcc & ~ 0xb83338df) << (*(uint32_t *)(0x19008f61a)) - 0x1a669713 & 0x14d00000);  /* 0x1014bff08 */
    *(uint64_t *)(frame + 0x2bd4) = (v8_ff08 > 0x62060000 ? 1 : 0);  /* 0x1014bff1c */
    uint64_t v8_ff54 = (0x192c78f3 & ~ 0xf05c29d1) << (*(uint32_t *)(0x19008f61a)) - 0xe9705122 + 0x36140000 | 0x720a0000 & ~ (0x192c78f3 & ~ 0xf05c29d1) << (*(uint32_t *)(0x19008f61a)) - 0xe9705122 + 0x36140000 ^ 0x720a0000;  /* 0x1014bff54 */
    *(uint64_t *)(frame + 0x2bc4) = ((v8_ff54 * 0xeecb0000) < 0xd360000 ? 1 : 0);  /* 0x1014bff74 */
    uint64_t v8_ff80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2960)) + ((v8_ff54 * 0xeecb0000) < 0xd360000 ? 1 : 0));  /* 0x1014bff80 */
    goto *(v8_ff80);  /* unresolved indirect jump */  /* 0x1014bff88 */
    _nanosleep(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), 0x0);  /* 0x1014bff94 */
    uint64_t v8_ffdc = (0xa3f426c6 & ~ 0x3eec7e44) << (*(uint32_t *)(0x19008f61a)) - 0x9d185882 | 0x2a0f0000 + 0xff550000 - 0x75340000 - 0xff550000;  /* 0x1014bffdc */
    *(uint64_t *)(frame + 0x2bb4) = (v8_ffdc != 0xdebc0000 ? 1 : 0);  /* 0x1014bfff0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2950)) + (v8_ffdc != 0xdebc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c0004 */
    uint64_t v8_50 = (0x64130000 & (0xba7f5ffd | ~ 0x1e940000)) | (0xba7f5ffd | ~ 0x1e940000) & ~ 0x64130000 ^ (0x64130000 & ~ 0xf7d10000) | (0xf7d10000 & ~ 0x64130000);  /* 0x1014c0050 */
    *(uint64_t *)(frame + 0x2ba4) = ((v8_50 | 0x14120000) == 0xbf9a0000 ? 1 : 0);  /* 0x1014c0070 */
    uint64_t v8_7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2940)) + ((v8_50 | 0x14120000) == 0xbf9a0000 ? 1 : 0));  /* 0x1014c007c */
    goto *(v8_7c);  /* unresolved indirect jump */  /* 0x1014c0084 */
    *(uint64_t *)(frame + 0x2b94) = (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014c0090 */
    uint64_t v8_9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2930)) + (0 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1014c009c */
    goto *(v8_9c);  /* unresolved indirect jump */  /* 0x1014c00a4 */
    /* 0x1014c00c8: eon w9, w8, w10 */
    uint64_t v8_e4 = (0x9f140000 & ~ (0xda340000 | ~ (0x3564610b | ~ 0xcb0042ec)) & ~ 0xcb0042ec) | (0xda340000 | ~ (0x3564610b | ~ 0xcb0042ec)) & ~ 0xcb0042ec & ~ 0x9f140000;  /* 0x1014c00e4 */
    /* 0x1014c00f0: umull x9, w8, w9 */
    uint64_t v8_10c = (0x74c70000 < (0xa740000 >> (*(uint32_t *)(0x19008f61a))) + (v8_e4 - (0xa740000 >> (*(uint32_t *)(0x19008f61a)))) ? 1 : 0);  /* 0x1014c010c */
    *(uint64_t *)(frame + 0x2b84) = v8_10c;  /* 0x1014c0110 */
    uint64_t v9_14c = (0x0 & ~ 0x70b8ae6c) | (0x70b8ae6c & ~ 0x0) ^ (0x0 & ~ 0x5166df6f) | (0x5166df6f & ~ 0x0) | ~ 0xb8cc0000 * (0x0 & ~ 0x70b8ae6c) | (0x70b8ae6c & ~ 0x0) ^ (0x0 & ~ 0x5166df6f) | (0x5166df6f & ~ 0x0) & ~ 0xb8cc0000;  /* 0x1014c014c */
    uint64_t v8_158 = (0x0 & ~ 0x70b8ae6c) | (0x70b8ae6c & ~ 0x0) ^ (0x0 & ~ 0x5166df6f) | (0x5166df6f & ~ 0x0) | 0xb8cc0000 madd (0x0 & ~ 0x70b8ae6c) | (0x70b8ae6c & ~ 0x0) ^ (0x0 & ~ 0x5166df6f) | (0x5166df6f & ~ 0x0) & 0xb8cc0000;  /* 0x1014c0158 */
    *(uint64_t *)(frame + 0x2b74) = ((v8_158 * 0xdf330000) + (v8_158 * 0xdf330000) ^ 0x11c0000 - (v8_158 * 0xdf330000) & ~ 0x11c0000 != 0xc7350000 ? 1 : 0);  /* 0x1014c0188 */
    uint64_t v8_194 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2910)) + ((v8_158 * 0xdf330000) + (v8_158 * 0xdf330000) ^ 0x11c0000 - (v8_158 * 0xdf330000) & ~ 0x11c0000 != 0xc7350000 ? 1 : 0));  /* 0x1014c0194 */
    goto *(v8_194);  /* unresolved indirect jump */  /* 0x1014c019c */
    ___error(0, *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), 0x0);  /* 0x1014c01a0 */
    *(uint64_t *)(frame + 0x2b64) = 0x0;  /* 0x1014c01ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2900)) + 0x0));  /* unresolved indirect jump */  /* 0x1014c0200 */
    /* 0x1014c022c: umull x8, w8, w9 */
    uint64_t v8_238 = (0xf2dd3ffb ^ (frame + 0x0)) + (0xf2dd3ffb & (frame + 0x0)) >> (*(uint32_t *)(0x19008f61a)) & ~ (0xdee40000 ^ (0xf2dd3ffb ^ (frame + 0x0)) + (0xf2dd3ffb & (frame + 0x0)) >> (*(uint32_t *)(0x19008f61a)));  /* 0x1014c0238 */
    *(uint64_t *)(frame + 0x2b54) = (v8_238 > 0x66780000 ? 1 : 0);  /* 0x1014c0250 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x28f0)) + (v8_238 > 0x66780000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c0264 */
    *(uint64_t *)(frame + 0x2b44) = ((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014c0270 */
    uint64_t v8_27c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x28e0)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1014c027c */
    goto *(v8_27c);  /* unresolved indirect jump */  /* 0x1014c0284 */
    /* 0x1014c02b4: umull x8, w8, w9 */
    uint64_t v9_2d0 = (0x60200000 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) | ~ 0x5d6a0000 * (0x60200000 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) & ~ 0x5d6a0000;  /* 0x1014c02d0 */
    uint64_t v8_2dc = (0x60200000 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) | 0x5d6a0000 madd (0x60200000 >> (*(uint32_t *)(0x19008f61a))) >> (*(uint32_t *)(0x19008f61a)) & 0x5d6a0000;  /* 0x1014c02dc */
    *(uint64_t *)(frame + 0x2b34) = (v8_2dc > 0x8d0c0000 ? 1 : 0);  /* 0x1014c02f0 */
    uint64_t v9_33c = (0x35951ad4 / 0x4b0a6721) - 0x7fc40000 - 0x74c80000 + 0x7fc40000 & 0x56a50000 | ~ 0xc5af0000 * (0x35951ad4 / 0x4b0a6721) - 0x7fc40000 - 0x74c80000 + 0x7fc40000 & 0x56a50000 & ~ 0xc5af0000;  /* 0x1014c033c */
    uint64_t v8_348 = (0x35951ad4 / 0x4b0a6721) - 0x7fc40000 - 0x74c80000 + 0x7fc40000 & 0x56a50000 | 0xc5af0000 madd (0x35951ad4 / 0x4b0a6721) - 0x7fc40000 - 0x74c80000 + 0x7fc40000 & 0x56a50000 & 0xc5af0000;  /* 0x1014c0348 */
    *(uint64_t *)(frame + 0x2b24) = (v8_348 > 0x427b0000 ? 1 : 0);  /* 0x1014c035c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x28c0)) + (v8_348 > 0x427b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c0370 */
    *(uint64_t *)(frame + 0x2c94) = ((0x92dd0000 & ~ 0x5df2140c - 0x92dd0000 + 0x13642140c) > 0x65fc0000 ? 1 : 0);  /* 0x1014c03c8 */
    uint64_t v8_3d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2a30)) + ((0x92dd0000 & ~ 0x5df2140c - 0x92dd0000 + 0x13642140c) > 0x65fc0000 ? 1 : 0));  /* 0x1014c03d4 */
    goto *(v8_3d4);  /* unresolved indirect jump */  /* 0x1014c03dc */
    goto L_1014bfa64;  /* 0x1014c03e8 */
L_1014c03ec:;
    *(uint64_t *)(frame + 0x2ad4) = 0x0;  /* 0x1014c03f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2870)) + 0x0));  /* unresolved indirect jump */  /* 0x1014c0408 */
    *(uint64_t *)(frame + 0x2ad4) = 0x0;  /* 0x1014c0414 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2870)) + 0x0));  /* unresolved indirect jump */  /* 0x1014c0428 */
    uint64_t v10_470 = (0xc300000 | ~ (0xff0d9563 / 0xeb979e67) | ~ 0xb7ed0000) & ~ (0xff0d9563 / 0xeb979e67) | ~ 0xb7ed0000 & ~ 0xc300000 & 0x96f0000;  /* 0x1014c0470 */
    uint64_t v8_474 = (0xc300000 | ~ (0xff0d9563 / 0xeb979e67) | ~ 0xb7ed0000) & ~ (0xff0d9563 / 0xeb979e67) | ~ 0xb7ed0000 & ~ 0xc300000 + 0x96f0000;  /* 0x1014c0474 */
    *(uint64_t *)(frame + 0x2ac4) = ((v8_474 - v10_470) > 0xca630000 ? 1 : 0);  /* 0x1014c0494 */
    uint64_t v15_4d8 = (0x59060000 & ~ 0x14042) | (0x14042 & ~ 0x59060000) & ~ 0xeadb0000 * (0xeadb0000 & ~ (0x59060000 & ~ 0x14042) | (0x14042 & ~ 0x59060000));  /* 0x1014c04d8 */
    uint64_t v14_4e4 = (0x59060000 & ~ 0x14042) | (0x14042 & ~ 0x59060000) | 0xeadb0000 madd (0x59060000 & ~ 0x14042) | (0x14042 & ~ 0x59060000) & 0xeadb0000;  /* 0x1014c04e4 */
    *(uint64_t *)(frame + 0x2ab4) = ((v14_4e4 & 0xd09f0000) != 0xfd3b0000 ? 1 : 0);  /* 0x1014c04f4 */
    uint64_t v14_4fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x2850)) + ((v14_4e4 & 0xd09f0000) != 0xfd3b0000 ? 1 : 0));  /* 0x1014c04fc */
    goto *(v14_4fc);  /* unresolved indirect jump */  /* 0x1014c0504 */
    _objc_end_catch(sp + (*(uint32_t *)(0x19008f61a)), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), 0x0);  /* 0x1014c0508 */
    goto L_1014c52d0;  /* 0x1014c0510 */
L_1014c0514:;
    uint64_t t_514 = sub_1001850e0(0, *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), 0x0, 0x0, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c0514 */
    *(uint64_t *)(frame + 0x2844) = 0x0;  /* 0x1014c056c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x25e0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014c0580 */
    *(uint64_t *)(frame + 0x2834) = (0x101fd5000 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0);  /* 0x1014c058c */
    uint64_t v8_598 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x25d0)) + (0x101fd5000 == (*(uint32_t *)(0x19008f61a)) ? 1 : 0));  /* 0x1014c0598 */
    goto *(v8_598);  /* unresolved indirect jump */  /* 0x1014c05a0 */
    *(uint64_t *)(frame + 0x2824) = 0x1;  /* 0x1014c060c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x25c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014c0620 */
    uint64_t v10_658 = (0x32a7fd50 & ~ 0x147365f6 - 0x597c95f6) * 0xd5070000 & ~ 0xe5d30000 * (0xe5d30000 & ~ (0x32a7fd50 & ~ 0x147365f6 - 0x597c95f6) * 0xd5070000);  /* 0x1014c0658 */
    uint64_t v9_664 = (0x32a7fd50 & ~ 0x147365f6 - 0x597c95f6) * 0xd5070000 | 0xe5d30000 madd (0x32a7fd50 & ~ 0x147365f6 - 0x597c95f6) * 0xd5070000 & 0xe5d30000;  /* 0x1014c0664 */
    *(uint64_t *)(frame + 0x2814) = ((v9_664 + 0xc40000) > 0xde3b0000 ? 1 : 0);  /* 0x1014c0694 */
    uint64_t v9_6a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) + 0x25b0)) + ((v9_664 + 0xc40000) > 0xde3b0000 ? 1 : 0));  /* 0x1014c06a0 */
    goto *(v9_6a0);  /* unresolved indirect jump */  /* 0x1014c06a8 */
    /* 0x1014c06b0: movi v5.16b, #0x9e */
    /* 0x1014c06b8: bit v3.16b, v4.16b, v5.16b */
    /* 0x1014c06bc: bit v2.16b, v6.16b, v5.16b */
    /* 0x1014c06c8: movi v4.16b, #0x5a */
    /* 0x1014c06d0: bit v1.16b, v3.16b, v4.16b */
    /* 0x1014c06d4: bit v0.16b, v5.16b, v4.16b */
    /* 0x1014c06e0: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014c06e8: fmov x8, d0 */
    uint64_t v8_700 = ((0xe5d30000 | (0xe5d30000 >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))))) == (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) ? 1 : 0);  /* 0x1014c0700 */
    *(uint64_t *)(frame + 0x2804) = v8_700;  /* 0x1014c0704 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) + 0x25a0)) + v8_700));  /* unresolved indirect jump */  /* 0x1014c0718 */
    *(uint64_t *)(frame + 0x27f4) = 0x0;  /* 0x1014c0778 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) + 0x2590)) + 0x0));  /* unresolved indirect jump */  /* 0x1014c078c */
    *(uint64_t *)(frame + 0x3414) = 0x1;  /* 0x1014c07c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) + 0x31b0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014c07d4 */
    /* 0x1014c07fc: umull x8, w8, w9 */
    uint64_t v8_820 = (0x1e92f11e >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) * 0x2ac70000 ^ 0xfacb0000 + (0x1e92f11e >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) * 0x2ac70000 & 0xfacb0000;  /* 0x1014c0820 */
    *(uint64_t *)(frame + 0x3404) = (v8_820 == 0x1880000 ? 1 : 0);  /* 0x1014c083c */
    uint64_t v9_848 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) + 0x31a0)) + (v8_820 == 0x1880000 ? 1 : 0));  /* 0x1014c0848 */
    goto *(v9_848);  /* unresolved indirect jump */  /* 0x1014c0850 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x100)) */  /* 0x1014c0854 */
    uint64_t v9_8a8 = 0x49210000 ^ (0x7d5d0000 & ~ 0x110a795b6) | (0x110a795b6 & ~ 0x7d5d0000) ^ (0x7d5d0000 & ~ 0x761a0000) | (0x761a0000 & ~ 0x7d5d0000);  /* 0x1014c08a8 */
    uint64_t v8_8ac = (0x7d5d0000 & ~ 0x110a795b6) | (0x110a795b6 & ~ 0x7d5d0000) ^ (0x7d5d0000 & ~ 0x761a0000) | (0x761a0000 & ~ 0x7d5d0000) & ~ v9_8a8;  /* 0x1014c08ac */
    *(uint64_t *)(frame + 0x33f4) = ((v8_8ac * 0x66060000) != 0xe8170000 ? 1 : 0);  /* 0x1014c08cc */
    /* 0x1014c08f8: umull x8, w8, w9 */
    uint64_t v8_910 = (0x64130000 & ~ (0x84a62410 | ~ 0x95ff277d) >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) | (0x84a62410 | ~ 0x95ff277d) >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) & ~ 0x64130000;  /* 0x1014c0910 */
    *(uint64_t *)(frame + 0x33e4) = ((v8_910 ^ (0x64130000 & ~ 0xb8cc0000) | (0xb8cc0000 & ~ 0x64130000)) | 0x8f1f0000 == 0x81670000 ? 1 : 0);  /* 0x1014c0938 */
    uint64_t v8_944 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) + 0x3180)) + ((v8_910 ^ (0x64130000 & ~ 0xb8cc0000) | (0xb8cc0000 & ~ 0x64130000)) | 0x8f1f0000 == 0x81670000 ? 1 : 0));  /* 0x1014c0944 */
    goto *(v8_944);  /* unresolved indirect jump */  /* 0x1014c094c */
    _getpid();  /* 0x1014c0950 */
    /* 0x1014c0980: umull x8, w8, w9 */
    uint64_t v9_990 = (0x5272e40e | ~ 0x9ab938d8) & ~ 0x12302008 >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) & ~ 0x61130000;  /* 0x1014c0990 */
    uint64_t v10_994 = (0x5272e40e | ~ 0x9ab938d8) & ~ 0x12302008 >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) | ~ 0x61130000;  /* 0x1014c0994 */
    uint64_t v8_9a8 = (0x5272e40e | ~ 0x9ab938d8) & ~ 0x12302008 >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) | 0x61130000 madd (0x5272e40e | ~ 0x9ab938d8) & ~ 0x12302008 >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) & 0x61130000;  /* 0x1014c09a8 */
    *(uint64_t *)(frame + 0x33d4) = ((v8_9a8 + 0xf8b80000) - (0xf8b80000 & v8_9a8) > 0xcd6b0000 ? 1 : 0);  /* 0x1014c09d0 */
    uint64_t v8_9dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) + 0x3170)) + ((v8_9a8 + 0xf8b80000) - (0xf8b80000 & v8_9a8) > 0xcd6b0000 ? 1 : 0));  /* 0x1014c09dc */
    goto *(v8_9dc);  /* unresolved indirect jump */  /* 0x1014c09e4 */
    /* 0x1014c0a1c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x33c4) = ((0x3123c45d1e000000 >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) > 0x4700000 ? 1 : 0);  /* 0x1014c0a34 */
    uint64_t v8_a40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) + 0x3160)) + ((0x3123c45d1e000000 >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) > 0x4700000 ? 1 : 0));  /* 0x1014c0a40 */
    goto *(v8_a40);  /* unresolved indirect jump */  /* 0x1014c0a48 */
    *(uint64_t *)(frame + 0x33b4) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) ? 1 : 0);  /* 0x1014c0a54 */
    uint64_t v8_a60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) + 0x3150)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) ? 1 : 0));  /* 0x1014c0a60 */
    goto *(v8_a60);  /* unresolved indirect jump */  /* 0x1014c0a68 */
    *(uint64_t *)(frame + 0x33a4) = 0x0;  /* 0x1014c0ac8 */
    uint64_t v8_b18 = (0xee580000 & (0xa8000000 | (0xfc044fb2e9500000 & ~ 0xba890000))) | (0xa8000000 | (0xfc044fb2e9500000 & ~ 0xba890000)) & ~ 0xee580000;  /* 0x1014c0b18 */
    *(uint64_t *)(frame + 0x3394) = (v8_b18 > 0xa5420000 ? 1 : 0);  /* 0x1014c0b2c */
    uint64_t v8_b38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) + 0x3130)) + (v8_b18 > 0xa5420000 ? 1 : 0));  /* 0x1014c0b38 */
    goto *(v8_b38);  /* unresolved indirect jump */  /* 0x1014c0b40 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))), 0x0);  /* 0x1014c0b48 */
    uint64_t v9_b98 = (0x835a368c / 0x432a4232 + 0x19820000) | 0x4caa0000 madd (0x835a368c / 0x432a4232 + 0x19820000) & 0x4caa0000 ^ 0xd95e0000;  /* 0x1014c0b98 */
    uint64_t v8_b9c = (0x835a368c / 0x432a4232 + 0x19820000) | 0x4caa0000 madd (0x835a368c / 0x432a4232 + 0x19820000) & 0x4caa0000 | 0xd95e0000;  /* 0x1014c0b9c */
    *(uint64_t *)(frame + 0x3384) = ((v8_b9c & ~ v9_b98) == 0x77e80000 ? 1 : 0);  /* 0x1014c0bb4 */
    uint64_t v8_bc0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))))) + 0x3120)) + ((v8_b9c & ~ v9_b98) == 0x77e80000 ? 1 : 0));  /* 0x1014c0bc0 */
    goto *(v8_bc0);  /* unresolved indirect jump */  /* 0x1014c0bc8 */
L_1014c0bcc:;
    /* 0x1014c0be8: umull x8, w8, w9 */
    uint64_t v9_c00 = 0x26300000 & ~ (0x78964954 / 0x5d34b4aa) >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) ^ 0x26300000 - 0x26300000;  /* 0x1014c0c00 */
    uint64_t v9_c20 = ((0x78964954 / 0x5d34b4aa) >> (*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)))) + v9_c00 * 0xcd2c0000 == 0x1d060000 ? 1 : 0);  /* 0x1014c0c20 */
    *(uint64_t *)(t_957c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000);  /* 0x1014c0c34 */
    *(uint64_t *)(frame + 0x3374) = v9_c20;  /* 0x1014c0c38 */
    uint64_t v8_c44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000))) + 0x3110)) + v9_c20);  /* 0x1014c0c44 */
    goto *(v8_c44);  /* unresolved indirect jump */  /* 0x1014c0c4c */
    /* 0x1014c0c74: umull x8, w8, w9 */
    uint64_t v8_c84 = (0xf6ffb1ef & ~ 0x62219000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000)) + 0xc6340000;  /* 0x1014c0c84 */
    *(uint64_t *)(frame + 0x3354) = ((0x8ebc0000 | ~ v8_c84) & ~ (0x8ebc0000 & ~ v8_c84) > 0x9b120000 ? 1 : 0);  /* 0x1014c0cac */
    uint64_t v8_ce0 = (0x720a0000 & ~ (0x9240d644 / 0xaffd796b)) | (0x9240d644 / 0xaffd796b) & ~ 0x720a0000 ^ (0x720a0000 & ~ 0xc5af0000) | (0xc5af0000 & ~ 0x720a0000);  /* 0x1014c0ce0 */
    uint64_t v8_d00 = (v8_ce0 | ~ (0x9240d644 / 0xaffd796b) | ~ 0xc5af0000) | 0xeedf0000 ^ 0x11c0000 + (v8_ce0 | ~ (0x9240d644 / 0xaffd796b) | ~ 0xc5af0000) | 0xeedf0000 & 0x11c0000;  /* 0x1014c0d00 */
    *(uint64_t *)(frame + 0x3344) = (v8_d00 < 0xb3c00000 ? 1 : 0);  /* 0x1014c0d14 */
    uint64_t v8_d20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000))) + 0x30e0)) + (v8_d00 < 0xb3c00000 ? 1 : 0));  /* 0x1014c0d20 */
    goto *(v8_d20);  /* unresolved indirect jump */  /* 0x1014c0d28 */
    _nanosleep(t_957c, t_957c, 0x0);  /* 0x1014c0d34 */
    uint64_t v8_d94 = (0x4a6ac30e49831000 | ~ 0x79020000) | ~ 0x4a6ac30e79831000 | ~ 0xd39a0000 | ~ (0x4a6ac30e49831000 | ~ 0x79020000) | ~ 0x4a6ac30e79831000 | 0xd39a0000;  /* 0x1014c0d94 */
    *(uint64_t *)(frame + 0x3334) = ((0x30a10000 & ~ v8_d94) & ~ (v8_d94 & ~ 0x30a10000) != 0x6c190000 ? 1 : 0);  /* 0x1014c0dc0 */
    uint64_t v8_dcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000))) + 0x30d0)) + ((0x30a10000 & ~ v8_d94) & ~ (v8_d94 & ~ 0x30a10000) != 0x6c190000 ? 1 : 0));  /* 0x1014c0dcc */
    goto *(v8_dcc);  /* unresolved indirect jump */  /* 0x1014c0dd4 */
    uint64_t v8_e00 = (sp + (*(uint32_t *)(0x19008f61a))) & ~ (0 + 0xb1cffcfd) - (0xb1cffcfd & 0) | (0 + 0xb1cffcfd) - (0xb1cffcfd & 0) & ~ (sp + (*(uint32_t *)(0x19008f61a)));  /* 0x1014c0e00 */
    /* 0x1014c0e0c: umull x8, w8, w9 */
    uint64_t v8_e20 = ((v8_e00 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000))) > 0x5d780000 ? 1 : 0);  /* 0x1014c0e20 */
    *(uint64_t *)(frame + 0x3324) = v8_e20;  /* 0x1014c0e24 */
    uint64_t v8_e30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000))) + 0x30c0)) + v8_e20);  /* 0x1014c0e30 */
    goto *(v8_e30);  /* unresolved indirect jump */  /* 0x1014c0e38 */
    *(uint64_t *)(frame + 0x3314) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c0e44 */
    uint64_t v8_e50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000))) + 0x30b0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c0e50 */
    goto *(v8_e50);  /* unresolved indirect jump */  /* 0x1014c0e58 */
    uint64_t v9_eb0 = 0x9c2e0000 & ~ (0x0 & ~ 0x2e85d998) | (0x2e85d998 & ~ 0x0) ^ (0x0 & ~ 0x8f50000) | (0x8f50000 & ~ 0x0) ^ 0x9c2e0000 - 0x9c2e0000;  /* 0x1014c0eb0 */
    *(uint64_t *)(frame + 0x3304) = ((0x0 & ~ 0x2e85d998) | (0x2e85d998 & ~ 0x0) ^ (0x0 & ~ 0x8f50000) | (0x8f50000 & ~ 0x0) + v9_eb0 < 0xcd0b0000 ? 1 : 0);  /* 0x1014c0ec8 */
    *(uint64_t *)(frame + 0x32f4) = ((0x1829a2bd04ac0000 | (frame + 0x0)) madd (0x1829a2bd04ac0000 & (frame + 0x0)) == 0x84820000 ? 1 : 0);  /* 0x1014c0f2c */
    uint64_t v8_f38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000))) + 0x3090)) + ((0x1829a2bd04ac0000 | (frame + 0x0)) madd (0x1829a2bd04ac0000 & (frame + 0x0)) == 0x84820000 ? 1 : 0));  /* 0x1014c0f38 */
    goto *(v8_f38);  /* unresolved indirect jump */  /* 0x1014c0f40 */
    uint64_t t_f44 = (uint64_t)___error(0, t_957c, 0x0);  /* 0x1014c0f44 */
    uint64_t v8_f50 = ((*(uint32_t *)(t_f44)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c0f50 */
    *(uint64_t *)(frame + 0x32e4) = v8_f50;  /* 0x1014c0f54 */
    uint64_t v8_f60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000))) + 0x3080)) + v8_f50);  /* 0x1014c0f60 */
    goto *(v8_f60);  /* unresolved indirect jump */  /* 0x1014c0f68 */
    *(uint64_t *)(frame + 0x32d4) = 0x1;  /* 0x1014c0fb4 */
    /* 0x1014c0fd4: umull x8, w8, w9 */
    /* 0x1014c0ff0: umull x8, w8, w9 */
    uint64_t v8_ff4 = (0xe6f2f025 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000))) + 0xf5d70000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000));  /* 0x1014c0ff4 */
    *(uint64_t *)(frame + 0x32c4) = (v8_ff4 > 0xf9760000 ? 1 : 0);  /* 0x1014c1008 */
    uint64_t v8_1014 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000))) + 0x3060)) + (v8_ff4 > 0xf9760000 ? 1 : 0));  /* 0x1014c1014 */
    goto *(v8_1014);  /* unresolved indirect jump */  /* 0x1014c101c */
    *(uint64_t *)(t_957c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c1030 */
    goto L_1014c0bcc;  /* 0x1014c1034 */
L_1014c1038:;
L_1014c103c:;
    *(uint64_t *)(frame + 0x3274) = 0x1;  /* 0x1014c10a0 */
    *(uint64_t *)(frame + 0x3264) = 0;  /* 0x1014c10a4 */
    uint64_t v8_10a8 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c10a8 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_10a8 + 0x3000)));  /* unresolved indirect jump */  /* 0x1014c10b8 */
    *(uint64_t *)(frame + 0x3254) = 0x0;  /* 0x1014c10c0 */
    uint64_t v20_10c4 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c10c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v20_10c4 + 0x2ff0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014c10d4 */
    uint64_t v16_10d8 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c10d8 */
    *(uint64_t *)(frame + 0x3244) = ((0x7fe7731319360000 & ~ 0xce770000 - 0xffcee626f0770000) + 0x81310000 < 0xae340000 ? 1 : 0);  /* 0x1014c1138 */
    /* 0x1014c116c: umull x14, w14, w12 */
    uint64_t v14_1170 = (0x2f66d792 / 0xdb0630d4) * 0xceef0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c1170 */
    *(uint64_t *)(frame + 0x3234) = ((v14_1170 - 0xe7780000) > 0xd7a90000 ? 1 : 0);  /* 0x1014c1180 */
    goto *(*(uint64_t *)((*(uint64_t *)(v16_10d8 + 0x2fd0)) + ((v14_1170 - 0xe7780000) > 0xd7a90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c1190 */
    _objc_end_catch(t_f44, t_957c, 0x0);  /* 0x1014c1194 */
    uint64_t v20_1198 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c1198 */
    goto L_1014c52d0;  /* 0x1014c119c */
L_1014c11a0:;
    uint64_t t_11a0 = sub_1001850e0(0, t_957c, 0x0, 0x0, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c11a0 */
    uint64_t v8_11a8 = (t_11a0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c11a8 */
    *(uint64_t *)(frame + 0x2cb4) = v8_11a8;  /* 0x1014c11ac */
    uint64_t v9_11b0 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c11b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_11b0 + 0x2a50)) + v8_11a8));  /* unresolved indirect jump */  /* 0x1014c11c0 */
    /* 0x1014c1234: umull x8, w8, w9 */
    uint64_t v8_1238 = 0x25174d8d41873c8c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c1238 */
    *(uint64_t *)(frame + 0x2aa4) = ((v8_1238 * 0x8c270000) < 0xf9630000 ? 1 : 0);  /* 0x1014c1258 */
    uint64_t v9_125c = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c125c */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_125c + 0x2840)) + ((v8_1238 * 0x8c270000) < 0xf9630000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c126c */
    uint64_t t_1280 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000), 0x165a00000, 0x0);  /* 0x1014c1280 */
    uint64_t t_1290 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000), 0x0);  /* 0x1014c1290 */
    uint64_t t_1298 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1290);  /* 0x1014c1298 */
    uint64_t v2_12a4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000) + 0x101934000;  /* 0x1014c12a4 */
    uint64_t t_12b0 = (uint64_t)_dispatch_after(t_1280, t_1298, v2_12a4);  /* 0x1014c12b0 */
    _objc_release(t_1298);  /* 0x1014c12b8 */
    uint64_t v0_12c0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000;  /* 0x1014c12c0 */
    uint64_t t_12c8 = sub_100af9a94(v0_12c0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000), v2_12a4, 0x0, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c12c8 */
    *(uint64_t *)(frame + 0x1d0) = 0;  /* 0x1014c12cc */
    goto L_1014c12e0;  /* 0x1014c12d0 */
L_1014c12d4:;
    _objc_begin_catch(t_12c8, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000), v2_12a4);  /* 0x1014c12d4 */
    *(uint64_t *)(frame + 0x1d0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c12dc */
L_1014c12e0:;
    /* 0x1014c1318: svc #0x80 */
    /* 0x1014c1320: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000))) goto L_1014c133c;  /* 0x1014c1328 */
L_1014c132c:;
    /* 0x1014c1338: svc #0x80 */
L_1014c133c:;
    uint64_t v16_1340 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1014c1340 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x110)) = v16_1340;  /* 0x1014c134c */
    *(uint64_t *)(frame + 0x2c94) = ((0x92dd0000 & ~ 0x5df2140c - 0x92dd0000 + 0x13642140c) > 0x65fc0000 ? 1 : 0);  /* 0x1014c139c */
    uint64_t v9_13a0 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c13a0 */
    uint64_t v8_13a8 = *(uint64_t *)((*(uint64_t *)(v9_13a0 + 0x2a30)) + ((0x92dd0000 & ~ 0x5df2140c - 0x92dd0000 + 0x13642140c) > 0x65fc0000 ? 1 : 0));  /* 0x1014c13a8 */
    goto *(v8_13a8);  /* unresolved indirect jump */  /* 0x1014c13d0 */
    /* 0x1014c13d4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c13dc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x18) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c13dc */
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c13e0 */
    uint64_t t_13e4 = sub_10157f584(*(uint64_t *)(frame + 0x28), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000), 0x0, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c13e4 */
    /* 0x1014c143c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c1444 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c1444 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c1448 */
    uint64_t t_144c = sub_10157f584(*(uint64_t *)(frame + 0x28), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000), 0x0, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c144c */
    *(uint64_t *)(frame + 0x2724) = ((0x5cae2ab8b16c0000 & ~ 0x1d290000) | ~ 0x5cae2ab8bd6d0000 > 0x49400000 ? 1 : 0);  /* 0x1014c1450 */
    uint64_t v8_1454 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c1454 */
    uint64_t v8_145c = *(uint64_t *)((*(uint64_t *)(v8_1454 + 0x24c0)) + ((0x5cae2ab8b16c0000 & ~ 0x1d290000) | ~ 0x5cae2ab8bd6d0000 > 0x49400000 ? 1 : 0));  /* 0x1014c145c */
    goto *(v8_145c);  /* unresolved indirect jump */  /* 0x1014c1464 */
    *(uint64_t *)(frame + 0x1b94) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c1484 */
    uint64_t v11_1488 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v16_10d8 + 0x2fd0)) + ((v14_1170 - 0xe7780000) > 0xd7a90000 ? 1 : 0))) + 0x1930);  /* 0x1014c1488 */
    goto *(*(uint64_t *)(v11_1488 + 0x8));  /* unresolved indirect jump */  /* 0x1014c1494 */
    /* 0x1014c14a0: scvtf s0, s0 */
    /* 0x1014c14a8: fmov s1, w12 */
    /* 0x1014c14ac: fdiv s0, s0, s1 */
    /* 0x1014c14b4: scvtf s2, s2 */
    /* 0x1014c14b8: fdiv s1, s2, s1 */
    *(uint64_t *)(0x15340000) = *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8);  /* 0x1014c14bc */
    *(uint64_t *)(0x15340000 + 0x8) = *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8);  /* 0x1014c14bc */
    /* 0x1014c14f4: umull x11, w11, w12 */
    uint64_t v12_1508 = ((0x4affef5f & ~ 0xbbb60000) - (0xbbb60000 & ~ 0x4affef5f) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8)) > 0x646a0000 ? 1 : 0);  /* 0x1014c1508 */
    /* 0x1014c1514: scvtf s0, s0 */
    /* 0x1014c151c: fmov s1, w13 */
    /* 0x1014c1520: fdiv s0, s0, s1 */
    /* 0x1014c1528: scvtf s2, s2 */
    /* 0x1014c152c: fdiv s1, s2, s1 */
    *(uint64_t *)(0x15340000) = *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8);  /* 0x1014c1530 */
    *(uint64_t *)(0x15340000 + 0x8) = *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8);  /* 0x1014c1530 */
    *(uint64_t *)(frame + 0x1b84) = v12_1508;  /* 0x1014c1538 */
    uint64_t v13_153c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v16_10d8 + 0x2fd0)) + ((v14_1170 - 0xe7780000) > 0xd7a90000 ? 1 : 0))) + 0x1920);  /* 0x1014c153c */
    goto *(*(uint64_t *)(v13_153c + v12_1508));  /* unresolved indirect jump */  /* 0x1014c1548 */
    *(uint64_t *)(frame + 0x1d0) = 0;  /* 0x1014c154c */
    *(uint64_t *)(frame + 0x1b74) = *(uint8_t *)(0xae2b0000);  /* 0x1014c1550 */
    uint64_t v8_155c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x1910)) + *(uint8_t *)(0xae2b0000));  /* 0x1014c155c */
    goto *(v8_155c);  /* unresolved indirect jump */  /* 0x1014c1564 */
    uint64_t t_1588 = sub_1015cfa80(v10_e71c, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x101fd1000, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c1588 */
    uint64_t t_1594 = sub_1014a2d34(t_1588, *(uint64_t *)(frame + 0x70), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c1594 */
    *(uint64_t *)(frame + 0x1d0) = 0;  /* 0x1014c1598 */
    *(uint64_t *)(frame + 0x1b64) = t_1594;  /* 0x1014c159c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x1900)) + t_1594));  /* unresolved indirect jump */  /* 0x1014c15b0 */
    *(uint64_t *)(frame + 0x1b54) = ((0x309d2d7 / 0x2b96990f) | 0xfdfa0000 ^ 0x104b0000 < 0x2f540000 ? 1 : 0);  /* 0x1014c1600 */
    /* 0x1014c1640: umull x14, w14, w12 */
    uint64_t v14_164c = ((0x6e5d3f21 | ~ 0xb13b92e0 + 0x1494092e0) | ~ 0xa8260000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8)) < 0xb5f40000 ? 1 : 0);  /* 0x1014c164c */
    *(uint64_t *)(frame + 0x1b44) = v14_164c;  /* 0x1014c1650 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x18e0)) + v14_164c));  /* unresolved indirect jump */  /* 0x1014c1660 */
    uint64_t t_1684 = sub_1015cfa80(v10_e71c, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x101fd1000, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c1684 */
    uint64_t v11_16e0 = (0xf4e2de12 | ~ 0xff2a65a3) & ~ 0xf4224402 & 0xa1fd0000 | (0xf4e2de12 | ~ 0xff2a65a3) & ~ 0xf4224402 & ~ 0xa1fd0000 + 0xde020000;  /* 0x1014c16e0 */
    *(uint64_t *)(frame + 0x1b34) = ((v11_16e0 | 0x2aa10000) madd (v11_16e0 & 0x2aa10000) == 0xc9210000 ? 1 : 0);  /* 0x1014c1718 */
    uint64_t v15_1754 = (0x199e33363 | ~ 0xaba0000) & 0x19bfb3363 - 0x7a7d0000 & ~ 0x1bf80000 * (0x1bf80000 & ~ (0x199e33363 | ~ 0xaba0000) & 0x19bfb3363 - 0x7a7d0000);  /* 0x1014c1754 */
    uint64_t v14_1760 = (0x199e33363 | ~ 0xaba0000) & 0x19bfb3363 - 0x7a7d0000 | 0x1bf80000 madd (0x199e33363 | ~ 0xaba0000) & 0x19bfb3363 - 0x7a7d0000 & 0x1bf80000;  /* 0x1014c1760 */
    *(uint64_t *)(frame + 0x1b24) = (v14_1760 < 0xade30000 ? 1 : 0);  /* 0x1014c176c */
    uint64_t v14_1774 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x18c0)) + (v14_1760 < 0xade30000 ? 1 : 0));  /* 0x1014c1774 */
    goto *(v14_1774);  /* unresolved indirect jump */  /* 0x1014c177c */
    uint64_t t_1788 = sub_1014a2d34(t_1684, *(uint64_t *)(frame + 0x78), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c1788 */
    uint64_t v10_17cc = (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x71f00000) | ~ 0x2b0e9ffaf75f0d6 + 0x2b0e9ffaf75f0d6 + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c17cc */
    *(uint64_t *)(frame + 0x1b14) = (v10_17cc < 0xe430000 ? 1 : 0);  /* 0x1014c17e0 */
    uint64_t v10_17e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x18b0)) + (v10_17cc < 0xe430000 ? 1 : 0));  /* 0x1014c17e8 */
    goto *(v10_17e8);  /* unresolved indirect jump */  /* 0x1014c17f0 */
    *(uint64_t *)(frame + 0x1b04) = ((0x86cb6da0 | ~ 0x6fc18269 + 0xd2740000) | ~ 0x740e0000 == 0x21510000 ? 1 : 0);  /* 0x1014c183c */
    uint64_t v11_1844 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x18a0)) + ((0x86cb6da0 | ~ 0x6fc18269 + 0xd2740000) | ~ 0x740e0000 == 0x21510000 ? 1 : 0));  /* 0x1014c1844 */
    goto *(v11_1844);  /* unresolved indirect jump */  /* 0x1014c184c */
    *(uint64_t *)(frame + 0x1d0) = 0;  /* 0x1014c1850 */
    *(uint64_t *)(frame + 0x1af4) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x70))) < (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8)) ? 0 : t_1788);  /* 0x1014c1854 */
    uint64_t v8_1860 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x1890)) + ((*(uint32_t *)(*(uint64_t *)(frame + 0x70))) < (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8)) ? 0 : t_1788));  /* 0x1014c1860 */
    goto *(v8_1860);  /* unresolved indirect jump */  /* 0x1014c1868 */
    uint64_t v9_18c4 = (0x4fd80000 & ~ (0x579fbceb | ~ 0xb68c0000)) | ~ (0x579fbceb | ~ 0xb68c0000) | ~ 0x4fd80000 & 0x2000000 | ~ (0x4fd80000 & ~ (0x579fbceb | ~ 0xb68c0000)) | ~ (0x579fbceb | ~ 0xb68c0000) | ~ 0x4fd80000 | ~ 0x2c8b0000;  /* 0x1014c18c4 */
    *(uint64_t *)(frame + 0x1ae4) = (v9_18c4 < 0x58c00000 ? 1 : 0);  /* 0x1014c18d8 */
    uint64_t v9_18e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x1880)) + (v9_18c4 < 0x58c00000 ? 1 : 0));  /* 0x1014c18e0 */
    goto *(v9_18e0);  /* unresolved indirect jump */  /* 0x1014c18e8 */
    *(uint64_t *)(frame + 0x3644) = v10_e72c;  /* 0x1014c18f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x33e0)) + v10_e72c));  /* unresolved indirect jump */  /* 0x1014c1908 */
L_1014c190c:;
    uint64_t v8_1954 = (0x1d295ff7 & ~ 0x789b9113 - 0x1d295ff7 + 0x65b2cee4) * 0xbbea0000 | 0x7f9c0000 + 0xc5850000 - (0xc5850000 & (0x1d295ff7 & ~ 0x789b9113 - 0x1d295ff7 + 0x65b2cee4) * 0xbbea0000 | 0x7f9c0000);  /* 0x1014c1954 */
    *(uint64_t *)(frame + 0x37e4) = (v8_1954 > 0x1c250000 ? 1 : 0);  /* 0x1014c1968 */
    uint64_t v8_1974 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x3580)) + (v8_1954 > 0x1c250000 ? 1 : 0));  /* 0x1014c1974 */
    goto *(v8_1974);  /* unresolved indirect jump */  /* 0x1014c197c */
    *(uint64_t *)(frame + 0x37d4) = ((0xaceb80e1 / 0xd8c414de) | 0x7ff60000 * 0xa6fa0000 < 0x30330000 ? 1 : 0);  /* 0x1014c19cc */
    uint64_t v9_19d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x3570)) + ((0xaceb80e1 / 0xd8c414de) | 0x7ff60000 * 0xa6fa0000 < 0x30330000 ? 1 : 0));  /* 0x1014c19d8 */
    goto *(v9_19d8);  /* unresolved indirect jump */  /* 0x1014c19e0 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xf0)) */  /* 0x1014c19e4 */
    /* 0x1014c1a1c: umull x8, w8, w9 */
    uint64_t v8_1a20 = (0xffffffffeb93180e | ~ 0x560000) | ~ (0x560000 | ~ 0xffffffffeb93180e) >> (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c1a20 */
    *(uint64_t *)(frame + 0x37c4) = ((v8_1a20 & (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) > 0x7dfe0000 ? 1 : 0);  /* 0x1014c1a38 */
    uint64_t v8_1a80 = (0x3590000 & ~ (0xeb2debc4 / 0xf2e348ea) & 0x362d0000) | (0xeb2debc4 / 0xf2e348ea) & 0x362d0000 & ~ 0x3590000 ^ (0x3590000 & ~ 0x32650000) | (0x32650000 & ~ 0x3590000);  /* 0x1014c1a80 */
    uint64_t v8_1aa0 = (v8_1a80 | ~ (0xeb2debc4 / 0xf2e348ea) & 0x362d0000 | ~ 0x32650000) + (0xd24d0000 & ~ (v8_1a80 | ~ (0xeb2debc4 / 0xf2e348ea) & 0x362d0000 | ~ 0x32650000) ^ 0xd24d0000 - 0xd24d0000);  /* 0x1014c1aa0 */
    *(uint64_t *)(frame + 0x37b4) = (v8_1aa0 == 0xc0e60000 ? 1 : 0);  /* 0x1014c1ab4 */
    uint64_t v8_1ac0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x3550)) + (v8_1aa0 == 0xc0e60000 ? 1 : 0));  /* 0x1014c1ac0 */
    goto *(v8_1ac0);  /* unresolved indirect jump */  /* 0x1014c1ac8 */
    _getpid();  /* 0x1014c1acc */
    uint64_t v9_1b0c = (0x2f260000 & ~ 0x931c5cdd85937432 - 0x2f260000 + 0x931c5cddaab57432) & ~ 0xe0220000 * (0xe0220000 & ~ (0x2f260000 & ~ 0x931c5cdd85937432 - 0x2f260000 + 0x931c5cddaab57432));  /* 0x1014c1b0c */
    uint64_t v8_1b18 = (0x2f260000 & ~ 0x931c5cdd85937432 - 0x2f260000 + 0x931c5cddaab57432) | 0xe0220000 madd (0x2f260000 & ~ 0x931c5cdd85937432 - 0x2f260000 + 0x931c5cddaab57432) & 0xe0220000;  /* 0x1014c1b18 */
    *(uint64_t *)(frame + 0x37a4) = ((v8_1b18 + 0x1c590000) > 0x73930000 ? 1 : 0);  /* 0x1014c1b38 */
    uint64_t v8_1b44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x3540)) + ((v8_1b18 + 0x1c590000) > 0x73930000 ? 1 : 0));  /* 0x1014c1b44 */
    goto *(v8_1b44);  /* unresolved indirect jump */  /* 0x1014c1b4c */
    *(uint64_t *)(frame + 0x3794) = 0x1;  /* 0x1014c1ba8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x3530)) + 0x1));  /* unresolved indirect jump */  /* 0x1014c1bbc */
    *(uint64_t *)(frame + 0x3784) = (0 > (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8)) ? 1 : 0);  /* 0x1014c1bc8 */
    uint64_t v8_1bd4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x3520)) + (0 > (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8)) ? 1 : 0));  /* 0x1014c1bd4 */
    goto *(v8_1bd4);  /* unresolved indirect jump */  /* 0x1014c1bdc */
    *(uint64_t *)(frame + 0x3774) = 0x0;  /* 0x1014c1c30 */
    *(uint64_t *)(frame + 0x3764) = ((0x4d170000 & ~ 0xff1bcf1f) | ~ (0x4d170000 | ~ 0xff1bcf1f) | 0x16140000 & 0x1f370000 == 0x81bb0000 ? 1 : 0);  /* 0x1014c1c84 */
    uint64_t v8_1c90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x3500)) + ((0x4d170000 & ~ 0xff1bcf1f) | ~ (0x4d170000 | ~ 0xff1bcf1f) | 0x16140000 & 0x1f370000 == 0x81bb0000 ? 1 : 0));  /* 0x1014c1c90 */
    goto *(v8_1c90);  /* unresolved indirect jump */  /* 0x1014c1c98 */
    _kill(0, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c1ca0 */
    uint64_t v8_1cec = (0xa91e0516 / 0x2f375101) & 0xf0880000 | ~ (0xa91e0516 / 0x2f375101) | ~ 0xf0880000 * 0xfe8f0000 + (0xa91e0516 / 0x2f375101) & 0xf0880000 | ~ (0xa91e0516 / 0x2f375101) | ~ 0xf0880000 * 0xfe8f0000 ^ 0x443c0000;  /* 0x1014c1cec */
    uint64_t v8_1cf0 = v8_1cec - (0xa91e0516 / 0x2f375101) & 0xf0880000 | ~ (0xa91e0516 / 0x2f375101) | ~ 0xf0880000 * 0xfe8f0000 & ~ 0x443c0000;  /* 0x1014c1cf0 */
    *(uint64_t *)(frame + 0x3754) = (v8_1cf0 != 0xfadb0000 ? 1 : 0);  /* 0x1014c1d04 */
    uint64_t v8_1d10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) + 0x34f0)) + (v8_1cf0 != 0xfadb0000 ? 1 : 0));  /* 0x1014c1d10 */
    goto *(v8_1d10);  /* unresolved indirect jump */  /* 0x1014c1d18 */
    *(uint64_t *)(t_e800) = *(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000);  /* 0x1014c1d2c */
    *(uint64_t *)(t_e800) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c1da0 */
    *(uint64_t *)(frame + 0x3744) = ((0xdd0000 & ~ 0x157d0000) - (0x157d0000 & ~ 0xdd0000) + 0x1a3c0000 > 0xa74e0000 ? 1 : 0);  /* 0x1014c1da4 */
    uint64_t v8_1dac = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x34e0);  /* 0x1014c1dac */
    goto *(*(uint64_t *)(v8_1dac + ((0xdd0000 & ~ 0x157d0000) - (0x157d0000 & ~ 0xdd0000) + 0x1a3c0000 > 0xa74e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c1db8 */
    goto L_1014c2064;  /* 0x1014c1dbc */
L_1014c1dc0:;
    _nanosleep(t_e800, t_e800, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c1dc8 */
    /* 0x1014c1de8: umull x8, w8, w9 */
    uint64_t v8_1dec = 0xf9cd5980 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c1dec */
    *(uint64_t *)(frame + 0x3724) = ((v8_1dec + 0x190000) | 0x9a950000 == 0x337b0000 ? 1 : 0);  /* 0x1014c1e18 */
    uint64_t v9_1e20 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x34c0);  /* 0x1014c1e20 */
    goto *(*(uint64_t *)(v9_1e20 + ((v8_1dec + 0x190000) | 0x9a950000 == 0x337b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c1e2c */
    /* 0x1014c1e58: umull x9, w8, w9 */
    uint64_t v9_1e5c = 0x456c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c1e5c */
    *(uint64_t *)(frame + 0x3714) = (0x41d70000 == (v9_1e5c + (v9_1e5c - 0xefd786a9)) ? 1 : 0);  /* 0x1014c1e78 */
    uint64_t v9_1e80 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x34b0);  /* 0x1014c1e80 */
    goto *(*(uint64_t *)(v9_1e80 + (0x41d70000 == (v9_1e5c + (v9_1e5c - 0xefd786a9)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c1e8c */
    /* 0x1014c1eb8: umull x9, w8, w9 */
    uint64_t v9_1ebc = 0x456c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c1ebc */
    *(uint64_t *)(frame + 0x3714) = (0x41d70000 == (v9_1ebc + (v9_1ebc - 0xefd786a9)) ? 1 : 0);  /* 0x1014c1ed8 */
    uint64_t v9_1ee0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x34b0);  /* 0x1014c1ee0 */
    goto *(*(uint64_t *)(v9_1ee0 + (0x41d70000 == (v9_1ebc + (v9_1ebc - 0xefd786a9)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c1eec */
    uint64_t v8_1ef4 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c1ef4 */
    *(uint64_t *)(frame + 0x3704) = v8_1ef4;  /* 0x1014c1ef8 */
    uint64_t v9_1f00 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x34a0);  /* 0x1014c1f00 */
    goto *(*(uint64_t *)(v9_1f00 + v8_1ef4));  /* unresolved indirect jump */  /* 0x1014c1f0c */
    uint64_t v8_1f64 = (0x32256f93 | ~ 0xb860f0b9) + 0xacff0000 | 0xd67d0000 madd (0x32256f93 | ~ 0xb860f0b9) + 0xacff0000 & 0xd67d0000 ^ 0xc0fa0000;  /* 0x1014c1f64 */
    *(uint64_t *)(frame + 0x36f4) = (v8_1f64 < 0xb4820000 ? 1 : 0);  /* 0x1014c1f78 */
    uint64_t v10_1f8c = (*(uint32_t *)(0x338b0000 + 0x4e4)) & ~ (*(uint32_t *)(0x82530000 + 0x4e8)) * (*(uint32_t *)(0x82530000 + 0x4e8)) & ~ (*(uint32_t *)(0x338b0000 + 0x4e4));  /* 0x1014c1f8c */
    uint64_t v8_1f98 = (*(uint32_t *)(0x338b0000 + 0x4e4)) | (*(uint32_t *)(0x82530000 + 0x4e8)) madd (*(uint32_t *)(0x338b0000 + 0x4e4)) & (*(uint32_t *)(0x82530000 + 0x4e8));  /* 0x1014c1f98 */
    uint64_t v8_1fc0 = ((v8_1f98 | 0x58fb0000) * 0xae2b0000 | 0x1d290000 madd (v8_1f98 | 0x58fb0000) * 0xae2b0000 & 0x1d290000 < (sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) ? 1 : 0);  /* 0x1014c1fc0 */
    *(uint64_t *)(frame + 0x36e4) = v8_1fc0;  /* 0x1014c1fc4 */
    uint64_t v9_1fcc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3480);  /* 0x1014c1fcc */
    goto *(*(uint64_t *)(v9_1fcc + v8_1fc0));  /* unresolved indirect jump */  /* 0x1014c1fd8 */
    ___error(0, t_e800, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c1fdc */
    /* 0x1014c1ffc: umull x8, w8, w9 */
    uint64_t v8_2000 = 0x750fb121 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2000 */
    uint64_t v8_2038 = (0x32d90000 & ~ (v8_2000 | 0xf3d70000)) | (v8_2000 | 0xf3d70000) & ~ 0x32d90000 ^ (0x32d90000 & ~ 0xf6160000) | (0xf6160000 & ~ 0x32d90000);  /* 0x1014c2038 */
    *(uint64_t *)(frame + 0x36d4) = (v8_2038 > 0x80f0000 ? 1 : 0);  /* 0x1014c204c */
    uint64_t v9_2054 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3470);  /* 0x1014c2054 */
    goto *(*(uint64_t *)(v9_2054 + (v8_2038 > 0x80f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2060 */
L_1014c2064:;
    uint64_t v9_2080 = (0x30020 & ~ (sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8)))) * (sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))) & ~ 0x30020;  /* 0x1014c2080 */
    uint64_t v8_208c = (0x30020 | (sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8)))) madd (0x30020 & (sp + (*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8))));  /* 0x1014c208c */
    *(uint64_t *)(frame + 0x36c4) = ((v8_208c ^ 0x80bb0000) + (v8_208c & 0x80bb0000) + 0x27dd0000 > 0x9bbd0000 ? 1 : 0);  /* 0x1014c20c4 */
    uint64_t v10_20cc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3460);  /* 0x1014c20cc */
    goto *(*(uint64_t *)(v10_20cc + ((v8_208c ^ 0x80bb0000) + (v8_208c & 0x80bb0000) + 0x27dd0000 > 0x9bbd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c20d8 */
    uint64_t v8_20e0 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c20e0 */
    *(uint64_t *)(frame + 0x36b4) = v8_20e0;  /* 0x1014c20e4 */
    uint64_t v9_20ec = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3450);  /* 0x1014c20ec */
    goto *(*(uint64_t *)(v9_20ec + v8_20e0));  /* unresolved indirect jump */  /* 0x1014c20f8 */
    uint64_t v8_2148 = (((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000) + 0x201605025e00000 | 0xe8ee0000 != 0xc180000 ? 1 : 0);  /* 0x1014c2148 */
    *(uint64_t *)(frame + 0x36a4) = v8_2148;  /* 0x1014c214c */
    uint64_t v8_2190 = (t_1788 & ~ 0x754e71d7) | (0x754e71d7 & ~ t_1788) ^ (t_1788 & ~ 0xd4b50000) | (0xd4b50000 & ~ t_1788) | ~ (0x754e71d7 | ~ 0xd4b50000);  /* 0x1014c2190 */
    *(uint64_t *)(frame + 0x3694) = ((v8_2190 + 0xcba50000) & 0xe6bf0000 > 0x77310000 ? 1 : 0);  /* 0x1014c21bc */
    uint64_t v9_21c4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3430);  /* 0x1014c21c4 */
    goto *(*(uint64_t *)(v9_21c4 + ((v8_2190 + 0xcba50000) & 0xe6bf0000 > 0x77310000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c21d0 */
    *(uint64_t *)(frame + 0x3644) = v10_e72c;  /* 0x1014c21dc */
    uint64_t v8_21e4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x33e0);  /* 0x1014c21e4 */
    goto *(*(uint64_t *)(v8_21e4 + v10_e72c));  /* unresolved indirect jump */  /* 0x1014c21f0 */
    *(uint64_t *)(frame + 0x3634) = 0x1;  /* 0x1014c2234 */
    /* 0x1014c2270: umull x14, w14, w11 */
    uint64_t v14_2274 = 0x3893c3f32a5e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2274 */
    *(uint64_t *)(frame + 0x3624) = ((v14_2274 ^ 0x7b800000) > 0x756a0000 ? 1 : 0);  /* 0x1014c2284 */
    uint64_t v15_2288 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x33c0);  /* 0x1014c2288 */
    goto *(*(uint64_t *)(v15_2288 + ((v14_2274 ^ 0x7b800000) > 0x756a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2294 */
    _objc_end_catch(0, t_e800, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c2298 */
    goto L_1014c52d0;  /* 0x1014c22a0 */
L_1014c22a4:;
    uint64_t t_22a4 = sub_1001850e0(0, t_e800, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c22a4 */
    /* 0x1014c22c4: umull x17, w17, w23 */
    uint64_t v17_22c8 = 0xffffffffddb371a2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c22c8 */
    uint64_t v17_22f0 = (0xdea50000 & ~ v17_22c8) | (v17_22c8 & ~ 0xdea50000) + (0xbf7e0000 | ~ (0xdea50000 & ~ v17_22c8)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c22f0 */
    *(uint64_t *)(0x3590000 + 0x2c) = (v17_22f0 > 0x29f90000 ? 1 : 0);  /* 0x1014c2304 */
    uint64_t v22_2314 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2314 */
    goto *(0x29f90000);  /* unresolved indirect jump */  /* 0x1014c231c */
    *(uint64_t *)(0x3590000 + 0x1c) = 0x1;  /* 0x1014c235c */
    goto *(0xa5030000);  /* unresolved indirect jump */  /* 0x1014c236c */
    uint64_t v17_237c = (a1 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c237c */
    *(uint64_t *)(0x3590000 + 0xc) = v17_237c;  /* 0x1014c2380 */
    goto *(0xa5030000);  /* unresolved indirect jump */  /* 0x1014c2390 */
    /* 0x1014c23d0: eon w28, w17, w8 */
    /* 0x1014c23e4: umull x17, w17, w28 */
    uint64_t v17_23e8 = (0xc0d10000 | ~ (0x1eb63e20 | ~ 0x62145fd1) & ~ (0x1eb63e20 & ~ 0x62145fd1)) & ~ 0x1eb63e20 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c23e8 */
    *(uint64_t *)(v22_2314 + 0x100) = ((v17_23e8 & ~ 0xe3910000) - (0xe3910000 & ~ v17_23e8) < 0x76e40000 ? 1 : 0);  /* 0x1014c2410 */
    goto *(0x76e40000);  /* unresolved indirect jump */  /* 0x1014c2420 */
    uint64_t v8_2478 = (0x1505a2db / 0xe5fadc6d) & 0xb8ee0000 + 0x52770000 & 0x6d880000 + (0x1505a2db / 0xe5fadc6d) & 0xb8ee0000 + 0x52770000 | 0x6d880000;  /* 0x1014c2478 */
    *(uint64_t *)(frame + 0x3114) = (v8_2478 > 0xf20f0000 ? 1 : 0);  /* 0x1014c248c */
    uint64_t v12_2494 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x2eb0);  /* 0x1014c2494 */
    goto *(*(uint64_t *)(v12_2494 + (v8_2478 > 0xf20f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c24a0 */
    *(uint64_t *)(frame + 0x1bd4) = t_22a4;  /* 0x1014c24a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v15_2288 + 0x1970)) + t_22a4));  /* unresolved indirect jump */  /* 0x1014c24b8 */
    uint64_t v11_2514 = (0x7c3f4e6c / 0xfc8ea35c) + 0xe0dc0000 + (0x7c3f4e6c / 0xfc8ea35c) + 0xe0dc0000 ^ 0x9a00000 - (0x7c3f4e6c / 0xfc8ea35c) + 0xe0dc0000 & ~ 0x9a00000;  /* 0x1014c2514 */
    *(uint64_t *)(frame + 0x1bc4) = (v11_2514 == 0x38970000 ? 1 : 0);  /* 0x1014c2528 */
    uint64_t v12_2530 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1960);  /* 0x1014c2530 */
    goto *(*(uint64_t *)(v12_2530 + (v11_2514 == 0x38970000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c253c */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) = 0;  /* 0x1014c2540 */
    *(uint64_t *)(frame + 0x1d0) = 0;  /* 0x1014c2544 */
    /* 0x1014c2588: umull x11, w11, w12 */
    uint64_t v11_258c = (0x405c0000 & ~ 0x6667bfe5) | (0x6667bfe5 & ~ 0x405c0000) ^ (0x405c0000 & ~ 0x1ca30000) | (0x1ca30000 & ~ 0x405c0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c258c */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) = 0;  /* 0x1014c25a8 */
    *(uint64_t *)(frame + 0x1bb4) = ((v11_258c + 0x5cc60000) != 0x7cfb0000 ? 1 : 0);  /* 0x1014c25ac */
    uint64_t v12_25b0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1950);  /* 0x1014c25b0 */
    goto *(*(uint64_t *)(v12_25b0 + ((v11_258c + 0x5cc60000) != 0x7cfb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c25bc */
    *(uint64_t *)(frame + 0x110) = *(uint64_t *)(frame + 0xb8);  /* 0x1014c25c8 */
    *(uint64_t *)(frame + 0x1a8) = *(uint64_t *)(*(uint64_t *)(frame + 0xb8));  /* 0x1014c25cc */
    *(uint64_t *)(frame + 0x1ab4) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0);  /* 0x1014c25d8 */
    uint64_t v9_25dc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1850);  /* 0x1014c25dc */
    goto *(*(uint64_t *)(v9_25dc + ((*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) == (*(uint64_t *)(frame + 0xb8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c25e8 */
    *(uint64_t *)(frame + 0x1aa4) = ((0x62c79122 / 0x7a28273d) | 0x2a7c0000 & 0x2a7f0000 != 0x36c10000 ? 1 : 0);  /* 0x1014c2628 */
    uint64_t v9_262c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1840);  /* 0x1014c262c */
    goto *(*(uint64_t *)(v9_262c + ((0x62c79122 / 0x7a28273d) | 0x2a7c0000 & 0x2a7f0000 != 0x36c10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2638 */
    *(uint64_t *)(frame + 0x1444) = 0x0;  /* 0x1014c26a4 */
    uint64_t v9_26a8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x11e0);  /* 0x1014c26a8 */
    goto *(*(uint64_t *)(v9_26a8 + 0x0));  /* unresolved indirect jump */  /* 0x1014c26bc */
    /* 0x1014c26e0: umull x10, w10, w11 */
    uint64_t v10_26e4 = 0xffffffffebb7198d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c26e4 */
    *(uint64_t *)(frame + 0x1434) = ((v10_26e4 + 0xd9720000) > 0x570c0000 ? 1 : 0);  /* 0x1014c2704 */
    uint64_t v11_2708 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x11d0);  /* 0x1014c2708 */
    goto *(*(uint64_t *)(v11_2708 + ((v10_26e4 + 0xd9720000) > 0x570c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2714 */
    /* 0x1014c2738: umull x10, w10, w11 */
    uint64_t v10_273c = 0xffffffffebb7198d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c273c */
    *(uint64_t *)(frame + 0x1434) = ((v10_273c + 0xd9720000) > 0x570c0000 ? 1 : 0);  /* 0x1014c275c */
    uint64_t v11_2760 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x11d0);  /* 0x1014c2760 */
    goto *(*(uint64_t *)(v11_2760 + ((v10_273c + 0xd9720000) > 0x570c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c276c */
    uint64_t v8_2778 = (t_e800 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c2778 */
    *(uint64_t *)(frame + 0x1424) = v8_2778;  /* 0x1014c277c */
    uint64_t v9_2780 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x11c0);  /* 0x1014c2780 */
    goto *(*(uint64_t *)(v9_2780 + v8_2778));  /* unresolved indirect jump */  /* 0x1014c278c */
    *(uint64_t *)(frame + 0x1414) = ((0x80000000 | ~ (0x838dad63 & ~ 0xa218b306) | (0xa218b306 & ~ 0x838dad63)) & 0x800a0000 != 0xfe170000 ? 1 : 0);  /* 0x1014c27e8 */
    /* 0x1014c2810: umull x14, w14, w12 */
    uint64_t v14_2814 = 0x7c21d796bb273dac >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2814 */
    *(uint64_t *)(frame + 0x1404) = ((v14_2814 | ~ 0xefe10000) | ~ 0xd8c10000 < 0x3b650000 ? 1 : 0);  /* 0x1014c282c */
    uint64_t v15_2830 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x11a0);  /* 0x1014c2830 */
    goto *(*(uint64_t *)(v15_2830 + ((v14_2814 | ~ 0xefe10000) | ~ 0xd8c10000 < 0x3b650000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c283c */
    uint64_t t_2844 = sub_1015dec28(*(uint64_t *)(frame + 0x118), t_e800, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c2844 */
    *(uint64_t *)(frame + 0x13f4) = 0x1;  /* 0x1014c2878 */
    *(uint64_t *)(frame + 0x13e4) = ((0x98c3556b / 0x358c267a) + 0x4b7d0000 & 0x6b3f0000 > 0xd6b70000 ? 1 : 0);  /* 0x1014c28b8 */
    uint64_t v14_28bc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1180);  /* 0x1014c28bc */
    goto *(*(uint64_t *)(v14_28bc + ((0x98c3556b / 0x358c267a) + 0x4b7d0000 & 0x6b3f0000 > 0xd6b70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c28c8 */
    *(uint64_t *)(frame + 0x13d4) = t_2844;  /* 0x1014c28d0 */
    uint64_t v8_28d8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1170);  /* 0x1014c28d8 */
    goto *(*(uint64_t *)(v8_28d8 + t_2844));  /* unresolved indirect jump */  /* 0x1014c28e4 */
    uint64_t v8_2918 = (0xdc98e4ca / 0xad862d5b) + 0xa4410000 - (0xdc98e4ca / 0xad862d5b) & 0xa4410000 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2918 */
    /* 0x1014c2928: umull x8, w8, w9 */
    uint64_t v8_292c = (v8_2918 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c292c */
    *(uint64_t *)(frame + 0x13c4) = (v8_292c == 0xd18f0000 ? 1 : 0);  /* 0x1014c2940 */
    uint64_t v9_2944 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1160);  /* 0x1014c2944 */
    goto *(*(uint64_t *)(v9_2944 + (v8_292c == 0xd18f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2950 */
    uint64_t t_2958 = sub_10148ea64(t_2844, *(uint64_t *)(frame + 0xc8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c2958 */
    /* 0x1014c2978: umull x8, w8, w9 */
    uint64_t v8_297c = 0x45880480 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c297c */
    uint64_t t_29ac = sub_10148ea64(t_2958, *(uint64_t *)(frame + 0xc8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c29ac */
    *(uint64_t *)(frame + 0x13b4) = ((v8_297c ^ 0xdb000000) & 0xe8f90000 + (v8_297c ^ 0xdb000000) | 0xe8f90000 < 0x1c520000 ? 1 : 0);  /* 0x1014c29b0 */
    uint64_t v8_29b4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1150);  /* 0x1014c29b4 */
    uint64_t v8_29b8 = *(uint64_t *)(v8_29b4 + ((v8_297c ^ 0xdb000000) & 0xe8f90000 + (v8_297c ^ 0xdb000000) | 0xe8f90000 < 0x1c520000 ? 1 : 0));  /* 0x1014c29b8 */
    goto *(v8_29b8);  /* unresolved indirect jump */  /* 0x1014c29c4 */
    uint64_t v10_29f0 = (0x6df56cc9 & ~ 0x9c60426f) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c29f0 */
    /* 0x1014c2a0c: umull x10, w10, w11 */
    uint64_t v10_2a10 = (v10_29f0 - 0xf1952ea6) + 0xb87c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2a10 */
    *(uint64_t *)(frame + 0x1394) = ((v10_2a10 | 0x69880000) < 0xaa610000 ? 1 : 0);  /* 0x1014c2a30 */
    uint64_t v11_2a34 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1130);  /* 0x1014c2a34 */
    goto *(*(uint64_t *)(v11_2a34 + ((v10_2a10 | 0x69880000) < 0xaa610000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2a44 */
    uint64_t v11_2a64 = 0xf0bb2b7 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2a64 */
    uint64_t v10_2a68 = 0xf0bb2b7 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2a68 */
    *(uint64_t *)(frame + 0x1384) = ((0x297d0000 & v10_2a68) | (v11_2a64 & ~ 0x297d0000) | 0xda330000 < 0x2b30000 ? 1 : 0);  /* 0x1014c2a98 */
    uint64_t v11_2a9c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1120);  /* 0x1014c2a9c */
    goto *(*(uint64_t *)(v11_2a9c + ((0x297d0000 & v10_2a68) | (v11_2a64 & ~ 0x297d0000) | 0xda330000 < 0x2b30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2aa8 */
    uint64_t v8_2ab0 = (0xe8f90000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c2ab0 */
    *(uint64_t *)(frame + 0x1374) = v8_2ab0;  /* 0x1014c2ab4 */
    uint64_t v9_2ab8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1110);  /* 0x1014c2ab8 */
    goto *(*(uint64_t *)(v9_2ab8 + v8_2ab0));  /* unresolved indirect jump */  /* 0x1014c2ac4 */
    /* 0x1014c2b04: umull x8, w8, w9 */
    uint64_t v8_2b08 = (0x1374cf529 | ~ 0x69a80000) | 0x32b40000 - (0x1374cf529 | ~ 0x69a80000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2b08 */
    *(uint64_t *)(frame + 0x1364) = (v8_2b08 < 0xbcf20000 ? 1 : 0);  /* 0x1014c2b1c */
    uint64_t v9_2b20 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1100);  /* 0x1014c2b20 */
    goto *(*(uint64_t *)(v9_2b20 + (v8_2b08 < 0xbcf20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2b2c */
    __ZdlPvm(0xe8f90000, (*(uint64_t *)(0x3a210000 + 0x10)) - 0xe8f90000, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c2b40 */
    /* 0x1014c2b78: umull x9, w8, w9 */
    uint64_t v9_2b7c = 0x2aaf0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2b7c */
    __ZdlPvm(0xe8f90000, (*(uint64_t *)(0x3a210000 + 0x10)) - 0xe8f90000, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c2ba8 */
    *(uint64_t *)(frame + 0x1354) = (0xad170000 != (v9_2b7c + (v9_2b7c - 0x10fa60647)) ? 1 : 0);  /* 0x1014c2bac */
    uint64_t v8_2bb0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x10f0);  /* 0x1014c2bb0 */
    goto *(*(uint64_t *)(v8_2bb0 + (0xad170000 != (v9_2b7c + (v9_2b7c - 0x10fa60647)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2bbc */
    goto L_1014c2dc0;  /* 0x1014c2bc0 */
L_1014c2bc4:;
    /* 0x1014c2c00: umull x8, w8, w9 */
    uint64_t v8_2c04 = (0xedc1ab63 / 0x192e49db) & 0xb25f0000 + 0xe1b50000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2c04 */
    *(uint64_t *)(frame + 0x2d04) = (v8_2c04 > 0xa2af0000 ? 1 : 0);  /* 0x1014c2c18 */
    uint64_t v9_2c20 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x2aa0);  /* 0x1014c2c20 */
    goto *(*(uint64_t *)(v9_2c20 + (v8_2c04 > 0xa2af0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2c2c */
    /* 0x1014c2c30: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c2c38 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x28)) + 0x18) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c2c38 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c2c3c */
    uint64_t t_2c40 = sub_10157f584(*(uint64_t *)(frame + 0x28), (*(uint64_t *)(0x3a210000 + 0x10)) - 0xe8f90000, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c2c40 */
    *(uint64_t *)(frame + 0x22c4) = 0xa8fd0000;  /* 0x1014c2c48 */
    uint64_t v8_2c50 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x2060);  /* 0x1014c2c50 */
    goto *(*(uint64_t *)(v8_2c50 + 0xa8fd0000));  /* unresolved indirect jump */  /* 0x1014c2c5c */
    uint64_t v8_2ca8 = (0xd7d1c5b2 | ~ 0x55e4a81f) | ~ (0x55e4a81f | ~ 0xd7d1c5b2) + 0xc31e0000 + (0x16940000 | ~ (0xd7d1c5b2 | ~ 0x55e4a81f) | ~ (0x55e4a81f | ~ 0xd7d1c5b2));  /* 0x1014c2ca8 */
    *(uint64_t *)(frame + 0x22b4) = ((v8_2ca8 | 0xd3e20000) madd (v8_2ca8 & 0xd3e20000) < 0xa30e0000 ? 1 : 0);  /* 0x1014c2cdc */
    uint64_t v9_2ce4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x2050);  /* 0x1014c2ce4 */
    goto *(*(uint64_t *)(v9_2ce4 + ((v8_2ca8 | 0xd3e20000) madd (v8_2ca8 & 0xd3e20000) < 0xa30e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2cf0 */
    *(uint64_t *)(frame + 0x2304) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c2cf8 */
    uint64_t v9_2d00 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x20a0);  /* 0x1014c2d00 */
    goto *(*(uint64_t *)(v9_2d00 + 0x8));  /* unresolved indirect jump */  /* 0x1014c2d0c */
    *(uint8_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) = 0;  /* 0x1014c2d14 */
    uint64_t v9_2d30 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000)) - 0xb3726ae6;  /* 0x1014c2d30 */
    *(uint64_t *)(frame + 0x22f4) = ((v9_2d30 + 0xcea80000) + (0x3590000 & ~ (v9_2d30 + 0xcea80000) ^ 0x3590000 - 0x3590000) < 0xde900000 ? 1 : 0);  /* 0x1014c2d6c */
    uint64_t v11_2d74 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x2090);  /* 0x1014c2d74 */
    uint64_t v10_2d78 = *(uint64_t *)(v11_2d74 + ((v9_2d30 + 0xcea80000) + (0x3590000 & ~ (v9_2d30 + 0xcea80000) ^ 0x3590000 - 0x3590000) < 0xde900000 ? 1 : 0));  /* 0x1014c2d78 */
    goto *(v10_2d78);  /* unresolved indirect jump */  /* 0x1014c2d80 */
    uint64_t v8_2d84 = (*(uint64_t *)(v9_2ce4 + ((v8_2ca8 | 0xd3e20000) madd (v8_2ca8 & 0xd3e20000) < 0xa30e0000 ? 1 : 0))) subs (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2d84 */
    *(uint64_t *)(frame + 0x22e4) = ((v9_2d30 + 0xcea80000) + (0x3590000 & ~ (v9_2d30 + 0xcea80000) ^ 0x3590000 - 0x3590000) == 0xde900000 ? 1 : 0);  /* 0x1014c2d8c */
    uint64_t v11_2d94 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x2080);  /* 0x1014c2d94 */
    uint64_t v10_2d98 = *(uint64_t *)(v11_2d94 + ((v9_2d30 + 0xcea80000) + (0x3590000 & ~ (v9_2d30 + 0xcea80000) ^ 0x3590000 - 0x3590000) == 0xde900000 ? 1 : 0));  /* 0x1014c2d98 */
    *(uint64_t *)(frame + 0x140) = *(uint32_t *)(*(uint64_t *)(frame + 0x1c8));  /* 0x1014c2d9c */
    goto *(v10_2d98);  /* unresolved indirect jump */  /* 0x1014c2da4 */
    *(uint64_t *)(frame + 0x1db4) = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2da8 */
    uint64_t v8_2dac = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1b50);  /* 0x1014c2dac */
    uint64_t v8_2db0 = *(uint64_t *)(v8_2dac + sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014c2db0 */
    goto *(v8_2db0);  /* unresolved indirect jump */  /* 0x1014c2db8 */
L_1014c2dc0:;
    uint64_t v10_2e14 = (0xce760000 & ~ (0x297884ee / 0xc3085589)) | (0x297884ee / 0xc3085589) & ~ 0xce760000 ^ 0x722a0000 | ~ (0x297884ee / 0xc3085589) | ~ 0xbc5c0000;  /* 0x1014c2e14 */
    uint64_t v10_2e18 = v10_2e14 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2e18 */
    /* 0x1014c2e24: umull x10, w10, w11 */
    uint64_t v10_2e28 = v10_2e18 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2e28 */
    *(uint64_t *)(frame + 0x1294) = ((v10_2e28 | 0x17f50000) == 0xaccd0000 ? 1 : 0);  /* 0x1014c2e48 */
    uint64_t v11_2e50 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1030);  /* 0x1014c2e50 */
    goto *(*(uint64_t *)(v11_2e50 + ((v10_2e28 | 0x17f50000) == 0xaccd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2e60 */
    /* 0x1014c2e80: umull x10, w10, w11 */
    uint64_t v10_2e84 = 0x1ae78b3319e9068 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c2e84 */
    *(uint64_t *)(frame + 0x1284) = ((v10_2e84 + 0x82cc0000) == 0xd85b0000 ? 1 : 0);  /* 0x1014c2ea4 */
    uint64_t v11_2ea8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1020);  /* 0x1014c2ea8 */
    goto *(*(uint64_t *)(v11_2ea8 + ((v10_2e84 + 0x82cc0000) == 0xd85b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c2eb4 */
    uint64_t v8_2ebc = (0xdfec0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c2ebc */
    *(uint64_t *)(frame + 0x1274) = v8_2ebc;  /* 0x1014c2ec0 */
    uint64_t v9_2ec4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1010);  /* 0x1014c2ec4 */
    goto *(*(uint64_t *)(v9_2ec4 + v8_2ebc));  /* unresolved indirect jump */  /* 0x1014c2ed0 */
    *(uint64_t *)(frame + 0x1264) = 0x0;  /* 0x1014c2f48 */
    uint64_t v9_2f4c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x1000);  /* 0x1014c2f4c */
    goto *(*(uint64_t *)(v9_2f4c + 0x0));  /* unresolved indirect jump */  /* 0x1014c2f58 */
    uint64_t v17_2f8c = ((*(uint32_t *)(0x3a210000 + 0x104)) & (*(uint32_t *)(0xe6c60000 + 0x108)) + 0x37770000 ^ 0xeea0000 < 0x710a0000 ? 1 : 0);  /* 0x1014c2f8c */
    *(uint64_t *)(0x3590000 + 0x4c) = v17_2f8c;  /* 0x1014c2f98 */
    goto *(0x710a0000);  /* unresolved indirect jump */  /* 0x1014c2fa8 */
    *(uint64_t *)(frame + 0x3614) = 0;  /* 0x1014c2fec */
    uint64_t v8_2ff4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x33b0);  /* 0x1014c2ff4 */
    goto *(*(uint64_t *)(v8_2ff4));  /* unresolved indirect jump */  /* 0x1014c3000 */
    /* indirect call through *(uint64_t *)(0xbc5c0000) */  /* 0x1014c3008 */
    uint64_t t_300c = (uint64_t)_getpid();  /* 0x1014c300c */
    uint64_t v8_3014 = (t_300c > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c3014 */
    *(uint64_t *)(frame + 0x3d84) = v8_3014;  /* 0x1014c3018 */
    uint64_t v9_301c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3b20);  /* 0x1014c301c */
    goto *(*(uint64_t *)(v9_301c + v8_3014));  /* unresolved indirect jump */  /* 0x1014c3028 */
    *(uint64_t *)(frame + 0x3d74) = 0x1;  /* 0x1014c3078 */
    uint64_t v9_307c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3b10);  /* 0x1014c307c */
    goto *(*(uint64_t *)(v9_307c + 0x1));  /* unresolved indirect jump */  /* 0x1014c3088 */
    _kill(t_300c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c3094 */
    /* 0x1014c30b4: umull x8, w8, w9 */
    uint64_t v8_30b8 = 0x942829b933eb2bac >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c30b8 */
    _kill(t_300c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c30f0 */
    *(uint64_t *)(frame + 0x3d64) = ((v8_30b8 + 0x67320000) | ~ 0xe9610000 > 0x82f90000 ? 1 : 0);  /* 0x1014c30f4 */
    uint64_t v8_30fc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3b00);  /* 0x1014c30fc */
    goto *(*(uint64_t *)(v8_30fc + ((v8_30b8 + 0x67320000) | ~ 0xe9610000 > 0x82f90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c310c */
    uint64_t v8_3158 = ((0xb3cfe884 | ~ 0x548ace49) + 0xc9930000 & 0xfd9a0000 + (0xb3cfe884 | ~ 0x548ace49) + 0xc9930000 | 0xfd9a0000 == 0xd5580000 ? 1 : 0);  /* 0x1014c3158 */
    *(uint64_t *)(frame + 0x3d44) = v8_3158;  /* 0x1014c315c */
    uint64_t v9_3160 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3ae0);  /* 0x1014c3160 */
    goto *(*(uint64_t *)(v9_3160 + v8_3158));  /* unresolved indirect jump */  /* 0x1014c3170 */
    uint64_t v8_3178 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014c3178 */
    *(uint64_t *)(((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000)) = *(uint32_t *)(v8_3178);  /* 0x1014c3180 */
    uint64_t v8_31b4 = (0xccf90000 & ~ (0x75edbb9f / 0x9dfbd401)) | (0x75edbb9f / 0x9dfbd401) & ~ 0xccf90000 + 0x97b90000 + (0x37420000 | ~ (0xccf90000 & ~ (0x75edbb9f / 0x9dfbd401)) | (0x75edbb9f / 0x9dfbd401) & ~ 0xccf90000);  /* 0x1014c31b4 */
    *(uint64_t *)(((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000)) = *(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000);  /* 0x1014c31d4 */
    *(uint64_t *)(frame + 0x3d34) = (v8_31b4 < 0x9a540000 ? 1 : 0);  /* 0x1014c31d8 */
    uint64_t v9_31dc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3ad0);  /* 0x1014c31dc */
    goto *(*(uint64_t *)(v9_31dc + (v8_31b4 < 0x9a540000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c31e8 */
    uint64_t t_31f0 = (uint64_t)_nanosleep(((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c31f0 */
    *(uint64_t *)(frame + 0x3d14) = (t_31f0 == (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c31fc */
    uint64_t v9_3200 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3ab0);  /* 0x1014c3200 */
    goto *(*(uint64_t *)(v9_3200 + (t_31f0 == (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c320c */
    *(uint64_t *)(frame + 0x3d04) = 0x0;  /* 0x1014c3268 */
    uint64_t v9_326c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3aa0);  /* 0x1014c326c */
    goto *(*(uint64_t *)(v9_326c + 0x0));  /* unresolved indirect jump */  /* 0x1014c3278 */
    ___error(t_31f0, ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c327c */
    /* 0x1014c329c: umull x8, w8, w9 */
    uint64_t v9_32ac = (0xd693df10 / 0x640ff48d) >> (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)) & ~ 0x69b50000 * (0x69b50000 & ~ (0xd693df10 / 0x640ff48d) >> (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)));  /* 0x1014c32ac */
    uint64_t v8_32b8 = (0xd693df10 / 0x640ff48d) >> (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)) | 0x69b50000 madd (0xd693df10 / 0x640ff48d) >> (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)) & 0x69b50000;  /* 0x1014c32b8 */
    uint64_t t_32d8 = (uint64_t)___error(0, ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c32d8 */
    *(uint64_t *)(frame + 0x3cf4) = ((v8_32b8 ^ 0xee130000) > 0x37d30000 ? 1 : 0);  /* 0x1014c32e0 */
    uint64_t v9_32e4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3a90);  /* 0x1014c32e4 */
    goto *(*(uint64_t *)(v9_32e4 + ((v8_32b8 ^ 0xee130000) > 0x37d30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c32f0 */
    *(uint64_t *)(frame + 0x3ce4) = ((*(uint32_t *)(t_32d8)) == (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c32fc */
    uint64_t v9_3300 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3a80);  /* 0x1014c3300 */
    goto *(*(uint64_t *)(v9_3300 + ((*(uint32_t *)(t_32d8)) == (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c3310 */
    *(uint64_t *)(frame + 0x3cd4) = 0x0;  /* 0x1014c3384 */
    uint64_t v8_33d4 = (0x21160cafcc0c88b0 & ~ 0xab210000) | ~ (0x21160cafcc0c88b0 | ~ 0xab210000) & ~ 0x24c90000 - (0x21160cafcc0c88b0 & ~ 0xab210000) | ~ (0x21160cafcc0c88b0 | ~ 0xab210000) & 0x24c90000;  /* 0x1014c33d4 */
    *(uint64_t *)(frame + 0x3cc4) = ((v8_33d4 & 0xca4f0000) > 0xe9320000 ? 1 : 0);  /* 0x1014c33f4 */
    uint64_t v9_33f8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3a60);  /* 0x1014c33f8 */
    goto *(*(uint64_t *)(v9_33f8 + ((v8_33d4 & 0xca4f0000) > 0xe9320000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c3404 */
    *(uint64_t *)(frame + 0x3a74) = 0;  /* 0x1014c3410 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000))) + 0x3810)) + 0));  /* unresolved indirect jump */  /* 0x1014c3424 */
    uint64_t v10_3468 = (0x5256337d & ~ 0x87708287) << (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)) - 0xd526b1fa madd 0x14840000 & ~ 0x88650000;  /* 0x1014c3468 */
    uint64_t v9_346c = (0x5256337d & ~ 0x87708287) << (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)) - 0xd526b1fa madd 0x14840000 ^ 0x88650000;  /* 0x1014c346c */
    uint64_t v8_3470 = (0x5256337d & ~ 0x87708287) << (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)) - 0xd526b1fa madd 0x14840000 + v9_346c;  /* 0x1014c3470 */
    *(uint64_t *)(frame + 0x3a64) = ((v8_3470 - v10_3468) > 0xcd160000 ? 1 : 0);  /* 0x1014c3488 */
    *(uint64_t *)(frame + 0x3a54) = ((0x58e95070 & ~ 0x5202255f - 0x63d4c59f) + 0x2c90000 & 0x9c320000 > 0x33f30000 ? 1 : 0);  /* 0x1014c34d4 */
    uint64_t v13_34dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000))) + 0x37f0)) + ((0x58e95070 & ~ 0x5202255f - 0x63d4c59f) + 0x2c90000 & 0x9c320000 > 0x33f30000 ? 1 : 0));  /* 0x1014c34dc */
    goto *(v13_34dc);  /* unresolved indirect jump */  /* 0x1014c34e4 */
    _objc_end_catch(((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c34e8 */
    goto L_1014c52d0;  /* 0x1014c34f0 */
L_1014c34f4:;
    uint64_t t_34f4 = sub_1001850e0(0, ((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c34f4 */
    /* 0x1014c3514: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x35e4) = ((0x4002a05 >> (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000))) - 0xc6680000 + 0x281540000 > 0xf0c30000 ? 1 : 0);  /* 0x1014c3554 */
    uint64_t v9_3558 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1018eb000) + 0x1018eb000))) + 0x3380);  /* 0x1014c3558 */
    uint64_t v8_355c = *(uint64_t *)(v9_3558 + ((0x4002a05 >> (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000))) - 0xc6680000 + 0x281540000 > 0xf0c30000 ? 1 : 0));  /* 0x1014c355c */
    goto *(v8_355c);  /* unresolved indirect jump */  /* 0x1014c356c */
L_1014c3570:;
    uint64_t v8_35ac = (0x924418d6 / 0x698142d0) + (0x35130000 | ~ (0x924418d6 / 0x698142d0)) madd 0x30eb0000 & ~ (0x1e460000 ^ (0x924418d6 / 0x698142d0) + (0x35130000 | ~ (0x924418d6 / 0x698142d0)) madd 0x30eb0000);  /* 0x1014c35ac */
    /* indirect call through *(uint64_t *)(((v8_c260 * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? v9_c280 : 0x38e38e38e380000)) */  /* 0x1014c35c4 */
    _getpid();  /* 0x1014c35c8 */
    *(uint64_t *)(frame + 0x35d4) = (v8_35ac == 0xfe5a0000 ? 1 : 0);  /* 0x1014c35cc */
    uint64_t v8_35d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000))) + 0x3370)) + (v8_35ac == 0xfe5a0000 ? 1 : 0));  /* 0x1014c35d4 */
    goto *(v8_35d4);  /* unresolved indirect jump */  /* 0x1014c35dc */
    *(uint64_t *)(frame + 0x35c4) = (0 > (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c35e8 */
    uint64_t v8_35f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000))) + 0x3360)) + (0 > (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c35f0 */
    goto *(v8_35f0);  /* unresolved indirect jump */  /* 0x1014c35f8 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c3600 */
    *(uint64_t *)(0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c3614 */
    *(uint64_t *)(frame + 0x3594) = 0x1;  /* 0x1014c3660 */
    uint64_t v8_366c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x3330)) + 0x1);  /* 0x1014c366c */
    goto *(v8_366c);  /* unresolved indirect jump */  /* 0x1014c3674 */
    /* indirect call through 0xfb62ee79a3097f80 */  /* 0x1014c367c */
    _getpid();  /* 0x1014c3680 */
    goto L_1014c3570;  /* 0x1014c3684 */
L_1014c3688:;
    _nanosleep(0, 0, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c3690 */
    uint64_t v9_36c8 = (0x5db4852fb2f99c6 & ~ ((v8_32b8 ^ 0xee130000) > 0x37d30000 ? 1 : 0)) * ((v8_32b8 ^ 0xee130000) > 0x37d30000 ? 1 : 0) & ~ 0x5db4852fb2f99c6;  /* 0x1014c36c8 */
    uint64_t v8_36d4 = (0x5db4852fb2f99c6 | ((v8_32b8 ^ 0xee130000) > 0x37d30000 ? 1 : 0)) madd (0x5db4852fb2f99c6 & ((v8_32b8 ^ 0xee130000) > 0x37d30000 ? 1 : 0));  /* 0x1014c36d4 */
    /* 0x1014c36e0: umull x8, w8, w9 */
    uint64_t v25_3700 = ((v8_36d4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) | 0xd7100000 < 0xcb4d0000 ? 1 : 0);  /* 0x1014c3700 */
    _nanosleep(0, 0, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c370c */
    *(uint64_t *)(frame + 0x3584) = v25_3700;  /* 0x1014c3714 */
    uint64_t v8_371c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x3320)) + v25_3700);  /* 0x1014c371c */
    goto *(v8_371c);  /* unresolved indirect jump */  /* 0x1014c3724 */
    *(uint64_t *)(frame + 0x3574) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c3730 */
    uint64_t v8_3738 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x3310)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c3738 */
    goto *(v8_3738);  /* unresolved indirect jump */  /* 0x1014c3740 */
    uint64_t v8_3774 = (0x5765e5c1 / 0xb275f3be) + (0xccf90000 & ~ (0x5765e5c1 / 0xb275f3be) ^ 0xccf90000 - 0xccf90000) & ~ (0x99b30000 ^ (0x5765e5c1 / 0xb275f3be) + (0xccf90000 & ~ (0x5765e5c1 / 0xb275f3be) ^ 0xccf90000 - 0xccf90000));  /* 0x1014c3774 */
    uint64_t v8_379c = (0x69b50000 & ~ v8_3774) | (v8_3774 & ~ 0x69b50000) ^ (0x69b50000 & ~ 0x37420000) | (0x37420000 & ~ 0x69b50000) | ~ (v8_3774 | ~ 0x37420000);  /* 0x1014c379c */
    *(uint64_t *)(frame + 0x3564) = (v8_379c == 0x865c0000 ? 1 : 0);  /* 0x1014c37b0 */
    uint64_t v8_37b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x3300)) + (v8_379c == 0x865c0000 ? 1 : 0));  /* 0x1014c37b8 */
    goto *(v8_37b8);  /* unresolved indirect jump */  /* 0x1014c37c0 */
    ___error(0, 0, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c37c4 */
    uint64_t v25_3810 = ((sp + (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000))) + 0xd9950000 + 0xc36c0000 + 0x3b3aee00aac380e7 < 0x2d910000 ? 1 : 0);  /* 0x1014c3810 */
    uint64_t t_3814 = (uint64_t)___error(0, 0, *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c3814 */
    *(uint64_t *)(frame + 0x3554) = v25_3810;  /* 0x1014c381c */
    uint64_t v9_3824 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x32f0)) + v25_3810);  /* 0x1014c3824 */
    goto *(v9_3824);  /* unresolved indirect jump */  /* 0x1014c382c */
    *(uint64_t *)(frame + 0x3544) = ((*(uint32_t *)(t_3814)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c3838 */
    uint64_t v8_3840 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x32e0)) + ((*(uint32_t *)(t_3814)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c3840 */
    goto *(v8_3840);  /* unresolved indirect jump */  /* 0x1014c3848 */
    *(uint64_t *)(frame + 0x3594) = 0x1;  /* 0x1014c3890 */
    uint64_t v8_3898 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x3330)) + 0x1);  /* 0x1014c3898 */
    goto *(v8_3898);  /* unresolved indirect jump */  /* 0x1014c38a4 */
    *(uint64_t *)(frame + 0x3534) = ((0x1f5bebf97 & ~ (0x180b4bf97 & ~ 0xf50e0000)) > 0xf70d0000 ? 1 : 0);  /* 0x1014c3904 */
    *(uint64_t *)(frame + 0x3524) = ((0x6c0000 & ~ 0x97b50000) != 0x6ac40000 ? 1 : 0);  /* 0x1014c3954 */
    uint64_t v8_395c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x32c0)) + ((0x6c0000 & ~ 0x97b50000) != 0x6ac40000 ? 1 : 0));  /* 0x1014c395c */
    goto *(v8_395c);  /* unresolved indirect jump */  /* 0x1014c3964 */
    uint64_t v9_39a4 = (0x65540000 & ~ (0xd3121c7a & ~ 0x4739b47a)) + (0x65540000 | ~ (0xd3121c7a & ~ 0x4739b47a)) & ~ 0x5fc90000 * (0x5fc90000 & ~ (0x65540000 & ~ (0xd3121c7a & ~ 0x4739b47a)) + (0x65540000 | ~ (0xd3121c7a & ~ 0x4739b47a)));  /* 0x1014c39a4 */
    uint64_t v8_39b0 = (0x65540000 & ~ (0xd3121c7a & ~ 0x4739b47a)) + (0x65540000 | ~ (0xd3121c7a & ~ 0x4739b47a)) | 0x5fc90000 madd (0x65540000 & ~ (0xd3121c7a & ~ 0x4739b47a)) + (0x65540000 | ~ (0xd3121c7a & ~ 0x4739b47a)) & 0x5fc90000;  /* 0x1014c39b0 */
    *(uint64_t *)(frame + 0x2f64) = ((v8_39b0 ^ 0x5560000) < 0xa8870000 ? 1 : 0);  /* 0x1014c39d0 */
    uint64_t v8_39dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x2d00)) + ((v8_39b0 ^ 0x5560000) < 0xa8870000 ? 1 : 0));  /* 0x1014c39dc */
    goto *(v8_39dc);  /* unresolved indirect jump */  /* 0x1014c39e4 */
    uint64_t v8_3a08 = (0xc7895a2b | ~ 0xdab6e3f3 + 0xdab6e3f3) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c3a08 */
    *(uint64_t *)(frame + 0x2f54) = ((v8_3a08 | v25_3810) madd (v8_3a08 & v25_3810) ^ 0x54200000 & 0x57a00000 < 0x27a0000 ? 1 : 0);  /* 0x1014c3a58 */
    uint64_t v9_3a64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x2cf0)) + ((v8_3a08 | v25_3810) madd (v8_3a08 & v25_3810) ^ 0x54200000 & 0x57a00000 < 0x27a0000 ? 1 : 0));  /* 0x1014c3a64 */
    goto *(v9_3a64);  /* unresolved indirect jump */  /* 0x1014c3a6c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x108)) */  /* 0x1014c3a70 */
    /* 0x1014c3a90: umull x8, w8, w9 */
    /* 0x1014c3aac: umull x8, w8, w9 */
    uint64_t v8_3ab0 = (0x70130c95 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000)) + 0x59f20000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c3ab0 */
    *(uint64_t *)(frame + 0x2f44) = (v8_3ab0 < 0x1b3a0000 ? 1 : 0);  /* 0x1014c3ac4 */
    /* 0x1014c3afc: umull x8, w8, w9 */
    uint64_t v8_3b10 = ((0x11567c69b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) < 0xcde50000 ? 1 : 0);  /* 0x1014c3b10 */
    *(uint64_t *)(frame + 0x2f34) = v8_3b10;  /* 0x1014c3b14 */
    uint64_t v8_3b20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x2cd0)) + v8_3b10);  /* 0x1014c3b20 */
    goto *(v8_3b20);  /* unresolved indirect jump */  /* 0x1014c3b28 */
    uint64_t t_3b2c = (uint64_t)_getpid();  /* 0x1014c3b2c */
    *(uint64_t *)(frame + 0x2f24) = (t_3b2c > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c3b38 */
    uint64_t v8_3b44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x2cc0)) + (t_3b2c > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c3b44 */
    goto *(v8_3b44);  /* unresolved indirect jump */  /* 0x1014c3b4c */
    /* 0x1014c3b6c: umull x8, w8, w9 */
    uint64_t v8_3b7c = (0xd22b2c50 / 0xe7223189) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000)) + 0x938c0000;  /* 0x1014c3b7c */
    *(uint64_t *)(frame + 0x2f14) = ((v8_3b7c | 0x68d40000) madd (v8_3b7c & 0x68d40000) > 0xe4220000 ? 1 : 0);  /* 0x1014c3bb0 */
    uint64_t v11_3be0 = (sp + (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000))) & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014c3be0 */
    uint64_t v12_3be4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) & ~ (sp + (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000)));  /* 0x1014c3be4 */
    uint64_t v8_3be8 = (sp + (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000))) & ~ 0x77f74308 | (0x77f74308 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000))));  /* 0x1014c3be8 */
    uint64_t v8_3bf8 = (v8_3be8 ^ (v11_3be0 | v12_3be4)) | ~ (0x77f74308 | ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))));  /* 0x1014c3bf8 */
    *(uint64_t *)(frame + 0x2f04) = ((v8_3bf8 & 0x71b10000) < 0xde090000 ? 1 : 0);  /* 0x1014c3c18 */
    uint64_t v8_3c24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x2ca0)) + ((v8_3bf8 & 0x71b10000) < 0xde090000 ? 1 : 0));  /* 0x1014c3c24 */
    goto *(v8_3c24);  /* unresolved indirect jump */  /* 0x1014c3c2c */
    _kill(t_3b2c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c3c34 */
    *(uint64_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c3c48 */
    uint64_t t_3c54 = (uint64_t)_nanosleep(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c3c54 */
    uint64_t v8_3c5c = (t_3c54 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c3c5c */
    *(uint64_t *)(frame + 0x2ee4) = v8_3c5c;  /* 0x1014c3c60 */
    uint64_t v9_3c68 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2c80);  /* 0x1014c3c68 */
    goto *(*(uint64_t *)(v9_3c68 + v8_3c5c));  /* unresolved indirect jump */  /* 0x1014c3c74 */
    ___error(t_3c54, *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c3c78 */
    uint64_t v8_3ca4 = (0xf8888375 / 0x1e66716b) + 0xccf90000 - (0xccf90000 & (0xf8888375 / 0x1e66716b)) ^ 0x101fd5000 + (0xf8888375 / 0x1e66716b) + 0xccf90000 - (0xccf90000 & (0xf8888375 / 0x1e66716b)) & 0x101fd5000;  /* 0x1014c3ca4 */
    *(uint64_t *)(frame + 0x2ed4) = ((v8_3ca4 * 0xab0c0000) < 0xa1cc0000 ? 1 : 0);  /* 0x1014c3cc4 */
    uint64_t v9_3ccc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2c70);  /* 0x1014c3ccc */
    goto *(*(uint64_t *)(v9_3ccc + ((v8_3ca4 * 0xab0c0000) < 0xa1cc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c3cd8 */
    /* 0x1014c3d04: umull x8, w8, w9 */
    uint64_t v8_3d08 = (0x2c861652 & ~ 0xe05639b1 - 0x2c861652 + 0xccd02fe3) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c3d08 */
    *(uint64_t *)(frame + 0x2ec4) = ((0xd020000 & ~ v8_3d08) < 0xaab10000 ? 1 : 0);  /* 0x1014c3d2c */
    uint64_t v10_3d34 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2c60);  /* 0x1014c3d34 */
    goto *(*(uint64_t *)(v10_3d34 + ((0xd020000 & ~ v8_3d08) < 0xaab10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c3d40 */
    uint64_t v8_3d48 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c3d48 */
    *(uint64_t *)(frame + 0x2eb4) = v8_3d48;  /* 0x1014c3d4c */
    uint64_t v9_3d54 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2c50);  /* 0x1014c3d54 */
    goto *(*(uint64_t *)(v9_3d54 + v8_3d48));  /* unresolved indirect jump */  /* 0x1014c3d60 */
    /* 0x1014c3dac: umull x8, w8, w9 */
    uint64_t v8_3db0 = 0x3015fe58b1c40000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c3db0 */
    *(uint64_t *)(frame + 0x2ea4) = (v8_3db0 < 0x3aff0000 ? 1 : 0);  /* 0x1014c3dc4 */
    uint64_t v8_3de8 = (0x6cde340 & ~ 0xfe04695) - ((v8_32b8 ^ 0xee130000) > 0x37d30000 ? 1 : 0) + ((v8_32b8 ^ 0xee130000) > 0x37d30000 ? 1 : 0) + 0xd9950000;  /* 0x1014c3de8 */
    uint64_t v8_3e08 = (v8_3de8 & ~ 0x69b50000) | ~ (v8_3de8 | 0x69b50000) + 0x37420000 - (0x37420000 & ~ (v8_3de8 & ~ 0x69b50000) | ~ (v8_3de8 | 0x69b50000));  /* 0x1014c3e08 */
    *(uint64_t *)(frame + 0x2e94) = (v8_3e08 != 0x85ff0000 ? 1 : 0);  /* 0x1014c3e1c */
    uint64_t v9_3e24 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2c30);  /* 0x1014c3e24 */
    goto *(*(uint64_t *)(v9_3e24 + (v8_3e08 != 0x85ff0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c3e30 */
    *(uint64_t *)(frame + 0x2e44) = 0;  /* 0x1014c3e3c */
    uint64_t v8_3e44 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2be0);  /* 0x1014c3e44 */
    goto *(*(uint64_t *)(v8_3e44 + 0));  /* unresolved indirect jump */  /* 0x1014c3e50 */
    *(uint64_t *)(frame + 0x2e44) = 0;  /* 0x1014c3e5c */
    uint64_t v8_3e64 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2be0);  /* 0x1014c3e64 */
    goto *(*(uint64_t *)(v8_3e64 + 0));  /* unresolved indirect jump */  /* 0x1014c3e70 */
    _objc_end_catch(0, *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8));  /* 0x1014c3e74 */
    goto L_1014c52d0;  /* 0x1014c3e78 */
L_1014c3e7c:;
    uint64_t t_3e7c = sub_1001850e0(0, *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c3e7c */
    /* 0x1014c3e88: svc #0x80 */
    /* 0x1014c3e90: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1014c3eac;  /* 0x1014c3e98 */
L_1014c3e9c:;
    /* 0x1014c3ea8: svc #0x80 */
L_1014c3eac:;
    uint64_t v16_3eb0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1014c3eb0 */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) = v16_3eb0;  /* 0x1014c3ebc */
    uint64_t v8_3ef4 = (v25_3810 & ~ (0xbdc6ecc2 | ~ 0xdb7781cf) | 0 - (0xbdc6ecc2 | ~ 0xdb7781cf) * 0x2b1e0000) | (0xbdc6ecc2 | ~ 0xdb7781cf) | 0 - (0xbdc6ecc2 | ~ 0xdb7781cf) * 0x2b1e0000 & ~ v25_3810;  /* 0x1014c3ef4 */
    /* 0x1014c3f10: svc #0x80 */
    /* 0x1014c3f18: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1014c3f34;  /* 0x1014c3f20 */
L_1014c3f24:;
    /* 0x1014c3f30: svc #0x80 */
L_1014c3f34:;
    uint64_t v16_3f38 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1014c3f38 */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) = v16_3f38;  /* 0x1014c3f44 */
    *(uint64_t *)(frame + 0x3604) = (v8_3ef4 != 0x80630000 ? 1 : 0);  /* 0x1014c3f48 */
    uint64_t v8_3f50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000))) + 0x33a0)) + (v8_3ef4 != 0x80630000 ? 1 : 0));  /* 0x1014c3f50 */
    goto *(v8_3f50);  /* unresolved indirect jump */  /* 0x1014c3f58 */
    *(uint64_t *)(frame + 0x24d4) = ((0xb7f5b2a / 0xa7c32606) & ~ (0xb7f5b2a / 0xa7c32606) ^ 0x1fb0000 != 0x49e10000 ? 1 : 0);  /* 0x1014c3fa0 */
    uint64_t v9_3fa8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2270);  /* 0x1014c3fa8 */
    goto *(*(uint64_t *)(v9_3fa8 + ((0xb7f5b2a / 0xa7c32606) & ~ (0xb7f5b2a / 0xa7c32606) ^ 0x1fb0000 != 0x49e10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c3fb4 */
    /* 0x1014c3ff0: umull x10, w10, w11 */
    uint64_t v10_3ff4 = (0xfeff9dd7 & ~ 0xda6f94c3) ^ 0x20aa0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c3ff4 */
    *(uint64_t *)(frame + 0x2784) = ((0x3e410000 & ~ v10_3ff4) == 0x567c0000 ? 1 : 0);  /* 0x1014c4014 */
    uint64_t v11_401c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2520);  /* 0x1014c401c */
    goto *(*(uint64_t *)(v11_401c + ((0x3e410000 & ~ v10_3ff4) == 0x567c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c4028 */
    uint64_t v1_4038 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014c4038 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x60)) */  /* 0x1014c4040 */
    uint64_t v9_4064 = (0xa69ecc8e / 0x24d38489) * 0xcad50000 & (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014c4064 */
    uint64_t v8_406c = (0xa69ecc8e / 0x24d38489) * 0xcad50000 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014c406c */
    uint64_t v1_4090 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014c4090 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x60)) */  /* 0x1014c4098 */
    *(uint64_t *)(frame + 0x3c74) = ((v9_4064 | v8_406c) < 0x98e0000 ? 1 : 0);  /* 0x1014c409c */
    uint64_t v8_40a4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3a10);  /* 0x1014c40a4 */
    goto *(*(uint64_t *)(v8_40a4 + ((v9_4064 | v8_406c) < 0x98e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c40b0 */
    uint64_t v8_40c0 = (0xf63e0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c40c0 */
    *(uint64_t *)(frame + 0x3c64) = v8_40c0;  /* 0x1014c40c4 */
    uint64_t v9_40cc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3a00);  /* 0x1014c40cc */
    goto *(*(uint64_t *)(v9_40cc + v8_40c0));  /* unresolved indirect jump */  /* 0x1014c40d8 */
    uint64_t v0_40e0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000;  /* 0x1014c40e0 */
    uint64_t t_40e4 = sub_101551628(v0_40e0, v1_4090, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c40e4 */
    uint64_t v8_40ec = (t_40e4 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c40ec */
    *(uint64_t *)(frame + 0x3c54) = v8_40ec;  /* 0x1014c40f0 */
    uint64_t v9_40f8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x39f0);  /* 0x1014c40f8 */
    goto *(*(uint64_t *)(v9_40f8 + v8_40ec));  /* unresolved indirect jump */  /* 0x1014c4104 */
    *(uint64_t *)(frame + 0x3c44) = ((0x7183ec1 / 0x768ad5f) | 0x37f10000 madd (0x7183ec1 / 0x768ad5f) & 0x37f10000 + 0x96da0000 > 0x85530000 ? 1 : 0);  /* 0x1014c4158 */
    uint64_t v9_4160 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x39e0);  /* 0x1014c4160 */
    uint64_t v8_4164 = *(uint64_t *)(v9_4160 + ((0x7183ec1 / 0x768ad5f) | 0x37f10000 madd (0x7183ec1 / 0x768ad5f) & 0x37f10000 + 0x96da0000 > 0x85530000 ? 1 : 0));  /* 0x1014c4164 */
    goto *(v8_4164);  /* unresolved indirect jump */  /* 0x1014c416c */
    /* 0x1014c41a0: umull x8, w8, w10 */
    uint64_t v8_41a4 = (0xda827291 / 0x769a0930) + 0xcc600000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c41a4 */
    *(uint64_t *)(frame + 0x3954) = ((v8_41a4 * 0x8aab0000) > 0x27830000 ? 1 : 0);  /* 0x1014c41c4 */
    uint64_t v10_41cc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x36f0);  /* 0x1014c41cc */
    goto *(*(uint64_t *)(v10_41cc + ((v8_41a4 * 0x8aab0000) > 0x27830000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c41d8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014c41ec */
    *(uint64_t *)(v10_41cc) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014c4200 */
    /* 0x1014c4204: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c4208 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c4208 */
    uint64_t v8_4230 = (0xef6ccfbe & ~ 0xab2c8e94) & ~ 0xee980000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4230 */
    /* 0x1014c424c: umull x10, w8, w10 */
    uint64_t v10_4250 = 0x327c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4250 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014c428c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x58)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014c42a0 */
    /* 0x1014c42a4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c42ac */
    *(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c42ac */
    *(uint64_t *)(frame + 0x3944) = (0xff950000 > (v10_4250 + (v8_4230 - (0xef6ccfbe & ~ 0xab2c8e94) ^ 0xee980000) & 0xf8cf0000 - v10_4250) ? 1 : 0);  /* 0x1014c42b0 */
    uint64_t v11_42b8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x36e0);  /* 0x1014c42b8 */
    uint64_t v10_42bc = *(uint64_t *)(v11_42b8 + (0xff950000 > (v10_4250 + (v8_4230 - (0xef6ccfbe & ~ 0xab2c8e94) ^ 0xee980000) & 0xf8cf0000 - v10_4250) ? 1 : 0));  /* 0x1014c42bc */
    goto *(v10_42bc);  /* unresolved indirect jump */  /* 0x1014c42c4 */
    uint64_t v8_42d4 = ((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c42d4 */
    *(uint64_t *)(frame + 0x3934) = v8_42d4;  /* 0x1014c42d8 */
    uint64_t v9_42e0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x36d0);  /* 0x1014c42e0 */
    goto *(*(uint64_t *)(v9_42e0 + v8_42d4));  /* unresolved indirect jump */  /* 0x1014c42ec */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x48)) */  /* 0x1014c4300 */
    /* 0x1014c430c: ccmp x8, #0, #4, ne */
    uint64_t v8_4310 = ((*(uint64_t *)(0x101930000 + 0xdd0)) != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c4310 */
    *(uint64_t *)(frame + 0x3924) = v8_4310;  /* 0x1014c4314 */
    uint64_t v9_431c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x36c0);  /* 0x1014c431c */
    goto *(*(uint64_t *)(v9_431c + v8_4310));  /* unresolved indirect jump */  /* 0x1014c4328 */
    uint64_t v13_4384 = ((*(uint64_t *)(*(uint64_t *)(frame + 0x50))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c4384 */
    *(uint64_t *)(frame + 0x3914) = v13_4384;  /* 0x1014c4388 */
    uint64_t v17_4390 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x36b0);  /* 0x1014c4390 */
    goto *(*(uint64_t *)(v17_4390 + v13_4384));  /* unresolved indirect jump */  /* 0x1014c43a0 */
    *(uint64_t *)(frame + 0x3864) = 0x1;  /* 0x1014c4420 */
    uint64_t v9_4428 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3600);  /* 0x1014c4428 */
    goto *(*(uint64_t *)(v9_4428 + 0x1));  /* unresolved indirect jump */  /* 0x1014c4434 */
    uint64_t v8_4440 = (t_e800 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c4440 */
    *(uint64_t *)(frame + 0x2174) = v8_4440;  /* 0x1014c4444 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(frame + 0x50))) + 0x1f10)) + v8_4440));  /* unresolved indirect jump */  /* 0x1014c4458 */
    uint64_t v9_44a8 = (0xbe84e69d / 0xf0432d7e) * 0x15800000 + (0xbe84e69d / 0xf0432d7e) * 0x15800000 & 0x89a30000 - 0x89a30000 + 0x8e780000 - (0xbe84e69d / 0xf0432d7e) * 0x15800000 + (0xbe84e69d / 0xf0432d7e) * 0x15800000 & 0x89a30000 - 0x89a30000 & 0x8e780000;  /* 0x1014c44a8 */
    *(uint64_t *)(frame + 0x1d14) = (v9_44a8 > 0x435a0000 ? 1 : 0);  /* 0x1014c44bc */
    uint64_t v10_44c4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1ab0);  /* 0x1014c44c4 */
    goto *(*(uint64_t *)(v10_44c4 + (v9_44a8 > 0x435a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c44d4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xa0)) = 0;  /* 0x1014c44dc */
    *(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8) = 0;  /* 0x1014c44dc */
    *(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + 0x10) = 0;  /* 0x1014c44e0 */
    uint64_t t_44e8 = sub_1015dca4c(v10_e724, *(uint64_t *)(frame + 0xa0), *(uint64_t *)(*(uint64_t *)(frame + 0x50)), *(uint32_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) + 0x1014a2000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c44e8 */
    uint64_t v9_4530 = (0x22b10000 & ~ 0x52f70b3b) | (0x52f70b3b & ~ 0x22b10000) ^ (0x22b10000 & ~ 0x4e31b58a) | (0x4e31b58a & ~ 0x22b10000) - 0xb0ce0000;  /* 0x1014c4530 */
    *(uint64_t *)(frame + 0x2164) = ((v9_4530 & 0xfc70000) | (v9_4530 & ~ 0xfc70000) + 0xbc90000 > 0xcec50000 ? 1 : 0);  /* 0x1014c456c */
    /* 0x1014c45b0: umull x15, w15, w11 */
    uint64_t v15_45b4 = 0x3af77dfd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c45b4 */
    *(uint64_t *)(frame + 0x2154) = ((v15_45b4 ^ 0x281d0000) | 0x8c7e0000 madd (v15_45b4 ^ 0x281d0000) & 0x8c7e0000 > 0xf6100000 ? 1 : 0);  /* 0x1014c45e0 */
    uint64_t v16_45e4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1ef0);  /* 0x1014c45e4 */
    uint64_t v15_45e8 = *(uint64_t *)(v16_45e4 + ((v15_45b4 ^ 0x281d0000) | 0x8c7e0000 madd (v15_45b4 ^ 0x281d0000) & 0x8c7e0000 > 0xf6100000 ? 1 : 0));  /* 0x1014c45e8 */
    goto *(v15_45e8);  /* unresolved indirect jump */  /* 0x1014c45f0 */
    *(uint64_t *)(frame + 0x2144) = t_44e8;  /* 0x1014c45f8 */
    uint64_t v8_45fc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1ee0);  /* 0x1014c45fc */
    goto *(*(uint64_t *)(v8_45fc + t_44e8));  /* unresolved indirect jump */  /* 0x1014c4608 */
    uint64_t v9_4668 = (0x255d8d7b644b0000 & ~ 0x14430000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4668 */
    *(uint64_t *)(frame + 0x1e24) = ((v9_4668 - 0x255d8d7b70080000) > 0xec7a0000 ? 1 : 0);  /* 0x1014c4680 */
    uint64_t v10_4688 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1bc0);  /* 0x1014c4688 */
    goto *(*(uint64_t *)(v10_4688 + ((v9_4668 - 0x255d8d7b70080000) > 0xec7a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c4698 */
    *(uint64_t *)(frame + 0x1d0) = *(uint64_t *)(*(uint64_t *)(frame + 0xa0));  /* 0x1014c46e8 */
    *(uint64_t *)(frame + 0x1e14) = 0x0;  /* 0x1014c46ec */
    uint64_t v10_46f0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1bb0);  /* 0x1014c46f0 */
    goto *(*(uint64_t *)(v10_46f0 + 0x0));  /* unresolved indirect jump */  /* 0x1014c46fc */
    *(uint64_t *)(frame + 0x1d0) = *(uint64_t *)(*(uint64_t *)(frame + 0xa0));  /* 0x1014c4708 */
    *(uint64_t *)(frame + 0x1a8) = *(uint64_t *)(frame + 0xa0);  /* 0x1014c470c */
    *(uint64_t *)(frame + 0x2124) = ((*(uint64_t *)(*(uint64_t *)(frame + 0xa0))) == (*(uint64_t *)(frame + 0xa0)) ? 1 : 0);  /* 0x1014c4718 */
    uint64_t v9_4720 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1ec0);  /* 0x1014c4720 */
    goto *(*(uint64_t *)(v9_4720 + ((*(uint64_t *)(*(uint64_t *)(frame + 0xa0))) == (*(uint64_t *)(frame + 0xa0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c4730 */
    uint64_t v8_473c = ((*(uint64_t *)(*(uint64_t *)(frame + 0xa0))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c473c */
    *(uint64_t *)(frame + 0x1df4) = v8_473c;  /* 0x1014c4740 */
    uint64_t v9_4744 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1b90);  /* 0x1014c4744 */
    goto *(*(uint64_t *)(v9_4744 + v8_473c));  /* unresolved indirect jump */  /* 0x1014c4750 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8) = *(uint64_t *)(*(uint64_t *)(frame + 0xa0));  /* 0x1014c475c */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)(frame + 0xa0)), (*(uint64_t *)((*(uint64_t *)(frame + 0xa0)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)(frame + 0xa0))), *(uint64_t *)(*(uint64_t *)(frame + 0x50)));  /* 0x1014c4768 */
    /* 0x1014c47b0: umull x9, w9, w10 */
    uint64_t v9_47b4 = (0x12232edde | ~ 0xe9630000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c47b4 */
    *(uint64_t *)(frame + 0x1dd4) = (v9_47b4 > 0x29cb0000 ? 1 : 0);  /* 0x1014c47c8 */
    /* 0x1014c47fc: umull x14, w14, w11 */
    uint64_t v14_4800 = 0xffddbfda >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4800 */
    *(uint64_t *)(frame + 0x1dc4) = ((0x75720000 & ~ v14_4800) | ~ 0xd34b0000 < 0xc60f0000 ? 1 : 0);  /* 0x1014c4814 */
    uint64_t v15_4818 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1b60);  /* 0x1014c4818 */
    goto *(*(uint64_t *)(v15_4818 + ((0x75720000 & ~ v14_4800) | ~ 0xd34b0000 < 0xc60f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c4824 */
    *(uint64_t *)(frame + 0x1da4) = 0x0;  /* 0x1014c4878 */
    uint64_t v10_487c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1b40);  /* 0x1014c487c */
    goto *(*(uint64_t *)(v10_487c + 0x0));  /* unresolved indirect jump */  /* 0x1014c4888 */
    *(uint64_t *)(frame + 0x27b4) = 0;  /* 0x1014c488c */
    uint64_t v16_4894 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2550);  /* 0x1014c4894 */
    goto *(*(uint64_t *)(v16_4894));  /* unresolved indirect jump */  /* 0x1014c48a0 */
    uint64_t v17_4900 = ((0xb22d0000 | ~ (0x1b7cba61871c0000 & ~ 0x75720000)) madd (0xb22d0000 & ~ (0x1b7cba61871c0000 & ~ 0x75720000)) == 0x35190000 ? 1 : 0);  /* 0x1014c4900 */
    *(uint64_t *)(frame + 0x27a4) = v17_4900;  /* 0x1014c490c */
    uint64_t v1_4914 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2540);  /* 0x1014c4914 */
    goto *(*(uint64_t *)(v1_4914 + v17_4900));  /* unresolved indirect jump */  /* 0x1014c4920 */
    uint64_t v16_4924 = (*(uint8_t *)(v15_4818 + v10_487c)) ^ (*(uint8_t *)((*(uint64_t *)(v15_4818 + ((0x75720000 & ~ v14_4800) | ~ 0xd34b0000 < 0xc60f0000 ? 1 : 0))) + v10_487c));  /* 0x1014c4924 */
    uint64_t v10_492c = v10_487c + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c492c */
    *(uint64_t *)(frame + 0x2794) = (v10_492c == (*(uint64_t *)(v10_487c + 0x0)) ? 1 : 0);  /* 0x1014c4938 */
    uint64_t v17_4940 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2530);  /* 0x1014c4940 */
    goto *(*(uint64_t *)(v17_4940 + (v10_492c == (*(uint64_t *)(v10_487c + 0x0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c494c */
    uint64_t v9_499c = (*(uint32_t *)(*(uint64_t *)(frame + 0x78))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c499c */
    *(uint64_t *)(frame + 0x1d0) = v9_499c;  /* 0x1014c49a0 */
    *(uint64_t *)(frame + 0x1ad4) = ((0xab2501e7 | (v16_4924 | 0x3e8c0000)) * 0x42a30000 & 0x35ce0000 != 0x4f640000 ? 1 : 0);  /* 0x1014c49a4 */
    uint64_t v9_49a8 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + 0x1870);  /* 0x1014c49a8 */
    goto *(*(uint64_t *)(v9_49a8 + ((0xab2501e7 | (v16_4924 | 0x3e8c0000)) * 0x42a30000 & 0x35ce0000 != 0x4f640000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c49b4 */
    *(uint64_t *)(frame + 0x1c94) = 0xc60f0000;  /* 0x1014c49b8 */
    uint64_t v20_49cc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1020f8000;  /* 0x1014c49cc */
    goto *(*(uint64_t *)((*(uint64_t *)((v10_492c == (*(uint64_t *)(v10_487c + 0x0)) ? 1 : 0) + 0x1a30)) + 0xc60f0000));  /* unresolved indirect jump */  /* 0x1014c49d4 */
    /* 0x1014c4a1c: umull x9, w9, w10 */
    uint64_t v9_4a20 = 0x1665536bd >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4a20 */
    *(uint64_t *)(frame + 0x1c24) = (v9_4a20 < 0x2fa40000 ? 1 : 0);  /* 0x1014c4a34 */
    *(uint64_t *)(frame + 0x1c14) = 0x1;  /* 0x1014c4a84 */
    uint64_t v15_4a88 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x19b0);  /* 0x1014c4a88 */
    goto *(*(uint64_t *)(v15_4a88 + 0x1));  /* unresolved indirect jump */  /* 0x1014c4a94 */
    uint64_t v1_4a9c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd1000;  /* 0x1014c4a9c */
    uint64_t v16_4aa4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1014a2000;  /* 0x1014c4aa4 */
    uint64_t t_4ab8 = sub_1015cfa80(v10_e724, v1_4a9c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c4ab8 */
    uint64_t t_4ac4 = sub_1014a2d34(t_4ab8, *(uint64_t *)(frame + 0x88), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c4ac4 */
    uint64_t v8_4ae8 = (0xdea7892b / 0x82b10c97) * 0xad3e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4ae8 */
    /* 0x1014c4af4: umull x8, w8, w9 */
    uint64_t v8_4af8 = v8_4ae8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4af8 */
    *(uint64_t *)(frame + 0x1bf4) = (v8_4af8 == 0x24c10000 ? 1 : 0);  /* 0x1014c4b10 */
    *(uint64_t *)(frame + 0x1be4) = ((0x4632814e / 0xbf8f4355) madd 0xe2ef0000 > 0x1ffe0000 ? 1 : 0);  /* 0x1014c4b4c */
    uint64_t v14_4b50 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x1980);  /* 0x1014c4b50 */
    goto *(*(uint64_t *)(v14_4b50 + ((0x4632814e / 0xbf8f4355) madd 0xe2ef0000 > 0x1ffe0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c4b5c */
    goto L_1014badf4;  /* 0x1014c4b64 */
L_1014c4b68:;
    uint64_t v0_4b6c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000;  /* 0x1014c4b6c */
    uint64_t t_4b70 = sub_101551628(v0_4b6c, *(uint64_t *)(frame + 0x88), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c4b70 */
    uint64_t v8_4b90 = (0xca3f2998 / 0x2a25a435) & ~ v20_49cc << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4b90 */
    uint64_t v0_4bbc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000;  /* 0x1014c4bbc */
    uint64_t t_4bc0 = sub_101551628(v0_4bbc, *(uint64_t *)(frame + 0x88), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c4bc0 */
    *(uint64_t *)(frame + 0x3854) = ((v8_4b90 - (0xca3f2998 / 0x2a25a435) ^ v20_49cc) | 0x8a970000 - 0x3bc90000 < 0xbbff0000 ? 1 : 0);  /* 0x1014c4bc4 */
    uint64_t v8_4bcc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x35f0);  /* 0x1014c4bcc */
    uint64_t v8_4bd0 = *(uint64_t *)(v8_4bcc + ((v8_4b90 - (0xca3f2998 / 0x2a25a435) ^ v20_49cc) | 0x8a970000 - 0x3bc90000 < 0xbbff0000 ? 1 : 0));  /* 0x1014c4bd0 */
    goto *(v8_4bd0);  /* unresolved indirect jump */  /* 0x1014c4bd8 */
    uint64_t v8_4be0 = (t_4bc0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c4be0 */
    *(uint64_t *)(frame + 0x3844) = v8_4be0;  /* 0x1014c4be4 */
    uint64_t v9_4bec = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x35e0);  /* 0x1014c4bec */
    goto *(*(uint64_t *)(v9_4bec + v8_4be0));  /* unresolved indirect jump */  /* 0x1014c4bf8 */
    /* 0x1014c4c20: umull x9, w8, w9 */
    uint64_t v9_4c24 = 0x40f60000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4c24 */
    uint64_t v8_4c30 = (v9_4c24 + (v9_4c24 - 0xcfde3c7f)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4c30 */
    *(uint64_t *)(frame + 0x3834) = ((v8_4c30 * 0x4aa90000) ^ 0x9dd40000 > 0x90b20000 ? 1 : 0);  /* 0x1014c4c5c */
    uint64_t v9_4c64 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x35d0);  /* 0x1014c4c64 */
    goto *(*(uint64_t *)(v9_4c64 + ((v8_4c30 * 0x4aa90000) ^ 0x9dd40000 > 0x90b20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c4c70 */
    uint64_t v10_4c94 = (0xd6fdefdd | ~ (*(uint64_t *)(v9_4c64 + ((v8_4c30 * 0x4aa90000) ^ 0x9dd40000 > 0x90b20000 ? 1 : 0)))) * (0xd6fdefdd & ~ (*(uint64_t *)(v9_4c64 + ((v8_4c30 * 0x4aa90000) ^ 0x9dd40000 > 0x90b20000 ? 1 : 0))));  /* 0x1014c4c94 */
    uint64_t v9_4ca0 = (0xd6fdefdd | (*(uint64_t *)(v9_4c64 + ((v8_4c30 * 0x4aa90000) ^ 0x9dd40000 > 0x90b20000 ? 1 : 0)))) madd (0xd6fdefdd & (*(uint64_t *)(v9_4c64 + ((v8_4c30 * 0x4aa90000) ^ 0x9dd40000 > 0x90b20000 ? 1 : 0))));  /* 0x1014c4ca0 */
    *(uint64_t *)(frame + 0x1d04) = ((v9_4ca0 * 0x70250000) ^ 0x4fc60000 > 0xa1580000 ? 1 : 0);  /* 0x1014c4cd0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1ffe0000 + 0x1aa0)) + ((v9_4ca0 * 0x70250000) ^ 0x4fc60000 > 0xa1580000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c4ce0 */
    *(uint64_t *)(frame + 0x30c4) = *(uint64_t *)(v9_4c64 + ((v8_4c30 * 0x4aa90000) ^ 0x9dd40000 > 0x90b20000 ? 1 : 0));  /* 0x1014c4ce4 */
    uint64_t v9_4cec = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2e60);  /* 0x1014c4cec */
    goto *(*(uint64_t *)(v9_4cec + *(uint64_t *)(v9_4c64 + ((v8_4c30 * 0x4aa90000) ^ 0x9dd40000 > 0x90b20000 ? 1 : 0))));  /* unresolved indirect jump */  /* 0x1014c4cf8 */
    uint64_t v14_4d34 = ((*(uint64_t *)(*(uint64_t *)(frame + 0x40))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c4d34 */
    *(uint64_t *)(frame + 0x30b4) = v14_4d34;  /* 0x1014c4d38 */
    uint64_t v16_4d40 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2e50);  /* 0x1014c4d40 */
    goto *(*(uint64_t *)(v16_4d40 + v14_4d34));  /* unresolved indirect jump */  /* 0x1014c4d50 */
    uint64_t v14_4d58 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c4d58 */
    *(uint64_t *)(frame + 0x30a4) = v14_4d58;  /* 0x1014c4d5c */
    uint64_t v17_4d64 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2e40);  /* 0x1014c4d64 */
    goto *(*(uint64_t *)(v17_4d64 + v14_4d58));  /* unresolved indirect jump */  /* 0x1014c4d70 */
    uint64_t v17_4d7c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000;  /* 0x1014c4d7c */
    uint64_t v17_4d80 = *(uint8_t *)(v17_4d7c + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4d80 */
    uint64_t v15_4d88 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4d88 */
    *(uint64_t *)(frame + 0x3094) = (t_4bc0 == v17_4d80 ? 1 : 0);  /* 0x1014c4d94 */
    uint64_t v0_4d9c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x2e30);  /* 0x1014c4d9c */
    goto *(*(uint64_t *)(v0_4d9c + (t_4bc0 == v17_4d80 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c4da8 */
    uint64_t v8_4dcc = 0x2a01443b4453046e | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4dcc */
    *(uint64_t *)(frame + 0x2534) = (v8_4dcc < 0x9fc70000 ? 1 : 0);  /* 0x1014c4de0 */
    uint64_t v9_4de8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x22d0);  /* 0x1014c4de8 */
    goto *(*(uint64_t *)(v9_4de8 + (v8_4dcc < 0x9fc70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c4df4 */
    _CFRelease(0xc6c50000, *(uint64_t *)(frame + 0x88), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4dfc */
    _CFRelease(0xc6c50000, *(uint64_t *)(frame + 0x88), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c4e44 */
    *(uint64_t *)(frame + 0x2524) = ((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0);  /* 0x1014c4e48 */
    uint64_t v8_4e50 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x22c0);  /* 0x1014c4e50 */
    goto *(*(uint64_t *)(v8_4e50 + ((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c4e5c */
    *(uint64_t *)(frame + 0x2854) = ((0x1259ab22f & ~ 0x19fd0b22f) + 0x7ca10000 & 0xa4130000 < 0xe4730000 ? 1 : 0);  /* 0x1014c4eb4 */
    uint64_t v11_4ebc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x25f0);  /* 0x1014c4ebc */
    goto *(*(uint64_t *)(v11_4ebc + ((0x1259ab22f & ~ 0x19fd0b22f) + 0x7ca10000 & 0xa4130000 < 0xe4730000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c4ec8 */
L_1014c4ecc:;
    *(uint64_t *)(frame + 0x3e04) = 0x1;  /* 0x1014c4f4c */
    *(uint64_t *)(frame + 0x3df4) = 0x1;  /* 0x1014c4fa0 */
    uint64_t v15_4fa8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3b90);  /* 0x1014c4fa8 */
    goto *(*(uint64_t *)(v15_4fa8 + 0x1));  /* unresolved indirect jump */  /* 0x1014c4fb4 */
    *(uint64_t *)(frame + 0x3de4) = v9_499c;  /* 0x1014c4fbc */
    uint64_t v8_4fc4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3b80);  /* 0x1014c4fc4 */
    goto *(*(uint64_t *)(v8_4fc4 + v9_499c));  /* unresolved indirect jump */  /* 0x1014c4fd0 */
    /* 0x1014c5018: umull x10, w10, w11 */
    uint64_t v10_501c = 0xffcc9b00 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c501c */
    *(uint64_t *)(frame + 0x3dd4) = ((v10_501c | 0x245b0000) != 0x16790000 ? 1 : 0);  /* 0x1014c503c */
    /* 0x1014c5064: umull x14, w14, w12 */
    uint64_t v14_5068 = 0x3471552ae6f278b0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c5068 */
    *(uint64_t *)(frame + 0x3dc4) = ((v14_5068 + 0x1e270000) & 0xa840000 == 0xdba00000 ? 1 : 0);  /* 0x1014c507c */
    uint64_t v15_5080 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3b60);  /* 0x1014c5080 */
    goto *(*(uint64_t *)(v15_5080 + ((v14_5068 + 0x1e270000) & 0xa840000 == 0xdba00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c508c */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x88), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c5090 */
    goto L_1014c52d0;  /* 0x1014c5098 */
L_1014c509c:;
    uint64_t t_509c = sub_1001850e0(0, *(uint64_t *)(frame + 0x88), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c509c */
    uint64_t v1_50a8 = (*(uint64_t *)(0x37420000 + 0x10)) - (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014c50a8 */
    __ZdlPvm(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), v1_50a8, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c50b0 */
    /* 0x1014c50d0: umull x8, w8, w9 */
    uint64_t v8_50d4 = (0x9a358582 / 0x1cf359b0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c50d4 */
    uint64_t v1_50f0 = (*(uint64_t *)(0x37420000 + 0x10)) - (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014c50f0 */
    __ZdlPvm(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)), v1_50f0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c50f8 */
    *(uint64_t *)(frame + 0x1254) = (v8_50d4 != 0xe8760000 ? 1 : 0);  /* 0x1014c50fc */
    uint64_t v8_5104 = *(uint64_t *)((*(uint64_t *)(((v8_4b90 - (0xca3f2998 / 0x2a25a435) ^ v20_49cc) | 0x8a970000 - 0x3bc90000 < 0xbbff0000 ? 1 : 0) + 0xff0)) + (v8_50d4 != 0xe8760000 ? 1 : 0));  /* 0x1014c5104 */
    goto *(v8_5104);  /* unresolved indirect jump */  /* 0x1014c510c */
    /* 0x1014c514c: umull x11, w10, w11 */
    uint64_t v11_5150 = 0x1a620000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c5150 */
    /* 0x1014c5164: bfxil w11, w10, #0x1e, #2 */
    *(uint64_t *)(frame + 0x1234) = 0x1;  /* 0x1014c5178 */
    /* 0x1014c51b8: umull x14, w14, w12 */
    uint64_t v14_51bc = 0xc79d030000000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c51bc */
    *(uint64_t *)(frame + 0x1224) = ((v14_51bc + (0xbe3c0000 | ~ v14_51bc)) == 0x2a80000 ? 1 : 0);  /* 0x1014c51d0 */
    uint64_t v15_51d4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xfc0);  /* 0x1014c51d4 */
    goto *(*(uint64_t *)(v15_51d4 + ((v14_51bc + (0xbe3c0000 | ~ v14_51bc)) == 0x2a80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c51e0 */
    uint64_t v8_51e8 = ((v8_50d4 != 0xe8760000 ? 1 : 0) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c51e8 */
    *(uint64_t *)(frame + 0x11e4) = v8_51e8;  /* 0x1014c51ec */
    uint64_t v9_51f0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xf80);  /* 0x1014c51f0 */
    goto *(*(uint64_t *)(v9_51f0 + v8_51e8));  /* unresolved indirect jump */  /* 0x1014c5200 */
    uint64_t v12_5250 = (0x5d3a0000 & ~ (0x4373e895 & ~ 0x975feeea - 0x1179fef14)) | (0x4373e895 & ~ 0x975feeea - 0x1179fef14) & ~ 0x5d3a0000 | ~ 0xd0420000;  /* 0x1014c5250 */
    uint64_t v10_5254 = 0xd0420000 | ~ (0x5d3a0000 & ~ (0x4373e895 & ~ 0x975feeea - 0x1179fef14)) | (0x4373e895 & ~ 0x975feeea - 0x1179fef14) & ~ 0x5d3a0000;  /* 0x1014c5254 */
    *(uint64_t *)(frame + 0x11a4) = ((v12_5250 & v10_5254) + 0xd2c00000 > 0x4a2c0000 ? 1 : 0);  /* 0x1014c527c */
    /* 0x1014c52a8: umull x14, w14, w12 */
    uint64_t v14_52ac = (0x5b7ff41e / 0x2e69a2e4) - 0xc09d0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c52ac */
    *(uint64_t *)(frame + 0x1194) = ((v14_52ac + 0xbcb30000) == 0xda950000 ? 1 : 0);  /* 0x1014c52bc */
    uint64_t v15_52c0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0xf30);  /* 0x1014c52c0 */
    goto *(*(uint64_t *)(v15_52c0 + ((v14_52ac + 0xbcb30000) == 0xda950000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c52cc */
L_1014c52d0:;
    uint64_t v8_530c = (0x7c4e0000 & ~ 0xe580fe86) | (0xe580fe86 & ~ 0x7c4e0000) ^ (0x7c4e0000 & ~ 0x108afa92) | (0x108afa92 & ~ 0x7c4e0000) + 0x68b40000;  /* 0x1014c530c */
    uint64_t v8_533c = (0x95bf0000 | ~ v8_530c) & ~ (v8_530c & ~ 0x6a400000) & ~ (0x95bf0000 | ~ v8_530c) & ~ (v8_530c & ~ 0x6a400000) ^ 0x28a00000;  /* 0x1014c533c */
    *(uint64_t *)(frame + 0x3ca4) = (v8_533c == 0x5e6f0000 ? 1 : 0);  /* 0x1014c5350 */
    *(uint64_t *)(frame + 0x3c94) = 0x0;  /* 0x1014c53a4 */
    uint64_t v15_53a8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3a30);  /* 0x1014c53a8 */
    goto *(*(uint64_t *)(v15_53a8 + 0x0));  /* unresolved indirect jump */  /* 0x1014c53b4 */
    __Unwind_Resume(0, v1_50f0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c53bc */
    uint64_t v9_5424 = (0x89520000 & ~ 0x89745b26dfe1047) | (0x89745b26dfe1047 & ~ 0x89520000) | ~ 0x5ae70000 * (0x89520000 & ~ 0x89745b26dfe1047) | (0x89745b26dfe1047 & ~ 0x89520000) & ~ 0x5ae70000;  /* 0x1014c5424 */
    uint64_t v17_5430 = (0x89520000 & ~ 0x89745b26dfe1047) | (0x89745b26dfe1047 & ~ 0x89520000) | 0x5ae70000 madd (0x89520000 & ~ 0x89745b26dfe1047) | (0x89745b26dfe1047 & ~ 0x89520000) & 0x5ae70000;  /* 0x1014c5430 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3f5c) = ((v17_5430 + 0x84950000) > 0x4c9f0000 ? 1 : 0);  /* 0x1014c5454 */
    goto *(0x4c9f0000);  /* unresolved indirect jump */  /* 0x1014c5464 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3f4c) = ((0x3dc4a83 / 0xbaf60e51) + (0xa8fb0000 | ~ (0x3dc4a83 / 0xbaf60e51)) - 0x8ee50000 + 0xcc1e0000 > 0x6b0f0000 ? 1 : 0);  /* 0x1014c54a8 */
    goto *(0x6b0f0000);  /* unresolved indirect jump */  /* 0x1014c54b8 */
    /* 0x1014c54c0: fmov w17, s1 */
    uint64_t v17_54c4 = (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78)) & (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78));  /* 0x1014c54c4 */
    uint64_t v17_54d0 = (v17_54c4 > (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78)) ? 1 : 0);  /* 0x1014c54d0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x3f3c) = v17_54d0;  /* 0x1014c54d4 */
    goto *(*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78));  /* unresolved indirect jump */  /* 0x1014c54e4 */
    uint64_t v8_54f0 = ((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) != (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78)) ? 1 : 0);  /* 0x1014c54f0 */
    *(uint64_t *)(frame + 0x23b4) = v8_54f0;  /* 0x1014c54f4 */
    uint64_t v9_54fc = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x2150);  /* 0x1014c54fc */
    goto *(*(uint64_t *)(v9_54fc + v8_54f0));  /* unresolved indirect jump */  /* 0x1014c5508 */
    *(uint64_t *)(frame + 0x23a4) = 0x1;  /* 0x1014c555c */
    uint64_t v9_5564 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x2140);  /* 0x1014c5564 */
    goto *(*(uint64_t *)(v9_5564 + 0x1));  /* unresolved indirect jump */  /* 0x1014c5570 */
    uint64_t v8_5580 = ((*(uint64_t *)(v9_5564 + 0x1)) == (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78)) ? 1 : 0);  /* 0x1014c5580 */
    *(uint64_t *)(frame + 0x30f4) = v8_5580;  /* 0x1014c5584 */
    uint64_t v9_558c = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x2e90);  /* 0x1014c558c */
    goto *(*(uint64_t *)(v9_558c + v8_5580));  /* unresolved indirect jump */  /* 0x1014c5598 */
    *(uint64_t *)(frame + 0x30e4) = *(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78);  /* 0x1014c55b0 */
    uint64_t v8_55b8 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x2e80);  /* 0x1014c55b8 */
    goto *(*(uint64_t *)(v8_55b8 + 0x8));  /* unresolved indirect jump */  /* 0x1014c55c4 */
    *(uint64_t *)(frame + 0x3044) = ((0xf38248d1 & ~ 0x75d46de5) & ~ 0x74870000 * 0xda9b0000 == 0xd41f0000 ? 1 : 0);  /* 0x1014c5618 */
    uint64_t v9_5620 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x2de0);  /* 0x1014c5620 */
    goto *(*(uint64_t *)(v9_5620 + ((0xf38248d1 & ~ 0x75d46de5) & ~ 0x74870000 * 0xda9b0000 == 0xd41f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c562c */
    uint64_t t_5638 = sub_101551628(*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78) + 0x101fd2000, v1_50f0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c5638 */
    /* 0x1014c5658: umull x8, w8, w9 */
    uint64_t v8_565c = (0x5b529e4e / 0x4bb4a764) >> (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78));  /* 0x1014c565c */
    /* 0x1014c566c: umull x8, w8, w9 */
    uint64_t v8_5670 = (v8_565c + 0xcf340000) >> (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78));  /* 0x1014c5670 */
    uint64_t t_568c = sub_101551628(*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78) + 0x101fd2000, v1_50f0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c568c */
    *(uint64_t *)(frame + 0x3034) = (v8_5670 > 0xeae20000 ? 1 : 0);  /* 0x1014c5690 */
    uint64_t v8_5698 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x2dd0);  /* 0x1014c5698 */
    goto *(*(uint64_t *)(v8_5698 + (v8_5670 > 0xeae20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c56a4 */
    uint64_t v8_56ac = (t_568c == (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78)) ? 1 : 0);  /* 0x1014c56ac */
    *(uint64_t *)(frame + 0x3024) = v8_56ac;  /* 0x1014c56b0 */
    uint64_t v9_56b8 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x2dc0);  /* 0x1014c56b8 */
    goto *(*(uint64_t *)(v9_56b8 + v8_56ac));  /* unresolved indirect jump */  /* 0x1014c56c4 */
    /* 0x1014c5700: umull x8, w8, w9 */
    uint64_t v8_5704 = 0x75cabd139c8e0000 ubfx (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78));  /* 0x1014c5704 */
    *(uint64_t *)(frame + 0x3014) = (v8_5704 > 0x3bd30000 ? 1 : 0);  /* 0x1014c5718 */
    uint64_t v9_5720 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x2db0);  /* 0x1014c5720 */
    goto *(*(uint64_t *)(v9_5720 + (v8_5704 > 0x3bd30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c572c */
    uint64_t v13_5738 = *(uint8_t *)((*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78) + 0x101fd2000) + 0x84700000);  /* 0x1014c5738 */
    uint64_t v12_5748 = (0x84700000 & (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + (0x84700000 | (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78)));  /* 0x1014c5748 */
    *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x3ffc) = ((*(uint64_t *)(v15_53a8 + 0x0)) == v13_5738 ? 1 : 0);  /* 0x1014c5758 */
    uint64_t v14_5760 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x3db0);  /* 0x1014c5760 */
    goto *(*(uint64_t *)(v14_5760 + ((*(uint64_t *)(v15_53a8 + 0x0)) == v13_5738 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c576c */
    /* 0x1014c5794: umull x13, w13, w14 */
    uint64_t v13_5798 = (0x6a5348f7 & ~ 0x33b321f0) | (0x33b321f0 & ~ 0x6a5348f7) >> (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78));  /* 0x1014c5798 */
    uint64_t v14_57a8 = (0x68420000 & ~ (*(uint64_t *)(v9_5720 + (v8_5704 > 0x3bd30000 ? 1 : 0)))) | (*(uint64_t *)(v9_5720 + (v8_5704 > 0x3bd30000 ? 1 : 0))) & ~ 0x68420000;  /* 0x1014c57a8 */
    uint64_t v13_57d0 = ((0x68420000 ^ v14_57a8) | ~ (v13_5798 | ~ (*(uint64_t *)(v9_5720 + (v8_5704 > 0x3bd30000 ? 1 : 0)))) & 0x9ace0000 == 0x6a340000 ? 1 : 0);  /* 0x1014c57d0 */
    *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x3ffc) = v13_57d0;  /* 0x1014c57d8 */
    uint64_t v14_57e0 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x3de0);  /* 0x1014c57e0 */
    goto *(*(uint64_t *)(v14_57e0 + v13_57d0));  /* unresolved indirect jump */  /* 0x1014c57f4 */
    *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x3ffc) = ((v9_5720 + 0xaefbdd0f) | 0x89780000 & 0x8bfc0000 > 0xa4910000 ? 1 : 0);  /* 0x1014c583c */
    uint64_t v16_5844 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x3dd0);  /* 0x1014c5844 */
    goto *(*(uint64_t *)(v16_5844 + ((v9_5720 + 0xaefbdd0f) | 0x89780000 & 0x8bfc0000 > 0xa4910000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c5850 */
    *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x3ffc) = ((v9_5720 + 0xaefbdd0f) | 0x89780000 & 0x8bfc0000 > 0xa4910000 ? 1 : 0);  /* 0x1014c5898 */
    uint64_t v16_58a0 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x3dd0);  /* 0x1014c58a0 */
    goto *(*(uint64_t *)(v16_58a0 + ((v9_5720 + 0xaefbdd0f) | 0x89780000 & 0x8bfc0000 > 0xa4910000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c58ac */
    uint64_t v13_58b4 = (v12_5748 == (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78)) ? 1 : 0);  /* 0x1014c58b4 */
    *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x3ffc) = v13_58b4;  /* 0x1014c58bc */
    uint64_t v14_58c4 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x3dc0);  /* 0x1014c58c4 */
    goto *(*(uint64_t *)(v14_58c4 + v13_58b4));  /* unresolved indirect jump */  /* 0x1014c58d0 */
    uint64_t v10_5918 = (0xa8040000 & ~ (0x85a367cd & ~ 0xce76fe14) | ~ 0xcff7ffdd) & ~ 0xbc080000 * (0xbc080000 & ~ (0xa8040000 & ~ (0x85a367cd & ~ 0xce76fe14) | ~ 0xcff7ffdd));  /* 0x1014c5918 */
    uint64_t v8_5924 = (0xa8040000 & ~ (0x85a367cd & ~ 0xce76fe14) | ~ 0xcff7ffdd) | 0xbc080000 madd (0xa8040000 & ~ (0x85a367cd & ~ 0xce76fe14) | ~ 0xcff7ffdd) & 0xbc080000;  /* 0x1014c5924 */
    *(uint64_t *)(frame + 0x3c84) = ((0xfc1b0000 & ~ v8_5924) | (v8_5924 & ~ 0xfc1b0000) == 0xde30000 ? 1 : 0);  /* 0x1014c594c */
    uint64_t v9_5954 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x3a20);  /* 0x1014c5954 */
    goto *(*(uint64_t *)(v9_5954 + ((0xfc1b0000 & ~ v8_5924) | (v8_5924 & ~ 0xfc1b0000) == 0xde30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c5960 */
    uint64_t t_596c = sub_100008000(*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78) + 0x101fd2000, v1_50f0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c596c */
    uint64_t t_59b8 = sub_100008000(*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78) + 0x101fd2000, v1_50f0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c59b8 */
    *(uint64_t *)(frame + 0x3c34) = ((0x9a112d12 & ~ 0xe8569ced) | 0x3a00000 * 0x8bbe0000 != 0x59c20000 ? 1 : 0);  /* 0x1014c59bc */
    uint64_t v8_59c4 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x39d0);  /* 0x1014c59c4 */
    goto *(*(uint64_t *)(v8_59c4 + ((0x9a112d12 & ~ 0xe8569ced) | 0x3a00000 * 0x8bbe0000 != 0x59c20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c59d0 */
    uint64_t t_59e0 = sub_100af9a94(*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c59e0 */
    *(uint64_t *)(frame + 0x1d0) = 0;  /* 0x1014c59e4 */
    goto L_1014c59f8;  /* 0x1014c59e8 */
L_1014c59ec:;
    _objc_begin_catch(t_59e0, *(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_3178) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c59ec */
    *(uint64_t *)(frame + 0x1d0) = *(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78);  /* 0x1014c59f4 */
L_1014c59f8:;
    *(uint64_t *)(frame + 0x2f94) = 0;  /* 0x1014c5a40 */
    uint64_t v8_5a48 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x2d30);  /* 0x1014c5a48 */
    goto *(*(uint64_t *)(v8_5a48));  /* unresolved indirect jump */  /* 0x1014c5a54 */
    /* 0x1014c5a60: svc #0x80 */
    /* 0x1014c5a68: svc #0x80 */
    if ((*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78)) <= (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) goto L_1014c5a84;  /* 0x1014c5a70 */
L_1014c5a74:;
    /* 0x1014c5a80: svc #0x80 */
L_1014c5a84:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x108)) = *(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78) + 0x101552000;  /* 0x1014c5a94 */
    /* 0x1014c5ac8: umull x9, w8, w9 */
    uint64_t v8_5ad0 = 0x84260000 >> (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78)) - 0x5ba3722e8b7a0000;  /* 0x1014c5ad0 */
    uint64_t v8_5ad4 = (0x84260000 >> (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + v8_5ad0;  /* 0x1014c5ad4 */
    /* 0x1014c5af0: svc #0x80 */
    /* 0x1014c5af8: svc #0x80 */
    if ((*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78)) <= (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) goto L_1014c5b14;  /* 0x1014c5b00 */
L_1014c5b04:;
    /* 0x1014c5b10: svc #0x80 */
L_1014c5b14:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x108)) = *(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78) + 0x101552000;  /* 0x1014c5b24 */
    *(uint64_t *)(frame + 0x2f84) = (0xd110000 != v8_5ad4 ? 1 : 0);  /* 0x1014c5b28 */
    uint64_t v8_5b30 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x2d20);  /* 0x1014c5b30 */
    goto *(*(uint64_t *)(v8_5b30 + (0xd110000 != v8_5ad4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c5b3c */
    *(uint64_t *)(frame + 0x2344) = 0;  /* 0x1014c5b50 */
    uint64_t v8_5b58 = *(uint64_t *)((sp + (*(uint32_t *)(((0xba70fe7 | ~ 0xf171b6c1) + 0xd0ce0000 | ~ 0x45c00000 < 0xe8080000 ? 1 : 0) + 0x78))) + 0x20e0);  /* 0x1014c5b58 */
    goto *(*(uint64_t *)(v8_5b58));  /* unresolved indirect jump */  /* 0x1014c5b64 */
    uint64_t v17_5bb0 = ((0x4ceae8b / 0xaebc5fe4) | 0x70340000 madd (0x4ceae8b / 0xaebc5fe4) & 0x70340000 & (*(uint64_t *)(v8_5b58)) & 0xf63b0000 == 0xcabe0000 ? 1 : 0);  /* 0x1014c5bb0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3f7c) = v17_5bb0;  /* 0x1014c5bbc */
    goto *(0xcabe0000);  /* unresolved indirect jump */  /* 0x1014c5bcc */
    /* 0x1014c5bd4: fmov w17, s0 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3f6c) = ((*(uint32_t *)(0x4bb70000 + 0x50)) & (*(uint32_t *)(0x4bb70000 + 0x50)) > (*(uint32_t *)(0x4bb70000 + 0x50)) ? 1 : 0);  /* 0x1014c5bec */
    goto *(*(uint32_t *)(0x4bb70000 + 0x50));  /* unresolved indirect jump */  /* 0x1014c5bfc */
    /* 0x1014c5c34: umull x10, w10, w11 */
    uint64_t v10_5c3c = (0x9c289b54 | ~ 0xde496231 + 0xde496231) + (*(uint32_t *)(0x4bb70000 + 0x50)) >> (*(uint32_t *)(0x4bb70000 + 0x50)) & (*(uint32_t *)(0x4bb70000 + 0x50));  /* 0x1014c5c3c */
    *(uint64_t *)(frame + 0x1174) = ((0x15840000 & ~ v10_5c3c) | (v10_5c3c & ~ 0x15840000) ^ 0x88c50000 > 0xf7940000 ? 1 : 0);  /* 0x1014c5c70 */
    uint64_t v15_5cc8 = (0xb8e70000 & ~ 0xef5f77ed) | (0xef5f77ed & ~ 0xb8e70000) ^ (0xb8e70000 & ~ 0x5a8b0000) | (0x5a8b0000 & ~ 0xb8e70000) | ~ (0xef5f77ed | ~ 0x5a8b0000);  /* 0x1014c5cc8 */
    /* 0x1014c5cd0: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x1164) = ((v15_5cc8 | 0x63790000) >> (*(uint32_t *)(0x4bb70000 + 0x50)) > 0xd9730000 ? 1 : 0);  /* 0x1014c5ce0 */
    uint64_t v15_5ce8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0xf00)) + ((v15_5cc8 | 0x63790000) >> (*(uint32_t *)(0x4bb70000 + 0x50)) > 0xd9730000 ? 1 : 0));  /* 0x1014c5ce8 */
    goto *(v15_5ce8);  /* unresolved indirect jump */  /* 0x1014c5cf0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1014c5d34;  /* 0x1014c5d08 */
L_1014c5d0c:;
    return *(uint32_t *)(0x4bb70000 + 0x50);  /* 0x1014c5d30 */
L_1014c5d34:;
    uint64_t t_5d34 = (uint64_t)___stack_chk_fail(*(uint32_t *)(0x4bb70000 + 0x50), 0x5a8b0000 & ~ 0xb8e70000, sp + (*(uint32_t *)(0x4bb70000 + 0x50)));  /* 0x1014c5d34 */
    *(uint64_t *)(frame + 0x2614) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1014c5d3c */
    uint64_t v8_5d48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x23b0)) + *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)));  /* 0x1014c5d48 */
    goto *(v8_5d48);  /* unresolved indirect jump */  /* 0x1014c5d50 */
    *(uint64_t *)(frame + 0x25d4) = ((0xca000000 | (0x4ccc6ab1 & ~ 0xcaa00000)) ^ 0x52b70000 | ~ (0xfb136ab1 | ~ 0x98170000) < 0x343d0000 ? 1 : 0);  /* 0x1014c5dd4 */
    uint64_t v9_5de0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x2370)) + ((0xca000000 | (0x4ccc6ab1 & ~ 0xcaa00000)) ^ 0x52b70000 | ~ (0xfb136ab1 | ~ 0x98170000) < 0x343d0000 ? 1 : 0));  /* 0x1014c5de0 */
    goto *(v9_5de0);  /* unresolved indirect jump */  /* 0x1014c5de8 */
    /* 0x1014c5e18: umull x8, w8, w9 */
    uint64_t v10_5e40 = (0x65da7731f46ec188 >> (*(uint32_t *)(0x4bb70000 + 0x50))) * 0xbbcd0000 | ~ 0xac340000 * (0x65da7731f46ec188 >> (*(uint32_t *)(0x4bb70000 + 0x50))) * 0xbbcd0000 & ~ 0xac340000;  /* 0x1014c5e40 */
    uint64_t v8_5e4c = (0x65da7731f46ec188 >> (*(uint32_t *)(0x4bb70000 + 0x50))) * 0xbbcd0000 | 0xac340000 madd (0x65da7731f46ec188 >> (*(uint32_t *)(0x4bb70000 + 0x50))) * 0xbbcd0000 & 0xac340000;  /* 0x1014c5e4c */
    *(uint64_t *)(frame + 0x3fc4) = (v8_5e4c > 0xf3960000 ? 1 : 0);  /* 0x1014c5e60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3d60)) + (v8_5e4c > 0xf3960000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c5e74 */
    uint64_t t_5e78 = sub_1001badf4(t_5d34, 0x5a8b0000 & ~ 0xb8e70000, sp + (*(uint32_t *)(0x4bb70000 + 0x50)), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c5e78 */
    uint64_t t_5e84 = sub_101551628(*(uint32_t *)(0x4bb70000 + 0x50) + 0x101fd2000, 0x5a8b0000 & ~ 0xb8e70000, sp + (*(uint32_t *)(0x4bb70000 + 0x50)), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c5e84 */
    /* 0x1014c5ed0: umull x8, w8, w9 */
    uint64_t t_5ee8 = sub_1001badf4(t_5e84, 0x5a8b0000 & ~ 0xb8e70000, sp + (*(uint32_t *)(0x4bb70000 + 0x50)), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c5ee8 */
    uint64_t t_5ef4 = sub_101551628(*(uint32_t *)(0x4bb70000 + 0x50) + 0x101fd2000, 0x5a8b0000 & ~ 0xb8e70000, sp + (*(uint32_t *)(0x4bb70000 + 0x50)), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c5ef4 */
    *(uint64_t *)(frame + 0x3fb4) = ((0x5240000 & ~ (0xff16424e2d240000 & ~ 0x87640000)) >> (*(uint32_t *)(0x4bb70000 + 0x50)) < 0x6ac90000 ? 1 : 0);  /* 0x1014c5ef8 */
    uint64_t v8_5f04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3d50)) + ((0x5240000 & ~ (0xff16424e2d240000 & ~ 0x87640000)) >> (*(uint32_t *)(0x4bb70000 + 0x50)) < 0x6ac90000 ? 1 : 0));  /* 0x1014c5f04 */
    goto *(v8_5f04);  /* unresolved indirect jump */  /* 0x1014c5f0c */
    *(uint64_t *)(frame + 0x3fa4) = (t_5ef4 == (*(uint32_t *)(0x4bb70000 + 0x50)) ? 1 : 0);  /* 0x1014c5f18 */
    uint64_t v8_5f24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3d40)) + (t_5ef4 == (*(uint32_t *)(0x4bb70000 + 0x50)) ? 1 : 0));  /* 0x1014c5f24 */
    goto *(v8_5f24);  /* unresolved indirect jump */  /* 0x1014c5f2c */
    uint64_t v10_5fac = (0x9a570000 | ~ (0xda5fbfd7 | ~ 0x9b570000)) & ~ 0x86b00000 * (0x86b00000 & ~ (0x9a570000 | ~ (0xda5fbfd7 | ~ 0x9b570000)));  /* 0x1014c5fac */
    uint64_t v10_5fc4 = 0x4eac0000 & ~ (0x9a570000 | ~ (0xda5fbfd7 | ~ 0x9b570000)) | 0x86b00000 madd (0x9a570000 | ~ (0xda5fbfd7 | ~ 0x9b570000)) & 0x86b00000;  /* 0x1014c5fc4 */
    uint64_t v11_5fc8 = (0x9a570000 | ~ (0xda5fbfd7 | ~ 0x9b570000)) | 0x86b00000 madd (0x9a570000 | ~ (0xda5fbfd7 | ~ 0x9b570000)) & 0x86b00000 & ~ 0x4eac0000;  /* 0x1014c5fc8 */
    uint64_t v11_5fd0 = (0x9a570000 | ~ (0xda5fbfd7 | ~ 0x9b570000)) | 0x86b00000 madd (0x9a570000 | ~ (0xda5fbfd7 | ~ 0x9b570000)) & 0x86b00000 & 0x4eac0000;  /* 0x1014c5fd0 */
    uint64_t v8_5fd4 = (0x9a570000 | ~ (0xda5fbfd7 | ~ 0x9b570000)) | 0x86b00000 madd (0x9a570000 | ~ (0xda5fbfd7 | ~ 0x9b570000)) & 0x86b00000 | 0x4eac0000;  /* 0x1014c5fd4 */
    *(uint64_t *)(frame + 0x3db4) = ((v8_5fd4 madd v11_5fd0) == 0xc8380000 ? 1 : 0);  /* 0x1014c5fec */
    uint64_t v8_5ff8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3b50)) + ((v8_5fd4 madd v11_5fd0) == 0xc8380000 ? 1 : 0));  /* 0x1014c5ff8 */
    goto *(v8_5ff8);  /* unresolved indirect jump */  /* 0x1014c6000 */
    /* 0x1014c600c: svc #0x80 */
    /* 0x1014c6014: svc #0x80 */
    if ((*(uint32_t *)(0x4bb70000 + 0x50)) <= (*(uint32_t *)(0x4bb70000 + 0x50))) goto L_1014c6030;  /* 0x1014c601c */
L_1014c6020:;
    /* 0x1014c602c: svc #0x80 */
L_1014c6030:;
    *(uint64_t *)(v10_e72c) = *(uint32_t *)(0x4bb70000 + 0x50) + 0x101552000;  /* 0x1014c6040 */
    /* 0x1014c6080: svc #0x80 */
    /* 0x1014c6088: svc #0x80 */
    if ((*(uint32_t *)(0x4bb70000 + 0x50)) <= (*(uint32_t *)(0x4bb70000 + 0x50))) goto L_1014c60a4;  /* 0x1014c6090 */
L_1014c6094:;
    /* 0x1014c60a0: svc #0x80 */
L_1014c60a4:;
    *(uint64_t *)(v10_e72c) = *(uint32_t *)(0x4bb70000 + 0x50) + 0x101552000;  /* 0x1014c60b4 */
    *(uint64_t *)(frame + 0x3da4) = 0x1;  /* 0x1014c60b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3b40)) + 0x1));  /* unresolved indirect jump */  /* 0x1014c60cc */
    uint64_t t_60e0 = (uint64_t)_dispatch_time(*(uint32_t *)(0x4bb70000 + 0x50), 0x165a00000, *(uint32_t *)(0x4bb70000 + 0x50));  /* 0x1014c60e0 */
    uint64_t t_60f0 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x4bb70000 + 0x50), *(uint32_t *)(0x4bb70000 + 0x50), *(uint32_t *)(0x4bb70000 + 0x50));  /* 0x1014c60f0 */
    uint64_t t_60f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_60f0);  /* 0x1014c60f8 */
    uint64_t t_6110 = (uint64_t)_dispatch_after(t_60e0, t_60f8, *(uint32_t *)(0x4bb70000 + 0x50) + 0x101934000);  /* 0x1014c6110 */
    _objc_release(t_60f8);  /* 0x1014c6118 */
    uint64_t t_6128 = sub_100af9a94(*(uint32_t *)(0x4bb70000 + 0x50) + 0x101fd2000, *(uint32_t *)(0x4bb70000 + 0x50), *(uint32_t *)(0x4bb70000 + 0x50) + 0x101934000, v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c6128 */
    *(uint64_t *)(frame + 0x1d0) = 0;  /* 0x1014c612c */
    goto L_1014c6140;  /* 0x1014c6130 */
L_1014c6134:;
    _objc_begin_catch(t_6128, *(uint32_t *)(0x4bb70000 + 0x50), *(uint32_t *)(0x4bb70000 + 0x50) + 0x101934000);  /* 0x1014c6134 */
    *(uint64_t *)(frame + 0x1d0) = *(uint32_t *)(0x4bb70000 + 0x50);  /* 0x1014c613c */
L_1014c6140:;
    /* 0x1014c6170: svc #0x80 */
    /* 0x1014c6178: svc #0x80 */
    if ((*(uint32_t *)(0x4bb70000 + 0x50)) <= (*(uint32_t *)(0x4bb70000 + 0x50))) goto L_1014c6194;  /* 0x1014c6180 */
L_1014c6184:;
    /* 0x1014c6190: svc #0x80 */
L_1014c6194:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xe0)) = *(uint32_t *)(0x4bb70000 + 0x50) + 0x101552000;  /* 0x1014c61a4 */
    uint64_t v8_6214 = (0x5df00000 & ~ (0x19098d7d / 0xa790a9d1) | 0xc2210000 madd (0x19098d7d / 0xa790a9d1) & 0xc2210000) | (0x19098d7d / 0xa790a9d1) | 0xc2210000 madd (0x19098d7d / 0xa790a9d1) & 0xc2210000 & ~ 0x5df00000;  /* 0x1014c6214 */
    *(uint64_t *)(frame + 0x3f84) = (v8_6214 != 0x74710000 ? 1 : 0);  /* 0x1014c6228 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3d20)) + (v8_6214 != 0x74710000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c623c */
    uint64_t v8_6288 = (0xda89afad ^ (*(uint32_t *)(0x4bb70000 + 0x50))) | 0xea7f0000 | ~ 0xdd270000 | ~ (0xda89afad ^ (*(uint32_t *)(0x4bb70000 + 0x50))) | 0xea7f0000 | 0xdd270000;  /* 0x1014c6288 */
    *(uint64_t *)(frame + 0x3f74) = (v8_6288 < 0x528a0000 ? 1 : 0);  /* 0x1014c62a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3d10)) + (v8_6288 < 0x528a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c62b8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xe0)) */  /* 0x1014c62bc */
    uint64_t v9_6310 = (0xc8792439 & ~ 0xabfed83) | (0xabfed83 & ~ 0xc8792439) - 0x2bcd0000 & ~ 0xb510000 | ~ 0x98550000 * (0xc8792439 & ~ 0xabfed83) | (0xabfed83 & ~ 0xc8792439) - 0x2bcd0000 & ~ 0xb510000 & ~ 0x98550000;  /* 0x1014c6310 */
    uint64_t v8_631c = (0x98550000 | ~ (0xc8792439 & ~ 0xabfed83) | (0xabfed83 & ~ 0xc8792439) - 0x2bcd0000 & ~ 0xb510000) madd (0x98550000 & ~ (0xc8792439 & ~ 0xabfed83) | (0xabfed83 & ~ 0xc8792439) - 0x2bcd0000 & ~ 0xb510000);  /* 0x1014c631c */
    *(uint64_t *)(frame + 0x3f64) = (v8_631c > 0x57140000 ? 1 : 0);  /* 0x1014c6330 */
    /* 0x1014c6364: umull x8, w8, w9 */
    uint64_t v8_637c = (0xd5410000 & ~ (0x24f08513a9085569 >> (*(uint32_t *)(0x4bb70000 + 0x50)))) | (0x24f08513a9085569 >> (*(uint32_t *)(0x4bb70000 + 0x50))) & ~ 0xd5410000;  /* 0x1014c637c */
    *(uint64_t *)(frame + 0x3f54) = ((v8_637c ^ (0xd5410000 & ~ 0x94590000) | (0x94590000 & ~ 0xd5410000)) * 0xda580000 == 0x48190000 ? 1 : 0);  /* 0x1014c63a4 */
    uint64_t v8_63b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3cf0)) + ((v8_637c ^ (0xd5410000 & ~ 0x94590000) | (0x94590000 & ~ 0xd5410000)) * 0xda580000 == 0x48190000 ? 1 : 0));  /* 0x1014c63b0 */
    goto *(v8_63b0);  /* unresolved indirect jump */  /* 0x1014c63b8 */
    _getpid();  /* 0x1014c63bc */
    uint64_t v8_640c = ((0x32b9ba0c / 0x224ce89d) | 0x72550000 & ~ (0x32b9ba0c / 0x224ce89d) ^ 0x72550000 - 0xb3a50000 | 0xf0f60000 == 0xbcc70000 ? 1 : 0);  /* 0x1014c640c */
    *(uint64_t *)(frame + 0x3f44) = v8_640c;  /* 0x1014c6410 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3ce0)) + v8_640c));  /* unresolved indirect jump */  /* 0x1014c6424 */
    *(uint64_t *)(frame + 0x3f34) = ((0x83460000 | ~ 0xfb905be07d650000 + 0xfb905be07d650000) != 0x72b30000 ? 1 : 0);  /* 0x1014c6474 */
    uint64_t v8_6480 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3cd0)) + ((0x83460000 | ~ 0xfb905be07d650000 + 0xfb905be07d650000) != 0x72b30000 ? 1 : 0));  /* 0x1014c6480 */
    goto *(v8_6480);  /* unresolved indirect jump */  /* 0x1014c6488 */
    *(uint64_t *)(frame + 0x3f24) = (0 > (*(uint32_t *)(0x4bb70000 + 0x50)) ? 1 : 0);  /* 0x1014c6494 */
    uint64_t v8_64a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3cc0)) + (0 > (*(uint32_t *)(0x4bb70000 + 0x50)) ? 1 : 0));  /* 0x1014c64a0 */
    goto *(v8_64a0);  /* unresolved indirect jump */  /* 0x1014c64a8 */
    /* 0x1014c64bc: eon w8, w8, w9 */
    uint64_t v8_64f8 = ((0x78b80000 & ~ (0xa5baa07b | ~ 0x6e940000)) | 0xf99d0000 & ~ (0x78b80000 & ~ (0xa5baa07b | ~ 0x6e940000)) ^ 0xf99d0000 > 0x8f610000 ? 1 : 0);  /* 0x1014c64f8 */
    *(uint64_t *)(frame + 0x3f14) = v8_64f8;  /* 0x1014c64fc */
    *(uint64_t *)(frame + 0x3f04) = ((0x0 & ~ (0x82000000 & ~ 0x188d0000)) == 0xbafa0000 ? 1 : 0);  /* 0x1014c6558 */
    uint64_t v8_6564 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3ca0)) + ((0x0 & ~ (0x82000000 & ~ 0x188d0000)) == 0xbafa0000 ? 1 : 0));  /* 0x1014c6564 */
    goto *(v8_6564);  /* unresolved indirect jump */  /* 0x1014c656c */
    _kill(0, *(uint32_t *)(0x4bb70000 + 0x50), *(uint32_t *)(0x4bb70000 + 0x50));  /* 0x1014c6574 */
    uint64_t v9_65b8 = (0x73fd0d02 / 0xf1e66dd4) - 0xb460000 + 0xe360000 | ~ 0xdac40000 * (0x73fd0d02 / 0xf1e66dd4) - 0xb460000 + 0xe360000 & ~ 0xdac40000;  /* 0x1014c65b8 */
    uint64_t v8_65c4 = (0x73fd0d02 / 0xf1e66dd4) - 0xb460000 + 0xe360000 | 0xdac40000 madd (0x73fd0d02 / 0xf1e66dd4) - 0xb460000 + 0xe360000 & 0xdac40000;  /* 0x1014c65c4 */
    *(uint64_t *)(frame + 0x3ef4) = (v8_65c4 > 0xcc6f0000 ? 1 : 0);  /* 0x1014c65d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x4bb70000 + 0x50))) + 0x3c90)) + (v8_65c4 > 0xcc6f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c65ec */
    *(uint64_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) = *(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000);  /* 0x1014c6600 */
    *(uint64_t *)(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c6614 */
    *(uint64_t *)(frame + 0x3ee4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c661c */
    uint64_t v8_6624 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3c80);  /* 0x1014c6624 */
    goto *(*(uint64_t *)(v8_6624 + 0x8));  /* unresolved indirect jump */  /* 0x1014c6630 */
    _nanosleep(*(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)(0x4bb70000 + 0x50));  /* 0x1014c663c */
    uint64_t v8_6664 = (0x35a1d0ff8031166f & ~ 0x4e680000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c6664 */
    uint64_t v8_6688 = (v8_6664 - 0x35a1d0ffce59166f) + 0xbfcc0000 & ~ 0x2e9e0000 - (0x2e9e0000 & ~ (v8_6664 - 0x35a1d0ffce59166f) + 0xbfcc0000);  /* 0x1014c6688 */
    *(uint64_t *)(frame + 0x3ec4) = (v8_6688 != 0xfa810000 ? 1 : 0);  /* 0x1014c669c */
    uint64_t v9_66a4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3c60);  /* 0x1014c66a4 */
    goto *(*(uint64_t *)(v9_66a4 + (v8_6688 != 0xfa810000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c66b0 */
    uint64_t v8_66e0 = (0xef7bdfdf & ~ (0x682bdf8e & ~ 0xcf534a55)) | ~ 0x19410000 & ~ (0xef7bdfdf & ~ (0x682bdf8e & ~ 0xcf534a55)) & 0x19410000;  /* 0x1014c66e0 */
    *(uint64_t *)(frame + 0x3eb4) = ((0xa1100000 | ~ v8_66e0) & 0xa1dc0000 < 0xfbf10000 ? 1 : 0);  /* 0x1014c670c */
    uint64_t v9_6714 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3c50);  /* 0x1014c6714 */
    goto *(*(uint64_t *)(v9_6714 + ((0xa1100000 | ~ v8_66e0) & 0xa1dc0000 < 0xfbf10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c6720 */
    *(uint64_t *)(frame + 0x3ea4) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c672c */
    uint64_t v9_6734 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3c40);  /* 0x1014c6734 */
    uint64_t v8_6738 = *(uint64_t *)(v9_6734 + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c6738 */
    goto *(v8_6738);  /* unresolved indirect jump */  /* 0x1014c6740 */
    ___error(0, *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)(0x4bb70000 + 0x50));  /* 0x1014c6744 */
    uint64_t v8_6760 = (0xf9c92dc6 & ~ 0x5295b998) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c6760 */
    /* 0x1014c677c: umull x8, w8, w9 */
    uint64_t v8_6780 = (v8_6760 - 0xab5c945e) & 0xf8160000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c6780 */
    *(uint64_t *)(frame + 0x3e94) = (v8_6780 == 0xee230000 ? 1 : 0);  /* 0x1014c6794 */
    uint64_t v9_679c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3c30);  /* 0x1014c679c */
    goto *(*(uint64_t *)(v9_679c + (v8_6780 == 0xee230000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c67a8 */
L_1014c67ac:;
    /* 0x1014c67d0: umull x8, w8, w25 */
    uint64_t v9_67dc = ((0xbe82071e3df249a8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) < 0x44c70000 ? 1 : 0);  /* 0x1014c67dc */
    *(uint64_t *)(frame + 0x3e84) = v9_67dc;  /* 0x1014c67e4 */
    uint64_t v10_67ec = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3c20);  /* 0x1014c67ec */
    goto *(*(uint64_t *)(v10_67ec + v9_67dc));  /* unresolved indirect jump */  /* 0x1014c67f8 */
    goto L_1014c67ac;  /* 0x1014c67fc */
L_1014c6800:;
    uint64_t v8_6804 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c6804 */
    *(uint64_t *)(frame + 0x3e74) = v8_6804;  /* 0x1014c6808 */
    uint64_t v9_6810 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3c10);  /* 0x1014c6810 */
    goto *(*(uint64_t *)(v9_6810 + v8_6804));  /* unresolved indirect jump */  /* 0x1014c681c */
    uint64_t v8_6870 = (0x1844a35ff & ~ 0x47380000) - (0x47380000 & ~ 0x1844a35ff) - 0xa5b90000 - 0x13020000 + 0xa5b90000 & ~ (0x34000000 ^ (0x1844a35ff & ~ 0x47380000) - (0x47380000 & ~ 0x1844a35ff) - 0xa5b90000 - 0x13020000 + 0xa5b90000);  /* 0x1014c6870 */
    *(uint64_t *)(frame + 0x3e64) = (v8_6870 < 0x442e0000 ? 1 : 0);  /* 0x1014c6884 */
    *(uint64_t *)(frame + 0x3e54) = 0x0;  /* 0x1014c68b8 */
    uint64_t v9_68c0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3bf0);  /* 0x1014c68c0 */
    goto *(*(uint64_t *)(v9_68c0 + 0x0));  /* unresolved indirect jump */  /* 0x1014c68cc */
    goto L_1014c4ecc;  /* 0x1014c68d0 */
L_1014c68d4:;
    /* 0x1014c68f0: umull x9, w9, w10 */
    uint64_t v10_68f8 = (*(uint64_t *)(v9_68c0 + 0x0)) & ~ (0x6d5449df >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014c68f8 */
    uint64_t v11_68fc = (0x6d5449df >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) & ~ (*(uint64_t *)(v9_68c0 + 0x0));  /* 0x1014c68fc */
    uint64_t v11_6904 = (0x6d5449df >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) & (*(uint64_t *)(v9_68c0 + 0x0));  /* 0x1014c6904 */
    uint64_t v9_6908 = (0x6d5449df >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) | (*(uint64_t *)(v9_68c0 + 0x0));  /* 0x1014c6908 */
    *(uint64_t *)(frame + 0x11f4) = ((v9_6908 madd v11_6904) + 0x73d70000 > 0xbaf40000 ? 1 : 0);  /* 0x1014c6934 */
    switch (((v9_6908 madd v11_6904) + 0x73d70000 > 0xbaf40000 ? 1 : 0)) {  /* table 0x9ff4aaab9c60426f */  /* 0x1014c6944 */
    }
    *(uint64_t *)(0x108a70000 + 0x8) = *(uint64_t *)(0x108a70000);  /* 0x1014c694c */
    *(uint64_t *)(0xd5410000 + 0x4c) = ((*(uint32_t *)(0x19410000 + 0x104)) & (*(uint32_t *)(0x38c0000 + 0x108)) + 0x37770000 ^ 0xeea0000 < 0x710a0000 ? 1 : 0);  /* 0x1014c698c */
    goto *(0x710a0000);  /* unresolved indirect jump */  /* 0x1014c699c */
    uint64_t t_69a8 = sub_101547480(*(uint64_t *)(frame + 0xa8), *(uint64_t *)(frame + 0x28), *(uint32_t *)(0x4bb70000 + 0x50), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c69a8 */
    /* 0x1014c69ec: umull x8, w8, w9 */
    uint64_t v22_6a00 = ((0x8d670a1ef98eb6 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) > 0xd8e80000 ? 1 : 0);  /* 0x1014c6a00 */
    uint64_t t_6a0c = sub_101547480(*(uint64_t *)(frame + 0xa8), *(uint64_t *)(frame + 0x28), *(uint32_t *)(0x4bb70000 + 0x50), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c6a0c */
    *(uint64_t *)(frame + 0x22a4) = v22_6a00;  /* 0x1014c6a10 */
    uint64_t v8_6a18 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x2040);  /* 0x1014c6a18 */
    goto *(*(uint64_t *)(v8_6a18 + v22_6a00));  /* unresolved indirect jump */  /* 0x1014c6a24 */
    *(uint64_t *)(0x7bc0000) = 0;  /* 0x1014c6a28 */
    *(uint64_t *)(0x7bc0000 + 0x8) = 0;  /* 0x1014c6a28 */
    *(uint64_t *)(0x7bc0000 + 0x10) = 0;  /* 0x1014c6a2c */
    uint64_t v9_6a78 = ((0xd6810000 | (*(uint64_t *)(v8_6a18 + v22_6a00))) madd (0xd6810000 & (*(uint64_t *)(v8_6a18 + v22_6a00))) == 0xb7da0000 ? 1 : 0);  /* 0x1014c6a78 */
    *(uint64_t *)(0x7bc0000 + 0x8) = 0;  /* 0x1014c6a7c */
    *(uint64_t *)(0x7bc0000 + 0x10) = 0;  /* 0x1014c6a7c */
    *(uint64_t *)(0x7bc0000) = 0;  /* 0x1014c6a80 */
    *(uint64_t *)(frame + 0x2184) = v9_6a78;  /* 0x1014c6a84 */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_e72c + 0x1f20)) + v9_6a78));  /* unresolved indirect jump */  /* 0x1014c6a94 */
    uint64_t t_6aa0 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000, *(uint64_t *)(frame + 0x28), *(uint32_t *)(0x4bb70000 + 0x50), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c6aa0 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3ffc) = (t_6aa0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c6ab0 */
    uint64_t v9_6ab8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3da0);  /* 0x1014c6ab8 */
    uint64_t v8_6abc = *(uint64_t *)(v9_6ab8 + (t_6aa0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c6abc */
    goto *(v8_6abc);  /* unresolved indirect jump */  /* 0x1014c6ac4 */
    *(uint64_t *)(frame + 0x3ff4) = 0x1;  /* 0x1014c6b40 */
    uint64_t v9_6b48 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3d90);  /* 0x1014c6b48 */
    goto *(*(uint64_t *)(v9_6b48 + 0x1));  /* unresolved indirect jump */  /* 0x1014c6b54 */
    /* 0x1014c6b98: umull x10, w10, w11 */
    uint64_t v10_6b9c = (0xc9a49549 & ~ 0x6b1717e4) - (0x6b1717e4 & ~ 0xc9a49549) + 0x9b0e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c6b9c */
    *(uint64_t *)(frame + 0x2504) = ((0x42010000 & ~ v10_6b9c) != 0xf7200000 ? 1 : 0);  /* 0x1014c6bbc */
    uint64_t v14_6bec = (0x7fd10000 | ~ 0x15eac1c6 + 0x15eac1c6) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c6bec */
    uint64_t v14_6bfc = (v14_6bec & 0xe28c0000) & ~ 0xd2490000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c6bfc */
    *(uint64_t *)(frame + 0x24f4) = ((v14_6bfc - (v14_6bec & 0xe28c0000) ^ 0xd2490000) != 0xd1a20000 ? 1 : 0);  /* 0x1014c6c0c */
    uint64_t v15_6c14 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x2290);  /* 0x1014c6c14 */
    goto *(*(uint64_t *)(v15_6c14 + ((v14_6bfc - (v14_6bec & 0xe28c0000) ^ 0xd2490000) != 0xd1a20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c6c20 */
    *(uint64_t *)(frame + 0x24e4) = (0x19410000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c6c2c */
    uint64_t v9_6c34 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x2280);  /* 0x1014c6c34 */
    uint64_t v8_6c38 = *(uint64_t *)(v9_6c34 + (0x19410000 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c6c38 */
    goto *(v8_6c38);  /* unresolved indirect jump */  /* 0x1014c6c40 */
    uint64_t t_6c44 = sub_1001badf4(t_6aa0, *(uint64_t *)(frame + 0x28), *(uint32_t *)(0x4bb70000 + 0x50), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c6c44 */
    uint64_t t_6c50 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000, *(uint64_t *)(frame + 0x28), *(uint32_t *)(0x4bb70000 + 0x50), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c6c50 */
    /* 0x1014c6c84: umull x8, w8, w9 */
    uint64_t v8_6c88 = (0x15129755a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c6c88 */
    uint64_t t_6c9c = sub_1001badf4(t_6c50, *(uint64_t *)(frame + 0x28), *(uint32_t *)(0x4bb70000 + 0x50), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c6c9c */
    uint64_t t_6ca8 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000, *(uint64_t *)(frame + 0x28), *(uint32_t *)(0x4bb70000 + 0x50), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c6ca8 */
    *(uint64_t *)(frame + 0x2cc4) = (v8_6c88 < 0xa8c00000 ? 1 : 0);  /* 0x1014c6cac */
    uint64_t v8_6cb4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x2a60);  /* 0x1014c6cb4 */
    goto *(*(uint64_t *)(v8_6cb4 + (v8_6c88 < 0xa8c00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c6cc0 */
    uint64_t v8_6d2c = ((0xa0b8197b & ~ 0x4d51a8ba) | ~ (0xa0b8197b | ~ 0x4d51a8ba) ^ 0x31a00000 + 0xd40e0000 - 0xaebd0000 - 0xd40e0000 == 0x8ee20000 ? 1 : 0);  /* 0x1014c6d2c */
    *(uint64_t *)(frame + 0x3464) = v8_6d2c;  /* 0x1014c6d30 */
    uint64_t v9_6d38 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3200);  /* 0x1014c6d38 */
    goto *(*(uint64_t *)(v9_6d38 + v8_6d2c));  /* unresolved indirect jump */  /* 0x1014c6d44 */
    /* 0x1014c6d50: svc #0x80 */
    /* 0x1014c6d58: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) goto L_1014c6d74;  /* 0x1014c6d60 */
L_1014c6d64:;
    /* 0x1014c6d70: svc #0x80 */
L_1014c6d74:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xf8)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1014c6d84 */
    uint64_t v30_6de0 = ((0x8dd6ff96 / 0xa29a3dcd) ^ 0x36fa0000 | 0x1840000 madd (0x8dd6ff96 / 0xa29a3dcd) ^ 0x36fa0000 & 0x1840000 & 0x49110000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000) - 0x2d650000) ? 1 : 0);  /* 0x1014c6de0 */
    /* 0x1014c6dec: svc #0x80 */
    /* 0x1014c6df4: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) goto L_1014c6e10;  /* 0x1014c6dfc */
L_1014c6e00:;
    /* 0x1014c6e0c: svc #0x80 */
L_1014c6e10:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xf8)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1014c6e20 */
    *(uint64_t *)(frame + 0x2a94) = v30_6de0;  /* 0x1014c6e24 */
    uint64_t v8_6e2c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x2830);  /* 0x1014c6e2c */
    goto *(*(uint64_t *)(v8_6e2c + v30_6de0));  /* unresolved indirect jump */  /* 0x1014c6e38 */
    *(uint64_t *)(frame + 0x2894) = 0x101fd5000;  /* 0x1014c6e50 */
    uint64_t v12_6e58 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x2630);  /* 0x1014c6e58 */
    goto *(*(uint64_t *)(v12_6e58 + 0x101fd5000));  /* unresolved indirect jump */  /* 0x1014c6e64 */
    /* 0x1014c6e9c: umull x11, w11, w12 */
    uint64_t v11_6ea0 = (0x461e2f85 / 0x9ea36863) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c6ea0 */
    *(uint64_t *)(frame + 0x2704) = ((0xe0140000 & ~ v11_6ea0) | 0x8000000 ^ 0x117f0000 | 0x4800000 > 0xa2dd0000 ? 1 : 0);  /* 0x1014c6ee4 */
    uint64_t v12_6eec = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x24a0);  /* 0x1014c6eec */
    goto *(*(uint64_t *)(v12_6eec + ((0xe0140000 & ~ v11_6ea0) | 0x8000000 ^ 0x117f0000 | 0x4800000 > 0xa2dd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c6ef8 */
    /* 0x1014c6f18: umull x11, w11, w12 */
    uint64_t v11_6f20 = (0xe5ff33bf >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c6f20 */
    *(uint64_t *)(frame + 0x2884) = ((v11_6f20 + 0x2d090000) - (0x2d090000 & v11_6f20) == 0x35b0000 ? 1 : 0);  /* 0x1014c6f40 */
    uint64_t v12_6f48 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x2620);  /* 0x1014c6f48 */
    goto *(*(uint64_t *)(v12_6f48 + ((v11_6f20 + 0x2d090000) - (0x2d090000 & v11_6f20) == 0x35b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c6f54 */
    *(uint64_t *)(frame + 0x2874) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c6f64 */
    uint64_t v13_6f6c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x2610);  /* 0x1014c6f6c */
    goto *(*(uint64_t *)(v13_6f6c + 0x8));  /* unresolved indirect jump */  /* 0x1014c6f78 */
    uint64_t v13_6f7c = (*(uint8_t *)(0x165a00000 + 0x34e80000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) + 0x34e80000));  /* 0x1014c6f7c */
    uint64_t v11_6f80 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) + 0x34e80000)) | ~ (*(uint8_t *)(0x165a00000 + 0x34e80000));  /* 0x1014c6f80 */
    uint64_t v11_6f94 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000) + 0x34e80000) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c6f94 */
    *(uint64_t *)(frame + 0x2864) = v11_6f94;  /* 0x1014c6f98 */
    uint64_t v12_6fa0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x2600);  /* 0x1014c6fa0 */
    goto *(*(uint64_t *)(v12_6fa0 + v11_6f94));  /* unresolved indirect jump */  /* 0x1014c6fac */
L_1014c6fb0:;
    uint64_t v8_6fd4 = (0xd11a6d85 / 0x7a0652c0) & ~ 0x1b090000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c6fd4 */
    /* 0x1014c6fe4: umull x9, w8, w9 */
    uint64_t v8_6fec = (v8_6fd4 - (0xd11a6d85 / 0x7a0652c0) ^ 0x1b090000) - (0xc7560000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014c6fec */
    uint64_t v9_6ff4 = (0xc7560000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + v8_6fec >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c6ff4 */
    uint64_t v8_7000 = 0x15270000 & ~ (0xc7560000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + v8_6fec;  /* 0x1014c7000 */
    *(uint64_t *)(frame + 0x3bc4) = ((v8_7000 | (v9_6ff4 & ~ 0x15270000)) ^ (0x15270000 & ~ 0x54c30000) | (0x54c30000 & ~ 0x15270000) < 0x7b860000 ? 1 : 0);  /* 0x1014c703c */
    uint64_t v10_7044 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3960);  /* 0x1014c7044 */
    uint64_t v9_7048 = *(uint64_t *)(v10_7044 + ((v8_7000 | (v9_6ff4 & ~ 0x15270000)) ^ (0x15270000 & ~ 0x54c30000) | (0x54c30000 & ~ 0x15270000) < 0x7b860000 ? 1 : 0));  /* 0x1014c7048 */
    goto *(v9_7048);  /* unresolved indirect jump */  /* 0x1014c7050 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xe8)) */  /* 0x1014c7054 */
    *(uint64_t *)(frame + 0x3bb4) = 0x0;  /* 0x1014c70a0 */
    /* 0x1014c70c8: umull x8, w8, w9 */
    uint64_t v8_70d8 = 0x1e958f9f2c20ae8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) + 0x6d530000;  /* 0x1014c70d8 */
    *(uint64_t *)(frame + 0x3ba4) = (v8_70d8 == 0x750d0000 ? 1 : 0);  /* 0x1014c70ec */
    uint64_t v9_70f4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3940);  /* 0x1014c70f4 */
    goto *(*(uint64_t *)(v9_70f4 + (v8_70d8 == 0x750d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c7100 */
    uint64_t t_7104 = (uint64_t)_getpid();  /* 0x1014c7104 */
    *(uint64_t *)(frame + 0x3b94) = (t_7104 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c7110 */
    uint64_t v9_7118 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3930);  /* 0x1014c7118 */
    uint64_t v8_711c = *(uint64_t *)(v9_7118 + (t_7104 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c711c */
    goto *(v8_711c);  /* unresolved indirect jump */  /* 0x1014c7124 */
    _kill(t_7104, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c712c */
    *(uint64_t *)(frame + 0x3b84) = 0x0;  /* 0x1014c716c */
    uint64_t v9_7174 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000))) + 0x3920);  /* 0x1014c7174 */
    goto *(*(uint64_t *)(v9_7174 + 0x0));  /* unresolved indirect jump */  /* 0x1014c7180 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x118)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c7194 */
    uint64_t v8_71bc = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) & ~ 0x2d3c2cc2 | (0x2d3c2cc2 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014c71bc */
    uint64_t v11_71c0 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) & ~ 0xcd06d55e | (0xcd06d55e & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014c71c0 */
    uint64_t v8_71d0 = (v8_71bc ^ v11_71c0) | ~ (0x2d3c2cc2 | ~ 0xcd06d55e) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c71d0 */
    /* 0x1014c71dc: umull x8, w8, w9 */
    uint64_t v8_71e0 = v8_71d0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c71e0 */
    uint64_t v8_7214 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014c7214 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x118)) = *(uint32_t *)(v8_7214);  /* 0x1014c7220 */
    *(uint64_t *)(frame + 0x3b74) = ((0x2370000 & ~ (v8_71e0 | ~ 0xd2280000)) > 0x3e490000 ? 1 : 0);  /* 0x1014c7224 */
    uint64_t v8_7230 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3910)) + ((0x2370000 & ~ (v8_71e0 | ~ 0xd2280000)) > 0x3e490000 ? 1 : 0));  /* 0x1014c7230 */
    goto *(v8_7230);  /* unresolved indirect jump */  /* 0x1014c7238 */
    /* 0x1014c726c: umull x8, w8, w9 */
    uint64_t v8_728c = ((0x7fbb7f82 / 0xccffb323) + 0x2e5b0000 - (0x7fbb7f82 / 0xccffb323) & 0x2e5b0000 >> (*(uint32_t *)(v8_7214)) * 0xa45e0000 == 0x28870000 ? 1 : 0);  /* 0x1014c728c */
    *(uint64_t *)(frame + 0x3b54) = v8_728c;  /* 0x1014c7290 */
    *(uint64_t *)(frame + 0x3b44) = ((0x9d460000 & ~ 0xd8960000 - 0x9d460000 + 0x45d00000) != 0xdc3c0000 ? 1 : 0);  /* 0x1014c72d4 */
    uint64_t v8_72e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x38e0)) + ((0x9d460000 & ~ 0xd8960000 - 0x9d460000 + 0x45d00000) != 0xdc3c0000 ? 1 : 0));  /* 0x1014c72e0 */
    goto *(v8_72e0);  /* unresolved indirect jump */  /* 0x1014c72e8 */
    _nanosleep(*(uint64_t *)(frame + 0x118), *(uint64_t *)(frame + 0x118), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c72f4 */
    *(uint64_t *)(frame + 0x3b34) = 0x1;  /* 0x1014c7334 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x38d0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014c7348 */
    *(uint64_t *)(frame + 0x3b24) = 0x1;  /* 0x1014c7390 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x38c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014c73a4 */
    *(uint64_t *)(frame + 0x3b14) = (0 == (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c73b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x38b0)) + (0 == (*(uint32_t *)(v8_7214)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c73c4 */
    /* 0x1014c73fc: umull x9, w8, w9 */
    /* 0x1014c7414: bfxil w9, w8, #0x1f, #1 */
    *(uint64_t *)(frame + 0x3b04) = 0x0;  /* 0x1014c7428 */
    uint64_t v8_7464 = (0x1840000 & ~ 0xb777ffff - 0x1840000 + 0xb6f3ffff) | 0x7bbe0000 + (0x1840000 & ~ 0xb777ffff - 0x1840000 + 0xb6f3ffff) | 0x7bbe0000 ^ 0x44c70000;  /* 0x1014c7464 */
    *(uint64_t *)(frame + 0x3af4) = ((v8_7464 - (0x1840000 & ~ 0xb777ffff - 0x1840000 + 0xb6f3ffff) | 0x7bbe0000 & ~ 0x44c70000) != 0x761f0000 ? 1 : 0);  /* 0x1014c747c */
    uint64_t v8_7488 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3890)) + ((v8_7464 - (0x1840000 & ~ 0xb777ffff - 0x1840000 + 0xb6f3ffff) | 0x7bbe0000 & ~ 0x44c70000) != 0x761f0000 ? 1 : 0));  /* 0x1014c7488 */
    goto *(v8_7488);  /* unresolved indirect jump */  /* 0x1014c7490 */
    ___error(0, *(uint64_t *)(frame + 0x118), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c7494 */
    uint64_t v8_74f8 = ((0xf4b337d3 & ~ 0x23f8e1e2 - 0xf4b337d3 + 0xd74bd631) | 0x84120000 & 0x9c9f0000 + 0x25c40000 - 0x7e9f0000 - 0x25c40000 < 0xc0450000 ? 1 : 0);  /* 0x1014c74f8 */
    *(uint64_t *)(frame + 0x3ae4) = v8_74f8;  /* 0x1014c74fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3880)) + v8_74f8));  /* unresolved indirect jump */  /* 0x1014c7510 */
    /* 0x1014c7530: umull x8, w8, w9 */
    uint64_t v8_7550 = (0x23f031db >> (*(uint32_t *)(v8_7214))) | 0x710a0000 madd (0x23f031db >> (*(uint32_t *)(v8_7214))) & 0x710a0000 + 0xd5410000;  /* 0x1014c7550 */
    *(uint64_t *)(frame + 0x3ad4) = (v8_7550 != 0x29090000 ? 1 : 0);  /* 0x1014c7568 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3870)) + (v8_7550 != 0x29090000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c757c */
    *(uint64_t *)(frame + 0x3ac4) = ((*(uint32_t *)(0)) == (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c7588 */
    uint64_t v8_7594 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3860)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(v8_7214)) ? 1 : 0));  /* 0x1014c7594 */
    goto *(v8_7594);  /* unresolved indirect jump */  /* 0x1014c759c */
    *(uint64_t *)(frame + 0x3bd4) = ((0xd1968bb0 & ~ 0x492520dd - 0x16a4a371d) | 0x482d0000 - v22_6a00 + 0x21760000 > 0xe59d0000 ? 1 : 0);  /* 0x1014c75ec */
    uint64_t v8_75f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3970)) + ((0xd1968bb0 & ~ 0x492520dd - 0x16a4a371d) | 0x482d0000 - v22_6a00 + 0x21760000 > 0xe59d0000 ? 1 : 0));  /* 0x1014c75f8 */
    goto *(v8_75f8);  /* unresolved indirect jump */  /* 0x1014c7600 */
    goto L_1014c6fb0;  /* 0x1014c760c */
L_1014c7610:;
    *(uint64_t *)(frame + 0x3a74) = *(uint32_t *)(0x4bb70000 + 0x50);  /* 0x1014c7618 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3810)) + *(uint32_t *)(0x4bb70000 + 0x50)));  /* unresolved indirect jump */  /* 0x1014c762c */
    uint64_t t_7638 = sub_100008000(*(uint32_t *)(v8_7214) + 0x101fd2000, *(uint64_t *)(frame + 0x118), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c7638 */
    uint64_t v20_7688 = ((0xd86b45c1 | ~ 0x4cc1b31 + 0x4cc1b31) + (*(uint32_t *)(v8_7214)) ^ 0x71820000 * 0xa8fe0000 | 0x36b70000 > 0x1c2b0000 ? 1 : 0);  /* 0x1014c7688 */
    uint64_t t_7694 = sub_100008000(*(uint32_t *)(v8_7214) + 0x101fd2000, *(uint64_t *)(frame + 0x118), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c7694 */
    *(uint64_t *)(frame + 0x3494) = v20_7688;  /* 0x1014c7698 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3230)) + v20_7688));  /* unresolved indirect jump */  /* 0x1014c76ac */
    *(uint64_t *)(frame + 0x2544) = (0x38c0000 != (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c76b8 */
    uint64_t v8_76c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x22e0)) + (0x38c0000 != (*(uint32_t *)(v8_7214)) ? 1 : 0));  /* 0x1014c76c4 */
    goto *(v8_76c4);  /* unresolved indirect jump */  /* 0x1014c76cc */
    uint64_t t_76d8 = sub_101551628(*(uint32_t *)(v8_7214) + 0x101fd2000, *(uint64_t *)(frame + 0x118), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c76d8 */
    uint64_t v9_7700 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) & ~ (0x140000 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014c7700 */
    uint64_t v22_7718 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) - v9_7700 + 0x140000 > 0x3c0000 ? 1 : 0);  /* 0x1014c7718 */
    uint64_t t_7724 = sub_101551628(*(uint32_t *)(v8_7214) + 0x101fd2000, *(uint64_t *)(frame + 0x118), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c7724 */
    *(uint64_t *)(frame + 0x34c4) = v22_7718;  /* 0x1014c7728 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3260)) + v22_7718));  /* unresolved indirect jump */  /* 0x1014c773c */
    *(uint64_t *)(frame + 0x34b4) = (t_7724 == (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c7748 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3250)) + (t_7724 == (*(uint32_t *)(v8_7214)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c775c */
    *(uint64_t *)(frame + 0x34a4) = 0;  /* 0x1014c7760 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3240)));  /* unresolved indirect jump */  /* 0x1014c7774 */
    uint64_t t_7778 = sub_1001badf4(t_7724, *(uint64_t *)(frame + 0x118), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c7778 */
    uint64_t t_7784 = sub_101551628(*(uint32_t *)(v8_7214) + 0x101fd2000, *(uint64_t *)(frame + 0x118), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c7784 */
    *(uint64_t *)(frame + 0x3474) = (t_7784 == (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c7790 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3210)) + (t_7784 == (*(uint32_t *)(v8_7214)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c77a4 */
    uint64_t v8_77f4 = (0x27510000 | ~ (0x340a1680 | ~ 0xfe5abe96)) & 0x39240000 + (0x27510000 | ~ (0x340a1680 | ~ 0xfe5abe96)) | 0x39240000 | 0xd9060000;  /* 0x1014c77f4 */
    *(uint64_t *)(frame + 0x2fe4) = (v8_77f4 != 0x33b70000 ? 1 : 0);  /* 0x1014c7808 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2d80)) + (v8_77f4 != 0x33b70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c781c */
    uint64_t v8_7824 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) == (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c7824 */
    *(uint64_t *)(frame + 0x1304) = v8_7824;  /* 0x1014c7828 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_71c0 + 0x10a0)) + v8_7824));  /* unresolved indirect jump */  /* 0x1014c783c */
    *(uint64_t *)(frame + 0x12f4) = ((0x40001068 & ~ 0x3d280000 - 0xbd2820d0) | 0x1a600000 * 0x2f510000 == 0xf1d50000 ? 1 : 0);  /* 0x1014c78ac */
    uint64_t v8_78b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x1090)) + ((0x40001068 & ~ 0x3d280000 - 0xbd2820d0) | 0x1a600000 * 0x2f510000 == 0xf1d50000 ? 1 : 0));  /* 0x1014c78b4 */
    goto *(v8_78b4);  /* unresolved indirect jump */  /* 0x1014c78bc */
    uint64_t v8_78e0 = (*(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x10)) - 0xf76ff0d6773d0000 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c78e0 */
    __ZdlPvm(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000), v8_78e0 + 0xf76ff0d6773d0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c78ec */
    uint64_t v25_7940 = ((0x9c9e0000 & (0x1f8cf6a49dc0000 | ~ 0xfa050000)) | (0x1f8cf6a49dc0000 | ~ 0xfa050000) & ~ 0x9c9e0000 < 0xc33f0000 ? 1 : 0);  /* 0x1014c7940 */
    uint64_t v9_7950 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x10));  /* 0x1014c7950 */
    uint64_t v8_7954 = (*(uint64_t *)((*(uint64_t *)(frame + 0xc8)) + 0x10)) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c7954 */
    __ZdlPvm(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000), v8_7954 - v9_7950, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c7960 */
    *(uint64_t *)(frame + 0x12e4) = v25_7940;  /* 0x1014c7964 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x1080)) + v25_7940));  /* unresolved indirect jump */  /* 0x1014c7974 */
    /* 0x1014c7994: umull x8, w8, w9 */
    uint64_t v8_79b4 = (0x138e2d930b51680 >> (*(uint32_t *)(v8_7214))) | 0x5b5f0000 & ~ (0x138e2d930b51680 >> (*(uint32_t *)(v8_7214))) | 0x5b5f0000 ^ 0xb02b0000;  /* 0x1014c79b4 */
    *(uint64_t *)(frame + 0x12c4) = (v8_79b4 < 0xf2550000 ? 1 : 0);  /* 0x1014c79c8 */
    /* 0x1014c79fc: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x12b4) = ((0xbfbf74be >> (*(uint32_t *)(v8_7214))) ^ 0x82670000 > 0xdae40000 ? 1 : 0);  /* 0x1014c7a10 */
    uint64_t v13_7a18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x1050)) + ((0xbfbf74be >> (*(uint32_t *)(v8_7214))) ^ 0x82670000 > 0xdae40000 ? 1 : 0));  /* 0x1014c7a18 */
    goto *(v13_7a18);  /* unresolved indirect jump */  /* 0x1014c7a20 */
L_1014c7a24:;
    uint64_t v9_7a68 = (0x8d71a2b5 / 0x3bc2b767) + (0xc33c0000 | ~ (0x8d71a2b5 / 0x3bc2b767)) + (*(uint32_t *)(v8_7214)) & 0xb3310000 + 0x8e6a0000;  /* 0x1014c7a68 */
    *(uint64_t *)(frame + 0x1204) = (v9_7a68 < 0xe5d40000 ? 1 : 0);  /* 0x1014c7a7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0xfa0)) + (v9_7a68 < 0xe5d40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c7a8c */
    *(uint64_t *)(frame + 0x2564) = 0x1;  /* 0x1014c7afc */
    /* 0x1014c7b28: umull x14, w14, w12 */
    uint64_t v15_7b38 = (0x3acfdfaf >> (*(uint32_t *)(v8_7214))) >> (*(uint32_t *)(v8_7214)) & ~ 0x96410000 * (0x96410000 & ~ (0x3acfdfaf >> (*(uint32_t *)(v8_7214))) >> (*(uint32_t *)(v8_7214)));  /* 0x1014c7b38 */
    uint64_t v14_7b44 = (0x3acfdfaf >> (*(uint32_t *)(v8_7214))) >> (*(uint32_t *)(v8_7214)) | 0x96410000 madd (0x3acfdfaf >> (*(uint32_t *)(v8_7214))) >> (*(uint32_t *)(v8_7214)) & 0x96410000;  /* 0x1014c7b44 */
    *(uint64_t *)(frame + 0x2554) = ((v14_7b44 | 0x39d50000) != 0x93c0000 ? 1 : 0);  /* 0x1014c7b54 */
    uint64_t v14_7b60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x22f0)) + ((v14_7b44 | 0x39d50000) != 0x93c0000 ? 1 : 0));  /* 0x1014c7b60 */
    goto *(v14_7b60);  /* unresolved indirect jump */  /* 0x1014c7b68 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x38)) */  /* 0x1014c7b78 */
    uint64_t v8_7b98 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) & (0x1883f3f4 & ~ 0xad1672d4);  /* 0x1014c7b98 */
    uint64_t v9_7b9c = (0x1883f3f4 & ~ 0xad1672d4) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000));  /* 0x1014c7b9c */
    uint64_t v9_7bac = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) & ~ 0x9c9e0000 | (0x9c9e0000 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014c7bac */
    /* 0x1014c7bbc: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x38)) */  /* 0x1014c7be4 */
    /* 0x1014c7bf0: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x30d4) = ((v8_7b98 | v9_7b9c) ^ v9_7bac >> (*(uint32_t *)(v8_7214)) > 0x25440000 ? 1 : 0);  /* 0x1014c7bf8 */
    uint64_t v9_7c04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2e70)) + ((v8_7b98 | v9_7b9c) ^ v9_7bac >> (*(uint32_t *)(v8_7214)) > 0x25440000 ? 1 : 0));  /* 0x1014c7c04 */
    goto *(v9_7c04);  /* unresolved indirect jump */  /* 0x1014c7c0c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) + 0xb8) = 0;  /* 0x1014c7c10 */
    uint64_t v11_7c30 = (0x34d7afc4 / 0x1d13df0e) & ~ ((sp + (*(uint32_t *)(v8_7214))) != (*(uint32_t *)(v8_7214)) ? 1 : 0) - ((sp + (*(uint32_t *)(v8_7214))) != (*(uint32_t *)(v8_7214)) ? 1 : 0) & ~ (0x34d7afc4 / 0x1d13df0e);  /* 0x1014c7c30 */
    uint64_t v11_7c3c = (v11_7c30 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) & ~ 0x9c9e0000) + (v11_7c30 & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) & ~ 0x9c9e0000);  /* 0x1014c7c3c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000)) + 0xb8) = 0;  /* 0x1014c7c68 */
    *(uint64_t *)(frame + 0x26f4) = ((v11_7c3c | v9_7c04) madd (v11_7c3c & v9_7c04) < 0x77d10000 ? 1 : 0);  /* 0x1014c7c70 */
    uint64_t v11_7c7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2490)) + ((v11_7c3c | v9_7c04) madd (v11_7c3c & v9_7c04) < 0x77d10000 ? 1 : 0));  /* 0x1014c7c7c */
    goto *(v11_7c7c);  /* unresolved indirect jump */  /* 0x1014c7c84 */
    *(uint64_t *)(frame + 0x26e4) = (0xfa050000 == (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c7ca8 */
    uint64_t v12_7cb4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2480)) + (0xfa050000 == (*(uint32_t *)(v8_7214)) ? 1 : 0));  /* 0x1014c7cb4 */
    goto *(v12_7cb4);  /* unresolved indirect jump */  /* 0x1014c7cbc */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x1014c7cc0 */
    *(uint64_t *)(frame + 0x88) = 0xf9360000;  /* 0x1014c7cc4 */
    *(uint64_t *)(frame + 0x90) = *(uint32_t *)(v8_7214);  /* 0x1014c7cc4 */
    *(uint64_t *)(frame + 0x70) = v7_e574;  /* 0x1014c7cc8 */
    *(uint64_t *)(frame + 0x78) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50) + 0x1018eb000) + 0x1018eb000);  /* 0x1014c7cc8 */
    *(uint64_t *)(frame + 0x60) = sp + (*(uint32_t *)(v8_7214));  /* 0x1014c7ccc */
    *(uint64_t *)(frame + 0x68) = *(uint64_t *)((*(uint64_t *)(frame + 0x1fe0)) + ((v12_eef0 * 0x3fd30000) > 0xd2ab0000 ? 1 : 0));  /* 0x1014c7ccc */
    *(uint64_t *)(frame + 0x20) = v25_7940;  /* 0x1014c7cd0 */
    *(uint64_t *)(frame + 0x28) = 0x1840000;  /* 0x1014c7cd0 */
    *(uint64_t *)(frame + 0xa8) = *(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2480);  /* 0x1014c7cd4 */
    *(uint64_t *)(frame + 0xb0) = (0x3acfdfaf >> (*(uint32_t *)(v8_7214))) >> (*(uint32_t *)(v8_7214)) & 0x96410000;  /* 0x1014c7cd4 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0));  /* 0x1014c7cd8 */
    *(uint64_t *)(frame + 0x18) = v16_4aa4;  /* 0x1014c7cd8 */
    *(uint64_t *)(frame + 0x98) = v30_6de0;  /* 0x1014c7cdc */
    *(uint64_t *)(frame + 0xa0) = v25_7940;  /* 0x1014c7cdc */
    *(uint64_t *)(frame + 0x48) = 0x70d10000;  /* 0x1014c7ce0 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1014c7ce0 */
    *(uint64_t *)(frame + 0x58) = *(uint32_t *)(v8_7214);  /* 0x1014c7ce4 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x22f0);  /* 0x1014c7cf0 */
    *(uint64_t *)(frame + 0x8) = v14_7b60;  /* 0x1014c7cf0 */
    *(uint64_t *)(frame + 0x80) = v12_7cb4;  /* 0x1014c7cf4 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + (*(uint32_t *)(v8_7214)) + 0x6c) = (0xfa050000 == (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c7d14 */
    goto *(0x9c9e0000);  /* unresolved indirect jump */  /* 0x1014c7d24 */
    /* 0x1014c7d78: umull x17, w17, w23 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + (*(uint32_t *)(v8_7214)) + 0x5c) = ((0x63bddbba >> (*(uint32_t *)(v8_7214))) >> (*(uint32_t *)(v8_7214)) < 0x51150000 ? 1 : 0);  /* 0x1014c7d90 */
    goto *(0);  /* unresolved indirect jump */  /* 0x1014c7da8 */
    uint64_t v9_7df8 = (0x20010000 | ~ (0x88037f84 & ~ 0xfec31cb0 - 0x88037f84 + 0x76c06334)) & 0x60110000 | (0x88037f84 & ~ 0xfec31cb0 - 0x88037f84 + 0x76c06334) & 0x1e8e0000;  /* 0x1014c7df8 */
    *(uint64_t *)(frame + 0x24a4) = ((v9_7df8 + 0xd98b0000) < 0xb3f10000 ? 1 : 0);  /* 0x1014c7e18 */
    uint64_t v13_7e54 = (0xab5b4ec0 & ~ 0xaffca8de - 0xab5b4ec0 + 0x4a7e61e) | 0x3e9f0000 & ~ (0xab5b4ec0 & ~ 0xaffca8de - 0xab5b4ec0 + 0x4a7e61e) ^ 0x3e9f0000;  /* 0x1014c7e54 */
    *(uint64_t *)(frame + 0x2494) = ((v13_7e54 * 0x94fa0000) == 0xea1b0000 ? 1 : 0);  /* 0x1014c7e64 */
    uint64_t v13_7e70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2230)) + ((v13_7e54 * 0x94fa0000) == 0xea1b0000 ? 1 : 0));  /* 0x1014c7e70 */
    goto *(v13_7e70);  /* unresolved indirect jump */  /* 0x1014c7e78 */
    uint64_t t_7e88 = (uint64_t)_CFDataCreate(0xfa050000, *(uint32_t *)(*(uint64_t *)(frame + 0x1c8)), *(uint32_t *)(v8_7214));  /* 0x1014c7e88 */
    uint64_t t_7e9c = (uint64_t)_CFDataCreate(0xfa050000, *(uint32_t *)(0x4bb70000 + 0x50), *(uint32_t *)(v8_7214));  /* 0x1014c7e9c */
    *(uint64_t *)(v25_7940) = 0;  /* 0x1014c7ea8 */
    *(uint64_t *)(v14_7b60) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014c7ebc */
    /* 0x1014c7ec8: ccmp x23, #0, #4, ne */
    /* 0x1014c7ecc: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x2474) = (0x44c70000 != (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c7ed4 */
    uint64_t v8_7ee0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2210)) + (0x44c70000 != (*(uint32_t *)(v8_7214)) ? 1 : 0));  /* 0x1014c7ee0 */
    goto *(v8_7ee0);  /* unresolved indirect jump */  /* 0x1014c7ee8 */
    *(uint64_t *)(frame + 0x23d4) = *(uint32_t *)(v8_7214);  /* 0x1014c7f00 */
    *(uint64_t *)(frame + 0x23c4) = ((0x213be7aa0 & ~ 0xefd90000) - (0xefd90000 & ~ 0x213be7aa0) > 0x6d7b0000 ? 1 : 0);  /* 0x1014c7f4c */
    uint64_t v14_7f58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2160)) + ((0x213be7aa0 & ~ 0xefd90000) - (0xefd90000 & ~ 0x213be7aa0) > 0x6d7b0000 ? 1 : 0));  /* 0x1014c7f58 */
    goto *(v14_7f58);  /* unresolved indirect jump */  /* 0x1014c7f60 */
    *(uint64_t *)(t_7e9c) = 0;  /* 0x1014c7f64 */
    *(uint64_t *)(t_7e9c + 0x8) = 0;  /* 0x1014c7f64 */
    *(uint64_t *)(t_7e9c + 0x10) = 0;  /* 0x1014c7f68 */
    *(uint64_t *)(0x101fd5000) = *(uint32_t *)(v8_7214);  /* 0x1014c7f70 */
    *(uint64_t *)(0x101fd5000) = *(uint32_t *)(v8_7214);  /* 0x1014c7f74 */
    *(uint64_t *)(0x64000000) = 0;  /* 0x1014c7f78 */
    *(uint64_t *)(0x64000000 + 0x8) = 0;  /* 0x1014c7f7c */
    *(uint64_t *)(t_7e9c + 0x8) = 0;  /* 0x1014c7fc0 */
    *(uint64_t *)(t_7e9c + 0x10) = 0;  /* 0x1014c7fc0 */
    *(uint64_t *)(t_7e9c) = 0;  /* 0x1014c7fc4 */
    *(uint64_t *)(0x101fd5000) = *(uint32_t *)(v8_7214);  /* 0x1014c7fcc */
    *(uint64_t *)(0x101fd5000) = *(uint32_t *)(v8_7214);  /* 0x1014c7fd0 */
    *(uint64_t *)(0x64000000) = 0;  /* 0x1014c7fd4 */
    *(uint64_t *)(0x64000000 + 0x8) = 0;  /* 0x1014c7fe0 */
    *(uint64_t *)(frame + 0x1ca4) = 0x1;  /* 0x1014c7fe8 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x101930000 + 0xdd8)) + 0x1a40)) + 0x1));  /* unresolved indirect jump */  /* 0x1014c7ff8 */
    uint64_t t_8004 = sub_101551628(*(uint32_t *)(v8_7214) + 0x101fd2000, *(uint32_t *)(0x4bb70000 + 0x50), *(uint32_t *)(v8_7214), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c8004 */
    uint64_t v8_803c = (t_7e9c & ~ (0x86f28c36 & ~ 0x476e8cbb)) | (0x86f28c36 & ~ 0x476e8cbb) & ~ t_7e9c ^ (t_7e9c & ~ (sp + (*(uint32_t *)(v8_7214)))) | (sp + (*(uint32_t *)(v8_7214))) & ~ t_7e9c;  /* 0x1014c803c */
    uint64_t v8_8050 = (v8_803c | ~ (0x86f28c36 & ~ 0x476e8cbb) | ~ (sp + (*(uint32_t *)(v8_7214)))) | (*(uint32_t *)(v8_7214) + 0x1020f8000) & ~ (v8_803c | ~ (0x86f28c36 & ~ 0x476e8cbb) | ~ (sp + (*(uint32_t *)(v8_7214)))) ^ (*(uint32_t *)(v8_7214) + 0x1020f8000);  /* 0x1014c8050 */
    uint64_t t_806c = sub_101551628(*(uint32_t *)(v8_7214) + 0x101fd2000, *(uint32_t *)(0x4bb70000 + 0x50), *(uint32_t *)(v8_7214), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c806c */
    *(uint64_t *)(frame + 0x2d24) = (v8_8050 == 0xe1f00000 ? 1 : 0);  /* 0x1014c8070 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2ac0)) + (v8_8050 == 0xe1f00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c8084 */
    *(uint64_t *)(frame + 0x2d14) = (t_806c == (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c8090 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2ab0)) + (t_806c == (*(uint32_t *)(v8_7214)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c80a4 */
    *(uint64_t *)(frame + 0x1c8) = (t_7e9c & ~ (sp + (*(uint32_t *)(v8_7214)))) + (*(uint32_t *)(v8_7214));  /* 0x1014c80e8 */
    *(uint64_t *)(frame + 0x1b8) = (*(uint32_t *)(v8_7214)) - v10_e72c;  /* 0x1014c80f8 */
    *(uint64_t *)(frame + 0x1b0) = (*(uint64_t *)(frame + 0xc8)) + (*(uint32_t *)(v8_7214));  /* 0x1014c8104 */
    *(uint64_t *)(frame + 0x1a94) = 0x0;  /* 0x1014c8108 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_7e9c + 0x1830)) + 0x0));  /* unresolved indirect jump */  /* 0x1014c8118 */
    uint64_t v11_8144 = (0xe395661821c553d | ~ (*(uint64_t *)((*(uint64_t *)(t_7e9c + 0x1830)) + 0x0))) * (0xe395661821c553d & ~ (*(uint64_t *)((*(uint64_t *)(t_7e9c + 0x1830)) + 0x0)));  /* 0x1014c8144 */
    uint64_t v10_8150 = (0xe395661821c553d | (*(uint64_t *)((*(uint64_t *)(t_7e9c + 0x1830)) + 0x0))) madd (0xe395661821c553d & (*(uint64_t *)((*(uint64_t *)(t_7e9c + 0x1830)) + 0x0)));  /* 0x1014c8150 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(v8_7214) + 0x10207a000) */  /* 0x1014c818c */
    *(uint64_t *)(frame + 0x28a4) = ((v10_8150 | (*(uint64_t *)(t_7e9c + 0x1830))) madd (v10_8150 & (*(uint64_t *)(t_7e9c + 0x1830))) > 0x200b0000 ? 1 : 0);  /* 0x1014c8194 */
    uint64_t v10_81a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2640)) + ((v10_8150 | (*(uint64_t *)(t_7e9c + 0x1830))) madd (v10_8150 & (*(uint64_t *)(t_7e9c + 0x1830))) > 0x200b0000 ? 1 : 0));  /* 0x1014c81a0 */
    goto *(v10_81a0);  /* unresolved indirect jump */  /* 0x1014c81a8 */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3ffc) = ((*(uint8_t *)(*(uint32_t *)(v8_7214) + 0x1020f8000)) == (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c81b8 */
    uint64_t v12_81c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3e00)) + ((*(uint8_t *)(*(uint32_t *)(v8_7214) + 0x1020f8000)) == (*(uint32_t *)(v8_7214)) ? 1 : 0));  /* 0x1014c81c4 */
    goto *(v12_81c4);  /* unresolved indirect jump */  /* 0x1014c81cc */
    uint64_t v15_81ec = ((*(uint64_t *)(0x101930000 + 0xdd8)) == (*(uint8_t *)((*(uint32_t *)(v8_7214) + 0x101fd2000) + *(uint8_t *)(*(uint32_t *)(v8_7214) + 0x1020f8000))) ? 1 : 0);  /* 0x1014c81ec */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3ffc) = v15_81ec;  /* 0x1014c81f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3df0)) + v15_81ec));  /* unresolved indirect jump */  /* 0x1014c8208 */
    uint64_t t_8214 = sub_100008000(*(uint32_t *)(v8_7214) + 0x101fd2000, *(uint32_t *)(0x4bb70000 + 0x50), *(uint32_t *)(v8_7214), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c8214 */
    uint64_t v22_824c = ((sp + (*(uint32_t *)(v8_7214)) + 0x10010005) ^ 0x59f00000 | (*(uint32_t *)(v8_7214) + 0x1020f8000) > 0xf2be0000 ? 1 : 0);  /* 0x1014c824c */
    uint64_t t_8258 = sub_100008000(*(uint32_t *)(v8_7214) + 0x101fd2000, *(uint32_t *)(0x4bb70000 + 0x50), *(uint32_t *)(v8_7214), v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c8258 */
    *(uint64_t *)(frame + 0x3004) = v22_824c;  /* 0x1014c825c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2da0)) + v22_824c));  /* unresolved indirect jump */  /* 0x1014c8270 */
    uint64_t v8_82ac = (0xaaa40000 & ~ 0x7fde47eb) | (0x7fde47eb & ~ 0xaaa40000) + (*(uint32_t *)(v8_7214)) + (*(uint32_t *)(v8_7214)) & 0xefdb0000;  /* 0x1014c82ac */
    *(uint64_t *)(frame + 0x2374) = (v8_82ac > 0xe4910000 ? 1 : 0);  /* 0x1014c82c0 */
    *(uint64_t *)(frame + 0x2364) = 0x0;  /* 0x1014c82fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x2100)) + 0x0));  /* unresolved indirect jump */  /* 0x1014c8310 */
    *(uint64_t *)(frame + 0x2354) = ((v8_8050 == 0xe1f00000 ? 1 : 0) != (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c8334 */
    uint64_t v9_8340 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x20f0)) + ((v8_8050 == 0xe1f00000 ? 1 : 0) != (*(uint32_t *)(v8_7214)) ? 1 : 0));  /* 0x1014c8340 */
    goto *(v9_8340);  /* unresolved indirect jump */  /* 0x1014c834c */
    *(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3ffc) = ((*(uint64_t *)(v30_6de0)) == (*(uint32_t *)(v8_7214)) ? 1 : 0);  /* 0x1014c8380 */
    uint64_t v12_838c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x3e10)) + ((*(uint64_t *)(v30_6de0)) == (*(uint32_t *)(v8_7214)) ? 1 : 0));  /* 0x1014c838c */
    goto *(v12_838c);  /* unresolved indirect jump */  /* 0x1014c8398 */
    *(uint64_t *)((sp + (*(uint32_t *)(0x3cb20000))) + 0x3ffc) = 0x0;  /* 0x1014c83f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xad9d0000 + 0x3ed0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014c8404 */
    *(uint64_t *)(frame + 0x25c4) = 0x1;  /* 0x1014c8458 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x3cb20000))) + 0x2360)) + 0x1));  /* unresolved indirect jump */  /* 0x1014c846c */
    uint64_t v9_849c = (0xb2d10000 & ~ (0x34ef8be & ~ 0xa3c35609)) & ~ 0xd5b30000 - (0xd5b30000 & ~ (0xb2d10000 & ~ (0x34ef8be & ~ 0xa3c35609)));  /* 0x1014c849c */
    /* 0x1014c84a8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1314) = ((v9_849c >> (*(uint32_t *)(0x3cb20000))) > 0xe5420000 ? 1 : 0);  /* 0x1014c84c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xee8f0000 + 0x10b0)) + ((v9_849c >> (*(uint32_t *)(0x3cb20000))) > 0xe5420000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c84d8 */
    uint64_t v9_8540 = (0xffffffff7c89801b | ~ 0xa2d20000) & 0xe6a0000 | (0xffffffff7c89801b | ~ 0xa2d20000) & ~ 0xe6a0000 ^ 0x14110000 & 0x17f10000;  /* 0x1014c8540 */
    uint64_t v12_8544 = (0xffffffff7c89801b | ~ 0xa2d20000) & 0xe6a0000 | (0xffffffff7c89801b | ~ 0xa2d20000) & ~ 0xe6a0000 ^ 0x4be60000 & ~ 0x17f10000;  /* 0x1014c8544 */
    uint64_t v12_854c = (0xffffffff7c89801b | ~ 0xa2d20000) & 0xe6a0000 | (0xffffffff7c89801b | ~ 0xa2d20000) & ~ 0xe6a0000 ^ 0x4be60000 & 0x17f10000;  /* 0x1014c854c */
    uint64_t v10_8550 = (0xffffffff7c89801b | ~ 0xa2d20000) & 0xe6a0000 | (0xffffffff7c89801b | ~ 0xa2d20000) & ~ 0xe6a0000 ^ 0x4be60000 | 0x17f10000;  /* 0x1014c8550 */
    *(uint64_t *)(frame + 0x2594) = ((v10_8550 madd v12_854c) > 0xf2680000 ? 1 : 0);  /* 0x1014c8568 */
    uint64_t v9_8574 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x3cb20000))) + 0x2330)) + ((v10_8550 madd v12_854c) > 0xf2680000 ? 1 : 0));  /* 0x1014c8574 */
    goto *(v9_8574);  /* unresolved indirect jump */  /* 0x1014c857c */
    *(uint64_t *)(0xdf7d0000 + 0x20) = *(uint32_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x20);  /* 0x1014c8584 */
    *(uint64_t *)(0xdf7d0000 + 0x28) = *(uint32_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x20);  /* 0x1014c8584 */
    *(uint8_t *)(0xdf7d0000 + 0x40) = *(uint8_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x40);  /* 0x1014c858c */
    *(uint64_t *)(0xdf7d0000) = *(uint32_t *)(sp + (*(uint32_t *)(v8_7214)));  /* 0x1014c8594 */
    *(uint64_t *)(0xdf7d0000 + 0x8) = *(uint32_t *)(sp + (*(uint32_t *)(v8_7214)));  /* 0x1014c8594 */
    *(uint8_t *)(0xdf7d0000 + 0x40) = *(uint8_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x40);  /* 0x1014c85e4 */
    *(uint64_t *)(0xdf7d0000 + 0x20) = *(uint32_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x20);  /* 0x1014c85ec */
    *(uint64_t *)(0xdf7d0000 + 0x28) = *(uint32_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x20);  /* 0x1014c85ec */
    *(uint64_t *)(0xdf7d0000) = *(uint32_t *)(sp + (*(uint32_t *)(v8_7214)));  /* 0x1014c85f4 */
    *(uint64_t *)(0xdf7d0000 + 0x8) = *(uint32_t *)(sp + (*(uint32_t *)(v8_7214)));  /* 0x1014c85f4 */
    *(uint64_t *)(frame + 0x2584) = 0x0;  /* 0x1014c85f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x2320)) + 0x0));  /* unresolved indirect jump */  /* 0x1014c860c */
    *(uint64_t *)(frame + 0x27e4) = ((0xffff4950 & ~ 0x75924950) + 0xcebf0000 < 0x65080000 ? 1 : 0);  /* 0x1014c8664 */
    uint64_t v11_8670 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x2580)) + ((0xffff4950 & ~ 0x75924950) + 0xcebf0000 < 0x65080000 ? 1 : 0));  /* 0x1014c8670 */
    goto *(v11_8670);  /* unresolved indirect jump */  /* 0x1014c8678 */
    *(uint64_t *)(frame + 0x27d4) = ((*(uint32_t *)(0xdf7d0000 + 0x64)) == (*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50))) ? 1 : 0);  /* 0x1014c8684 */
    uint64_t v8_8690 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x2570)) + ((*(uint32_t *)(0xdf7d0000 + 0x64)) == (*(uint32_t *)(*(uint32_t *)(0x4bb70000 + 0x50))) ? 1 : 0));  /* 0x1014c8690 */
    goto *(v8_8690);  /* unresolved indirect jump */  /* 0x1014c8698 */
    *(uint64_t *)(frame + 0x27c4) = ((*(uint32_t *)(0xdf7d0000 + 0x64)) == (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))) ? 1 : 0);  /* 0x1014c86d0 */
    uint64_t v0_86dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x2560)) + ((*(uint32_t *)(0xdf7d0000 + 0x64)) == (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))) ? 1 : 0));  /* 0x1014c86dc */
    goto *(v0_86dc);  /* unresolved indirect jump */  /* 0x1014c86e8 */
    *(uint64_t *)(frame + 0x1d44) = ((0x0 & ~ 0x20ac0000) - (0x20ac0000 & ~ 0x0) != 0x9c730000 ? 1 : 0);  /* 0x1014c8768 */
    *(uint64_t *)(frame + 0x1d34) = ((0x38570000 & ~ 0x1a6c08e99 - 0x38570000) + 0x19e978e99 - 0xd6010000 | 0x6ed00000 != 0x87670000 ? 1 : 0);  /* 0x1014c87ac */
    uint64_t v14_87b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x1ad0)) + ((0x38570000 & ~ 0x1a6c08e99 - 0x38570000) + 0x19e978e99 - 0xd6010000 | 0x6ed00000 != 0x87670000 ? 1 : 0));  /* 0x1014c87b4 */
    goto *(v14_87b4);  /* unresolved indirect jump */  /* 0x1014c87bc */
    uint64_t t_87c8 = (uint64_t)_dispatch_time(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))), *(uint32_t *)(v8_7214));  /* 0x1014c87c8 */
    uint64_t t_87d8 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint32_t *)(v8_7214));  /* 0x1014c87d8 */
    uint64_t t_87e0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_87d8);  /* 0x1014c87e0 */
    uint64_t t_87f8 = (uint64_t)_dispatch_after(t_87c8, t_87e0, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c87f8 */
    _objc_release(t_87e0);  /* 0x1014c8800 */
    uint64_t t_8850 = (uint64_t)_dispatch_time(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c8850 */
    uint64_t t_8860 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c8860 */
    uint64_t t_8868 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8860);  /* 0x1014c8868 */
    uint64_t t_8880 = (uint64_t)_dispatch_after(t_8850, t_8868, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c8880 */
    _objc_release(t_8868);  /* 0x1014c8888 */
    *(uint64_t *)(frame + 0x3454) = ((v8_8050 == 0xe1f00000 ? 1 : 0) + 0xf0e00000 + (0x645a6aa9 & ~ 0x567f21bc) ^ 0xd49f0000 < 0xadc10000 ? 1 : 0);  /* 0x1014c888c */
    uint64_t v8_8898 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x31f0)) + ((v8_8050 == 0xe1f00000 ? 1 : 0) + 0xf0e00000 + (0x645a6aa9 & ~ 0x567f21bc) ^ 0xd49f0000 < 0xadc10000 ? 1 : 0));  /* 0x1014c8898 */
    goto *(v8_8898);  /* unresolved indirect jump */  /* 0x1014c88a0 */
    uint64_t t_88b0 = sub_100af9a94(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101fd2000, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000, v16_4aa4, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), 0x0);  /* 0x1014c88b0 */
    *(uint64_t *)(frame + 0x1d0) = 0;  /* 0x1014c88b4 */
    goto L_1014c88c8;  /* 0x1014c88b8 */
L_1014c88bc:;
    _objc_begin_catch(t_88b0, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c88bc */
    *(uint64_t *)(frame + 0x1d0) = *(uint32_t *)(sp + (*(uint32_t *)(v8_7214)));  /* 0x1014c88c4 */
L_1014c88c8:;
    *(uint64_t *)(frame + 0x3444) = ((0x1d2129db / 0x1336f658) - 0x2ade0000 + 0x112a20000 ^ 0x79ec0000 + 0x573f0000 < 0xe5a00000 ? 1 : 0);  /* 0x1014c8968 */
    uint64_t v8_8974 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x31e0)) + ((0x1d2129db / 0x1336f658) - 0x2ade0000 + 0x112a20000 ^ 0x79ec0000 + 0x573f0000 < 0xe5a00000 ? 1 : 0));  /* 0x1014c8974 */
    goto *(v8_8974);  /* unresolved indirect jump */  /* 0x1014c897c */
    *(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x3ffc) = v8_8974;  /* 0x1014c8984 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x3e20)) + v8_8974));  /* unresolved indirect jump */  /* 0x1014c8998 */
    uint64_t t_89a4 = (uint64_t)_dispatch_time(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), 0x324f0000, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c89a4 */
    uint64_t t_89b4 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c89b4 */
    uint64_t t_89bc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_89b4);  /* 0x1014c89bc */
    uint64_t t_89d4 = (uint64_t)_dispatch_after(t_89a4, t_89bc, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c89d4 */
    _objc_release(t_89bc);  /* 0x1014c89dc */
    /* 0x1014c8a2c: umull x8, w8, w9 */
    uint64_t t_8a4c = (uint64_t)_dispatch_time(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), 0x324f0000, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c8a4c */
    uint64_t t_8a5c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c8a5c */
    uint64_t t_8a64 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8a5c);  /* 0x1014c8a64 */
    uint64_t t_8a7c = (uint64_t)_dispatch_after(t_8a4c, t_8a64, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c8a7c */
    _objc_release(t_8a64);  /* 0x1014c8a84 */
    *(uint64_t *)(frame + 0x2fa4) = ((0xf06821388945374 >> (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) == 0xc0820000 ? 1 : 0);  /* 0x1014c8a88 */
    uint64_t v8_8a94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x2d40)) + ((0xf06821388945374 >> (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) == 0xc0820000 ? 1 : 0));  /* 0x1014c8a94 */
    goto *(v8_8a94);  /* unresolved indirect jump */  /* 0x1014c8a9c */
    *(uint64_t *)(frame + 0x2fb4) = 0x1;  /* 0x1014c8b0c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x2d50)) + 0x1));  /* unresolved indirect jump */  /* 0x1014c8b20 */
    _CFRelease(t_8a64, t_8a64, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c8b28 */
    uint64_t v8_8b70 = ((0xf06821388945374 >> (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) == 0xc0820000 ? 1 : 0) + 0x70540000 + (0x852b0000 & ~ 0x148e058f9914e78c) | (0x148e058f9914e78c & ~ 0x852b0000);  /* 0x1014c8b70 */
    _CFRelease(t_8a64, t_8a64, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101934000);  /* 0x1014c8b88 */
    *(uint64_t *)(frame + 0x2654) = (v8_8b70 < 0xb6740000 ? 1 : 0);  /* 0x1014c8b8c */
    uint64_t v8_8b98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x23f0)) + (v8_8b70 < 0xb6740000 ? 1 : 0));  /* 0x1014c8b98 */
    goto *(v8_8b98);  /* unresolved indirect jump */  /* 0x1014c8ba0 */
    *(uint64_t *)(frame + 0x2634) = ((0xda7d850c | ~ 0x16d2483a) + 0x9a6e0000 | 0x7b00000 & 0x47f00000 < 0xa5c40000 ? 1 : 0);  /* 0x1014c8bfc */
    uint64_t v8_8c08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x23d0)) + ((0xda7d850c | ~ 0x16d2483a) + 0x9a6e0000 | 0x7b00000 & 0x47f00000 < 0xa5c40000 ? 1 : 0));  /* 0x1014c8c08 */
    goto *(v8_8c08);  /* unresolved indirect jump */  /* 0x1014c8c20 */
    *(uint64_t *)(t_8a4c + 0xb0) = 0;  /* 0x1014c8c24 */
    _CFDataCreate(t_8a64, 0x165a00000, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))));  /* 0x1014c8c40 */
    *(uint64_t *)(0x165a00000) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff8));  /* 0x1014c8c60 */
    *(uint64_t *)(0x165a00000 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x1014c8c60 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0))) = *(uint64_t *)(0x101931000);  /* 0x1014c8c6c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0))) + 0x8) = *(uint64_t *)(0x101930000);  /* 0x1014c8c6c */
    _CFDictionaryCreate(t_8a64, 0x165a00000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)));  /* 0x1014c8c88 */
    *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x22f0)) = *(uint64_t *)(0x101930000 + 0xdd0);  /* 0x1014c8c9c */
    uint64_t v8_8ce4 = (0xb0ed0000 & ~ (0x14e35beca & ~ 0x5ec00000) | 0xe7d60000 - (0x14e35beca & ~ 0x5ec00000)) | (0x14e35beca & ~ 0x5ec00000) | 0xe7d60000 - (0x14e35beca & ~ 0x5ec00000) & ~ 0xb0ed0000;  /* 0x1014c8ce4 */
    *(uint64_t *)(t_8a4c + 0xb0) = 0;  /* 0x1014c8cf8 */
    uint64_t t_8d14 = (uint64_t)_CFDataCreate(t_8a64, 0x165a00000, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))));  /* 0x1014c8d14 */
    *(uint64_t *)(0x165a00000) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff8));  /* 0x1014c8d38 */
    *(uint64_t *)(0x165a00000 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x1014c8d38 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0))) = *(uint64_t *)(0x101931000);  /* 0x1014c8d44 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0))) + 0x8) = *(uint64_t *)(0x101930000);  /* 0x1014c8d44 */
    _CFDictionaryCreate(t_8a64, 0x165a00000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)));  /* 0x1014c8d60 */
    *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x22f0)) = *(uint64_t *)(0x101930000 + 0xdd0);  /* 0x1014c8d74 */
    /* 0x1014c8d7c: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x2624) = (v8_8ce4 > 0x38000000 ? 1 : 0);  /* 0x1014c8d84 */
    uint64_t v9_8d90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x23c0)) + (v8_8ce4 > 0x38000000 ? 1 : 0));  /* 0x1014c8d90 */
    goto *(v9_8d90);  /* unresolved indirect jump */  /* 0x1014c8d98 */
    goto L_1014c7a24;  /* 0x1014c8da4 */
L_1014c8da8:;
    _CFRelease(t_8d14, 0x165a00000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)));  /* 0x1014c8dac */
    uint64_t v9_8dd0 = (v8_8b70 < 0xb6740000 ? 1 : 0) & ~ (0x12986ebb / 0xe2012f0d) + (0x101930000 | ~ (0x12986ebb / 0xe2012f0d)) + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))));  /* 0x1014c8dd0 */
    uint64_t v8_8dd4 = (0x12986ebb / 0xe2012f0d) + (0x101930000 | ~ (0x12986ebb / 0xe2012f0d)) + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))) & ~ (v8_8b70 < 0xb6740000 ? 1 : 0);  /* 0x1014c8dd4 */
    _CFRelease(t_8d14, 0x165a00000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)));  /* 0x1014c8dfc */
    *(uint64_t *)(frame + 0x2334) = ((v8_8dd4 - v9_8dd0) | 0x88d30000 > 0x66100000 ? 1 : 0);  /* 0x1014c8e00 */
    uint64_t v9_8e0c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x20d0)) + ((v8_8dd4 - v9_8dd0) | 0x88d30000 > 0x66100000 ? 1 : 0));  /* 0x1014c8e0c */
    goto *(v9_8e0c);  /* unresolved indirect jump */  /* 0x1014c8e18 */
    uint64_t t_8e24 = sub_100008000(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101fd2000, 0x165a00000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014c8e24 */
    uint64_t v8_8e48 = (0x448fac63b3415d4e | ~ (sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))))) & ~ (0x448fac63b3415d4e & ~ (sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))));  /* 0x1014c8e48 */
    uint64_t t_8e7c = sub_100008000(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101fd2000, 0x165a00000, *(uint64_t *)((*(uint64_t *)(frame + 0x3670)) + (0x0 == (*(uint8_t *)(0x101fd2000 + 0xc7450000)) ? 1 : 0)), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014c8e7c */
    *(uint64_t *)(frame + 0x2cf4) = ((v8_8e48 * 0xbfb0000) ^ 0xdec00000 > 0xc7a80000 ? 1 : 0);  /* 0x1014c8e80 */
    uint64_t v8_8e8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x2a90)) + ((v8_8e48 * 0xbfb0000) ^ 0xdec00000 > 0xc7a80000 ? 1 : 0));  /* 0x1014c8e8c */
    goto *(v8_8e8c);  /* unresolved indirect jump */  /* 0x1014c8e94 */
    *(uint64_t *)(frame + 0x2cd4) = ((0x6777c4cbeace0000 | ~ 0x6bb50000) & ~ (0x6777c4cbeace0000 & ~ 0x6bb50000) > 0x44e40000 ? 1 : 0);  /* 0x1014c8f08 */
    uint64_t v8_8f14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x2a70)) + ((0x6777c4cbeace0000 | ~ 0x6bb50000) & ~ (0x6777c4cbeace0000 & ~ 0x6bb50000) > 0x44e40000 ? 1 : 0));  /* 0x1014c8f14 */
    goto *(v8_8f14);  /* unresolved indirect jump */  /* 0x1014c8f1c */
    uint64_t t_8f34 = sub_101549d14(*(uint64_t *)(frame + 0xb8), (*(uint64_t *)(frame + 0x118)) + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))), (*(uint64_t *)(frame + 0x118)) + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014c8f34 */
    /* 0x1014c8f84: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1cb4) = ((0x60440000 >> (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) > 0x41160000 ? 1 : 0);  /* 0x1014c8f9c */
    uint64_t v13_8fa8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x1a50)) + ((0x60440000 >> (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) > 0x41160000 ? 1 : 0));  /* 0x1014c8fa8 */
    goto *(v13_8fa8);  /* unresolved indirect jump */  /* 0x1014c8fbc */
    uint64_t t_8fc0 = sub_1001badf4(*(uint64_t *)(frame + 0xc8), (*(uint64_t *)(frame + 0x118)) + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))), (*(uint64_t *)(frame + 0x118)) + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014c8fc0 */
    uint64_t t_8fcc = sub_101551628(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101fd2000, (*(uint64_t *)(frame + 0x118)) + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))), (*(uint64_t *)(frame + 0x118)) + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014c8fcc */
    uint64_t t_9010 = sub_1001badf4(t_8fcc, (*(uint64_t *)(frame + 0x118)) + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))), (*(uint64_t *)(frame + 0x118)) + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014c9010 */
    uint64_t t_901c = sub_101551628(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101fd2000, (*(uint64_t *)(frame + 0x118)) + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))), (*(uint64_t *)(frame + 0x118)) + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))), *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014c901c */
    *(uint64_t *)(frame + 0x2fd4) = ((0x130ca0d7f7df0000 & ~ (0x130ca0d7665f0000 & ~ 0xd78d0000)) > 0xa2240000 ? 1 : 0);  /* 0x1014c9020 */
    uint64_t v8_902c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x2d70)) + ((0x130ca0d7f7df0000 & ~ (0x130ca0d7665f0000 & ~ 0xd78d0000)) > 0xa2240000 ? 1 : 0));  /* 0x1014c902c */
    goto *(v8_902c);  /* unresolved indirect jump */  /* 0x1014c9034 */
    *(uint64_t *)(frame + 0x2fc4) = (t_901c == (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))) ? 1 : 0);  /* 0x1014c9040 */
    uint64_t v8_904c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) + 0x2d60)) + (t_901c == (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))) ? 1 : 0));  /* 0x1014c904c */
    goto *(v8_904c);  /* unresolved indirect jump */  /* 0x1014c9054 */
    /* 0x1014c9088: svc #0x80 */
    /* 0x1014c9090: svc #0x80 */
    if ((*(uint32_t *)(sp + (*(uint32_t *)(v8_7214)))) <= (*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))))) goto L_1014c90ac;  /* 0x1014c9098 */
L_1014c909c:;
    /* 0x1014c90a8: svc #0x80 */
L_1014c90ac:;
    *(uint64_t *)(((*(uint32_t *)(*(uint64_t *)(frame + 0x180))) != (*(uint32_t *)(*(uint64_t *)(frame + 0x1c8))) ? 0 : t_97d8)) = *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x101552000;  /* 0x1014c90bc */
    *(uint64_t *)(frame + 0x1c8) = 0x18fb50000;  /* 0x1014c90c4 */
    *(uint64_t *)(frame + 0x1d0) = *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000);  /* 0x1014c90d4 */
    goto L_1014bd610;  /* 0x1014c90e8 */
L_1014c90ec:;
    /* indirect call through *(uint64_t *)(*(uint32_t *)(v8_7214)) */  /* 0x1014c9100 */
    uint64_t v8_9138 = (0xd4260000 & ~ 0x1efd8652) | (0x1efd8652 & ~ 0xd4260000) ^ (0xd4260000 & ~ 0x6a8a8a66) | (0x6a8a8a66 & ~ 0xd4260000) | ~ (0x1efd8652 | ~ 0x6a8a8a66);  /* 0x1014c9138 */
    /* 0x1014c915c: umull x8, w8, w9 */
    uint64_t v8_9160 = (v8_9138 & ~ 0xa1680000) - (0xa1680000 & ~ v8_9138) | 0x1f990000 >> (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9160 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(v8_7214)) */  /* 0x1014c9188 */
    *(uint64_t *)(frame + 0x34f4) = (v8_9160 > 0xd7a50000 ? 1 : 0);  /* 0x1014c918c */
    uint64_t v8_9198 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x3290)) + (v8_9160 > 0xd7a50000 ? 1 : 0));  /* 0x1014c9198 */
    goto *(v8_9198);  /* unresolved indirect jump */  /* 0x1014c91a0 */
    *(uint64_t *)(frame + 0x34e4) = (0xca110000 == (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c91b4 */
    uint64_t v8_91c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x3280)) + (0xca110000 == (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c91c0 */
    goto *(v8_91c0);  /* unresolved indirect jump */  /* 0x1014c91c8 */
    uint64_t v8_9234 = (0x5c670000 & ~ 0xf3bdf3fb) | (0xf3bdf3fb & ~ 0x5c670000) ^ 0x1a310000 | ~ (0xf3bdf3fb | ~ 0x46560000) + 0x5cb10000 - (0x5c670000 & ~ 0xf3bdf3fb) | (0xf3bdf3fb & ~ 0x5c670000) ^ 0x1a310000 | ~ (0xf3bdf3fb | ~ 0x46560000) & 0x5cb10000;  /* 0x1014c9234 */
    *(uint64_t *)(frame + 0x34d4) = ((v8_9234 + 0xfc650000) < 0xfdfe0000 ? 1 : 0);  /* 0x1014c9254 */
    uint64_t v8_9260 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x3270)) + ((v8_9234 + 0xfc650000) < 0xfdfe0000 ? 1 : 0));  /* 0x1014c9260 */
    goto *(v8_9260);  /* unresolved indirect jump */  /* 0x1014c9268 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(v8_7214)) */  /* 0x1014c9278 */
    uint64_t v9_92a8 = (0xd1eba52c / 0x56fdf211) & ~ 0xd4260000 & ~ 0x60390000 | ~ (0xd1eba52c / 0x56fdf211) & ~ 0xd4260000 | ~ 0x60390000 & 0xd18e0000;  /* 0x1014c92a8 */
    uint64_t v8_92ac = (0xd1eba52c / 0x56fdf211) & ~ 0xd4260000 & ~ 0x60390000 | ~ (0xd1eba52c / 0x56fdf211) & ~ 0xd4260000 | ~ 0x60390000 + 0xd18e0000;  /* 0x1014c92ac */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(v8_7214)) */  /* 0x1014c92d4 */
    /* 0x1014c92e0: ccmp x8, #0, #4, ne */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x3ffc) = ((v8_92ac - v9_92a8) != 0xec7c0000 ? 1 : 0);  /* 0x1014c92ec */
    uint64_t v9_92f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x3e30)) + ((v8_92ac - v9_92a8) != 0xec7c0000 ? 1 : 0));  /* 0x1014c92f8 */
    goto *(v9_92f8);  /* unresolved indirect jump */  /* 0x1014c9300 */
    __ZdlPvm(0x60390000, (*(uint64_t *)(v25_7940 + 0x10)) - 0x60390000, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))));  /* 0x1014c9318 */
    uint64_t v8_9340 = (v8_9160 > 0xd7a50000 ? 1 : 0) | ~ (0xd25542e4 | ~ 0xd4260000) & (0xd4260000 | ~ 0xd25542e4) + ((v8_92ac - v9_92a8) != 0xec7c0000 ? 1 : 0);  /* 0x1014c9340 */
    __ZdlPvm(0x60390000, (*(uint64_t *)(v25_7940 + 0x10)) - 0xe0150000 - 0x60390000 + 0xe0150000, *(uint32_t *)(sp + (*(uint32_t *)(v8_7214))));  /* 0x1014c9370 */
    *(uint64_t *)(frame + 0x1d64) = (v8_9340 < 0x31240000 ? 1 : 0);  /* 0x1014c9374 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd18e0000 + 0x1b00)) + (v8_9340 < 0x31240000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c9384 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x1020f5000) = *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000);  /* 0x1014c9394 */
    uint64_t v8_93a0 = (fp - (*(uint32_t *)(0x4bb70000 + 0x50))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c93a0 */
    uint64_t v8_93b0 = (v8_93a0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c93b0 */
    uint64_t v8_93c0 = (v8_93b0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c93c0 */
    uint64_t v8_93d0 = (v8_93c0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c93d0 */
    uint64_t v8_93e0 = (v8_93d0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c93e0 */
    uint64_t v8_93f0 = (v8_93e0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c93f0 */
    uint64_t v8_9400 = (v8_93f0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9400 */
    uint64_t v8_9410 = (v8_9400 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9410 */
    uint64_t v8_9420 = (v8_9410 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9420 */
    uint64_t v8_9430 = (v8_9420 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9430 */
    uint64_t v8_9440 = (v8_9430 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9440 */
    uint64_t v8_9450 = (v8_9440 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9450 */
    uint64_t v8_9460 = (v8_9450 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9460 */
    uint64_t v8_9470 = (v8_9460 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9470 */
    uint64_t v8_9480 = (v8_9470 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9480 */
    uint64_t v8_9490 = (v8_9480 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9490 */
    uint64_t v8_94a0 = (v8_9490 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c94a0 */
    uint64_t v8_94b0 = (v8_94a0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c94b0 */
    uint64_t v8_94c0 = (v8_94b0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c94c0 */
    uint64_t v8_94d0 = (v8_94c0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c94d0 */
    uint64_t v8_94e0 = (v8_94d0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c94e0 */
    uint64_t v8_94f0 = (v8_94e0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c94f0 */
    uint64_t v8_9500 = (v8_94f0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9500 */
    uint64_t v8_9510 = (v8_9500 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9510 */
    uint64_t v8_9520 = (v8_9510 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9520 */
    uint64_t v8_9530 = (v8_9520 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9530 */
    uint64_t v8_9540 = (v8_9530 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9540 */
    uint64_t v8_9550 = (v8_9540 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9550 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x1020f5000) = *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000);  /* 0x1014c95d4 */
    uint64_t v8_95d8 = (v8_9550 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c95d8 */
    *(uint64_t *)(frame + 0x190) = v8_95d8;  /* 0x1014c95dc */
    *(uint64_t *)(frame + 0x180) = v8_95d8 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c95e8 */
    uint64_t v8_95f0 = (v8_95d8 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c95f0 */
    *(uint64_t *)(frame + 0x158) = v8_95f0;  /* 0x1014c95f4 */
    *(uint64_t *)(frame + 0x188) = v8_95f0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9600 */
    uint64_t v8_9608 = (v8_95f0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9608 */
    *(uint64_t *)(frame + 0x198) = v8_9608;  /* 0x1014c960c */
    *(uint64_t *)(frame + 0x150) = v8_9608 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9618 */
    uint64_t v8_9620 = (v8_9608 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9620 */
    *(uint64_t *)(frame + 0x1b8) = v8_9620;  /* 0x1014c9624 */
    *(uint64_t *)(frame + 0x1b0) = v8_9620 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9630 */
    uint64_t v8_9638 = (v8_9620 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9638 */
    *(uint64_t *)(frame + 0xe8) = v8_9638;  /* 0x1014c963c */
    *(uint64_t *)(frame + 0x118) = v8_9638 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9648 */
    uint64_t v8_9650 = (v8_9638 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9650 */
    *(uint64_t *)(frame + 0x1c0) = v8_9650;  /* 0x1014c9654 */
    *(uint64_t *)(frame + 0x1c8) = v8_9650 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9660 */
    uint64_t v8_9668 = (v8_9650 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9668 */
    *(uint64_t *)(frame + 0xe0) = v8_9668;  /* 0x1014c966c */
    *(uint64_t *)(frame + 0x148) = v8_9668 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9678 */
    uint64_t v8_9680 = (v8_9668 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9680 */
    *(uint64_t *)(frame + 0x178) = v8_9680;  /* 0x1014c9684 */
    *(uint64_t *)(frame + 0x170) = v8_9680 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9690 */
    uint64_t v8_9698 = (v8_9680 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9698 */
    *(uint64_t *)(frame + 0x100) = v8_9698;  /* 0x1014c969c */
    *(uint64_t *)(frame + 0x128) = v8_9698 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c96a8 */
    uint64_t v8_96b0 = (v8_9698 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c96b0 */
    *(uint64_t *)(frame + 0x1a8) = v8_96b0;  /* 0x1014c96b4 */
    *(uint64_t *)(frame + 0x1d0) = v8_96b0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c96c0 */
    uint64_t v8_96c8 = (v8_96b0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c96c8 */
    *(uint64_t *)(frame + 0xf0) = v8_96c8;  /* 0x1014c96cc */
    *(uint64_t *)(frame + 0x120) = v8_96c8 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c96d8 */
    uint64_t v8_96e0 = (v8_96c8 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c96e0 */
    *(uint64_t *)(frame + 0xf8) = v8_96e0;  /* 0x1014c96e4 */
    *(uint64_t *)(frame + 0x1a0) = v8_96e0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c96f0 */
    uint64_t v8_96f8 = (v8_96e0 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c96f8 */
    *(uint64_t *)(frame + 0x110) = v8_96f8;  /* 0x1014c96fc */
    *(uint64_t *)(frame + 0x138) = v8_96f8 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9708 */
    uint64_t v8_9710 = (v8_96f8 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9710 */
    *(uint64_t *)(frame + 0x168) = v8_9710;  /* 0x1014c9714 */
    *(uint64_t *)(frame + 0x160) = v8_9710 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9720 */
    uint64_t v8_9728 = (v8_9710 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9728 */
    *(uint64_t *)(frame + 0x108) = v8_9728;  /* 0x1014c972c */
    *(uint64_t *)(frame + 0x130) = v8_9728 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9738 */
    uint64_t v8_9740 = (v8_9728 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9740 */
    *(uint64_t *)(frame + 0x140) = v8_9740;  /* 0x1014c9744 */
    uint64_t v4_9754 = (v8_9740 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9754 */
    uint64_t v1_9764 = (v4_9754 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9764 */
    uint64_t v8_9774 = (v1_9764 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9774 */
    uint64_t v30_9784 = (v8_9774 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9784 */
    uint64_t v9_9794 = (v30_9784 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9794 */
    uint64_t v21_97a4 = (v9_9794 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c97a4 */
    uint64_t v20_97b4 = (v21_97a4 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c97b4 */
    uint64_t v16_97c4 = (v20_97b4 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c97c4 */
    uint64_t v22_97d4 = (v16_97c4 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c97d4 */
    uint64_t v6_97e4 = (v22_97d4 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c97e4 */
    uint64_t v24_97f4 = (v6_97e4 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c97f4 */
    uint64_t v2_9804 = (v24_97f4 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9804 */
    uint64_t v5_9814 = (v2_9804 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9814 */
    uint64_t v23_9820 = (sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9820 */
    *(uint64_t *)(v23_9820 + 0x7c) = 0x0;  /* 0x1014c9824 */
    goto *(v23_9820);  /* unresolved indirect jump */  /* 0x1014c9834 */
    _CFRelease(v22_97d4, v1_9764, v2_9804);  /* 0x1014c983c */
    _CFRelease(v22_97d4, v1_9764, v2_9804);  /* 0x1014c9890 */
    *(uint64_t *)(frame + 0x2394) = ((0xb5631f0a / 0x47c976a5) | v24_97f4 madd (0xb5631f0a / 0x47c976a5) & v24_97f4 + 0xc5a0000 > 0xa4cc0000 ? 1 : 0);  /* 0x1014c9894 */
    uint64_t v8_98a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x2130)) + ((0xb5631f0a / 0x47c976a5) | v24_97f4 madd (0xb5631f0a / 0x47c976a5) & v24_97f4 + 0xc5a0000 > 0xa4cc0000 ? 1 : 0));  /* 0x1014c98a0 */
    goto *(v8_98a0);  /* unresolved indirect jump */  /* 0x1014c98a8 */
    uint64_t t_98b4 = sub_100008000(*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101fd2000, v1_9764, v2_9804, v8_9740 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)), v4_9754, v5_9814);  /* 0x1014c98b4 */
    uint64_t v9_98d8 = ((0xb5631f0a / 0x47c976a5) | v24_97f4 madd (0xb5631f0a / 0x47c976a5) & v24_97f4 + 0xc5a0000 > 0xa4cc0000 ? 1 : 0) & ~ (v20_97b4 | ~ 0x575afa6d + 0x575afa6d) + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c98d8 */
    uint64_t v8_98dc = (v20_97b4 | ~ 0x575afa6d + 0x575afa6d) + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) & ~ ((0xb5631f0a / 0x47c976a5) | v24_97f4 madd (0xb5631f0a / 0x47c976a5) & v24_97f4 + 0xc5a0000 > 0xa4cc0000 ? 1 : 0);  /* 0x1014c98dc */
    uint64_t t_9908 = sub_100008000(*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101fd2000, v1_9764, v2_9804, v8_9740 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)), v4_9754, v5_9814);  /* 0x1014c9908 */
    *(uint64_t *)(frame + 0x3fe4) = ((v9_98d8 | v8_98dc) * 0x37d70000 != 0x730b0000 ? 1 : 0);  /* 0x1014c990c */
    uint64_t v8_9918 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x3d80)) + ((v9_98d8 | v8_98dc) * 0x37d70000 != 0x730b0000 ? 1 : 0));  /* 0x1014c9918 */
    goto *(v8_9918);  /* unresolved indirect jump */  /* 0x1014c9920 */
    _objc_begin_catch(t_9908, v1_9764, v2_9804);  /* 0x1014c9924 */
    *(uint64_t *)(frame + 0x1c0) = *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000);  /* 0x1014c992c */
L_1014c9930:;
    /* 0x1014c9970: svc #0x80 */
    /* 0x1014c9978: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) goto L_1014c9994;  /* 0x1014c9980 */
L_1014c9984:;
    /* 0x1014c9990: svc #0x80 */
L_1014c9994:;
    *(uint64_t *)(v8_96c8) = *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101552000;  /* 0x1014c99a4 */
    *(uint64_t *)(frame + 0x1d0) = 0x149df0000;  /* 0x1014c99b4 */
    *(uint64_t *)(frame + 0x1c8) = 0xff360000;  /* 0x1014c99bc */
    goto L_1014c190c;  /* 0x1014c99e0 */
L_1014c99e4:;
    *(uint64_t *)(frame + 0x2734) = 0x0;  /* 0x1014c9a50 */
    uint64_t v8_9a5c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x24d0)) + 0x0);  /* 0x1014c9a5c */
    goto *(v8_9a5c);  /* unresolved indirect jump */  /* 0x1014c9a64 */
    uint64_t t_9a70 = sub_100008000(*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), v8_9740 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)), v4_9754, v5_9814);  /* 0x1014c9a70 */
    uint64_t v8_9aa8 = (0x4394d91c / 0x64484728) | 0xb5680000 ^ 0xe7820000 & ~ 0x80940000 << (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9aa8 */
    uint64_t t_9ac8 = sub_100008000(*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), v8_9740 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)), v4_9754, v5_9814);  /* 0x1014c9ac8 */
    *(uint64_t *)(frame + 0x3824) = ((v8_9aa8 - (0x4394d91c / 0x64484728) | 0xb5680000 ^ 0xe7820000 ^ 0x80940000) > 0x52d90000 ? 1 : 0);  /* 0x1014c9acc */
    uint64_t v8_9ad8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x35c0)) + ((v8_9aa8 - (0x4394d91c / 0x64484728) | 0xb5680000 ^ 0xe7820000 ^ 0x80940000) > 0x52d90000 ? 1 : 0));  /* 0x1014c9ad8 */
    goto *(v8_9ad8);  /* unresolved indirect jump */  /* 0x1014c9ae0 */
    uint64_t t_9ae4 = sub_1001badf4(t_9ac8, *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), v8_9740 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)), v4_9754, v5_9814);  /* 0x1014c9ae4 */
    uint64_t t_9af0 = sub_101551628(*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), v8_9740 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)), v4_9754, v5_9814);  /* 0x1014c9af0 */
    *(uint64_t *)(frame + 0x3804) = (t_9af0 == (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c9afc */
    uint64_t v8_9b08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x35a0)) + (t_9af0 == (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c9b08 */
    goto *(v8_9b08);  /* unresolved indirect jump */  /* 0x1014c9b10 */
    uint64_t t_9b24 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9b24 */
    uint64_t t_9b34 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9b34 */
    uint64_t t_9b3c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9b34);  /* 0x1014c9b3c */
    uint64_t t_9b54 = (uint64_t)_dispatch_after(t_9b24, t_9b3c, *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101934000);  /* 0x1014c9b54 */
    _objc_release(t_9b3c);  /* 0x1014c9b5c */
    uint64_t t_9b6c = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101934000, v8_9740 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)), v4_9754, v5_9814);  /* 0x1014c9b6c */
    *(uint64_t *)(frame + 0x1c0) = 0;  /* 0x1014c9b70 */
    goto L_1014c9930;  /* 0x1014c9b74 */
L_1014c9b78:;
    /* 0x1014c9b94: umull x10, w10, w11 */
    uint64_t v11_9b9c = (0xfefd7c7f >> (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x35a0));  /* 0x1014c9b9c */
    uint64_t v12_9ba0 = (0xfefd7c7f >> (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) ^ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x35a0));  /* 0x1014c9ba0 */
    uint64_t v10_9bb4 = (0xfefd7c7f >> (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + v12_9ba0 - v11_9b9c ^ 0xfac30000;  /* 0x1014c9bb4 */
    *(uint64_t *)(frame + 0x2774) = (v10_9bb4 > 0xe9190000 ? 1 : 0);  /* 0x1014c9bc8 */
    uint64_t v10_9bd4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x2510)) + (v10_9bb4 > 0xe9190000 ? 1 : 0));  /* 0x1014c9bd4 */
    goto *(v10_9bd4);  /* unresolved indirect jump */  /* 0x1014c9bdc */
    *(uint64_t *)(frame + 0x2764) = (v8_9b08 == (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c9be8 */
    uint64_t v8_9bf4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x2500)) + (v8_9b08 == (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c9bf4 */
    goto *(v8_9bf4);  /* unresolved indirect jump */  /* 0x1014c9c00 */
    *(uint64_t *)(frame + 0x140) = v8_9740;  /* 0x1014c9c0c */
    uint64_t v16_9c10 = (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) subs (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9c10 */
    *(uint64_t *)(frame + 0x2744) = (v8_9b08 == (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c9c18 */
    uint64_t v8_9c24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x24e0)) + (v8_9b08 == (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c9c24 */
    goto *(v8_9c24);  /* unresolved indirect jump */  /* 0x1014c9c2c */
    _CFRelease(0x70f0000, *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101934000);  /* 0x1014c9c34 */
    uint64_t v9_9c6c = (0x5672d7e8 / 0x7bba6167) & ~ 0x101fd5000 + 0xabb30000 & ~ 0x6bfc0000 * (0x6bfc0000 & ~ (0x5672d7e8 / 0x7bba6167) & ~ 0x101fd5000 + 0xabb30000);  /* 0x1014c9c6c */
    uint64_t v8_9c78 = (0x5672d7e8 / 0x7bba6167) & ~ 0x101fd5000 + 0xabb30000 | 0x6bfc0000 madd (0x5672d7e8 / 0x7bba6167) & ~ 0x101fd5000 + 0xabb30000 & 0x6bfc0000;  /* 0x1014c9c78 */
    _CFRelease(0x70f0000, *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101934000);  /* 0x1014c9c90 */
    *(uint64_t *)(frame + 0x24c4) = (v8_9c78 < 0xa3d10000 ? 1 : 0);  /* 0x1014c9c94 */
    uint64_t v8_9ca0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x2260)) + (v8_9c78 < 0xa3d10000 ? 1 : 0));  /* 0x1014c9ca0 */
    goto *(v8_9ca0);  /* unresolved indirect jump */  /* 0x1014c9ca8 */
    /* 0x1014c9cb4: svc #0x80 */
    /* 0x1014c9cbc: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) goto L_1014c9cd8;  /* 0x1014c9cc4 */
L_1014c9cc8:;
    /* 0x1014c9cd4: svc #0x80 */
L_1014c9cd8:;
    *(uint64_t *)(v8_9698) = *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101552000;  /* 0x1014c9ce8 */
    /* 0x1014c9d08: umull x8, w8, w9 */
    /* 0x1014c9d24: umull x8, w8, w9 */
    uint64_t v8_9d28 = (0x82f58073 / 0x4635aeb9) >> (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) * 0xf6900000 >> (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9d28 */
    /* 0x1014c9d44: svc #0x80 */
    /* 0x1014c9d4c: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) goto L_1014c9d68;  /* 0x1014c9d54 */
L_1014c9d58:;
    /* 0x1014c9d64: svc #0x80 */
L_1014c9d68:;
    *(uint64_t *)(v8_9698) = *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000) + 0x101552000;  /* 0x1014c9d78 */
    *(uint64_t *)(frame + 0x3434) = (v8_9d28 != 0xf0660000 ? 1 : 0);  /* 0x1014c9d7c */
    uint64_t v8_9d88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x31d0)) + (v8_9d28 != 0xf0660000 ? 1 : 0));  /* 0x1014c9d88 */
    goto *(v8_9d88);  /* unresolved indirect jump */  /* 0x1014c9d90 */
    *(uint64_t *)(frame + 0x1cd4) = ((0x1df7795e8 & ~ (v8_9d88 ^ 0x1df7795e8)) < 0x71ad0000 ? 1 : 0);  /* 0x1014c9dd8 */
    uint64_t v10_9ddc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x2510)) + 0x1a70);  /* 0x1014c9ddc */
    goto *(*(uint64_t *)(v10_9ddc + ((0x1df7795e8 & ~ (v8_9d88 ^ 0x1df7795e8)) < 0x71ad0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014c9de8 */
    uint64_t v17_9e14 = (0x101fd5000 & ~ 0xa4ac2d04) | (0xa4ac2d04 & ~ 0x101fd5000) ^ (0x101fd5000 & ~ 0xe6bf72f3) | (0xe6bf72f3 & ~ 0x101fd5000);  /* 0x1014c9e14 */
    /* 0x1014c9e20: umull x17, w17, w22 */
    uint64_t v22_9e34 = (v17_9e14 >> (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) | ~ 0x70f0000 * (v17_9e14 >> (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) & ~ 0x70f0000;  /* 0x1014c9e34 */
    uint64_t v17_9e40 = (v17_9e14 >> (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) | 0x70f0000 madd (v17_9e14 >> (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) & 0x70f0000;  /* 0x1014c9e40 */
    uint64_t v24_9e48 = (sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000));  /* 0x1014c9e48 */
    *(uint64_t *)(v24_9e48 + 0xf0) = ((v17_9e40 + 0x3a240000) > 0x7ed30000 ? 1 : 0);  /* 0x1014c9e68 */
    goto *(*(uint64_t *)(v24_9e48 + 0xf4));  /* unresolved indirect jump */  /* 0x1014c9e78 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x22f0)) */  /* 0x1014c9e90 */
    *(uint64_t *)(t_9b3c + 0xb0) = 0x70f0000;  /* 0x1014c9e94 */
    uint64_t v8_9ebc = (v24_9e48 + 0xf7a04d2a) - (0xf7a04d2a & v24_9e48) & ~ (v8_9c78 < 0xa3d10000 ? 1 : 0) ^ (v24_9e48 + 0xf7a04d2a) - (0xf7a04d2a & v24_9e48);  /* 0x1014c9ebc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_7214))) + 0x22f0)) */  /* 0x1014c9ef0 */
    *(uint64_t *)(t_9b3c + 0xb0) = 0x70f0000;  /* 0x1014c9ef4 */
    *(uint64_t *)(frame + 0x25f4) = ((v8_9ebc ^ 0xeb9f0000) < 0xfe5f0000 ? 1 : 0);  /* 0x1014c9ef8 */
    uint64_t v8_9f04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x2390)) + ((v8_9ebc ^ 0xeb9f0000) < 0xfe5f0000 ? 1 : 0));  /* 0x1014c9f04 */
    goto *(v8_9f04);  /* unresolved indirect jump */  /* 0x1014c9f0c */
    *(uint64_t *)(frame + 0x25a4) = (0x70f0000 == (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) ? 1 : 0);  /* 0x1014c9f18 */
    uint64_t v8_9f24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x2340)) + (0x70f0000 == (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000)) ? 1 : 0));  /* 0x1014c9f24 */
    goto *(v8_9f24);  /* unresolved indirect jump */  /* 0x1014c9f2c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x38)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014c9f40 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x30)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014c9f54 */
    /* 0x1014c9f58: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000);  /* 0x1014c9f60 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x40)) + 0x8) = *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000);  /* 0x1014c9f60 */
    uint64_t v12_9f7c = 0x12bdc380e70c8f35 | ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x2510));  /* 0x1014c9f7c */
    uint64_t v8_9f80 = 0x12bdc380e70c8f35 | (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x2510));  /* 0x1014c9f80 */
    *(uint64_t *)(v1_9764 - (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014c9fd0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x30)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014c9fe0 */
    /* 0x1014c9fe4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000);  /* 0x1014c9fec */
    *(uint64_t *)((*(uint64_t *)(frame + 0x40)) + 0x8) = *(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000);  /* 0x1014c9fec */
    *(uint64_t *)(frame + 0x3104) = ((v12_9f7c & v8_9f80) | v10_9ddc madd (v12_9f7c & v8_9f80) & v10_9ddc < 0x272e0000 ? 1 : 0);  /* 0x1014c9ff0 */
    uint64_t v12_9ffc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(sp + (*(uint32_t *)(v8_7214))) + 0x1018eb000))) + 0x2ea0)) + ((v12_9f7c & v8_9f80) | v10_9ddc madd (v12_9f7c & v8_9f80) & v10_9ddc < 0x272e0000 ? 1 : 0));  /* 0x1014c9ffc */
    goto *(v12_9ffc);  /* unresolved indirect jump */  /* 0x1014ca004 */
}
