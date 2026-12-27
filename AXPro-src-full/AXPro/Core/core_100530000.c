// C / non-method helpers around 0x100530000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100537b10..0x100545318 (13826 insns) ----
uint64_t sub_100537b10(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x9e0];
    uint64_t r_23f8;
    uint64_t r_2658;
    uint64_t r_275c;
    uint64_t r_2fdc;
    uint64_t r_4194;
    uint64_t r_be10;
    uint64_t r_cb14;
    uint64_t r_e294;
    uint64_t r_e6ac;
    uint64_t r_fd50;
    uint64_t t_184c;
    uint64_t t_1e20;
    uint64_t t_1e28;
    uint64_t t_2174;
    uint64_t t_217c;
    uint64_t t_2400;
    uint64_t t_2660;
    uint64_t t_2b84;
    uint64_t t_395c;
    uint64_t t_3964;
    uint64_t t_3ae8;
    uint64_t t_3af0;
    uint64_t t_3b78;
    uint64_t t_3e14;
    uint64_t t_3e24;
    uint64_t t_3e2c;
    uint64_t t_3e44;
    uint64_t t_419c;
    uint64_t t_4738;
    uint64_t t_4740;
    uint64_t t_4f04;
    uint64_t t_4f60;
    uint64_t t_4fec;
    uint64_t t_5044;
    uint64_t t_a3f4;
    uint64_t t_a5ec;
    uint64_t t_a5f0;
    uint64_t t_ac74;
    uint64_t t_b014;
    uint64_t t_b7ac;
    uint64_t t_b7b4;
    uint64_t t_bb6c;
    uint64_t t_bb74;
    uint64_t t_bef4;
    uint64_t t_befc;
    uint64_t t_c51c;
    uint64_t t_c560;
    uint64_t t_c568;
    uint64_t t_c9b8;
    uint64_t t_c9c0;
    uint64_t t_cb80;
    uint64_t t_cbc8;
    uint64_t t_cd8c;
    uint64_t t_cd90;
    uint64_t t_cd98;
    uint64_t t_d584;
    uint64_t t_d624;
    uint64_t t_db9c;
    uint64_t t_e010;
    uint64_t t_e018;
    uint64_t t_e10c;
    uint64_t t_e29c;
    uint64_t t_e344;
    uint64_t t_e34c;
    uint64_t t_e830;
    uint64_t t_e8a4;
    uint64_t t_eab4;
    uint64_t t_eb20;
    uint64_t t_eb88;
    uint64_t t_ebd8;
    uint64_t t_ecec;
    uint64_t t_ed84;
    uint64_t t_ed8c;
    uint64_t t_eda4;
    uint64_t t_ee04;
    uint64_t t_ee0c;
    uint64_t t_ee24;
    uint64_t t_ee50;
    uint64_t t_f6c;
    uint64_t t_f74;
    uint64_t t_f9b0;
    uint64_t t_fd58;
    uint64_t t_fe28;
    uint64_t t_fe30;
    uint64_t v0_44a4;
    uint64_t v0_4730;
    uint64_t v10_1484;
    uint64_t v10_14e0;
    uint64_t v10_1cd8;
    uint64_t v10_1d34;
    uint64_t v10_26e4;
    uint64_t v10_273c;
    uint64_t v10_29a8;
    uint64_t v10_2f0;
    uint64_t v10_3040;
    uint64_t v10_3058;
    uint64_t v10_3078;
    uint64_t v10_344;
    uint64_t v10_371c;
    uint64_t v10_390;
    uint64_t v10_3e4;
    uint64_t v10_3ec;
    uint64_t v10_45bc;
    uint64_t v10_4624;
    uint64_t v10_4ca4;
    uint64_t v10_4cc8;
    uint64_t v10_4ed0;
    uint64_t v10_4ed8;
    uint64_t v10_50f8;
    uint64_t v10_770;
    uint64_t v10_afa0;
    uint64_t v10_b3dc;
    uint64_t v10_b654;
    uint64_t v10_b6ec;
    uint64_t v10_bae0;
    uint64_t v10_bae4;
    uint64_t v10_c348;
    uint64_t v10_c3ac;
    uint64_t v10_c924;
    uint64_t v10_d834;
    uint64_t v10_df30;
    uint64_t v10_e220;
    uint64_t v10_f1d4;
    uint64_t v10_fa4c;
    uint64_t v11_10dc;
    uint64_t v11_1130;
    uint64_t v11_117c;
    uint64_t v11_127c;
    uint64_t v11_128c;
    uint64_t v11_12e8;
    uint64_t v11_134c;
    uint64_t v11_1d98;
    uint64_t v11_21cc;
    uint64_t v11_2378;
    uint64_t v11_332c;
    uint64_t v11_37b4;
    uint64_t v11_38b0;
    uint64_t v11_3a64;
    uint64_t v11_4284;
    uint64_t v11_468c;
    uint64_t v11_47a8;
    uint64_t v11_496c;
    uint64_t v11_49c0;
    uint64_t v11_4c98;
    uint64_t v11_5094;
    uint64_t v11_50a8;
    uint64_t v11_b040;
    uint64_t v11_c090;
    uint64_t v11_c0e0;
    uint64_t v11_c128;
    uint64_t v11_c18c;
    uint64_t v11_cf4;
    uint64_t v11_df24;
    uint64_t v11_fc0c;
    uint64_t v11_fe98;
    uint64_t v12_1b78;
    uint64_t v12_250c;
    uint64_t v12_2520;
    uint64_t v12_252c;
    uint64_t v12_2590;
    uint64_t v12_3f50;
    uint64_t v12_3fa0;
    uint64_t v12_3fd0;
    uint64_t v13_2648;
    uint64_t v13_3f8c;
    uint64_t v13_4408;
    uint64_t v13_441c;
    uint64_t v13_bec4;
    uint64_t v13_c648;
    uint64_t v13_d880;
    uint64_t v13_d8a4;
    uint64_t v13_dffc;
    uint64_t v13_eb14;
    uint64_t v14_104c;
    uint64_t v14_11e0;
    uint64_t v14_139c;
    uint64_t v14_13c4;
    uint64_t v14_13d8;
    uint64_t v14_1aac;
    uint64_t v14_1ac4;
    uint64_t v14_1ac8;
    uint64_t v14_1ae0;
    uint64_t v14_1fb8;
    uint64_t v14_213c;
    uint64_t v14_2140;
    uint64_t v14_2160;
    uint64_t v14_23c4;
    uint64_t v14_23e0;
    uint64_t v14_2490;
    uint64_t v14_249c;
    uint64_t v14_28e4;
    uint64_t v14_28f0;
    uint64_t v14_2aa0;
    uint64_t v14_2b74;
    uint64_t v14_2d68;
    uint64_t v14_2fb0;
    uint64_t v14_2fc8;
    uint64_t v14_33bc;
    uint64_t v14_3500;
    uint64_t v14_350c;
    uint64_t v14_3520;
    uint64_t v14_37f0;
    uint64_t v14_383c;
    uint64_t v14_3b68;
    uint64_t v14_3d54;
    uint64_t v14_3f90;
    uint64_t v14_3f9c;
    uint64_t v14_4184;
    uint64_t v14_4318;
    uint64_t v14_4324;
    uint64_t v14_439c;
    uint64_t v14_43b4;
    uint64_t v14_4554;
    uint64_t v14_4568;
    uint64_t v14_4808;
    uint64_t v14_4820;
    uint64_t v14_48bc;
    uint64_t v14_48d4;
    uint64_t v14_bde0;
    uint64_t v14_bf68;
    uint64_t v14_c418;
    uint64_t v14_c6ac;
    uint64_t v14_d34;
    uint64_t v14_d60;
    uint64_t v14_d874;
    uint64_t v14_d88;
    uint64_t v14_d978;
    uint64_t v14_da2c;
    uint64_t v14_df4;
    uint64_t v14_e0f8;
    uint64_t v14_e320;
    uint64_t v14_e3ac;
    uint64_t v14_e620;
    uint64_t v14_e688;
    uint64_t v14_ea10;
    uint64_t v14_ea40;
    uint64_t v14_eec;
    uint64_t v14_fc5c;
    uint64_t v14_fc74;
    uint64_t v14_fd28;
    uint64_t v14_fe14;
    uint64_t v15_1554;
    uint64_t v15_1574;
    uint64_t v15_17b4;
    uint64_t v15_1de4;
    uint64_t v15_1df8;
    uint64_t v15_1e0c;
    uint64_t v15_2238;
    uint64_t v15_23b8;
    uint64_t v15_2c3c;
    uint64_t v15_2c58;
    uint64_t v15_2c64;
    uint64_t v15_31c8;
    uint64_t v15_3ab8;
    uint64_t v15_3ad4;
    uint64_t v15_438c;
    uint64_t v15_4800;
    uint64_t v15_b138;
    uint64_t v15_b57c;
    uint64_t v15_ba38;
    uint64_t v15_bf5c;
    uint64_t v15_c894;
    uint64_t v15_c998;
    uint64_t v15_dc68;
    uint64_t v15_dc94;
    uint64_t v15_e27c;
    uint64_t v15_e314;
    uint64_t v15_f2d8;
    uint64_t v15_fc50;
    uint64_t v15_fedc;
    uint64_t v15_fef8;
    uint64_t v16_3918;
    uint64_t v16_3928;
    uint64_t v16_4390;
    uint64_t v16_4398;
    uint64_t v16_4484;
    uint64_t v16_fc54;
    uint64_t v17_4478;
    uint64_t v21_3e94;
    uint64_t v21_5040;
    uint64_t v22_4ba8;
    uint64_t v23_19e8;
    uint64_t v24_4a30;
    uint64_t v24_4ad4;
    uint64_t v8_11fc;
    uint64_t v8_13f4;
    uint64_t v8_15f4;
    uint64_t v8_1608;
    uint64_t v8_1618;
    uint64_t v8_16e0;
    uint64_t v8_174;
    uint64_t v8_182c;
    uint64_t v8_18bc;
    uint64_t v8_1920;
    uint64_t v8_1934;
    uint64_t v8_1974;
    uint64_t v8_19b8;
    uint64_t v8_19d4;
    uint64_t v8_1a00;
    uint64_t v8_1ac;
    uint64_t v8_1c20;
    uint64_t v8_1c8c;
    uint64_t v8_1eb0;
    uint64_t v8_1ee0;
    uint64_t v8_240;
    uint64_t v8_25e4;
    uint64_t v8_278;
    uint64_t v8_2790;
    uint64_t v8_27d0;
    uint64_t v8_281c;
    uint64_t v8_2840;
    uint64_t v8_2914;
    uint64_t v8_2c78;
    uint64_t v8_2d0;
    uint64_t v8_2d80;
    uint64_t v8_2de0;
    uint64_t v8_2e28;
    uint64_t v8_2ec4;
    uint64_t v8_2f00;
    uint64_t v8_2fec;
    uint64_t v8_30e8;
    uint64_t v8_325c;
    uint64_t v8_329c;
    uint64_t v8_32d8;
    uint64_t v8_3448;
    uint64_t v8_3574;
    uint64_t v8_3628;
    uint64_t v8_3668;
    uint64_t v8_36b8;
    uint64_t v8_36dc;
    uint64_t v8_39d8;
    uint64_t v8_3a08;
    uint64_t v8_3be0;
    uint64_t v8_3c4c;
    uint64_t v8_3c70;
    uint64_t v8_3dbc;
    uint64_t v8_3dd8;
    uint64_t v8_3df8;
    uint64_t v8_3f0;
    uint64_t v8_4024;
    uint64_t v8_4208;
    uint64_t v8_4218;
    uint64_t v8_45c;
    uint64_t v8_488;
    uint64_t v8_4a10;
    uint64_t v8_4a1c;
    uint64_t v8_4a44;
    uint64_t v8_4a8c;
    uint64_t v8_4aa0;
    uint64_t v8_4b50;
    uint64_t v8_4b88;
    uint64_t v8_4c38;
    uint64_t v8_4c4c;
    uint64_t v8_4d10;
    uint64_t v8_4d28;
    uint64_t v8_4e30;
    uint64_t v8_4f3c;
    uint64_t v8_4f74;
    uint64_t v8_4fb0;
    uint64_t v8_5148;
    uint64_t v8_5184;
    uint64_t v8_51e0;
    uint64_t v8_5200;
    uint64_t v8_52b0;
    uint64_t v8_58c;
    uint64_t v8_610;
    uint64_t v8_630;
    uint64_t v8_6f0;
    uint64_t v8_718;
    uint64_t v8_790;
    uint64_t v8_7ac;
    uint64_t v8_7f4;
    uint64_t v8_834;
    uint64_t v8_878;
    uint64_t v8_894;
    uint64_t v8_8b0;
    uint64_t v8_930;
    uint64_t v8_948;
    uint64_t v8_968;
    uint64_t v8_9d0;
    uint64_t v8_9e0;
    uint64_t v8_a0;
    uint64_t v8_a690;
    uint64_t v8_a7d0;
    uint64_t v8_a800;
    uint64_t v8_a8e8;
    uint64_t v8_a97c;
    uint64_t v8_a9d8;
    uint64_t v8_aa64;
    uint64_t v8_ac0c;
    uint64_t v8_ac30;
    uint64_t v8_bcc;
    uint64_t v8_c49c;
    uint64_t v8_c74;
    uint64_t v8_c94;
    uint64_t v8_ca88;
    uint64_t v8_cb70;
    uint64_t v8_cbd4;
    uint64_t v8_cd48;
    uint64_t v8_cf88;
    uint64_t v8_d140;
    uint64_t v8_d200;
    uint64_t v8_d268;
    uint64_t v8_d4d4;
    uint64_t v8_d518;
    uint64_t v8_d688;
    uint64_t v8_d6cc;
    uint64_t v8_d6f8;
    uint64_t v8_d700;
    uint64_t v8_da58;
    uint64_t v8_e180;
    uint64_t v8_e42c;
    uint64_t v8_e47c;
    uint64_t v8_e4e8;
    uint64_t v8_e53c;
    uint64_t v8_e800;
    uint64_t v8_e888;
    uint64_t v8_ec2c;
    uint64_t v8_ed70;
    uint64_t v8_ee38;
    uint64_t v8_ef38;
    uint64_t v8_efb8;
    uint64_t v8_f05c;
    uint64_t v8_f344;
    uint64_t v8_f364;
    uint64_t v8_f408;
    uint64_t v8_f4e8;
    uint64_t v8_f618;
    uint64_t v8_f790;
    uint64_t v8_f7ac;
    uint64_t v8_f894;
    uint64_t v8_f8b0;
    uint64_t v8_f8cc;
    uint64_t v8_f918;
    uint64_t v8_f92c;
    uint64_t v8_f960;
    uint64_t v8_f9a0;
    uint64_t v8_fb44;
    uint64_t v8_ff7c;
    uint64_t v8_ffd0;
    uint64_t v8_ffe4;
    uint64_t v9_104;
    uint64_t v9_10ac;
    uint64_t v9_10cc;
    uint64_t v9_1f3c;
    uint64_t v9_1f5c;
    uint64_t v9_2024;
    uint64_t v9_2034;
    uint64_t v9_2094;
    uint64_t v9_2278;
    uint64_t v9_22a0;
    uint64_t v9_2308;
    uint64_t v9_2978;
    uint64_t v9_29b4;
    uint64_t v9_29e8;
    uint64_t v9_3338;
    uint64_t v9_3ce8;
    uint64_t v9_3df4;
    uint64_t v9_3e0;
    uint64_t v9_40dc;
    uint64_t v9_4500;
    uint64_t v9_4924;
    uint64_t v9_49e8;
    uint64_t v9_49f0;
    uint64_t v9_4a80;
    uint64_t v9_4aa4;
    uint64_t v9_5024;
    uint64_t v9_51fc;
    uint64_t v9_5290;
    uint64_t v9_52ac;
    uint64_t v9_774;
    uint64_t v9_9f8;
    uint64_t v9_a34;
    uint64_t v9_a44;
    uint64_t v9_a60;
    uint64_t v9_ac0;
    uint64_t v9_ac24;
    uint64_t v9_acc8;
    uint64_t v9_ad2c;
    uint64_t v9_ad9c;
    uint64_t v9_b34;
    uint64_t v9_b364;
    uint64_t v9_b3e8;
    uint64_t v9_b824;
    uint64_t v9_bb0;
    uint64_t v9_bccc;
    uint64_t v9_c190;
    uint64_t v9_c5a8;
    uint64_t v9_c5f8;
    uint64_t v9_c768;
    uint64_t v9_ca50;
    uint64_t v9_cfb8;
    uint64_t v9_d004;
    uint64_t v9_e060;
    uint64_t v9_f340;
    uint64_t v9_f4dc;
    uint64_t v9_f780;
    uint64_t v9_f888;
    uint64_t v9_fa0c;
    uint64_t v9_fa50;
    uint64_t v9_fa7c;
    uint64_t v9_fb28;
    uint64_t v9_fd0;
    uint64_t v9_fdac;
L_100537b10:;
    *(uint64_t *)(frame + 0x3c) = a0;  /* 0x100537b3c */
    *(uint64_t *)(frame + 0x35d0) = 0x101bb9c88;  /* 0x100537b4c */
    *(uint64_t *)(frame + 0x5cc) = ((0x5e7fadbf & ~ 0xfe296c1e) - (0xfe296c1e & ~ 0x5e7fadbf) != 0xf948dce0 ? 1 : 0);  /* 0x100537ba8 */
    *(uint64_t *)(frame + 0x35c0) = 0x101bb9c98;  /* 0x100537bb8 */
    *(uint64_t *)(frame + 0x35b0) = 0x101a2a2e0;  /* 0x100537bc4 */
    *(uint64_t *)(frame + 0x5ac) = 0x109f4;  /* 0x100537bd4 */
    *(uint64_t *)(frame + 0x35a0) = 0x101a2a2e0;  /* 0x100537bd8 */
    *(uint64_t *)(frame + 0x59c) = 0x109f5;  /* 0x100537be0 */
    *(uint64_t *)(frame + 0x3590) = 0x101bb9ca8;  /* 0x100537bec */
    *(uint64_t *)(frame + 0x3580) = 0x101bb9cb8;  /* 0x100537bf8 */
    *(uint64_t *)(frame + 0x3570) = 0x101bb9cc8;  /* 0x100537c04 */
    *(uint64_t *)(frame + 0x3560) = 0x101a2a2e0;  /* 0x100537c08 */
    *(uint64_t *)(frame + 0x55c) = 0x109f9;  /* 0x100537c10 */
    *(uint64_t *)(frame + 0x3550) = 0x101bb9cd8;  /* 0x100537c1c */
    *(uint64_t *)(frame + 0x3540) = 0x101bb9ce8;  /* 0x100537c28 */
    *(uint64_t *)(frame + 0x3530) = 0x101a2a2e0;  /* 0x100537c2c */
    *(uint64_t *)(frame + 0x352c) = 0x109fe;  /* 0x100537c34 */
    *(uint64_t *)(frame + 0x3520) = 0x101a2a2e0;  /* 0x100537c38 */
    *(uint64_t *)(frame + 0x351c) = 0x109fd;  /* 0x100537c40 */
    *(uint64_t *)(frame + 0x3510) = 0x101a2a2e0;  /* 0x100537c44 */
    *(uint64_t *)(frame + 0x350c) = 0x109fe;  /* 0x100537c48 */
    *(uint64_t *)(frame + 0x3500) = 0x101bb9cf8;  /* 0x100537c54 */
    *(uint64_t *)(frame + 0x34f0) = 0x101bb9d08;  /* 0x100537c60 */
    *(uint64_t *)(frame + 0x34e0) = 0x101a2a2e0;  /* 0x100537c64 */
    *(uint64_t *)(frame + 0x34dc) = 0x10a01;  /* 0x100537c6c */
    *(uint64_t *)(frame + 0x34d0) = 0x101bb9d18;  /* 0x100537c78 */
    *(uint64_t *)(frame + 0x34c0) = 0x101bb9d28;  /* 0x100537c84 */
    *(uint64_t *)(frame + 0x34b0) = 0x101a2a2e0;  /* 0x100537c88 */
    *(uint64_t *)(frame + 0x34ac) = 0x10a04;  /* 0x100537c90 */
    *(uint64_t *)(frame + 0x34a0) = 0x101bb9d38;  /* 0x100537c9c */
    *(uint64_t *)(frame + 0x3490) = 0x101a2a2e0;  /* 0x100537ca0 */
    *(uint64_t *)(frame + 0x348c) = 0x10a06;  /* 0x100537ca8 */
    *(uint64_t *)(frame + 0x3480) = 0x101a2a2e0;  /* 0x100537cac */
    *(uint64_t *)(frame + 0x347c) = 0x10a0d;  /* 0x100537cb4 */
    *(uint64_t *)(frame + 0x3470) = 0x101bb9d48;  /* 0x100537cc0 */
    *(uint64_t *)(frame + 0x3460) = 0x101bb9d58;  /* 0x100537ccc */
    *(uint64_t *)(frame + 0x3450) = 0x101a2a2e0;  /* 0x100537cd0 */
    *(uint64_t *)(frame + 0x344c) = 0x10a0a;  /* 0x100537cd8 */
    *(uint64_t *)(frame + 0x3440) = 0x101bb9d68;  /* 0x100537ce4 */
    *(uint64_t *)(frame + 0x3430) = 0x101bb9d78;  /* 0x100537cf0 */
    *(uint64_t *)(frame + 0x3420) = 0x101a2a2e0;  /* 0x100537cf4 */
    *(uint64_t *)(frame + 0x341c) = 0x10a0d;  /* 0x100537cf8 */
    *(uint64_t *)(frame + 0x3410) = 0x101bb9d88;  /* 0x100537d0c */
    *(uint64_t *)(frame + 0x3400) = 0x101bb9d98;  /* 0x100537d10 */
    *(uint64_t *)(frame + 0x33f0) = 0x101a2a2e0;  /* 0x100537d14 */
    *(uint64_t *)(frame + 0x33ec) = 0x10a10;  /* 0x100537d24 */
    *(uint64_t *)(frame + 0x33e0) = 0x101bb9da8;  /* 0x100537d28 */
    *(uint64_t *)(frame + 0x33d0) = 0x101bb9db8;  /* 0x100537d34 */
    *(uint64_t *)(frame + 0x33c0) = 0x101a2a2e0;  /* 0x100537d38 */
    *(uint64_t *)(frame + 0x33bc) = 0x10a13;  /* 0x100537d40 */
    *(uint64_t *)(frame + 0x33b0) = 0x101bb9dc8;  /* 0x100537d54 */
    *(uint64_t *)(frame + 0x33a0) = 0x101bb9dd8;  /* 0x100537d58 */
    *(uint64_t *)(frame + 0x3390) = 0x101bb9de8;  /* 0x100537d6c */
    *(uint64_t *)(frame + 0x3380) = 0x101bb9df8;  /* 0x100537d70 */
    *(uint64_t *)(frame + 0x3370) = 0x101a2a2e0;  /* 0x100537d74 */
    *(uint64_t *)(frame + 0x336c) = 0x10a19;  /* 0x100537d84 */
    *(uint64_t *)(frame + 0x3360) = 0x101bb9e08;  /* 0x100537d88 */
    *(uint64_t *)(frame + 0x3350) = 0x101bb9e18;  /* 0x100537d9c */
    *(uint64_t *)(frame + 0x3340) = 0x101bb9e28;  /* 0x100537da0 */
    *(uint64_t *)(frame + 0x3330) = 0x101bb9e38;  /* 0x100537db4 */
    *(uint64_t *)(frame + 0x3320) = 0x101bb9e48;  /* 0x100537db8 */
    *(uint64_t *)(frame + 0x3310) = 0x101bb9e58;  /* 0x100537dcc */
    *(uint64_t *)(frame + 0x3300) = 0x101bb9e68;  /* 0x100537dd0 */
    *(uint64_t *)(frame + 0x32f0) = 0x101bb9e78;  /* 0x100537ddc */
    *(uint64_t *)(frame + 0x32e0) = 0x101a2a2e0;  /* 0x100537de0 */
    *(uint64_t *)(frame + 0x32dc) = 0x10a22;  /* 0x100537de8 */
    *(uint64_t *)(frame + 0x32d0) = 0x101a2a2e0;  /* 0x100537dec */
    *(uint64_t *)(frame + 0x32cc) = 0x10a24;  /* 0x100537dfc */
    *(uint64_t *)(frame + 0x32c0) = 0x101bb9e88;  /* 0x100537e00 */
    *(uint64_t *)(frame + 0x32b0) = 0x101bb9e98;  /* 0x100537e0c */
    *(uint64_t *)(frame + 0x32a0) = 0x101a2a2e0;  /* 0x100537e10 */
    *(uint64_t *)(frame + 0x329c) = 0x10cbd;  /* 0x100537e1c */
    *(uint64_t *)(frame + 0x3290) = 0x101a2a2e0;  /* 0x100537e20 */
    *(uint64_t *)(frame + 0x328c) = 0x10a28;  /* 0x100537e28 */
    *(uint64_t *)(frame + 0x3280) = 0x101bb9ea8;  /* 0x100537e34 */
    *(uint64_t *)(frame + 0x3270) = 0x101bb9eb8;  /* 0x100537e40 */
    *(uint64_t *)(frame + 0x3260) = 0x101a2a2e0;  /* 0x100537e44 */
    *(uint64_t *)(frame + 0x325c) = 0x10cbd;  /* 0x100537e48 */
    *(uint64_t *)(frame + 0x3250) = 0x101bb9ec8;  /* 0x100537e5c */
    *(uint64_t *)(frame + 0x3240) = 0x101bb9ed8;  /* 0x100537e60 */
    *(uint64_t *)(frame + 0x3230) = 0x101a2a2e0;  /* 0x100537e64 */
    *(uint64_t *)(frame + 0x322c) = 0x10a2f;  /* 0x100537e74 */
    *(uint64_t *)(frame + 0x3220) = 0x101bb9ee8;  /* 0x100537e78 */
    *(uint64_t *)(frame + 0x3210) = 0x101bb9ef8;  /* 0x100537e84 */
    *(uint64_t *)(frame + 0x3200) = 0x101a2a2e0;  /* 0x100537e88 */
    *(uint64_t *)(frame + 0x31fc) = 0x10a32;  /* 0x100537e90 */
    *(uint64_t *)(frame + 0x31f0) = 0x101a2a2e0;  /* 0x100537e94 */
    *(uint64_t *)(frame + 0x31ec) = 0x10a34;  /* 0x100537ea4 */
    *(uint64_t *)(frame + 0x31e0) = 0x101bb9f08;  /* 0x100537ea8 */
    *(uint64_t *)(frame + 0x31d0) = 0x101bb9f18;  /* 0x100537ebc */
    *(uint64_t *)(frame + 0x31c0) = 0x101bb9f28;  /* 0x100537ec0 */
    *(uint64_t *)(frame + 0x31b0) = 0x101a2a2e0;  /* 0x100537ec4 */
    *(uint64_t *)(frame + 0x31ac) = 0x10a38;  /* 0x100537ed4 */
    *(uint64_t *)(frame + 0x31a0) = 0x101bb9f38;  /* 0x100537ed8 */
    *(uint64_t *)(frame + 0x3190) = 0x101bb9f48;  /* 0x100537ee4 */
    *(uint64_t *)(frame + 0x3180) = 0x101a2a2e0;  /* 0x100537ee8 */
    *(uint64_t *)(frame + 0x317c) = 0x10cbd;  /* 0x100537eec */
    *(uint64_t *)(frame + 0x3170) = 0x101a2a2e0;  /* 0x100537ef0 */
    *(uint64_t *)(frame + 0x316c) = 0x10a3c;  /* 0x100537ef8 */
    *(uint64_t *)(frame + 0x3160) = 0x101bb9f58;  /* 0x100537f04 */
    *(uint64_t *)(frame + 0x3150) = 0x101bb9f68;  /* 0x100537f10 */
    *(uint64_t *)(frame + 0x3140) = 0x101a2a2e0;  /* 0x100537f14 */
    *(uint64_t *)(frame + 0x313c) = 0x10cb7;  /* 0x100537f1c */
    *(uint64_t *)(frame + 0x3130) = 0x101a2a2e0;  /* 0x100537f20 */
    *(uint64_t *)(frame + 0x312c) = 0x10a40;  /* 0x100537f28 */
    *(uint64_t *)(frame + 0x3120) = 0x101bb9f78;  /* 0x100537f34 */
    *(uint64_t *)(frame + 0x3110) = 0x101bb9f88;  /* 0x100537f40 */
    *(uint64_t *)(frame + 0x3100) = 0x101bb9f98;  /* 0x100537f4c */
    *(uint64_t *)(frame + 0x30f0) = 0x101bb9fa8;  /* 0x100537f58 */
    *(uint64_t *)(frame + 0x30e0) = 0x101a2a2e0;  /* 0x100537f5c */
    *(uint64_t *)(frame + 0x30dc) = 0x10a46;  /* 0x100537f64 */
    *(uint64_t *)(frame + 0x30d0) = 0x101bb9fb8;  /* 0x100537f70 */
    *(uint64_t *)(frame + 0x30c0) = 0x101bb9fc8;  /* 0x100537f7c */
    *(uint64_t *)(frame + 0x30b0) = 0x101a2a2e0;  /* 0x100537f80 */
    *(uint64_t *)(frame + 0x30ac) = 0x10a49;  /* 0x100537f88 */
    *(uint64_t *)(frame + 0x30a0) = 0x101bb9fd8;  /* 0x100537f94 */
    *(uint64_t *)(frame + 0x3090) = 0x101bb9fe8;  /* 0x100537fa0 */
    *(uint64_t *)(frame + 0x3080) = 0x101a2a2e0;  /* 0x100537fa4 */
    *(uint64_t *)(frame + 0x307c) = 0x10a4d;  /* 0x100537fac */
    *(uint64_t *)(frame + 0x3070) = 0x101bb9ff8;  /* 0x100537fb8 */
    *(uint64_t *)(frame + 0x3060) = 0x101bba008;  /* 0x100537fc4 */
    *(uint64_t *)(frame + 0x3050) = 0x101bba018;  /* 0x100537fd0 */
    *(uint64_t *)(frame + 0x3040) = 0x101bba028;  /* 0x100537fdc */
    *(uint64_t *)(frame + 0x3030) = 0x101a2a2e0;  /* 0x100537fe0 */
    *(uint64_t *)(frame + 0x302c) = 0x10a53;  /* 0x100537fe8 */
    *(uint64_t *)(frame + 0x3020) = 0x101a2a2e0;  /* 0x100537fec */
    *(uint64_t *)(frame + 0x301c) = 0x10a54;  /* 0x100537ff4 */
    *(uint64_t *)(frame + 0x3010) = 0x101bba038;  /* 0x100538000 */
    *(uint64_t *)(frame + 0x3000) = 0x101bba048;  /* 0x10053800c */
    *(uint64_t *)(frame + 0x2ff0) = 0x101bba058;  /* 0x100538018 */
    *(uint64_t *)(frame + 0x2fe0) = 0x101a2a2e0;  /* 0x10053801c */
    *(uint64_t *)(frame + 0x2fdc) = 0x10a58;  /* 0x100538024 */
    *(uint64_t *)(frame + 0x2fd0) = 0x101bba068;  /* 0x100538030 */
    *(uint64_t *)(frame + 0x2fc0) = 0x101bba078;  /* 0x10053803c */
    *(uint64_t *)(frame + 0x2fb0) = 0x101a2a2e0;  /* 0x100538040 */
    *(uint64_t *)(frame + 0x2fac) = 0x10a61;  /* 0x100538048 */
    *(uint64_t *)(frame + 0x2fa0) = 0x101bba088;  /* 0x100538054 */
    *(uint64_t *)(frame + 0x2f90) = 0x101bba098;  /* 0x100538060 */
    *(uint64_t *)(frame + 0x2f80) = 0x101a2a2e0;  /* 0x100538064 */
    *(uint64_t *)(frame + 0x2f7c) = 0x10a5e;  /* 0x10053806c */
    *(uint64_t *)(frame + 0x2f70) = 0x101bba0a8;  /* 0x100538078 */
    *(uint64_t *)(frame + 0x2f60) = 0x101bba0b8;  /* 0x100538084 */
    *(uint64_t *)(frame + 0x2f50) = 0x101a2a2e0;  /* 0x100538088 */
    *(uint64_t *)(frame + 0x2f4c) = 0x10a61;  /* 0x10053808c */
    *(uint64_t *)(frame + 0x2f40) = 0x101bba0c8;  /* 0x100538098 */
    *(uint64_t *)(frame + 0x2f30) = 0x101bba0d8;  /* 0x1005380a4 */
    *(uint64_t *)(frame + 0x2f20) = 0x101a2a2e0;  /* 0x1005380a8 */
    *(uint64_t *)(frame + 0x2f1c) = 0x10a64;  /* 0x1005380b0 */
    *(uint64_t *)(frame + 0x2f10) = 0x101bba0e8;  /* 0x1005380bc */
    *(uint64_t *)(frame + 0x2f00) = 0x101bba0f8;  /* 0x1005380c8 */
    *(uint64_t *)(frame + 0x2ef0) = 0x101a2a2e0;  /* 0x1005380cc */
    *(uint64_t *)(frame + 0x2eec) = 0x10a67;  /* 0x1005380d4 */
    *(uint64_t *)(frame + 0x2ee0) = 0x101bba108;  /* 0x1005380e0 */
    *(uint64_t *)(frame + 0x2ed0) = 0x101bba118;  /* 0x1005380ec */
    *(uint64_t *)(frame + 0x2ec0) = 0x101bba128;  /* 0x1005380f8 */
    *(uint64_t *)(frame + 0x2eb0) = 0x101bba138;  /* 0x100538104 */
    *(uint64_t *)(frame + 0x2ea0) = 0x101a2a2e0;  /* 0x100538108 */
    *(uint64_t *)(frame + 0x2e9c) = 0x10a6d;  /* 0x100538110 */
    *(uint64_t *)(frame + 0x2e90) = 0x101bba148;  /* 0x10053811c */
    *(uint64_t *)(frame + 0x2e80) = 0x101bba158;  /* 0x100538128 */
    *(uint64_t *)(frame + 0x2e70) = 0x101a2a2e0;  /* 0x10053812c */
    *(uint64_t *)(frame + 0x2e6c) = 0x10a70;  /* 0x100538134 */
    *(uint64_t *)(frame + 0x2e60) = 0x101bba168;  /* 0x100538140 */
    *(uint64_t *)(frame + 0x2e50) = 0x101a2a2e0;  /* 0x100538144 */
    *(uint64_t *)(frame + 0x2e4c) = 0x10a72;  /* 0x10053814c */
    *(uint64_t *)(frame + 0x2e40) = 0x101bba178;  /* 0x100538158 */
    *(uint64_t *)(frame + 0x2e30) = 0x101bba188;  /* 0x100538164 */
    *(uint64_t *)(frame + 0x2e20) = 0x101a2a2e0;  /* 0x100538168 */
    *(uint64_t *)(frame + 0x2e1c) = 0x10a76;  /* 0x100538170 */
    *(uint64_t *)(frame + 0x2e10) = 0x101bba198;  /* 0x10053817c */
    *(uint64_t *)(frame + 0x2e00) = 0x101bba1a8;  /* 0x100538188 */
    *(uint64_t *)(frame + 0x2df0) = 0x101a2a2e0;  /* 0x10053818c */
    *(uint64_t *)(frame + 0x2dec) = 0x10a79;  /* 0x100538194 */
    *(uint64_t *)(frame + 0x2de0) = 0x101bba1b8;  /* 0x1005381a0 */
    *(uint64_t *)(frame + 0x2dd0) = 0x101bba1c8;  /* 0x1005381ac */
    *(uint64_t *)(frame + 0x2dc0) = 0x101a2a2e0;  /* 0x1005381b0 */
    *(uint64_t *)(frame + 0x2dbc) = 0x10a7d;  /* 0x1005381b8 */
    *(uint64_t *)(frame + 0x2db0) = 0x101bba1d8;  /* 0x1005381c4 */
    *(uint64_t *)(frame + 0x2da0) = 0x101bba1e8;  /* 0x1005381d0 */
    *(uint64_t *)(frame + 0x2d90) = 0x101a2a2e0;  /* 0x1005381d4 */
    *(uint64_t *)(frame + 0x2d8c) = 0x10a80;  /* 0x1005381dc */
    *(uint64_t *)(frame + 0x2d80) = 0x101bba1f8;  /* 0x1005381e8 */
    *(uint64_t *)(frame + 0x2d70) = 0x101bba208;  /* 0x1005381f4 */
    *(uint64_t *)(frame + 0x2d60) = 0x101bba218;  /* 0x100538200 */
    *(uint64_t *)(frame + 0x2d50) = 0x101bba228;  /* 0x10053820c */
    *(uint64_t *)(frame + 0x2d40) = 0x101bba238;  /* 0x100538218 */
    *(uint64_t *)(frame + 0x2d30) = 0x101bba248;  /* 0x100538224 */
    *(uint64_t *)(frame + 0x2d20) = 0x101bba258;  /* 0x100538230 */
    *(uint64_t *)(frame + 0x2d10) = 0x101a2a2e0;  /* 0x100538234 */
    *(uint64_t *)(frame + 0x2d0c) = 0x10a8a;  /* 0x10053823c */
    *(uint64_t *)(frame + 0x2d00) = 0x101bba268;  /* 0x100538248 */
    *(uint64_t *)(frame + 0x2cf0) = 0x101bba278;  /* 0x100538254 */
    *(uint64_t *)(frame + 0x2ce0) = 0x101a2a2e0;  /* 0x100538258 */
    *(uint64_t *)(frame + 0x2cdc) = 0x10a8d;  /* 0x100538260 */
    *(uint64_t *)(frame + 0x2cd0) = 0x101bba288;  /* 0x10053826c */
    *(uint64_t *)(frame + 0x2cc0) = 0x101a2a2e0;  /* 0x100538270 */
    *(uint64_t *)(frame + 0x2cbc) = 0x10a8f;  /* 0x100538278 */
    *(uint64_t *)(frame + 0x2cb0) = 0x101bba298;  /* 0x100538284 */
    *(uint64_t *)(frame + 0x2ca0) = 0x101bba2a8;  /* 0x100538290 */
    *(uint64_t *)(frame + 0x2c90) = 0x101a2a2e0;  /* 0x100538294 */
    *(uint64_t *)(frame + 0x2c8c) = 0x10a92;  /* 0x10053829c */
    *(uint64_t *)(frame + 0x2c80) = 0x101bba2b8;  /* 0x1005382a8 */
    *(uint64_t *)(frame + 0x2c70) = 0x101bba2c8;  /* 0x1005382b4 */
    *(uint64_t *)(frame + 0x2c60) = 0x101a2a2e0;  /* 0x1005382b8 */
    *(uint64_t *)(frame + 0x2c5c) = 0x10a96;  /* 0x1005382c0 */
    *(uint64_t *)(frame + 0x2c50) = 0x101bba2d8;  /* 0x1005382cc */
    *(uint64_t *)(frame + 0x2c40) = 0x101bba2e8;  /* 0x1005382d8 */
    *(uint64_t *)(frame + 0x2c30) = 0x101a2a2e0;  /* 0x1005382dc */
    *(uint64_t *)(frame + 0x2c2c) = 0x10a99;  /* 0x1005382e4 */
    *(uint64_t *)(frame + 0x2c20) = 0x101bba2f8;  /* 0x1005382f0 */
    *(uint64_t *)(frame + 0x2c10) = 0x101bba308;  /* 0x1005382fc */
    *(uint64_t *)(frame + 0x2c00) = 0x101bba318;  /* 0x100538308 */
    *(uint64_t *)(frame + 0x2bf0) = 0x101bba328;  /* 0x100538314 */
    *(uint64_t *)(frame + 0x2be0) = 0x101bba338;  /* 0x100538320 */
    *(uint64_t *)(frame + 0x2bd0) = 0x101bba348;  /* 0x10053832c */
    *(uint64_t *)(frame + 0x2bc0) = 0x101a2a2e0;  /* 0x100538330 */
    *(uint64_t *)(frame + 0x2bbc) = 0x10aa2;  /* 0x100538338 */
    *(uint64_t *)(frame + 0x2bb0) = 0x101bba358;  /* 0x100538344 */
    *(uint64_t *)(frame + 0x2ba0) = 0x101bba368;  /* 0x100538350 */
    *(uint64_t *)(frame + 0x2b90) = 0x101bba378;  /* 0x10053835c */
    *(uint64_t *)(frame + 0x2b80) = 0x101a2a2e0;  /* 0x100538360 */
    *(uint64_t *)(frame + 0x2b7c) = 0x10aa7;  /* 0x100538368 */
    *(uint64_t *)(frame + 0x2b70) = 0x101bba388;  /* 0x100538374 */
    *(uint64_t *)(frame + 0x2b60) = 0x101bba398;  /* 0x100538380 */
    *(uint64_t *)(frame + 0x2b50) = 0x101a2a2e0;  /* 0x100538384 */
    *(uint64_t *)(frame + 0x2b4c) = 0x10aaa;  /* 0x10053838c */
    *(uint64_t *)(frame + 0x2b40) = 0x101bba3a8;  /* 0x100538398 */
    *(uint64_t *)(frame + 0x2b30) = 0x101bba3b8;  /* 0x1005383a4 */
    *(uint64_t *)(frame + 0x2b20) = 0x101a2a2e0;  /* 0x1005383a8 */
    *(uint64_t *)(frame + 0x2b1c) = 0x10aad;  /* 0x1005383b0 */
    *(uint64_t *)(frame + 0x2b10) = 0x101bba3c8;  /* 0x1005383bc */
    *(uint64_t *)(frame + 0x2b00) = 0x101bba3d8;  /* 0x1005383c8 */
    *(uint64_t *)(frame + 0x2af0) = 0x101a2a2e0;  /* 0x1005383cc */
    *(uint64_t *)(frame + 0x2aec) = 0x10ab1;  /* 0x1005383d4 */
    *(uint64_t *)(frame + 0x2ae0) = 0x101bba3e8;  /* 0x1005383e0 */
    *(uint64_t *)(frame + 0x2ad0) = 0x101bba3f8;  /* 0x1005383ec */
    *(uint64_t *)(frame + 0x2ac0) = 0x101bba408;  /* 0x1005383f8 */
    *(uint64_t *)(frame + 0x2ab0) = 0x101a2a2e0;  /* 0x1005383fc */
    *(uint64_t *)(frame + 0x2aac) = 0x10ab6;  /* 0x100538404 */
    *(uint64_t *)(frame + 0x2aa0) = 0x101a2a2e0;  /* 0x100538408 */
    *(uint64_t *)(frame + 0x2a9c) = 0x10ab7;  /* 0x100538410 */
    *(uint64_t *)(frame + 0x2a90) = 0x101bba418;  /* 0x10053841c */
    *(uint64_t *)(frame + 0x2a80) = 0x101bba428;  /* 0x100538428 */
    *(uint64_t *)(frame + 0x2a70) = 0x101bba438;  /* 0x100538434 */
    *(uint64_t *)(frame + 0x2a60) = 0x101a2a2e0;  /* 0x100538438 */
    *(uint64_t *)(frame + 0x2a5c) = 0x10abb;  /* 0x100538440 */
    *(uint64_t *)(frame + 0x2a50) = 0x101bba448;  /* 0x10053844c */
    *(uint64_t *)(frame + 0x2a40) = 0x101bba458;  /* 0x100538458 */
    *(uint64_t *)(frame + 0x2a30) = 0x101a2a2e0;  /* 0x10053845c */
    *(uint64_t *)(frame + 0x2a2c) = 0x10a96;  /* 0x100538460 */
    *(uint64_t *)(frame + 0x2a1c) = 0x10abf;  /* 0x100538468 */
    *(uint64_t *)(frame + 0x2980) = 0x101bba4a8;  /* 0x100538478 */
    *(uint64_t *)(frame + 0x2970) = 0x101bba4b8;  /* 0x100538494 */
    *(uint64_t *)(frame + 0x2960) = 0x101a2a2e0;  /* 0x1005384a0 */
    *(uint64_t *)(frame + 0x2a0c) = 0x10ac0;  /* 0x1005384a4 */
    *(uint64_t *)(frame + 0x298c) = 0x10ac8;  /* 0x1005384ac */
    *(uint64_t *)(frame + 0x299c) = 0x10acb;  /* 0x1005384b4 */
    *(uint64_t *)(frame + 0x2990) = 0x101a2a2e0;  /* 0x1005384b8 */
    *(uint64_t *)(frame + 0x29c0) = 0x101bba488;  /* 0x1005384bc */
    *(uint64_t *)(frame + 0x29b0) = 0x101bba498;  /* 0x1005384c8 */
    *(uint64_t *)(frame + 0x29a0) = 0x101a2a2e0;  /* 0x1005384d0 */
    *(uint64_t *)(frame + 0x29dc) = 0x10a93;  /* 0x1005384d4 */
    *(uint64_t *)(frame + 0x29cc) = 0x10ac4;  /* 0x1005384dc */
    *(uint64_t *)(frame + 0x29d0) = 0x101a2a2e0;  /* 0x1005384e8 */
    *(uint64_t *)(frame + 0x2a20) = 0x101a2a2e0;  /* 0x1005384ec */
    *(uint64_t *)(frame + 0x2a00) = 0x101bba468;  /* 0x1005384f0 */
    *(uint64_t *)(frame + 0x29f0) = 0x101bba478;  /* 0x1005384fc */
    *(uint64_t *)(frame + 0x29e0) = 0x101a2a2e0;  /* 0x100538500 */
    *(uint64_t *)(frame + 0x2a10) = 0x101a2a2e0;  /* 0x100538504 */
    *(uint64_t *)(frame + 0x295c) = 0x10acb;  /* 0x100538508 */
    *(uint64_t *)(frame + 0x2950) = 0x101bba4c8;  /* 0x10053851c */
    *(uint64_t *)(frame + 0x2940) = 0x101bba4d8;  /* 0x100538520 */
    *(uint64_t *)(frame + 0x2930) = 0x101bba4e8;  /* 0x100538534 */
    *(uint64_t *)(frame + 0x2920) = 0x101bba4f8;  /* 0x100538538 */
    *(uint64_t *)(frame + 0x2910) = 0x101bba508;  /* 0x10053854c */
    *(uint64_t *)(frame + 0x2900) = 0x101bba518;  /* 0x100538550 */
    *(uint64_t *)(frame + 0x28f0) = 0x101bba528;  /* 0x10053855c */
    *(uint64_t *)(frame + 0x28e0) = 0x101a2a2e0;  /* 0x100538560 */
    *(uint64_t *)(frame + 0x28dc) = 0x10ad4;  /* 0x100538568 */
    *(uint64_t *)(frame + 0x28d0) = 0x101bba538;  /* 0x10053857c */
    *(uint64_t *)(frame + 0x28c0) = 0x101bba548;  /* 0x100538580 */
    *(uint64_t *)(frame + 0x28b0) = 0x101a2a2e0;  /* 0x100538584 */
    *(uint64_t *)(frame + 0x28ac) = 0x10ad7;  /* 0x100538594 */
    *(uint64_t *)(frame + 0x28a0) = 0x101bba558;  /* 0x100538598 */
    *(uint64_t *)(frame + 0x2890) = 0x101bba568;  /* 0x1005385a4 */
    *(uint64_t *)(frame + 0x2880) = 0x101a2a2e0;  /* 0x1005385a8 */
    *(uint64_t *)(frame + 0x2870) = 0x101bba578;  /* 0x1005385b8 */
    *(uint64_t *)(frame + 0x287c) = 0x10ada;  /* 0x1005385c4 */
    *(uint64_t *)(frame + 0x2860) = 0x101bba588;  /* 0x1005385c8 */
    *(uint64_t *)(frame + 0x284c) = 0x10add;  /* 0x1005385d0 */
    *(uint64_t *)(frame + 0x2840) = 0x101bba598;  /* 0x1005385dc */
    *(uint64_t *)(frame + 0x2830) = 0x101bba5a8;  /* 0x1005385e8 */
    *(uint64_t *)(frame + 0x2850) = 0x101a2a2e0;  /* 0x1005385f4 */
    *(uint64_t *)(frame + 0x2820) = 0x101bba5b8;  /* 0x1005385f8 */
    *(uint64_t *)(frame + 0x2810) = 0x101bba5c8;  /* 0x100538604 */
    *(uint64_t *)(frame + 0x27fc) = 0x10ae4;  /* 0x10053860c */
    *(uint64_t *)(frame + 0x27f0) = 0x101bba5d8;  /* 0x100538618 */
    *(uint64_t *)(frame + 0x27e0) = 0x101bba5e8;  /* 0x100538624 */
    *(uint64_t *)(frame + 0x27d0) = 0x101bba5f8;  /* 0x100538630 */
    *(uint64_t *)(frame + 0x2800) = 0x101a2a2e0;  /* 0x10053863c */
    *(uint64_t *)(frame + 0x27c0) = 0x101bba608;  /* 0x100538640 */
    *(uint64_t *)(frame + 0x27b0) = 0x101bba618;  /* 0x10053864c */
    *(uint64_t *)(frame + 0x279c) = 0x10aeb;  /* 0x100538654 */
    *(uint64_t *)(frame + 0x2790) = 0x101bba628;  /* 0x100538660 */
    *(uint64_t *)(frame + 0x27a0) = 0x101a2a2e0;  /* 0x10053866c */
    *(uint64_t *)(frame + 0x2780) = 0x101bba638;  /* 0x100538670 */
    *(uint64_t *)(frame + 0x276c) = 0x10aee;  /* 0x100538678 */
    *(uint64_t *)(frame + 0x2770) = 0x101a2a2e0;  /* 0x100538684 */
    *(uint64_t *)(frame + 0x2760) = 0x101bba648;  /* 0x100538688 */
    *(uint64_t *)(frame + 0x2750) = 0x101bba658;  /* 0x100538694 */
    *(uint64_t *)(frame + 0x2740) = 0x101a2a2e0;  /* 0x100538698 */
    *(uint64_t *)(frame + 0x273c) = 0x10af1;  /* 0x1005386a0 */
    *(uint64_t *)(frame + 0x272c) = 0x10af3;  /* 0x1005386a8 */
    *(uint64_t *)(frame + 0x2720) = 0x101bba668;  /* 0x1005386b4 */
    *(uint64_t *)(frame + 0x2710) = 0x101bba678;  /* 0x1005386c0 */
    *(uint64_t *)(frame + 0x2730) = 0x101a2a2e0;  /* 0x1005386cc */
    *(uint64_t *)(frame + 0x2700) = 0x101bba688;  /* 0x1005386d0 */
    *(uint64_t *)(frame + 0x26ec) = 0x10af8;  /* 0x1005386d8 */
    *(uint64_t *)(frame + 0x26f0) = 0x101a2a2e0;  /* 0x1005386e4 */
    *(uint64_t *)(frame + 0x26e0) = 0x101bba698;  /* 0x1005386e8 */
    *(uint64_t *)(frame + 0x26d0) = 0x101bba6a8;  /* 0x1005386f4 */
    *(uint64_t *)(frame + 0x26bc) = 0x10afb;  /* 0x1005386fc */
    *(uint64_t *)(frame + 0x26b0) = 0x101bba6b8;  /* 0x100538708 */
    *(uint64_t *)(frame + 0x26c0) = 0x101a2a2e0;  /* 0x100538714 */
    *(uint64_t *)(frame + 0x26a0) = 0x101bba6c8;  /* 0x100538718 */
    *(uint64_t *)(frame + 0x2690) = 0x101bba6d8;  /* 0x100538724 */
    *(uint64_t *)(frame + 0x267c) = 0x10aff;  /* 0x10053872c */
    *(uint64_t *)(frame + 0x2670) = 0x101bba6e8;  /* 0x100538738 */
    *(uint64_t *)(frame + 0x2680) = 0x101a2a2e0;  /* 0x100538744 */
    *(uint64_t *)(frame + 0x2660) = 0x101bba6f8;  /* 0x100538748 */
    *(uint64_t *)(frame + 0x2650) = 0x101a2a2e0;  /* 0x10053874c */
    *(uint64_t *)(frame + 0x264c) = 0x10ada;  /* 0x100538750 */
    *(uint64_t *)(frame + 0x2640) = 0x101a2a2e0;  /* 0x100538754 */
    *(uint64_t *)(frame + 0x263c) = 0x10b03;  /* 0x10053875c */
    *(uint64_t *)(frame + 0x2630) = 0x101bba708;  /* 0x100538768 */
    *(uint64_t *)(frame + 0x2620) = 0x101bba718;  /* 0x100538774 */
    *(uint64_t *)(frame + 0x2610) = 0x101a2a2e0;  /* 0x100538778 */
    *(uint64_t *)(frame + 0x260c) = 0x10b06;  /* 0x100538780 */
    *(uint64_t *)(frame + 0x2600) = 0x101bba728;  /* 0x10053878c */
    *(uint64_t *)(frame + 0x25f0) = 0x101bba738;  /* 0x100538798 */
    *(uint64_t *)(frame + 0x25e0) = 0x101a2a2e0;  /* 0x10053879c */
    *(uint64_t *)(frame + 0x25dc) = 0x10b0a;  /* 0x1005387a4 */
    *(uint64_t *)(frame + 0x25d0) = 0x101bba748;  /* 0x1005387b0 */
    *(uint64_t *)(frame + 0x25c0) = 0x101bba758;  /* 0x1005387bc */
    *(uint64_t *)(frame + 0x25b0) = 0x101a2a2e0;  /* 0x1005387c0 */
    *(uint64_t *)(frame + 0x25ac) = 0x10b19;  /* 0x1005387c8 */
    *(uint64_t *)(frame + 0x25a0) = 0x101a2a2e0;  /* 0x1005387cc */
    *(uint64_t *)(frame + 0x259c) = 0x10b0e;  /* 0x1005387d4 */
    *(uint64_t *)(frame + 0x2590) = 0x101a2a2e0;  /* 0x1005387d8 */
    *(uint64_t *)(frame + 0x257c) = 0x10b10;  /* 0x1005387e0 */
    *(uint64_t *)(frame + 0x2570) = 0x101bba768;  /* 0x1005387ec */
    *(uint64_t *)(frame + 0x2560) = 0x101bba778;  /* 0x1005387f8 */
    *(uint64_t *)(frame + 0x254c) = 0x10b13;  /* 0x100538800 */
    *(uint64_t *)(frame + 0x2540) = 0x101bba788;  /* 0x10053880c */
    *(uint64_t *)(frame + 0x2530) = 0x101bba798;  /* 0x100538818 */
    *(uint64_t *)(frame + 0x258c) = 0x10b16;  /* 0x100538820 */
    *(uint64_t *)(frame + 0x2580) = 0x101a2a2e0;  /* 0x100538824 */
    *(uint64_t *)(frame + 0x2550) = 0x101a2a2e0;  /* 0x100538828 */
    *(uint64_t *)(frame + 0x2520) = 0x101a2a2e0;  /* 0x10053882c */
    *(uint64_t *)(frame + 0x251c) = 0x10b16;  /* 0x100538830 */
    *(uint64_t *)(frame + 0x2510) = 0x101bba7a8;  /* 0x10053883c */
    *(uint64_t *)(frame + 0x2500) = 0x101bba7b8;  /* 0x100538848 */
    *(uint64_t *)(frame + 0x24f0) = 0x101a2a2e0;  /* 0x10053884c */
    *(uint64_t *)(frame + 0x24ec) = 0x10b19;  /* 0x100538850 */
    *(uint64_t *)(frame + 0x24e0) = 0x101bba7c8;  /* 0x100538864 */
    *(uint64_t *)(frame + 0x24d0) = 0x101bba7d8;  /* 0x100538868 */
    *(uint64_t *)(frame + 0x24c0) = 0x101a2a2e0;  /* 0x10053886c */
    *(uint64_t *)(frame + 0x24bc) = 0x10cb7;  /* 0x100538870 */
    *(uint64_t *)(frame + 0x24b0) = 0x101a2a2e0;  /* 0x100538874 */
    *(uint64_t *)(frame + 0x24ac) = 0x10b1d;  /* 0x10053887c */
    *(uint64_t *)(frame + 0x24a0) = 0x101bba7e8;  /* 0x100538888 */
    *(uint64_t *)(frame + 0x2490) = 0x101bba7f8;  /* 0x100538894 */
    *(uint64_t *)(frame + 0x2480) = 0x101a2a2e0;  /* 0x100538898 */
    *(uint64_t *)(frame + 0x247c) = 0x10b26;  /* 0x1005388a0 */
    *(uint64_t *)(frame + 0x2470) = 0x101a2a2e0;  /* 0x1005388a4 */
    *(uint64_t *)(frame + 0x246c) = 0x10b21;  /* 0x1005388ac */
    *(uint64_t *)(frame + 0x2460) = 0x101a2a2e0;  /* 0x1005388b0 */
    *(uint64_t *)(frame + 0x245c) = 0x10b26;  /* 0x1005388b4 */
    *(uint64_t *)(frame + 0x2450) = 0x101a2a2e0;  /* 0x1005388b8 */
    *(uint64_t *)(frame + 0x244c) = 0x10b23;  /* 0x1005388c0 */
    *(uint64_t *)(frame + 0x2440) = 0x101bba808;  /* 0x1005388cc */
    *(uint64_t *)(frame + 0x2430) = 0x101bba818;  /* 0x1005388d8 */
    *(uint64_t *)(frame + 0x2420) = 0x101a2a2e0;  /* 0x1005388dc */
    *(uint64_t *)(frame + 0x241c) = 0x10b26;  /* 0x1005388e0 */
    *(uint64_t *)(frame + 0x2410) = 0x101bba828;  /* 0x1005388f4 */
    *(uint64_t *)(frame + 0x2400) = 0x101bba838;  /* 0x1005388f8 */
    *(uint64_t *)(frame + 0x23f0) = 0x101a2a2e0;  /* 0x1005388fc */
    *(uint64_t *)(frame + 0x23ec) = 0x10cb7;  /* 0x100538900 */
    *(uint64_t *)(frame + 0x23e0) = 0x101bba848;  /* 0x10053890c */
    *(uint64_t *)(frame + 0x23d0) = 0x101bba858;  /* 0x100538918 */
    *(uint64_t *)(frame + 0x23c0) = 0x101a2a2e0;  /* 0x10053891c */
    *(uint64_t *)(frame + 0x23bc) = 0x10b2c;  /* 0x100538924 */
    *(uint64_t *)(frame + 0x23b0) = 0x101bba868;  /* 0x100538930 */
    *(uint64_t *)(frame + 0x23a0) = 0x101bba878;  /* 0x10053893c */
    *(uint64_t *)(frame + 0x2390) = 0x101bba888;  /* 0x100538948 */
    *(uint64_t *)(frame + 0x2380) = 0x101bba898;  /* 0x100538954 */
    *(uint64_t *)(frame + 0x2370) = 0x101a2a2e0;  /* 0x100538958 */
    *(uint64_t *)(frame + 0x236c) = 0x10b32;  /* 0x100538960 */
    *(uint64_t *)(frame + 0x2360) = 0x101bba8a8;  /* 0x10053896c */
    *(uint64_t *)(frame + 0x2350) = 0x101bba8b8;  /* 0x100538978 */
    *(uint64_t *)(frame + 0x2340) = 0x101a2a2e0;  /* 0x10053897c */
    *(uint64_t *)(frame + 0x233c) = 0x10b36;  /* 0x100538984 */
    *(uint64_t *)(frame + 0x2330) = 0x101bba8c8;  /* 0x100538990 */
    *(uint64_t *)(frame + 0x2320) = 0x101bba8d8;  /* 0x10053899c */
    *(uint64_t *)(frame + 0x2310) = 0x101bba8e8;  /* 0x1005389a8 */
    *(uint64_t *)(frame + 0x2300) = 0x101bba8f8;  /* 0x1005389b4 */
    *(uint64_t *)(frame + 0x22f0) = 0x101a2a2e0;  /* 0x1005389b8 */
    *(uint64_t *)(frame + 0x22ec) = 0x10b3c;  /* 0x1005389c0 */
    *(uint64_t *)(frame + 0x22e0) = 0x101bba908;  /* 0x1005389cc */
    *(uint64_t *)(frame + 0x22d0) = 0x101bba918;  /* 0x1005389d8 */
    *(uint64_t *)(frame + 0x22c0) = 0x101a2a2e0;  /* 0x1005389dc */
    *(uint64_t *)(frame + 0x22bc) = 0x10b3f;  /* 0x1005389e4 */
    *(uint64_t *)(frame + 0x22b0) = 0x101bba928;  /* 0x1005389f0 */
    *(uint64_t *)(frame + 0x22a0) = 0x101bba938;  /* 0x1005389fc */
    *(uint64_t *)(frame + 0x2290) = 0x101a2a2e0;  /* 0x100538a00 */
    *(uint64_t *)(frame + 0x228c) = 0x10b43;  /* 0x100538a08 */
    *(uint64_t *)(frame + 0x2280) = 0x101bba948;  /* 0x100538a14 */
    *(uint64_t *)(frame + 0x2270) = 0x101bba958;  /* 0x100538a20 */
    *(uint64_t *)(frame + 0x2260) = 0x101a2a2e0;  /* 0x100538a24 */
    *(uint64_t *)(frame + 0x225c) = 0x10b47;  /* 0x100538a2c */
    *(uint64_t *)(frame + 0x2250) = 0x101bba968;  /* 0x100538a38 */
    *(uint64_t *)(frame + 0x2240) = 0x101bba978;  /* 0x100538a44 */
    *(uint64_t *)(frame + 0x2230) = 0x101bba988;  /* 0x100538a50 */
    *(uint64_t *)(frame + 0x2220) = 0x101bba998;  /* 0x100538a5c */
    *(uint64_t *)(frame + 0x2210) = 0x101bba9a8;  /* 0x100538a68 */
    *(uint64_t *)(frame + 0x2200) = 0x101a2a2e0;  /* 0x100538a6c */
    *(uint64_t *)(frame + 0x21fc) = 0x10b4e;  /* 0x100538a74 */
    *(uint64_t *)(frame + 0x21f0) = 0x101bba9b8;  /* 0x100538a80 */
    *(uint64_t *)(frame + 0x21e0) = 0x101bba9c8;  /* 0x100538a8c */
    *(uint64_t *)(frame + 0x21d0) = 0x101bba9d8;  /* 0x100538a98 */
    *(uint64_t *)(frame + 0x21c0) = 0x101bba9e8;  /* 0x100538aa4 */
    *(uint64_t *)(frame + 0x21b0) = 0x101bba9f8;  /* 0x100538ab0 */
    *(uint64_t *)(frame + 0x21a0) = 0x101a2a2e0;  /* 0x100538ab4 */
    *(uint64_t *)(frame + 0x219c) = 0x10b54;  /* 0x100538abc */
    *(uint64_t *)(frame + 0x2190) = 0x101bbaa08;  /* 0x100538ac8 */
    *(uint64_t *)(frame + 0x2180) = 0x101bbaa18;  /* 0x100538ad4 */
    *(uint64_t *)(frame + 0x2170) = 0x101a2a2e0;  /* 0x100538ad8 */
    *(uint64_t *)(frame + 0x216c) = 0x10b57;  /* 0x100538ae0 */
    *(uint64_t *)(frame + 0x2160) = 0x101bbaa28;  /* 0x100538aec */
    *(uint64_t *)(frame + 0x2150) = 0x101bbaa38;  /* 0x100538af8 */
    *(uint64_t *)(frame + 0x2140) = 0x101bbaa48;  /* 0x100538b04 */
    *(uint64_t *)(frame + 0x2130) = 0x101bbaa58;  /* 0x100538b10 */
    *(uint64_t *)(frame + 0x2120) = 0x101a2a2e0;  /* 0x100538b14 */
    *(uint64_t *)(frame + 0x211c) = 0x10b5d;  /* 0x100538b1c */
    *(uint64_t *)(frame + 0x2110) = 0x101bbaa68;  /* 0x100538b28 */
    *(uint64_t *)(frame + 0x2100) = 0x101bbaa78;  /* 0x100538b34 */
    *(uint64_t *)(frame + 0x20f0) = 0x101a2a2e0;  /* 0x100538b38 */
    *(uint64_t *)(frame + 0x20ec) = 0x10b60;  /* 0x100538b40 */
    *(uint64_t *)(frame + 0x20e0) = 0x101bbaa88;  /* 0x100538b4c */
    *(uint64_t *)(frame + 0x20d0) = 0x101bbaa98;  /* 0x100538b58 */
    *(uint64_t *)(frame + 0x20c0) = 0x101bbaaa8;  /* 0x100538b64 */
    *(uint64_t *)(frame + 0x20b0) = 0x101bbaab8;  /* 0x100538b70 */
    *(uint64_t *)(frame + 0x20a0) = 0x101a2a2e0;  /* 0x100538b74 */
    *(uint64_t *)(frame + 0x209c) = 0x10b66;  /* 0x100538b7c */
    *(uint64_t *)(frame + 0x2090) = 0x101bbaac8;  /* 0x100538b88 */
    *(uint64_t *)(frame + 0x2080) = 0x101bbaad8;  /* 0x100538b94 */
    *(uint64_t *)(frame + 0x2070) = 0x101a2a2e0;  /* 0x100538b98 */
    *(uint64_t *)(frame + 0x206c) = 0x10b69;  /* 0x100538ba0 */
    *(uint64_t *)(frame + 0x2060) = 0x101bbaae8;  /* 0x100538bac */
    *(uint64_t *)(frame + 0x2050) = 0x101bbaaf8;  /* 0x100538bb8 */
    *(uint64_t *)(frame + 0x2040) = 0x101a2a2e0;  /* 0x100538bbc */
    *(uint64_t *)(frame + 0x203c) = 0x10b6d;  /* 0x100538bc4 */
    *(uint64_t *)(frame + 0x2030) = 0x101bbab08;  /* 0x100538bd0 */
    *(uint64_t *)(frame + 0x2020) = 0x101bbab18;  /* 0x100538bdc */
    *(uint64_t *)(frame + 0x2010) = 0x101a2a2e0;  /* 0x100538be0 */
    *(uint64_t *)(frame + 0x200c) = 0x10b70;  /* 0x100538be8 */
    *(uint64_t *)(frame + 0x2000) = 0x101bbab28;  /* 0x100538bf4 */
    *(uint64_t *)(frame + 0x1ff0) = 0x101bbab38;  /* 0x100538c00 */
    *(uint64_t *)(frame + 0x1fe0) = 0x101a2a2e0;  /* 0x100538c04 */
    *(uint64_t *)(frame + 0x1fdc) = 0x10b74;  /* 0x100538c0c */
    *(uint64_t *)(frame + 0x1fd0) = 0x101a2a2e0;  /* 0x100538c10 */
    *(uint64_t *)(frame + 0x1fcc) = 0x10b75;  /* 0x100538c18 */
    *(uint64_t *)(frame + 0x1fc0) = 0x101bbab48;  /* 0x100538c24 */
    *(uint64_t *)(frame + 0x1fb0) = 0x101bbab58;  /* 0x100538c30 */
    *(uint64_t *)(frame + 0x1fa0) = 0x101bbab68;  /* 0x100538c3c */
    *(uint64_t *)(frame + 0x1f90) = 0x101bbab78;  /* 0x100538c48 */
    *(uint64_t *)(frame + 0x1f80) = 0x101bbab88;  /* 0x100538c54 */
    *(uint64_t *)(frame + 0x1f70) = 0x101a2a2e0;  /* 0x100538c58 */
    *(uint64_t *)(frame + 0x1f6c) = 0x10b7b;  /* 0x100538c60 */
    *(uint64_t *)(frame + 0x1f60) = 0x101bbab98;  /* 0x100538c6c */
    *(uint64_t *)(frame + 0x1f50) = 0x101bbaba8;  /* 0x100538c78 */
    *(uint64_t *)(frame + 0x1f40) = 0x101bbabb8;  /* 0x100538c84 */
    *(uint64_t *)(frame + 0x1f30) = 0x101bbabc8;  /* 0x100538c90 */
    *(uint64_t *)(frame + 0x1f20) = 0x101a2a2e0;  /* 0x100538c94 */
    *(uint64_t *)(frame + 0x1f1c) = 0x10b81;  /* 0x100538c9c */
    *(uint64_t *)(frame + 0x1f10) = 0x101bbabd8;  /* 0x100538ca8 */
    *(uint64_t *)(frame + 0x1f00) = 0x101bbabe8;  /* 0x100538cb4 */
    *(uint64_t *)(frame + 0x1eec) = 0x10b84;  /* 0x100538cbc */
    *(uint64_t *)(frame + 0x1ee0) = 0x101bbabf8;  /* 0x100538cc8 */
    *(uint64_t *)(frame + 0x1ed0) = 0x101bbac08;  /* 0x100538cd4 */
    *(uint64_t *)(frame + 0x1ebc) = 0x10b88;  /* 0x100538ce4 */
    *(uint64_t *)(frame + 0x1eb0) = 0x101bbac18;  /* 0x100538ce8 */
    *(uint64_t *)(frame + 0x1ea0) = 0x101bbac28;  /* 0x100538cf4 */
    *(uint64_t *)(frame + 0x1e8c) = 0x10b8b;  /* 0x100538cfc */
    *(uint64_t *)(frame + 0x1e80) = 0x101bbac38;  /* 0x100538d08 */
    *(uint64_t *)(frame + 0x1e70) = 0x101bbac48;  /* 0x100538d14 */
    *(uint64_t *)(frame + 0x1e60) = 0x101bbac58;  /* 0x100538d20 */
    *(uint64_t *)(frame + 0x1e4c) = 0x10b91;  /* 0x100538d28 */
    *(uint64_t *)(frame + 0x1e40) = 0x101bbac68;  /* 0x100538d34 */
    *(uint64_t *)(frame + 0x1e30) = 0x101bbac78;  /* 0x100538d40 */
    *(uint64_t *)(frame + 0x1e1c) = 0x10b94;  /* 0x100538d48 */
    *(uint64_t *)(frame + 0x1e10) = 0x101bbac88;  /* 0x100538d5c */
    *(uint64_t *)(frame + 0x1e00) = 0x101bbac98;  /* 0x100538d60 */
    *(uint64_t *)(frame + 0x1df0) = 0x101bbaca8;  /* 0x100538d6c */
    *(uint64_t *)(frame + 0x1ddc) = 0x10b98;  /* 0x100538d74 */
    *(uint64_t *)(frame + 0x1dcc) = 0x10b99;  /* 0x100538d7c */
    *(uint64_t *)(frame + 0x1dc0) = 0x101bbacb8;  /* 0x100538d88 */
    *(uint64_t *)(frame + 0x1db0) = 0x101bbacc8;  /* 0x100538d94 */
    *(uint64_t *)(frame + 0x1d90) = 0x101bbacd8;  /* 0x100538da0 */
    *(uint64_t *)(frame + 0x1d80) = 0x101bbace8;  /* 0x100538dac */
    *(uint64_t *)(frame + 0x1d6c) = 0x10ba0;  /* 0x100538dbc */
    *(uint64_t *)(frame + 0x1d60) = 0x101bbacf8;  /* 0x100538dc0 */
    *(uint64_t *)(frame + 0x1d50) = 0x101bbad08;  /* 0x100538dd4 */
    *(uint64_t *)(frame + 0x1d40) = 0x101bbad18;  /* 0x100538dd8 */
    *(uint64_t *)(frame + 0x1d30) = 0x101bbad28;  /* 0x100538de4 */
    *(uint64_t *)(frame + 0x1d1c) = 0x10ba7;  /* 0x100538dec */
    *(uint64_t *)(frame + 0x1950) = 0x101bbafd8;  /* 0x100538df8 */
    *(uint64_t *)(frame + 0x1860) = 0x101bbb078;  /* 0x100538e04 */
    *(uint64_t *)(frame + 0x16bc) = 0x10c17;  /* 0x100538e0c */
    *(uint64_t *)(frame + 0x153c) = 0x10c2f;  /* 0x100538e1c */
    *(uint64_t *)(frame + 0x1420) = 0x101bbb2a8;  /* 0x100538e20 */
    *(uint64_t *)(frame + 0x1ef0) = 0x101a2a2e0;  /* 0x100538e34 */
    *(uint64_t *)(frame + 0x1240) = 0x101bbb3f8;  /* 0x100538e38 */
    *(uint64_t *)(frame + 0x11f0) = 0x101bbb438;  /* 0x100538e44 */
    *(uint64_t *)(frame + 0x119c) = 0x10c6f;  /* 0x100538e4c */
    *(uint64_t *)(frame + 0x1130) = 0x101bbb4b8;  /* 0x100538e50 */
    *(uint64_t *)(frame + 0xfd0) = 0x101bbb5b8;  /* 0x100538e5c */
    *(uint64_t *)(frame + 0xf3c) = 0x10c9a;  /* 0x100538e64 */
    *(uint64_t *)(frame + 0x88c) = 0x10aec;  /* 0x100538e74 */
    *(uint64_t *)(frame + 0x880) = 0x101a2a2e0;  /* 0x100538e78 */
    *(uint64_t *)(frame + 0x8ac) = 0x10ae5;  /* 0x100538e80 */
    *(uint64_t *)(frame + 0x8a0) = 0x101a2a2e0;  /* 0x100538e84 */
    *(uint64_t *)(frame + 0x89c) = 0x10ae9;  /* 0x100538e8c */
    *(uint64_t *)(frame + 0x890) = 0x101a2a2e0;  /* 0x100538e90 */
    *(uint64_t *)(frame + 0x8cc) = 0x10adf;  /* 0x100538e98 */
    *(uint64_t *)(frame + 0x8c0) = 0x101a2a2e0;  /* 0x100538e9c */
    *(uint64_t *)(frame + 0x8bc) = 0x10ae2;  /* 0x100538ea4 */
    *(uint64_t *)(frame + 0x8b0) = 0x101a2a2e0;  /* 0x100538ea8 */
    *(uint64_t *)(frame + 0x8ec) = 0x10ad8;  /* 0x100538eb0 */
    *(uint64_t *)(frame + 0x8e0) = 0x101a2a2e0;  /* 0x100538eb4 */
    *(uint64_t *)(frame + 0x8dc) = 0x10adb;  /* 0x100538ebc */
    *(uint64_t *)(frame + 0x8d0) = 0x101a2a2e0;  /* 0x100538ec0 */
    *(uint64_t *)(frame + 0x90c) = 0x10ad2;  /* 0x100538ec8 */
    *(uint64_t *)(frame + 0x900) = 0x101a2a2e0;  /* 0x100538ecc */
    *(uint64_t *)(frame + 0x8fc) = 0x10ad5;  /* 0x100538ed4 */
    *(uint64_t *)(frame + 0x8f0) = 0x101a2a2e0;  /* 0x100538ed8 */
    *(uint64_t *)(frame + 0x92c) = 0x10acc;  /* 0x100538ee0 */
    *(uint64_t *)(frame + 0x920) = 0x101a2a2e0;  /* 0x100538ee4 */
    *(uint64_t *)(frame + 0x91c) = 0x10acf;  /* 0x100538eec */
    *(uint64_t *)(frame + 0x910) = 0x101a2a2e0;  /* 0x100538ef0 */
    *(uint64_t *)(frame + 0x94c) = 0x10ac5;  /* 0x100538ef8 */
    *(uint64_t *)(frame + 0x940) = 0x101a2a2e0;  /* 0x100538efc */
    *(uint64_t *)(frame + 0x93c) = 0x10ac9;  /* 0x100538f04 */
    *(uint64_t *)(frame + 0x930) = 0x101a2a2e0;  /* 0x100538f08 */
    *(uint64_t *)(frame + 0x96c) = 0x10abc;  /* 0x100538f10 */
    *(uint64_t *)(frame + 0x960) = 0x101a2a2e0;  /* 0x100538f14 */
    *(uint64_t *)(frame + 0x95c) = 0x10ac1;  /* 0x100538f1c */
    *(uint64_t *)(frame + 0x950) = 0x101a2a2e0;  /* 0x100538f20 */
    *(uint64_t *)(frame + 0x98c) = 0x10ab3;  /* 0x100538f28 */
    *(uint64_t *)(frame + 0x980) = 0x101a2a2e0;  /* 0x100538f2c */
    *(uint64_t *)(frame + 0x97c) = 0x10ab9;  /* 0x100538f34 */
    *(uint64_t *)(frame + 0x970) = 0x101a2a2e0;  /* 0x100538f38 */
    *(uint64_t *)(frame + 0x9ac) = 0x10aab;  /* 0x100538f40 */
    *(uint64_t *)(frame + 0x9a0) = 0x101a2a2e0;  /* 0x100538f44 */
    *(uint64_t *)(frame + 0x99c) = 0x10aae;  /* 0x100538f4c */
    *(uint64_t *)(frame + 0x990) = 0x101a2a2e0;  /* 0x100538f50 */
    *(uint64_t *)(frame + 0x9cc) = 0x10aa3;  /* 0x100538f58 */
    *(uint64_t *)(frame + 0x9c0) = 0x101a2a2e0;  /* 0x100538f5c */
    *(uint64_t *)(frame + 0x9bc) = 0x10aa8;  /* 0x100538f64 */
    *(uint64_t *)(frame + 0x9b0) = 0x101a2a2e0;  /* 0x100538f68 */
    *(uint64_t *)(frame + 0x9ec) = 0x10a9d;  /* 0x100538f70 */
    *(uint64_t *)(frame + 0x9e0) = 0x101a2a2e0;  /* 0x100538f74 */
    *(uint64_t *)(frame + 0x9dc) = 0x10aa0;  /* 0x100538f7c */
    *(uint64_t *)(frame + 0x9d0) = 0x101a2a2e0;  /* 0x100538f80 */
    *(uint64_t *)(frame + 0xa0c) = 0x10a97;  /* 0x100538f88 */
    *(uint64_t *)(frame + 0xa00) = 0x101a2a2e0;  /* 0x100538f8c */
    *(uint64_t *)(frame + 0x9fc) = 0x10a9a;  /* 0x100538f94 */
    *(uint64_t *)(frame + 0x9f0) = 0x101a2a2e0;  /* 0x100538f98 */
    *(uint64_t *)(frame + 0xa2c) = 0x10a90;  /* 0x100538fa0 */
    *(uint64_t *)(frame + 0xa20) = 0x101a2a2e0;  /* 0x100538fa4 */
    *(uint64_t *)(frame + 0xa1c) = 0x10a94;  /* 0x100538fac */
    *(uint64_t *)(frame + 0xa10) = 0x101a2a2e0;  /* 0x100538fb0 */
    *(uint64_t *)(frame + 0xa4c) = 0x10a88;  /* 0x100538fb8 */
    *(uint64_t *)(frame + 0xa40) = 0x101a2a2e0;  /* 0x100538fbc */
    *(uint64_t *)(frame + 0xa3c) = 0x10a8b;  /* 0x100538fc4 */
    *(uint64_t *)(frame + 0xa30) = 0x101a2a2e0;  /* 0x100538fc8 */
    *(uint64_t *)(frame + 0xa6c) = 0x10a81;  /* 0x100538fd0 */
    *(uint64_t *)(frame + 0xa60) = 0x101a2a2e0;  /* 0x100538fd4 */
    *(uint64_t *)(frame + 0xa5c) = 0x10a85;  /* 0x100538fdc */
    *(uint64_t *)(frame + 0xa50) = 0x101a2a2e0;  /* 0x100538fe0 */
    *(uint64_t *)(frame + 0xa8c) = 0x10a7a;  /* 0x100538fe8 */
    *(uint64_t *)(frame + 0xa80) = 0x101a2a2e0;  /* 0x100538fec */
    *(uint64_t *)(frame + 0xa7c) = 0x10a7e;  /* 0x100538ff4 */
    *(uint64_t *)(frame + 0xa70) = 0x101a2a2e0;  /* 0x100538ff8 */
    *(uint64_t *)(frame + 0xaac) = 0x10a73;  /* 0x100539000 */
    *(uint64_t *)(frame + 0xaa0) = 0x101a2a2e0;  /* 0x100539004 */
    *(uint64_t *)(frame + 0xa9c) = 0x10a77;  /* 0x10053900c */
    *(uint64_t *)(frame + 0xa90) = 0x101a2a2e0;  /* 0x100539010 */
    *(uint64_t *)(frame + 0xacc) = 0x10a6b;  /* 0x100539018 */
    *(uint64_t *)(frame + 0xac0) = 0x101a2a2e0;  /* 0x10053901c */
    *(uint64_t *)(frame + 0xabc) = 0x10a6e;  /* 0x100539024 */
    *(uint64_t *)(frame + 0xab0) = 0x101a2a2e0;  /* 0x100539028 */
    *(uint64_t *)(frame + 0xaec) = 0x10a65;  /* 0x100539030 */
    *(uint64_t *)(frame + 0xae0) = 0x101a2a2e0;  /* 0x100539034 */
    *(uint64_t *)(frame + 0xadc) = 0x10a68;  /* 0x10053903c */
    *(uint64_t *)(frame + 0xad0) = 0x101a2a2e0;  /* 0x100539040 */
    *(uint64_t *)(frame + 0xb0c) = 0x10a5f;  /* 0x100539048 */
    *(uint64_t *)(frame + 0xb00) = 0x101a2a2e0;  /* 0x10053904c */
    *(uint64_t *)(frame + 0xafc) = 0x10a62;  /* 0x100539054 */
    *(uint64_t *)(frame + 0xaf0) = 0x101a2a2e0;  /* 0x100539058 */
    *(uint64_t *)(frame + 0xb2c) = 0x10a59;  /* 0x100539060 */
    *(uint64_t *)(frame + 0xb20) = 0x101a2a2e0;  /* 0x100539064 */
    *(uint64_t *)(frame + 0xb1c) = 0x10a5c;  /* 0x10053906c */
    *(uint64_t *)(frame + 0xb10) = 0x101a2a2e0;  /* 0x100539070 */
    *(uint64_t *)(frame + 0xb4c) = 0x10a51;  /* 0x100539078 */
    *(uint64_t *)(frame + 0xb40) = 0x101a2a2e0;  /* 0x10053907c */
    *(uint64_t *)(frame + 0xb3c) = 0x10a55;  /* 0x100539084 */
    *(uint64_t *)(frame + 0xb30) = 0x101a2a2e0;  /* 0x100539088 */
    *(uint64_t *)(frame + 0xb6c) = 0x10a4a;  /* 0x100539090 */
    *(uint64_t *)(frame + 0xb60) = 0x101a2a2e0;  /* 0x100539094 */
    *(uint64_t *)(frame + 0xb5c) = 0x10a4e;  /* 0x10053909c */
    *(uint64_t *)(frame + 0xb50) = 0x101a2a2e0;  /* 0x1005390a0 */
    *(uint64_t *)(frame + 0xb8c) = 0x10a44;  /* 0x1005390a8 */
    *(uint64_t *)(frame + 0xb80) = 0x101a2a2e0;  /* 0x1005390ac */
    *(uint64_t *)(frame + 0xb7c) = 0x10a47;  /* 0x1005390b4 */
    *(uint64_t *)(frame + 0xb70) = 0x101a2a2e0;  /* 0x1005390b8 */
    *(uint64_t *)(frame + 0xbac) = 0x10a3d;  /* 0x1005390c0 */
    *(uint64_t *)(frame + 0xba0) = 0x101a2a2e0;  /* 0x1005390c4 */
    *(uint64_t *)(frame + 0xb9c) = 0x10a41;  /* 0x1005390cc */
    *(uint64_t *)(frame + 0xb90) = 0x101a2a2e0;  /* 0x1005390d0 */
    *(uint64_t *)(frame + 0xbcc) = 0x10a35;  /* 0x1005390d8 */
    *(uint64_t *)(frame + 0xbc0) = 0x101a2a2e0;  /* 0x1005390dc */
    *(uint64_t *)(frame + 0xbbc) = 0x10a39;  /* 0x1005390e4 */
    *(uint64_t *)(frame + 0xbb0) = 0x101a2a2e0;  /* 0x1005390e8 */
    *(uint64_t *)(frame + 0xbec) = 0x10a2d;  /* 0x1005390f0 */
    *(uint64_t *)(frame + 0xbe0) = 0x101a2a2e0;  /* 0x1005390f4 */
    *(uint64_t *)(frame + 0xbdc) = 0x10a30;  /* 0x1005390fc */
    *(uint64_t *)(frame + 0xbd0) = 0x101a2a2e0;  /* 0x100539100 */
    *(uint64_t *)(frame + 0xc0c) = 0x10a25;  /* 0x100539108 */
    *(uint64_t *)(frame + 0xc00) = 0x101a2a2e0;  /* 0x10053910c */
    *(uint64_t *)(frame + 0xbfc) = 0x10a29;  /* 0x100539114 */
    *(uint64_t *)(frame + 0xbf0) = 0x101a2a2e0;  /* 0x100539118 */
    *(uint64_t *)(frame + 0xc2c) = 0x10a1d;  /* 0x100539120 */
    *(uint64_t *)(frame + 0xc20) = 0x101a2a2e0;  /* 0x100539124 */
    *(uint64_t *)(frame + 0xc1c) = 0x10a20;  /* 0x10053912c */
    *(uint64_t *)(frame + 0xc10) = 0x101a2a2e0;  /* 0x100539130 */
    *(uint64_t *)(frame + 0xc4c) = 0x10a17;  /* 0x100539138 */
    *(uint64_t *)(frame + 0xc40) = 0x101a2a2e0;  /* 0x10053913c */
    *(uint64_t *)(frame + 0xc3c) = 0x10a1a;  /* 0x100539144 */
    *(uint64_t *)(frame + 0xc30) = 0x101a2a2e0;  /* 0x100539148 */
    *(uint64_t *)(frame + 0xc6c) = 0x10a11;  /* 0x100539150 */
    *(uint64_t *)(frame + 0xc60) = 0x101a2a2e0;  /* 0x100539154 */
    *(uint64_t *)(frame + 0xc5c) = 0x10a14;  /* 0x10053915c */
    *(uint64_t *)(frame + 0xc50) = 0x101a2a2e0;  /* 0x100539160 */
    *(uint64_t *)(frame + 0xc8c) = 0x10a0b;  /* 0x100539168 */
    *(uint64_t *)(frame + 0xc80) = 0x101a2a2e0;  /* 0x10053916c */
    *(uint64_t *)(frame + 0xc7c) = 0x10a0e;  /* 0x100539174 */
    *(uint64_t *)(frame + 0xc70) = 0x101a2a2e0;  /* 0x100539178 */
    *(uint64_t *)(frame + 0xcac) = 0x10a02;  /* 0x100539180 */
    *(uint64_t *)(frame + 0xca0) = 0x101a2a2e0;  /* 0x100539184 */
    *(uint64_t *)(frame + 0xc9c) = 0x10a08;  /* 0x10053918c */
    *(uint64_t *)(frame + 0xc90) = 0x101a2a2e0;  /* 0x100539190 */
    *(uint64_t *)(frame + 0xccc) = 0x109fa;  /* 0x100539198 */
    *(uint64_t *)(frame + 0xcc0) = 0x101a2a2e0;  /* 0x10053919c */
    *(uint64_t *)(frame + 0xcbc) = 0x109ff;  /* 0x1005391a4 */
    *(uint64_t *)(frame + 0xcb0) = 0x101a2a2e0;  /* 0x1005391a8 */
    *(uint64_t *)(frame + 0xd30) = 0x101bbb748;  /* 0x1005391b0 */
    *(uint64_t *)(frame + 0xce0) = 0x101a2a2e0;  /* 0x1005391b4 */
    *(uint64_t *)(frame + 0xcdc) = 0x109f7;  /* 0x1005391bc */
    *(uint64_t *)(frame + 0xcd0) = 0x101a2a2e0;  /* 0x1005391c0 */
    *(uint64_t *)(frame + 0xd20) = 0x101bbb758;  /* 0x1005391cc */
    *(uint64_t *)(frame + 0xcf0) = 0x101a2a2e0;  /* 0x1005391d0 */
    *(uint64_t *)(frame + 0xcec) = 0x109f2;  /* 0x1005391d8 */
    *(uint64_t *)(frame + 0xd10) = 0x101bbb768;  /* 0x1005391e4 */
    *(uint64_t *)(frame + 0xd00) = 0x101bbb778;  /* 0x1005391f0 */
    *(uint64_t *)(frame + 0xd70) = 0x101a2a2e0;  /* 0x1005391f4 */
    *(uint64_t *)(frame + 0xd6c) = 0x10cba;  /* 0x100539200 */
    *(uint64_t *)(frame + 0xd40) = 0x101a2a2e0;  /* 0x100539204 */
    *(uint64_t *)(frame + 0xd3c) = 0x10cbd;  /* 0x100539208 */
    *(uint64_t *)(frame + 0xd60) = 0x101bbb728;  /* 0x100539214 */
    *(uint64_t *)(frame + 0xd50) = 0x101bbb738;  /* 0x100539220 */
    *(uint64_t *)(frame + 0xe7c) = 0x10ca6;  /* 0x100539228 */
    *(uint64_t *)(frame + 0xd80) = 0x101a2a2e0;  /* 0x100539234 */
    *(uint64_t *)(frame + 0xd7c) = 0x10cb7;  /* 0x100539238 */
    *(uint64_t *)(frame + 0xda0) = 0x101bbb708;  /* 0x100539244 */
    *(uint64_t *)(frame + 0xd90) = 0x101bbb718;  /* 0x100539250 */
    *(uint64_t *)(frame + 0xdd0) = 0x101bbb6e8;  /* 0x100539254 */
    *(uint64_t *)(frame + 0xdc0) = 0x101bbb6f8;  /* 0x100539260 */
    *(uint64_t *)(frame + 0xdb0) = 0x101a2a2e0;  /* 0x100539264 */
    *(uint64_t *)(frame + 0xdac) = 0x10cb3;  /* 0x100539268 */
    *(uint64_t *)(frame + 0xe10) = 0x101a2a2e0;  /* 0x10053926c */
    *(uint64_t *)(frame + 0xe0c) = 0x10cad;  /* 0x100539274 */
    *(uint64_t *)(frame + 0xde0) = 0x101a2a2e0;  /* 0x100539278 */
    *(uint64_t *)(frame + 0xddc) = 0x10cb6;  /* 0x100539280 */
    *(uint64_t *)(frame + 0xe00) = 0x101bbb6c8;  /* 0x10053928c */
    *(uint64_t *)(frame + 0xdf0) = 0x101bbb6d8;  /* 0x100539298 */
    *(uint64_t *)(frame + 0xe4c) = 0x10ca9;  /* 0x1005392a8 */
    *(uint64_t *)(frame + 0xe20) = 0x101a2a2e0;  /* 0x1005392ac */
    *(uint64_t *)(frame + 0xe1c) = 0x10cb0;  /* 0x1005392b0 */
    *(uint64_t *)(frame + 0xe40) = 0x101bbb6a8;  /* 0x1005392bc */
    *(uint64_t *)(frame + 0xe30) = 0x101bbb6b8;  /* 0x1005392c8 */
    *(uint64_t *)(frame + 0xe70) = 0x101bbb688;  /* 0x1005392d0 */
    *(uint64_t *)(frame + 0xe60) = 0x101bbb698;  /* 0x1005392dc */
    *(uint64_t *)(frame + 0xe50) = 0x101a2a2e0;  /* 0x1005392e0 */
    *(uint64_t *)(frame + 0xefc) = 0x10c9e;  /* 0x1005392e4 */
    *(uint64_t *)(frame + 0xe90) = 0x101a2a2e0;  /* 0x1005392f0 */
    *(uint64_t *)(frame + 0xe8c) = 0x10cb0;  /* 0x1005392f4 */
    *(uint64_t *)(frame + 0xe80) = 0x101a2a2e0;  /* 0x1005392f8 */
    *(uint64_t *)(frame + 0xeb0) = 0x101bbb668;  /* 0x100539300 */
    *(uint64_t *)(frame + 0xea0) = 0x101bbb678;  /* 0x10053930c */
    *(uint64_t *)(frame + 0xeec) = 0x10c9f;  /* 0x100539314 */
    *(uint64_t *)(frame + 0xed0) = 0x101bbb658;  /* 0x100539320 */
    *(uint64_t *)(frame + 0xec0) = 0x101a2a2e0;  /* 0x100539324 */
    *(uint64_t *)(frame + 0xebc) = 0x10ca2;  /* 0x100539328 */
    *(uint64_t *)(frame + 0xee0) = 0x101bbb648;  /* 0x100539334 */
    *(uint64_t *)(frame + 0xef0) = 0x101a2a2e0;  /* 0x100539340 */
    *(uint64_t *)(frame + 0xf30) = 0x101bbb628;  /* 0x100539344 */
    *(uint64_t *)(frame + 0xf10) = 0x101a2a2e0;  /* 0x100539350 */
    *(uint64_t *)(frame + 0xf0c) = 0x10ca2;  /* 0x100539354 */
    *(uint64_t *)(frame + 0xf00) = 0x101a2a2e0;  /* 0x100539358 */
    *(uint64_t *)(frame + 0xf20) = 0x101bbb638;  /* 0x100539364 */
    *(uint64_t *)(frame + 0xf40) = 0x101a2a2e0;  /* 0x100539370 */
    *(uint64_t *)(frame + 0x1ec0) = 0x101a2a2e0;  /* 0x100539374 */
    *(uint64_t *)(frame + 0xfa0) = 0x101bbb5e8;  /* 0x100539378 */
    *(uint64_t *)(frame + 0xf7c) = 0x10c96;  /* 0x100539380 */
    *(uint64_t *)(frame + 0xf50) = 0x101a2a2e0;  /* 0x100539384 */
    *(uint64_t *)(frame + 0xf4c) = 0x10cb0;  /* 0x100539388 */
    *(uint64_t *)(frame + 0xf70) = 0x101bbb608;  /* 0x100539394 */
    *(uint64_t *)(frame + 0xf60) = 0x101bbb618;  /* 0x1005393a0 */
    *(uint64_t *)(frame + 0xf90) = 0x101bbb5f8;  /* 0x1005393ac */
    *(uint64_t *)(frame + 0xf80) = 0x101a2a2e0;  /* 0x1005393b8 */
    *(uint64_t *)(frame + 0x1e90) = 0x101a2a2e0;  /* 0x1005393bc */
    *(uint64_t *)(frame + 0xfc0) = 0x101bbb5c8;  /* 0x1005393c0 */
    *(uint64_t *)(frame + 0xfb0) = 0x101bbb5d8;  /* 0x1005393cc */
    *(uint64_t *)(frame + 0x100c) = 0x10c8b;  /* 0x1005393d4 */
    *(uint64_t *)(frame + 0xfdc) = 0x10c8f;  /* 0x1005393dc */
    *(uint64_t *)(frame + 0xfe0) = 0x101a2a2e0;  /* 0x1005393e8 */
    *(uint64_t *)(frame + 0x1000) = 0x101bbb598;  /* 0x1005393ec */
    *(uint64_t *)(frame + 0xff0) = 0x101bbb5a8;  /* 0x1005393f8 */
    *(uint64_t *)(frame + 0x1030) = 0x101bbb578;  /* 0x100539404 */
    *(uint64_t *)(frame + 0x1020) = 0x101bbb588;  /* 0x100539410 */
    *(uint64_t *)(frame + 0x1010) = 0x101a2a2e0;  /* 0x100539418 */
    *(uint64_t *)(frame + 0x106c) = 0x10c84;  /* 0x10053941c */
    *(uint64_t *)(frame + 0x103c) = 0x10c88;  /* 0x100539424 */
    *(uint64_t *)(frame + 0x1040) = 0x101a2a2e0;  /* 0x100539430 */
    *(uint64_t *)(frame + 0x1060) = 0x101bbb558;  /* 0x100539434 */
    *(uint64_t *)(frame + 0x1050) = 0x101bbb568;  /* 0x100539440 */
    *(uint64_t *)(frame + 0x1e50) = 0x101a2a2e0;  /* 0x10053944c */
    *(uint64_t *)(frame + 0x10b0) = 0x101bbb518;  /* 0x100539450 */
    *(uint64_t *)(frame + 0x1080) = 0x101bbb548;  /* 0x10053945c */
    *(uint64_t *)(frame + 0x1070) = 0x101a2a2e0;  /* 0x100539460 */
    *(uint64_t *)(frame + 0x10a0) = 0x101bbb528;  /* 0x10053946c */
    *(uint64_t *)(frame + 0x1090) = 0x101bbb538;  /* 0x100539478 */
    *(uint64_t *)(frame + 0x10f0) = 0x101bbb4e8;  /* 0x100539484 */
    *(uint64_t *)(frame + 0x10c0) = 0x101a2a2e0;  /* 0x100539488 */
    *(uint64_t *)(frame + 0x10bc) = 0x10c7e;  /* 0x100539490 */
    *(uint64_t *)(frame + 0x10e0) = 0x101bbb4f8;  /* 0x10053949c */
    *(uint64_t *)(frame + 0x10d0) = 0x101bbb508;  /* 0x1005394a8 */
    *(uint64_t *)(frame + 0x1110) = 0x101a2a2e0;  /* 0x1005394ac */
    *(uint64_t *)(frame + 0x110c) = 0x10c78;  /* 0x1005394b4 */
    *(uint64_t *)(frame + 0x1100) = 0x101bbb4d8;  /* 0x1005394c0 */
    *(uint64_t *)(frame + 0x1120) = 0x101bbb4c8;  /* 0x1005394cc */
    *(uint64_t *)(frame + 0x113c) = 0x10cb0;  /* 0x1005394d8 */
    *(uint64_t *)(frame + 0x1e20) = 0x101a2a2e0;  /* 0x1005394dc */
    *(uint64_t *)(frame + 0x1160) = 0x101bbb498;  /* 0x1005394e0 */
    *(uint64_t *)(frame + 0x1150) = 0x101bbb4a8;  /* 0x1005394ec */
    *(uint64_t *)(frame + 0x1140) = 0x101a2a2e0;  /* 0x1005394f0 */
    *(uint64_t *)(frame + 0x1180) = 0x101bbb488;  /* 0x1005394fc */
    *(uint64_t *)(frame + 0x1170) = 0x101a2a2e0;  /* 0x100539500 */
    *(uint64_t *)(frame + 0x116c) = 0x10c72;  /* 0x100539508 */
    *(uint64_t *)(frame + 0x11cc) = 0x10c6b;  /* 0x100539510 */
    *(uint64_t *)(frame + 0x11a0) = 0x101a2a2e0;  /* 0x100539514 */
    *(uint64_t *)(frame + 0x1190) = 0x101bbb478;  /* 0x100539520 */
    *(uint64_t *)(frame + 0x11c0) = 0x101bbb458;  /* 0x10053952c */
    *(uint64_t *)(frame + 0x11b0) = 0x101bbb468;  /* 0x100539538 */
    *(uint64_t *)(frame + 0x11e0) = 0x101bbb448;  /* 0x100539544 */
    *(uint64_t *)(frame + 0x11d0) = 0x101a2a2e0;  /* 0x100539550 */
    *(uint64_t *)(frame + 0x1210) = 0x101bbb428;  /* 0x100539554 */
    *(uint64_t *)(frame + 0x11fc) = 0x10c67;  /* 0x10053955c */
    *(uint64_t *)(frame + 0x1200) = 0x101a2a2e0;  /* 0x100539568 */
    *(uint64_t *)(frame + 0x1de0) = 0x101a2a2e0;  /* 0x10053956c */
    *(uint64_t *)(frame + 0x1230) = 0x101bbb408;  /* 0x100539570 */
    *(uint64_t *)(frame + 0x1220) = 0x101bbb418;  /* 0x10053957c */
    *(uint64_t *)(frame + 0x129c) = 0x10c5c;  /* 0x100539584 */
    *(uint64_t *)(frame + 0x1260) = 0x101a2a2e0;  /* 0x100539588 */
    *(uint64_t *)(frame + 0x125c) = 0x10cb0;  /* 0x10053958c */
    *(uint64_t *)(frame + 0x1250) = 0x101bbb3e8;  /* 0x100539598 */
    *(uint64_t *)(frame + 0x1280) = 0x101bbb3d8;  /* 0x1005395a4 */
    *(uint64_t *)(frame + 0x1270) = 0x101a2a2e0;  /* 0x1005395a8 */
    *(uint64_t *)(frame + 0x126c) = 0x10c5f;  /* 0x1005395b0 */
    *(uint64_t *)(frame + 0x1290) = 0x101bbb3c8;  /* 0x1005395bc */
    *(uint64_t *)(frame + 0x12a0) = 0x101a2a2e0;  /* 0x1005395c8 */
    *(uint64_t *)(frame + 0x13a0) = 0x101bbb2e8;  /* 0x1005395cc */
    *(uint64_t *)(frame + 0x12fc) = 0x10c54;  /* 0x1005395d4 */
    *(uint64_t *)(frame + 0x12b0) = 0x101a2a2e0;  /* 0x1005395d8 */
    *(uint64_t *)(frame + 0x12ac) = 0x10c5a;  /* 0x1005395e0 */
    *(uint64_t *)(frame + 0x12d0) = 0x101bbb3a8;  /* 0x1005395ec */
    *(uint64_t *)(frame + 0x12c0) = 0x101bbb3b8;  /* 0x1005395f8 */
    *(uint64_t *)(frame + 0x12f0) = 0x101bbb388;  /* 0x100539604 */
    *(uint64_t *)(frame + 0x12e0) = 0x101bbb398;  /* 0x100539610 */
    *(uint64_t *)(frame + 0x1380) = 0x101bbb308;  /* 0x100539618 */
    *(uint64_t *)(frame + 0x1310) = 0x101bbb378;  /* 0x100539624 */
    *(uint64_t *)(frame + 0x1300) = 0x101a2a2e0;  /* 0x100539628 */
    *(uint64_t *)(frame + 0x1330) = 0x101bbb358;  /* 0x100539634 */
    *(uint64_t *)(frame + 0x1320) = 0x101bbb368;  /* 0x100539640 */
    *(uint64_t *)(frame + 0x1350) = 0x101bbb338;  /* 0x10053964c */
    *(uint64_t *)(frame + 0x1340) = 0x101bbb348;  /* 0x100539658 */
    *(uint64_t *)(frame + 0x1370) = 0x101bbb318;  /* 0x100539664 */
    *(uint64_t *)(frame + 0x1360) = 0x101bbb328;  /* 0x100539670 */
    *(uint64_t *)(frame + 0x1390) = 0x101bbb2f8;  /* 0x10053967c */
    *(uint64_t *)(frame + 0x13ac) = 0x10cb0;  /* 0x100539688 */
    *(uint64_t *)(frame + 0x13d0) = 0x101bbb2c8;  /* 0x10053968c */
    *(uint64_t *)(frame + 0x13c0) = 0x101bbb2d8;  /* 0x100539698 */
    *(uint64_t *)(frame + 0x13b0) = 0x101a2a2e0;  /* 0x1005396a0 */
    *(uint64_t *)(frame + 0x13ec) = 0x10c44;  /* 0x1005396a4 */
    *(uint64_t *)(frame + 0x13f0) = 0x101a2a2e0;  /* 0x1005396b0 */
    *(uint64_t *)(frame + 0x13e0) = 0x101a2a2e0;  /* 0x1005396b4 */
    *(uint64_t *)(frame + 0x13dc) = 0x10c45;  /* 0x1005396b8 */
    *(uint64_t *)(frame + 0x1dd0) = 0x101a2a2e0;  /* 0x1005396bc */
    *(uint64_t *)(frame + 0x1410) = 0x101bbb2b8;  /* 0x1005396c0 */
    *(uint64_t *)(frame + 0x1400) = 0x101a2a2e0;  /* 0x1005396cc */
    *(uint64_t *)(frame + 0x13fc) = 0x10c45;  /* 0x1005396d0 */
    *(uint64_t *)(frame + 0x1480) = 0x101bbb288;  /* 0x1005396d4 */
    *(uint64_t *)(frame + 0x1440) = 0x101a2a2e0;  /* 0x1005396d8 */
    *(uint64_t *)(frame + 0x143c) = 0x10c45;  /* 0x1005396dc */
    *(uint64_t *)(frame + 0x1430) = 0x101a2a2e0;  /* 0x1005396e0 */
    *(uint64_t *)(frame + 0x142c) = 0x10c40;  /* 0x1005396e8 */
    *(uint64_t *)(frame + 0x145c) = 0x10cb0;  /* 0x1005396f4 */
    *(uint64_t *)(frame + 0x1450) = 0x101a2a2e0;  /* 0x1005396f8 */
    *(uint64_t *)(frame + 0x144c) = 0x10c3e;  /* 0x100539700 */
    *(uint64_t *)(frame + 0x1470) = 0x101bbb298;  /* 0x100539708 */
    *(uint64_t *)(frame + 0x148c) = 0x10c3a;  /* 0x100539714 */
    *(uint64_t *)(frame + 0x1460) = 0x101a2a2e0;  /* 0x100539718 */
    *(uint64_t *)(frame + 0x14d0) = 0x101bbb268;  /* 0x10053971c */
    *(uint64_t *)(frame + 0x14ec) = 0x10c39;  /* 0x100539724 */
    *(uint64_t *)(frame + 0x14a0) = 0x101a2a2e0;  /* 0x100539728 */
    *(uint64_t *)(frame + 0x149c) = 0x10c39;  /* 0x10053972c */
    *(uint64_t *)(frame + 0x1490) = 0x101a2a2e0;  /* 0x100539730 */
    *(uint64_t *)(frame + 0x14c0) = 0x101bbb278;  /* 0x10053973c */
    *(uint64_t *)(frame + 0x14b0) = 0x101a2a2e0;  /* 0x100539740 */
    *(uint64_t *)(frame + 0x14ac) = 0x10c38;  /* 0x100539748 */
    *(uint64_t *)(frame + 0x14dc) = 0x10c35;  /* 0x100539750 */
    *(uint64_t *)(frame + 0x14f0) = 0x101a2a2e0;  /* 0x10053975c */
    *(uint64_t *)(frame + 0x14e0) = 0x101a2a2e0;  /* 0x100539760 */
    *(uint64_t *)(frame + 0x150c) = 0x10c3a;  /* 0x100539764 */
    *(uint64_t *)(frame + 0x14fc) = 0x10c33;  /* 0x10053976c */
    *(uint64_t *)(frame + 0x1500) = 0x101a2a2e0;  /* 0x100539778 */
    *(uint64_t *)(frame + 0x1530) = 0x101bbb248;  /* 0x10053977c */
    *(uint64_t *)(frame + 0x1520) = 0x101bbb258;  /* 0x100539788 */
    *(uint64_t *)(frame + 0x1510) = 0x101a2a2e0;  /* 0x100539790 */
    *(uint64_t *)(frame + 0x157c) = 0x10c2b;  /* 0x100539794 */
    *(uint64_t *)(frame + 0x1550) = 0x101a2a2e0;  /* 0x1005397a0 */
    *(uint64_t *)(frame + 0x154c) = 0x10cb0;  /* 0x1005397a4 */
    *(uint64_t *)(frame + 0x1540) = 0x101a2a2e0;  /* 0x1005397a8 */
    *(uint64_t *)(frame + 0x1570) = 0x101bbb228;  /* 0x1005397ac */
    *(uint64_t *)(frame + 0x1560) = 0x101bbb238;  /* 0x1005397b8 */
    *(uint64_t *)(frame + 0x1580) = 0x101a2a2e0;  /* 0x1005397c0 */
    *(uint64_t *)(frame + 0x15fc) = 0x10c23;  /* 0x1005397c4 */
    *(uint64_t *)(frame + 0x15c0) = 0x101a2a2e0;  /* 0x1005397c8 */
    *(uint64_t *)(frame + 0x15bc) = 0x10c27;  /* 0x1005397d0 */
    *(uint64_t *)(frame + 0x1590) = 0x101a2a2e0;  /* 0x1005397d4 */
    *(uint64_t *)(frame + 0x158c) = 0x10cb0;  /* 0x1005397d8 */
    *(uint64_t *)(frame + 0x15b0) = 0x101bbb208;  /* 0x1005397e4 */
    *(uint64_t *)(frame + 0x15a0) = 0x101bbb218;  /* 0x1005397f0 */
    *(uint64_t *)(frame + 0x15e0) = 0x101bbb1f8;  /* 0x1005397fc */
    *(uint64_t *)(frame + 0x15d0) = 0x101a2a2e0;  /* 0x100539804 */
    *(uint64_t *)(frame + 0x15cc) = 0x10cb3;  /* 0x100539808 */
    *(uint64_t *)(frame + 0x15f0) = 0x101bbb1e8;  /* 0x100539814 */
    *(uint64_t *)(frame + 0x1600) = 0x101a2a2e0;  /* 0x100539820 */
    *(uint64_t *)(frame + 0x1670) = 0x101bbb1a8;  /* 0x100539824 */
    *(uint64_t *)(frame + 0x161c) = 0x10c21;  /* 0x100539830 */
    *(uint64_t *)(frame + 0x1610) = 0x101a2a2e0;  /* 0x100539834 */
    *(uint64_t *)(frame + 0x160c) = 0x10cb7;  /* 0x100539838 */
    *(uint64_t *)(frame + 0x1da0) = 0x101a2a2e0;  /* 0x10053983c */
    *(uint64_t *)(frame + 0x1640) = 0x101bbb1c8;  /* 0x100539840 */
    *(uint64_t *)(frame + 0x1630) = 0x101bbb1d8;  /* 0x10053984c */
    *(uint64_t *)(frame + 0x1620) = 0x101a2a2e0;  /* 0x100539850 */
    *(uint64_t *)(frame + 0x1660) = 0x101bbb1b8;  /* 0x10053985c */
    *(uint64_t *)(frame + 0x1650) = 0x101a2a2e0;  /* 0x100539860 */
    *(uint64_t *)(frame + 0x164c) = 0x10c1e;  /* 0x100539868 */
    *(uint64_t *)(frame + 0x168c) = 0x10c21;  /* 0x100539874 */
    *(uint64_t *)(frame + 0x1680) = 0x101a2a2e0;  /* 0x100539878 */
    *(uint64_t *)(frame + 0x167c) = 0x10c1b;  /* 0x100539880 */
    *(uint64_t *)(frame + 0x16b0) = 0x101bbb188;  /* 0x100539888 */
    *(uint64_t *)(frame + 0x16a0) = 0x101bbb198;  /* 0x100539894 */
    *(uint64_t *)(frame + 0x1690) = 0x101a2a2e0;  /* 0x100539898 */
    *(uint64_t *)(frame + 0x16cc) = 0x10cb7;  /* 0x1005398a4 */
    *(uint64_t *)(frame + 0x16c0) = 0x101a2a2e0;  /* 0x1005398b0 */
    *(uint64_t *)(frame + 0x1720) = 0x101bbb148;  /* 0x1005398b4 */
    *(uint64_t *)(frame + 0x16f0) = 0x101bbb168;  /* 0x1005398b8 */
    *(uint64_t *)(frame + 0x16e0) = 0x101bbb178;  /* 0x1005398c4 */
    *(uint64_t *)(frame + 0x16d0) = 0x101a2a2e0;  /* 0x1005398c8 */
    *(uint64_t *)(frame + 0x1710) = 0x101bbb158;  /* 0x1005398d4 */
    *(uint64_t *)(frame + 0x1700) = 0x101a2a2e0;  /* 0x1005398d8 */
    *(uint64_t *)(frame + 0x16fc) = 0x10c13;  /* 0x1005398e0 */
    *(uint64_t *)(frame + 0x175c) = 0x10c0c;  /* 0x1005398ec */
    *(uint64_t *)(frame + 0x1730) = 0x101a2a2e0;  /* 0x1005398f0 */
    *(uint64_t *)(frame + 0x172c) = 0x10c0f;  /* 0x1005398f8 */
    *(uint64_t *)(frame + 0x1750) = 0x101bbb128;  /* 0x100539904 */
    *(uint64_t *)(frame + 0x1740) = 0x101bbb138;  /* 0x100539910 */
    *(uint64_t *)(frame + 0x17bc) = 0x10c06;  /* 0x100539914 */
    *(uint64_t *)(frame + 0x1770) = 0x101a2a2e0;  /* 0x100539920 */
    *(uint64_t *)(frame + 0x176c) = 0x10be7;  /* 0x100539924 */
    *(uint64_t *)(frame + 0x1760) = 0x101a2a2e0;  /* 0x100539928 */
    *(uint64_t *)(frame + 0x1790) = 0x101bbb118;  /* 0x100539934 */
    *(uint64_t *)(frame + 0x1780) = 0x101a2a2e0;  /* 0x100539938 */
    *(uint64_t *)(frame + 0x177c) = 0x10c0a;  /* 0x100539940 */
    *(uint64_t *)(frame + 0x17b0) = 0x101bbb0f8;  /* 0x100539948 */
    *(uint64_t *)(frame + 0x17a0) = 0x101bbb108;  /* 0x100539954 */
    *(uint64_t *)(frame + 0x182c) = 0x10bfe;  /* 0x10053995c */
    *(uint64_t *)(frame + 0x17d0) = 0x101bbb0e8;  /* 0x100539968 */
    *(uint64_t *)(frame + 0x17c0) = 0x101a2a2e0;  /* 0x100539970 */
    *(uint64_t *)(frame + 0x17ec) = 0x10c03;  /* 0x100539974 */
    *(uint64_t *)(frame + 0x17e0) = 0x101bbb0d8;  /* 0x100539980 */
    *(uint64_t *)(frame + 0x1d9c) = 0x10b9d;  /* 0x10053998c */
    *(uint64_t *)(frame + 0x1810) = 0x101bbb0b8;  /* 0x100539990 */
    *(uint64_t *)(frame + 0x1800) = 0x101bbb0c8;  /* 0x10053999c */
    *(uint64_t *)(frame + 0x17f0) = 0x101a2a2e0;  /* 0x1005399a0 */
    *(uint64_t *)(frame + 0x1820) = 0x101bbb0a8;  /* 0x1005399ac */
    *(uint64_t *)(frame + 0x1830) = 0x101a2a2e0;  /* 0x1005399b8 */
    *(uint64_t *)(frame + 0x1d70) = 0x101a2a2e0;  /* 0x1005399bc */
    *(uint64_t *)(frame + 0x1850) = 0x101bbb088;  /* 0x1005399c0 */
    *(uint64_t *)(frame + 0x1840) = 0x101bbb098;  /* 0x1005399cc */
    *(uint64_t *)(frame + 0x187c) = 0x10bf8;  /* 0x1005399d4 */
    *(uint64_t *)(frame + 0x1870) = 0x101bbb068;  /* 0x1005399e0 */
    *(uint64_t *)(frame + 0x1880) = 0x101a2a2e0;  /* 0x1005399e8 */
    *(uint64_t *)(frame + 0x18fc) = 0x10bef;  /* 0x1005399ec */
    *(uint64_t *)(frame + 0x18bc) = 0x10bf4;  /* 0x1005399f4 */
    *(uint64_t *)(frame + 0x1890) = 0x101a2a2e0;  /* 0x1005399f8 */
    *(uint64_t *)(frame + 0x188c) = 0x10bf7;  /* 0x100539a00 */
    *(uint64_t *)(frame + 0x18b0) = 0x101bbb048;  /* 0x100539a0c */
    *(uint64_t *)(frame + 0x18a0) = 0x101bbb058;  /* 0x100539a18 */
    *(uint64_t *)(frame + 0x18d0) = 0x101bbb038;  /* 0x100539a24 */
    *(uint64_t *)(frame + 0x18c0) = 0x101a2a2e0;  /* 0x100539a30 */
    *(uint64_t *)(frame + 0x18f0) = 0x101bbb018;  /* 0x100539a34 */
    *(uint64_t *)(frame + 0x18e0) = 0x101bbb028;  /* 0x100539a40 */
    *(uint64_t *)(frame + 0x1d20) = 0x101a2a2e0;  /* 0x100539a4c */
    *(uint64_t *)(frame + 0x1920) = 0x101bbaff8;  /* 0x100539a50 */
    *(uint64_t *)(frame + 0x1910) = 0x101bbb008;  /* 0x100539a5c */
    *(uint64_t *)(frame + 0x1900) = 0x101a2a2e0;  /* 0x100539a60 */
    *(uint64_t *)(frame + 0x1940) = 0x101bbafe8;  /* 0x100539a6c */
    *(uint64_t *)(frame + 0x1930) = 0x101a2a2e0;  /* 0x100539a70 */
    *(uint64_t *)(frame + 0x192c) = 0x10bea;  /* 0x100539a78 */
    *(uint64_t *)(frame + 0x196c) = 0x10be6;  /* 0x100539a80 */
    *(uint64_t *)(frame + 0x1960) = 0x101a2a2e0;  /* 0x100539a8c */
    *(uint64_t *)(frame + 0x195c) = 0x10be7;  /* 0x100539a90 */
    *(uint64_t *)(frame + 0x1990) = 0x101bbafb8;  /* 0x100539a98 */
    *(uint64_t *)(frame + 0x1980) = 0x101bbafc8;  /* 0x100539aa4 */
    *(uint64_t *)(frame + 0x1970) = 0x101a2a2e0;  /* 0x100539aa8 */
    *(uint64_t *)(frame + 0x1a10) = 0x101bbaf48;  /* 0x100539ab4 */
    *(uint64_t *)(frame + 0x19a0) = 0x101a2a2e0;  /* 0x100539ab8 */
    *(uint64_t *)(frame + 0x199c) = 0x10be3;  /* 0x100539ac0 */
    *(uint64_t *)(frame + 0x19c0) = 0x101bbaf98;  /* 0x100539acc */
    *(uint64_t *)(frame + 0x19b0) = 0x101bbafa8;  /* 0x100539ad8 */
    *(uint64_t *)(frame + 0x19e0) = 0x101bbaf78;  /* 0x100539ae4 */
    *(uint64_t *)(frame + 0x19d0) = 0x101bbaf88;  /* 0x100539af0 */
    *(uint64_t *)(frame + 0x1a00) = 0x101bbaf58;  /* 0x100539afc */
    *(uint64_t *)(frame + 0x19f0) = 0x101bbaf68;  /* 0x100539b08 */
    *(uint64_t *)(frame + 0x1a30) = 0x101bbaf38;  /* 0x100539b14 */
    *(uint64_t *)(frame + 0x1a20) = 0x101a2a2e0;  /* 0x100539b1c */
    *(uint64_t *)(frame + 0x1a1c) = 0x10bda;  /* 0x100539b20 */
    *(uint64_t *)(frame + 0x1a4c) = 0x10bd7;  /* 0x100539b24 */
    *(uint64_t *)(frame + 0x1a40) = 0x101bbaf28;  /* 0x100539b30 */
    *(uint64_t *)(frame + 0x1a50) = 0x101a2a2e0;  /* 0x100539b38 */
    *(uint64_t *)(frame + 0x1a9c) = 0x10b9a;  /* 0x100539b3c */
    *(uint64_t *)(frame + 0x1a70) = 0x101bbaf18;  /* 0x100539b48 */
    *(uint64_t *)(frame + 0x1a60) = 0x101a2a2e0;  /* 0x100539b4c */
    *(uint64_t *)(frame + 0x1a5c) = 0x10bda;  /* 0x100539b50 */
    *(uint64_t *)(frame + 0x1a90) = 0x101a2a2e0;  /* 0x100539b54 */
    *(uint64_t *)(frame + 0x1a8c) = 0x10bd3;  /* 0x100539b5c */
    *(uint64_t *)(frame + 0x1a80) = 0x101bbaf08;  /* 0x100539b68 */
    *(uint64_t *)(frame + 0x1ab0) = 0x101bbaef8;  /* 0x100539b78 */
    *(uint64_t *)(frame + 0x1aa0) = 0x101a2a2e0;  /* 0x100539b80 */
    *(uint64_t *)(frame + 0x1acc) = 0x10bcf;  /* 0x100539b84 */
    *(uint64_t *)(frame + 0x1ac0) = 0x101bbaee8;  /* 0x100539b90 */
    *(uint64_t *)(frame + 0x1afc) = 0x10bcc;  /* 0x100539b9c */
    *(uint64_t *)(frame + 0x1af0) = 0x101bbaec8;  /* 0x100539ba0 */
    *(uint64_t *)(frame + 0x1ae0) = 0x101bbaed8;  /* 0x100539bac */
    *(uint64_t *)(frame + 0x1ad0) = 0x101a2a2e0;  /* 0x100539bb0 */
    *(uint64_t *)(frame + 0x1b0c) = 0x10b9d;  /* 0x100539bc4 */
    *(uint64_t *)(frame + 0x1b00) = 0x101a2a2e0;  /* 0x100539bc8 */
    *(uint64_t *)(frame + 0x1d10) = 0x101bbad38;  /* 0x100539bcc */
    *(uint64_t *)(frame + 0x1b30) = 0x101bbaea8;  /* 0x100539bd0 */
    *(uint64_t *)(frame + 0x1b20) = 0x101bbaeb8;  /* 0x100539bdc */
    *(uint64_t *)(frame + 0x1b10) = 0x101a2a2e0;  /* 0x100539be0 */
    *(uint64_t *)(frame + 0x1b70) = 0x101bbae78;  /* 0x100539bec */
    *(uint64_t *)(frame + 0x1b40) = 0x101a2a2e0;  /* 0x100539bf0 */
    *(uint64_t *)(frame + 0x1b3c) = 0x10bc8;  /* 0x100539bf8 */
    *(uint64_t *)(frame + 0x1b60) = 0x101bbae88;  /* 0x100539c04 */
    *(uint64_t *)(frame + 0x1b50) = 0x101bbae98;  /* 0x100539c10 */
    *(uint64_t *)(frame + 0x1d00) = 0x101bbad48;  /* 0x100539c14 */
    *(uint64_t *)(frame + 0x1bac) = 0x10bc1;  /* 0x100539c1c */
    *(uint64_t *)(frame + 0x1b80) = 0x101a2a2e0;  /* 0x100539c20 */
    *(uint64_t *)(frame + 0x1b7c) = 0x10bc4;  /* 0x100539c28 */
    *(uint64_t *)(frame + 0x1ba0) = 0x101bbae58;  /* 0x100539c34 */
    *(uint64_t *)(frame + 0x1b90) = 0x101bbae68;  /* 0x100539c40 */
    *(uint64_t *)(frame + 0x1c2c) = 0x10bb8;  /* 0x100539c48 */
    *(uint64_t *)(frame + 0x1bc0) = 0x101bbae48;  /* 0x100539c54 */
    *(uint64_t *)(frame + 0x1bb0) = 0x101a2a2e0;  /* 0x100539c58 */
    *(uint64_t *)(frame + 0x1be0) = 0x101bbae28;  /* 0x100539c64 */
    *(uint64_t *)(frame + 0x1bd0) = 0x101bbae38;  /* 0x100539c70 */
    *(uint64_t *)(frame + 0x1c00) = 0x101bbae08;  /* 0x100539c7c */
    *(uint64_t *)(frame + 0x1bf0) = 0x101bbae18;  /* 0x100539c88 */
    *(uint64_t *)(frame + 0x1c20) = 0x101bbade8;  /* 0x100539c94 */
    *(uint64_t *)(frame + 0x1c10) = 0x101bbadf8;  /* 0x100539ca0 */
    *(uint64_t *)(frame + 0x1c40) = 0x101bbadd8;  /* 0x100539cb4 */
    *(uint64_t *)(frame + 0x1c30) = 0x101a2a2e0;  /* 0x100539cb8 */
    *(uint64_t *)(frame + 0x1cf0) = 0x101bbad58;  /* 0x100539cbc */
    *(uint64_t *)(frame + 0x1c5c) = 0x10bb4;  /* 0x100539cc4 */
    *(uint64_t *)(frame + 0x1c50) = 0x101bbadc8;  /* 0x100539cd0 */
    *(uint64_t *)(frame + 0x1ce0) = 0x101bbad68;  /* 0x100539cd4 */
    *(uint64_t *)(frame + 0x1c80) = 0x101bbada8;  /* 0x100539cd8 */
    *(uint64_t *)(frame + 0x1c70) = 0x101bbadb8;  /* 0x100539ce4 */
    *(uint64_t *)(frame + 0x1c60) = 0x101a2a2e0;  /* 0x100539ce8 */
    *(uint64_t *)(frame + 0x1ca0) = 0x101bbad98;  /* 0x100539cf4 */
    *(uint64_t *)(frame + 0x1c90) = 0x101a2a2e0;  /* 0x100539cf8 */
    *(uint64_t *)(frame + 0x1c8c) = 0x10bb1;  /* 0x100539d00 */
    *(uint64_t *)(frame + 0x1cc0) = 0x101a2a2e0;  /* 0x100539d04 */
    *(uint64_t *)(frame + 0x1cbc) = 0x10bae;  /* 0x100539d0c */
    *(uint64_t *)(frame + 0x1cb0) = 0x101bbad88;  /* 0x100539d18 */
    *(uint64_t *)(frame + 0x1cd0) = 0x101bbad78;  /* 0x100539d24 */
    *(uint64_t *)(frame + 0x87c) = 0x10aef;  /* 0x100539d2c */
    *(uint64_t *)(frame + 0x870) = 0x101a2a2e0;  /* 0x100539d30 */
    *(uint64_t *)(frame + 0x86c) = 0x10af4;  /* 0x100539d38 */
    *(uint64_t *)(frame + 0x860) = 0x101a2a2e0;  /* 0x100539d3c */
    *(uint64_t *)(frame + 0x85c) = 0x10af9;  /* 0x100539d44 */
    *(uint64_t *)(frame + 0x850) = 0x101a2a2e0;  /* 0x100539d48 */
    *(uint64_t *)(frame + 0x84c) = 0x10afc;  /* 0x100539d50 */
    *(uint64_t *)(frame + 0x840) = 0x101a2a2e0;  /* 0x100539d54 */
    *(uint64_t *)(frame + 0x83c) = 0x10b00;  /* 0x100539d5c */
    *(uint64_t *)(frame + 0x830) = 0x101a2a2e0;  /* 0x100539d60 */
    *(uint64_t *)(frame + 0x82c) = 0x10b04;  /* 0x100539d68 */
    *(uint64_t *)(frame + 0x820) = 0x101a2a2e0;  /* 0x100539d6c */
    *(uint64_t *)(frame + 0x81c) = 0x10b07;  /* 0x100539d74 */
    *(uint64_t *)(frame + 0x810) = 0x101a2a2e0;  /* 0x100539d78 */
    *(uint64_t *)(frame + 0x80c) = 0x10b0b;  /* 0x100539d80 */
    *(uint64_t *)(frame + 0x800) = 0x101a2a2e0;  /* 0x100539d84 */
    *(uint64_t *)(frame + 0x7fc) = 0x10b11;  /* 0x100539d8c */
    *(uint64_t *)(frame + 0x7f0) = 0x101a2a2e0;  /* 0x100539d90 */
    *(uint64_t *)(frame + 0x7ec) = 0x10b14;  /* 0x100539d98 */
    *(uint64_t *)(frame + 0x7e0) = 0x101a2a2e0;  /* 0x100539d9c */
    *(uint64_t *)(frame + 0x7dc) = 0x10b17;  /* 0x100539da4 */
    *(uint64_t *)(frame + 0x7d0) = 0x101a2a2e0;  /* 0x100539da8 */
    *(uint64_t *)(frame + 0x7cc) = 0x10b1a;  /* 0x100539db0 */
    *(uint64_t *)(frame + 0x7c0) = 0x101a2a2e0;  /* 0x100539db4 */
    *(uint64_t *)(frame + 0x7bc) = 0x10b1e;  /* 0x100539dbc */
    *(uint64_t *)(frame + 0x7b0) = 0x101a2a2e0;  /* 0x100539dc0 */
    *(uint64_t *)(frame + 0x7ac) = 0x10b24;  /* 0x100539dc8 */
    *(uint64_t *)(frame + 0x7a0) = 0x101a2a2e0;  /* 0x100539dcc */
    *(uint64_t *)(frame + 0x79c) = 0x10b27;  /* 0x100539dd4 */
    *(uint64_t *)(frame + 0x790) = 0x101a2a2e0;  /* 0x100539dd8 */
    *(uint64_t *)(frame + 0x78c) = 0x10b2a;  /* 0x100539de0 */
    *(uint64_t *)(frame + 0x780) = 0x101a2a2e0;  /* 0x100539de4 */
    *(uint64_t *)(frame + 0x77c) = 0x10b2d;  /* 0x100539dec */
    *(uint64_t *)(frame + 0x770) = 0x101a2a2e0;  /* 0x100539df0 */
    *(uint64_t *)(frame + 0x76c) = 0x10b30;  /* 0x100539df8 */
    *(uint64_t *)(frame + 0x760) = 0x101a2a2e0;  /* 0x100539dfc */
    *(uint64_t *)(frame + 0x75c) = 0x10b33;  /* 0x100539e04 */
    *(uint64_t *)(frame + 0x750) = 0x101a2a2e0;  /* 0x100539e08 */
    *(uint64_t *)(frame + 0x74c) = 0x10b37;  /* 0x100539e10 */
    *(uint64_t *)(frame + 0x740) = 0x101a2a2e0;  /* 0x100539e14 */
    *(uint64_t *)(frame + 0x73c) = 0x10b3a;  /* 0x100539e1c */
    *(uint64_t *)(frame + 0x730) = 0x101a2a2e0;  /* 0x100539e20 */
    *(uint64_t *)(frame + 0x72c) = 0x10b3d;  /* 0x100539e28 */
    *(uint64_t *)(frame + 0x720) = 0x101a2a2e0;  /* 0x100539e2c */
    *(uint64_t *)(frame + 0x71c) = 0x10b41;  /* 0x100539e34 */
    *(uint64_t *)(frame + 0x710) = 0x101a2a2e0;  /* 0x100539e38 */
    *(uint64_t *)(frame + 0x70c) = 0x10b45;  /* 0x100539e40 */
    *(uint64_t *)(frame + 0x700) = 0x101a2a2e0;  /* 0x100539e44 */
    *(uint64_t *)(frame + 0x6fc) = 0x10b48;  /* 0x100539e4c */
    *(uint64_t *)(frame + 0x6f0) = 0x101a2a2e0;  /* 0x100539e50 */
    *(uint64_t *)(frame + 0x6ec) = 0x10b4c;  /* 0x100539e58 */
    *(uint64_t *)(frame + 0x6e0) = 0x101a2a2e0;  /* 0x100539e5c */
    *(uint64_t *)(frame + 0x6dc) = 0x10b4f;  /* 0x100539e64 */
    *(uint64_t *)(frame + 0x6d0) = 0x101a2a2e0;  /* 0x100539e68 */
    *(uint64_t *)(frame + 0x6cc) = 0x10b52;  /* 0x100539e70 */
    *(uint64_t *)(frame + 0x6c0) = 0x101a2a2e0;  /* 0x100539e74 */
    *(uint64_t *)(frame + 0x6bc) = 0x10b55;  /* 0x100539e7c */
    *(uint64_t *)(frame + 0x6b0) = 0x101a2a2e0;  /* 0x100539e80 */
    *(uint64_t *)(frame + 0x6ac) = 0x10b58;  /* 0x100539e88 */
    *(uint64_t *)(frame + 0x6a0) = 0x101a2a2e0;  /* 0x100539e8c */
    *(uint64_t *)(frame + 0x69c) = 0x10b5b;  /* 0x100539e94 */
    *(uint64_t *)(frame + 0x690) = 0x101a2a2e0;  /* 0x100539e98 */
    *(uint64_t *)(frame + 0x68c) = 0x10b5e;  /* 0x100539ea0 */
    *(uint64_t *)(frame + 0x680) = 0x101a2a2e0;  /* 0x100539ea4 */
    *(uint64_t *)(frame + 0x67c) = 0x10b61;  /* 0x100539eac */
    *(uint64_t *)(frame + 0x670) = 0x101a2a2e0;  /* 0x100539eb0 */
    *(uint64_t *)(frame + 0x66c) = 0x10b64;  /* 0x100539eb8 */
    *(uint64_t *)(frame + 0x660) = 0x101a2a2e0;  /* 0x100539ebc */
    *(uint64_t *)(frame + 0x65c) = 0x10b67;  /* 0x100539ec4 */
    *(uint64_t *)(frame + 0x650) = 0x101a2a2e0;  /* 0x100539ec8 */
    *(uint64_t *)(frame + 0x64c) = 0x10b6a;  /* 0x100539ed0 */
    *(uint64_t *)(frame + 0x640) = 0x101a2a2e0;  /* 0x100539ed4 */
    *(uint64_t *)(frame + 0x63c) = 0x10b6e;  /* 0x100539edc */
    *(uint64_t *)(frame + 0x630) = 0x101a2a2e0;  /* 0x100539ee0 */
    *(uint64_t *)(frame + 0x62c) = 0x10b72;  /* 0x100539ee8 */
    *(uint64_t *)(frame + 0x620) = 0x101a2a2e0;  /* 0x100539eec */
    *(uint64_t *)(frame + 0x61c) = 0x10b76;  /* 0x100539ef4 */
    *(uint64_t *)(frame + 0x610) = 0x101a2a2e0;  /* 0x100539ef8 */
    *(uint64_t *)(frame + 0x60c) = 0x10b79;  /* 0x100539f00 */
    *(uint64_t *)(frame + 0x600) = 0x101a2a2e0;  /* 0x100539f04 */
    *(uint64_t *)(frame + 0x5fc) = 0x10b7c;  /* 0x100539f0c */
    *(uint64_t *)(frame + 0x5f0) = 0x101a2a2e0;  /* 0x100539f10 */
    *(uint64_t *)(frame + 0x5ec) = 0x10b7f;  /* 0x100539f18 */
    *(uint64_t *)(frame + 0x5e0) = 0x101a2a2e0;  /* 0x100539f1c */
    *(uint64_t *)(frame + 0x5dc) = 0x10b82;  /* 0x100539f24 */
    *(uint64_t *)(frame + 0x5d0) = 0x101a2a2e0;  /* 0x100539f28 */
    *(uint64_t *)(frame + 0x5cc) = 0x10b86;  /* 0x100539f30 */
    *(uint64_t *)(frame + 0x5c0) = 0x101a2a2e0;  /* 0x100539f34 */
    *(uint64_t *)(frame + 0x5bc) = 0x10b89;  /* 0x100539f3c */
    *(uint64_t *)(frame + 0x5b0) = 0x101a2a2e0;  /* 0x100539f40 */
    *(uint64_t *)(frame + 0x5ac) = 0x10b8c;  /* 0x100539f48 */
    *(uint64_t *)(frame + 0x5a0) = 0x101a2a2e0;  /* 0x100539f4c */
    *(uint64_t *)(frame + 0x59c) = 0x10b92;  /* 0x100539f54 */
    *(uint64_t *)(frame + 0x590) = 0x101a2a2e0;  /* 0x100539f58 */
    *(uint64_t *)(frame + 0x58c) = 0x10b95;  /* 0x100539f60 */
    *(uint64_t *)(frame + 0x580) = 0x101a2a2e0;  /* 0x100539f64 */
    *(uint64_t *)(frame + 0x57c) = 0x10b9b;  /* 0x100539f6c */
    *(uint64_t *)(frame + 0x570) = 0x101a2a2e0;  /* 0x100539f70 */
    *(uint64_t *)(frame + 0x56c) = 0x10b9e;  /* 0x100539f78 */
    *(uint64_t *)(frame + 0x560) = 0x101a2a2e0;  /* 0x100539f7c */
    *(uint64_t *)(frame + 0x55c) = 0x10ba2;  /* 0x100539f84 */
    *(uint64_t *)(frame + 0x550) = 0x101a2a2e0;  /* 0x100539f88 */
    *(uint64_t *)(frame + 0x54c) = 0x10ba5;  /* 0x100539f90 */
    *(uint64_t *)(frame + 0x540) = 0x101a2a2e0;  /* 0x100539f94 */
    *(uint64_t *)(frame + 0x53c) = 0x10ba8;  /* 0x100539f9c */
    *(uint64_t *)(frame + 0x530) = 0x101a2a2e0;  /* 0x100539fa0 */
    *(uint64_t *)(frame + 0x52c) = 0x10bab;  /* 0x100539fa8 */
    *(uint64_t *)(frame + 0x520) = 0x101a2a2e0;  /* 0x100539fac */
    *(uint64_t *)(frame + 0x51c) = 0x10baf;  /* 0x100539fb4 */
    *(uint64_t *)(frame + 0x510) = 0x101a2a2e0;  /* 0x100539fb8 */
    *(uint64_t *)(frame + 0x50c) = 0x10bb2;  /* 0x100539fc0 */
    *(uint64_t *)(frame + 0x500) = 0x101a2a2e0;  /* 0x100539fc4 */
    *(uint64_t *)(frame + 0x4fc) = 0x10bb6;  /* 0x100539fcc */
    *(uint64_t *)(frame + 0x4f0) = 0x101a2a2e0;  /* 0x100539fd0 */
    *(uint64_t *)(frame + 0x4ec) = 0x10bb9;  /* 0x100539fd8 */
    *(uint64_t *)(frame + 0x4e0) = 0x101a2a2e0;  /* 0x100539fdc */
    *(uint64_t *)(frame + 0x4dc) = 0x10bbc;  /* 0x100539fe4 */
    *(uint64_t *)(frame + 0x4d0) = 0x101a2a2e0;  /* 0x100539fe8 */
    *(uint64_t *)(frame + 0x4cc) = 0x10bbf;  /* 0x100539ff0 */
    *(uint64_t *)(frame + 0x4c0) = 0x101a2a2e0;  /* 0x100539ff4 */
    *(uint64_t *)(frame + 0x4bc) = 0x10bc2;  /* 0x100539ffc */
    *(uint64_t *)(frame + 0x4b0) = 0x101a2a2e0;  /* 0x10053a000 */
    *(uint64_t *)(frame + 0x4ac) = 0x10bc5;  /* 0x10053a008 */
    *(uint64_t *)(frame + 0x4a0) = 0x101a2a2e0;  /* 0x10053a00c */
    *(uint64_t *)(frame + 0x49c) = 0x10bc9;  /* 0x10053a014 */
    *(uint64_t *)(frame + 0x490) = 0x101a2a2e0;  /* 0x10053a018 */
    *(uint64_t *)(frame + 0x48c) = 0x10bcd;  /* 0x10053a020 */
    *(uint64_t *)(frame + 0x480) = 0x101a2a2e0;  /* 0x10053a024 */
    *(uint64_t *)(frame + 0x47c) = 0x10bd0;  /* 0x10053a02c */
    *(uint64_t *)(frame + 0x470) = 0x101a2a2e0;  /* 0x10053a030 */
    *(uint64_t *)(frame + 0x46c) = 0x10bd4;  /* 0x10053a038 */
    *(uint64_t *)(frame + 0x460) = 0x101a2a2e0;  /* 0x10053a03c */
    *(uint64_t *)(frame + 0x45c) = 0x10bd8;  /* 0x10053a044 */
    *(uint64_t *)(frame + 0x450) = 0x101a2a2e0;  /* 0x10053a048 */
    *(uint64_t *)(frame + 0x44c) = 0x10bdb;  /* 0x10053a050 */
    *(uint64_t *)(frame + 0x440) = 0x101a2a2e0;  /* 0x10053a054 */
    *(uint64_t *)(frame + 0x43c) = 0x10bde;  /* 0x10053a05c */
    *(uint64_t *)(frame + 0x430) = 0x101a2a2e0;  /* 0x10053a060 */
    *(uint64_t *)(frame + 0x42c) = 0x10be1;  /* 0x10053a068 */
    *(uint64_t *)(frame + 0x420) = 0x101a2a2e0;  /* 0x10053a06c */
    *(uint64_t *)(frame + 0x41c) = 0x10be4;  /* 0x10053a074 */
    *(uint64_t *)(frame + 0x410) = 0x101a2a2e0;  /* 0x10053a078 */
    *(uint64_t *)(frame + 0x40c) = 0x10be8;  /* 0x10053a080 */
    *(uint64_t *)(frame + 0x400) = 0x101a2a2e0;  /* 0x10053a084 */
    *(uint64_t *)(frame + 0x3fc) = 0x10bed;  /* 0x10053a08c */
    *(uint64_t *)(frame + 0x3f0) = 0x101a2a2e0;  /* 0x10053a090 */
    *(uint64_t *)(frame + 0x3ec) = 0x10bf0;  /* 0x10053a098 */
    *(uint64_t *)(frame + 0x3e0) = 0x101a2a2e0;  /* 0x10053a09c */
    *(uint64_t *)(frame + 0x3dc) = 0x10bf5;  /* 0x10053a0a4 */
    *(uint64_t *)(frame + 0x3d0) = 0x101a2a2e0;  /* 0x10053a0a8 */
    *(uint64_t *)(frame + 0x3cc) = 0x10bf9;  /* 0x10053a0b0 */
    *(uint64_t *)(frame + 0x3c0) = 0x101a2a2e0;  /* 0x10053a0b4 */
    *(uint64_t *)(frame + 0x3bc) = 0x10bfc;  /* 0x10053a0bc */
    *(uint64_t *)(frame + 0x3b0) = 0x101a2a2e0;  /* 0x10053a0c0 */
    *(uint64_t *)(frame + 0x3ac) = 0x10c00;  /* 0x10053a0c8 */
    *(uint64_t *)(frame + 0x3a0) = 0x101a2a2e0;  /* 0x10053a0cc */
    *(uint64_t *)(frame + 0x39c) = 0x10c04;  /* 0x10053a0d4 */
    *(uint64_t *)(frame + 0x390) = 0x101a2a2e0;  /* 0x10053a0d8 */
    *(uint64_t *)(frame + 0x38c) = 0x10c07;  /* 0x10053a0e0 */
    *(uint64_t *)(frame + 0x380) = 0x101a2a2e0;  /* 0x10053a0e4 */
    *(uint64_t *)(frame + 0x37c) = 0x10c0d;  /* 0x10053a0ec */
    *(uint64_t *)(frame + 0x370) = 0x101a2a2e0;  /* 0x10053a0f0 */
    *(uint64_t *)(frame + 0x36c) = 0x10c10;  /* 0x10053a0f8 */
    *(uint64_t *)(frame + 0x360) = 0x101a2a2e0;  /* 0x10053a0fc */
    *(uint64_t *)(frame + 0x35c) = 0x10c14;  /* 0x10053a104 */
    *(uint64_t *)(frame + 0x350) = 0x101a2a2e0;  /* 0x10053a108 */
    *(uint64_t *)(frame + 0x34c) = 0x10c18;  /* 0x10053a110 */
    *(uint64_t *)(frame + 0x340) = 0x101a2a2e0;  /* 0x10053a114 */
    *(uint64_t *)(frame + 0x33c) = 0x10c1c;  /* 0x10053a11c */
    *(uint64_t *)(frame + 0x330) = 0x101a2a2e0;  /* 0x10053a120 */
    *(uint64_t *)(frame + 0x32c) = 0x10c1f;  /* 0x10053a128 */
    *(uint64_t *)(frame + 0x320) = 0x101a2a2e0;  /* 0x10053a12c */
    *(uint64_t *)(frame + 0x31c) = 0x10c24;  /* 0x10053a134 */
    *(uint64_t *)(frame + 0x310) = 0x101a2a2e0;  /* 0x10053a138 */
    *(uint64_t *)(frame + 0x30c) = 0x10c28;  /* 0x10053a140 */
    *(uint64_t *)(frame + 0x300) = 0x101a2a2e0;  /* 0x10053a144 */
    *(uint64_t *)(frame + 0x2fc) = 0x10c2c;  /* 0x10053a14c */
    *(uint64_t *)(frame + 0x2f0) = 0x101a2a2e0;  /* 0x10053a150 */
    *(uint64_t *)(frame + 0x2ec) = 0x10c30;  /* 0x10053a158 */
    *(uint64_t *)(frame + 0x2e0) = 0x101a2a2e0;  /* 0x10053a15c */
    *(uint64_t *)(frame + 0x2dc) = 0x10c36;  /* 0x10053a164 */
    *(uint64_t *)(frame + 0x2d0) = 0x101a2a2e0;  /* 0x10053a168 */
    *(uint64_t *)(frame + 0x2cc) = 0x10c3b;  /* 0x10053a170 */
    *(uint64_t *)(frame + 0x2c0) = 0x101a2a2e0;  /* 0x10053a174 */
    *(uint64_t *)(frame + 0x2bc) = 0x10c41;  /* 0x10053a17c */
    *(uint64_t *)(frame + 0x2b0) = 0x101a2a2e0;  /* 0x10053a180 */
    *(uint64_t *)(frame + 0x2ac) = 0x10c46;  /* 0x10053a188 */
    *(uint64_t *)(frame + 0x2a0) = 0x101a2a2e0;  /* 0x10053a18c */
    *(uint64_t *)(frame + 0x29c) = 0x10c49;  /* 0x10053a194 */
    *(uint64_t *)(frame + 0x290) = 0x101a2a2e0;  /* 0x10053a198 */
    *(uint64_t *)(frame + 0x28c) = 0x10c4c;  /* 0x10053a1a0 */
    *(uint64_t *)(frame + 0x280) = 0x101a2a2e0;  /* 0x10053a1a4 */
    *(uint64_t *)(frame + 0x27c) = 0x10c4f;  /* 0x10053a1ac */
    *(uint64_t *)(frame + 0x270) = 0x101a2a2e0;  /* 0x10053a1b0 */
    *(uint64_t *)(frame + 0x26c) = 0x10c52;  /* 0x10053a1b8 */
    *(uint64_t *)(frame + 0x260) = 0x101a2a2e0;  /* 0x10053a1bc */
    *(uint64_t *)(frame + 0x25c) = 0x10c55;  /* 0x10053a1c4 */
    *(uint64_t *)(frame + 0x250) = 0x101a2a2e0;  /* 0x10053a1c8 */
    *(uint64_t *)(frame + 0x24c) = 0x10c58;  /* 0x10053a1d0 */
    *(uint64_t *)(frame + 0x240) = 0x101a2a2e0;  /* 0x10053a1d4 */
    *(uint64_t *)(frame + 0x23c) = 0x10c5d;  /* 0x10053a1dc */
    *(uint64_t *)(frame + 0x230) = 0x101a2a2e0;  /* 0x10053a1e0 */
    *(uint64_t *)(frame + 0x22c) = 0x10c61;  /* 0x10053a1e8 */
    *(uint64_t *)(frame + 0x220) = 0x101a2a2e0;  /* 0x10053a1ec */
    *(uint64_t *)(frame + 0x21c) = 0x10c65;  /* 0x10053a1f4 */
    *(uint64_t *)(frame + 0x210) = 0x101a2a2e0;  /* 0x10053a1f8 */
    *(uint64_t *)(frame + 0x20c) = 0x10c68;  /* 0x10053a200 */
    *(uint64_t *)(frame + 0x200) = 0x101a2a2e0;  /* 0x10053a204 */
    *(uint64_t *)(frame + 0x1fc) = 0x10c6c;  /* 0x10053a20c */
    *(uint64_t *)(frame + 0x1f0) = 0x101a2a2e0;  /* 0x10053a210 */
    *(uint64_t *)(frame + 0x1ec) = 0x10c70;  /* 0x10053a218 */
    *(uint64_t *)(frame + 0x1e0) = 0x101a2a2e0;  /* 0x10053a21c */
    *(uint64_t *)(frame + 0x1dc) = 0x10c73;  /* 0x10053a224 */
    *(uint64_t *)(frame + 0x1d0) = 0x101a2a2e0;  /* 0x10053a228 */
    *(uint64_t *)(frame + 0x1cc) = 0x10c76;  /* 0x10053a230 */
    *(uint64_t *)(frame + 0x1c0) = 0x101a2a2e0;  /* 0x10053a234 */
    *(uint64_t *)(frame + 0x1bc) = 0x10c79;  /* 0x10053a23c */
    *(uint64_t *)(frame + 0x1b0) = 0x101a2a2e0;  /* 0x10053a240 */
    *(uint64_t *)(frame + 0x1ac) = 0x10c7c;  /* 0x10053a248 */
    *(uint64_t *)(frame + 0x1a0) = 0x101a2a2e0;  /* 0x10053a24c */
    *(uint64_t *)(frame + 0x19c) = 0x10c7f;  /* 0x10053a254 */
    *(uint64_t *)(frame + 0x190) = 0x101a2a2e0;  /* 0x10053a258 */
    *(uint64_t *)(frame + 0x18c) = 0x10c82;  /* 0x10053a260 */
    *(uint64_t *)(frame + 0x180) = 0x101a2a2e0;  /* 0x10053a264 */
    *(uint64_t *)(frame + 0x17c) = 0x10c86;  /* 0x10053a26c */
    *(uint64_t *)(frame + 0x170) = 0x101a2a2e0;  /* 0x10053a270 */
    *(uint64_t *)(frame + 0x16c) = 0x10c89;  /* 0x10053a278 */
    *(uint64_t *)(frame + 0x160) = 0x101a2a2e0;  /* 0x10053a27c */
    *(uint64_t *)(frame + 0x15c) = 0x10c8d;  /* 0x10053a284 */
    *(uint64_t *)(frame + 0x150) = 0x101a2a2e0;  /* 0x10053a288 */
    *(uint64_t *)(frame + 0x14c) = 0x10c90;  /* 0x10053a290 */
    *(uint64_t *)(frame + 0x140) = 0x101a2a2e0;  /* 0x10053a294 */
    *(uint64_t *)(frame + 0x13c) = 0x10c93;  /* 0x10053a29c */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x10053a2a0 */
    *(uint64_t *)(frame + 0x12c) = 0x10c97;  /* 0x10053a2a8 */
    *(uint64_t *)(frame + 0x120) = 0x101a2a2e0;  /* 0x10053a2ac */
    *(uint64_t *)(frame + 0x11c) = 0x10c9b;  /* 0x10053a2b4 */
    *(uint64_t *)(frame + 0x110) = 0x101a2a2e0;  /* 0x10053a2b8 */
    *(uint64_t *)(frame + 0x10c) = 0x10ca0;  /* 0x10053a2c0 */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x10053a2c4 */
    *(uint64_t *)(frame + 0xfc) = 0x10ca3;  /* 0x10053a2cc */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x10053a2d0 */
    *(uint64_t *)(frame + 0xec) = 0x10ca7;  /* 0x10053a2d8 */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x10053a2dc */
    *(uint64_t *)(frame + 0xdc) = 0x10caa;  /* 0x10053a2e4 */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x10053a2e8 */
    *(uint64_t *)(frame + 0xcc) = 0x10cae;  /* 0x10053a2f0 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x10053a2f4 */
    *(uint64_t *)(frame + 0xbc) = 0x10cb1;  /* 0x10053a2fc */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x10053a300 */
    *(uint64_t *)(frame + 0xac) = 0x10cb4;  /* 0x10053a308 */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x10053a30c */
    *(uint64_t *)(frame + 0x9c) = 0x10cb8;  /* 0x10053a314 */
    *(uint64_t *)(frame + 0x90) = 0x101a2a2e0;  /* 0x10053a318 */
    *(uint64_t *)(frame + 0x8c) = 0x10cbb;  /* 0x10053a324 */
    *(uint64_t *)(frame + 0x80) = 0x101a2a2e0;  /* 0x10053a328 */
    *(uint64_t *)(frame + 0x7c) = 0x10cbe;  /* 0x10053a330 */
    if (((0x5e7fadbf & ~ 0xfe296c1e) - (0xfe296c1e & ~ 0x5e7fadbf) != 0xf948dce0 ) goto L_10053a364;  /* 0x10053a338 */
    goto L_10053a33c;  /* 0x10053a338 */
    *(uint64_t *)(frame + 0x5bc) = 0x1;  /* 0x10053a3bc */
    goto L_10053a3d0;  /* dispatch[1] */  /* 0x10053a3cc */
    *(uint64_t *)(frame + 0x60) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10053a3d0 */
    *(uint64_t *)(frame + 0x68) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10053a3d0 */
    *(uint64_t *)(frame + 0x58) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10053a3d8 */
    *(uint64_t *)(frame + 0x70) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10053a3ec */
    uint64_t t_a3f4 = sub_10062c3ac(frame + 0x100, a1, a2, a3, a4, a5);  /* 0x10053a3f4 */
    *(uint64_t *)(frame + 0x58c) = 0x0;  /* 0x10053a408 */
    goto L_10053a420;  /* dispatch[0] */  /* 0x10053a41c */
    *(uint64_t *)(frame + 0x57c) = 0x1;  /* 0x10053a4a0 */
    goto L_100544fec;  /* dispatch[1] */  /* 0x10053a4b4 */
    goto L_1005448e0;  /* 0x10053a4b8 */
L_10053a4bc:;
    __Unwind_Resume(x26, a1, a2);  /* 0x10053a4c0 */
    *(uint64_t *)(frame + 0xeac) = ((0x87123ed8 / 0xdaf7c842) madd 0xb78411cf | 0x4659cc24 < 0x8a8a80d9 ? 1 : 0);  /* 0x10053a508 */
    if (((0x87123ed8 / 0xdaf7c842) madd 0xb78411cf | 0x4659cc24 < 0x8a8a80d9 ) goto L_10053a520;  /* 0x10053a51c */
    goto L_10053a528;  /* 0x10053a51c */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10053a524 */
    /* 0x10053a550: umull x8, w8, w9 */
    _objc_release((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10053a578 */
    *(uint64_t *)(frame + 0xe9c) = 0x1;  /* 0x10053a57c */
    goto L_10053ddb0;  /* dispatch[1] */  /* 0x10053a58c */
    *(uint64_t *)(frame + 0x174c) = ((0xcc667e6 / 0xd1d6725b) | 0xbbfbfff4 + 0x9a4d1b41 < 0xaf700950 ? 1 : 0);  /* 0x10053a5d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1650)) + ((0xcc667e6 / 0xd1d6725b) | 0xbbfbfff4 + 0x9a4d1b41 < 0xaf700950 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053a5e8 */
    uint64_t t_a5ec = sub_1001850e0(0, a1, a2, a3, a4, a5);  /* 0x10053a5ec */
    uint64_t t_a5f0 = sub_1001850e0(t_a5ec, a1, a2, a3, a4, a5);  /* 0x10053a5f0 */
    *(uint64_t *)(frame + 0x286c) = ((0x24343261 / 0x6708fd5a) * 0x9c694ae5 != 0x20faa0ca ? 1 : 0);  /* 0x10053a624 */
    if (((0x24343261 / 0x6708fd5a) * 0x9c694ae5 != 0x20faa0ca ) goto L_10053a650;  /* 0x10053a648 */
    goto L_10053a64c;  /* 0x10053a648 */
    /* 0x10053a670: eon w8, w8, w12 */
    /* 0x10053a688: umull x8, w8, w9 */
    uint64_t v8_a690 = (0xb43dce6b & ~ 0x715697eb) + (0xb43dce6b & ~ 0x715697eb) - (0xb43dce6b & ~ 0x715697eb) & ~ 0x8472c6cd >> 0x6 >> 0x33 + 0x273f3624;  /* 0x10053a690 */
    *(uint64_t *)(frame + 0x285c) = (v8_a690 != 0xbf8c3166 ? 1 : 0);  /* 0x10053a6a8 */
    if ((v8_a690 != 0xbf8c3166 ) goto L_10053a6bc;  /* 0x10053a6b8 */
    goto L_10053a650;  /* 0x10053a6b8 */
    /* indirect call through 0x8008f0a30054040c */  /* 0x10053a6bc */
    *(uint64_t *)(frame + 0x283c) = 0x0;  /* 0x10053a704 */
    /* 0x10053a730: umull x8, w8, w9 */
    /* 0x10053a754: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x282c) = ((0x0 | ~ 0xc676e803) & ~ 0x0 >> 0x3a != 0x9df7133c ? 1 : 0);  /* 0x10053a76c */
    if (((0x0 | ~ 0xc676e803) & ~ 0x0 >> 0x3a != 0x9df7133c ) goto L_10053a780;  /* 0x10053a77c */
    goto L_10053a714;  /* 0x10053a77c */
    _getpid();  /* 0x10053a780 */
    /* 0x10053a7cc: eon w9, w8, w10 */
    uint64_t v8_a7d0 = 0xa13b1b4 | ~ (0x2545018 & ~ (0xdad5dd3c & ~ 0x265c72d9)) | ~ 0xaf2511 | ~ (0x2545018 & ~ (0xdad5dd3c & ~ 0x265c72d9)) | 0xaf2511;  /* 0x10053a7d0 */
    *(uint64_t *)(frame + 0x281c) = ((v8_a7d0 & ~ (0x2545018 & ~ (0xdad5dd3c & ~ 0x265c72d9)) | ~ 0xaf2511) | 0xde2d5a29 == 0xd51e6893 ? 1 : 0);  /* 0x10053a7f4 */
    uint64_t v8_a800 = dispatch_table_101bba5b8[((v8_a7d0 & ~ (0x2545018 & ~ (0xdad5dd3c & ~ 0x265c72d9)) | ~ 0xaf2511) | 0xde2d5a29 == 0xd51e6893 ? 1 : 0)];  /* 0x10053a800 */
    goto *(v8_a800);  /* unresolved indirect jump */  /* 0x10053a818 */
    *(uint64_t *)(frame + 0x280c) = 0x0;  /* 0x10053a84c */
    goto L_10053a860;  /* dispatch[0] */  /* 0x10053a85c */
    *(uint64_t *)(frame + 0x27ec) = 0x1;  /* 0x10053a89c */
    uint64_t v8_a8e8 = (0x8aaa4eb2 | ~ 0xed5c66f3 + 0xed5c66f3) - 0xcb89fa1f + 0x1030beca3 + 0x1 + 0x61559678 - (0x61559678 & (0x8aaa4eb2 | ~ 0xed5c66f3 + 0xed5c66f3) - 0xcb89fa1f + 0x1030beca3 + 0x1);  /* 0x10053a8e8 */
    *(uint64_t *)(frame + 0x27dc) = (v8_a8e8 != 0xb31a38f6 ? 1 : 0);  /* 0x10053a8fc */
    if ((v8_a8e8 != 0xb31a38f6 ) goto L_10053a910;  /* 0x10053a90c */
    goto L_10053a8b8;  /* 0x10053a90c */
    *(uint64_t *)(frame + 0x27cc) = (0 > 0x0 ? 1 : 0);  /* 0x10053a918 */
    if ((0 > 0x0 ) goto L_10053a92c;  /* 0x10053a928 */
    goto L_10053a934;  /* 0x10053a928 */
    _kill(0, 0x9, a2);  /* 0x10053a930 */
    uint64_t v8_a97c = (0x258d7558 & ~ 0x4c4db60b) << 0x1 - 0x69c0c353 + 0x40bbaa52 - (0x40bbaa52 & (0x258d7558 & ~ 0x4c4db60b) << 0x1 - 0x69c0c353);  /* 0x10053a97c */
    *(uint64_t *)(frame + 0x27bc) = (v8_a97c > 0x70d0a6c7 ? 1 : 0);  /* 0x10053a990 */
    uint64_t v8_a9d8 = (frame + 0x100) & ~ (0x5e31f9f9 / 0xd99d49b) | 0x290971c7 | (0x5e31f9f9 / 0xd99d49b) | 0x290971c7 & ~ (frame + 0x100) ^ (frame + 0x100) & ~ 0x29377ef0 | (0x29377ef0 & ~ (frame + 0x100));  /* 0x10053a9d8 */
    *(uint64_t *)(frame + 0x27ac) = ((v8_a9d8 | w27) madd (v8_a9d8 & w27) > 0xe8d56d60 ? 1 : 0);  /* 0x10053aa04 */
    if (((v8_a9d8 | w27) madd (v8_a9d8 & w27) > 0xe8d56d60 ) goto L_10053a9a0;  /* 0x10053aa14 */
    goto L_10053aa18;  /* 0x10053aa14 */
    uint64_t v8_aa64 = (0xd9c2091f & ~ (0x399cb739 & ~ 0xf1ccda93 - 0x101ed24e3) - 0xca8bbd42 - 0x8d994443 + 0xca8bbd42) | (0x399cb739 & ~ 0xf1ccda93 - 0x101ed24e3) - 0xca8bbd42 - 0x8d994443 + 0xca8bbd42 & ~ 0xd9c2091f;  /* 0x10053aa64 */
    *(uint64_t *)(frame + 0x278c) = ((v8_aa64 + 0xfa921992) < 0xf7d8ab12 ? 1 : 0);  /* 0x10053aa84 */
    if (((v8_aa64 + 0xfa921992) < 0xf7d8ab12 ) goto L_10053aab4;  /* 0x10053aaa8 */
    goto L_10053aaac;  /* 0x10053aaa8 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x0;  /* 0x10053aab0 */
    /* 0x10053aad0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0x0;  /* 0x10053aaf0 */
    *(uint64_t *)(frame + 0x277c) = 0x0;  /* 0x10053aaf4 */
    goto L_10053ab08;  /* dispatch[0] */  /* 0x10053ab04 */
    *(uint64_t *)(frame + 0x275c) = ((0xbe1f0000 & ~ 0x86bbeb6da2c90000 - 0xbe1f0000 + 0x86bbeb6d1cd60000) == 0x2b580000 ? 1 : 0);  /* 0x10053ab58 */
    *(uint64_t *)(frame + 0x274c) = 0x0;  /* 0x10053ab60 */
    goto *(0x8008f0a30053ab74);  /* unresolved indirect jump */  /* 0x10053ab70 */
    _nanosleep((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a2);  /* 0x10053ab7c */
    *(uint64_t *)(frame + 0x271c) = ((0xa2c7c824 / 0xcdd837a0) ^ 0xb910000 + 0xe270000 & 0x55a10000 < 0x99120000 ? 1 : 0);  /* 0x10053abc8 */
    uint64_t v8_ac0c = (frame + 0x100) & ~ 0xac0c2ff3d040000 | (0xac0c2ff3d040000 & ~ (frame + 0x100)) ^ (frame + 0x100) & ~ 0x1 | (0x1 & ~ (frame + 0x100));  /* 0x10053ac0c */
    uint64_t v9_ac24 = (v8_ac0c | ~ (0xac0c2ff3d040000 | ~ 0x1)) | ~ (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 * (v8_ac0c | ~ (0xac0c2ff3d040000 | ~ 0x1)) & ~ (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10053ac24 */
    uint64_t v8_ac30 = (v8_ac0c | ~ (0xac0c2ff3d040000 | ~ 0x1)) | (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 madd (v8_ac0c | ~ (0xac0c2ff3d040000 | ~ 0x1)) & (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10053ac30 */
    *(uint64_t *)(frame + 0x270c) = (v8_ac30 < 0x227b0000 ? 1 : 0);  /* 0x10053ac44 */
    if ((v8_ac30 < 0x227b0000 ) goto L_1001b067c;  /* 0x10053ac54 */
    goto L_1001b0600;  /* 0x10053ac54 */
    *(uint64_t *)(frame + 0x26fc) = (0 == 0x0 ? 1 : 0);  /* 0x10053ac60 */
    switch ((0 == 0x0 ? 1 : 0)) {  /* table 0x101bba728 */  /* 0x10053ac70 */
    }
    uint64_t t_ac74 = (uint64_t)___error(0, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a2);  /* 0x10053ac74 */
    uint64_t v9_acc8 = (0xe7570000 | ~ (0x8d1fded | ~ 0x9443842c)) madd (0xe7570000 & ~ (0x8d1fded | ~ 0x9443842c)) & 0x4af80000 + (0xe7570000 | ~ (0x8d1fded | ~ 0x9443842c)) madd (0xe7570000 & ~ (0x8d1fded | ~ 0x9443842c)) | 0x4af80000;  /* 0x10053acc8 */
    *(uint64_t *)(frame + 0x26dc) = ((0x689b0000 & ~ v9_acc8) | (v9_acc8 & ~ 0x689b0000) < 0x77590000 ? 1 : 0);  /* 0x10053acf0 */
    if (((0x689b0000 & ~ v9_acc8) | (v9_acc8 & ~ 0x689b0000) < 0x77590000 ) goto L_1001b067c;  /* 0x10053ad04 */
    goto L_1001b0600;  /* 0x10053ad04 */
    /* 0x10053ad18: eon w9, w9, w10 */
    uint64_t v9_ad2c = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - (0x5514fc16 & ~ w26) | ~ (0x5514fc16 | ~ w26);  /* 0x10053ad2c */
    *(uint64_t *)(frame + 0x26cc) = ((v9_ad2c | 0x7c870000) < 0x71a60000 ? 1 : 0);  /* 0x10053ad4c */
    if (((v9_ad2c | 0x7c870000) < 0x71a60000 ) goto L_10053c7b0;  /* 0x10053ad5c */
    goto L_10053c7b0;  /* 0x10053ad5c */
    uint64_t v9_ad9c = (0x48480000 & ~ 0x786dfc3f) | (0x786dfc3f & ~ 0x48480000) ^ (0x48480000 & ~ 0x91c9e10b) | (0x91c9e10b & ~ 0x48480000) | ~ (0x786dfc3f | ~ 0x91c9e10b);  /* 0x10053ad9c */
    /* 0x10053adac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x26ac) = ((v9_ad9c >> 0x0) >> 0x0 | 0x0 > 0x2a840000 ? 1 : 0);  /* 0x10053adcc */
    *(uint64_t *)(frame + 0x269c) = 0x0;  /* 0x10053ae0c */
    goto L_1001b0600;  /* dispatch[0] */  /* 0x10053ae1c */
    *(uint64_t *)(frame + 0x268c) = ((*(uint32_t *)(t_ac74)) == 0x0 ? 1 : 0);  /* 0x10053ae28 */
    if (((*(uint32_t *)(t_ac74)) == 0x0 ) goto L_1001b067c;  /* 0x10053ae38 */
    goto L_1001b0600;  /* 0x10053ae38 */
    *(uint64_t *)(frame + 0x266c) = 0x1;  /* 0x10053ae94 */
    *(uint64_t *)(frame + 0x265c) = ((0x4000000 | ~ 0x3fffd057fccd6d8) + 0x45070000 > 0x7bb20000 ? 1 : 0);  /* 0x10053aef8 */
    if (((0x4000000 | ~ 0x3fffd057fccd6d8) + 0x45070000 > 0x7bb20000 ) goto L_10053e8c4;  /* 0x10053af08 */
    goto L_10053e950;  /* 0x10053af08 */
    goto L_10053da98;  /* 0x10053af14 */
L_10053af18:;
    uint64_t v10_afa0 = ((0xa410000 | (0xffffffffe59693ac & ~ 0xa430000)) ^ 0x2800000 | ~ (0xffffffff4e4993ac | ~ 0x9f00000) | 0xdd330000 == 0x9a460000 ? 1 : 0);  /* 0x10053afa0 */
    *(uint64_t *)(frame + 0x249c) = v10_afa0;  /* 0x10053afa4 */
    /* 0x10053afe8: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x248c) = 0x0;  /* 0x10053aff8 */
    goto L_1005447d4;  /* dispatch[0] */  /* 0x10053b008 */
    uint64_t t_b014 = sub_1008fb168(frame + 0x100, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, a2, a3, a4, a5);  /* 0x10053b014 */
L_10053b01c:;
    _objc_release(frame + 0x100);  /* 0x10053b020 */
    goto L_100542d90;  /* 0x10053b024 */
L_10053b028:;
    uint64_t v11_b040 = (*(uint32_t *)(0x9a0c0000 + 0xc9c)) + 0x11e654dd + (*(uint32_t *)(0x9a0c0000 + 0xc9c)) + 0x11e654dd ^ 0x9c060000 - (*(uint32_t *)(0x9a0c0000 + 0xc9c)) + 0x11e654dd & ~ 0x9c060000;  /* 0x10053b040 */
    *(uint64_t *)(frame + 0x34ec) = ((v11_b040 + 0xd7030000) < 0xdef30000 ? 1 : 0);  /* 0x10053b060 */
    if (((v11_b040 + 0xd7030000) < 0xdef30000 ) goto L_10053b074;  /* 0x10053b070 */
    goto L_10053b028;  /* 0x10053b070 */
    *(uint64_t *)(frame + 0x34cc) = 0x0;  /* 0x10053b0dc */
    goto L_10053b108;  /* dispatch[0] */  /* 0x10053b104 */
    uint64_t v15_b138 = (0x9ccc0000 & ~ 0x7ce6b856c5c00000) | (0x7ce6b856c5c00000 & ~ 0x9ccc0000) ^ (0x9ccc0000 & ~ 0x64310000) | (0x64310000 & ~ 0x9ccc0000);  /* 0x10053b138 */
    *(uint64_t *)(frame + 0x34bc) = ((v15_b138 | ~ (0x7ce6b856c5c00000 | ~ 0x64310000)) > 0xffb30000 ? 1 : 0);  /* 0x10053b14c */
    if (((v15_b138 | ~ (0x7ce6b856c5c00000 | ~ 0x64310000)) > 0xffb30000 ) goto L_10053b108;  /* 0x10053b15c */
    goto L_10053b160;  /* 0x10053b15c */
    _objc_retain(frame + 0x100);  /* 0x10053b16c */
    _objc_sync_enter(0, 0x64310000 & ~ 0x9ccc0000, a2);  /* 0x10053b170 */
    *(uint64_t *)(frame + 0x349c) = 0x1;  /* 0x10053b184 */
    goto L_10053b198;  /* dispatch[1] */  /* 0x10053b194 */
    *(uint64_t *)(frame + 0x346c) = 0x1;  /* 0x10053b1d4 */
    goto L_10053b1e8;  /* dispatch[1] */  /* 0x10053b1e4 */
    *(uint64_t *)(frame + 0x345c) = 0x1;  /* 0x10053b230 */
    goto L_10053b1e8;  /* dispatch[1] */  /* 0x10053b240 */
    *(uint64_t *)(frame + 0x343c) = 0x1;  /* 0x10053b29c */
    /* 0x10053b2c4: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x342c) = ((0x8000000 & ~ (0x8001418 & ~ 0x8ad30000)) == 0x1da00000 ? 1 : 0);  /* 0x10053b2e8 */
    if (((0x8000000 & ~ (0x8001418 & ~ 0x8ad30000)) == 0x1da00000 ) goto L_10053b2b8;  /* 0x10053b2f8 */
    goto L_10053b2fc;  /* 0x10053b2f8 */
L_10053b2fc:;
    uint64_t v9_b364 = (0x53720000 & ~ 0x474a514806f80000) | (0x474a514806f80000 & ~ 0x53720000) ^ 0xf25f0000 + 0x467a0000 - 0xbdbc0000 - 0x467a0000;  /* 0x10053b364 */
    *(uint64_t *)(frame + 0x340c) = (v9_b364 < 0xd9bc0000 ? 1 : 0);  /* 0x10053b378 */
    if ((v9_b364 < 0xd9bc0000 ) goto L_10053b38c;  /* 0x10053b388 */
    goto L_10053b38c;  /* 0x10053b388 */
    /* 0x10053b3c0: umull x10, w9, w10 */
    uint64_t v10_b3dc = (0x8c461a3d & ~ 0x1c7994b0 - 0x11c85a8ca) + 0x41bb0000 - 0x12750000 + 0x12750000 >> 0x0 & ~ 0xaa750000 * (0xaa750000 & ~ (0x8c461a3d & ~ 0x1c7994b0 - 0x11c85a8ca) + 0x41bb0000 - 0x12750000 + 0x12750000);  /* 0x10053b3dc */
    uint64_t v9_b3e8 = (0xaa750000 | (0x8c461a3d & ~ 0x1c7994b0 - 0x11c85a8ca) + 0x41bb0000 - 0x12750000 + 0x12750000) madd (0xaa750000 & (0x8c461a3d & ~ 0x1c7994b0 - 0x11c85a8ca) + 0x41bb0000 - 0x12750000 + 0x12750000);  /* 0x10053b3e8 */
    *(uint64_t *)(frame + 0x33fc) = (v9_b3e8 < 0xd14c0000 ? 1 : 0);  /* 0x10053b3fc */
    if ((v9_b3e8 < 0xd14c0000 ) goto L_10053b410;  /* 0x10053b40c */
    goto L_10053b38c;  /* 0x10053b40c */
    *(uint64_t *)(frame + 0x33dc) = 0x1;  /* 0x10053b488 */
    goto L_10053b49c;  /* dispatch[1] */  /* 0x10053b498 */
    *(uint64_t *)(frame + 0x33cc) = 0x0;  /* 0x10053b4b4 */
    goto L_10053b4c8;  /* dispatch[0] */  /* 0x10053b4c4 */
    *(uint64_t *)(frame + 0x48) = @selector(length);  /* 0x10053b4d0 */
    *(uint64_t *)(frame + 0x33ac) = 0x0;  /* 0x10053b52c */
    /* 0x10053b564: umull x15, w15, w13 */
    uint64_t v15_b57c = (0xe3190000 & ~ (0xc6c1d1c8 | ~ 0x95a5291f + 0x95a5291f) madd 0xdeba0000 >> 0x0) | (0xc6c1d1c8 | ~ 0x95a5291f + 0x95a5291f) madd 0xdeba0000 >> 0x0 & ~ 0xe3190000;  /* 0x10053b57c */
    *(uint64_t *)(frame + 0x339c) = ((v15_b57c ^ (0xe3190000 & ~ 0xf6b90000) | (0xf6b90000 & ~ 0xe3190000)) < 0xa4240000 ? 1 : 0);  /* 0x10053b590 */
    if (((v15_b57c ^ (0xe3190000 & ~ 0xf6b90000) | (0xf6b90000 & ~ 0xe3190000)) < 0xa4240000 ) goto L_10053b550;  /* 0x10053b5a0 */
    goto L_10053b5a4;  /* 0x10053b5a0 */
    [0 length:a2];  /* 0x10053b5a8 */
    *(uint64_t *)(frame + 0x338c) = 0x1;  /* 0x10053b614 */
    goto L_1001b067c;  /* dispatch[1] */  /* 0x10053b628 */
    uint64_t v10_b654 = (0x1c030000 | ~ (0xe340df9a | ~ 0x1e176d47) & ~ 0x2004d02) & ~ (0x1c030000 & ~ (0xe340df9a | ~ 0x1e176d47) & ~ 0x2004d02);  /* 0x10053b654 */
    *(uint64_t *)(frame + 0x337c) = ((v10_b654 | 0x7c780000) madd (v10_b654 & 0x7c780000) + 0xc1890000 < 0xfd8c0000 ? 1 : 0);  /* 0x10053b68c */
    if (((v10_b654 | 0x7c780000) madd (v10_b654 & 0x7c780000) + 0xc1890000 < 0xfd8c0000 ) goto L_10053c690;  /* 0x10053b69c */
    goto L_10053c690;  /* 0x10053b69c */
    uint64_t v10_b6ec = (0x37dc0000 & ~ 0x726f0f20) | (0x726f0f20 & ~ 0x37dc0000) ^ (0x37dc0000 & ~ 0x642451ec) | (0x642451ec & ~ 0x37dc0000) | 0x97fb0000;  /* 0x10053b6ec */
    *(uint64_t *)(frame + 0x335c) = ((v10_b6ec & ~ 0xa62d0000) << 0x0 - (v10_b6ec ^ 0xa62d0000) * 0x4e170000 < 0x84f70000 ? 1 : 0);  /* 0x10053b724 */
    *(uint64_t *)(frame + 0x334c) = 0x0;  /* 0x10053b778 */
    goto L_10053b850;  /* dispatch[0] */  /* 0x10053b788 */
    *(uint64_t *)(frame + 0x333c) = (0 == 0x0 ? 1 : 0);  /* 0x10053b794 */
    if ((0 == 0x0 ) goto L_10053b894;  /* 0x10053b7a4 */
    goto L_10053b850;  /* 0x10053b7a4 */
    uint64_t t_b7ac = sub_100238df0(0, frame + 0x0, a2, a3, a4, a5);  /* 0x10053b7ac */
    uint64_t t_b7b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b7ac);  /* 0x10053b7b4 */
    *(uint64_t *)(frame + 0x40) = t_b7b4;  /* 0x10053b7b8 */
    uint64_t v9_b824 = ((0xbcb1efab | ~ 0x736f0000) & 0x44bc0000 | (0xbcb1efab | ~ 0x736f0000) & ~ 0x44bc0000 - 0xcf380000 - 0xda800000 == 0x73740000 ? 1 : 0);  /* 0x10053b824 */
    *(uint64_t *)(frame + 0x324c) = v9_b824;  /* 0x10053b828 */
    *(uint64_t *)(frame + 0x323c) = 0x0;  /* 0x10053b880 */
    goto L_1001b0600;  /* dispatch[0] */  /* 0x10053b890 */
    *(uint64_t *)(frame + 0x321c) = ((0x26550ccaf8ea0000 & ~ 0x26550ccaf3030000) & 0xdd750000 == 0x988f0000 ? 1 : 0);  /* 0x10053b8e0 */
    if (((0x26550ccaf8ea0000 & ~ 0x26550ccaf3030000) & 0xdd750000 == 0x988f0000 ) goto L_10053bb20;  /* 0x10053b8f0 */
    goto L_10053bb20;  /* 0x10053b8f0 */
    /* 0x10053b918: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x320c) = ((0xb7fabff3 & ~ 0xb7e83fe2) >> 0x0 | 0x14ad0000 * 0xde750000 < 0x2860000 ? 1 : 0);  /* 0x10053b948 */
    if (((0xb7fabff3 & ~ 0xb7e83fe2) >> 0x0 | 0x14ad0000 * 0xde750000 < 0x2860000 ) goto L_10053bb20;  /* 0x10053b958 */
    goto L_10053bb60;  /* 0x10053b958 */
    [t_b7b4 count:a2];  /* 0x10053b96c */
    /* 0x10053b9a8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x31dc) = ((0x4943b8d / 0x87a7c08a) >> 0x0 | 0xbadc0000 * 0xf24d0000 > 0xdde60000 ? 1 : 0);  /* 0x10053b9d8 */
    *(uint64_t *)(frame + 0x31cc) = ((0xdc7329d0 & ~ 0xe50000) | ~ (0xdc7329d0 | ~ 0xe50000) + 0xb7a90000 - 0xd9c20000 - 0xb7a90000 < 0x727c0000 ? 1 : 0);  /* 0x10053ba30 */
    uint64_t v15_ba38 = dispatch_table_101bb9fb8[((0xdc7329d0 & ~ 0xe50000) | ~ (0xdc7329d0 | ~ 0xe50000) + 0xb7a90000 - 0xd9c20000 - 0xb7a90000 < 0x727c0000 ? 1 : 0)];  /* 0x10053ba38 */
    goto *(v15_ba38);  /* unresolved indirect jump */  /* 0x10053ba40 */
    *(uint64_t *)(frame + 0x31bc) = (0 == 0x0 ? 1 : 0);  /* 0x10053ba50 */
    if ((0 == 0x0 ) goto L_10053bd4c;  /* 0x10053ba60 */
    goto L_10053bcd8;  /* 0x10053ba60 */
    /* 0x10053ba94: umull x10, w10, w11 */
    uint64_t v10_bae0 = (0x6a840000 & ~ 0x5ef87ff9) | (0x5ef87ff9 & ~ 0x6a840000) ^ 0xd0520000 | ~ (0x5ef87ff9 | ~ 0xbad60000) & ~ 0x27f50000 << 0x0;  /* 0x10053bae0 */
    uint64_t v10_bae4 = v10_bae0 - (0x6a840000 & ~ 0x5ef87ff9) | (0x5ef87ff9 & ~ 0x6a840000) ^ 0xd0520000 | ~ (0x5ef87ff9 | ~ 0xbad60000) ^ 0x27f50000;  /* 0x10053bae4 */
    *(uint64_t *)(frame + 0x311c) = (v10_bae4 < 0x66ef0000 ? 1 : 0);  /* 0x10053baf8 */
    *(uint64_t *)(frame + 0x310c) = ((0x6ea90304 & ~ 0x5bbf0000) << 0x0 - 0x35160304 > 0x68c70000 ? 1 : 0);  /* 0x10053bb4c */
    if (((0x6ea90304 & ~ 0x5bbf0000) << 0x0 - 0x35160304 > 0x68c70000 ) goto L_10053bfe8;  /* 0x10053bb5c */
    goto L_10053bfe8;  /* 0x10053bb5c */
    uint64_t t_bb6c = sub_1001b04a0(0x1018dd000, 0x0, a2, a3, a4, a5);  /* 0x10053bb6c */
    uint64_t t_bb74 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bb6c);  /* 0x10053bb74 */
    *(uint64_t *)(frame + 0x10) = t_bb74;  /* 0x10053bb78 */
    *(uint64_t *)(frame + 0x30fc) = ((0x9000000 | (0x3d205572bd6228e0 & ~ 0x9860000)) + 0x4d7c0000 > 0x27570000 ? 1 : 0);  /* 0x10053bc04 */
    /* 0x10053bc44: umull x16, w15, w12 */
    *(uint64_t *)(frame + 0x30ec) = 0x1;  /* 0x10053bc64 */
    goto L_10053c01c;  /* dispatch[1] */  /* 0x10053bc74 */
    *(uint64_t *)(frame + 0x30cc) = ((0x42a4a90e & ~ 0x8d27268) | (0x8d27268 & ~ 0x42a4a90e) | 0xb29d0000 & 0xb39d0000 > 0xe63c0000 ? 1 : 0);  /* 0x10053bcc4 */
    uint64_t v9_bccc = dispatch_table_101bba068[((0x42a4a90e & ~ 0x8d27268) | (0x8d27268 & ~ 0x42a4a90e) | 0xb29d0000 & 0xb39d0000 > 0xe63c0000 ? 1 : 0)];  /* 0x10053bccc */
    goto *(v9_bccc);  /* unresolved indirect jump */  /* 0x10053bcd4 */
    *(uint64_t *)(frame + 0x30bc) = 0x0;  /* 0x10053bd38 */
    goto L_10053c218;  /* dispatch[0] */  /* 0x10053bd48 */
    *(uint64_t *)(frame + 0x309c) = 0x0;  /* 0x10053bda8 */
    uint64_t v14_bde0 = (0xfd5f0000 & ~ (0xc45678c1 / 0xbd0cedb) + 0xb9b70000) | (0xc45678c1 / 0xbd0cedb) + 0xb9b70000 & ~ 0xfd5f0000 | 0xb2eb0000;  /* 0x10053bde0 */
    *(uint64_t *)(frame + 0x308c) = (v14_bde0 > 0xbc520000 ? 1 : 0);  /* 0x10053bdec */
    if ((v14_bde0 > 0xbc520000 ) goto L_10053c134;  /* 0x10053bdfc */
    goto L_10053c0ec;  /* 0x10053bdfc */
    id r_be10 = objc_msgSend(t_b7b4, frame + 0x100);  /* 0x10053be10 */
    _objc_retainAutoreleasedReturnValue(r_be10);  /* 0x10053be18 */
    *(uint64_t *)(frame + 0x306c) = ((0xfeefa05f & ~ 0x1f660000) - (0x1f660000 & ~ 0xfeefa05f) > 0xc150000 ? 1 : 0);  /* 0x10053be7c */
    uint64_t v13_bec4 = (0x6f790000 & ~ (0xe977bd9f & ~ 0x49172d13)) | (0xe977bd9f & ~ 0x49172d13) & ~ 0x6f790000 ^ (0x6f790000 & ~ 0x4da30000) | (0x4da30000 & ~ 0x6f790000);  /* 0x10053bec4 */
    *(uint64_t *)(frame + 0x305c) = ((v13_bec4 | ~ (0xe977bd9f & ~ 0x49172d13) | ~ 0x4da30000) == 0xfec60000 ? 1 : 0);  /* 0x10053bed8 */
    if (((v13_bec4 | ~ (0xe977bd9f & ~ 0x49172d13) | ~ 0x4da30000) == 0xfec60000 ) goto L_10053c218;  /* 0x10053bee8 */
    goto L_10053c1cc;  /* 0x10053bee8 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x10053bef0 */
    uint64_t t_bef4 = sub_10062cba4(0, frame + 0x0, t_bb74, a3, a4, a5);  /* 0x10053bef4 */
    uint64_t t_befc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bef4);  /* 0x10053befc */
    *(uint64_t *)(frame + 0x18) = t_befc;  /* 0x10053bf00 */
    *(uint64_t *)(frame + 0x304c) = 0;  /* 0x10053bf14 */
    uint64_t v15_bf5c = (0xdec50000 | ~ (0x197b4e1c / 0x24f3be4)) & ~ (0xdec50000 & ~ (0x197b4e1c / 0x24f3be4)) + 0x4ea0000 & ~ 0x65bd0000 * (0x65bd0000 & ~ (0xdec50000 | ~ (0x197b4e1c / 0x24f3be4)) & ~ (0xdec50000 & ~ (0x197b4e1c / 0x24f3be4)) + 0x4ea0000);  /* 0x10053bf5c */
    uint64_t v14_bf68 = (0xdec50000 | ~ (0x197b4e1c / 0x24f3be4)) & ~ (0xdec50000 & ~ (0x197b4e1c / 0x24f3be4)) + 0x4ea0000 | 0x65bd0000 madd (0xdec50000 | ~ (0x197b4e1c / 0x24f3be4)) & ~ (0xdec50000 & ~ (0x197b4e1c / 0x24f3be4)) + 0x4ea0000 & 0x65bd0000;  /* 0x10053bf68 */
    *(uint64_t *)(frame + 0x303c) = (v14_bf68 > 0x20c40000 ? 1 : 0);  /* 0x10053bf74 */
    if ((v14_bf68 > 0x20c40000 ) goto L_10053c298;  /* 0x10053bf84 */
    goto L_10053c298;  /* 0x10053bf84 */
    /* 0x10053bfb8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x300c) = ((0x9428246 & ~ 0x4fd13959) << 0x0 - 0x4693bb1f >> 0x0 & 0x0 > 0xe7e20000 ? 1 : 0);  /* 0x10053bfd4 */
    if (((0x9428246 & ~ 0x4fd13959) << 0x0 - 0x4693bb1f >> 0x0 & 0x0 > 0xe7e20000 ) goto L_1005436e8;  /* 0x10053bfe4 */
    goto L_1005436e8;  /* 0x10053bfe4 */
    *(uint64_t *)(frame + 0x2ffc) = 0x0;  /* 0x10053bfec */
    goto *(0x8008f0a3005436e8);  /* unresolved indirect jump */  /* 0x10053bffc */
    *(uint64_t *)(frame + 0x2fec) = 0x1;  /* 0x10053c008 */
    goto L_1001b067c;  /* dispatch[1] */  /* 0x10053c018 */
    /* 0x10053c070: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2f9c) = ((0x2942301a / 0x3c8734c2) & ~ 0xc1f90000 + 0x2c8a0000 - 0x2dd20000 - 0x2c8a0000 >> 0x0 > 0xf29d0000 ? 1 : 0);  /* 0x10053c088 */
    uint64_t v11_c090 = dispatch_table_101a2a2e0[((0x2942301a / 0x3c8734c2) & ~ 0xc1f90000 + 0x2c8a0000 - 0x2dd20000 - 0x2c8a0000 >> 0x0 > 0xf29d0000 ? 1 : 0)];  /* 0x10053c090 */
    goto *(v11_c090);  /* unresolved indirect jump */  /* 0x10053c0a0 */
    *(uint64_t *)(frame + 0x2f8c) = ((0x1e310000 & ~ 0x192619b7454039d0) | (0x192619b7454039d0 & ~ 0x1e310000) + 0x963a0000 > 0x66770000 ? 1 : 0);  /* 0x10053c0d8 */
    uint64_t v11_c0e0 = dispatch_table_101bba148[((0x1e310000 & ~ 0x192619b7454039d0) | (0x192619b7454039d0 & ~ 0x1e310000) + 0x963a0000 > 0x66770000 ? 1 : 0)];  /* 0x10053c0e0 */
    goto *(v11_c0e0);  /* unresolved indirect jump */  /* 0x10053c0e8 */
    *(uint64_t *)(frame + 0x2f8c) = ((0x1e310000 & ~ 0x192619b7454039d0) | (0x192619b7454039d0 & ~ 0x1e310000) + 0x963a0000 > 0x66770000 ? 1 : 0);  /* 0x10053c120 */
    uint64_t v11_c128 = dispatch_table_101bba148[((0x1e310000 & ~ 0x192619b7454039d0) | (0x192619b7454039d0 & ~ 0x1e310000) + 0x963a0000 > 0x66770000 ? 1 : 0)];  /* 0x10053c128 */
    goto *(v11_c128);  /* unresolved indirect jump */  /* 0x10053c130 */
    uint64_t v11_c18c = (0x4d0c4f26 / 0x964dd56a) * 0x76a10000 | 0x9ebe0000 madd (0x4d0c4f26 / 0x964dd56a) * 0x76a10000 & 0x9ebe0000 | ~ 0xe54e0000;  /* 0x10053c18c */
    uint64_t v9_c190 = (0x4d0c4f26 / 0x964dd56a) * 0x76a10000 | 0x9ebe0000 madd (0x4d0c4f26 / 0x964dd56a) * 0x76a10000 & 0x9ebe0000 & ~ 0xe54e0000;  /* 0x10053c190 */
    *(uint64_t *)(frame + 0x2f6c) = ((v11_c18c & ~ v9_c190) > 0x44350000 ? 1 : 0);  /* 0x10053c1ac */
    *(uint64_t *)(frame + 0x2f5c) = 0x1;  /* 0x10053c204 */
    goto L_100544574;  /* dispatch[1] */  /* 0x10053c214 */
    *(uint64_t *)(frame + 0x2f3c) = 0x1;  /* 0x10053c26c */
    goto L_100544454;  /* dispatch[1] */  /* 0x10053c294 */
    *(uint64_t *)(frame + 0x2f2c) = ((0x54290000 & ~ 0x88180000) - (0x88180000 & ~ 0x54290000) < 0x401a0000 ? 1 : 0);  /* 0x10053c2c8 */
    if (((0x54290000 & ~ 0x88180000) - (0x88180000 & ~ 0x54290000) < 0x401a0000 ) goto L_100544454;  /* 0x10053c2d8 */
    goto L_10054394c;  /* 0x10053c2d8 */
    *(uint64_t *)(frame + 0x2f0c) = ((0x62f0224a & ~ 0xc0d081) - (0xc0d081 & ~ 0x62f0224a) | 0x1d230000 madd 0x8bff0000 > 0x3a7e0000 ? 1 : 0);  /* 0x10053c33c */
    uint64_t v10_c348 = dispatch_table_101bba198[((0x62f0224a & ~ 0xc0d081) - (0xc0d081 & ~ 0x62f0224a) | 0x1d230000 madd 0x8bff0000 > 0x3a7e0000 ? 1 : 0)];  /* 0x10053c348 */
    goto *(v10_c348);  /* unresolved indirect jump */  /* 0x10053c350 */
    /* 0x10053c374: eon w10, w10, w11 */
    uint64_t v10_c3ac = (0xd5c8ebf8 | ~ 0xa53c0000) & 0x5ee30000 | (0xd5c8ebf8 | ~ 0xa53c0000) & ~ 0x5ee30000 | 0x97460000 & ~ (0xd5c8ebf8 | ~ 0xa53c0000) & 0x5ee30000 | (0xd5c8ebf8 | ~ 0xa53c0000) & ~ 0x5ee30000 ^ 0x97460000;  /* 0x10053c3ac */
    *(uint64_t *)(frame + 0x332c) = (v10_c3ac < 0x4a170000 ? 1 : 0);  /* 0x10053c3c0 */
    uint64_t v14_c418 = ((0xe06f0000 | ~ 0xfda0d7ad + 0x1faaad7ad) | 0x57830000 madd (0xe06f0000 | ~ 0xfda0d7ad + 0x1faaad7ad) & 0x57830000 < 0x2030000 ? 1 : 0);  /* 0x10053c418 */
    *(uint64_t *)(frame + 0x331c) = v14_c418;  /* 0x10053c41c */
    goto *(dispatch_101bb9ee8[v14_c418]);  /* table 101bb9ee8, 64 entries; first: 0x10053b8f4, 0x10053b8f4, 0x10053b95c, 0x10053b8f4, 0x10053b9f8, 0x10053b9f8 ... */  /* 0x10053c42c */
    *(uint64_t *)(frame + 0x330c) = a0;  /* 0x10053c438 */
    goto *(dispatch_101bb9ef8[a0]);  /* table 101bb9ef8, 64 entries; first: 0x10053b95c, 0x10053b8f4, 0x10053b9f8, 0x10053b9f8, 0x10053b9f8, 0x10053ba44 ... */  /* 0x10053c448 */
    uint64_t v8_c49c = ((0x1c399a9b | ~ 0xed26113a) & ~ (0x1c399a9b & ~ 0xed26113a) - 0xc2a10000 + 0x91a50000 & 0x1af00000 > 0x3a4e0000 ? 1 : 0);  /* 0x10053c49c */
    *(uint64_t *)(frame + 0x32fc) = v8_c49c;  /* 0x10053c4a0 */
    goto *(dispatch_101a2a2e0[v8_c49c]);  /* table 101a2a2e0, 9 entries; first: 0x1001b0600, 0x1001b067c, 0x1001b067c, 0x1001b06f8, 0x1001b0744, 0x1001b0744 ... */  /* 0x10053c4b0 */
    /* 0x10053c4d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x32ec) = ((0xbac5d22c / 0xe8799f8b) >> 0x0 + 0x11860000 | 0xe6230000 < 0xc99a0000 ? 1 : 0);  /* 0x10053c508 */
    if (((0xbac5d22c / 0xe8799f8b) >> 0x0 + 0x11860000 | 0xe6230000 < 0xc99a0000 ) goto L_1001b067c;  /* 0x10053c518 */
    goto L_1001b0600;  /* 0x10053c518 */
    uint64_t t_c51c = sub_10086ea94(*(uint64_t *)(0x10207b000 + 0x138), frame + 0x0, t_bb74, a3, a4, a5);  /* 0x10053c51c */
    *(uint64_t *)(frame + 0xd2c) = 0x0;  /* 0x10053c548 */
    goto *(0x8008248f001b067c);  /* unresolved indirect jump */  /* 0x10053c55c */
    uint64_t t_c560 = sub_101715538(t_c51c, frame + 0x0, t_bb74, a3, a4, a5);  /* 0x10053c560 */
    goto L_10053b2fc;  /* 0x10053c564 */
L_10053c568:;
    uint64_t t_c568 = sub_1017157bc(t_c560, frame + 0x0, t_bb74, a3, a4, a5);  /* 0x10053c568 */
    uint64_t v9_c5a8 = (0x9f64804b & ~ 0xa6ebfd37) << 0x0 - 0x398f7d7c + (0x9f64804b & ~ 0xa6ebfd37) << 0x0 - 0x398f7d7c ^ 0xa510000 - (0x9f64804b & ~ 0xa6ebfd37) << 0x0 - 0x398f7d7c & ~ 0xa510000;  /* 0x10053c5a8 */
    uint64_t v9_c5f8 = ((0x7dd60000 & ~ v9_c5a8) | (v9_c5a8 & ~ 0x7dd60000) ^ 0xa3260000 | ~ (v9_c5a8 | ~ 0xde290000) & 0xef260000 < 0x7b1c0000 ? 1 : 0);  /* 0x10053c5f8 */
    *(uint64_t *)(frame + 0x2fcc) = v9_c5f8;  /* 0x10053c5fc */
    *(uint64_t *)(frame + 0x2fbc) = ((0x626989fe / 0x6f0c8fa7) + 0xadb90000 - (0xadb90000 & (0x626989fe / 0x6f0c8fa7)) | 0xbbff0000 > 0xc13f0000 ? 1 : 0);  /* 0x10053c640 */
    uint64_t v13_c648 = dispatch_table_101bba128[((0x626989fe / 0x6f0c8fa7) + 0xadb90000 - (0xadb90000 & (0x626989fe / 0x6f0c8fa7)) | 0xbbff0000 > 0xc13f0000 ? 1 : 0)];  /* 0x10053c648 */
    goto *(v13_c648);  /* unresolved indirect jump */  /* 0x10053c650 */
    *(uint64_t *)(frame + 0x327c) = 0x0;  /* 0x10053c668 */
    uint64_t v14_c6ac = (0x337847c0 & ~ 0x240ce4c2) | (0x240ce4c2 & ~ 0x337847c0) | 0x8d180000 & ~ (0xcb5c0000 ^ (0x337847c0 & ~ 0x240ce4c2) | (0x240ce4c2 & ~ 0x337847c0) | 0x8d180000);  /* 0x10053c6ac */
    /* 0x10053c6b4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x326c) = ((v14_c6ac >> 0x0) >> 0x0 != 0xb7970000 ? 1 : 0);  /* 0x10053c6c4 */
    if (((v14_c6ac >> 0x0) >> 0x0 != 0xb7970000 ) goto L_1001b067c;  /* 0x10053c6d4 */
    goto L_1001b0600;  /* 0x10053c6d4 */
    *(uint64_t *)(frame + 0x250c) = 0x1;  /* 0x10053c710 */
    goto L_100544e44;  /* dispatch[1] */  /* 0x10053c720 */
    uint64_t v9_c768 = (0x1420f03b / 0x574c3e27) + (0x1420f03b / 0x574c3e27) & 0x52e20000 - 0x52e20000 & ~ 0xcb980000 - (0xcb980000 & ~ (0x1420f03b / 0x574c3e27) + (0x1420f03b / 0x574c3e27) & 0x52e20000 - 0x52e20000);  /* 0x10053c768 */
    /* 0x10053c774: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x25cc) = ((v9_c768 >> 0x0) < 0xa6420000 ? 1 : 0);  /* 0x10053c790 */
    *(uint64_t *)(frame + 0x25bc) = 0x0;  /* 0x10053c7d8 */
    goto L_1001b0600;  /* dispatch[0] */  /* 0x10053c7e8 */
    *(uint64_t *)(frame + 0x319c) = 0x0;  /* 0x10053c858 */
    uint64_t v15_c894 = (0xdfc7a9db / 0x1f4ee14) + (0xdfc7a9db / 0x1f4ee14) ^ 0xe1310000 - (0xdfc7a9db / 0x1f4ee14) & ~ 0xe1310000 + 0xd8620000 - (0xd8620000 & (0xdfc7a9db / 0x1f4ee14) + (0xdfc7a9db / 0x1f4ee14) ^ 0xe1310000 - (0xdfc7a9db / 0x1f4ee14) & ~ 0xe1310000);  /* 0x10053c894 */
    *(uint64_t *)(frame + 0x318c) = ((v15_c894 - 0xc800000) - 0xaf570000 + 0xc800000 > 0xeaa90000 ? 1 : 0);  /* 0x10053c8ac */
    if (((v15_c894 - 0xc800000) - 0xaf570000 + 0xc800000 > 0xeaa90000 ) goto L_10053be00;  /* 0x10053c8bc */
    goto L_10053bdc4;  /* 0x10053c8bc */
    /* 0x10053c90c: umull x10, w10, w11 */
    uint64_t v10_c924 = (0x903434f7 & ~ 0xe0877c67 - 0x903434f7 + 0x70b34890) * 0x3dd80000 >> 0x0 & ~ 0x51f70000 - (0x51f70000 & ~ (0x903434f7 & ~ 0xe0877c67 - 0x903434f7 + 0x70b34890) * 0x3dd80000 >> 0x0);  /* 0x10053c924 */
    *(uint64_t *)(frame + 0x32bc) = (v10_c924 < 0x5edd0000 ? 1 : 0);  /* 0x10053c938 */
    /* 0x10053c96c: umull x15, w15, w12 */
    uint64_t v15_c998 = ((0xcbb40000 & ~ 0x9012dbff) | (0x9012dbff & ~ 0xcbb40000) ^ (0xcbb40000 & ~ 0x37080000) | (0x37080000 & ~ 0xcbb40000) < 0xe56d0000 ? 1 : 0);  /* 0x10053c998 */
    *(uint64_t *)(frame + 0x32ac) = v15_c998;  /* 0x10053c99c */
    goto *(dispatch_101a2a2e0[v15_c998]);  /* table 101a2a2e0, 9 entries; first: 0x1001b0600, 0x1001b067c, 0x1001b067c, 0x1001b06f8, 0x1001b0744, 0x1001b0744 ... */  /* 0x10053c9ac */
    uint64_t t_c9b8 = sub_1001b04a0((frame + 0x0) + 0xcbb40000, 0x0, t_bb74, a3, a4, a5);  /* 0x10053c9b8 */
    uint64_t t_c9c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c9b8);  /* 0x10053c9c0 */
    *(uint64_t *)(frame + 0x1f3c) = 0x0;  /* 0x10053c9d4 */
    *(uint64_t *)(frame + 0x1f2c) = 0x0;  /* 0x10053c9ec */
    goto L_100544e9c;  /* dispatch[0] */  /* 0x10053c9fc */
    uint64_t v9_ca50 = (0x4da80d7e / 0x44b326f3) - 0x4abf0000 ^ 0x39950000 & 0x39530000 | (0x4da80d7e / 0x44b326f3) - 0x4abf0000 ^ 0xc6280000 & ~ 0x39530000;  /* 0x10053ca50 */
    *(uint64_t *)(frame + 0x1f0c) = ((v9_ca50 ^ 0xe3690000) | ~ (0x4da80d7e / 0x44b326f3) - 0x4abf0000 ^ 0x39950000 | ~ 0xda3a0000 == 0x51770000 ? 1 : 0);  /* 0x10053ca80 */
    uint64_t v8_ca88 = dispatch_table_101bbac88[((v9_ca50 ^ 0xe3690000) | ~ (0x4da80d7e / 0x44b326f3) - 0x4abf0000 ^ 0x39950000 | ~ 0xda3a0000 == 0x51770000 ? 1 : 0)];  /* 0x10053ca88 */
    goto *(v8_ca88);  /* unresolved indirect jump */  /* 0x10053ca90 */
    _objc_retainAutorelease(t_c9c0, 0x0, t_bb74);  /* 0x10053ca98 */
    /* 0x10053cab8: umull x8, w8, w9 */
    _objc_retainAutorelease(t_c9c0, 0x0, t_bb74);  /* 0x10053caec */
    *(uint64_t *)(frame + 0x1efc) = ((0xfe1f400b & ~ 0xd416400b) < 0xeb130000 ? 1 : 0);  /* 0x10053caf0 */
    if (((0xfe1f400b & ~ 0xd416400b) < 0xeb130000 ) goto L_100544b48;  /* 0x10053cb00 */
    goto L_100543de8;  /* 0x10053cb00 */
    id r_cb14 = [t_c9c0 UTF8String:t_bb74];  /* 0x10053cb14 */
    *(uint64_t *)(frame + 0x1edc) = ((0xb2290000 & ~ 0x1da4177f20e7519c) | (0x1da4177f20e7519c & ~ 0xb2290000) == 0x2c270000 ? 1 : 0);  /* 0x10053cb64 */
    uint64_t v8_cb70 = dispatch_table_101a2a2e0[((0xb2290000 & ~ 0x1da4177f20e7519c) | (0x1da4177f20e7519c & ~ 0xb2290000) == 0x2c270000 ? 1 : 0)];  /* 0x10053cb70 */
    goto *(v8_cb70);  /* unresolved indirect jump */  /* 0x10053cb78 */
    uint64_t t_cb80 = sub_100825990(r_cb14, @selector(UTF8String), t_bb74, a3, a4, a5);  /* 0x10053cb80 */
    /* 0x10053cbac: umull x8, w8, w9 */
    uint64_t t_cbc8 = sub_100825990(r_cb14, @selector(UTF8String), t_bb74, a3, a4, a5);  /* 0x10053cbc8 */
    *(uint64_t *)(frame + 0x1ecc) = ((0x30c7d2d0 & ~ 0x4401c70b) | (0x4401c70b & ~ 0x30c7d2d0) + 0x2bda0000 >> 0x0 != 0xc6840000 ? 1 : 0);  /* 0x10053cbcc */
    uint64_t v8_cbd4 = dispatch_table_101a2a2e0[((0x30c7d2d0 & ~ 0x4401c70b) | (0x4401c70b & ~ 0x30c7d2d0) + 0x2bda0000 >> 0x0 != 0xc6840000 ? 1 : 0)];  /* 0x10053cbd4 */
    goto *(v8_cbd4);  /* unresolved indirect jump */  /* 0x10053cbdc */
    *(uint64_t *)(frame + 0x1eac) = ((0xf7bfd7fb & ~ 0xe38fd7fb) + 0xef190000 | 0xa9e10000 > 0xa55f0000 ? 1 : 0);  /* 0x10053cc30 */
    if (((0xf7bfd7fb & ~ 0xe38fd7fb) + 0xef190000 | 0xa9e10000 > 0xa55f0000 ) goto L_100544d58;  /* 0x10053cc48 */
    goto L_100540038;  /* 0x10053cc48 */
    *(uint64_t *)(frame + 0x1e9c) = 0x0;  /* 0x10053cc88 */
    goto L_1001b0600;  /* dispatch[0] */  /* 0x10053cc98 */
    *(uint64_t *)(frame + 0x1e9c) = 0x0;  /* 0x10053ccd8 */
    goto L_1001b0600;  /* dispatch[0] */  /* 0x10053cce8 */
    /* 0x10053cd14: umull x8, w8, w9 */
    /* 0x10053cd34: umull x8, w8, w9 */
    uint64_t v8_cd48 = ((0x766ffabe & ~ 0x664f7abe) >> 0x0 >> 0x0 ^ 0xc3650000 + (0x766ffabe & ~ 0x664f7abe) >> 0x0 >> 0x0 >> 0x0 > 0xf6ca0000 ? 1 : 0);  /* 0x10053cd48 */
    *(uint64_t *)(frame + 0x1e7c) = v8_cd48;  /* 0x10053cd4c */
    *(uint64_t *)(frame + 0x1e6c) = 0x0;  /* 0x10053cd54 */
    goto *(0x8008248f001b067c);  /* unresolved indirect jump */  /* 0x10053cd64 */
    *(uint64_t *)(frame + 0x1e5c) = (t_cbc8 == 0x0 ? 1 : 0);  /* 0x10053cd70 */
    if ((t_cbc8 == 0x0 ) goto L_100540210;  /* 0x10053cd84 */
    goto L_100540210;  /* 0x10053cd84 */
    uint64_t t_cd8c = sub_100008000(r_cb14, @selector(UTF8String), t_bb74, a3, a4, a5);  /* 0x10053cd8c */
    uint64_t t_cd90 = sub_1001badf4(t_cd8c, @selector(UTF8String), t_bb74, a3, a4, a5);  /* 0x10053cd90 */
    uint64_t t_cd98 = sub_100825990(r_cb14, @selector(UTF8String), t_bb74, a3, a4, a5);  /* 0x10053cd98 */
    *(uint64_t *)(frame + 0x1e3c) = ((0x3e32c7c2 / 0xcda919ef) | 0x7fee0000 > 0xc740000 ? 1 : 0);  /* 0x10053cdf4 */
    if (((0x3e32c7c2 / 0xcda919ef) | 0x7fee0000 > 0xc740000 ) goto L_100540304;  /* 0x10053ce04 */
    goto L_100540350;  /* 0x10053ce04 */
    goto L_10053e7a0;  /* 0x10053ce08 */
L_10053ce0c:;
    *(uint64_t *)(frame + 0xfac) = (t_cd98 == 0x0 ? 1 : 0);  /* 0x10053ce14 */
    goto *(*(uint64_t *)((*(uint64_t *)(a5 + 0xeb0)) + (t_cd98 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053ce28 */
    *(uint64_t *)(frame + 0xf9c) = 0x1;  /* 0x10053ce90 */
    /* 0x10053cebc: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0xf8c) = 0x1;  /* 0x10053cef0 */
    goto L_1001b067c;  /* dispatch[1] */  /* 0x10053cf00 */
    *(uint64_t *)(frame + 0x2c4c) = 0x0;  /* 0x10053cf3c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x2b50)) + 0x0));  /* unresolved indirect jump */  /* 0x10053cf5c */
L_10053cf60:;
    uint64_t v8_cf88 = (0xde7e29b1 & ~ 0x50eef3fd) - (0x50eef3fd & ~ 0xde7e29b1) & 0x4a4b0000 | (0xde7e29b1 & ~ 0x50eef3fd) - (0x50eef3fd & ~ 0xde7e29b1) & ~ 0x4a4b0000;  /* 0x10053cf88 */
    *(uint64_t *)(frame + 0x2c3c) = ((0x23d20000 | ~ (v8_cf88 | ~ 0xb8e30000)) != 0x20970000 ? 1 : 0);  /* 0x10053cfb0 */
    uint64_t v9_cfb8 = *(uint64_t *)((*(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x2b40)) + ((0x23d20000 | ~ (v8_cf88 | ~ 0xb8e30000)) != 0x20970000 ? 1 : 0));  /* 0x10053cfb8 */
    goto *(v9_cfb8);  /* unresolved indirect jump */  /* 0x10053cfc0 */
    goto L_10053cf60;  /* 0x10053cfc8 */
L_10053cfcc:;
    uint64_t v9_d004 = (0xd01f0000 & ~ 0xffffffffc2421329) | (0xffffffffc2421329 & ~ 0xd01f0000) ^ 0x335c0000 + (0xd01f0000 & ~ 0xffffffffc2421329) | (0xffffffffc2421329 & ~ 0xd01f0000) & 0x335c0000;  /* 0x10053d004 */
    *(uint64_t *)(frame + 0x2c1c) = ((v9_d004 & ~ (0x5b4e0000 ^ v9_d004)) > 0x2d840000 ? 1 : 0);  /* 0x10053d028 */
    /* 0x10053d064: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2c0c) = ((0xe239567f / 0x7c0e6530 + 0x3dfe0000) >> 0x0 >> 0x0 | 0xc7d10000 > 0x9ce20000 ? 1 : 0);  /* 0x10053d088 */
    if (((0xe239567f / 0x7c0e6530 + 0x3dfe0000) >> 0x0 >> 0x0 | 0xc7d10000 > 0x9ce20000 ) goto L_10053d530;  /* 0x10053d098 */
    goto L_10053d530;  /* 0x10053d098 */
    /* indirect call through *(uint64_t *)(frame + 0x0) */  /* 0x10053d09c */
    *(uint64_t *)(frame + 0x2bfc) = 0x0;  /* 0x10053d0e8 */
    /* 0x10053d128: eon w8, w8, w27 */
    uint64_t v8_d140 = ((0x1bb6ccb8a | ~ 0x7af60000) + (0x1bb6ccb8a | ~ 0x7af60000) - (0x1bb6ccb8a | ~ 0x7af60000) & ~ 0x0 < 0x704c0000 ? 1 : 0);  /* 0x10053d140 */
    *(uint64_t *)(frame + 0x2bec) = v8_d140;  /* 0x10053d144 */
    goto *(dispatch_101a2a2e0[v8_d140]);  /* table 101a2a2e0, 9 entries; first: 0x1001b0600, 0x1001b067c, 0x1001b067c, 0x1001b06f8, 0x1001b0744, 0x1001b0744 ... */  /* 0x10053d154 */
    _getpid();  /* 0x10053d15c */
    *(uint64_t *)(frame + 0x2bdc) = 0x0;  /* 0x10053d1a0 */
    goto L_10053d64c;  /* dispatch[0] */  /* 0x10053d1b0 */
L_10053d1b4:;
    uint64_t v8_d200 = (0xcd9705dd | ~ 0xa11ab484) + 0x400b0000 | 0xd43e0000 madd (0xcd9705dd | ~ 0xa11ab484) + 0x400b0000 & 0xd43e0000 | 0xe8630000;  /* 0x10053d200 */
    *(uint64_t *)(frame + 0x2bcc) = (v8_d200 > 0x13b70000 ? 1 : 0);  /* 0x10053d214 */
    if ((v8_d200 > 0x13b70000 ) goto L_10053d5d4;  /* 0x10053d224 */
    goto L_10053d5d4;  /* 0x10053d224 */
    goto L_10053d1b4;  /* 0x10053d228 */
L_10053d22c:;
    uint64_t v8_d268 = (0x932b0000 & ~ 0x82e55f07) | (0x82e55f07 & ~ 0x932b0000) ^ (0x932b0000 & ~ 0x7c79f653) | (0x7c79f653 & ~ 0x932b0000) | ~ (0x82e55f07 | ~ 0x7c79f653);  /* 0x10053d268 */
    *(uint64_t *)(frame + 0x2bac) = ((v8_d268 + 0x91610000) | 0x38b30000 == 0xe9b00000 ? 1 : 0);  /* 0x10053d294 */
    *(uint64_t *)(frame + 0x2b9c) = ((0x1fd59be3 & r_cb14) + (0x1fd59be3 | r_cb14) ^ 0xfb040000 > 0x48c70000 ? 1 : 0);  /* 0x10053d2e4 */
    if (((0x1fd59be3 & r_cb14) + (0x1fd59be3 | r_cb14) ^ 0xfb040000 > 0x48c70000 ) goto L_1001b067c;  /* 0x10053d2f4 */
    goto L_1001b0600;  /* 0x10053d2f4 */
    *(uint64_t *)(frame + 0x2b8c) = (0 > 0x0 ? 1 : 0);  /* 0x10053d300 */
    if ((0 > 0x0 ) goto L_10053d4e0;  /* 0x10053d314 */
    goto L_10053d64c;  /* 0x10053d314 */
    _kill(0, 0x0, t_bb74);  /* 0x10053d31c */
    /* 0x10053d350: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2b6c) = ((0xa3850000 | ~ 0xb7f160a1 + 0xb7f160a1) + 0x0 >> 0x0 + 0x61be0000 < 0x5d490000 ? 1 : 0);  /* 0x10053d374 */
    if (((0xa3850000 | ~ 0xb7f160a1 + 0xb7f160a1) + 0x0 >> 0x0 + 0x61be0000 < 0x5d490000 ) goto L_10053d6dc;  /* 0x10053d384 */
    goto L_10053d744;  /* 0x10053d384 */
L_10053d388:;
    *(uint64_t *)(frame + 0x0) = 0x8e7a461a;  /* 0x10053d3ec */
    *(uint64_t *)(frame + 0x2b5c) = 0x1;  /* 0x10053d3f0 */
    goto L_1001b067c;  /* dispatch[1] */  /* 0x10053d400 */
    *(uint64_t *)(frame + 0x0) = 0x8e7a461a;  /* 0x10053d408 */
    goto L_10053d388;  /* 0x10053d40c */
L_10053d410:;
    /* 0x10053d44c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2b3c) = ((0xf2c7461a | ~ (0x34c31010 | ~ 0xbffb3bbd)) & 0xaf91461a >> 0x8e7a461a != 0x46cb461a ? 1 : 0);  /* 0x10053d464 */
    *(uint64_t *)(frame + 0x2b2c) = ((0x6f2d5a35 / 0x4a4c6a1a) - (frame + 0x0) - 0x4975461a + (frame + 0x0) - 0xa8e2461a | 0x2419461a > 0xbb8e461a ? 1 : 0);  /* 0x10053d4cc */
    uint64_t v8_d4d4 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a704a)) + ((0x6f2d5a35 / 0x4a4c6a1a) - (frame + 0x0) - 0x4975461a + (frame + 0x0) - 0xa8e2461a | 0x2419461a > 0xbb8e461a ? 1 : 0));  /* 0x10053d4d4 */
    goto *(v8_d4d4);  /* unresolved indirect jump */  /* 0x10053d4dc */
    /* 0x10053d4fc: umull x8, w8, w9 */
    uint64_t v8_d518 = (0xffffffff45ed164f >> 0x8e7a461a) | 0xcfc461a + 0x8172461a - (0x8172461a & (0xffffffff45ed164f >> 0x8e7a461a) | 0xcfc461a);  /* 0x10053d518 */
    *(uint64_t *)(frame + 0x2b0c) = (v8_d518 != 0x9e90461a ? 1 : 0);  /* 0x10053d52c */
    *(uint64_t *)(frame + 0x2afc) = 0x0;  /* 0x10053d568 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a701a)) + 0x0));  /* unresolved indirect jump */  /* 0x10053d578 */
    uint64_t t_d584 = (uint64_t)_nanosleep(frame + 0x0, frame + 0x0, t_bb74);  /* 0x10053d584 */
    *(uint64_t *)(frame + 0x2adc) = (t_d584 == 0x8e7a461a ? 1 : 0);  /* 0x10053d590 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6ffa)) + (t_d584 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053d5a4 */
    *(uint64_t *)(frame + 0x2acc) = ((0x1620461a ^ (0x1620461a & ~ 0x8003461a) | (0x8003461a & ~ 0x1620461a)) > 0xc2a3461a ? 1 : 0);  /* 0x10053d5d0 */
    *(uint64_t *)(frame + 0x2abc) = 0x1;  /* 0x10053d610 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6fda)) + 0x1));  /* unresolved indirect jump */  /* 0x10053d620 */
    uint64_t t_d624 = (uint64_t)___error(t_d584, frame + 0x0, t_bb74);  /* 0x10053d624 */
    *(uint64_t *)(frame + 0x2a8c) = ((*(uint32_t *)(t_d624)) == 0x8e7a461a ? 1 : 0);  /* 0x10053d634 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6faa)) + ((*(uint32_t *)(t_d624)) == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053d648 */
    uint64_t v8_d688 = (0x175f461a & ~ 0x6ba8fbdc) | (0x6ba8fbdc & ~ 0x175f461a) ^ (0x175f461a & ~ 0x6b8610a3) | (0x6b8610a3 & ~ 0x175f461a) | ~ (0x6ba8fbdc | ~ 0x6b8610a3);  /* 0x10053d688 */
    /* 0x10053d6a0: umull x8, w8, w9 */
    uint64_t v8_d6cc = ((v8_d688 + 0x4cd2461a) >> 0x8e7a461a + (0x6b38461a & ~ (v8_d688 + 0x4cd2461a) >> 0x8e7a461a ^ 0x6b38461a - 0x6b38461a) > 0xd5f7461a ? 1 : 0);  /* 0x10053d6cc */
    *(uint64_t *)(frame + 0x2a7c) = v8_d6cc;  /* 0x10053d6d0 */
    uint64_t v8_d6f8 = (0xff72fdde & ~ 0x182288d0) - ((0x30c7d2d0 & ~ 0x4401c70b) | (0x4401c70b & ~ 0x30c7d2d0) + 0x2bda0000 >> 0x0 != 0xc6840000 ? 1 : 0);  /* 0x10053d6f8 */
    uint64_t v8_d700 = (v8_d6f8 - 0x1a4d461a) + ((0x30c7d2d0 & ~ 0x4401c70b) | (0x4401c70b & ~ 0x30c7d2d0) + 0x2bda0000 >> 0x0 != 0xc6840000 ? 1 : 0);  /* 0x10053d700 */
    /* 0x10053d70c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2a6c) = ((v8_d700 >> 0x8e7a461a) * 0x9578461a == 0x921d461a ? 1 : 0);  /* 0x10053d730 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6f8a)) + ((v8_d700 >> 0x8e7a461a) * 0x9578461a == 0x921d461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053d740 */
    /* 0x10053d780: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2a4c) = ((0xe5febcfb | ~ 0x5025461a) >> 0x8e7a461a + 0x4700461a < 0x8294461a ? 1 : 0);  /* 0x10053d7a4 */
    *(uint64_t *)(frame + 0x2a3c) = 0;  /* 0x10053d7ac */
    goto *(*(uint64_t *)(*(uint64_t *)(frame + 0x8e7a6f5a)));  /* unresolved indirect jump */  /* 0x10053d7bc */
    uint64_t v10_d834 = ((0xcbc5461a | ~ (0x976d8031 & ~ 0xd160a64d) - (0xd160a64d & ~ 0x976d8031) - 0xba1c461a + 0x143ba8c34 | ~ 0x54d461a) > 0xb473461a ? 1 : 0);  /* 0x10053d834 */
    *(uint64_t *)(frame + 0x297c) = v10_d834;  /* 0x10053d838 */
    uint64_t v14_d874 = (0xdc493925 & ~ 0x7714d954) << 0x8e7a461a - 0xab5de071 | ~ 0xd181461a * (0xdc493925 & ~ 0x7714d954) << 0x8e7a461a - 0xab5de071 & ~ 0xd181461a;  /* 0x10053d874 */
    uint64_t v13_d880 = (0xdc493925 & ~ 0x7714d954) << 0x8e7a461a - 0xab5de071 | 0xd181461a madd (0xdc493925 & ~ 0x7714d954) << 0x8e7a461a - 0xab5de071 & 0xd181461a;  /* 0x10053d880 */
    *(uint64_t *)(frame + 0x296c) = ((v13_d880 & ~ 0x278b461a) | ~ (v13_d880 | ~ 0x278b461a) == 0x8728461a ? 1 : 0);  /* 0x10053d89c */
    uint64_t v13_d8a4 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6e8a)) + ((v13_d880 & ~ 0x278b461a) | ~ (v13_d880 | ~ 0x278b461a) == 0x8728461a ? 1 : 0));  /* 0x10053d8a4 */
    goto *(v13_d8a4);  /* unresolved indirect jump */  /* 0x10053d8ac */
    *(uint64_t *)(frame + 0x29bc) = ((0xffffefbb & ~ 0xe2c7461a) << 0x8e7a461a - 0x1d38a9a1 == 0x56bb461a ? 1 : 0);  /* 0x10053d918 */
    /* 0x10053d95c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x29ac) = ((0xf5bccfbb >> 0x8e7a461a) >> 0x8e7a461a | 0xa115461a != 0x7921461a ? 1 : 0);  /* 0x10053d970 */
    uint64_t v14_d978 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6eca)) + ((0xf5bccfbb >> 0x8e7a461a) >> 0x8e7a461a | 0xa115461a != 0x7921461a ? 1 : 0));  /* 0x10053d978 */
    goto *(v14_d978);  /* unresolved indirect jump */  /* 0x10053d980 */
    *(uint64_t *)(frame + 0x294c) = 0x1;  /* 0x10053d9d0 */
    /* 0x10053da1c: umull x14, w14, w11 */
    uint64_t v14_da2c = (0x70df549d15810fd8 >> 0x8e7a461a) >> 0x8e7a461a ^ 0xa428461a & ~ (0x3cc9461a ^ (0x70df549d15810fd8 >> 0x8e7a461a) >> 0x8e7a461a ^ 0xa428461a);  /* 0x10053da2c */
    *(uint64_t *)(frame + 0x293c) = (v14_da2c == 0x958d461a ? 1 : 0);  /* 0x10053da38 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6e5a)) + (v14_da2c == 0x958d461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053da48 */
    *(uint64_t *)(frame + 0x292c) = (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x10053da50 */
    uint64_t v8_da58 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6e4a)) + (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x10053da58 */
    goto *(v8_da58);  /* unresolved indirect jump */  /* 0x10053da60 */
    *(uint64_t *)(frame + 0x291c) = 0;  /* 0x10053da6c */
    *(uint64_t *)(frame + 0x290c) = 0x0;  /* 0x10053da80 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6e2a)) + 0x0));  /* unresolved indirect jump */  /* 0x10053da90 */
    _objc_end_catch(t_d624, frame + 0x0, t_bb74);  /* 0x10053da94 */
L_10053da98:;
    *(uint64_t *)(frame + 0x240c) = ((0x71b5240aa62fecb | ~ 0xedf5461a) < 0x7ff0461a ? 1 : 0);  /* 0x10053db0c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a692a)) + ((0x71b5240aa62fecb | ~ 0xedf5461a) < 0x7ff0461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053db20 */
    *(uint64_t *)(frame + 0x262c) = 0x1;  /* 0x10053db88 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6b4a)) + 0x1));  /* unresolved indirect jump */  /* 0x10053db98 */
    uint64_t t_db9c = sub_1001850e0(0, frame + 0x0, t_bb74, a3, a4, a5);  /* 0x10053db9c */
    *(uint64_t *)(frame + 0x19ec) = *(uint32_t *)(frame + 0x50);  /* 0x10053dba4 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_db9c + 0x18f0)) + *(uint32_t *)(frame + 0x50)));  /* unresolved indirect jump */  /* 0x10053dbb4 */
    *(uint64_t *)(frame + 0x19dc) = ((0xe5c0dce6 & ~ 0xc2e0461a - 0x10ce177e2) - 0x8ed7461a * 0xb6cf461a < 0x111a461a ? 1 : 0);  /* 0x10053dc2c */
    uint64_t v15_dc68 = (0xf0fcffd7 & ~ (0x90b4f0d4 & ~ 0x70d82fc7)) ^ 0x3292461a + (0xf0fcffd7 & ~ (0x90b4f0d4 & ~ 0x70d82fc7)) & 0x3292461a - 0x3c3a461a;  /* 0x10053dc68 */
    uint64_t v15_dc94 = ((v15_dc68 - 0xdf27461a) + 0x3c3a461a | 0x7f3e461a madd (v15_dc68 - 0xdf27461a) + 0x3c3a461a & 0x7f3e461a > 0xb4d1461a ? 1 : 0);  /* 0x10053dc94 */
    *(uint64_t *)(frame + 0x19cc) = v15_dc94;  /* 0x10053dc98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5eea)) + v15_dc94));  /* unresolved indirect jump */  /* 0x10053dca8 */
    _objc_end_catch(frame + 0x8e7a461a, frame + 0x0, t_bb74);  /* 0x10053dcb0 */
L_10053dcb4:;
    *(uint64_t *)(frame + 0x13cc) = 0x1;  /* 0x10053dd14 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a58ea)) + 0x1));  /* unresolved indirect jump */  /* 0x10053dd2c */
    _objc_release(frame + 0x0);  /* 0x10053dd34 */
    /* 0x10053dd7c: umull x8, w8, w9 */
    _objc_release(frame + 0x0);  /* 0x10053dd98 */
    *(uint64_t *)(frame + 0x13bc) = ((0x42b9d75e40dfd8c4 >> 0x8e7a461a) < 0x13f0461a ? 1 : 0);  /* 0x10053dd9c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a58da)) + ((0x42b9d75e40dfd8c4 >> 0x8e7a461a) < 0x13f0461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053ddac */
    *(uint64_t *)(frame + 0xdcc) = 0x0;  /* 0x10053de40 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a52ea)) + 0x0));  /* unresolved indirect jump */  /* 0x10053de58 */
    /* 0x10053deb8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x121c) = ((0x149dcf7e9c503649 >> 0x8e7a461a) != 0xf2fb461a ? 1 : 0);  /* 0x10053ded0 */
    if (((0x149dcf7e9c503649 >> 0x8e7a461a) != 0xf2fb461a ) goto L_100541d40;  /* 0x10053dee0 */
    goto L_100541ce4;  /* 0x10053dee0 */
    uint64_t v11_df24 = (0xbeaef106 | ~ 0x327969fd) & ~ 0x32286104 | ~ 0xa317461a + 0xc897461a | ~ 0xecc9461a * (0xbeaef106 | ~ 0x327969fd) & ~ 0x32286104 | ~ 0xa317461a + 0xc897461a & ~ 0xecc9461a;  /* 0x10053df24 */
    uint64_t v10_df30 = (0xbeaef106 | ~ 0x327969fd) & ~ 0x32286104 | ~ 0xa317461a + 0xc897461a | 0xecc9461a madd (0xbeaef106 | ~ 0x327969fd) & ~ 0x32286104 | ~ 0xa317461a + 0xc897461a & 0xecc9461a;  /* 0x10053df30 */
    *(uint64_t *)(frame + 0x120c) = (v10_df30 != 0x2b2a461a ? 1 : 0);  /* 0x10053df44 */
    if ((v10_df30 != 0x2b2a461a ) goto L_1001b067c;  /* 0x10053df54 */
    goto L_1001b0600;  /* 0x10053df54 */
    /* 0x10053df9c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x11ec) = ((0xc030461a >> 0x8e7a461a) == 0xcce2461a ? 1 : 0);  /* 0x10053dfb4 */
    /* 0x10053dfdc: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x11dc) = ((0x910bdf6b44f62cb >> 0x8e7a461a) + (0x24af461a | ~ (0x910bdf6b44f62cb >> 0x8e7a461a)) == 0x4aa4461a ? 1 : 0);  /* 0x10053dff4 */
    uint64_t v13_dffc = dispatch_table_101bbb4f8[((0x910bdf6b44f62cb >> 0x8e7a461a) + (0x24af461a | ~ (0x910bdf6b44f62cb >> 0x8e7a461a)) == 0x4aa4461a ? 1 : 0)];  /* 0x10053dffc */
    goto *(v13_dffc);  /* unresolved indirect jump */  /* 0x10053e004 */
    uint64_t t_e010 = sub_1001b04a0(t_d624 + 0x8e7a461a, 0x8e7a461a, t_bb74, a3, a4, a5);  /* 0x10053e010 */
    uint64_t t_e018 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e010);  /* 0x10053e018 */
    uint64_t v9_e060 = (0x5b73461a & ~ 0x704494a0) | (0x704494a0 & ~ 0x5b73461a) ^ 0x9ff5461a + (0x5b73461a & ~ 0x704494a0) | (0x704494a0 & ~ 0x5b73461a) & 0x9ff5461a;  /* 0x10053e060 */
    *(uint64_t *)(frame + 0x11bc) = ((v9_e060 + (v9_e060 ^ 0x447e461a)) - (v9_e060 & ~ 0x447e461a) > 0xdbe461a ? 1 : 0);  /* 0x10053e08c */
    /* 0x10053e0c4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x11ac) = ((0x15ea3c611 >> 0x8e7a461a) | 0xf848461a madd (0x15ea3c611 >> 0x8e7a461a) & 0xf848461a < 0xde00461a ? 1 : 0);  /* 0x10053e0f0 */
    uint64_t v14_e0f8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a56ca)) + ((0x15ea3c611 >> 0x8e7a461a) | 0xf848461a madd (0x15ea3c611 >> 0x8e7a461a) & 0xf848461a < 0xde00461a ? 1 : 0));  /* 0x10053e0f8 */
    goto *(v14_e0f8);  /* unresolved indirect jump */  /* 0x10053e100 */
    uint64_t t_e10c = sub_1005c035c(t_e018, 0x8e7a461a, t_bb74, a3, a4, a5);  /* 0x10053e10c */
    goto L_100543b7c;  /* 0x10053e110 */
L_10053e114:;
    /* 0x10053e170: umull x8, w8, w9 */
    uint64_t v8_e180 = (0xe228461a | ~ (0x2aa00291 | ~ 0xd03bcd92)) madd (0xe228461a & ~ (0x2aa00291 | ~ 0xd03bcd92)) >> 0x8e7a461a + 0x105b461a;  /* 0x10053e180 */
    *(uint64_t *)(frame + 0x118c) = (v8_e180 > 0xcab3461a ? 1 : 0);  /* 0x10053e194 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a56aa)) + (v8_e180 > 0xcab3461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053e1a4 */
    uint64_t v10_e220 = ((0x7645461a & ~ (0xf1567ffa & ~ 0xd1167de8)) | (0xf1567ffa & ~ 0xd1167de8) & ~ 0x7645461a ^ 0xa2c461a | 0xd412461a != 0x6414461a ? 1 : 0);  /* 0x10053e220 */
    *(uint64_t *)(frame + 0x235c) = v10_e220;  /* 0x10053e224 */
    *(uint64_t *)(frame + 0x234c) = ((0x13fb1ff1b & ~ (0x12f30fb1b & ~ 0x3981461a)) * 0x2703461a > 0x6896461a ? 1 : 0);  /* 0x10053e274 */
    uint64_t v15_e27c = *(uint64_t *)((*(uint64_t *)(t_e10c + 0x2250)) + ((0x13fb1ff1b & ~ (0x12f30fb1b & ~ 0x3981461a)) * 0x2703461a > 0x6896461a ? 1 : 0));  /* 0x10053e27c */
    goto *(v15_e27c);  /* unresolved indirect jump */  /* 0x10053e284 */
    id r_e294 = objc_msgSend(t_b7b4, 0x0);  /* 0x10053e294 */
    uint64_t t_e29c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e294);  /* 0x10053e29c */
    *(uint64_t *)(frame + 0x232c) = 0x8e7a461a;  /* 0x10053e2c0 */
    uint64_t v15_e314 = (0xd7b7461a | ~ (0x9cee4df9 & ~ 0x80ce461a)) madd (0xd7b7461a & ~ (0x9cee4df9 & ~ 0x80ce461a)) & ~ 0x7bea461a * (0x7bea461a & ~ (0xd7b7461a | ~ (0x9cee4df9 & ~ 0x80ce461a)) madd (0xd7b7461a & ~ (0x9cee4df9 & ~ 0x80ce461a)));  /* 0x10053e314 */
    uint64_t v14_e320 = (0xd7b7461a | ~ (0x9cee4df9 & ~ 0x80ce461a)) madd (0xd7b7461a & ~ (0x9cee4df9 & ~ 0x80ce461a)) | 0x7bea461a madd (0xd7b7461a | ~ (0x9cee4df9 & ~ 0x80ce461a)) madd (0xd7b7461a & ~ (0x9cee4df9 & ~ 0x80ce461a)) & 0x7bea461a;  /* 0x10053e320 */
    *(uint64_t *)(frame + 0x231c) = (v14_e320 == 0x4832461a ? 1 : 0);  /* 0x10053e32c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a683a)) + (v14_e320 == 0x4832461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053e33c */
    uint64_t t_e344 = sub_10062cba4(t_e29c, 0x0, t_bb74, a3, a4, a5);  /* 0x10053e344 */
    uint64_t t_e34c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e344);  /* 0x10053e34c */
    *(uint64_t *)(frame + 0x60) = t_e34c;  /* 0x10053e350 */
    *(uint64_t *)(frame + 0x230c) = 0;  /* 0x10053e364 */
    uint64_t v14_e3ac = (0x475461a & ~ (0xa6115174 & ~ 0x6af5247a) | ~ 0xeef5757e) | (0xa6115174 & ~ 0x6af5247a) | ~ 0xeef5757e & ~ 0x475461a ^ 0x206461a;  /* 0x10053e3ac */
    *(uint64_t *)(frame + 0x22fc) = ((v14_e3ac | 0xc19461a) == 0xe227461a ? 1 : 0);  /* 0x10053e3bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a681a)) + ((v14_e3ac | 0xc19461a) == 0xe227461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053e3cc */
    *(uint64_t *)(frame + 0x22dc) = ((0x79318de6 / 0xd3accad3) + 0x5c61461a | ~ 0x460461a >= 0xf932461a ? 1 : 0);  /* 0x10053e420 */
    uint64_t v8_e42c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a67fa)) + ((0x79318de6 / 0xd3accad3) + 0x5c61461a | ~ 0x460461a >= 0xf932461a ? 1 : 0));  /* 0x10053e42c */
    goto *(v8_e42c);  /* unresolved indirect jump */  /* 0x10053e434 */
    *(uint64_t *)(frame + 0x166c) = ((0x54c5ba67 / 0x6fcd2197) | 0x8e7a461a & 0x740461a < 0x8d43461a ? 1 : 0);  /* 0x10053e470 */
    uint64_t v8_e47c = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5b8a)) + ((0x54c5ba67 / 0x6fcd2197) | 0x8e7a461a & 0x740461a < 0x8d43461a ? 1 : 0));  /* 0x10053e47c */
    goto *(v8_e47c);  /* unresolved indirect jump */  /* 0x10053e484 */
    _objc_release(t_e29c);  /* 0x10053e48c */
    _objc_release(t_e29c);  /* 0x10053e4dc */
    *(uint64_t *)(frame + 0x165c) = ((0xe14c58d4 / 0x22a392ee) ^ 0x1807461a + 0xac31461a | 0x9bf461a == 0x6454461a ? 1 : 0);  /* 0x10053e4e0 */
    uint64_t v8_e4e8 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5b7a)) + ((0xe14c58d4 / 0x22a392ee) ^ 0x1807461a + 0xac31461a | 0x9bf461a == 0x6454461a ? 1 : 0));  /* 0x10053e4e8 */
    goto *(v8_e4e8);  /* unresolved indirect jump */  /* 0x10053e4f0 */
    uint64_t v8_e53c = (0x1d4918d3 / 0x17e161fb) + (0x1d4918d3 / 0x17e161fb) & 0x8cf2461a - 0x8cf2461a & 0x2c08461a | 0x5072461a & ~ (0x1d4918d3 / 0x17e161fb) + (0x1d4918d3 / 0x17e161fb) & 0x8cf2461a - 0x8cf2461a & ~ 0x5072461a;  /* 0x10053e53c */
    *(uint64_t *)(frame + 0x163c) = (v8_e53c != 0xc958461a ? 1 : 0);  /* 0x10053e550 */
    *(uint64_t *)(frame + 0x162c) = 0x8e7a461a;  /* 0x10053e558 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5b4a)) + 0x8));  /* unresolved indirect jump */  /* 0x10053e568 */
    *(uint64_t *)(frame + 0x16ac) = 0x0;  /* 0x10053e5d4 */
    uint64_t v14_e620 = (0x3f1da9db & ~ 0x8ba26ae1) | ~ (0x3f1da9db | ~ 0x8ba26ae1) & 0x366461a & ~ (0x3f1da9db & ~ 0x8ba26ae1) | ~ (0x3f1da9db | ~ 0x8ba26ae1) & ~ 0x366461a;  /* 0x10053e620 */
    *(uint64_t *)(frame + 0x169c) = ((v14_e620 - 0x64e0461a) + 0x1874fd24e < 0x759a461a ? 1 : 0);  /* 0x10053e634 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5bba)) + ((v14_e620 - 0x64e0461a) + 0x1874fd24e < 0x759a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053e644 */
    _objc_release(t_bb74);  /* 0x10053e64c */
    goto L_1005435f4;  /* 0x10053e650 */
L_10053e654:;
    *(uint64_t *)(frame + 0x2ecc) = ((*(uint32_t *)(0x1874fd24e + 0xe80) - 0x0) | 0x64e0461a & 0x366461a + 0x1019f9000 != 0xd5e3461a ? 1 : 0);  /* 0x10053e680 */
    uint64_t v14_e688 = *(uint64_t *)((*(uint64_t *)((0x3f1da9db & ~ 0x8ba26ae1) + 0x2dd0)) + ((*(uint32_t *)(0x1874fd24e + 0xe80) - 0x0) | 0x64e0461a & 0x366461a + 0x1019f9000 != 0xd5e3461a ? 1 : 0));  /* 0x10053e688 */
    goto *(v14_e688);  /* unresolved indirect jump */  /* 0x10053e690 */
    id r_e6ac = objc_msgSend(t_e018, frame + 0x8e7a461a);  /* 0x10053e6ac */
    *(uint64_t *)(frame + 0x2ebc) = 0x1;  /* 0x10053e71c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a73da)) + 0x1));  /* unresolved indirect jump */  /* 0x10053e72c */
    *(uint64_t *)(frame + 0x256c) = 0x1;  /* 0x10053e78c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6a8a)) + 0x1));  /* unresolved indirect jump */  /* 0x10053e79c */
L_10053e7a0:;
    goto L_10053dcb4;  /* 0x10053e7a4 */
L_10053e7a8:;
    /* 0x10053e7f4: umull x9, w8, w9 */
    uint64_t v8_e800 = (0x767c461a >> 0x8e7a461a) + (0x381ca17b / 0x6f6a1d73) | 0xde20461a madd (0x381ca17b / 0x6f6a1d73) & 0xde20461a - (0x767c461a >> 0x8e7a461a);  /* 0x10053e800 */
    *(uint64_t *)(frame + 0xd0c) = (0x702c461a != v8_e800 ? 1 : 0);  /* 0x10053e814 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_bb74 + 0xc10)) + (0x702c461a != v8_e800 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053e828 */
    uint64_t t_e830 = (uint64_t)_objc_sync_exit(frame + 0x8e7a461a, frame + 0x8e7a461a, t_bb74);  /* 0x10053e830 */
    _objc_release(frame + 0x8e7a461a);  /* 0x10053e838 */
    /* 0x10053e880: umull x9, w8, w9 */
    uint64_t v8_e888 = (0xe33d461a | ~ (0x93a9131 & ~ 0xcf94461a)) madd (0xe33d461a & ~ (0x93a9131 & ~ 0xcf94461a)) - (0x51f7461a >> 0x8e7a461a);  /* 0x10053e888 */
    uint64_t t_e8a4 = (uint64_t)_objc_sync_exit(frame + 0x8e7a461a, frame + 0x8e7a461a, t_bb74);  /* 0x10053e8a4 */
    _objc_release(frame + 0x8e7a461a);  /* 0x10053e8ac */
    *(uint64_t *)(frame + 0xcfc) = (0xcb68461a < (0x51f7461a >> 0x8e7a461a) + v8_e888 ? 1 : 0);  /* 0x10053e8b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_bb74 + 0xc00)) + (0xcb68461a < (0x51f7461a >> 0x8e7a461a) + v8_e888 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053e8c0 */
    _objc_release(t_befc);  /* 0x10053e8c8 */
    _objc_release(t_befc);  /* 0x10053e938 */
    *(uint64_t *)(frame + 0x255c) = 0x0;  /* 0x10053e93c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6a7a)) + 0x0));  /* unresolved indirect jump */  /* 0x10053e94c */
    *(uint64_t *)(frame + 0x253c) = ((0x9b4b461a | ~ (0xf9da5f9a | ~ 0x99c0461a)) madd (0x9b4b461a & ~ (0xf9da5f9a | ~ 0x99c0461a)) < 0x2d32461a ? 1 : 0);  /* 0x10053e9d8 */
    uint64_t v14_ea10 = (0xdd93461a & ~ 0x1e20ada68 - 0xdd93461a + 0x13f999c72) & ~ 0x5208461a - (0x5208461a & ~ (0xdd93461a & ~ 0x1e20ada68 - 0xdd93461a + 0x13f999c72));  /* 0x10053ea10 */
    *(uint64_t *)(frame + 0x252c) = ((v14_ea10 | 0x8ff5461a) madd (v14_ea10 & 0x8ff5461a) != 0xf5ae461a ? 1 : 0);  /* 0x10053ea38 */
    uint64_t v14_ea40 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6a4a)) + ((v14_ea10 | 0x8ff5461a) madd (v14_ea10 & 0x8ff5461a) != 0xf5ae461a ? 1 : 0));  /* 0x10053ea40 */
    goto *(v14_ea40);  /* unresolved indirect jump */  /* 0x10053ea48 */
    *(uint64_t *)(frame + 0x250c) = 0x1;  /* 0x10053ea80 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a6a2a)) + 0x1));  /* unresolved indirect jump */  /* 0x10053ea90 */
    *(uint64_t *)(frame + 0x2d5c) = (0 == 0x8e7a461a ? 1 : 0);  /* 0x10053ea9c */
    goto *(*(uint64_t *)((*(uint64_t *)((v14_ea10 & 0x8ff5461a) + 0x2c60)) + (0 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053eaac */
    uint64_t t_eab4 = sub_100008000(r_e6ac, frame + 0x8e7a461a, t_bb74, a3, a4, a5);  /* 0x10053eab4 */
    *(uint64_t *)(frame + 0x2d4c) = 0x8e7a461a;  /* 0x10053eac0 */
    *(uint64_t *)(frame + 0x2d3c) = ((0x4f1f63eb & ~ 0x9fa66c2d - 0x4f1f63eb + 0xd0b90fc6) * 0xfeff461a & 0x3fd3461a < 0xbcf5461a ? 1 : 0);  /* 0x10053eb0c */
    uint64_t v13_eb14 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a725a)) + ((0x4f1f63eb & ~ 0x9fa66c2d - 0x4f1f63eb + 0xd0b90fc6) * 0xfeff461a & 0x3fd3461a < 0xbcf5461a ? 1 : 0));  /* 0x10053eb14 */
    goto *(v13_eb14);  /* unresolved indirect jump */  /* 0x10053eb1c */
    uint64_t t_eb20 = sub_1001badf4(t_eab4, frame + 0x8e7a461a, t_bb74, a3, a4, a5);  /* 0x10053eb20 */
    *(uint64_t *)(frame + 0x2d2c) = ((0xf41ec6da & ~ 0xf21461a - 0x1ef5e479a) != 0xa57e461a ? 1 : 0);  /* 0x10053eb6c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a724a)) + ((0xf41ec6da & ~ 0xf21461a - 0x1ef5e479a) != 0xa57e461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053eb80 */
    uint64_t t_eb88 = sub_100825990(r_e6ac, frame + 0x8e7a461a, t_bb74, a3, a4, a5);  /* 0x10053eb88 */
    uint64_t t_ebd8 = sub_100825990(r_e6ac, frame + 0x8e7a461a, t_bb74, a3, a4, a5);  /* 0x10053ebd8 */
    *(uint64_t *)(frame + 0x2d1c) = 0x1;  /* 0x10053ebdc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a723a)) + 0x1));  /* unresolved indirect jump */  /* 0x10053ebec */
    /* 0x10053ec20: umull x9, w8, w9 */
    uint64_t v8_ec2c = (0x79f461a >> 0x8e7a461a) + (0x355ed674 & ~ 0xf368d62e) | (0xf368d62e & ~ 0x355ed674) * 0xdb17461a - (0x79f461a >> 0x8e7a461a);  /* 0x10053ec2c */
    *(uint64_t *)(frame + 0x2cfc) = ((0xcec0461a ^ v8_ec2c) < 0x9a06461a ? 1 : 0);  /* 0x10053ec4c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a721a)) + ((0xcec0461a ^ v8_ec2c) < 0x9a06461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053ec5c */
    /* 0x10053ec88: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2cec) = ((0x92ea0412 >> 0x8e7a461a) ^ 0x6131461a > 0x4ade461a ? 1 : 0);  /* 0x10053ecac */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a720a)) + ((0x92ea0412 >> 0x8e7a461a) ^ 0x6131461a > 0x4ade461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053ecbc */
    *(uint64_t *)(frame + 0x2ccc) = (t_ebd8 == 0x8e7a461a ? 1 : 0);  /* 0x10053ecc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a71ea)) + (t_ebd8 == 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053ecd8 */
    uint64_t t_ecec = (uint64_t)_dispatch_time(0x8e7a461a, 0x165a0461a, t_bb74);  /* 0x10053ecec */
    /* 0x10053ed3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2cac) = ((0xb2cf78c7912db2d8 >> 0x8e7a461a) >> 0x8e7a461a | ~ 0xe4a2461a != 0xe50d461a ? 1 : 0);  /* 0x10053ed64 */
    uint64_t v8_ed70 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a71ca)) + ((0xb2cf78c7912db2d8 >> 0x8e7a461a) >> 0x8e7a461a | ~ 0xe4a2461a != 0xe50d461a ? 1 : 0));  /* 0x10053ed70 */
    goto *(v8_ed70);  /* unresolved indirect jump */  /* 0x10053ed78 */
    uint64_t t_ed84 = (uint64_t)_dispatch_get_global_queue(0x8e7a461a, 0x8e7a461a, t_bb74);  /* 0x10053ed84 */
    uint64_t t_ed8c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ed84);  /* 0x10053ed8c */
    uint64_t t_eda4 = (uint64_t)_dispatch_after(t_ecec, t_ed8c, 0x1900d561a);  /* 0x10053eda4 */
    _objc_release(t_ed8c);  /* 0x10053edac */
    /* 0x10053eddc: umull x8, w8, w9 */
    uint64_t t_ee04 = (uint64_t)_dispatch_get_global_queue(0x8e7a461a, 0x8e7a461a, 0x1900d561a);  /* 0x10053ee04 */
    uint64_t t_ee0c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ee04);  /* 0x10053ee0c */
    uint64_t t_ee24 = (uint64_t)_dispatch_after(t_ecec, t_ee0c, 0x1900d561a);  /* 0x10053ee24 */
    _objc_release(t_ee0c);  /* 0x10053ee2c */
    *(uint64_t *)(frame + 0x2c9c) = ((0x99f04274 | ~ 0xc02cda66) ^ 0x528f461a >> 0x8e7a461a & ~ 0xeee0461a == 0x1774461a ? 1 : 0);  /* 0x10053ee30 */
    uint64_t v8_ee38 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a71ba)) + ((0x99f04274 | ~ 0xc02cda66) ^ 0x528f461a >> 0x8e7a461a & ~ 0xeee0461a == 0x1774461a ? 1 : 0));  /* 0x10053ee38 */
    goto *(v8_ee38);  /* unresolved indirect jump */  /* 0x10053ee40 */
    uint64_t t_ee50 = sub_100af9a94(r_e6ac, 0x8e7a461a, 0x1900d561a, a3, a4, a5);  /* 0x10053ee50 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x10053ee54 */
    *(uint64_t *)(frame + 0x2c7c) = 0x0;  /* 0x10053eecc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a719a)) + 0x0));  /* unresolved indirect jump */  /* 0x10053eed8 */
    *(uint64_t *)(frame + 0x28fc) = ((0x19d3461a & ~ (0xea3a0178 | ~ 0x1099461a) & ~ (0xea3a0178 & ~ 0x1099461a)) == 0x4484461a ? 1 : 0);  /* 0x10053ef30 */
    uint64_t v8_ef38 = *(uint64_t *)((*(uint64_t *)(0x995a461a + 0x2800)) + ((0x19d3461a & ~ (0xea3a0178 | ~ 0x1099461a) & ~ (0xea3a0178 & ~ 0x1099461a)) == 0x4484461a ? 1 : 0));  /* 0x10053ef38 */
    goto *(v8_ef38);  /* unresolved indirect jump */  /* 0x10053ef48 */
    /* 0x10053ef8c: svc #0x80 */
    /* 0x10053ef94: svc #0x80 */
    goto L_10053efb0;  /* 0x10053ef9c */
L_10053efa0:;
    /* 0x10053efac: svc #0x80 */
L_10053efb0:;
    *(uint64_t *)(frame + 0x28ec) = ((0xb580461a | ~ (0xb754148f31ef6aa1 | ~ 0x88fb461a) & ~ 0xeb4200) < 0xaf89461a ? 1 : 0);  /* 0x10053efb0 */
    uint64_t v8_efb8 = *(uint64_t *)((*(uint64_t *)(0x995a461a + 0x27f0)) + ((0xb580461a | ~ (0xb754148f31ef6aa1 | ~ 0x88fb461a) & ~ 0xeb4200) < 0xaf89461a ? 1 : 0));  /* 0x10053efb8 */
    goto *(v8_efb8);  /* unresolved indirect jump */  /* 0x10053efc0 */
    /* 0x10053efcc: svc #0x80 */
    /* 0x10053efd4: svc #0x80 */
    goto L_10053eff0;  /* 0x10053efdc */
L_10053efe0:;
    /* 0x10053efec: svc #0x80 */
L_10053eff0:;
    /* 0x10053f030: svc #0x80 */
    /* 0x10053f038: svc #0x80 */
    goto L_10053f054;  /* 0x10053f040 */
L_10053f044:;
    /* 0x10053f050: svc #0x80 */
L_10053f054:;
    *(uint64_t *)(frame + 0x28ec) = ((0xb580461a | ~ (0xb754148f31ef6aa1 | ~ 0x88fb461a) & ~ 0xeb4200) < 0xaf89461a ? 1 : 0);  /* 0x10053f054 */
    uint64_t v8_f05c = *(uint64_t *)((*(uint64_t *)(0x995a461a + 0x27f0)) + ((0xb580461a | ~ (0xb754148f31ef6aa1 | ~ 0x88fb461a) & ~ 0xeb4200) < 0xaf89461a ? 1 : 0));  /* 0x10053f05c */
    goto *(v8_f05c);  /* unresolved indirect jump */  /* 0x10053f064 */
    /* 0x10053f0a8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x28cc) = ((0x5e5f7aa5 & ~ 0x545b3a05) madd 0x3a0e461a >> 0x8e7a461a == 0x714a461a ? 1 : 0);  /* 0x10053f0c0 */
    *(uint64_t *)(frame + 0x28bc) = 0x1;  /* 0x10053f120 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x995a461a + 0x27c0)) + 0x1));  /* unresolved indirect jump */  /* 0x10053f130 */
    /* 0x10053f1a4: umull x10, w10, w11 */
    uint64_t v10_f1d4 = ((0x64036528 | ~ 0x4cd9067b + 0x4cd9067b) + 0x8e7a461a + 0x9def461a >> 0x8e7a461a - 0x4fff461a + 0xb7d38c34 > 0x32e5461a ? 1 : 0);  /* 0x10053f1d4 */
    *(uint64_t *)(frame + 0x289c) = v10_f1d4;  /* 0x10053f1d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x995a461a + 0x27a0)) + v10_f1d4));  /* unresolved indirect jump */  /* 0x10053f208 */
    _objc_begin_catch(0x8e7a461a, 0x8e7a461a, 0x8e7a461a);  /* 0x10053f20c */
    *(uint64_t *)(frame + 0x29fc) = ((0x2755b7413e88f366 & ~ 0x1302461a) - (0x1302461a & ~ 0x2755b7413e88f366) & 0xbe0e461a == 0xfce9461a ? 1 : 0);  /* 0x10053f284 */
    uint64_t v15_f2d8 = (0x9282461a & ~ (0xfef2bbdf & ~ 0x90c00318) + 0x23cd461a) | (0xfef2bbdf & ~ 0x90c00318) + 0x23cd461a & ~ 0x9282461a ^ (0x9282461a & ~ 0xf442461a) | (0xf442461a & ~ 0x9282461a);  /* 0x10053f2d8 */
    *(uint64_t *)(frame + 0x29ec) = ((v15_f2d8 + 0x608c461a) < 0xb1b7461a ? 1 : 0);  /* 0x10053f2e8 */
    *(uint64_t *)(frame + 0x70) = 0x8e7a461a;  /* 0x10053f2f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd2ee461a + 0x28f0)) + ((v15_f2d8 + 0x608c461a) < 0xb1b7461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053f300 */
    /* 0x10053f338: umull x8, w8, w9 */
    uint64_t v9_f340 = (0x172e8c62227fac89 >> 0x8e7a461a) & (*(uint64_t *)((*(uint64_t *)(0xd2ee461a + 0x28f0)) + ((v15_f2d8 + 0x608c461a) < 0xb1b7461a ? 1 : 0)));  /* 0x10053f340 */
    uint64_t v8_f344 = (0x172e8c62227fac89 >> 0x8e7a461a) | (*(uint64_t *)((*(uint64_t *)(0xd2ee461a + 0x28f0)) + ((v15_f2d8 + 0x608c461a) < 0xb1b7461a ? 1 : 0)));  /* 0x10053f344 */
    uint64_t v8_f364 = (0x608c461a & ~ (v9_f340 + v8_f344)) | (v9_f340 + v8_f344) & ~ 0x608c461a ^ (0x608c461a & ~ 0xb1b7461a) | (0xb1b7461a & ~ 0x608c461a);  /* 0x10053f364 */
    *(uint64_t *)(frame + 0x193c) = (v8_f364 != 0xfc09461a ? 1 : 0);  /* 0x10053f37c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa4b7461a + 0x1840)) + (v8_f364 != 0xfc09461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053f38c */
    /* indirect call through *(uint64_t *)(0x23cd461a) */  /* 0x10053f390 */
    _getpid();  /* 0x10053f394 */
    *(uint64_t *)(frame + 0x191c) = ((0x3ffc461a & ~ 0x4edcdaee - 0x3ffc461a + 0x71209cf4) < 0xfac1461a ? 1 : 0);  /* 0x10053f3fc */
    uint64_t v8_f408 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5e3a)) + ((0x3ffc461a & ~ 0x4edcdaee - 0x3ffc461a + 0x71209cf4) < 0xfac1461a ? 1 : 0));  /* 0x10053f408 */
    goto *(v8_f408);  /* unresolved indirect jump */  /* 0x10053f410 */
    *(uint64_t *)(frame + 0x190c) = 0x1;  /* 0x10053f464 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5e2a)) + 0x1));  /* unresolved indirect jump */  /* 0x10053f478 */
    /* 0x10053f4b0: umull x9, w8, w9 */
    uint64_t v9_f4dc = (0x17ce461a | (0x3e25461a >> 0x8e7a461a) + (0x3e25461a >> 0x8e7a461a - 0x47f579e422eee267)) * (0x3e25461a >> 0x8e7a461a) + (0x3e25461a >> 0x8e7a461a - 0x47f579e422eee267) >> 0x8e7a461a & ~ 0x17ce461a;  /* 0x10053f4dc */
    uint64_t v8_f4e8 = (0x17ce461a | (0x3e25461a >> 0x8e7a461a) + (0x3e25461a >> 0x8e7a461a - 0x47f579e422eee267)) madd (0x17ce461a & (0x3e25461a >> 0x8e7a461a) + (0x3e25461a >> 0x8e7a461a - 0x47f579e422eee267));  /* 0x10053f4e8 */
    *(uint64_t *)(frame + 0x18ec) = ((v8_f4e8 ^ 0x4092461a) + (v8_f4e8 & 0x4092461a) > 0x9374461a ? 1 : 0);  /* 0x10053f510 */
    *(uint64_t *)(frame + 0x18dc) = 0x0;  /* 0x10053f588 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5dfa)) + 0x0));  /* unresolved indirect jump */  /* 0x10053f598 */
    *(uint64_t *)(frame + 0x18cc) = (0 > 0x8e7a461a ? 1 : 0);  /* 0x10053f5a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5dea)) + (0 > 0x8e7a461a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10053f5b4 */
    _kill(0, 0x8e7a461a, 0x8e7a461a);  /* 0x10053f5bc */
    *(uint64_t *)(frame + 0x18ac) = ((0xd202461a | ~ (0x1f2a92a1be7e603c | ~ 0x7637461a)) & 0xd217461a == 0x46ce461a ? 1 : 0);  /* 0x10053f60c */
    uint64_t v8_f618 = *(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5dca)) + ((0xd202461a | ~ (0x1f2a92a1be7e603c | ~ 0x7637461a)) & 0xd217461a == 0x46ce461a ? 1 : 0));  /* 0x10053f618 */
    goto *(v8_f618);  /* unresolved indirect jump */  /* 0x10053f620 */
L_10053f624:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = *(uint32_t *)(0x19008f61a);  /* 0x10053f684 */
    *(uint64_t *)(frame + 0x189c) = 0x1;  /* 0x10053f688 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x19008f61a))) + 0x17a0)) + 0x1));  /* unresolved indirect jump */  /* 0x10053f69c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x28)) = *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000);  /* 0x10053f6b0 */
    goto L_10053f624;  /* 0x10053f6b4 */
L_10053f6b8:;
    *(uint64_t *)(frame + 0x186c) = 0x0;  /* 0x10053f740 */
    /* 0x10053f778: eon w8, w8, w9 */
    uint64_t v9_f780 = (0xd824461a & ~ 0xff799d75) | (0xff799d75 & ~ 0xd824461a) ^ (0xd824461a & ~ 0xed1b461a) | (0xed1b461a & ~ 0xd824461a) & (frame + 0x8e7a461a);  /* 0x10053f780 */
    /* 0x10053f78c: eon w9, w28, w9 */
    uint64_t v8_f790 = (0xd824461a & ~ 0xff799d75) | (0xff799d75 & ~ 0xd824461a) | ~ (frame + 0x8e7a461a) & ~ v9_f780 & ~ (0xd824461a & ~ 0xff799d75) | (0xff799d75 & ~ 0xd824461a) | ~ (frame + 0x8e7a461a) & ~ v9_f780;  /* 0x10053f790 */
    *(uint64_t *)(frame + 0x185c) = (v8_f790 != 0xcadd0000 ? 1 : 0);  /* 0x10053f7a4 */
    uint64_t v8_f7ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1760)) + (v8_f790 != 0xcadd0000 ? 1 : 0));  /* 0x10053f7ac */
    goto *(v8_f7ac);  /* unresolved indirect jump */  /* 0x10053f7b4 */
    _nanosleep(*(uint64_t *)(frame + 0x28), *(uint64_t *)(frame + 0x28), 0x8e7a461a);  /* 0x10053f7c0 */
    *(uint64_t *)(frame + 0x184c) = 0x1;  /* 0x10053f814 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1750)) + 0x1));  /* unresolved indirect jump */  /* 0x10053f828 */
    uint64_t v9_f888 = (0x20104612 & ~ (0x8062e08d8faf6fb3 & ~ 0x2d1e461a)) & ~ 0xf8b1461a * (0xf8b1461a & ~ (0x20104612 & ~ (0x8062e08d8faf6fb3 & ~ 0x2d1e461a)));  /* 0x10053f888 */
    uint64_t v8_f894 = (0x20104612 & ~ (0x8062e08d8faf6fb3 & ~ 0x2d1e461a)) | 0xf8b1461a madd (0x20104612 & ~ (0x8062e08d8faf6fb3 & ~ 0x2d1e461a)) & 0xf8b1461a;  /* 0x10053f894 */
    *(uint64_t *)(frame + 0x183c) = (v8_f894 < 0xa98e0000 ? 1 : 0);  /* 0x10053f8a8 */
    uint64_t v8_f8b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1740)) + (v8_f894 < 0xa98e0000 ? 1 : 0));  /* 0x10053f8b0 */
    goto *(v8_f8b0);  /* unresolved indirect jump */  /* 0x10053f8b8 */
    *(uint64_t *)(frame + 0x181c) = (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10053f8c4 */
    uint64_t v8_f8cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1720)) + (0 == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10053f8cc */
    goto *(v8_f8cc);  /* unresolved indirect jump */  /* 0x10053f8d4 */
    /* 0x10053f900: umull x8, w8, w9 */
    uint64_t v8_f918 = (0x10594028a >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ 0xf4e00000 << (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10053f918 */
    uint64_t v8_f92c = ((v8_f918 - (0x10594028a >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) ^ 0xf4e00000) < 0xcd680000 ? 1 : 0);  /* 0x10053f92c */
    *(uint64_t *)(frame + 0x180c) = v8_f92c;  /* 0x10053f930 */
    uint64_t v8_f960 = (0xca1eee78 & ~ 0xf6b91a31) + (0xc9a90000 | ~ (0xca1eee78 & ~ 0xf6b91a31)) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10053f960 */
    *(uint64_t *)(frame + 0x17fc) = ((v8_f960 | 0xf4b3461a) madd (v8_f960 & 0xf4b3461a) * 0x4b460000 > 0xaabf0000 ? 1 : 0);  /* 0x10053f998 */
    uint64_t v8_f9a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1700)) + ((v8_f960 | 0xf4b3461a) madd (v8_f960 & 0xf4b3461a) * 0x4b460000 > 0xaabf0000 ? 1 : 0));  /* 0x10053f9a0 */
    goto *(v8_f9a0);  /* unresolved indirect jump */  /* 0x10053f9a8 */
    uint64_t t_f9b0 = (uint64_t)___error(0, *(uint64_t *)(frame + 0x28), 0x8e7a461a);  /* 0x10053f9b0 */
    *(uint64_t *)(frame + 0x17dc) = ((0x29291976 / 0x6bd50cae) | 0x14e90000 + 0xbc100000 & ~ 0xd0b90000 == 0x817a0000 ? 1 : 0);  /* 0x10053fa04 */
    uint64_t v9_fa0c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x16e0)) + ((0x29291976 / 0x6bd50cae) | 0x14e90000 + 0xbc100000 & ~ 0xd0b90000 == 0x817a0000 ? 1 : 0));  /* 0x10053fa0c */
    goto *(v9_fa0c);  /* unresolved indirect jump */  /* 0x10053fa14 */
L_10053fa18:;
    /* 0x10053fa3c: umull x9, w9, w10 */
    uint64_t v10_fa4c = 0x215f0000 & ~ (0xe17d0bee & ~ 0x4ecf951) - (0x4ecf951 & ~ 0xe17d0bee) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10053fa4c */
    uint64_t v9_fa50 = (0xe17d0bee & ~ 0x4ecf951) - (0x4ecf951 & ~ 0xe17d0bee) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) & ~ 0x215f0000;  /* 0x10053fa50 */
    *(uint64_t *)(frame + 0x17cc) = ((v9_fa50 - v10_fa4c) & 0x1da50000 != 0xd0030000 ? 1 : 0);  /* 0x10053fa74 */
    uint64_t v9_fa7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x16d0)) + ((v9_fa50 - v10_fa4c) & 0x1da50000 != 0xd0030000 ? 1 : 0));  /* 0x10053fa7c */
    goto *(v9_fa7c);  /* unresolved indirect jump */  /* 0x10053fa84 */
    goto L_10053fa18;  /* 0x10053fa88 */
L_10053fa8c:;
    *(uint64_t *)(frame + 0x17ac) = 0x1;  /* 0x10053fad4 */
    *(uint64_t *)(frame + 0x179c) = ((0x280a461a | ~ (0x41b20464 | ~ 0xd6220000)) * 0xf29a0000 == 0xc2a90000 ? 1 : 0);  /* 0x10053fb20 */
    uint64_t v9_fb28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x16a0)) + ((0x280a461a | ~ (0x41b20464 | ~ 0xd6220000)) * 0xf29a0000 == 0xc2a90000 ? 1 : 0));  /* 0x10053fb28 */
    goto *(v9_fb28);  /* unresolved indirect jump */  /* 0x10053fb30 */
    *(uint64_t *)(frame + 0x178c) = ((*(uint32_t *)(t_f9b0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10053fb3c */
    uint64_t v8_fb44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1690)) + ((*(uint32_t *)(t_f9b0)) == (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x10053fb44 */
    goto *(v8_fb44);  /* unresolved indirect jump */  /* 0x10053fb4c */
    *(uint64_t *)(frame + 0x194c) = 0;  /* 0x10053fb50 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1850)));  /* unresolved indirect jump */  /* 0x10053fb80 */
    uint64_t v11_fc0c = ((0x1994cf55f9f68aae & ~ 0x1994cf5580e68aae) & ~ (0x1994cf55f9f68aae & ~ 0x1994cf5580e68aae) ^ 0x8a20000 > 0x6dbe0000 ? 1 : 0);  /* 0x10053fc0c */
    *(uint64_t *)(frame + 0x141c) = v11_fc0c;  /* 0x10053fc10 */
    uint64_t v15_fc50 = (0x4ba6b094 / 0x3709115c) | 0xd61f0000 | 0x425d0000 madd (0x4ba6b094 / 0x3709115c) | 0xd61f0000 & 0x425d0000 & ~ 0xa7b60000;  /* 0x10053fc50 */
    uint64_t v16_fc54 = (0x4ba6b094 / 0x3709115c) | 0xd61f0000 | 0x425d0000 madd (0x4ba6b094 / 0x3709115c) | 0xd61f0000 & 0x425d0000 ^ 0xa7b60000;  /* 0x10053fc54 */
    uint64_t v14_fc5c = (0x4ba6b094 / 0x3709115c) | 0xd61f0000 | 0x425d0000 madd (0x4ba6b094 / 0x3709115c) | 0xd61f0000 & 0x425d0000 + v16_fc54 - v15_fc50;  /* 0x10053fc5c */
    *(uint64_t *)(frame + 0x140c) = (v14_fc5c == 0x23220000 ? 1 : 0);  /* 0x10053fc68 */
    uint64_t v14_fc74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1310)) + (v14_fc5c == 0x23220000 ? 1 : 0));  /* 0x10053fc74 */
    goto *(v14_fc74);  /* unresolved indirect jump */  /* 0x10053fc7c */
L_10053fc80:;
    _objc_release(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x10053fc84 */
    goto L_1005431e0;  /* 0x10053fc88 */
L_10053fc8c:;
    /* 0x10053fcbc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x10ac) = ((0x29a79ed63980000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) * 0xf0400000 != 0xa5aa0000 ? 1 : 0);  /* 0x10053fce0 */
    /* 0x10053fd10: umull x14, w14, w11 */
    uint64_t v14_fd28 = ((0x38f70000 | ~ (0x72515000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | ~ 0x4ba0000) < 0x91cc0000 ? 1 : 0);  /* 0x10053fd28 */
    *(uint64_t *)(frame + 0x109c) = v14_fd28;  /* 0x10053fd2c */
    goto *(*(uint64_t *)((*(uint64_t *)(v16_fc54 + 0xfa0)) + v14_fd28));  /* unresolved indirect jump */  /* 0x10053fd3c */
    id r_fd50 = objc_msgSend(t_b7b4, sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x10053fd50 */
    uint64_t t_fd58 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fd50);  /* 0x10053fd58 */
    uint64_t v9_fdac = (0x48060200 | ~ (0x7b070a10 | ~ 0x48c617ab)) + 0x7b450000 - (0x48060200 | ~ (0x7b070a10 | ~ 0x48c617ab)) & 0x7b450000 madd 0xe30c0000;  /* 0x10053fdac */
    *(uint64_t *)(frame + 0x108c) = (v9_fdac > 0x4b50000 ? 1 : 0);  /* 0x10053fdc0 */
    *(uint64_t *)(frame + 0x107c) = ((0x658ec1f285270000 & ~ 0x658ec1f2f0b60000) * 0x78220000 == 0x91a90000 ? 1 : 0);  /* 0x10053fe0c */
    uint64_t v14_fe14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xf80)) + ((0x658ec1f285270000 & ~ 0x658ec1f2f0b60000) * 0x78220000 == 0x91a90000 ? 1 : 0));  /* 0x10053fe14 */
    goto *(v14_fe14);  /* unresolved indirect jump */  /* 0x10053fe1c */
    uint64_t t_fe28 = sub_10062cba4(t_fd58, sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)), frame + 0x8e7a461a, a3, a4, a5);  /* 0x10053fe28 */
    uint64_t t_fe30 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fe28);  /* 0x10053fe30 */
    /* 0x10053fe84: umull x10, w10, w11 */
    uint64_t v11_fe98 = ((0xafadbddb / 0x10474166) ^ 0x1e20000 + 0x509d0000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) > 0xaaa00000 ? 1 : 0);  /* 0x10053fe98 */
    *(uint64_t *)(frame + 0x105c) = v11_fe98;  /* 0x10053fea0 */
    /* 0x10053fecc: umull x15, w15, w12 */
    uint64_t v15_fedc = (0x62fe0000 & ~ (0xbdcf9df2 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)))) | (0xbdcf9df2 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) & ~ 0x62fe0000;  /* 0x10053fedc */
    *(uint64_t *)(frame + 0x104c) = ((v15_fedc - 0x1c30000) + 0xbbdf0000 != 0xd440000 ? 1 : 0);  /* 0x10053fef0 */
    uint64_t v15_fef8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xf50)) + ((v15_fedc - 0x1c30000) + 0xbbdf0000 != 0xd440000 ? 1 : 0));  /* 0x10053fef8 */
    goto *(v15_fef8);  /* unresolved indirect jump */  /* 0x10053ff00 */
    uint64_t v8_ff7c = ((0xf07c0000 | ~ 0xf8869831e0ff0000 + 0xf8869831e0ff0000) + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) < 0x38c50000 ? 1 : 0);  /* 0x10053ff7c */
    *(uint64_t *)(frame + 0x102c) = v8_ff7c;  /* 0x10053ff80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0xf30)) + v8_ff7c));  /* unresolved indirect jump */  /* 0x10053ff94 */
    _objc_release(t_fd58);  /* 0x10053ffa0 */
    uint64_t v8_ffd0 = (0xd2e3b336 & ~ 0x9fe3351) | ~ (0xd2e3b336 | ~ 0x9fe3351) + (0xd2e3b336 & ~ 0x9fe3351) | ~ (0xd2e3b336 | ~ 0x9fe3351) ^ 0x3f210000;  /* 0x10053ffd0 */
    /* 0x10053ffe0: umull x8, w8, w9 */
    uint64_t v8_ffe4 = (v8_ffd0 - (0xd2e3b336 & ~ 0x9fe3351) | ~ (0xd2e3b336 | ~ 0x9fe3351) & ~ 0x3f210000) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000));  /* 0x10053ffe4 */
    *(uint64_t *)(frame + 0xedc) = ((v8_ffe4 * 0xb2280000) > 0x3f900000 ? 1 : 0);  /* 0x100540004 */
    *(uint64_t *)(frame + 0xecc) = 0;  /* 0x100540008 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x5dc20000 + 0xdd0)));  /* unresolved indirect jump */  /* 0x100540018 */
    *(uint64_t *)(frame + 0xf2c) = 0;  /* 0x100540020 */
    *(uint64_t *)(frame + 0xf1c) = 0;  /* 0x100540024 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x5dc20000 + 0xe20)));  /* unresolved indirect jump */  /* 0x100540034 */
    *(uint64_t *)(frame + 0x1d8c) = ((0x492f0000 & (0x124ac2b77 | ~ 0x23d0000)) | (0x124ac2b77 | ~ 0x23d0000) & ~ 0x492f0000 == 0xb0470000 ? 1 : 0);  /* 0x100540094 */
    uint64_t v8_a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1c90)) + ((0x492f0000 & (0x124ac2b77 | ~ 0x23d0000)) | (0x124ac2b77 | ~ 0x23d0000) & ~ 0x492f0000 == 0xb0470000 ? 1 : 0));  /* 0x1005400a0 */
    goto *(v8_a0);  /* unresolved indirect jump */  /* 0x1005400a8 */
L_1005400ac:;
    /* 0x1005400e4: umull x8, w8, w9 */
    uint64_t v9_104 = ((0xfdd7f5df & ~ 0xa144b154) | ~ 0x95510000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0x7ba50000 != 0xb3b20000 ? 1 : 0);  /* 0x100540104 */
    *(uint64_t *)(frame + 0x1d7c) = v9_104;  /* 0x10054010c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1c80)) + v9_104));  /* unresolved indirect jump */  /* 0x100540120 */
    goto L_1005400ac;  /* 0x100540128 */
L_10054012c:;
    /* indirect call through *(uint64_t *)(0xddd80000) */  /* 0x10054012c */
    uint64_t v8_174 = (0xcf460000 & ~ 0x884e5d96) | (0x884e5d96 & ~ 0xcf460000) ^ (0xcf460000 & ~ 0xf5c9edd3) | (0xf5c9edd3 & ~ 0xcf460000) - 0x35620000;  /* 0x100540174 */
    uint64_t v8_1ac = (0xc9da0000 & ~ v8_174) | (v8_174 & ~ 0xc9da0000) ^ (0xc9da0000 & ~ 0x1f5a0000) | (0x1f5a0000 & ~ 0xc9da0000) | ~ (v8_174 | ~ 0x1f5a0000);  /* 0x1005401ac */
    *(uint64_t *)(frame + 0x1d5c) = ((v8_1ac | 0xadef0000) madd (v8_1ac & 0xadef0000) > 0x5ac30000 ? 1 : 0);  /* 0x1005401e0 */
    uint64_t v8_240 = (0xe5990000 & ~ 0x5d9c3737106c3efa) | (0x5d9c3737106c3efa & ~ 0xe5990000) ^ (0xe5990000 & ~ 0x97860000) | (0x97860000 & ~ 0xe5990000);  /* 0x100540240 */
    *(uint64_t *)(frame + 0x1d4c) = ((v8_240 | ~ (0x5d9c3737106c3efa | ~ 0x97860000)) - 0xfb390000 + 0x159570000 | ~ 0xb3850000 == 0x47be0000 ? 1 : 0);  /* 0x100540270 */
    uint64_t v8_278 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1c50)) + ((v8_240 | ~ (0x5d9c3737106c3efa | ~ 0x97860000)) - 0xfb390000 + 0x159570000 | ~ 0xb3850000 == 0x47be0000 ? 1 : 0));  /* 0x100540278 */
    goto *(v8_278);  /* unresolved indirect jump */  /* 0x100540280 */
    _getpid();  /* 0x100540284 */
    uint64_t v8_2d0 = (0x15ec0000 & ~ (0x7c833b83 & ~ 0x16700000 - 0xe7767706)) | (0x7c833b83 & ~ 0x16700000 - 0xe7767706) & ~ 0x15ec0000 - 0x3e60000;  /* 0x1005402d0 */
    *(uint64_t *)(frame + 0x1d3c) = (v8_2d0 > 0x17260000 ? 1 : 0);  /* 0x1005402e4 */
    uint64_t v10_2f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1c40)) + (v8_2d0 > 0x17260000 ? 1 : 0));  /* 0x1005402f0 */
    goto *(v10_2f0);  /* unresolved indirect jump */  /* 0x100540300 */
    *(uint64_t *)(frame + 0x1d2c) = ((0x7443f822 / 0x6308e7ba) & ~ (0x13c40000 ^ (0x7443f822 / 0x6308e7ba)) & 0xb060000 == 0xc11b0000 ? 1 : 0);  /* 0x10054033c */
    uint64_t v10_344 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1c30)) + ((0x7443f822 / 0x6308e7ba) & ~ (0x13c40000 ^ (0x7443f822 / 0x6308e7ba)) & 0xb060000 == 0xc11b0000 ? 1 : 0));  /* 0x100540344 */
    goto *(v10_344);  /* unresolved indirect jump */  /* 0x10054034c */
    *(uint64_t *)(frame + 0x1d2c) = ((0x7443f822 / 0x6308e7ba) & ~ (0x13c40000 ^ (0x7443f822 / 0x6308e7ba)) & 0xb060000 == 0xc11b0000 ? 1 : 0);  /* 0x100540388 */
    uint64_t v10_390 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1c30)) + ((0x7443f822 / 0x6308e7ba) & ~ (0x13c40000 ^ (0x7443f822 / 0x6308e7ba)) & 0xb060000 == 0xc11b0000 ? 1 : 0));  /* 0x100540390 */
    goto *(v10_390);  /* unresolved indirect jump */  /* 0x100540398 */
    /* 0x1005403c4: umull x8, w8, w9 */
    uint64_t v9_3e0 = 0x72970000 & ~ (0x96dce928 & ~ 0xe11cc621 - 0x10e9d1831) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0xb0ba0000;  /* 0x1005403e0 */
    uint64_t v10_3e4 = (0x96dce928 & ~ 0xe11cc621 - 0x10e9d1831) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0xb0ba0000 & ~ 0x72970000;  /* 0x1005403e4 */
    uint64_t v10_3ec = (0x96dce928 & ~ 0xe11cc621 - 0x10e9d1831) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0xb0ba0000 & 0x72970000;  /* 0x1005403ec */
    uint64_t v8_3f0 = (0x96dce928 & ~ 0xe11cc621 - 0x10e9d1831) >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0xb0ba0000 | 0x72970000;  /* 0x1005403f0 */
    *(uint64_t *)(frame + 0x1d0c) = ((v8_3f0 madd v10_3ec) > 0xbc7b0000 ? 1 : 0);  /* 0x100540408 */
    /* 0x100540430: umull x8, w8, w9 */
    uint64_t v8_45c = ((0x1ae46fe53 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) | 0xe6090000 ^ 0xa7cb0000 > 0xb8ed0000 ? 1 : 0);  /* 0x10054045c */
    *(uint64_t *)(frame + 0x1cfc) = v8_45c;  /* 0x100540460 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1c00)) + v8_45c));  /* unresolved indirect jump */  /* 0x100540470 */
    *(uint64_t *)(frame + 0x1cec) = (0 > (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0);  /* 0x10054047c */
    uint64_t v8_488 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1bf0)) + (0 > (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) ? 1 : 0));  /* 0x100540488 */
    goto *(v8_488);  /* unresolved indirect jump */  /* 0x100540490 */
    *(uint64_t *)(frame + 0x1cdc) = 0x0;  /* 0x1005404dc */
    *(uint64_t *)(frame + 0x1ccc) = 0x0;  /* 0x10054051c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1bd0)) + 0x0));  /* unresolved indirect jump */  /* 0x10054052c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000), frame + 0x8e7a461a);  /* 0x100540538 */
    /* 0x10054056c: umull x8, w8, w9 */
    uint64_t v8_58c = ((0xf32cbe3f & ~ 0x732c1e07) | 0xf9a80000 >> (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)) | 0x45ac0000 < 0xe0770000 ? 1 : 0);  /* 0x10054058c */
    *(uint64_t *)(frame + 0x1cac) = v8_58c;  /* 0x100540590 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1bb0)) + v8_58c));  /* unresolved indirect jump */  /* 0x1005405ac */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1005405b4 */
    uint64_t v8_610 = (0x79a00000 & ~ 0x23e5a4c72) | (0x23e5a4c72 & ~ 0x79a00000) ^ (0x79a00000 & ~ 0x42a50000) | (0x42a50000 & ~ 0x79a00000) | ~ (0x23e5a4c72 | ~ 0x42a50000);  /* 0x100540610 */
    /* 0x10054061c: umull x8, w8, w9 */
    uint64_t v8_630 = ((v8_610 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) < 0x82090000 ? 1 : 0);  /* 0x100540630 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100540638 */
    *(uint64_t *)(frame + 0x1c9c) = v8_630;  /* 0x10054063c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) + 0x1ba0)) + v8_630));  /* unresolved indirect jump */  /* 0x10054064c */
    *(uint64_t *)(frame + 0x1c7c) = 0x1;  /* 0x100540698 */
    *(uint64_t *)(frame + 0x1c6c) = 0x0;  /* 0x1005406e8 */
    uint64_t v8_6f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1b70)) + 0x0);  /* 0x1005406f0 */
    goto *(v8_6f0);  /* unresolved indirect jump */  /* 0x1005406f8 */
    _nanosleep((sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, frame + 0x8e7a461a);  /* 0x100540704 */
    *(uint64_t *)(frame + 0x1c4c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x10054070c */
    uint64_t v8_718 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1b50)) + 0x8);  /* 0x100540718 */
    goto *(v8_718);  /* unresolved indirect jump */  /* 0x100540720 */
    uint64_t v10_770 = (t_fe30 | ~ (0x298ae51e | ~ 0x7b3223b3)) madd (t_fe30 & ~ (0x298ae51e | ~ 0x7b3223b3)) ^ 0xa4840000 & (frame + 0x8e7a461a);  /* 0x100540770 */
    uint64_t v9_774 = (t_fe30 | ~ (0x298ae51e | ~ 0x7b3223b3)) madd (t_fe30 & ~ (0x298ae51e | ~ 0x7b3223b3)) ^ 0x5b7b0000 & ~ (frame + 0x8e7a461a);  /* 0x100540774 */
    uint64_t v8_790 = (v10_770 | v9_774) ^ (frame + 0x8e7a461a) & ~ t_fd58 | (t_fd58 & ~ (frame + 0x8e7a461a)) | ~ (t_fe30 | ~ (0x298ae51e | ~ 0x7b3223b3)) madd (t_fe30 & ~ (0x298ae51e | ~ 0x7b3223b3)) ^ 0xa4840000 | ~ t_fd58;  /* 0x100540790 */
    *(uint64_t *)(frame + 0x1c3c) = (v8_790 == 0x39b10000 ? 1 : 0);  /* 0x1005407a4 */
    uint64_t v8_7ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1b40)) + (v8_790 == 0x39b10000 ? 1 : 0));  /* 0x1005407ac */
    goto *(v8_7ac);  /* unresolved indirect jump */  /* 0x1005407b4 */
    uint64_t v8_7f4 = (0x49270000 & ~ 0x1dc67005) | (0x1dc67005 & ~ 0x49270000) ^ (0x49270000 & ~ 0x5a6c3bc7) | (0x5a6c3bc7 & ~ 0x49270000) | ~ (0x1dc67005 | ~ 0x5a6c3bc7);  /* 0x1005407f4 */
    uint64_t v8_834 = ((v8_7f4 + 0xa8ff0000) + (v8_7f4 + 0xa8ff0000) ^ 0x74ef0000 - (v8_7f4 + 0xa8ff0000) & ~ 0x74ef0000 ^ 0xa5a20000 < 0x601b0000 ? 1 : 0);  /* 0x100540834 */
    *(uint64_t *)(frame + 0x1c1c) = v8_834;  /* 0x100540838 */
    uint64_t v8_878 = (0x7d5f6fc5 / 0x11f7e2d1) + 0x54770000 & ~ 0x2b800000 + 0x7ed10000 - (0x7ed10000 & ~ (0x7d5f6fc5 / 0x11f7e2d1) + 0x54770000 & ~ 0x2b800000);  /* 0x100540878 */
    *(uint64_t *)(frame + 0x1c0c) = (v8_878 < 0xd1ae0000 ? 1 : 0);  /* 0x10054088c */
    uint64_t v8_894 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1b10)) + (v8_878 < 0xd1ae0000 ? 1 : 0));  /* 0x100540894 */
    goto *(v8_894);  /* unresolved indirect jump */  /* 0x10054089c */
    *(uint64_t *)(frame + 0x1bfc) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1005408a8 */
    uint64_t v8_8b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1b00)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1005408b0 */
    goto *(v8_8b0);  /* unresolved indirect jump */  /* 0x1005408b8 */
    *(uint64_t *)(frame + 0x1bec) = 0x0;  /* 0x1005408e0 */
    uint64_t v8_930 = (0xf4b3461a & ~ 0x4cf7f9ec) | (0x4cf7f9ec & ~ 0xf4b3461a) ^ (0xf4b3461a & ~ 0xf587fd47) | (0xf587fd47 & ~ 0xf4b3461a) | ~ (0x4cf7f9ec | ~ 0xf587fd47);  /* 0x100540930 */
    uint64_t v8_948 = (v8_930 | ~ 0x548b0000) + (sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000))) - 0xb4b10000 - (sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x100540948 */
    *(uint64_t *)(frame + 0x1bdc) = ((v8_948 + 0x223b0000) > 0xe26e0000 ? 1 : 0);  /* 0x100540960 */
    uint64_t v8_968 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1ae0)) + ((v8_948 + 0x223b0000) > 0xe26e0000 ? 1 : 0));  /* 0x100540968 */
    goto *(v8_968);  /* unresolved indirect jump */  /* 0x100540970 */
    ___error(0x223b0000, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, frame + 0x8e7a461a);  /* 0x100540974 */
    uint64_t v8_9d0 = ((0x8ce67201 | ~ 0x495a0000 + 0xe34c0000) & 0x37230000 | ~ (0x8ce67201 | ~ 0x495a0000 + 0xe34c0000) | ~ 0x37230000 < 0xad200000 ? 1 : 0);  /* 0x1005409d0 */
    *(uint64_t *)(frame + 0x1bcc) = v8_9d0;  /* 0x1005409d4 */
    uint64_t v8_9e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1ad0)) + v8_9d0);  /* 0x1005409e0 */
    goto *(v8_9e0);  /* unresolved indirect jump */  /* 0x1005409e8 */
    *(uint64_t *)(frame + 0x1bbc) = 0;  /* 0x1005409f0 */
    uint64_t v9_9f8 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1ac0));  /* 0x1005409f8 */
    goto *(v9_9f8);  /* unresolved indirect jump */  /* 0x100540a00 */
    /* 0x100540a2c: umull x10, w9, w10 */
    uint64_t v9_a34 = (0xfcd6153a / 0xedd902e8) | 0x80f30000 - (0x1c930000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x100540a34 */
    uint64_t v9_a44 = 0x72850000 & (0x1c930000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + v9_a34;  /* 0x100540a44 */
    *(uint64_t *)(frame + 0x1b9c) = (v9_a44 > 0x74f60000 ? 1 : 0);  /* 0x100540a58 */
    uint64_t v9_a60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1aa0)) + (v9_a44 > 0x74f60000 ? 1 : 0));  /* 0x100540a60 */
    goto *(v9_a60);  /* unresolved indirect jump */  /* 0x100540a70 */
    *(uint64_t *)(frame + 0x1b8c) = ((0xb9fe640c & ~ 0xd2ee461a - 0x1250e8622) == 0x4e240000 ? 1 : 0);  /* 0x100540ab8 */
    uint64_t v9_ac0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1a90)) + ((0xb9fe640c & ~ 0xd2ee461a - 0x1250e8622) == 0x4e240000 ? 1 : 0));  /* 0x100540ac0 */
    goto *(v9_ac0);  /* unresolved indirect jump */  /* 0x100540ac8 */
    uint64_t v9_b34 = (0xcd5374f90c4f0000 & ~ 0x61a00000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100540b34 */
    *(uint64_t *)(frame + 0x1b6c) = ((v9_b34 - 0xcd5374f96def0000) < 0xdab50000 ? 1 : 0);  /* 0x100540b4c */
    *(uint64_t *)(frame + 0x1b5c) = 0x1;  /* 0x100540ba8 */
    uint64_t v9_bb0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1a60)) + 0x1);  /* 0x100540bb0 */
    goto *(v9_bb0);  /* unresolved indirect jump */  /* 0x100540bb8 */
    *(uint64_t *)(frame + 0x1b4c) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100540bc4 */
    uint64_t v8_bcc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1a50)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100540bcc */
    goto *(v8_bcc);  /* unresolved indirect jump */  /* 0x100540bd4 */
    *(uint64_t *)(frame + 0x1b2c) = ((0x71050000 & ~ 0xd7062c28b6200000) | (0xd7062c28b6200000 & ~ 0x71050000) ^ 0xdc4b0000 > 0x9cae0000 ? 1 : 0);  /* 0x100540c28 */
    /* 0x100540c64: umull x8, w8, w9 */
    uint64_t v8_c74 = (0x77528ef2c1777e11 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0xc8fa0000;  /* 0x100540c74 */
    *(uint64_t *)(frame + 0x1b1c) = (v8_c74 == 0x6580000 ? 1 : 0);  /* 0x100540c88 */
    uint64_t v8_c94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1a20)) + (v8_c74 == 0x6580000 ? 1 : 0));  /* 0x100540c94 */
    goto *(v8_c94);  /* unresolved indirect jump */  /* 0x100540c9c */
    /* 0x100540cf0: umull x11, w11, w12 */
    uint64_t v11_cf4 = (0x281625b3 / 0x6cbd7bea) ^ 0x6de10000 - 0x259f0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100540cf4 */
    *(uint64_t *)(frame + 0x1a3c) = (v11_cf4 != 0x763b0000 ? 1 : 0);  /* 0x100540d08 */
    uint64_t v14_d34 = (0xf043117c & ~ 0x2ae51dfb) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0xdaa60c87;  /* 0x100540d34 */
    uint64_t v14_d60 = (0xc0480000 & ~ (v14_d34 | 0x81060000) madd (v14_d34 & 0x81060000)) & ~ (v14_d34 | 0x81060000) madd (v14_d34 & 0x81060000) & ~ 0xc0480000;  /* 0x100540d60 */
    /* 0x100540d68: eon w14, w14, w9 */
    *(uint64_t *)(frame + 0x1a2c) = ((v14_d60 + (0xa3e40000 & ~ v14_d60 - 0xa3e40000)) > 0x40bf0000 ? 1 : 0);  /* 0x100540d80 */
    uint64_t v14_d88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1930)) + ((v14_d60 + (0xa3e40000 & ~ v14_d60 - 0xa3e40000)) > 0x40bf0000 ? 1 : 0));  /* 0x100540d88 */
    goto *(v14_d88);  /* unresolved indirect jump */  /* 0x100540d90 */
    *(uint64_t *)(frame + 0x1a7c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100540da0 */
    *(uint64_t *)(frame + 0x1a6c) = 0x1;  /* 0x100540dec */
    uint64_t v14_df4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1970)) + 0x1);  /* 0x100540df4 */
    goto *(v14_df4);  /* unresolved indirect jump */  /* 0x100540dfc */
    *(uint64_t *)(frame + 0x1a0c) = 0x1;  /* 0x100540e70 */
    *(uint64_t *)(frame + 0x19fc) = 0x0;  /* 0x100540ee4 */
    uint64_t v14_eec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1900)) + 0x0);  /* 0x100540eec */
    goto *(v14_eec);  /* unresolved indirect jump */  /* 0x100540ef4 */
    _objc_release(0x7ed10000);  /* 0x100540efc */
    _objc_release(0x7ed10000);  /* 0x100540f4c */
    *(uint64_t *)(frame + 0x22cc) = 0x0;  /* 0x100540f50 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a67ea)) + 0x0));  /* unresolved indirect jump */  /* 0x100540f60 */
    _objc_release(sp + (*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000)));  /* 0x100540f68 */
    uint64_t t_f6c = sub_100017070(0, (sp - 0x3) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, frame + 0x8e7a461a, a3, a4, a5);  /* 0x100540f6c */
    uint64_t t_f74 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f6c);  /* 0x100540f74 */
    *(uint64_t *)(frame + 0x58) = t_f74;  /* 0x100540f78 */
    /* 0x100540f98: eon w9, w9, w10 */
    /* 0x100540fcc: umull x9, w9, w10 */
    uint64_t v9_fd0 = (0x62a9e20a | ~ 0xa18c0000) & 0xfdcdd0e8 + (0x62a9e20a | ~ 0xa18c0000) & 0xfdcdd0e8 & 0x70300000 - 0x70300000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100540fd0 */
    *(uint64_t *)(frame + 0x22ac) = (v9_fd0 > 0x5d070000 ? 1 : 0);  /* 0x100540fe4 */
    *(uint64_t *)(frame + 0x229c) = 0x1;  /* 0x100541044 */
    uint64_t v14_104c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x21a0)) + 0x1);  /* 0x10054104c */
    goto *(v14_104c);  /* unresolved indirect jump */  /* 0x100541054 */
    [t_e34c length:frame + 0x8e7a461a];  /* 0x100541060 */
    uint64_t v9_10ac = (0x7af0000 & ~ (0x19df056d & ~ 0xd1d1bce8) * 0xed9a0000) | (0x19df056d & ~ 0xd1d1bce8) * 0xed9a0000 & ~ 0x7af0000 ^ 0xb8070000;  /* 0x1005410ac */
    /* 0x1005410b8: umull x9, w9, w10 */
    uint64_t v9_10cc = ((v9_10ac >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) != 0xc6f20000 ? 1 : 0);  /* 0x1005410cc */
    *(uint64_t *)(frame + 0x227c) = v9_10cc;  /* 0x1005410d0 */
    uint64_t v11_10dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2180)) + v9_10cc);  /* 0x1005410dc */
    goto *(v11_10dc);  /* unresolved indirect jump */  /* 0x1005410ec */
    *(uint64_t *)(frame + 0x226c) = ((0xdf1119b1 / 0xf86d0ed4) & 0x8ad0000 + 0xaa9e0000 * 0x702f0000 < 0x30d30000 ? 1 : 0);  /* 0x100541128 */
    uint64_t v11_1130 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2170)) + ((0xdf1119b1 / 0xf86d0ed4) & 0x8ad0000 + 0xaa9e0000 * 0x702f0000 < 0x30d30000 ? 1 : 0));  /* 0x100541130 */
    goto *(v11_1130);  /* unresolved indirect jump */  /* 0x100541138 */
    *(uint64_t *)(frame + 0x226c) = ((0xdf1119b1 / 0xf86d0ed4) & 0x8ad0000 + 0xaa9e0000 * 0x702f0000 < 0x30d30000 ? 1 : 0);  /* 0x100541174 */
    uint64_t v11_117c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2170)) + ((0xdf1119b1 / 0xf86d0ed4) & 0x8ad0000 + 0xaa9e0000 * 0x702f0000 < 0x30d30000 ? 1 : 0));  /* 0x10054117c */
    goto *(v11_117c);  /* unresolved indirect jump */  /* 0x100541184 */
    *(uint64_t *)(frame + 0x224c) = 0;  /* 0x100541198 */
    *(uint64_t *)(frame + 0x223c) = 0x0;  /* 0x1005411d8 */
    uint64_t v14_11e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2140)) + 0x0);  /* 0x1005411e0 */
    goto *(v14_11e0);  /* unresolved indirect jump */  /* 0x1005411e8 */
    *(uint64_t *)(frame + 0x222c) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1005411f4 */
    uint64_t v8_11fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2130)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1005411fc */
    goto *(v8_11fc);  /* unresolved indirect jump */  /* 0x100541204 */
    [t_f74 length:frame + 0x8e7a461a];  /* 0x100541210 */
    uint64_t v11_127c = ((0xb41d0000 & ~ (0xffffffff4a026d3a & ~ 0x2d150000) - (0x2d150000 & ~ 0xffffffff4a026d3a) & ~ 0xf2ca0000) < 0x6adb0000 ? 1 : 0);  /* 0x10054127c */
    *(uint64_t *)(frame + 0x221c) = v11_127c;  /* 0x100541280 */
    uint64_t v11_128c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2120)) + v11_127c);  /* 0x10054128c */
    goto *(v11_128c);  /* unresolved indirect jump */  /* 0x100541294 */
    *(uint64_t *)(frame + 0x220c) = 0x0;  /* 0x1005412e0 */
    uint64_t v11_12e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2110)) + 0x0);  /* 0x1005412e8 */
    goto *(v11_12e8);  /* unresolved indirect jump */  /* 0x1005412f0 */
    uint64_t v11_134c = (0x2bed3a0d & ~ 0x6fe89c8f) & ~ (0x6fe89c8f & ~ 0x2bed3a0d) - 0x55980000 + 0xfbcb0000 - (0xfbcb0000 & ~ (0x2bed3a0d & ~ 0x6fe89c8f) & ~ (0x6fe89c8f & ~ 0x2bed3a0d) - 0x55980000);  /* 0x10054134c */
    *(uint64_t *)(frame + 0x21ec) = ((v11_134c + 0x2e720000) - (v11_134c & 0x2e720000) > 0x1f790000 ? 1 : 0);  /* 0x100541374 */
    uint64_t v14_139c = (0x31b70000 | ~ 0x29abc2a6d0dd16c + 0x29abc2a6d0dd16c) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10054139c */
    uint64_t v14_13c4 = (0xe7010000 & ~ (v14_139c | 0x4c6d0000) madd (v14_139c & 0x4c6d0000)) | (v14_139c | 0x4c6d0000) madd (v14_139c & 0x4c6d0000) & ~ 0xe7010000;  /* 0x1005413c4 */
    *(uint64_t *)(frame + 0x21dc) = (v14_13c4 > 0xbd040000 ? 1 : 0);  /* 0x1005413d0 */
    uint64_t v14_13d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x20e0)) + (v14_13c4 > 0xbd040000 ? 1 : 0));  /* 0x1005413d8 */
    goto *(v14_13d8);  /* unresolved indirect jump */  /* 0x1005413e0 */
    *(uint64_t *)(frame + 0x21cc) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1005413ec */
    uint64_t v8_13f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x20d0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1005413f4 */
    goto *(v8_13f4);  /* unresolved indirect jump */  /* 0x1005413fc */
    *(uint64_t *)(frame + 0x21bc) = 0x0;  /* 0x100541478 */
    uint64_t v10_1484 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x20c0)) + 0x0);  /* 0x100541484 */
    goto *(v10_1484);  /* unresolved indirect jump */  /* 0x10054148c */
    /* 0x1005414b8: eon w10, w10, w11 */
    uint64_t v10_14e0 = (0xdfdba467 & ~ (0xa57d00aa & ~ 0x9f990000)) & ~ 0xb5db0000 - (0xb5db0000 & ~ (0xdfdba467 & ~ (0xa57d00aa & ~ 0x9f990000)));  /* 0x1005414e0 */
    *(uint64_t *)(frame + 0x15ec) = ((v10_14e0 & ~ 0x42a30000) < 0x2f9e0000 ? 1 : 0);  /* 0x100541504 */
    uint64_t v15_1554 = (0x4b890000 & ~ 0x4b7d5d1a) | (0x4b7d5d1a & ~ 0x4b890000) ^ (0x4b890000 & ~ 0x8be025b4) | (0x8be025b4 & ~ 0x4b890000) | ~ (0x4b7d5d1a | ~ 0x8be025b4);  /* 0x100541554 */
    uint64_t v15_1574 = ((v15_1554 ^ 0x4600000) & 0x8ce10000 + (0x3e740000 & ~ (v15_1554 ^ 0x4600000) & 0x8ce10000 ^ 0x3e740000 - 0x3e740000) < 0x8b6a0000 ? 1 : 0);  /* 0x100541574 */
    *(uint64_t *)(frame + 0x15dc) = v15_1574;  /* 0x100541578 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x8e7a5afa)) + v15_1574));  /* unresolved indirect jump */  /* 0x100541588 */
    uint64_t v8_15f4 = (0xb2830000 | ~ (0xe4a40230 & ~ 0x4b55ec8e)) madd (0xb2830000 & ~ (0xe4a40230 & ~ 0x4b55ec8e)) ^ 0x10140000 & 0x151d0000 - 0x151d0000;  /* 0x1005415f4 */
    uint64_t v8_1608 = ((0xb2830000 | ~ (0xe4a40230 & ~ 0x4b55ec8e)) madd (0xb2830000 & ~ (0xe4a40230 & ~ 0x4b55ec8e)) ^ 0x70d40000 + v8_15f4 == 0x1a300000 ? 1 : 0);  /* 0x100541608 */
    *(uint64_t *)(frame + 0x19bc) = v8_1608;  /* 0x10054160c */
    uint64_t v8_1618 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x18c0)) + v8_1608);  /* 0x100541618 */
    goto *(v8_1618);  /* unresolved indirect jump */  /* 0x100541620 */
    /* 0x10054162c: svc #0x80 */
    /* 0x100541634: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) goto L_100541650;  /* 0x10054163c */
L_100541640:;
    /* 0x10054164c: svc #0x80 */
L_100541650:;
    /* 0x1005416b4: svc #0x80 */
    /* 0x1005416bc: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) goto L_1005416d8;  /* 0x1005416c4 */
L_1005416c8:;
    /* 0x1005416d4: svc #0x80 */
L_1005416d8:;
    *(uint64_t *)(frame + 0x19ac) = ((0x12080000 | ~ 0xb0a72c51bb6b0000) > 0x3edc0000 ? 1 : 0);  /* 0x1005416d8 */
    uint64_t v8_16e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x18b0)) + ((0x12080000 | ~ 0xb0a72c51bb6b0000) > 0x3edc0000 ? 1 : 0));  /* 0x1005416e0 */
    goto *(v8_16e0);  /* unresolved indirect jump */  /* 0x1005416e8 */
    *(uint64_t *)(frame + 0x198c) = ((0x3b881067 & ~ 0x8f1d1067) + 0x3220000 - 0x79f10000 - 0x3220000 < 0x115e0000 ? 1 : 0);  /* 0x100541760 */
    *(uint64_t *)(frame + 0x197c) = 0x1;  /* 0x1005417ac */
    uint64_t v15_17b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1880)) + 0x1);  /* 0x1005417b4 */
    goto *(v15_17b4);  /* unresolved indirect jump */  /* 0x1005417bc */
    *(uint64_t *)(0x8e7a461a) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x100541820 */
    *(uint64_t *)(frame + 0x194c) = 0;  /* 0x100541824 */
    uint64_t v8_182c = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1850));  /* 0x10054182c */
    goto *(v8_182c);  /* unresolved indirect jump */  /* 0x10054183c */
L_100541840:;
    uint64_t t_184c = sub_100af9a94(0x1b70000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x10054184c */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x100541850 */
    *(uint64_t *)(frame + 0x1dbc) = ((0xe2f0a996 / 0x55f2566) | 0x12700000 & 0x72040000 < 0xcdc50000 ? 1 : 0);  /* 0x1005418b0 */
    uint64_t v8_18bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1cc0)) + ((0xe2f0a996 / 0x55f2566) | 0x12700000 & 0x72040000 < 0xcdc50000 ? 1 : 0));  /* 0x1005418bc */
    goto *(v8_18bc);  /* unresolved indirect jump */  /* 0x1005418e8 */
    uint64_t v8_1920 = (0x9abf2e81 | ~ 0x40c8715 + 0x40c8715) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100541920 */
    uint64_t v8_1934 = (v8_1920 + (0x44e60000 | ~ v8_1920)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100541934 */
    *(uint64_t *)(frame + 0x1aec) = ((v8_1934 | 0x72360000) & 0x5b6a0000 + (v8_1934 | 0x72360000) | 0x5b6a0000 > 0xc5f20000 ? 1 : 0);  /* 0x100541968 */
    uint64_t v8_1974 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x19f0)) + ((v8_1934 | 0x72360000) & 0x5b6a0000 + (v8_1934 | 0x72360000) | 0x5b6a0000 > 0xc5f20000 ? 1 : 0));  /* 0x100541974 */
    goto *(v8_1974);  /* unresolved indirect jump */  /* 0x10054197c */
    _objc_begin_catch(t_184c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100541984 */
    uint64_t v8_19b8 = (0x395a0000 & ~ 0xc9b4678d5cfc9568) | (0xc9b4678d5cfc9568 & ~ 0x395a0000) ^ (0x395a0000 & ~ 0x3cbe0000) | (0x3cbe0000 & ~ 0x395a0000);  /* 0x1005419b8 */
    /* 0x1005419cc: umull x9, w8, w9 */
    uint64_t v8_19d4 = (v8_19b8 | ~ (0xc9b4678d5cfc9568 | ~ 0x3cbe0000)) - (0x99290000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x1005419d4 */
    uint64_t v23_19e8 = (0xb52e0000 > (0x99290000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + v8_19d4 ? 1 : 0);  /* 0x1005419e8 */
    _objc_begin_catch(t_184c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1005419f0 */
    *(uint64_t *)(frame + 0x1adc) = v23_19e8;  /* 0x1005419f4 */
    uint64_t v8_1a00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x19e0)) + v23_19e8);  /* 0x100541a00 */
    goto *(v8_1a00);  /* unresolved indirect jump */  /* 0x100541a08 */
    *(uint64_t *)(frame + 0x1abc) = ((0x9d80000 & ~ 0xfffdadcf) | (0xfffdadcf & ~ 0x9d80000) | 0x44e10000 < 0xdaf00000 ? 1 : 0);  /* 0x100541a74 */
    uint64_t v14_1aac = (0xc72300bc | ~ 0xee233e27) & (0xee233e27 | ~ 0xc72300bc) & ~ 0x3d9b0000 | ~ (0x3d9b0000 | ~ (0xc72300bc | ~ 0xee233e27) & (0xee233e27 | ~ 0xc72300bc));  /* 0x100541aac */
    /* 0x100541ab4: umull x14, w14, w12 */
    uint64_t v14_1ac4 = (v14_1aac >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (v14_1aac >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ^ 0x4250000;  /* 0x100541ac4 */
    uint64_t v14_1ac8 = v14_1ac4 - (v14_1aac >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0x4250000;  /* 0x100541ac8 */
    *(uint64_t *)(frame + 0x1aac) = (v14_1ac8 > 0x3ce70000 ? 1 : 0);  /* 0x100541ad4 */
    uint64_t v14_1ae0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x19b0)) + (v14_1ac8 > 0x3ce70000 ? 1 : 0));  /* 0x100541ae0 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100541ae8 */
    goto *(v14_1ae0);  /* unresolved indirect jump */  /* 0x100541af0 */
    uint64_t v12_1b78 = ((0x3f060000 & ~ 0x1900a46fe) | (0x1900a46fe & ~ 0x3f060000) ^ 0x9acd0000 | ~ (0x1900a46fe | ~ 0xa5cb0000) > 0x13530000 ? 1 : 0);  /* 0x100541b78 */
    *(uint64_t *)(frame + 0x315c) = v12_1b78;  /* 0x100541b7c */
    *(uint64_t *)(frame + 0x314c) = ((0xffffffffc5df5e86 & ~ 0x1480000) != 0xbc0f0000 ? 1 : 0);  /* 0x100541bd0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xaf840000 + 0x3050)) + ((0xffffffffc5df5e86 & ~ 0x1480000) != 0xbc0f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100541be0 */
    /* 0x100541c08: umull x8, w8, w9 */
    uint64_t v8_1c20 = (0x54152729f7006eb8 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) madd 0x27770000;  /* 0x100541c20 */
    *(uint64_t *)(frame + 0xd9c) = (v8_1c20 > 0xc6930000 ? 1 : 0);  /* 0x100541c34 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xdbf20000 + 0xca0)) + (v8_1c20 > 0xc6930000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100541c48 */
    _objc_release(0x395a0000);  /* 0x100541c50 */
    /* 0x100541c88: umull x8, w8, w9 */
    uint64_t v8_1c8c = (0xf48c0000 & ~ (0x785f1530 / 0xeee6ed64) & 0xd58f0000) | (0x785f1530 / 0xeee6ed64) & 0xd58f0000 & ~ 0xf48c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100541c8c */
    _objc_release(0x395a0000);  /* 0x100541ca4 */
    *(uint64_t *)(frame + 0xd8c) = (v8_1c8c > 0x455e0000 ? 1 : 0);  /* 0x100541ca8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xdbf20000 + 0xc90)) + (v8_1c8c > 0x455e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100541cb8 */
    *(uint64_t *)(frame + 0x112c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100541cd0 */
    uint64_t v10_1cd8 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x1030)) + 0x8);  /* 0x100541cd8 */
    goto *(v10_1cd8);  /* unresolved indirect jump */  /* 0x100541ce0 */
    *(uint64_t *)(frame + 0x111c) = ((0x27e12e55fdf5e004 & ~ 0x80900000) > 0x50d80000 ? 1 : 0);  /* 0x100541d2c */
    uint64_t v10_1d34 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x1020)) + ((0x27e12e55fdf5e004 & ~ 0x80900000) > 0x50d80000 ? 1 : 0));  /* 0x100541d34 */
    goto *(v10_1d34);  /* unresolved indirect jump */  /* 0x100541d3c */
    uint64_t v11_1d98 = (0x6cea0000 & ~ (0x56bb0000 & ~ 0xd8d57c7e) | (0xd8d57c7e & ~ 0x56bb0000) | 0xc1650000) | (0x56bb0000 & ~ 0xd8d57c7e) | (0xd8d57c7e & ~ 0x56bb0000) | 0xc1650000 & ~ 0x6cea0000;  /* 0x100541d98 */
    *(uint64_t *)(frame + 0x10fc) = (v11_1d98 < 0xa5b70000 ? 1 : 0);  /* 0x100541dac */
    uint64_t v15_1de4 = (0x4f1af3f5 & ~ 0x1d2bab7d) - (0x1d2bab7d & ~ 0x4f1af3f5) | 0x56180000 & ~ (0x4f1af3f5 & ~ 0x1d2bab7d) - (0x1d2bab7d & ~ 0x4f1af3f5) ^ 0x56180000;  /* 0x100541de4 */
    /* 0x100541df4: umull x15, w15, w13 */
    uint64_t v15_1df8 = (v15_1de4 & 0x66980000) + (v15_1de4 | 0x66980000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100541df8 */
    *(uint64_t *)(frame + 0x10ec) = (v15_1df8 != 0xfaa00000 ? 1 : 0);  /* 0x100541e04 */
    uint64_t v15_1e0c = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0xff0)) + (v15_1df8 != 0xfaa00000 ? 1 : 0));  /* 0x100541e0c */
    goto *(v15_1e0c);  /* unresolved indirect jump */  /* 0x100541e14 */
    uint64_t t_1e20 = sub_1001b04a0(0 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100541e20 */
    uint64_t t_1e28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1e20);  /* 0x100541e28 */
    uint64_t v8_1eb0 = (0xf4760000 & ~ 0x25c8cb0ecd300000) | (0x25c8cb0ecd300000 & ~ 0xf4760000) ^ 0x32e0000 | ~ (0x25c8cb0ecd300000 | ~ 0xb7580000);  /* 0x100541eb0 */
    *(uint64_t *)(frame + 0x10dc) = ((v8_1eb0 * 0x6bf30000) < 0xf1d10000 ? 1 : 0);  /* 0x100541ed0 */
    *(uint64_t *)(frame + 0x10cc) = 0;  /* 0x100541ed8 */
    uint64_t v8_1ee0 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xfd0));  /* 0x100541ee0 */
    goto *(v8_1ee0);  /* unresolved indirect jump */  /* 0x100541ee8 */
    uint64_t v9_1f3c = (0x6fd90000 | ~ (0xae96deea | ~ 0x5401db0a) & 0xfe97dfea) & (0xae96deea | ~ 0x5401db0a) & 0xfe97dfea | 0x90260000 * 0xaa780000;  /* 0x100541f3c */
    /* 0x100541f48: umull x9, w9, w10 */
    uint64_t v9_1f5c = ((v9_1f3c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) > 0xb3090000 ? 1 : 0);  /* 0x100541f5c */
    *(uint64_t *)(frame + 0xf6c) = v9_1f5c;  /* 0x100541f60 */
    *(uint64_t *)(frame + 0xf5c) = ((0xe7170000 & ~ 0x7fdfbb44) | (0x7fdfbb44 & ~ 0xe7170000) + 0x5f0a0000 ^ 0x930b0000 > 0x36180000 ? 1 : 0);  /* 0x100541fb0 */
    uint64_t v14_1fb8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xe60)) + ((0xe7170000 & ~ 0x7fdfbb44) | (0x7fdfbb44 & ~ 0xe7170000) + 0x5f0a0000 ^ 0x930b0000 > 0x36180000 ? 1 : 0));  /* 0x100541fb8 */
    goto *(v14_1fb8);  /* unresolved indirect jump */  /* 0x100541fc0 */
    /* 0x100542010: umull x9, w9, w10 */
    uint64_t v9_2024 = ((0xaa7e360d03375f80 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) < 0xc1650000 ? 1 : 0);  /* 0x100542024 */
    *(uint64_t *)(frame + 0x218c) = v9_2024;  /* 0x100542028 */
    uint64_t v9_2034 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2090)) + v9_2024);  /* 0x100542034 */
    goto *(v9_2034);  /* unresolved indirect jump */  /* 0x10054203c */
    *(uint64_t *)(frame + 0x217c) = ((0x193c0000 & ~ 0x48dff0a1 - 0x193c0000 + 0x51e3f0a1) ^ 0x22960000 + 0x691c0000 < 0x84bc0000 ? 1 : 0);  /* 0x10054208c */
    uint64_t v9_2094 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2080)) + ((0x193c0000 & ~ 0x48dff0a1 - 0x193c0000 + 0x51e3f0a1) ^ 0x22960000 + 0x691c0000 < 0x84bc0000 ? 1 : 0));  /* 0x100542094 */
    goto *(v9_2094);  /* unresolved indirect jump */  /* 0x10054209c */
    *(uint64_t *)(frame + 0x215c) = ((0xd677c68a & ~ 0x57ce0000 - 0x158318d14) - 0x30090000 ^ 0x270c0000 < 0xe81f0000 ? 1 : 0);  /* 0x100542100 */
    /* 0x100542134: umull x15, w14, w12 */
    uint64_t v14_213c = (0xeecd9386 & ~ 0x255b0000) - (0x255b0000 & ~ 0xeecd9386) - (0x255b0000 & ~ 0xeecd9386) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10054213c */
    uint64_t v14_2140 = (0x255b0000 & ~ 0xeecd9386) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + v14_213c;  /* 0x100542140 */
    /* 0x10054214c: bfxil w15, w14, #0x1f, #1 */
    *(uint64_t *)(frame + 0x214c) = 0x0;  /* 0x100542158 */
    uint64_t v14_2160 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2050)) + 0x0);  /* 0x100542160 */
    goto *(v14_2160);  /* unresolved indirect jump */  /* 0x100542168 */
    uint64_t t_2174 = sub_1001b04a0(t_1e28 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), a3, a4, a5);  /* 0x100542174 */
    uint64_t t_217c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2174);  /* 0x10054217c */
    uint64_t v11_21cc = (0x78808f78 / 0x1c6013df) * 0x220000 & ~ 0xabd90000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1005421cc */
    *(uint64_t *)(frame + 0x213c) = ((v11_21cc - (0x78808f78 / 0x1c6013df) * 0x220000 ^ 0xabd90000) != 0xde320000 ? 1 : 0);  /* 0x1005421e4 */
    *(uint64_t *)(frame + 0x212c) = ((0x8100000 & ~ 0x511e0000) > 0xfd820000 ? 1 : 0);  /* 0x100542230 */
    uint64_t v15_2238 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2030)) + ((0x8100000 & ~ 0x511e0000) > 0xfd820000 ? 1 : 0));  /* 0x100542238 */
    goto *(v15_2238);  /* unresolved indirect jump */  /* 0x100542240 */
    /* 0x100542274: umull x9, w9, w10 */
    uint64_t v9_2278 = (0xdb64da00 / 0xee808044) & 0xf1ce0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100542278 */
    *(uint64_t *)(frame + 0x210c) = ((v9_2278 | 0x49ec0000) == 0x45b30000 ? 1 : 0);  /* 0x100542298 */
    uint64_t v9_22a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2010)) + ((v9_2278 | 0x49ec0000) == 0x45b30000 ? 1 : 0));  /* 0x1005422a0 */
    goto *(v9_22a0);  /* unresolved indirect jump */  /* 0x1005422a8 */
    *(uint64_t *)(frame + 0x20fc) = 0x1;  /* 0x100542300 */
    uint64_t v9_2308 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2000)) + 0x1);  /* 0x100542308 */
    goto *(v9_2308);  /* unresolved indirect jump */  /* 0x100542310 */
    uint64_t v11_2378 = ((0xa825b0b6 / 0xb43b2445) * 0x504e0000 ^ 0x53c80000 + (0xa825b0b6 / 0xb43b2445) * 0x504e0000 & 0x53c80000 + 0x3daa0000 == 0x279a0000 ? 1 : 0);  /* 0x100542378 */
    *(uint64_t *)(frame + 0x20dc) = v11_2378;  /* 0x100542380 */
    /* 0x1005423a8: umull x14, w14, w12 */
    uint64_t v15_23b8 = (0xf27d0f7d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0x7c0e0000 * (0x7c0e0000 & ~ (0xf27d0f7d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))));  /* 0x1005423b8 */
    uint64_t v14_23c4 = (0xf27d0f7d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x7c0e0000 madd (0xf27d0f7d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x7c0e0000;  /* 0x1005423c4 */
    *(uint64_t *)(frame + 0x20cc) = ((v14_23c4 & ~ (0xa8080000 ^ v14_23c4)) < 0x53a40000 ? 1 : 0);  /* 0x1005423d8 */
    uint64_t v14_23e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1fd0)) + ((v14_23c4 & ~ (0xa8080000 ^ v14_23c4)) < 0x53a40000 ? 1 : 0));  /* 0x1005423e0 */
    goto *(v14_23e0);  /* unresolved indirect jump */  /* 0x1005423e8 */
    id r_23f8 = [(v8_1c8c > 0x455e0000 ? 1 : 0) characterSetWithCharactersInString:t_217c];  /* 0x1005423f8 */
    uint64_t t_2400 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_23f8);  /* 0x100542400 */
    *(uint64_t *)(frame + 0x20bc) = ((0xc51c3282 / 0xa4979596) ^ 0x6170000 + (0xc51c3282 / 0xa4979596) & 0x6170000 == 0xb2250000 ? 1 : 0);  /* 0x100542448 */
    /* 0x100542484: umull x14, w14, w12 */
    uint64_t v14_2490 = ((0x142141ffd5db0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) > 0x5d2a0000 ? 1 : 0);  /* 0x100542490 */
    *(uint64_t *)(frame + 0x20ac) = v14_2490;  /* 0x100542494 */
    uint64_t v14_249c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1fb0)) + v14_2490);  /* 0x10054249c */
    goto *(v14_249c);  /* unresolved indirect jump */  /* 0x1005424a4 */
    /* 0x1005424d8: eon w12, w12, w13 */
    /* 0x1005424f0: eon w14, w12, w13 */
    /* 0x100542504: umull x13, w12, w13 */
    uint64_t v12_250c = (0x17b10000 | ~ (0xc8689de2 | ~ 0xe50e0000)) & ~ v14_249c - (0xe6c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x10054250c */
    uint64_t v12_2520 = (0x9ae80000 > (0xe6c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + v12_250c ? 1 : 0);  /* 0x100542520 */
    *(uint64_t *)(frame + 0x208c) = v12_2520;  /* 0x100542524 */
    uint64_t v12_252c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1f90)) + v12_2520);  /* 0x10054252c */
    goto *(v12_252c);  /* unresolved indirect jump */  /* 0x100542534 */
    *(uint64_t *)(frame + 0x207c) = ((0xffffffffef7e6306 & ~ 0xffffffffe83e6306) > 0x4e410000 ? 1 : 0);  /* 0x100542588 */
    uint64_t v12_2590 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1f80)) + ((0xffffffffef7e6306 & ~ 0xffffffffe83e6306) > 0x4e410000 ? 1 : 0));  /* 0x100542590 */
    goto *(v12_2590);  /* unresolved indirect jump */  /* 0x100542598 */
    uint64_t v8_25e4 = (0x2b2a9582 / 0x94d54d08) * 0x2f330000 & 0x12fd0000 + (0x9e7f0000 | ~ (0x2b2a9582 / 0x94d54d08) * 0x2f330000 & 0x12fd0000);  /* 0x1005425e4 */
    *(uint64_t *)(frame + 0x205c) = ((v8_25e4 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) < 0x8320000 ? 1 : 0);  /* 0x1005425fc */
    *(uint64_t *)(frame + 0x204c) = 0x0;  /* 0x100542640 */
    uint64_t v13_2648 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1f50)) + 0x0);  /* 0x100542648 */
    goto *(v13_2648);  /* unresolved indirect jump */  /* 0x100542650 */
    id r_2658 = [t_2400 invertedSet:t_217c];  /* 0x100542658 */
    uint64_t t_2660 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2658);  /* 0x100542660 */
    *(uint64_t *)(frame + 0x202c) = 0x0;  /* 0x1005426d8 */
    uint64_t v10_26e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1f30)) + 0x0);  /* 0x1005426e4 */
    goto *(v10_26e4);  /* unresolved indirect jump */  /* 0x1005426ec */
    *(uint64_t *)(frame + 0x201c) = ((0xb190000 & ~ 0x2b3a0000 - 0xb190000 + 0x20230000) < 0xfc9a0000 ? 1 : 0);  /* 0x100542734 */
    uint64_t v10_273c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1f20)) + ((0xb190000 & ~ 0x2b3a0000 - 0xb190000 + 0x20230000) < 0xfc9a0000 ? 1 : 0));  /* 0x10054273c */
    goto *(v10_273c);  /* unresolved indirect jump */  /* 0x100542744 */
    id r_275c = [t_e34c rangeOfCharacterFromSet:t_2660];  /* 0x10054275c */
    *(uint64_t *)(frame + 0x50) = r_275c;  /* 0x100542760 */
    /* 0x10054278c: umull x8, w8, w9 */
    uint64_t v8_2790 = (0x485dd92b6516088 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100542790 */
    *(uint64_t *)(frame + 0x1ffc) = ((v8_2790 | 0xf19b0000) | 0xf7b90000 & ~ (v8_2790 | 0xf19b0000) ^ 0xf7b90000 < 0x33430000 ? 1 : 0);  /* 0x1005427c4 */
    uint64_t v8_27d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1f00)) + ((v8_2790 | 0xf19b0000) | 0xf7b90000 & ~ (v8_2790 | 0xf19b0000) ^ 0xf7b90000 < 0x33430000 ? 1 : 0));  /* 0x1005427d0 */
    goto *(v8_27d0);  /* unresolved indirect jump */  /* 0x1005427dc */
    _objc_release(t_2660);  /* 0x1005427e4 */
    /* 0x100542818: umull x8, w8, w9 */
    uint64_t v8_281c = (0xb5c7a2e599201cee & ~ 0xb5c7a2e569b41cee) + 0xce2e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10054281c */
    _objc_release(t_2660);  /* 0x100542834 */
    *(uint64_t *)(frame + 0x1fec) = (v8_281c == 0xc7420000 ? 1 : 0);  /* 0x100542838 */
    uint64_t v8_2840 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1ef0)) + (v8_281c == 0xc7420000 ? 1 : 0));  /* 0x100542840 */
    goto *(v8_2840);  /* unresolved indirect jump */  /* 0x100542848 */
    _objc_release(t_2400);  /* 0x100542850 */
    _objc_release(t_217c);  /* 0x100542858 */
    *(uint64_t *)(frame + 0x1fbc) = 0x1;  /* 0x10054289c */
    /* 0x1005428d8: umull x14, w14, w12 */
    uint64_t v14_28e4 = ((0x10180000 & ~ 0xa36d0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) == 0x56560000 ? 1 : 0);  /* 0x1005428e4 */
    *(uint64_t *)(frame + 0x1fac) = v14_28e4;  /* 0x1005428e8 */
    uint64_t v14_28f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1eb0)) + v14_28e4);  /* 0x1005428f0 */
    goto *(v14_28f0);  /* unresolved indirect jump */  /* 0x1005428f8 */
    *(uint64_t *)(frame + 0x1f9c) = (r_275c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x10054290c */
    uint64_t v8_2914 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1ea0)) + (r_275c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100542914 */
    goto *(v8_2914);  /* unresolved indirect jump */  /* 0x10054291c */
    *(uint64_t *)(frame + 0x1f8c) = ((0x15901afbf & ~ 0x69170000 - 0x289185f7e) != 0xcfcf0000 ? 1 : 0);  /* 0x100542970 */
    uint64_t v9_2978 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1e90)) + ((0x15901afbf & ~ 0x69170000 - 0x289185f7e) != 0xcfcf0000 ? 1 : 0));  /* 0x100542978 */
    goto *(v9_2978);  /* unresolved indirect jump */  /* 0x100542980 */
    uint64_t v10_29a8 = (0x9f5b252d & ~ 0x2d3bec41) | (0x2d3bec41 & ~ 0x9f5b252d) & ~ 0xb730000 * (0xb730000 & ~ (0x9f5b252d & ~ 0x2d3bec41) | (0x2d3bec41 & ~ 0x9f5b252d));  /* 0x1005429a8 */
    uint64_t v9_29b4 = (0x9f5b252d & ~ 0x2d3bec41) | (0x2d3bec41 & ~ 0x9f5b252d) | 0xb730000 madd (0x9f5b252d & ~ 0x2d3bec41) | (0x2d3bec41 & ~ 0x9f5b252d) & 0xb730000;  /* 0x1005429b4 */
    *(uint64_t *)(frame + 0x1f7c) = ((v9_29b4 * 0x5d580000) | 0x10630000 != 0x27040000 ? 1 : 0);  /* 0x1005429e0 */
    uint64_t v9_29e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1e80)) + ((v9_29b4 * 0x5d580000) | 0x10630000 != 0x27040000 ? 1 : 0));  /* 0x1005429e8 */
    goto *(v9_29e8);  /* unresolved indirect jump */  /* 0x1005429f0 */
    *(uint64_t *)(frame + 0x1f5c) = 0x0;  /* 0x100542a4c */
    *(uint64_t *)(frame + 0x1f4c) = ((0xe9ec0000 & ~ 0x19627fbf7) | (0x19627fbf7 & ~ 0xe9ec0000) > 0x2f1d0000 ? 1 : 0);  /* 0x100542a98 */
    uint64_t v14_2aa0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1e50)) + ((0xe9ec0000 & ~ 0x19627fbf7) | (0x19627fbf7 & ~ 0xe9ec0000) > 0x2f1d0000 ? 1 : 0));  /* 0x100542aa0 */
    goto *(v14_2aa0);  /* unresolved indirect jump */  /* 0x100542aa8 */
    *(uint64_t *)(frame + 0x139c) = 0x0;  /* 0x100542b2c */
    *(uint64_t *)(frame + 0x138c) = ((0xe6cc0000 & ~ 0x19240fd3d - 0xe6cc0000 + 0x25498fd3d) > 0xd7a90000 ? 1 : 0);  /* 0x100542b6c */
    uint64_t v14_2b74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1290)) + ((0xe6cc0000 & ~ 0x19240fd3d - 0xe6cc0000 + 0x25498fd3d) > 0xd7a90000 ? 1 : 0));  /* 0x100542b74 */
    goto *(v14_2b74);  /* unresolved indirect jump */  /* 0x100542b7c */
    uint64_t t_2b84 = sub_100257698(t_b7b4, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)), t_2660, a3, a4, a5);  /* 0x100542b84 */
    *(uint64_t *)(frame + 0x137c) = 0x0;  /* 0x100542c00 */
    uint64_t v15_2c3c = (0x162f0000 | ~ 0x5f0dc3b9 + 0x5f0dc3b9) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100542c3c */
    /* 0x100542c4c: umull x15, w15, w13 */
    uint64_t v15_2c58 = ((v15_2c3c | ~ 0xc0e20000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) < 0xdcd90000 ? 1 : 0);  /* 0x100542c58 */
    *(uint64_t *)(frame + 0x136c) = v15_2c58;  /* 0x100542c5c */
    uint64_t v15_2c64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1270)) + v15_2c58);  /* 0x100542c64 */
    goto *(v15_2c64);  /* unresolved indirect jump */  /* 0x100542c6c */
    *(uint64_t *)(frame + 0x135c) = t_2b84;  /* 0x100542c70 */
    uint64_t v8_2c78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1260)) + t_2b84);  /* 0x100542c78 */
    goto *(v8_2c78);  /* unresolved indirect jump */  /* 0x100542c80 */
    *(uint64_t *)(frame + 0x134c) = 0x1;  /* 0x100542d18 */
    *(uint64_t *)(frame + 0x133c) = 0x0;  /* 0x100542d60 */
    uint64_t v14_2d68 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1240)) + 0x0);  /* 0x100542d68 */
    goto *(v14_2d68);  /* unresolved indirect jump */  /* 0x100542d70 */
    *(uint64_t *)(frame + 0x132c) = a0;  /* 0x100542d78 */
    uint64_t v8_2d80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1230)) + a0);  /* 0x100542d80 */
    goto *(v8_2d80);  /* unresolved indirect jump */  /* 0x100542d88 */
L_100542d90:;
    /* 0x100542dd0: umull x8, w8, w9 */
    uint64_t v8_2de0 = (0x9088a7dc1f5b5b78 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - 0x2c2b0000;  /* 0x100542de0 */
    *(uint64_t *)(frame + 0xdfc) = ((v8_2de0 + 0xf4c80000) | ~ 0xd34a0000 & ~ (v8_2de0 + 0xf4c80000) & ~ 0xd34a0000 == 0xa2ca0000 ? 1 : 0);  /* 0x100542e1c */
    uint64_t v8_2e28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xd00)) + ((v8_2de0 + 0xf4c80000) | ~ 0xd34a0000 & ~ (v8_2de0 + 0xf4c80000) & ~ 0xd34a0000 == 0xa2ca0000 ? 1 : 0));  /* 0x100542e28 */
    goto *(v8_2e28);  /* unresolved indirect jump */  /* 0x100542e34 */
    _objc_release(t_217c);  /* 0x100542e3c */
    _objc_release(t_2660);  /* 0x100542e44 */
    _objc_release(t_217c);  /* 0x100542eb0 */
    _objc_release(t_2660);  /* 0x100542eb8 */
    *(uint64_t *)(frame + 0xdec) = 0x1;  /* 0x100542ebc */
    uint64_t v8_2ec4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xcf0)) + 0x1);  /* 0x100542ec4 */
    goto *(v8_2ec4);  /* unresolved indirect jump */  /* 0x100542ecc */
    _objc_release(t_b7b4);  /* 0x100542ed4 */
    *(uint64_t *)(frame + 0xd2c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100542ef4 */
    uint64_t v8_2f00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xc30)) + 0x8);  /* 0x100542f00 */
    goto *(v8_2f00);  /* unresolved indirect jump */  /* 0x100542f0c */
    *(uint64_t *)(frame + 0x124c) = ((0x1abef78d41bea09a & ~ 0x37e40000) | ~ (0x1abef78d41bea09a | ~ 0x37e40000) != 0x36670000 ? 1 : 0);  /* 0x100542f70 */
    /* 0x100542fac: umull x14, w14, w11 */
    uint64_t v14_2fb0 = (0xffffffff68ff7e2e >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100542fb0 */
    *(uint64_t *)(frame + 0x123c) = ((v14_2fb0 * 0xaeb50000) < 0x5c10000 ? 1 : 0);  /* 0x100542fc0 */
    uint64_t v14_2fc8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1140)) + ((v14_2fb0 * 0xaeb50000) < 0x5c10000 ? 1 : 0));  /* 0x100542fc8 */
    goto *(v14_2fc8);  /* unresolved indirect jump */  /* 0x100542fd0 */
    id r_2fdc = objc_msgSend(0, *(uint64_t *)(frame + 0x0));  /* 0x100542fdc */
    *(uint64_t *)(frame + 0x122c) = r_2fdc;  /* 0x100542fe0 */
    uint64_t v8_2fec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1130)) + r_2fdc);  /* 0x100542fec */
    goto *(v8_2fec);  /* unresolved indirect jump */  /* 0x100542ff4 */
    uint64_t v10_3040 = (0xcb5e90fb & ~ 0x2626093b) - (0x2626093b & ~ 0xcb5e90fb) ^ 0x1e050000 + (0xcb5e90fb & ~ 0x2626093b) - (0x2626093b & ~ 0xcb5e90fb) ^ 0x1e050000 ^ 0x1bee0000;  /* 0x100543040 */
    uint64_t v10_3058 = (v10_3040 - (0xcb5e90fb & ~ 0x2626093b) - (0x2626093b & ~ 0xcb5e90fb) ^ 0x1e050000 & ~ 0x1bee0000) + 0x238f0000 - (v10_3040 - (0xcb5e90fb & ~ 0x2626093b) - (0x2626093b & ~ 0xcb5e90fb) ^ 0x1e050000 & ~ 0x1bee0000) & 0x238f0000;  /* 0x100543058 */
    *(uint64_t *)(frame + 0x131c) = (v10_3058 == 0xd04e0000 ? 1 : 0);  /* 0x10054306c */
    uint64_t v10_3078 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1220)) + (v10_3058 == 0xd04e0000 ? 1 : 0));  /* 0x100543078 */
    goto *(v10_3078);  /* unresolved indirect jump */  /* 0x100543080 */
    *(uint64_t *)(frame + 0x14cc) = 0x1;  /* 0x1005430e0 */
    uint64_t v8_30e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x13d0)) + 0x1);  /* 0x1005430e8 */
    goto *(v8_30e8);  /* unresolved indirect jump */  /* 0x1005430f0 */
    goto L_10053fc80;  /* 0x1005430fc */
L_100543100:;
    *(uint64_t *)(frame + 0x152c) = 0x1;  /* 0x10054317c */
    uint64_t v15_31c8 = ((0x3be5402d & ~ 0x67430000) | ~ (0x3be5402d | ~ 0x67430000) + 0x13990000 - 0xfed10000 - 0x13990000 < 0x47940000 ? 1 : 0);  /* 0x1005431c8 */
    *(uint64_t *)(frame + 0x151c) = v15_31c8;  /* 0x1005431cc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf9ea0000 + 0x1420)) + v15_31c8));  /* unresolved indirect jump */  /* 0x1005431dc */
L_1005431e0:;
    *(uint64_t *)(frame + 0x147c) = ((0x10cb0000 | ~ 0x34021750a76c0000) & 0x34021750ef7c0000 > 0xffb50000 ? 1 : 0);  /* 0x100543250 */
    uint64_t v8_325c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1380)) + ((0x10cb0000 | ~ 0x34021750a76c0000) & 0x34021750ef7c0000 > 0xffb50000 ? 1 : 0));  /* 0x10054325c */
    goto *(v8_325c);  /* unresolved indirect jump */  /* 0x100543264 */
    _objc_release(t_217c);  /* 0x10054326c */
    uint64_t v8_329c = (0x64330000 & ~ 0x8b24ee35) | (0x8b24ee35 & ~ 0x64330000) ^ (0x64330000 & ~ 0x2342bad7) | (0x2342bad7 & ~ 0x64330000) - 0xa40d0000;  /* 0x10054329c */
    _objc_release(t_217c);  /* 0x1005432cc */
    *(uint64_t *)(frame + 0x146c) = ((v8_329c & 0xdc040000) + (v8_329c | 0xdc040000) | 0x192b0000 < 0x2760000 ? 1 : 0);  /* 0x1005432d0 */
    uint64_t v8_32d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1370)) + ((v8_329c & 0xdc040000) + (v8_329c | 0xdc040000) | 0x192b0000 < 0x2760000 ? 1 : 0));  /* 0x1005432d8 */
    goto *(v8_32d8);  /* unresolved indirect jump */  /* 0x1005432e0 */
    uint64_t v11_332c = (0x9fab39f2 & ~ 0x230f0152 - 0x15c4f7292) + 0xac10000 & ~ 0xff290000 * (0xff290000 & ~ (0x9fab39f2 & ~ 0x230f0152 - 0x15c4f7292) + 0xac10000);  /* 0x10054332c */
    uint64_t v9_3338 = (0x9fab39f2 & ~ 0x230f0152 - 0x15c4f7292) + 0xac10000 | 0xff290000 madd (0x9fab39f2 & ~ 0x230f0152 - 0x15c4f7292) + 0xac10000 & 0xff290000;  /* 0x100543338 */
    *(uint64_t *)(frame + 0x156c) = ((v9_3338 | 0x80fd0000) madd (v9_3338 & 0x80fd0000) < 0xf2b90000 ? 1 : 0);  /* 0x10054336c */
    *(uint64_t *)(frame + 0x155c) = 0x0;  /* 0x1005433b4 */
    uint64_t v14_33bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1460)) + 0x0);  /* 0x1005433bc */
    goto *(v14_33bc);  /* unresolved indirect jump */  /* 0x1005433c4 */
    return sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1005433e8 */
    _objc_release(0x64330000);  /* 0x1005433f0 */
    _objc_release(0x64330000);  /* 0x10054343c */
    *(uint64_t *)(frame + 0x117c) = ((0xdc000000 | ~ (0xfff3bb7f | ~ 0xdc040000)) ^ 0x491c0000 - 0xa40d0000 != 0xc290000 ? 1 : 0);  /* 0x100543440 */
    uint64_t v8_3448 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1080)) + ((0xdc000000 | ~ (0xfff3bb7f | ~ 0xdc040000)) ^ 0x491c0000 - 0xa40d0000 != 0xc290000 ? 1 : 0));  /* 0x100543448 */
    goto *(v8_3448);  /* unresolved indirect jump */  /* 0x100543450 */
    *(uint64_t *)(frame + 0x115c) = ((0x1118cec04 | ~ 0x33860000) & ~ (0x1118cec04 & ~ 0x33860000) * 0x6b390000 > 0x638c0000 ? 1 : 0);  /* 0x1005434c8 */
    uint64_t v14_3500 = (0x1d3a0000 | ~ 0xd3833fa2aa43cc43 + 0xd3833fa2aa43cc43) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100543500 */
    /* 0x100543508: umull x14, w14, w12 */
    uint64_t v14_350c = (v14_3500 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) - 0xb5db0000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10054350c */
    *(uint64_t *)(frame + 0x114c) = (v14_350c < 0xcdae0000 ? 1 : 0);  /* 0x100543518 */
    uint64_t v14_3520 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1050)) + (v14_350c < 0xcdae0000 ? 1 : 0));  /* 0x100543520 */
    goto *(v14_3520);  /* unresolved indirect jump */  /* 0x100543528 */
    /* 0x100543554: umull x8, w8, w9 */
    uint64_t v8_3574 = ((0x6a6bbc45 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x63ed0000 < 0x45470000 ? 1 : 0);  /* 0x100543574 */
    *(uint64_t *)(frame + 0x2d9c) = v8_3574;  /* 0x100543578 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xf9ea0000 + 0x1420)) + 0x2ca0)) + v8_3574));  /* unresolved indirect jump */  /* 0x100543588 */
    *(uint64_t *)(frame + 0x2d7c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x1005435a0 */
    *(uint64_t *)(frame + 0x2d6c) = 0x1;  /* 0x1005435e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xf9ea0000 + 0x1420)) + 0x2c70)) + 0x1));  /* unresolved indirect jump */  /* 0x1005435f0 */
L_1005435f4:;
    /* 0x100543624: umull x8, w8, w9 */
    uint64_t v8_3628 = (0x4b33e863 | ~ 0x92d9e5a5) & 0xdbfbede7 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100543628 */
    *(uint64_t *)(frame + 0xd5c) = ((v8_3628 + 0x9e450000) & ~ 0x205e0000 - (0x205e0000 & ~ (v8_3628 + 0x9e450000)) < 0x89ca0000 ? 1 : 0);  /* 0x10054365c */
    uint64_t v8_3668 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xc60)) + ((v8_3628 + 0x9e450000) & ~ 0x205e0000 - (0x205e0000 & ~ (v8_3628 + 0x9e450000)) < 0x89ca0000 ? 1 : 0));  /* 0x100543668 */
    goto *(v8_3668);  /* unresolved indirect jump */  /* 0x100543674 */
    _objc_release(0x64330000);  /* 0x10054367c */
    /* 0x1005436b4: umull x8, w8, w9 */
    uint64_t v8_36b8 = (0x475b32a0 & ~ 0x5c6e2b45) | (0x5c6e2b45 & ~ 0x475b32a0) | 0x55000000 + 0xed310000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1005436b8 */
    _objc_release(0x64330000);  /* 0x1005436d0 */
    *(uint64_t *)(frame + 0xd4c) = (v8_36b8 > 0x52720000 ? 1 : 0);  /* 0x1005436d4 */
    uint64_t v8_36dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xc50)) + (v8_36b8 > 0x52720000 ? 1 : 0));  /* 0x1005436dc */
    goto *(v8_36dc);  /* unresolved indirect jump */  /* 0x1005436e4 */
    uint64_t v10_371c = (v8_36dc & ~ (0xb6778c044e900000 | ~ 0x52720000) & (0x52720000 | ~ 0xb6778c044e900000)) + (v8_36dc | ~ (0xb6778c044e900000 | ~ 0x52720000) & (0x52720000 | ~ 0xb6778c044e900000));  /* 0x10054371c */
    *(uint64_t *)(frame + 0x2efc) = (v10_371c < 0x26a50000 ? 1 : 0);  /* 0x100543734 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1ff90000 + 0x2e00)) + (v10_371c < 0x26a50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100543744 */
    uint64_t v11_37b4 = (0x7514f138710dd77 & ~ 0x1ee10000) - (0x1ee10000 & ~ 0x7514f138710dd77) | ~ 0x33f80000 & (0x7514f138710dd77 & ~ 0x1ee10000) - (0x1ee10000 & ~ 0x7514f138710dd77) | 0x33f80000;  /* 0x1005437b4 */
    *(uint64_t *)(frame + 0x2edc) = ((v11_37b4 - 0x22f00000) - 0x79420000 + 0x22f00000 < 0xb0780000 ? 1 : 0);  /* 0x1005437e4 */
    uint64_t v14_37f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2de0)) + ((v11_37b4 - 0x22f00000) - 0x79420000 + 0x22f00000 < 0xb0780000 ? 1 : 0));  /* 0x1005437f0 */
    goto *(v14_37f0);  /* unresolved indirect jump */  /* 0x100543804 */
    *(uint64_t *)(frame + 0x2ecc) = 0x1;  /* 0x100543834 */
    uint64_t v14_383c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2dd0)) + 0x1);  /* 0x10054383c */
    goto *(v14_383c);  /* unresolved indirect jump */  /* 0x100543844 */
    /* 0x1005438a0: umull x11, w11, w12 */
    uint64_t v11_38b0 = (0x17d2ef0cc | ~ 0xedf50000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) * 0xcbc60000;  /* 0x1005438b0 */
    *(uint64_t *)(frame + 0xfcc) = (v11_38b0 < 0xaa60000 ? 1 : 0);  /* 0x1005438c4 */
    uint64_t v16_3918 = (0x7c1c0000 & ~ 0xfab3e64e) | (0xfab3e64e & ~ 0x7c1c0000) ^ (0x7c1c0000 & ~ 0x9abd1afc) | (0x9abd1afc & ~ 0x7c1c0000) | ~ (0xfab3e64e | ~ 0x9abd1afc);  /* 0x100543918 */
    /* 0x10054391c: umull x16, w16, w13 */
    uint64_t v16_3928 = (v16_3918 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - 0xfe7a0000 - 0x7fb0000;  /* 0x100543928 */
    *(uint64_t *)(frame + 0xfbc) = ((v16_3928 + 0x16cd00000) < 0xbce40000 ? 1 : 0);  /* 0x100543938 */
    goto *(*(uint64_t *)((*(uint64_t *)(a5 + 0xec0)) + ((v16_3928 + 0x16cd00000) < 0xbce40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100543948 */
    uint64_t t_395c = sub_1001b04a0((0x7c1c0000 & ~ 0x9abd1afc) | (0x9abd1afc & ~ 0x7c1c0000) + 0xfe7a0000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), (0x7c1c0000 & ~ 0x9abd1afc) | (0x9abd1afc & ~ 0x7c1c0000), 0x7c1c0000 & ~ 0x9abd1afc, 0x9abd1afc & ~ 0x7c1c0000, a5);  /* 0x10054395c */
    uint64_t t_3964 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_395c);  /* 0x100543964 */
    uint64_t v8_39d8 = (0x4f83440c & ~ 0xee0d412) ^ 0x2880000 & 0x47d80000 | (0x4f83440c & ~ 0xee0d412) ^ 0x18040000 & ~ 0x47d80000 ^ 0x9ad30000;  /* 0x1005439d8 */
    *(uint64_t *)(frame + 0x2e0c) = ((v8_39d8 & 0x78ff0000) + (v8_39d8 | 0x78ff0000) > 0xd1840000 ? 1 : 0);  /* 0x100543a00 */
    uint64_t v8_3a08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2d10)) + ((v8_39d8 & 0x78ff0000) + (v8_39d8 | 0x78ff0000) > 0xd1840000 ? 1 : 0));  /* 0x100543a08 */
    goto *(v8_3a08);  /* unresolved indirect jump */  /* 0x100543a10 */
    /* 0x100543a54: umull x11, w11, w12 */
    uint64_t v11_3a64 = (0xf7f78d9c & ~ 0x26cf8d9c) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | 0xf14d0000;  /* 0x100543a64 */
    *(uint64_t *)(frame + 0x12ec) = (v11_3a64 > 0x6520000 ? 1 : 0);  /* 0x100543a78 */
    /* 0x100543ab4: umull x15, w15, w13 */
    uint64_t v15_3ab8 = (0x291a22e8 & ~ 0x4cd50000 - 0x8ee945d0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100543ab8 */
    *(uint64_t *)(frame + 0x12dc) = ((v15_3ab8 + (0xbec70000 | ~ v15_3ab8)) != 0x5fd60000 ? 1 : 0);  /* 0x100543acc */
    uint64_t v15_3ad4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x11e0)) + ((v15_3ab8 + (0xbec70000 | ~ v15_3ab8)) != 0x5fd60000 ? 1 : 0));  /* 0x100543ad4 */
    goto *(v15_3ad4);  /* unresolved indirect jump */  /* 0x100543adc */
    uint64_t t_3ae8 = sub_1001b04a0((0x7c1c0000 & ~ 0x9abd1afc) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), (0x7c1c0000 & ~ 0x9abd1afc) | (0x9abd1afc & ~ 0x7c1c0000), 0x7c1c0000 & ~ 0x9abd1afc, 0x9abd1afc & ~ 0x7c1c0000, a5);  /* 0x100543ae8 */
    uint64_t t_3af0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3ae8);  /* 0x100543af0 */
    *(uint64_t *)(frame + 0x12cc) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x100543b04 */
    *(uint64_t *)(frame + 0x12bc) = 0x1;  /* 0x100543b60 */
    uint64_t v14_3b68 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x11c0)) + 0x1);  /* 0x100543b68 */
    goto *(v14_3b68);  /* unresolved indirect jump */  /* 0x100543b70 */
    uint64_t t_3b78 = sub_1005c035c(t_3af0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), (0x7c1c0000 & ~ 0x9abd1afc) | (0x9abd1afc & ~ 0x7c1c0000), 0x7c1c0000 & ~ 0x9abd1afc, 0x9abd1afc & ~ 0x7c1c0000, a5);  /* 0x100543b78 */
L_100543b7c:;
    goto L_10053b01c;  /* 0x100543b80 */
L_100543b84:;
    *(uint64_t *)(frame + 0x128c) = 0x1;  /* 0x100543bd4 */
    uint64_t v8_3be0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1190)) + 0x1);  /* 0x100543be0 */
    goto *(v8_3be0);  /* unresolved indirect jump */  /* 0x100543be8 */
    _objc_release(t_3af0);  /* 0x100543bf0 */
    uint64_t v8_3c4c = (0xbe7c0000 | ~ (0x5b9de7184bfd0180 | ~ 0xcf200000)) madd (0xbe7c0000 & ~ (0x5b9de7184bfd0180 | ~ 0xcf200000)) + 0xa1770000;  /* 0x100543c4c */
    _objc_release(t_3af0);  /* 0x100543c64 */
    *(uint64_t *)(frame + 0x127c) = (v8_3c4c > 0x19880000 ? 1 : 0);  /* 0x100543c68 */
    uint64_t v8_3c70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1180)) + (v8_3c4c > 0x19880000 ? 1 : 0));  /* 0x100543c70 */
    goto *(v8_3c70);  /* unresolved indirect jump */  /* 0x100543c78 */
    /* 0x100543cd4: umull x9, w9, w10 */
    uint64_t v9_3ce8 = ((0x502be1bc00000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) > 0xdd600000 ? 1 : 0);  /* 0x100543ce8 */
    *(uint64_t *)(frame + 0x15ac) = v9_3ce8;  /* 0x100543cec */
    *(uint64_t *)(frame + 0x159c) = 0x0;  /* 0x100543d4c */
    uint64_t v14_3d54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x14a0)) + 0x0);  /* 0x100543d54 */
    goto *(v14_3d54);  /* unresolved indirect jump */  /* 0x100543d5c */
    /* 0x100543da8: umull x8, w8, w9 */
    uint64_t v8_3dbc = (0x14a415ea87b93d4d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | ~ 0x19e20000;  /* 0x100543dbc */
    *(uint64_t *)(frame + 0x2e8c) = (v8_3dbc >= 0x97750000 ? 1 : 0);  /* 0x100543dd0 */
    uint64_t v8_3dd8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2d90)) + (v8_3dbc >= 0x97750000 ? 1 : 0));  /* 0x100543dd8 */
    goto *(v8_3dd8);  /* unresolved indirect jump */  /* 0x100543de4 */
    *(uint64_t *)(frame + 0x1dec) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x100543df0 */
    uint64_t v9_3df4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2d90)) + 0x1cf0);  /* 0x100543df4 */
    uint64_t v8_3df8 = *(uint64_t *)(v9_3df4 + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x100543df8 */
    goto *(v8_3df8);  /* unresolved indirect jump */  /* 0x100543e00 */
    uint64_t t_3e14 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0x165a00000, (0x7c1c0000 & ~ 0x9abd1afc) | (0x9abd1afc & ~ 0x7c1c0000));  /* 0x100543e14 */
    uint64_t t_3e24 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), (0x7c1c0000 & ~ 0x9abd1afc) | (0x9abd1afc & ~ 0x7c1c0000));  /* 0x100543e24 */
    uint64_t t_3e2c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3e24);  /* 0x100543e2c */
    uint64_t t_3e44 = (uint64_t)_dispatch_after(t_3e14, t_3e2c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101931000);  /* 0x100543e44 */
    _objc_release(t_3e2c);  /* 0x100543e4c */
    goto L_100541840;  /* 0x100543e50 */
L_100543e54:;
    _objc_release(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100543e58 */
    /* 0x100543e84: umull x8, w8, w9 */
    uint64_t v21_3e94 = ((0x20040000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) > (t_3e14 - (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) ? 1 : 0);  /* 0x100543e94 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100543e9c */
    *(uint64_t *)(frame + 0x101c) = v21_3e94;  /* 0x100543ea0 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_3c4c > 0x19880000 ? 1 : 0) + 0xf20)) + v21_3e94));  /* unresolved indirect jump */  /* 0x100543eb0 */
    _objc_release(t_3964);  /* 0x100543eb8 */
    [0x34550000 length:*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101931000];  /* 0x100543ec4 */
    *(uint64_t *)(frame + 0xffc) = ((0x67aa0000 & ~ 0x297d4fb7) | (0x297d4fb7 & ~ 0x67aa0000) ^ 0x266c0000 + 0x1ed0000 & 0x74f10000 > 0xdceb0000 ? 1 : 0);  /* 0x100543f44 */
    uint64_t v12_3f50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xf00)) + ((0x67aa0000 & ~ 0x297d4fb7) | (0x297d4fb7 & ~ 0x67aa0000) ^ 0x266c0000 + 0x1ed0000 & 0x74f10000 > 0xdceb0000 ? 1 : 0));  /* 0x100543f50 */
    goto *(v12_3f50);  /* unresolved indirect jump */  /* 0x100543f58 */
    uint64_t v13_3f8c = (0xa5620000 & ~ 0xffcde6fc) | (0xffcde6fc & ~ 0xa5620000) ^ (0xa5620000 & ~ 0x6a20000) | (0x6a20000 & ~ 0xa5620000) & ~ 0x4d6d0000;  /* 0x100543f8c */
    uint64_t v14_3f90 = (0xa5620000 & ~ 0xffcde6fc) | (0xffcde6fc & ~ 0xa5620000) ^ (0xa5620000 & ~ 0x6a20000) | (0x6a20000 & ~ 0xa5620000) | ~ 0x4d6d0000;  /* 0x100543f90 */
    uint64_t v14_3f9c = (0xa5620000 & ~ 0xffcde6fc) | (0xffcde6fc & ~ 0xa5620000) ^ (0xa5620000 & ~ 0x6a20000) | (0x6a20000 & ~ 0xa5620000) & 0x4d6d0000;  /* 0x100543f9c */
    uint64_t v12_3fa0 = (0xa5620000 & ~ 0xffcde6fc) | (0xffcde6fc & ~ 0xa5620000) ^ (0xa5620000 & ~ 0x6a20000) | (0x6a20000 & ~ 0xa5620000) | 0x4d6d0000;  /* 0x100543fa0 */
    *(uint64_t *)(frame + 0xfec) = ((v12_3fa0 madd v14_3f9c) + (0xaa240000 & ~ (v12_3fa0 madd v14_3f9c) ^ 0xaa240000 - 0xaa240000) < 0xf9fd0000 ? 1 : 0);  /* 0x100543fc8 */
    uint64_t v12_3fd0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xef0)) + ((v12_3fa0 madd v14_3f9c) + (0xaa240000 & ~ (v12_3fa0 madd v14_3f9c) ^ 0xaa240000 - 0xaa240000) < 0xf9fd0000 ? 1 : 0));  /* 0x100543fd0 */
    goto *(v12_3fd0);  /* unresolved indirect jump */  /* 0x100543fd8 */
    /* 0x100544004: umull x8, w8, w9 */
    uint64_t v8_4024 = ((0x14266f7db >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) * 0x49f90000 != 0x100a0000 ? 1 : 0);  /* 0x100544024 */
    *(uint64_t *)(frame + 0xe6c) = v8_4024;  /* 0x100544028 */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_3c4c > 0x19880000 ? 1 : 0) + 0xd70)) + v8_4024));  /* unresolved indirect jump */  /* 0x100544038 */
    _objc_release(0x34550000);  /* 0x100544040 */
    _objc_release(0x34550000);  /* 0x100544088 */
    *(uint64_t *)(frame + 0xe5c) = 0x1;  /* 0x10054408c */
    goto *(*(uint64_t *)((*(uint64_t *)((v8_3c4c > 0x19880000 ? 1 : 0) + 0xd60)) + 0x1));  /* unresolved indirect jump */  /* 0x10054409c */
    uint64_t v9_40dc = (0x60f50000 & ~ (0xd7b40000 & ~ (0x8d053d32 | ~ 0x4e93ec77))) | (0xd7b40000 & ~ (0x8d053d32 | ~ 0x4e93ec77)) & ~ 0x60f50000;  /* 0x1005440dc */
    *(uint64_t *)(frame + 0xe3c) = ((v9_40dc ^ 0xcd260000) + 0xd23e0000 > 0xb9060000 ? 1 : 0);  /* 0x100544108 */
    *(uint64_t *)(frame + 0xe2c) = 0x0;  /* 0x10054417c */
    uint64_t v14_4184 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0xd30)) + 0x0);  /* 0x100544184 */
    goto *(v14_4184);  /* unresolved indirect jump */  /* 0x10054418c */
    id r_4194 = [t_3964 length:*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101931000];  /* 0x100544194 */
    uint64_t t_419c = sub_100825990(r_4194, @selector(length), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x101931000, 0x7c1c0000 & ~ 0x9abd1afc, 0x9abd1afc & ~ 0x7c1c0000, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x10054419c */
    /* 0x1005441f4: umull x8, w8, w9 */
    uint64_t v8_4208 = ((0x35f3e3eae9fa0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) != 0x5d90000 ? 1 : 0);  /* 0x100544208 */
    *(uint64_t *)(frame + 0x2dac) = v8_4208;  /* 0x10054420c */
    uint64_t v8_4218 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2cb0)) + v8_4208);  /* 0x100544218 */
    goto *(v8_4218);  /* unresolved indirect jump */  /* 0x100544220 */
    uint64_t v11_4284 = (0xcd680000 & ~ (0x28303279 / 0x34860979) | 0x1110000 madd (0x28303279 / 0x34860979) & 0x1110000) | (0x28303279 / 0x34860979) | 0x1110000 madd (0x28303279 / 0x34860979) & 0x1110000 & ~ 0xcd680000;  /* 0x100544284 */
    *(uint64_t *)(frame + 0x243c) = ((v11_4284 ^ 0x2440000) & 0x2540000 | (v11_4284 ^ 0x248a0000) & ~ 0x2540000 == 0xf5e10000 ? 1 : 0);  /* 0x1005442c4 */
    uint64_t v14_4318 = ((0x1a92df4fb & ~ 0xa3600000 - 0x2b37be9f6) | 0x15b70000 madd (0x1a92df4fb & ~ 0xa3600000 - 0x2b37be9f6) & 0x15b70000 > 0xd1f50000 ? 1 : 0);  /* 0x100544318 */
    *(uint64_t *)(frame + 0x242c) = v14_4318;  /* 0x10054431c */
    uint64_t v14_4324 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2330)) + v14_4318);  /* 0x100544324 */
    goto *(v14_4324);  /* unresolved indirect jump */  /* 0x10054432c */
    *(uint64_t *)(frame + 0x2ddc) = 0;  /* 0x100544344 */
    uint64_t v15_438c = 0xf88f0000 & ~ (0xf30ad91b / 0x2729b9bf) & 0xed1d0000 | 0x9aec0000 madd (0xf30ad91b / 0x2729b9bf) & 0xed1d0000 & 0x9aec0000;  /* 0x10054438c */
    uint64_t v16_4390 = (0xf30ad91b / 0x2729b9bf) & 0xed1d0000 | 0x9aec0000 madd (0xf30ad91b / 0x2729b9bf) & 0xed1d0000 & 0x9aec0000 & ~ 0xf88f0000;  /* 0x100544390 */
    uint64_t v16_4398 = (0xf30ad91b / 0x2729b9bf) & 0xed1d0000 | 0x9aec0000 madd (0xf30ad91b / 0x2729b9bf) & 0xed1d0000 & 0x9aec0000 & 0xf88f0000;  /* 0x100544398 */
    uint64_t v14_439c = (0xf30ad91b / 0x2729b9bf) & 0xed1d0000 | 0x9aec0000 madd (0xf30ad91b / 0x2729b9bf) & 0xed1d0000 & 0x9aec0000 | 0xf88f0000;  /* 0x10054439c */
    *(uint64_t *)(frame + 0x2dcc) = ((v14_439c madd v16_4398) == 0xff1f0000 ? 1 : 0);  /* 0x1005443ac */
    uint64_t v14_43b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2cd0)) + ((v14_439c madd v16_4398) == 0xff1f0000 ? 1 : 0));  /* 0x1005443b4 */
    goto *(v14_43b4);  /* unresolved indirect jump */  /* 0x1005443bc */
    uint64_t v13_4408 = (0x7db3dfb2 & ~ 0x49197964) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) - 0x34aaa6d6;  /* 0x100544408 */
    /* 0x100544414: umull x13, w13, w14 */
    uint64_t v13_441c = (v13_4408 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10054441c */
    *(uint64_t *)(frame + 0x2e3c) = ((v13_441c * 0xefaf0000) == 0xc7150000 ? 1 : 0);  /* 0x10054443c */
    uint64_t v17_4478 = (0x5c1de1a7 & ~ 0x44040000) - (0x44040000 & ~ 0x5c1de1a7) | ~ 0xeedd0000 * (0x5c1de1a7 & ~ 0x44040000) - (0x44040000 & ~ 0x5c1de1a7) & ~ 0xeedd0000;  /* 0x100544478 */
    uint64_t v16_4484 = (0x5c1de1a7 & ~ 0x44040000) - (0x44040000 & ~ 0x5c1de1a7) | 0xeedd0000 madd (0x5c1de1a7 & ~ 0x44040000) - (0x44040000 & ~ 0x5c1de1a7) & 0xeedd0000;  /* 0x100544484 */
    *(uint64_t *)(frame + 0x2e2c) = ((v16_4484 - 0x7ed20000) - 0x1470000 + 0x7ed20000 > 0x99660000 ? 1 : 0);  /* 0x10054449c */
    uint64_t v0_44a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2d30)) + ((v16_4484 - 0x7ed20000) - 0x1470000 + 0x7ed20000 > 0x99660000 ? 1 : 0));  /* 0x1005444a4 */
    goto *(v0_44a4);  /* unresolved indirect jump */  /* 0x1005444ac */
    /* 0x1005444fc: umull x9, w9, w10 */
    uint64_t v9_4500 = (0x123f97d6f | ~ 0x6ce90000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100544500 */
    *(uint64_t *)(frame + 0x16ec) = (v9_4500 > 0x6dd30000 ? 1 : 0);  /* 0x100544514 */
    /* 0x100544548: umull x14, w14, w12 */
    uint64_t v14_4554 = (0x361187af8ba80000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | ~ 0x2fb00000;  /* 0x100544554 */
    *(uint64_t *)(frame + 0x16dc) = (v14_4554 < 0x9a3a0000 ? 1 : 0);  /* 0x100544560 */
    uint64_t v14_4568 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x15e0)) + (v14_4554 < 0x9a3a0000 ? 1 : 0));  /* 0x100544568 */
    goto *(v14_4568);  /* unresolved indirect jump */  /* 0x100544570 */
    /* 0x1005445b8: umull x10, w10, w11 */
    uint64_t v10_45bc = (0x2c079690 / 0xa4653613) + 0x6e860000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1005445bc */
    *(uint64_t *)(frame + 0x23dc) = (v10_45bc > 0x4bfe0000 ? 1 : 0);  /* 0x1005445d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_44a4 + 0x22e0)) + (v10_45bc > 0x4bfe0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005445e8 */
    uint64_t v10_4624 = (0xc2550f82 & ~ 0x687a0000 - 0x16c841f04) & 0x1eb90000 + 0xd4f30000 - (0xd4f30000 & (0xc2550f82 & ~ 0x687a0000 - 0x16c841f04) & 0x1eb90000);  /* 0x100544624 */
    *(uint64_t *)(frame + 0x23cc) = (v10_4624 > 0x32660000 ? 1 : 0);  /* 0x100544638 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_44a4 + 0x22d0)) + (v10_4624 > 0x32660000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100544648 */
    /* 0x100544688: umull x11, w11, w12 */
    uint64_t v11_468c = (0x612300 | ~ (0x216333d8 | ~ 0xc0f5ab05)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x10054468c */
    *(uint64_t *)(frame + 0x23ac) = ((v11_468c * 0xe8600000) != 0x26f0000 ? 1 : 0);  /* 0x1005446ac */
    *(uint64_t *)(frame + 0x239c) = 0x1;  /* 0x100544718 */
    goto *(*(uint64_t *)((*(uint64_t *)(v0_44a4 + 0x22a0)) + 0x1));  /* unresolved indirect jump */  /* 0x100544728 */
    uint64_t v0_4730 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018dd000) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100544730 */
    uint64_t t_4738 = sub_1001b04a0(v0_4730, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x1018dd000, 0x7c1c0000 & ~ 0x9abd1afc, 0x9abd1afc & ~ 0x7c1c0000, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x100544738 */
    uint64_t t_4740 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4738);  /* 0x100544740 */
    /* 0x1005447a4: umull x11, w11, w12 */
    uint64_t v11_47a8 = (0xcfcbf591 / 0x20206bcb) | 0xdd060000 + 0xc3de0000 - 0x7f070000 - 0xc3de0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1005447a8 */
    *(uint64_t *)(frame + 0x238c) = (v11_47a8 == 0x84890000 ? 1 : 0);  /* 0x1005447bc */
    uint64_t v15_4800 = (0xd117867 | ~ 0x194d0000) & ~ 0x9010000 & 0xe2ed0000 | (0xd117867 | ~ 0x194d0000) & ~ 0x9010000 & ~ 0xe2ed0000 | 0x558e0000;  /* 0x100544800 */
    uint64_t v14_4808 = (0xd117867 | ~ 0x194d0000) & ~ 0x9010000 & 0xe2ed0000 | (0xd117867 | ~ 0x194d0000) & ~ 0x9010000 & ~ 0xe2ed0000 & ~ 0x558e0000;  /* 0x100544808 */
    *(uint64_t *)(frame + 0x237c) = ((v15_4800 & ~ v14_4808) < 0xe17b0000 ? 1 : 0);  /* 0x100544818 */
    uint64_t v14_4820 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2280)) + ((v15_4800 & ~ v14_4808) < 0xe17b0000 ? 1 : 0));  /* 0x100544820 */
    goto *(v14_4820);  /* unresolved indirect jump */  /* 0x100544828 */
    *(uint64_t *)(frame + 0x54c) = 0x0;  /* 0x100544874 */
    /* 0x1005448b4: umull x14, w14, w10 */
    uint64_t v14_48bc = (0xaf97ca63 / 0x84ddbef0) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) * 0x16560000;  /* 0x1005448bc */
    *(uint64_t *)(frame + 0x53c) = ((v14_48bc | 0xa1cf0000) > 0xf22d0000 ? 1 : 0);  /* 0x1005448cc */
    uint64_t v14_48d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3440)) + ((v14_48bc | 0xa1cf0000) > 0xf22d0000 ? 1 : 0));  /* 0x1005448d4 */
    goto *(v14_48d4);  /* unresolved indirect jump */  /* 0x1005448dc */
L_1005448e0:;
    uint64_t v9_4924 = (0x45aa0000 & ~ 0x485ee100) | (0x485ee100 & ~ 0x45aa0000) ^ (0x45aa0000 & ~ 0x5ce89dfe) | (0x5ce89dfe & ~ 0x45aa0000) | ~ (0x485ee100 | ~ 0x5ce89dfe);  /* 0x100544924 */
    *(uint64_t *)(frame + 0x34fc) = ((v9_4924 & ~ 0x9c2e0000) & ~ 0x6b420000 - 0x98270000 < 0xdc240000 ? 1 : 0);  /* 0x100544964 */
    uint64_t v11_496c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x3400)) + ((v9_4924 & ~ 0x9c2e0000) & ~ 0x6b420000 - 0x98270000 < 0xdc240000 ? 1 : 0));  /* 0x10054496c */
    goto *(v11_496c);  /* unresolved indirect jump */  /* 0x10054497c */
    *(uint64_t *)(frame + 0x34ec) = ((0x14d9c061e & ~ 0xc3ae0000 - 0x2dbce0c3c) + 0xd7030000 < 0xdef30000 ? 1 : 0);  /* 0x1005449b8 */
    uint64_t v11_49c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x33f0)) + ((0x14d9c061e & ~ 0xc3ae0000 - 0x2dbce0c3c) + 0xd7030000 < 0xdef30000 ? 1 : 0));  /* 0x1005449c0 */
    goto *(v11_49c0);  /* unresolved indirect jump */  /* 0x1005449c8 */
    _objc_retainAutorelease(t_3964, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), t_4740);  /* 0x1005449d0 */
    uint64_t v9_49e8 = (0xca73cfdb / 0x4c2b949c) ^ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x1005449e8 */
    uint64_t v9_49f0 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) - (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ v9_49e8;  /* 0x1005449f0 */
    uint64_t v8_4a10 = (0x34550000 & ~ (0xca73cfdb / 0x4c2b949c) + v9_49f0) | (0xca73cfdb / 0x4c2b949c) + v9_49f0 & ~ 0x34550000 ^ (0x34550000 & ~ (v8_3c4c > 0x19880000 ? 1 : 0)) | (v8_3c4c > 0x19880000 ? 1 : 0) & ~ 0x34550000;  /* 0x100544a10 */
    uint64_t v8_4a1c = (v8_4a10 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100544a1c */
    uint64_t v24_4a30 = ((v8_4a1c - (v8_4a10 ^ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))))) < 0xf33e0000 ? 1 : 0);  /* 0x100544a30 */
    _objc_retainAutorelease(t_3964, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), t_4740);  /* 0x100544a38 */
    *(uint64_t *)(frame + 0x2dfc) = v24_4a30;  /* 0x100544a3c */
    uint64_t v8_4a44 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) + 0x2d00)) + v24_4a30);  /* 0x100544a44 */
    goto *(v8_4a44);  /* unresolved indirect jump */  /* 0x100544a4c */
    _objc_release(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100544a54 */
    uint64_t v9_4a80 = (0xf9f7bfe7 | ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) * (0xf9f7bfe7 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))));  /* 0x100544a80 */
    uint64_t v8_4a8c = (0xf9f7bfe7 | (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) madd (0xf9f7bfe7 & (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))));  /* 0x100544a8c */
    uint64_t v8_4aa0 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ v8_4a8c | (v8_4a8c & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))));  /* 0x100544aa0 */
    uint64_t v9_4aa4 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & ~ 0x34550000 | (0x34550000 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))));  /* 0x100544aa4 */
    uint64_t v24_4ad4 = ((v8_4aa0 ^ v9_4aa4) | (v8_3c4c > 0x19880000 ? 1 : 0) madd (v8_4aa0 ^ v9_4aa4) & (v8_3c4c > 0x19880000 ? 1 : 0) > 0x1bb10000 ? 1 : 0);  /* 0x100544ad4 */
    _objc_release(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100544adc */
    *(uint64_t *)(frame + 0xdbc) = v24_4ad4;  /* 0x100544ae0 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_3964 + 0xcc0)) + v24_4ad4));  /* unresolved indirect jump */  /* 0x100544af0 */
    *(uint64_t *)(frame + 0x1e0c) = 0x1;  /* 0x100544b40 */
    *(uint64_t *)(frame + 0x1dfc) = 0;  /* 0x100544b48 */
    uint64_t v8_4b50 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1d00));  /* 0x100544b50 */
    goto *(v8_4b50);  /* unresolved indirect jump */  /* 0x100544b58 */
    _objc_release(0);  /* 0x100544b60 */
    uint64_t v8_4b88 = (0xfa6a6cc1 / 0x8d662a02) madd 0x20360000 - (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x100544b88 */
    uint64_t v22_4ba8 = ((v8_4b88 + (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)))) & 0x6f500000 > 0xbffe0000 ? 1 : 0);  /* 0x100544ba8 */
    _objc_release(0);  /* 0x100544bb0 */
    *(uint64_t *)(frame + 0x24fc) = v22_4ba8;  /* 0x100544bb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_4ad4 + 0x2400)) + v22_4ba8));  /* unresolved indirect jump */  /* 0x100544bc4 */
    uint64_t v8_4c38 = (0x9c230000 & ~ (0xb469d827 / 0xe6a7f7c)) | (0xb469d827 / 0xe6a7f7c) & ~ 0x9c230000 ^ 0x80280000 | 0xc400000 & ~ 0x52970000;  /* 0x100544c38 */
    uint64_t v8_4c4c = ((0x9c230000 & ~ (0xb469d827 / 0xe6a7f7c)) | (0xb469d827 / 0xe6a7f7c) & ~ 0x9c230000 ^ 0x52000000 & 0x52160000 | v8_4c38 >= 0xfec40000 ? 1 : 0);  /* 0x100544c4c */
    *(uint64_t *)(frame + 0x24dc) = v8_4c4c;  /* 0x100544c50 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_4ad4 + 0x23e0)) + v8_4c4c));  /* unresolved indirect jump */  /* 0x100544c64 */
    uint64_t v11_4c98 = (0x31616087 & ~ 0x20b7bfaf) + 0x94cb0000 | ~ (*(uint64_t *)((*(uint64_t *)(v24_4ad4 + 0x23e0)) + v8_4c4c)) * (0x31616087 & ~ 0x20b7bfaf) + 0x94cb0000 & ~ (*(uint64_t *)((*(uint64_t *)(v24_4ad4 + 0x23e0)) + v8_4c4c));  /* 0x100544c98 */
    uint64_t v10_4ca4 = (0x31616087 & ~ 0x20b7bfaf) + 0x94cb0000 | (*(uint64_t *)((*(uint64_t *)(v24_4ad4 + 0x23e0)) + v8_4c4c)) madd (0x31616087 & ~ 0x20b7bfaf) + 0x94cb0000 & (*(uint64_t *)((*(uint64_t *)(v24_4ad4 + 0x23e0)) + v8_4c4c));  /* 0x100544ca4 */
    *(uint64_t *)(frame + 0x130c) = ((v10_4ca4 | ~ (*(uint64_t *)(v24_4ad4 + 0x23e0))) > 0xd1c20000 ? 1 : 0);  /* 0x100544cc0 */
    uint64_t v10_4cc8 = *(uint64_t *)((*(uint64_t *)(0x18e32061e + 0x1210)) + ((v10_4ca4 | ~ (*(uint64_t *)(v24_4ad4 + 0x23e0))) > 0xd1c20000 ? 1 : 0));  /* 0x100544cc8 */
    goto *(v10_4cc8);  /* unresolved indirect jump */  /* 0x100544cd0 */
    _objc_release(v22_4ba8);  /* 0x100544cd8 */
    /* 0x100544d00: umull x8, w8, w9 */
    uint64_t v8_4d10 = (0x1bed09c2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) & 0x9e7d0000 + (0x1bed09c2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) | 0x9e7d0000;  /* 0x100544d10 */
    /* 0x100544d1c: umull x9, w8, w9 */
    uint64_t v8_4d28 = (0x7c90000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + (v8_4d10 - (0x7c90000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))));  /* 0x100544d28 */
    _objc_release(v22_4ba8);  /* 0x100544d40 */
    *(uint64_t *)(frame + 0x2eac) = (0xa37e0000 == v8_4d28 ? 1 : 0);  /* 0x100544d44 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_4ad4 + 0x2db0)) + (0xa37e0000 == v8_4d28 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100544d54 */
    /* 0x100544d60: svc #0x80 */
    /* 0x100544d68: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) goto L_100544d84;  /* 0x100544d70 */
L_100544d74:;
    /* 0x100544d80: svc #0x80 */
L_100544d84:;
    *(uint64_t *)(v24_4ad4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x100544d90 */
    /* 0x100544dec: svc #0x80 */
    /* 0x100544df4: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) goto L_100544e10;  /* 0x100544dfc */
L_100544e00:;
    /* 0x100544e0c: svc #0x80 */
L_100544e10:;
    *(uint64_t *)(v24_4ad4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x100544e20 */
    *(uint64_t *)(frame + 0x1dac) = 0x0;  /* 0x100544e24 */
    uint64_t v8_4e30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x1cb0)) + 0x0);  /* 0x100544e30 */
    goto *(v8_4e30);  /* unresolved indirect jump */  /* 0x100544e38 */
    _objc_release(t_3964);  /* 0x100544e40 */
    _objc_release(t_3964);  /* 0x100544e84 */
    *(uint64_t *)(frame + 0x23fc) = 0x1;  /* 0x100544e88 */
    goto *(*(uint64_t *)((*(uint64_t *)((0xa37e0000 == v8_4d28 ? 1 : 0) + 0x2300)) + 0x1));  /* unresolved indirect jump */  /* 0x100544e98 */
    uint64_t v10_4ed0 = (0x2664a6cc3eae7644 & ~ 0x2664a6ccd6777644) ^ 0x18c60000 | (*(uint64_t *)((*(uint64_t *)((0xa37e0000 == v8_4d28 ? 1 : 0) + 0x2300)) + 0x1));  /* 0x100544ed0 */
    uint64_t v10_4ed8 = (0x2664a6cc3eae7644 & ~ 0x2664a6ccd6777644) ^ 0xe7390000 + v10_4ed0 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100544ed8 */
    *(uint64_t *)(frame + 0x1e2c) = (v10_4ed8 > 0x43450000 ? 1 : 0);  /* 0x100544eec */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1d30)) + (v10_4ed8 > 0x43450000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100544efc */
    uint64_t t_4f04 = (uint64_t)_objc_sync_exit(t_3964, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100544f04 */
    _objc_release(t_3964);  /* 0x100544f0c */
    /* 0x100544f38: umull x8, w8, w9 */
    uint64_t v8_4f3c = (v22_4ba8 - 0xfbdff9ff) + (v22_4ba8 + 0x1) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100544f3c */
    uint64_t t_4f60 = (uint64_t)_objc_sync_exit(t_3964, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100544f60 */
    _objc_release(t_3964);  /* 0x100544f68 */
    *(uint64_t *)(frame + 0xd1c) = ((v8_4f3c & (0xa37e0000 == v8_4d28 ? 1 : 0)) + (v8_4f3c | (0xa37e0000 == v8_4d28 ? 1 : 0)) < 0xb130000 ? 1 : 0);  /* 0x100544f6c */
    uint64_t v8_4f74 = *(uint64_t *)((*(uint64_t *)(v24_4ad4 + 0xc20)) + ((v8_4f3c & (0xa37e0000 == v8_4d28 ? 1 : 0)) + (v8_4f3c | (0xa37e0000 == v8_4d28 ? 1 : 0)) < 0xb130000 ? 1 : 0));  /* 0x100544f74 */
    goto *(v8_4f74);  /* unresolved indirect jump */  /* 0x100544f7c */
    _objc_release(((v8_4f3c & (0xa37e0000 == v8_4d28 ? 1 : 0)) + (v8_4f3c | (0xa37e0000 == v8_4d28 ? 1 : 0)) < 0xb130000 ? 1 : 0));  /* 0x100544f84 */
    uint64_t v8_4fb0 = (0x42c2f3e5db91e410 | ~ (0xa37e0000 == v8_4d28 ? 1 : 0)) + 0x1 - (0x1 & ~ (0x42c2f3e5db91e410 | ~ (0xa37e0000 == v8_4d28 ? 1 : 0)));  /* 0x100544fb0 */
    _objc_release(((v8_4f3c & (0xa37e0000 == v8_4d28 ? 1 : 0)) + (v8_4f3c | (0xa37e0000 == v8_4d28 ? 1 : 0)) < 0xb130000 ? 1 : 0));  /* 0x100544fd4 */
    *(uint64_t *)(frame + 0x24cc) = ((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0);  /* 0x100544fd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_4ad4 + 0x23d0)) + ((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100544fe8 */
    uint64_t t_4fec = sub_101715204(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0x7c1c0000 & ~ 0x9abd1afc, 0x9abd1afc & ~ 0x7c1c0000, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x100544fec */
    uint64_t v9_5024 = (0x9ab36483 / 0x56f41573) | 0x2ac30000 * 0x1c330000 & ~ 0x1 * (0x1 & ~ (0x9ab36483 / 0x56f41573) | 0x2ac30000 * 0x1c330000);  /* 0x100545024 */
    uint64_t v21_5040 = ((0x9ab36483 / 0x56f41573) | 0x2ac30000 * 0x1c330000 | 0x1 madd (0x9ab36483 / 0x56f41573) | 0x2ac30000 * 0x1c330000 & 0x1 < 0x73a20000 ? 1 : 0);  /* 0x100545040 */
    uint64_t t_5044 = sub_101715204(t_4fec, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000), 0x7c1c0000 & ~ 0x9abd1afc, 0x9abd1afc & ~ 0x7c1c0000, sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)));  /* 0x100545044 */
    *(uint64_t *)(frame + 0x56c) = v21_5040;  /* 0x100545048 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0) + 0x3470)) + v21_5040));  /* unresolved indirect jump */  /* 0x100545058 */
    *(uint64_t *)(0x45aa0000 & ~ 0x5ce89dfe) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x100545068 */
    uint64_t v11_5094 = (0x9ab36483 / 0x56f41573) | 0x2ac30000 * 0x1c330000 & 0x1 & ~ 0xffffef7a | (0xffffef7a & ~ (0x9ab36483 / 0x56f41573) | 0x2ac30000 * 0x1c330000 & 0x1);  /* 0x100545094 */
    uint64_t v11_50a8 = ((v11_5094 & (*(uint64_t *)((*(uint64_t *)(((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0) + 0x3470)) + v21_5040))) == 0x5a80000 ? 1 : 0);  /* 0x1005450a8 */
    *(uint64_t *)(0x45aa0000 & ~ 0x5ce89dfe) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x1005450b8 */
    *(uint64_t *)(frame + 0x288c) = v11_50a8;  /* 0x1005450bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x18e32061e + 0x2790)) + v11_50a8));  /* unresolved indirect jump */  /* 0x1005450cc */
    uint64_t v10_50f8 = (*(uint64_t *)((*(uint64_t *)(((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0) + 0x3470)) + v21_5040) - 0x2355d72abd280000) + 0x73a20000;  /* 0x1005450f8 */
    *(uint64_t *)(frame + 0x21ac) = ((v10_50f8 * 0x80cc0000) < 0xf24b0000 ? 1 : 0);  /* 0x100545120 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x18e32061e + 0x20b0)) + ((v10_50f8 * 0x80cc0000) < 0xf24b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100545130 */
    _objc_release(t_bb74);  /* 0x100545138 */
    *(uint64_t *)(frame + 0x2e5c) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000);  /* 0x10054513c */
    uint64_t v8_5148 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) + 0x2d60)) + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x100545148 */
    goto *(v8_5148);  /* unresolved indirect jump */  /* 0x100545154 */
    _objc_release(v21_5040);  /* 0x10054515c */
    uint64_t v8_5184 = ((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0) + 0x44cabc46 - 0x6c89f36c - ((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0) + 0x8cc10000;  /* 0x100545184 */
    _objc_release(v21_5040);  /* 0x1005451a4 */
    *(uint64_t *)(frame + 0x14bc) = ((v8_5184 | 0x4dbc0001) < 0xb63a0000 ? 1 : 0);  /* 0x1005451a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_4ad4 + 0x13c0)) + ((v8_5184 | 0x4dbc0001) < 0xb63a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005451b8 */
    _objc_release(0x0);  /* 0x1005451c0 */
    uint64_t v8_51e0 = (0x1 | ~ 0x4420a10e + 0x4420a10e) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000));  /* 0x1005451e0 */
    uint64_t v9_51fc = (v8_51e0 | ((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0)) madd (v8_51e0 & ((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0)) | ~ v21_5040;  /* 0x1005451fc */
    uint64_t v8_5200 = v21_5040 | ~ (v8_51e0 | ((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0)) madd (v8_51e0 & ((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0));  /* 0x100545200 */
    _objc_release(0x0);  /* 0x100545220 */
    *(uint64_t *)(frame + 0x2e7c) = ((v9_51fc | ~ v8_5200) < 0xb06b0000 ? 1 : 0);  /* 0x100545224 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_4ad4 + 0x2d80)) + ((v9_51fc | ~ v8_5200) < 0xb06b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100545234 */
    /* 0x100545240: svc #0x80 */
    /* 0x100545248: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) goto L_100545264;  /* 0x100545250 */
L_100545254:;
    /* 0x100545260: svc #0x80 */
L_100545264:;
    *(uint64_t *)(((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x100545270 */
    uint64_t v9_5290 = ((v9_51fc | ~ v8_5200) < 0xb06b0000 ? 1 : 0) - ((v9_51fc | ~ v8_5200) < 0xb06b0000 ? 1 : 0) & ~ (0x1d00850 ^ ((v9_51fc | ~ v8_5200) < 0xb06b0000 ? 1 : 0));  /* 0x100545290 */
    /* 0x1005452a0: umull x8, w8, w9 */
    uint64_t v9_52ac = (v9_5290 + 0x1d00850) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) | ~ 0x5d430000;  /* 0x1005452ac */
    uint64_t v8_52b0 = (v9_5290 + 0x1d00850) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) & ~ 0x5d430000;  /* 0x1005452b0 */
    /* 0x1005452d0: svc #0x80 */
    /* 0x1005452d8: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000))) goto L_1005452f4;  /* 0x1005452e0 */
L_1005452e4:;
    /* 0x1005452f0: svc #0x80 */
L_1005452f4:;
    *(uint64_t *)(((v8_4fb0 & 0x48a60000) > 0x6b120000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x19008f61a) + 0x1018eb000) + 0x1018eb000) + 0x100837000;  /* 0x100545300 */
    *(uint64_t *)(frame + 0x2c6c) = ((v9_52ac & ~ v8_52b0) != 0xbbb70000 ? 1 : 0);  /* 0x100545304 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4dbc0000 + 0x2b70)) + ((v9_52ac & ~ v8_52b0) != 0xbbb70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100545314 */
}
