// C / non-method helpers around 0x1014e0000 (2 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1014ee168..0x1014ee2c0 (86 insns) ----
uint64_t sub_1014ee168(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_e210;
    uint64_t t_e290;
    uint64_t v8_e258;
    uint64_t v9_e24c;
L_1014ee168:;
    *(uint64_t *)(frame + 0x24) = 0x102001c40;  /* 0x1014ee1ac */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1014ee1d4 */
    *(uint64_t *)(frame + 0x14) = 0x102001c50;  /* 0x1014ee1e4 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1014ee1f0 */
    *(uint64_t *)(frame + 0x0) = 0x134a;  /* 0x1014ee1f8 */
    goto L_1014ee214;  /* dispatch[1] */  /* 0x1014ee200 */
    uint64_t t_e210 = sub_1014dbd68(0x0, a0, a1, a3, a4, a5);  /* 0x1014ee210 */
    uint64_t v9_e24c = (0x7f0fc14a & ~ 0xe8d02e21 - 0x7f0fc14a + 0x97dfef6b) | ~ 0x666feb90 * (0x7f0fc14a & ~ 0xe8d02e21 - 0x7f0fc14a + 0x97dfef6b) & ~ 0x666feb90;  /* 0x1014ee24c */
    uint64_t v8_e258 = (0x7f0fc14a & ~ 0xe8d02e21 - 0x7f0fc14a + 0x97dfef6b) | 0x666feb90 madd (0x7f0fc14a & ~ 0xe8d02e21 - 0x7f0fc14a + 0x97dfef6b) & 0x666feb90;  /* 0x1014ee258 */
    uint64_t t_e290 = sub_1014dbd68(0x0, a0, a1, a3, a4, a5);  /* 0x1014ee290 */
    *(uint64_t *)(frame + 0x10) = ((v8_e258 | 0x61e2aa49) madd (v8_e258 & 0x61e2aa49) < 0x7564ce5f ? 1 : 0);  /* 0x1014ee294 */
    if (((v8_e258 | 0x61e2aa49) madd (v8_e258 & 0x61e2aa49) < 0x7564ce5f ) goto L_1014ee2a8;  /* 0x1014ee2a4 */
    goto L_1014ee214;  /* 0x1014ee2a4 */
    return t_e290;  /* 0x1014ee2bc */
}

// ---- 0x1014ee2c0..0x10150065c (18663 insns) ----
uint64_t sub_1014ee2c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xcb0];
    uint64_t t_208;
    uint64_t t_214;
    uint64_t t_3328;
    uint64_t t_3750;
    uint64_t t_37a0;
    uint64_t t_3c0;
    uint64_t t_3e6c;
    uint64_t t_3fa4;
    uint64_t t_40;
    uint64_t t_4010;
    uint64_t t_401c;
    uint64_t t_4020;
    uint64_t t_402c;
    uint64_t t_40c;
    uint64_t t_42d4;
    uint64_t t_42f4;
    uint64_t t_432c;
    uint64_t t_433c;
    uint64_t t_4344;
    uint64_t t_435c;
    uint64_t t_4374;
    uint64_t t_4a3c;
    uint64_t t_4c14;
    uint64_t t_4e0;
    uint64_t t_54b8;
    uint64_t t_55f4;
    uint64_t t_560;
    uint64_t t_57b0;
    uint64_t t_5868;
    uint64_t t_5db4;
    uint64_t t_6404;
    uint64_t t_6530;
    uint64_t t_6850;
    uint64_t t_68b8;
    uint64_t t_6b08;
    uint64_t t_6b20;
    uint64_t t_7110;
    uint64_t t_71b4;
    uint64_t t_720c;
    uint64_t t_73ec;
    uint64_t t_7988;
    uint64_t t_7994;
    uint64_t t_7ca4;
    uint64_t t_7ed0;
    uint64_t t_8448;
    uint64_t t_8898;
    uint64_t t_88a4;
    uint64_t t_8bbc;
    uint64_t t_8c20;
    uint64_t t_93b0;
    uint64_t t_9404;
    uint64_t t_9ba4;
    uint64_t t_9c0c;
    uint64_t t_a054;
    uint64_t t_a0e4;
    uint64_t t_a29c;
    uint64_t t_a308;
    uint64_t t_a3b8;
    uint64_t t_a3f8;
    uint64_t t_ac8c;
    uint64_t t_b194;
    uint64_t t_b324;
    uint64_t t_b384;
    uint64_t t_bdec;
    uint64_t t_be58;
    uint64_t t_be74;
    uint64_t t_be88;
    uint64_t t_bef8;
    uint64_t t_bfd8;
    uint64_t t_c048;
    uint64_t t_c0dc;
    uint64_t t_c0e8;
    uint64_t t_c128;
    uint64_t t_c134;
    uint64_t t_c694;
    uint64_t t_d468;
    uint64_t t_d6e8;
    uint64_t t_d70c;
    uint64_t t_dba0;
    uint64_t t_dbb0;
    uint64_t t_dbb8;
    uint64_t t_dbd0;
    uint64_t t_dc34;
    uint64_t t_dc44;
    uint64_t t_dc4c;
    uint64_t t_dc64;
    uint64_t t_dc94;
    uint64_t t_de90;
    uint64_t t_de9c;
    uint64_t t_dee4;
    uint64_t t_def0;
    uint64_t t_e168;
    uint64_t t_e178;
    uint64_t t_e180;
    uint64_t t_e198;
    uint64_t t_e1b0;
    uint64_t t_e690;
    uint64_t t_e878;
    uint64_t t_e888;
    uint64_t t_e890;
    uint64_t t_e8a8;
    uint64_t t_e914;
    uint64_t t_e924;
    uint64_t t_e92c;
    uint64_t t_e944;
    uint64_t t_e974;
    uint64_t t_ea5c;
    uint64_t t_ea68;
    uint64_t t_eab0;
    uint64_t t_eabc;
    uint64_t t_eb14;
    uint64_t t_ec70;
    uint64_t t_ec80;
    uint64_t t_ec88;
    uint64_t t_eca0;
    uint64_t t_ed0c;
    uint64_t t_ed1c;
    uint64_t t_ed24;
    uint64_t t_ed3c;
    uint64_t t_ed6c;
    uint64_t t_f060;
    uint64_t t_f068;
    uint64_t t_f350;
    uint64_t t_f35c;
    uint64_t t_f410;
    uint64_t t_f464;
    uint64_t t_f484;
    uint64_t t_f4c4;
    uint64_t t_f988;
    uint64_t t_f9e0;
    uint64_t t_fa24;
    uint64_t t_fa28;
    uint64_t t_fa34;
    uint64_t t_faf0;
    uint64_t t_fb3c;
    uint64_t t_fcc8;
    uint64_t t_fcd8;
    uint64_t t_fce0;
    uint64_t t_fcf8;
    uint64_t t_fd38;
    uint64_t t_fd48;
    uint64_t t_fd50;
    uint64_t t_fd68;
    uint64_t t_fd98;
    uint64_t t_ffe8;
    uint64_t v0_3fa0;
    uint64_t v0_4018;
    uint64_t v0_4028;
    uint64_t v0_7ecc;
    uint64_t v0_e4cc;
    uint64_t v0_fcb0;
    uint64_t v10_134;
    uint64_t v10_2bac;
    uint64_t v10_2c10;
    uint64_t v10_2cb0;
    uint64_t v10_2e50;
    uint64_t v10_2f70;
    uint64_t v10_3b4;
    uint64_t v10_4618;
    uint64_t v10_4674;
    uint64_t v10_500c;
    uint64_t v10_5028;
    uint64_t v10_5074;
    uint64_t v10_50a0;
    uint64_t v10_511c;
    uint64_t v10_5170;
    uint64_t v10_517c;
    uint64_t v10_51c8;
    uint64_t v10_51e4;
    uint64_t v10_51f8;
    uint64_t v10_5204;
    uint64_t v10_5244;
    uint64_t v10_5268;
    uint64_t v10_5284;
    uint64_t v10_52d0;
    uint64_t v10_53b0;
    uint64_t v10_69bc;
    uint64_t v10_6a28;
    uint64_t v10_6ea0;
    uint64_t v10_768c;
    uint64_t v10_76d4;
    uint64_t v10_7914;
    uint64_t v10_7c;
    uint64_t v10_7e2c;
    uint64_t v10_7e68;
    uint64_t v10_7e94;
    uint64_t v10_808c;
    uint64_t v10_84;
    uint64_t v10_85b0;
    uint64_t v10_953c;
    uint64_t v10_b424;
    uint64_t v10_b48c;
    uint64_t v10_b9d4;
    uint64_t v10_b9e4;
    uint64_t v10_ba14;
    uint64_t v10_ba78;
    uint64_t v10_ba98;
    uint64_t v10_bb98;
    uint64_t v10_bcac;
    uint64_t v10_bce8;
    uint64_t v10_c680;
    uint64_t v10_c7b0;
    uint64_t v10_c7bc;
    uint64_t v10_ca70;
    uint64_t v10_ca78;
    uint64_t v10_dfc4;
    uint64_t v10_e370;
    uint64_t v10_e5f8;
    uint64_t v10_e89c;
    uint64_t v10_ef30;
    uint64_t v10_ef74;
    uint64_t v10_f560;
    uint64_t v10_f848;
    uint64_t v10_fb7c;
    uint64_t v11_2ab4;
    uint64_t v11_2ad8;
    uint64_t v11_2f74;
    uint64_t v11_3080;
    uint64_t v11_5100;
    uint64_t v11_62ac;
    uint64_t v11_62e8;
    uint64_t v11_6320;
    uint64_t v11_6660;
    uint64_t v11_6a24;
    uint64_t v11_6ca8;
    uint64_t v11_87cc;
    uint64_t v11_9d28;
    uint64_t v11_a434;
    uint64_t v11_a5fc;
    uint64_t v11_a620;
    uint64_t v11_a668;
    uint64_t v11_a698;
    uint64_t v11_a80c;
    uint64_t v11_a830;
    uint64_t v11_a948;
    uint64_t v11_a9a0;
    uint64_t v11_a9c4;
    uint64_t v11_aa38;
    uint64_t v11_aa4c;
    uint64_t v11_aa70;
    uint64_t v11_ab3c;
    uint64_t v11_b980;
    uint64_t v11_b9a4;
    uint64_t v11_b9e8;
    uint64_t v11_ba10;
    uint64_t v11_baa4;
    uint64_t v11_bb1c;
    uint64_t v11_bca8;
    uint64_t v11_c43c;
    uint64_t v11_c460;
    uint64_t v11_c488;
    uint64_t v11_e7d8;
    uint64_t v11_e864;
    uint64_t v11_ef00;
    uint64_t v11_f034;
    uint64_t v11_f0fc;
    uint64_t v11_f128;
    uint64_t v11_f804;
    uint64_t v11_fb68;
    uint64_t v11_fbf8;
    uint64_t v12_3568;
    uint64_t v12_35d8;
    uint64_t v12_3678;
    uint64_t v12_70d0;
    uint64_t v12_7e30;
    uint64_t v12_b930;
    uint64_t v12_bd24;
    uint64_t v12_bd44;
    uint64_t v12_c470;
    uint64_t v12_fb6c;
    uint64_t v12_fb78;
    uint64_t v12_fbc0;
    uint64_t v12_fbfc;
    uint64_t v12_fc44;
    uint64_t v13_35ec;
    uint64_t v13_3620;
    uint64_t v13_3660;
    uint64_t v13_7888;
    uint64_t v13_907c;
    uint64_t v13_90b4;
    uint64_t v13_9880;
    uint64_t v13_98dc;
    uint64_t v13_990c;
    uint64_t v13_9948;
    uint64_t v13_996c;
    uint64_t v13_999c;
    uint64_t v13_b71c;
    uint64_t v13_b754;
    uint64_t v13_b7d0;
    uint64_t v13_b9b0;
    uint64_t v13_dae0;
    uint64_t v13_e364;
    uint64_t v13_f694;
    uint64_t v14_321c;
    uint64_t v14_3250;
    uint64_t v14_4b10;
    uint64_t v14_4b28;
    uint64_t v14_789c;
    uint64_t v14_7964;
    uint64_t v14_7da0;
    uint64_t v14_8858;
    uint64_t v14_90dc;
    uint64_t v14_90f8;
    uint64_t v14_98d0;
    uint64_t v14_9934;
    uint64_t v14_9954;
    uint64_t v14_9ee4;
    uint64_t v14_9f64;
    uint64_t v14_9f7c;
    uint64_t v14_9fb4;
    uint64_t v14_9fd8;
    uint64_t v14_b2ec;
    uint64_t v14_b770;
    uint64_t v14_b7a8;
    uint64_t v14_b7cc;
    uint64_t v14_bfc0;
    uint64_t v14_d540;
    uint64_t v14_d550;
    uint64_t v14_e3d4;
    uint64_t v14_e538;
    uint64_t v14_e58c;
    uint64_t v14_e5d8;
    uint64_t v14_f5ac;
    uint64_t v15_3210;
    uint64_t v15_4c00;
    uint64_t v15_7970;
    uint64_t v15_9938;
    uint64_t v15_9944;
    uint64_t v15_9f4c;
    uint64_t v15_9f94;
    uint64_t v15_b2f8;
    uint64_t v16_409c;
    uint64_t v16_9f48;
    uint64_t v16_9fb0;
    uint64_t v16_e470;
    uint64_t v16_e4ac;
    uint64_t v17_299c;
    uint64_t v17_2a74;
    uint64_t v17_2aa4;
    uint64_t v17_2ab8;
    uint64_t v17_2ad0;
    uint64_t v17_2b3c;
    uint64_t v17_2b50;
    uint64_t v17_2b80;
    uint64_t v17_2be8;
    uint64_t v17_2c54;
    uint64_t v17_2c74;
    uint64_t v17_2d38;
    uint64_t v17_2d5c;
    uint64_t v17_33dc;
    uint64_t v17_342c;
    uint64_t v17_3468;
    uint64_t v17_3514;
    uint64_t v17_960c;
    uint64_t v17_961c;
    uint64_t v17_9774;
    uint64_t v17_979c;
    uint64_t v17_97e4;
    uint64_t v17_9848;
    uint64_t v17_9f50;
    uint64_t v17_a4a4;
    uint64_t v17_a8ec;
    uint64_t v17_a8fc;
    uint64_t v17_b554;
    uint64_t v17_b654;
    uint64_t v17_b694;
    uint64_t v17_b6a0;
    uint64_t v17_b784;
    uint64_t v17_c494;
    uint64_t v17_c538;
    uint64_t v17_c540;
    uint64_t v17_c55c;
    uint64_t v17_cec4;
    uint64_t v17_efd8;
    uint64_t v17_fdf4;
    uint64_t v1_2d40;
    uint64_t v1_9f54;
    uint64_t v1_f71c;
    uint64_t v20_2850;
    uint64_t v20_3794;
    uint64_t v21_41b4;
    uint64_t v21_8c0c;
    uint64_t v21_f4b8;
    uint64_t v22_bee4;
    uint64_t v23_7ebc;
    uint64_t v23_9e6c;
    uint64_t v23_a2dc;
    uint64_t v24_7f7c;
    uint64_t v25_68ac;
    uint64_t v25_e908;
    uint64_t v26_2aac;
    uint64_t v26_a0d0;
    uint64_t v26_ad8c;
    uint64_t v26_d9fc;
    uint64_t v27_44e0;
    uint64_t v2_2ae0;
    uint64_t v2_34d0;
    uint64_t v2_3558;
    uint64_t v2_89b4;
    uint64_t v2_a6f0;
    uint64_t v2_a710;
    uint64_t v2_c50c;
    uint64_t v2_c570;
    uint64_t v2_ec58;
    uint64_t v2_f180;
    uint64_t v2_fe14;
    uint64_t v30_28d0;
    uint64_t v3_2a44;
    uint64_t v3_2ae8;
    uint64_t v3_c578;
    uint64_t v4_2b24;
    uint64_t v4_2b44;
    uint64_t v4_2b54;
    uint64_t v4_2b60;
    uint64_t v4_3408;
    uint64_t v4_3458;
    uint64_t v4_3544;
    uint64_t v4_357c;
    uint64_t v4_9734;
    uint64_t v4_9790;
    uint64_t v4_97e0;
    uint64_t v4_9830;
    uint64_t v4_a7ec;
    uint64_t v4_a8a8;
    uint64_t v4_b6fc;
    uint64_t v4_b8ac;
    uint64_t v5_2b00;
    uint64_t v5_2b2c;
    uint64_t v5_a928;
    uint64_t v5_b590;
    uint64_t v5_b600;
    uint64_t v5_b620;
    uint64_t v5_b624;
    uint64_t v5_b660;
    uint64_t v5_b69c;
    uint64_t v5_b6d4;
    uint64_t v5_b794;
    uint64_t v5_b8b0;
    uint64_t v5_f010;
    uint64_t v6_2b30;
    uint64_t v6_2b38;
    uint64_t v6_9654;
    uint64_t v6_96b8;
    uint64_t v6_9714;
    uint64_t v7_2b74;
    uint64_t v7_b6c0;
    uint64_t v8_1dc;
    uint64_t v8_1f4;
    uint64_t v8_2584;
    uint64_t v8_2604;
    uint64_t v8_2684;
    uint64_t v8_27b4;
    uint64_t v8_2be4;
    uint64_t v8_2c30;
    uint64_t v8_2c60;
    uint64_t v8_2c9c;
    uint64_t v8_2d48;
    uint64_t v8_2d50;
    uint64_t v8_2d68;
    uint64_t v8_2db0;
    uint64_t v8_2e00;
    uint64_t v8_2e4c;
    uint64_t v8_2eac;
    uint64_t v8_2ecc;
    uint64_t v8_2f78;
    uint64_t v8_2f8c;
    uint64_t v8_2fbc;
    uint64_t v8_2fdc;
    uint64_t v8_302c;
    uint64_t v8_304;
    uint64_t v8_304c;
    uint64_t v8_307c;
    uint64_t v8_308;
    uint64_t v8_30f4;
    uint64_t v8_316c;
    uint64_t v8_31b0;
    uint64_t v8_326c;
    uint64_t v8_340;
    uint64_t v8_36b8;
    uint64_t v8_373c;
    uint64_t v8_37d0;
    uint64_t v8_380;
    uint64_t v8_3830;
    uint64_t v8_38a8;
    uint64_t v8_38f0;
    uint64_t v8_3910;
    uint64_t v8_3a04;
    uint64_t v8_3a74;
    uint64_t v8_3a94;
    uint64_t v8_3af4;
    uint64_t v8_3b44;
    uint64_t v8_3b70;
    uint64_t v8_3bc4;
    uint64_t v8_3bf4;
    uint64_t v8_3c24;
    uint64_t v8_3cb4;
    uint64_t v8_3cd4;
    uint64_t v8_3da4;
    uint64_t v8_3de0;
    uint64_t v8_3df0;
    uint64_t v8_3e48;
    uint64_t v8_3e8c;
    uint64_t v8_3ef0;
    uint64_t v8_3f48;
    uint64_t v8_3f70;
    uint64_t v8_3f80;
    uint64_t v8_3ff4;
    uint64_t v8_403c;
    uint64_t v8_4050;
    uint64_t v8_40b0;
    uint64_t v8_4124;
    uint64_t v8_426c;
    uint64_t v8_430c;
    uint64_t v8_4438;
    uint64_t v8_4588;
    uint64_t v8_46e8;
    uint64_t v8_4764;
    uint64_t v8_47c8;
    uint64_t v8_484;
    uint64_t v8_487c;
    uint64_t v8_48e8;
    uint64_t v8_492c;
    uint64_t v8_494c;
    uint64_t v8_496c;
    uint64_t v8_49a8;
    uint64_t v8_49e4;
    uint64_t v8_49f4;
    uint64_t v8_4a30;
    uint64_t v8_4a58;
    uint64_t v8_4b44;
    uint64_t v8_4c20;
    uint64_t v8_4cc;
    uint64_t v8_4d10;
    uint64_t v8_4d88;
    uint64_t v8_4dbc;
    uint64_t v8_4ddc;
    uint64_t v8_4dfc;
    uint64_t v8_4e34;
    uint64_t v8_4ea0;
    uint64_t v8_4f18;
    uint64_t v8_4f34;
    uint64_t v8_4f44;
    uint64_t v8_4f8c;
    uint64_t v8_4fa8;
    uint64_t v8_4fe4;
    uint64_t v8_5424;
    uint64_t v8_544;
    uint64_t v8_54a4;
    uint64_t v8_54e4;
    uint64_t v8_54fc;
    uint64_t v8_55a4;
    uint64_t v8_55b8;
    uint64_t v8_55cc;
    uint64_t v8_55dc;
    uint64_t v8_56a4;
    uint64_t v8_56d0;
    uint64_t v8_56e4;
    uint64_t v8_577c;
    uint64_t v8_5798;
    uint64_t v8_57c0;
    uint64_t v8_5814;
    uint64_t v8_5838;
    uint64_t v8_5850;
    uint64_t v8_590c;
    uint64_t v8_592c;
    uint64_t v8_5944;
    uint64_t v8_59d8;
    uint64_t v8_59f8;
    uint64_t v8_5b90;
    uint64_t v8_5bc4;
    uint64_t v8_5bec;
    uint64_t v8_5c30;
    uint64_t v8_5c60;
    uint64_t v8_5c94;
    uint64_t v8_5cd4;
    uint64_t v8_5d04;
    uint64_t v8_5d10;
    uint64_t v8_5d54;
    uint64_t v8_5d8c;
    uint64_t v8_5e2c;
    uint64_t v8_5e4;
    uint64_t v8_5e88;
    uint64_t v8_602c;
    uint64_t v8_60d8;
    uint64_t v8_60f8;
    uint64_t v8_6148;
    uint64_t v8_616c;
    uint64_t v8_6204;
    uint64_t v8_6340;
    uint64_t v8_6418;
    uint64_t v8_6464;
    uint64_t v8_6480;
    uint64_t v8_650;
    uint64_t v8_6508;
    uint64_t v8_6524;
    uint64_t v8_6548;
    uint64_t v8_65f8;
    uint64_t v8_666c;
    uint64_t v8_6698;
    uint64_t v8_66ec;
    uint64_t v8_6728;
    uint64_t v8_6804;
    uint64_t v8_6838;
    uint64_t v8_6880;
    uint64_t v8_68ec;
    uint64_t v8_6930;
    uint64_t v8_693c;
    uint64_t v8_6950;
    uint64_t v8_6a78;
    uint64_t v8_6ae8;
    uint64_t v8_6bc0;
    uint64_t v8_6cd0;
    uint64_t v8_6d2c;
    uint64_t v8_6d5c;
    uint64_t v8_6e08;
    uint64_t v8_6e28;
    uint64_t v8_6e70;
    uint64_t v8_6f78;
    uint64_t v8_6fe8;
    uint64_t v8_70e4;
    uint64_t v8_7188;
    uint64_t v8_7220;
    uint64_t v8_72f4;
    uint64_t v8_7374;
    uint64_t v8_73e0;
    uint64_t v8_7404;
    uint64_t v8_7518;
    uint64_t v8_7560;
    uint64_t v8_758c;
    uint64_t v8_75ac;
    uint64_t v8_75c0;
    uint64_t v8_75d8;
    uint64_t v8_75f4;
    uint64_t v8_7638;
    uint64_t v8_7678;
    uint64_t v8_7690;
    uint64_t v8_76a4;
    uint64_t v8_76e8;
    uint64_t v8_7788;
    uint64_t v8_78b8;
    uint64_t v8_79a8;
    uint64_t v8_79f0;
    uint64_t v8_7a9c;
    uint64_t v8_7b18;
    uint64_t v8_7b8c;
    uint64_t v8_7be0;
    uint64_t v8_7c08;
    uint64_t v8_7c54;
    uint64_t v8_7c8c;
    uint64_t v8_7cb0;
    uint64_t v8_7d64;
    uint64_t v8_7d84;
    uint64_t v8_7eac;
    uint64_t v8_7fc4;
    uint64_t v8_8014;
    uint64_t v8_8040;
    uint64_t v8_8060;
    uint64_t v8_80e0;
    uint64_t v8_812c;
    uint64_t v8_8178;
    uint64_t v8_8188;
    uint64_t v8_81e4;
    uint64_t v8_8298;
    uint64_t v8_82ac;
    uint64_t v8_8320;
    uint64_t v8_8344;
    uint64_t v8_8424;
    uint64_t v8_8460;
    uint64_t v8_8528;
    uint64_t v8_8590;
    uint64_t v8_8688;
    uint64_t v8_86d0;
    uint64_t v8_8704;
    uint64_t v8_8774;
    uint64_t v8_88;
    uint64_t v8_88bc;
    uint64_t v8_892c;
    uint64_t v8_8958;
    uint64_t v8_8a38;
    uint64_t v8_8ba0;
    uint64_t v8_8ca4;
    uint64_t v8_8d18;
    uint64_t v8_8d70;
    uint64_t v8_8d90;
    uint64_t v8_8df4;
    uint64_t v8_8e60;
    uint64_t v8_9000;
    uint64_t v8_9244;
    uint64_t v8_92b0;
    uint64_t v8_92fc;
    uint64_t v8_9434;
    uint64_t v8_949c;
    uint64_t v8_95c0;
    uint64_t v8_9ad0;
    uint64_t v8_9af8;
    uint64_t v8_9b80;
    uint64_t v8_9c1c;
    uint64_t v8_9c7c;
    uint64_t v8_9da0;
    uint64_t v8_9e08;
    uint64_t v8_9fe8;
    uint64_t v8_a154;
    uint64_t v8_a19c;
    uint64_t v8_a1d8;
    uint64_t v8_a260;
    uint64_t v8_a394;
    uint64_t v8_a40c;
    uint64_t v8_a4e0;
    uint64_t v8_a530;
    uint64_t v8_accc;
    uint64_t v8_ad14;
    uint64_t v8_adc4;
    uint64_t v8_ae1c;
    uint64_t v8_ae6c;
    uint64_t v8_ae94;
    uint64_t v8_af1c;
    uint64_t v8_afa4;
    uint64_t v8_b078;
    uint64_t v8_b0a4;
    uint64_t v8_b0e4;
    uint64_t v8_b128;
    uint64_t v8_b180;
    uint64_t v8_b1bc;
    uint64_t v8_b238;
    uint64_t v8_b278;
    uint64_t v8_b288;
    uint64_t v8_b3b8;
    uint64_t v8_b834;
    uint64_t v8_b9fc;
    uint64_t v8_ba34;
    uint64_t v8_bb5c;
    uint64_t v8_bb74;
    uint64_t v8_bc40;
    uint64_t v8_bdc0;
    uint64_t v8_be28;
    uint64_t v8_be64;
    uint64_t v8_bea8;
    uint64_t v8_bf08;
    uint64_t v8_bff4;
    uint64_t v8_c01c;
    uint64_t v8_c02c;
    uint64_t v8_c054;
    uint64_t v8_c0d0;
    uint64_t v8_c140;
    uint64_t v8_c164;
    uint64_t v8_c294;
    uint64_t v8_c2f8;
    uint64_t v8_c398;
    uint64_t v8_c404;
    uint64_t v8_c5b4;
    uint64_t v8_c600;
    uint64_t v8_c6ac;
    uint64_t v8_c6f0;
    uint64_t v8_c7c0;
    uint64_t v8_c7fc;
    uint64_t v8_c884;
    uint64_t v8_c904;
    uint64_t v8_c940;
    uint64_t v8_c9b0;
    uint64_t v8_c9f4;
    uint64_t v8_ca7c;
    uint64_t v8_cafc;
    uint64_t v8_cb6c;
    uint64_t v8_cb8c;
    uint64_t v8_cbdc;
    uint64_t v8_cca4;
    uint64_t v8_ccf0;
    uint64_t v8_ccf4;
    uint64_t v8_cd28;
    uint64_t v8_ce80;
    uint64_t v8_cf28;
    uint64_t v8_cf64;
    uint64_t v8_d04c;
    uint64_t v8_d16c;
    uint64_t v8_d1c8;
    uint64_t v8_d240;
    uint64_t v8_d290;
    uint64_t v8_d2ec;
    uint64_t v8_d348;
    uint64_t v8_d358;
    uint64_t v8_d3d4;
    uint64_t v8_d3e4;
    uint64_t v8_d43c;
    uint64_t v8_d45c;
    uint64_t v8_d484;
    uint64_t v8_d56c;
    uint64_t v8_d59c;
    uint64_t v8_d5cc;
    uint64_t v8_d5f4;
    uint64_t v8_d614;
    uint64_t v8_d668;
    uint64_t v8_d690;
    uint64_t v8_d6b4;
    uint64_t v8_d728;
    uint64_t v8_d758;
    uint64_t v8_d7cc;
    uint64_t v8_d844;
    uint64_t v8_d87c;
    uint64_t v8_d978;
    uint64_t v8_d9e8;
    uint64_t v8_db00;
    uint64_t v8_db7c;
    uint64_t v8_dc7c;
    uint64_t v8_dd30;
    uint64_t v8_ddc8;
    uint64_t v8_de84;
    uint64_t v8_df00;
    uint64_t v8_dfd0;
    uint64_t v8_e0d4;
    uint64_t v8_e34c;
    uint64_t v8_e65c;
    uint64_t v8_e724;
    uint64_t v8_ea30;
    uint64_t v8_eacc;
    uint64_t v8_ece0;
    uint64_t v8_ed54;
    uint64_t v8_eec4;
    uint64_t v8_ef8c;
    uint64_t v8_f084;
    uint64_t v8_f1a0;
    uint64_t v8_f210;
    uint64_t v8_f258;
    uint64_t v8_f344;
    uint64_t v8_f3f8;
    uint64_t v8_f470;
    uint64_t v8_f734;
    uint64_t v8_f8e4;
    uint64_t v8_f930;
    uint64_t v8_f964;
    uint64_t v8_f9c0;
    uint64_t v8_fadc;
    uint64_t v8_fb10;
    uint64_t v8_fc54;
    uint64_t v8_fd80;
    uint64_t v8_fef0;
    uint64_t v8_fef4;
    uint64_t v8_ff78;
    uint64_t v8_ffd0;
    uint64_t v9_180;
    uint64_t v9_1c8;
    uint64_t v9_2b8;
    uint64_t v9_2bbc;
    uint64_t v9_2bc8;
    uint64_t v9_2bdc;
    uint64_t v9_2c04;
    uint64_t v9_2c24;
    uint64_t v9_2c34;
    uint64_t v9_2c48;
    uint64_t v9_2c68;
    uint64_t v9_2c90;
    uint64_t v9_2ca0;
    uint64_t v9_2cc4;
    uint64_t v9_2cf4;
    uint64_t v9_2d00;
    uint64_t v9_2d0c;
    uint64_t v9_2d18;
    uint64_t v9_2d2c;
    uint64_t v9_2f84;
    uint64_t v9_30d4;
    uint64_t v9_3168;
    uint64_t v9_3bc0;
    uint64_t v9_3cbc;
    uint64_t v9_3e7c;
    uint64_t v9_3f8c;
    uint64_t v9_4000;
    uint64_t v9_405c;
    uint64_t v9_44bc;
    uint64_t v9_47bc;
    uint64_t v9_4c8c;
    uint64_t v9_52e0;
    uint64_t v9_52ec;
    uint64_t v9_5348;
    uint64_t v9_5354;
    uint64_t v9_5364;
    uint64_t v9_53c0;
    uint64_t v9_59d4;
    uint64_t v9_5a3c;
    uint64_t v9_5a70;
    uint64_t v9_5aec;
    uint64_t v9_5b68;
    uint64_t v9_5bb8;
    uint64_t v9_5c80;
    uint64_t v9_6014;
    uint64_t v9_6a80;
    uint64_t v9_6ac8;
    uint64_t v9_6fb0;
    uint64_t v9_6fdc;
    uint64_t v9_72f0;
    uint64_t v9_731c;
    uint64_t v9_7494;
    uint64_t v9_74f4;
    uint64_t v9_7514;
    uint64_t v9_7600;
    uint64_t v9_7674;
    uint64_t v9_76a0;
    uint64_t v9_76b4;
    uint64_t v9_76f4;
    uint64_t v9_77c8;
    uint64_t v9_78;
    uint64_t v9_7b68;
    uint64_t v9_7c48;
    uint64_t v9_7f54;
    uint64_t v9_800c;
    uint64_t v9_803c;
    uint64_t v9_8054;
    uint64_t v9_80f8;
    uint64_t v9_8170;
    uint64_t v9_8190;
    uint64_t v9_8224;
    uint64_t v9_82c4;
    uint64_t v9_8584;
    uint64_t v9_87d0;
    uint64_t v9_8ed8;
    uint64_t v9_8fdc;
    uint64_t v9_9fc0;
    uint64_t v9_ae60;
    uint64_t v9_b174;
    uint64_t v9_b280;
    uint64_t v9_b3b4;
    uint64_t v9_b45c;
    uint64_t v9_b47c;
    uint64_t v9_b514;
    uint64_t v9_b830;
    uint64_t v9_b9f8;
    uint64_t v9_ba30;
    uint64_t v9_bb70;
    uint64_t v9_bc4c;
    uint64_t v9_bdcc;
    uint64_t v9_c0cc;
    uint64_t v9_c160;
    uint64_t v9_c210;
    uint64_t v9_c37c;
    uint64_t v9_c41c;
    uint64_t v9_c5fc;
    uint64_t v9_c6a8;
    uint64_t v9_c768;
    uint64_t v9_c7ac;
    uint64_t v9_c7f8;
    uint64_t v9_c830;
    uint64_t v9_c83c;
    uint64_t v9_c848;
    uint64_t v9_c854;
    uint64_t v9_c868;
    uint64_t v9_ca6c;
    uint64_t v9_cc;
    uint64_t v9_ce04;
    uint64_t v9_cfc8;
    uint64_t v9_d258;
    uint64_t v9_d2dc;
    uint64_t v9_d4e8;
    uint64_t v9_d754;
    uint64_t v9_e7e4;
    uint64_t v9_ef3c;
    uint64_t v9_f9bc;
    uint64_t v9_ff74;
L_1014ee2c0:;
    *(uint64_t *)(frame + 0xd8) = a1;  /* 0x1014ee2ec */
    *(uint64_t *)(frame + 0xe0) = a0;  /* 0x1014ee2ec */
    *(uint64_t *)(frame + 0x8a0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1014ee2fc */
    *(uint64_t *)(frame + 0x3898) = 0x102001c60;  /* 0x1014ee30c */
    uint64_t v8_e34c = (0xd54f1c5a & ~ 0x2f6242e7) | (0x2f6242e7 & ~ 0xd54f1c5a) ^ (0xd54f1c5a & ~ 0x543fc776) | (0x543fc776 & ~ 0xd54f1c5a) | ~ (0x2f6242e7 | ~ 0x543fc776);  /* 0x1014ee34c */
    *(uint64_t *)(frame + 0x894) = ((v8_e34c | 0x491b7087) madd (v8_e34c & 0x491b7087) + 0x2647c8a1 | 0x3bcea61d < 0x28815ac5 ? 1 : 0);  /* 0x1014ee39c */
    *(uint64_t *)(frame + 0x3888) = 0x102001c70;  /* 0x1014ee3a8 */
    *(uint64_t *)(frame + 0x3878) = 0x102001c80;  /* 0x1014ee3b4 */
    *(uint64_t *)(frame + 0x3868) = 0x102001c90;  /* 0x1014ee3c0 */
    *(uint64_t *)(frame + 0x3858) = 0x102001ca0;  /* 0x1014ee3cc */
    *(uint64_t *)(frame + 0x3848) = 0x101fdd770;  /* 0x1014ee3d8 */
    *(uint64_t *)(frame + 0x844) = 0x1352;  /* 0x1014ee3e0 */
    *(uint64_t *)(frame + 0x3838) = 0x102001cb0;  /* 0x1014ee3f4 */
    *(uint64_t *)(frame + 0x3828) = 0x102001cc0;  /* 0x1014ee3f8 */
    *(uint64_t *)(frame + 0x3818) = 0x102001cd0;  /* 0x1014ee40c */
    *(uint64_t *)(frame + 0x3808) = 0x102001ce0;  /* 0x1014ee410 */
    *(uint64_t *)(frame + 0x37f8) = 0x102001cf0;  /* 0x1014ee41c */
    *(uint64_t *)(frame + 0x37e8) = 0x101fdd770;  /* 0x1014ee420 */
    *(uint64_t *)(frame + 0x37e4) = 0x1358;  /* 0x1014ee428 */
    *(uint64_t *)(frame + 0x37d8) = 0x102001d00;  /* 0x1014ee43c */
    *(uint64_t *)(frame + 0x37c8) = 0x102001d10;  /* 0x1014ee440 */
    *(uint64_t *)(frame + 0x37b8) = 0x102001d20;  /* 0x1014ee454 */
    *(uint64_t *)(frame + 0x37a8) = 0x102001d30;  /* 0x1014ee458 */
    *(uint64_t *)(frame + 0x3798) = 0x102001d40;  /* 0x1014ee46c */
    *(uint64_t *)(frame + 0x3788) = 0x102001d50;  /* 0x1014ee470 */
    *(uint64_t *)(frame + 0x3778) = 0x102001d60;  /* 0x1014ee484 */
    *(uint64_t *)(frame + 0x3768) = 0x102001d70;  /* 0x1014ee488 */
    *(uint64_t *)(frame + 0x3758) = 0x102001d80;  /* 0x1014ee49c */
    *(uint64_t *)(frame + 0x3748) = 0x102001d90;  /* 0x1014ee4a0 */
    *(uint64_t *)(frame + 0x3738) = 0x102001da0;  /* 0x1014ee4b4 */
    *(uint64_t *)(frame + 0x3728) = 0x102001db0;  /* 0x1014ee4b8 */
    *(uint64_t *)(frame + 0x3718) = 0x102001dc0;  /* 0x1014ee4cc */
    *(uint64_t *)(frame + 0x3708) = 0x102001dd0;  /* 0x1014ee4d0 */
    *(uint64_t *)(frame + 0x36f8) = 0x102001de0;  /* 0x1014ee4e4 */
    *(uint64_t *)(frame + 0x36e8) = 0x102001df0;  /* 0x1014ee4e8 */
    *(uint64_t *)(frame + 0x36d8) = 0x102001e00;  /* 0x1014ee4fc */
    *(uint64_t *)(frame + 0x36c8) = 0x102001e10;  /* 0x1014ee500 */
    *(uint64_t *)(frame + 0x36b8) = 0x102001e20;  /* 0x1014ee514 */
    *(uint64_t *)(frame + 0x36a8) = 0x102001e30;  /* 0x1014ee518 */
    *(uint64_t *)(frame + 0x3698) = 0x102001e40;  /* 0x1014ee52c */
    *(uint64_t *)(frame + 0x3688) = 0x102001e50;  /* 0x1014ee530 */
    *(uint64_t *)(frame + 0x3678) = 0x102001e60;  /* 0x1014ee544 */
    *(uint64_t *)(frame + 0x3668) = 0x102001e70;  /* 0x1014ee548 */
    *(uint64_t *)(frame + 0x3658) = 0x102001e80;  /* 0x1014ee55c */
    *(uint64_t *)(frame + 0x3648) = 0x102001e90;  /* 0x1014ee560 */
    *(uint64_t *)(frame + 0x3638) = 0x102001ea0;  /* 0x1014ee574 */
    *(uint64_t *)(frame + 0x3628) = 0x102001eb0;  /* 0x1014ee578 */
    *(uint64_t *)(frame + 0x3618) = 0x102001ec0;  /* 0x1014ee58c */
    *(uint64_t *)(frame + 0x3608) = 0x102001ed0;  /* 0x1014ee590 */
    *(uint64_t *)(frame + 0x35f8) = 0x102001ee0;  /* 0x1014ee5a4 */
    *(uint64_t *)(frame + 0x35e8) = 0x102001ef0;  /* 0x1014ee5a8 */
    *(uint64_t *)(frame + 0x35d8) = 0x102001f00;  /* 0x1014ee5bc */
    *(uint64_t *)(frame + 0x35c8) = 0x102001f10;  /* 0x1014ee5c0 */
    *(uint64_t *)(frame + 0x35b8) = 0x102001f20;  /* 0x1014ee5d4 */
    *(uint64_t *)(frame + 0x35a8) = 0x102001f30;  /* 0x1014ee5d8 */
    *(uint64_t *)(frame + 0x3598) = 0x102001f40;  /* 0x1014ee5ec */
    *(uint64_t *)(frame + 0x3588) = 0x102001f50;  /* 0x1014ee5f0 */
    *(uint64_t *)(frame + 0x3578) = 0x102001f60;  /* 0x1014ee604 */
    *(uint64_t *)(frame + 0x3568) = 0x102001f70;  /* 0x1014ee608 */
    *(uint64_t *)(frame + 0x3558) = 0x102001f80;  /* 0x1014ee61c */
    *(uint64_t *)(frame + 0x3548) = 0x102001f90;  /* 0x1014ee620 */
    *(uint64_t *)(frame + 0x3538) = 0x102001fa0;  /* 0x1014ee634 */
    *(uint64_t *)(frame + 0x3528) = 0x102001fb0;  /* 0x1014ee638 */
    *(uint64_t *)(frame + 0x3518) = 0x102001fc0;  /* 0x1014ee64c */
    *(uint64_t *)(frame + 0x3508) = 0x102001fd0;  /* 0x1014ee650 */
    *(uint64_t *)(frame + 0x34f8) = 0x102001fe0;  /* 0x1014ee664 */
    *(uint64_t *)(frame + 0x34e8) = 0x102001ff0;  /* 0x1014ee668 */
    *(uint64_t *)(frame + 0x34d8) = 0x102002000;  /* 0x1014ee67c */
    *(uint64_t *)(frame + 0x34c8) = 0x102002010;  /* 0x1014ee680 */
    *(uint64_t *)(frame + 0x34b8) = 0x102002020;  /* 0x1014ee694 */
    *(uint64_t *)(frame + 0x34a8) = 0x102002030;  /* 0x1014ee698 */
    *(uint64_t *)(frame + 0x3498) = 0x102002040;  /* 0x1014ee6ac */
    *(uint64_t *)(frame + 0x3488) = 0x102002050;  /* 0x1014ee6b0 */
    *(uint64_t *)(frame + 0x3478) = 0x102002060;  /* 0x1014ee6c4 */
    *(uint64_t *)(frame + 0x3468) = 0x102002070;  /* 0x1014ee6c8 */
    *(uint64_t *)(frame + 0x3458) = 0x102002080;  /* 0x1014ee6dc */
    *(uint64_t *)(frame + 0x3448) = 0x102002090;  /* 0x1014ee6e0 */
    *(uint64_t *)(frame + 0x3438) = 0x1020020a0;  /* 0x1014ee6f4 */
    *(uint64_t *)(frame + 0x3428) = 0x1020020b0;  /* 0x1014ee6f8 */
    *(uint64_t *)(frame + 0x3418) = 0x1020020c0;  /* 0x1014ee70c */
    *(uint64_t *)(frame + 0x3408) = 0x1020020d0;  /* 0x1014ee710 */
    *(uint64_t *)(frame + 0x33f8) = 0x1020020e0;  /* 0x1014ee724 */
    *(uint64_t *)(frame + 0x33e8) = 0x1020020f0;  /* 0x1014ee728 */
    *(uint64_t *)(frame + 0x33d8) = 0x102002100;  /* 0x1014ee73c */
    *(uint64_t *)(frame + 0x33c8) = 0x102002110;  /* 0x1014ee740 */
    *(uint64_t *)(frame + 0x33b8) = 0x102002120;  /* 0x1014ee754 */
    *(uint64_t *)(frame + 0x33a8) = 0x102002130;  /* 0x1014ee758 */
    *(uint64_t *)(frame + 0x3398) = 0x102002140;  /* 0x1014ee764 */
    *(uint64_t *)(frame + 0x3388) = 0x101fdd770;  /* 0x1014ee768 */
    *(uint64_t *)(frame + 0x3384) = 0x139e;  /* 0x1014ee770 */
    *(uint64_t *)(frame + 0x3378) = 0x102002150;  /* 0x1014ee784 */
    *(uint64_t *)(frame + 0x3368) = 0x102002160;  /* 0x1014ee788 */
    *(uint64_t *)(frame + 0x3358) = 0x102002170;  /* 0x1014ee79c */
    *(uint64_t *)(frame + 0x3348) = 0x102002180;  /* 0x1014ee7a0 */
    *(uint64_t *)(frame + 0x3338) = 0x102002190;  /* 0x1014ee7b4 */
    *(uint64_t *)(frame + 0x3328) = 0x1020021a0;  /* 0x1014ee7b8 */
    *(uint64_t *)(frame + 0x3318) = 0x1020021b0;  /* 0x1014ee7c4 */
    *(uint64_t *)(frame + 0x3308) = 0x101fdd770;  /* 0x1014ee7c8 */
    *(uint64_t *)(frame + 0x3304) = 0x13a7;  /* 0x1014ee7d0 */
    *(uint64_t *)(frame + 0x32f8) = 0x1020021c0;  /* 0x1014ee7e4 */
    *(uint64_t *)(frame + 0x32e8) = 0x1020021d0;  /* 0x1014ee7e8 */
    *(uint64_t *)(frame + 0x32d8) = 0x1020021e0;  /* 0x1014ee7fc */
    *(uint64_t *)(frame + 0x32c8) = 0x1020021f0;  /* 0x1014ee800 */
    *(uint64_t *)(frame + 0x32b8) = 0x102002200;  /* 0x1014ee814 */
    *(uint64_t *)(frame + 0x32a8) = 0x102002210;  /* 0x1014ee818 */
    *(uint64_t *)(frame + 0x3298) = 0x102002220;  /* 0x1014ee82c */
    *(uint64_t *)(frame + 0x3288) = 0x102002230;  /* 0x1014ee830 */
    *(uint64_t *)(frame + 0x3278) = 0x102002240;  /* 0x1014ee83c */
    *(uint64_t *)(frame + 0x3268) = 0x101fdd770;  /* 0x1014ee840 */
    *(uint64_t *)(frame + 0x3264) = 0x13b4;  /* 0x1014ee848 */
    *(uint64_t *)(frame + 0x3258) = 0x102002250;  /* 0x1014ee85c */
    *(uint64_t *)(frame + 0x3248) = 0x102002260;  /* 0x1014ee860 */
    *(uint64_t *)(frame + 0x3238) = 0x102002270;  /* 0x1014ee874 */
    *(uint64_t *)(frame + 0x3228) = 0x102002280;  /* 0x1014ee878 */
    *(uint64_t *)(frame + 0x3218) = 0x102002290;  /* 0x1014ee88c */
    *(uint64_t *)(frame + 0x3208) = 0x1020022a0;  /* 0x1014ee890 */
    *(uint64_t *)(frame + 0x31f8) = 0x101fdd770;  /* 0x1014ee894 */
    *(uint64_t *)(frame + 0x31f4) = 0x13a7;  /* 0x1014ee898 */
    uint64_t v10_e89c = dispatch_table_102001c60[((v8_e34c | 0x491b7087) madd (v8_e34c & 0x491b7087) + 0x2647c8a1 | 0x3bcea61d < 0x28815ac5 ? 1 : 0)];  /* 0x1014ee89c */
    *(uint64_t *)(frame + 0x31e8) = 0x101fdd770;  /* 0x1014ee8a0 */
    *(uint64_t *)(frame + 0x31e4) = 0x13a4;  /* 0x1014ee8a8 */
    *(uint64_t *)(frame + 0x31d8) = 0x101fdd770;  /* 0x1014ee8ac */
    *(uint64_t *)(frame + 0x31d4) = 0x13c0;  /* 0x1014ee8b4 */
    *(uint64_t *)(frame + 0x31c8) = 0x101fdd770;  /* 0x1014ee8c0 */
    *(uint64_t *)(frame + 0x31c4) = 0x13c0;  /* 0x1014ee8c4 */
    *(uint64_t *)(frame + 0x31b8) = 0x1020022b0;  /* 0x1014ee8d0 */
    *(uint64_t *)(frame + 0x31a8) = 0x1020022c0;  /* 0x1014ee8dc */
    *(uint64_t *)(frame + 0x3198) = 0x1020022d0;  /* 0x1014ee8e8 */
    *(uint64_t *)(frame + 0x3188) = 0x1020022e0;  /* 0x1014ee8f4 */
    *(uint64_t *)(frame + 0x3178) = 0x1020022f0;  /* 0x1014ee900 */
    *(uint64_t *)(frame + 0x3168) = 0x101fdd770;  /* 0x1014ee904 */
    *(uint64_t *)(frame + 0x3164) = 0x13c7;  /* 0x1014ee90c */
    *(uint64_t *)(frame + 0x3158) = 0x102002300;  /* 0x1014ee918 */
    *(uint64_t *)(frame + 0x3148) = 0x101fdd770;  /* 0x1014ee91c */
    *(uint64_t *)(frame + 0x3144) = 0x13c9;  /* 0x1014ee924 */
    *(uint64_t *)(frame + 0x3138) = 0x101fdd770;  /* 0x1014ee928 */
    *(uint64_t *)(frame + 0x3134) = 0x13ca;  /* 0x1014ee930 */
    *(uint64_t *)(frame + 0x3128) = 0x102002310;  /* 0x1014ee93c */
    *(uint64_t *)(frame + 0x3118) = 0x102002320;  /* 0x1014ee948 */
    *(uint64_t *)(frame + 0x3108) = 0x102002330;  /* 0x1014ee954 */
    *(uint64_t *)(frame + 0x30f8) = 0x102002340;  /* 0x1014ee960 */
    *(uint64_t *)(frame + 0x30e8) = 0x102002350;  /* 0x1014ee96c */
    *(uint64_t *)(frame + 0x30d8) = 0x102002360;  /* 0x1014ee978 */
    *(uint64_t *)(frame + 0x30c8) = 0x101fdd770;  /* 0x1014ee97c */
    *(uint64_t *)(frame + 0x30c4) = 0x13c7;  /* 0x1014ee980 */
    *(uint64_t *)(frame + 0x30b8) = 0x102002370;  /* 0x1014ee994 */
    *(uint64_t *)(frame + 0x30a8) = 0x102002380;  /* 0x1014ee998 */
    *(uint64_t *)(frame + 0x3098) = 0x102002390;  /* 0x1014ee9ac */
    *(uint64_t *)(frame + 0x3088) = 0x1020023a0;  /* 0x1014ee9b0 */
    *(uint64_t *)(frame + 0x3078) = 0x1020023b0;  /* 0x1014ee9c4 */
    *(uint64_t *)(frame + 0x3068) = 0x1020023c0;  /* 0x1014ee9c8 */
    *(uint64_t *)(frame + 0x3058) = 0x1020023d0;  /* 0x1014ee9dc */
    *(uint64_t *)(frame + 0x3048) = 0x1020023e0;  /* 0x1014ee9e0 */
    *(uint64_t *)(frame + 0x3038) = 0x101fdd770;  /* 0x1014ee9e4 */
    *(uint64_t *)(frame + 0x3034) = 0x13dc;  /* 0x1014ee9f4 */
    *(uint64_t *)(frame + 0x3028) = 0x1020023f0;  /* 0x1014ee9f8 */
    *(uint64_t *)(frame + 0x3018) = 0x102002400;  /* 0x1014eea0c */
    *(uint64_t *)(frame + 0x3008) = 0x102002410;  /* 0x1014eea10 */
    *(uint64_t *)(frame + 0x2ff8) = 0x101fdd770;  /* 0x1014eea14 */
    *(uint64_t *)(frame + 0x2ff4) = 0x13e1;  /* 0x1014eea24 */
    *(uint64_t *)(frame + 0x2fe8) = 0x102002420;  /* 0x1014eea28 */
    *(uint64_t *)(frame + 0x2fd8) = 0x102002430;  /* 0x1014eea3c */
    *(uint64_t *)(frame + 0x2fc8) = 0x102002440;  /* 0x1014eea40 */
    *(uint64_t *)(frame + 0x2fb8) = 0x102002450;  /* 0x1014eea54 */
    *(uint64_t *)(frame + 0x2fa8) = 0x102002460;  /* 0x1014eea58 */
    *(uint64_t *)(frame + 0x2f98) = 0x102002470;  /* 0x1014eea6c */
    *(uint64_t *)(frame + 0x2f88) = 0x102002480;  /* 0x1014eea70 */
    *(uint64_t *)(frame + 0x2f78) = 0x101fdd770;  /* 0x1014eea74 */
    *(uint64_t *)(frame + 0x2f74) = 0x13ec;  /* 0x1014eea84 */
    *(uint64_t *)(frame + 0x2f68) = 0x102002490;  /* 0x1014eea88 */
    *(uint64_t *)(frame + 0x2f58) = 0x1020024a0;  /* 0x1014eea9c */
    *(uint64_t *)(frame + 0x2f48) = 0x1020024b0;  /* 0x1014eeaa0 */
    *(uint64_t *)(frame + 0x2f38) = 0x1020024c0;  /* 0x1014eeab4 */
    *(uint64_t *)(frame + 0x2f28) = 0x1020024d0;  /* 0x1014eeab8 */
    *(uint64_t *)(frame + 0x2f18) = 0x1020024e0;  /* 0x1014eeacc */
    *(uint64_t *)(frame + 0x2f08) = 0x1020024f0;  /* 0x1014eead0 */
    *(uint64_t *)(frame + 0x2ef8) = 0x102002500;  /* 0x1014eeae4 */
    *(uint64_t *)(frame + 0x2ee8) = 0x102002510;  /* 0x1014eeae8 */
    *(uint64_t *)(frame + 0x2ed8) = 0x102002520;  /* 0x1014eeafc */
    *(uint64_t *)(frame + 0x2ec8) = 0x102002530;  /* 0x1014eeb00 */
    *(uint64_t *)(frame + 0x2eb8) = 0x102002540;  /* 0x1014eeb0c */
    *(uint64_t *)(frame + 0x2ea8) = 0x101fdd770;  /* 0x1014eeb10 */
    *(uint64_t *)(frame + 0x2ea4) = 0x13e1;  /* 0x1014eeb14 */
    *(uint64_t *)(frame + 0x2e98) = 0x101fdd770;  /* 0x1014eeb18 */
    *(uint64_t *)(frame + 0x2e94) = 0x13de;  /* 0x1014eeb20 */
    *(uint64_t *)(frame + 0x2e88) = 0x101fdd770;  /* 0x1014eeb24 */
    *(uint64_t *)(frame + 0x2e84) = 0x13fe;  /* 0x1014eeb2c */
    *(uint64_t *)(frame + 0x2e78) = 0x101fdd770;  /* 0x1014eeb30 */
    *(uint64_t *)(frame + 0x2e74) = 0x13fe;  /* 0x1014eeb34 */
    *(uint64_t *)(frame + 0x2e68) = 0x102002550;  /* 0x1014eeb40 */
    *(uint64_t *)(frame + 0x2e58) = 0x102002560;  /* 0x1014eeb4c */
    *(uint64_t *)(frame + 0x2e48) = 0x102002570;  /* 0x1014eeb58 */
    *(uint64_t *)(frame + 0x2e38) = 0x102002580;  /* 0x1014eeb64 */
    *(uint64_t *)(frame + 0x2e28) = 0x102002590;  /* 0x1014eeb70 */
    *(uint64_t *)(frame + 0x2e18) = 0x101fdd770;  /* 0x1014eeb74 */
    *(uint64_t *)(frame + 0x2e14) = 0x1405;  /* 0x1014eeb7c */
    *(uint64_t *)(frame + 0x2e08) = 0x1020025a0;  /* 0x1014eeb88 */
    *(uint64_t *)(frame + 0x2df8) = 0x1020025b0;  /* 0x1014eeb94 */
    *(uint64_t *)(frame + 0x2de8) = 0x1020025c0;  /* 0x1014eeba0 */
    *(uint64_t *)(frame + 0x2dd8) = 0x101fdd770;  /* 0x1014eeba4 */
    *(uint64_t *)(frame + 0x2dd4) = 0x1409;  /* 0x1014eebac */
    *(uint64_t *)(frame + 0x2dc8) = 0x1020025d0;  /* 0x1014eebb8 */
    *(uint64_t *)(frame + 0x2db8) = 0x1020025e0;  /* 0x1014eebc4 */
    *(uint64_t *)(frame + 0x2da8) = 0x101fdd770;  /* 0x1014eebc8 */
    *(uint64_t *)(frame + 0x2da4) = 0x140c;  /* 0x1014eebd0 */
    *(uint64_t *)(frame + 0x2d98) = 0x1020025f0;  /* 0x1014eebdc */
    *(uint64_t *)(frame + 0x2d88) = 0x102002600;  /* 0x1014eebe8 */
    *(uint64_t *)(frame + 0x2d78) = 0x102002610;  /* 0x1014eebf4 */
    *(uint64_t *)(frame + 0x2d68) = 0x102002620;  /* 0x1014eec00 */
    *(uint64_t *)(frame + 0x2d58) = 0x102002630;  /* 0x1014eec0c */
    *(uint64_t *)(frame + 0x2d48) = 0x102002640;  /* 0x1014eec18 */
    *(uint64_t *)(frame + 0x2d38) = 0x101fdd770;  /* 0x1014eec1c */
    *(uint64_t *)(frame + 0x2d34) = 0x1405;  /* 0x1014eec20 */
    *(uint64_t *)(frame + 0x2d28) = 0x102002650;  /* 0x1014eec34 */
    *(uint64_t *)(frame + 0x2d18) = 0x102002660;  /* 0x1014eec38 */
    *(uint64_t *)(frame + 0x2d08) = 0x102002670;  /* 0x1014eec4c */
    *(uint64_t *)(frame + 0x2cf8) = 0x102002680;  /* 0x1014eec50 */
    *(uint64_t *)(frame + 0x2ce8) = 0x102002690;  /* 0x1014eec64 */
    *(uint64_t *)(frame + 0x2cd8) = 0x1020026a0;  /* 0x1014eec68 */
    *(uint64_t *)(frame + 0x2cc8) = 0x1020026b0;  /* 0x1014eec7c */
    *(uint64_t *)(frame + 0x2cb8) = 0x1020026c0;  /* 0x1014eec80 */
    *(uint64_t *)(frame + 0x2ca8) = 0x1020026d0;  /* 0x1014eec94 */
    *(uint64_t *)(frame + 0x2c98) = 0x1020026e0;  /* 0x1014eec98 */
    *(uint64_t *)(frame + 0x2c88) = 0x1020026f0;  /* 0x1014eecac */
    *(uint64_t *)(frame + 0x2c78) = 0x102002700;  /* 0x1014eecb0 */
    *(uint64_t *)(frame + 0x2c68) = 0x102002710;  /* 0x1014eecc4 */
    *(uint64_t *)(frame + 0x2c58) = 0x102002720;  /* 0x1014eecc8 */
    *(uint64_t *)(frame + 0x2c48) = 0x102002730;  /* 0x1014eecdc */
    *(uint64_t *)(frame + 0x2c38) = 0x102002740;  /* 0x1014eece0 */
    *(uint64_t *)(frame + 0x2c28) = 0x102002750;  /* 0x1014eecf4 */
    *(uint64_t *)(frame + 0x2c18) = 0x102002760;  /* 0x1014eecf8 */
    *(uint64_t *)(frame + 0x2c08) = 0x102002770;  /* 0x1014eed0c */
    *(uint64_t *)(frame + 0x2bf8) = 0x102002780;  /* 0x1014eed10 */
    *(uint64_t *)(frame + 0x2be8) = 0x102002790;  /* 0x1014eed24 */
    *(uint64_t *)(frame + 0x2bd8) = 0x1020027a0;  /* 0x1014eed28 */
    *(uint64_t *)(frame + 0x2bc8) = 0x101fdd770;  /* 0x1014eed2c */
    *(uint64_t *)(frame + 0x2bc4) = 0x142b;  /* 0x1014eed3c */
    *(uint64_t *)(frame + 0x2bb8) = 0x1020027b0;  /* 0x1014eed40 */
    *(uint64_t *)(frame + 0x2ba8) = 0x1020027c0;  /* 0x1014eed54 */
    *(uint64_t *)(frame + 0x2b98) = 0x1020027d0;  /* 0x1014eed58 */
    *(uint64_t *)(frame + 0x2b88) = 0x1020027e0;  /* 0x1014eed6c */
    *(uint64_t *)(frame + 0x2b78) = 0x1020027f0;  /* 0x1014eed70 */
    *(uint64_t *)(frame + 0x2b68) = 0x101fdd770;  /* 0x1014eed74 */
    *(uint64_t *)(frame + 0x2b64) = 0x1432;  /* 0x1014eed84 */
    *(uint64_t *)(frame + 0x2b58) = 0x102002800;  /* 0x1014eed88 */
    *(uint64_t *)(frame + 0x2b48) = 0x102002810;  /* 0x1014eed9c */
    *(uint64_t *)(frame + 0x2b38) = 0x102002820;  /* 0x1014eeda0 */
    *(uint64_t *)(frame + 0x2b28) = 0x102002830;  /* 0x1014eedb4 */
    *(uint64_t *)(frame + 0x2b18) = 0x102002840;  /* 0x1014eedb8 */
    *(uint64_t *)(frame + 0x2b08) = 0x102002850;  /* 0x1014eedcc */
    *(uint64_t *)(frame + 0x2af8) = 0x102002860;  /* 0x1014eedd0 */
    *(uint64_t *)(frame + 0x2ae4) = 0x143d;  /* 0x1014eedd8 */
    *(uint64_t *)(frame + 0x2ad8) = 0x102002870;  /* 0x1014eede4 */
    *(uint64_t *)(frame + 0x2ac8) = 0x102002880;  /* 0x1014eedf0 */
    *(uint64_t *)(frame + 0x2ab8) = 0x102002890;  /* 0x1014eedfc */
    *(uint64_t *)(frame + 0x2aa8) = 0x1020028a0;  /* 0x1014eee08 */
    *(uint64_t *)(frame + 0x2a98) = 0x1020028b0;  /* 0x1014eee2c */
    *(uint64_t *)(frame + 0x2a88) = 0x1020028c0;  /* 0x1014eee38 */
    *(uint64_t *)(frame + 0x2a78) = 0x1020028d0;  /* 0x1014eee44 */
    *(uint64_t *)(frame + 0x2a68) = 0x1020028e0;  /* 0x1014eee50 */
    *(uint64_t *)(frame + 0x2ae8) = 0x101fdd770;  /* 0x1014eee5c */
    *(uint64_t *)(frame + 0x2a58) = 0x1020028f0;  /* 0x1014eee60 */
    *(uint64_t *)(frame + 0x2a48) = 0x102002900;  /* 0x1014eee6c */
    *(uint64_t *)(frame + 0x2a38) = 0x101fdd770;  /* 0x1014eee70 */
    *(uint64_t *)(frame + 0x2a34) = 0x1432;  /* 0x1014eee74 */
    *(uint64_t *)(frame + 0x2a28) = 0x101fdd770;  /* 0x1014eee78 */
    *(uint64_t *)(frame + 0x2a24) = 0x142f;  /* 0x1014eee80 */
    *(uint64_t *)(frame + 0x2a18) = 0x101fdd770;  /* 0x1014eee84 */
    *(uint64_t *)(frame + 0x2a14) = 0x144d;  /* 0x1014eee8c */
    *(uint64_t *)(frame + 0x2a08) = 0x101fdd770;  /* 0x1014eee90 */
    *(uint64_t *)(frame + 0x2a04) = 0x144d;  /* 0x1014eee94 */
    *(uint64_t *)(frame + 0x29f8) = 0x102002910;  /* 0x1014eeea0 */
    *(uint64_t *)(frame + 0x29e8) = 0x102002920;  /* 0x1014eeeac */
    *(uint64_t *)(frame + 0x29d8) = 0x102002930;  /* 0x1014eeeb8 */
    *(uint64_t *)(frame + 0x29c8) = 0x102002940;  /* 0x1014eeec4 */
    *(uint64_t *)(frame + 0x29b8) = 0x102002950;  /* 0x1014eeed0 */
    *(uint64_t *)(frame + 0x29a8) = 0x102002960;  /* 0x1014eeedc */
    *(uint64_t *)(frame + 0x2998) = 0x102002970;  /* 0x1014eeee8 */
    *(uint64_t *)(frame + 0x2988) = 0x101fdd770;  /* 0x1014eeeec */
    *(uint64_t *)(frame + 0x2984) = 0x1456;  /* 0x1014eeef4 */
    *(uint64_t *)(frame + 0x2978) = 0x102002980;  /* 0x1014eef00 */
    *(uint64_t *)(frame + 0x2968) = 0x102002990;  /* 0x1014eef0c */
    *(uint64_t *)(frame + 0x2958) = 0x1020029a0;  /* 0x1014eef18 */
    *(uint64_t *)(frame + 0x2948) = 0x1020029b0;  /* 0x1014eef24 */
    *(uint64_t *)(frame + 0x2938) = 0x1020029c0;  /* 0x1014eef30 */
    *(uint64_t *)(frame + 0x2928) = 0x101fdd770;  /* 0x1014eef34 */
    *(uint64_t *)(frame + 0x2924) = 0x145c;  /* 0x1014eef3c */
    *(uint64_t *)(frame + 0x2918) = 0x1020029d0;  /* 0x1014eef48 */
    *(uint64_t *)(frame + 0x2908) = 0x1020029e0;  /* 0x1014eef54 */
    *(uint64_t *)(frame + 0x28f8) = 0x101fdd770;  /* 0x1014eef58 */
    *(uint64_t *)(frame + 0x28f4) = 0x145f;  /* 0x1014eef60 */
    *(uint64_t *)(frame + 0x28e8) = 0x1020029f0;  /* 0x1014eef6c */
    *(uint64_t *)(frame + 0x28d8) = 0x102002a00;  /* 0x1014eef78 */
    *(uint64_t *)(frame + 0x28c8) = 0x102002a10;  /* 0x1014eef84 */
    *(uint64_t *)(frame + 0x28b8) = 0x102002a20;  /* 0x1014eef90 */
    *(uint64_t *)(frame + 0x28a8) = 0x102002a30;  /* 0x1014eef9c */
    *(uint64_t *)(frame + 0x2898) = 0x102002a40;  /* 0x1014eefa8 */
    *(uint64_t *)(frame + 0x2888) = 0x102002a50;  /* 0x1014eefb4 */
    *(uint64_t *)(frame + 0x2878) = 0x102002a60;  /* 0x1014eefc0 */
    *(uint64_t *)(frame + 0x2868) = 0x101fdd770;  /* 0x1014eefc4 */
    *(uint64_t *)(frame + 0x2864) = 0x1456;  /* 0x1014eefc8 */
    *(uint64_t *)(frame + 0x2858) = 0x102002a70;  /* 0x1014eefdc */
    *(uint64_t *)(frame + 0x2848) = 0x102002a80;  /* 0x1014eefe0 */
    *(uint64_t *)(frame + 0x2838) = 0x102002a90;  /* 0x1014eeff4 */
    *(uint64_t *)(frame + 0x2828) = 0x102002aa0;  /* 0x1014eeff8 */
    *(uint64_t *)(frame + 0x2818) = 0x102002ab0;  /* 0x1014ef00c */
    *(uint64_t *)(frame + 0x2808) = 0x102002ac0;  /* 0x1014ef010 */
    *(uint64_t *)(frame + 0x27f8) = 0x101fdd770;  /* 0x1014ef014 */
    *(uint64_t *)(frame + 0x27f4) = 0x1470;  /* 0x1014ef024 */
    *(uint64_t *)(frame + 0x27e8) = 0x102002ad0;  /* 0x1014ef028 */
    *(uint64_t *)(frame + 0x27d8) = 0x102002ae0;  /* 0x1014ef03c */
    *(uint64_t *)(frame + 0x27c8) = 0x102002af0;  /* 0x1014ef040 */
    *(uint64_t *)(frame + 0x27b8) = 0x102002b00;  /* 0x1014ef054 */
    *(uint64_t *)(frame + 0x27a8) = 0x102002b10;  /* 0x1014ef058 */
    *(uint64_t *)(frame + 0x2798) = 0x101fdd770;  /* 0x1014ef05c */
    *(uint64_t *)(frame + 0x2788) = 0x102002b20;  /* 0x1014ef06c */
    *(uint64_t *)(frame + 0x2778) = 0x102002b30;  /* 0x1014ef078 */
    *(uint64_t *)(frame + 0x2768) = 0x102002b40;  /* 0x1014ef084 */
    *(uint64_t *)(frame + 0x2758) = 0x102002b50;  /* 0x1014ef090 */
    *(uint64_t *)(frame + 0x2748) = 0x102002b60;  /* 0x1014ef09c */
    *(uint64_t *)(frame + 0x2738) = 0x102002b70;  /* 0x1014ef0a8 */
    *(uint64_t *)(frame + 0x2794) = 0x1477;  /* 0x1014ef0b4 */
    *(uint64_t *)(frame + 0x2728) = 0x102002b80;  /* 0x1014ef0b8 */
    *(uint64_t *)(frame + 0x2714) = 0x1482;  /* 0x1014ef0c0 */
    *(uint64_t *)(frame + 0x2708) = 0x102002b90;  /* 0x1014ef0cc */
    *(uint64_t *)(frame + 0x26f8) = 0x102002ba0;  /* 0x1014ef0d8 */
    *(uint64_t *)(frame + 0x26e8) = 0x102002bb0;  /* 0x1014ef0e4 */
    *(uint64_t *)(frame + 0x26d8) = 0x102002bc0;  /* 0x1014ef0f0 */
    *(uint64_t *)(frame + 0x2718) = 0x101fdd770;  /* 0x1014ef0fc */
    *(uint64_t *)(frame + 0x26c8) = 0x102002bd0;  /* 0x1014ef100 */
    *(uint64_t *)(frame + 0x26b8) = 0x102002be0;  /* 0x1014ef10c */
    *(uint64_t *)(frame + 0x26a8) = 0x101fdd770;  /* 0x1014ef110 */
    *(uint64_t *)(frame + 0x26a4) = 0x1477;  /* 0x1014ef114 */
    *(uint64_t *)(frame + 0x2698) = 0x101fdd770;  /* 0x1014ef118 */
    *(uint64_t *)(frame + 0x2694) = 0x1474;  /* 0x1014ef120 */
    *(uint64_t *)(frame + 0x2688) = 0x101fdd770;  /* 0x1014ef124 */
    *(uint64_t *)(frame + 0x2684) = 0x148e;  /* 0x1014ef12c */
    *(uint64_t *)(frame + 0x2678) = 0x101fdd770;  /* 0x1014ef130 */
    *(uint64_t *)(frame + 0x2674) = 0x148e;  /* 0x1014ef134 */
    *(uint64_t *)(frame + 0x2668) = 0x102002bf0;  /* 0x1014ef140 */
    *(uint64_t *)(frame + 0x2658) = 0x102002c00;  /* 0x1014ef14c */
    *(uint64_t *)(frame + 0x2648) = 0x102002c10;  /* 0x1014ef158 */
    *(uint64_t *)(frame + 0x2638) = 0x102002c20;  /* 0x1014ef164 */
    *(uint64_t *)(frame + 0x2628) = 0x102002c30;  /* 0x1014ef170 */
    *(uint64_t *)(frame + 0x2618) = 0x101fdd770;  /* 0x1014ef174 */
    *(uint64_t *)(frame + 0x2614) = 0x1495;  /* 0x1014ef17c */
    *(uint64_t *)(frame + 0x2608) = 0x102002c40;  /* 0x1014ef188 */
    *(uint64_t *)(frame + 0x25f8) = 0x102002c50;  /* 0x1014ef194 */
    *(uint64_t *)(frame + 0x25e8) = 0x102002c60;  /* 0x1014ef1a0 */
    *(uint64_t *)(frame + 0x25d8) = 0x102002c70;  /* 0x1014ef1ac */
    *(uint64_t *)(frame + 0x25c8) = 0x102002c80;  /* 0x1014ef1b8 */
    *(uint64_t *)(frame + 0x25b8) = 0x101fdd770;  /* 0x1014ef1bc */
    *(uint64_t *)(frame + 0x25b4) = 0x149b;  /* 0x1014ef1c4 */
    *(uint64_t *)(frame + 0x25a8) = 0x101fdd770;  /* 0x1014ef1c8 */
    *(uint64_t *)(frame + 0x25a4) = 0x149c;  /* 0x1014ef1d0 */
    *(uint64_t *)(frame + 0x2598) = 0x102002c90;  /* 0x1014ef1dc */
    *(uint64_t *)(frame + 0x2588) = 0x102002ca0;  /* 0x1014ef1e8 */
    *(uint64_t *)(frame + 0x2578) = 0x101fdd770;  /* 0x1014ef1ec */
    *(uint64_t *)(frame + 0x2574) = 0x1495;  /* 0x1014ef1f0 */
    *(uint64_t *)(frame + 0x2568) = 0x102002cb0;  /* 0x1014ef204 */
    *(uint64_t *)(frame + 0x2558) = 0x102002cc0;  /* 0x1014ef208 */
    *(uint64_t *)(frame + 0x2548) = 0x102002cd0;  /* 0x1014ef21c */
    *(uint64_t *)(frame + 0x2538) = 0x102002ce0;  /* 0x1014ef220 */
    *(uint64_t *)(frame + 0x2528) = 0x102002cf0;  /* 0x1014ef234 */
    *(uint64_t *)(frame + 0x2518) = 0x102002d00;  /* 0x1014ef238 */
    *(uint64_t *)(frame + 0x2508) = 0x102002d10;  /* 0x1014ef24c */
    *(uint64_t *)(frame + 0x24f8) = 0x102002d20;  /* 0x1014ef250 */
    *(uint64_t *)(frame + 0x24e8) = 0x102002d30;  /* 0x1014ef264 */
    *(uint64_t *)(frame + 0x24d8) = 0x102002d40;  /* 0x1014ef268 */
    *(uint64_t *)(frame + 0x24c8) = 0x102002d50;  /* 0x1014ef27c */
    *(uint64_t *)(frame + 0x24b8) = 0x102002d60;  /* 0x1014ef280 */
    *(uint64_t *)(frame + 0x24a8) = 0x102002d70;  /* 0x1014ef294 */
    *(uint64_t *)(frame + 0x2498) = 0x102002d80;  /* 0x1014ef298 */
    *(uint64_t *)(frame + 0x2488) = 0x102002d90;  /* 0x1014ef2ac */
    *(uint64_t *)(frame + 0x2478) = 0x102002da0;  /* 0x1014ef2b0 */
    *(uint64_t *)(frame + 0x2468) = 0x102002db0;  /* 0x1014ef2c4 */
    *(uint64_t *)(frame + 0x2458) = 0x102002dc0;  /* 0x1014ef2c8 */
    *(uint64_t *)(frame + 0x2448) = 0x102002dd0;  /* 0x1014ef2dc */
    *(uint64_t *)(frame + 0x2438) = 0x102002de0;  /* 0x1014ef2e0 */
    *(uint64_t *)(frame + 0x2428) = 0x102002df0;  /* 0x1014ef2f4 */
    *(uint64_t *)(frame + 0x2418) = 0x102002e00;  /* 0x1014ef2f8 */
    *(uint64_t *)(frame + 0x2408) = 0x101fdd770;  /* 0x1014ef2fc */
    *(uint64_t *)(frame + 0x2404) = 0x14b7;  /* 0x1014ef30c */
    *(uint64_t *)(frame + 0x23f8) = 0x102002e10;  /* 0x1014ef310 */
    *(uint64_t *)(frame + 0x23e8) = 0x102002e20;  /* 0x1014ef324 */
    *(uint64_t *)(frame + 0x23d8) = 0x102002e30;  /* 0x1014ef328 */
    *(uint64_t *)(frame + 0x23c8) = 0x102002e40;  /* 0x1014ef33c */
    *(uint64_t *)(frame + 0x23b8) = 0x102002e50;  /* 0x1014ef340 */
    *(uint64_t *)(frame + 0x23a8) = 0x102002e60;  /* 0x1014ef354 */
    *(uint64_t *)(frame + 0x2398) = 0x102002e70;  /* 0x1014ef358 */
    *(uint64_t *)(frame + 0x2388) = 0x101fdd770;  /* 0x1014ef35c */
    *(uint64_t *)(frame + 0x2378) = 0x102002e80;  /* 0x1014ef36c */
    *(uint64_t *)(frame + 0x2368) = 0x102002e90;  /* 0x1014ef378 */
    *(uint64_t *)(frame + 0x2358) = 0x102002ea0;  /* 0x1014ef384 */
    *(uint64_t *)(frame + 0x2348) = 0x102002eb0;  /* 0x1014ef390 */
    *(uint64_t *)(frame + 0x2338) = 0x102002ec0;  /* 0x1014ef39c */
    *(uint64_t *)(frame + 0x2328) = 0x102002ed0;  /* 0x1014ef3a8 */
    *(uint64_t *)(frame + 0x2318) = 0x102002ee0;  /* 0x1014ef3b4 */
    *(uint64_t *)(frame + 0x2308) = 0x102002ef0;  /* 0x1014ef3c0 */
    *(uint64_t *)(frame + 0x2384) = 0x14c0;  /* 0x1014ef3cc */
    *(uint64_t *)(frame + 0x22f8) = 0x102002f00;  /* 0x1014ef3d0 */
    *(uint64_t *)(frame + 0x22e4) = 0x14cd;  /* 0x1014ef3d8 */
    *(uint64_t *)(frame + 0x22d8) = 0x102002f10;  /* 0x1014ef3e4 */
    *(uint64_t *)(frame + 0x22c8) = 0x102002f20;  /* 0x1014ef3f0 */
    *(uint64_t *)(frame + 0x22b8) = 0x102002f30;  /* 0x1014ef3fc */
    *(uint64_t *)(frame + 0x22a8) = 0x102002f40;  /* 0x1014ef408 */
    *(uint64_t *)(frame + 0x2298) = 0x102002f50;  /* 0x1014ef414 */
    *(uint64_t *)(frame + 0x2288) = 0x102002f60;  /* 0x1014ef420 */
    *(uint64_t *)(frame + 0x2278) = 0x102002f70;  /* 0x1014ef42c */
    *(uint64_t *)(frame + 0x2268) = 0x102002f80;  /* 0x1014ef438 */
    *(uint64_t *)(frame + 0x2258) = 0x102002f90;  /* 0x1014ef444 */
    *(uint64_t *)(frame + 0x2248) = 0x102002fa0;  /* 0x1014ef450 */
    *(uint64_t *)(frame + 0x2234) = 0x14c0;  /* 0x1014ef454 */
    *(uint64_t *)(frame + 0x2224) = 0x14bd;  /* 0x1014ef45c */
    *(uint64_t *)(frame + 0x2214) = 0x14dd;  /* 0x1014ef464 */
    *(uint64_t *)(frame + 0x2204) = 0x14dd;  /* 0x1014ef468 */
    *(uint64_t *)(frame + 0x21f8) = 0x102002fb0;  /* 0x1014ef474 */
    *(uint64_t *)(frame + 0x21e8) = 0x102002fc0;  /* 0x1014ef480 */
    *(uint64_t *)(frame + 0x21d8) = 0x102002fd0;  /* 0x1014ef48c */
    *(uint64_t *)(frame + 0x21c8) = 0x102002fe0;  /* 0x1014ef498 */
    *(uint64_t *)(frame + 0x21b8) = 0x102002ff0;  /* 0x1014ef4a4 */
    *(uint64_t *)(frame + 0x2198) = 0x102003000;  /* 0x1014ef4b0 */
    *(uint64_t *)(frame + 0x2188) = 0x102003010;  /* 0x1014ef4bc */
    *(uint64_t *)(frame + 0x2178) = 0x102003020;  /* 0x1014ef4c8 */
    *(uint64_t *)(frame + 0x2164) = 0x14e8;  /* 0x1014ef4d0 */
    *(uint64_t *)(frame + 0x2158) = 0x102003030;  /* 0x1014ef4dc */
    *(uint64_t *)(frame + 0x2148) = 0x102003040;  /* 0x1014ef4e8 */
    *(uint64_t *)(frame + 0x2134) = 0x14eb;  /* 0x1014ef4f0 */
    *(uint64_t *)(frame + 0x2128) = 0x102003050;  /* 0x1014ef504 */
    *(uint64_t *)(frame + 0x2118) = 0x102003060;  /* 0x1014ef508 */
    *(uint64_t *)(frame + 0x2108) = 0x102003070;  /* 0x1014ef51c */
    *(uint64_t *)(frame + 0x20f8) = 0x102003080;  /* 0x1014ef520 */
    *(uint64_t *)(frame + 0x20e8) = 0x102003090;  /* 0x1014ef534 */
    *(uint64_t *)(frame + 0x20d8) = 0x1020030a0;  /* 0x1014ef538 */
    *(uint64_t *)(frame + 0x20c8) = 0x1020030b0;  /* 0x1014ef54c */
    *(uint64_t *)(frame + 0x20b8) = 0x1020030c0;  /* 0x1014ef550 */
    *(uint64_t *)(frame + 0x1de8) = 0x102003300;  /* 0x1014ef564 */
    *(uint64_t *)(frame + 0x1c78) = 0x102003430;  /* 0x1014ef568 */
    *(uint64_t *)(frame + 0x1c28) = 0x102003470;  /* 0x1014ef57c */
    *(uint64_t *)(frame + 0x1a28) = 0x102003630;  /* 0x1014ef580 */
    *(uint64_t *)(frame + 0x19b8) = 0x102003680;  /* 0x1014ef594 */
    *(uint64_t *)(frame + 0x1678) = 0x102003920;  /* 0x1014ef5a0 */
    *(uint64_t *)(frame + 0x1308) = 0x102003c50;  /* 0x1014ef5ac */
    *(uint64_t *)(frame + 0x12b8) = 0x102003c90;  /* 0x1014ef5b0 */
    *(uint64_t *)(frame + 0x1228) = 0x102003d10;  /* 0x1014ef5bc */
    *(uint64_t *)(frame + 0x9c4) = 0x145a;  /* 0x1014ef5c8 */
    *(uint64_t *)(frame + 0x9b8) = 0x101fdd770;  /* 0x1014ef5cc */
    *(uint64_t *)(frame + 0x9b4) = 0x145d;  /* 0x1014ef5d4 */
    *(uint64_t *)(frame + 0x9a8) = 0x101fdd770;  /* 0x1014ef5d8 */
    *(uint64_t *)(frame + 0x9e4) = 0x1454;  /* 0x1014ef5e0 */
    *(uint64_t *)(frame + 0x9d8) = 0x101fdd770;  /* 0x1014ef5e4 */
    *(uint64_t *)(frame + 0x9d4) = 0x1457;  /* 0x1014ef5ec */
    *(uint64_t *)(frame + 0x9c8) = 0x101fdd770;  /* 0x1014ef5f0 */
    *(uint64_t *)(frame + 0xa04) = 0x144e;  /* 0x1014ef5f8 */
    *(uint64_t *)(frame + 0x9f8) = 0x101fdd770;  /* 0x1014ef5fc */
    *(uint64_t *)(frame + 0x9f4) = 0x1451;  /* 0x1014ef604 */
    *(uint64_t *)(frame + 0x9e8) = 0x101fdd770;  /* 0x1014ef608 */
    *(uint64_t *)(frame + 0xa24) = 0x1445;  /* 0x1014ef610 */
    *(uint64_t *)(frame + 0xa18) = 0x101fdd770;  /* 0x1014ef614 */
    *(uint64_t *)(frame + 0xa14) = 0x1448;  /* 0x1014ef61c */
    *(uint64_t *)(frame + 0xa08) = 0x101fdd770;  /* 0x1014ef620 */
    *(uint64_t *)(frame + 0xa44) = 0x143e;  /* 0x1014ef628 */
    *(uint64_t *)(frame + 0xa38) = 0x101fdd770;  /* 0x1014ef62c */
    *(uint64_t *)(frame + 0xa34) = 0x1441;  /* 0x1014ef634 */
    *(uint64_t *)(frame + 0xa28) = 0x101fdd770;  /* 0x1014ef638 */
    *(uint64_t *)(frame + 0xa64) = 0x1438;  /* 0x1014ef640 */
    *(uint64_t *)(frame + 0xa58) = 0x101fdd770;  /* 0x1014ef644 */
    *(uint64_t *)(frame + 0xa54) = 0x143b;  /* 0x1014ef64c */
    *(uint64_t *)(frame + 0xa48) = 0x101fdd770;  /* 0x1014ef650 */
    *(uint64_t *)(frame + 0xa84) = 0x1430;  /* 0x1014ef658 */
    *(uint64_t *)(frame + 0xa78) = 0x101fdd770;  /* 0x1014ef65c */
    *(uint64_t *)(frame + 0xa74) = 0x1435;  /* 0x1014ef664 */
    *(uint64_t *)(frame + 0xa68) = 0x101fdd770;  /* 0x1014ef668 */
    *(uint64_t *)(frame + 0xaa4) = 0x1428;  /* 0x1014ef670 */
    *(uint64_t *)(frame + 0xa98) = 0x101fdd770;  /* 0x1014ef674 */
    *(uint64_t *)(frame + 0xa94) = 0x142d;  /* 0x1014ef67c */
    *(uint64_t *)(frame + 0xa88) = 0x101fdd770;  /* 0x1014ef680 */
    *(uint64_t *)(frame + 0xac4) = 0x1421;  /* 0x1014ef688 */
    *(uint64_t *)(frame + 0xab8) = 0x101fdd770;  /* 0x1014ef68c */
    *(uint64_t *)(frame + 0xab4) = 0x1424;  /* 0x1014ef694 */
    *(uint64_t *)(frame + 0xaa8) = 0x101fdd770;  /* 0x1014ef698 */
    *(uint64_t *)(frame + 0xae4) = 0x141b;  /* 0x1014ef6a0 */
    *(uint64_t *)(frame + 0xad8) = 0x101fdd770;  /* 0x1014ef6a4 */
    *(uint64_t *)(frame + 0xad4) = 0x141e;  /* 0x1014ef6ac */
    *(uint64_t *)(frame + 0xac8) = 0x101fdd770;  /* 0x1014ef6b0 */
    *(uint64_t *)(frame + 0xb04) = 0x1415;  /* 0x1014ef6b8 */
    *(uint64_t *)(frame + 0xaf8) = 0x101fdd770;  /* 0x1014ef6bc */
    *(uint64_t *)(frame + 0xaf4) = 0x1418;  /* 0x1014ef6c4 */
    *(uint64_t *)(frame + 0xae8) = 0x101fdd770;  /* 0x1014ef6c8 */
    *(uint64_t *)(frame + 0xb24) = 0x140d;  /* 0x1014ef6d0 */
    *(uint64_t *)(frame + 0xb18) = 0x101fdd770;  /* 0x1014ef6d4 */
    *(uint64_t *)(frame + 0xb14) = 0x1411;  /* 0x1014ef6dc */
    *(uint64_t *)(frame + 0xb08) = 0x101fdd770;  /* 0x1014ef6e0 */
    *(uint64_t *)(frame + 0xb44) = 0x1407;  /* 0x1014ef6e8 */
    *(uint64_t *)(frame + 0xb38) = 0x101fdd770;  /* 0x1014ef6ec */
    *(uint64_t *)(frame + 0xb34) = 0x140a;  /* 0x1014ef6f4 */
    *(uint64_t *)(frame + 0xb28) = 0x101fdd770;  /* 0x1014ef6f8 */
    *(uint64_t *)(frame + 0xb64) = 0x1400;  /* 0x1014ef700 */
    *(uint64_t *)(frame + 0xb58) = 0x101fdd770;  /* 0x1014ef704 */
    *(uint64_t *)(frame + 0xb54) = 0x1403;  /* 0x1014ef70c */
    *(uint64_t *)(frame + 0xb48) = 0x101fdd770;  /* 0x1014ef710 */
    *(uint64_t *)(frame + 0xb84) = 0x13f6;  /* 0x1014ef718 */
    *(uint64_t *)(frame + 0xb78) = 0x101fdd770;  /* 0x1014ef71c */
    *(uint64_t *)(frame + 0xb74) = 0x13f9;  /* 0x1014ef724 */
    *(uint64_t *)(frame + 0xb68) = 0x101fdd770;  /* 0x1014ef728 */
    *(uint64_t *)(frame + 0xba4) = 0x13f0;  /* 0x1014ef730 */
    *(uint64_t *)(frame + 0xb98) = 0x101fdd770;  /* 0x1014ef734 */
    *(uint64_t *)(frame + 0xb94) = 0x13f3;  /* 0x1014ef73c */
    *(uint64_t *)(frame + 0xb88) = 0x101fdd770;  /* 0x1014ef740 */
    *(uint64_t *)(frame + 0xbc4) = 0x13ea;  /* 0x1014ef748 */
    *(uint64_t *)(frame + 0xbb8) = 0x101fdd770;  /* 0x1014ef74c */
    *(uint64_t *)(frame + 0xbb4) = 0x13ed;  /* 0x1014ef754 */
    *(uint64_t *)(frame + 0xba8) = 0x101fdd770;  /* 0x1014ef758 */
    *(uint64_t *)(frame + 0xbe4) = 0x13e2;  /* 0x1014ef760 */
    *(uint64_t *)(frame + 0xbd8) = 0x101fdd770;  /* 0x1014ef764 */
    *(uint64_t *)(frame + 0xbd4) = 0x13e7;  /* 0x1014ef76c */
    *(uint64_t *)(frame + 0xbc8) = 0x101fdd770;  /* 0x1014ef770 */
    *(uint64_t *)(frame + 0xc04) = 0x13da;  /* 0x1014ef778 */
    *(uint64_t *)(frame + 0xbf8) = 0x101fdd770;  /* 0x1014ef77c */
    *(uint64_t *)(frame + 0xbf4) = 0x13df;  /* 0x1014ef784 */
    *(uint64_t *)(frame + 0xbe8) = 0x101fdd770;  /* 0x1014ef788 */
    *(uint64_t *)(frame + 0xc24) = 0x13d2;  /* 0x1014ef790 */
    *(uint64_t *)(frame + 0xc18) = 0x101fdd770;  /* 0x1014ef794 */
    *(uint64_t *)(frame + 0xc14) = 0x13d7;  /* 0x1014ef79c */
    *(uint64_t *)(frame + 0xc08) = 0x101fdd770;  /* 0x1014ef7a0 */
    *(uint64_t *)(frame + 0xc44) = 0x13cb;  /* 0x1014ef7a8 */
    *(uint64_t *)(frame + 0xc38) = 0x101fdd770;  /* 0x1014ef7ac */
    *(uint64_t *)(frame + 0xc34) = 0x13cf;  /* 0x1014ef7b4 */
    *(uint64_t *)(frame + 0xc28) = 0x101fdd770;  /* 0x1014ef7b8 */
    *(uint64_t *)(frame + 0xc64) = 0x13c1;  /* 0x1014ef7c0 */
    *(uint64_t *)(frame + 0xc58) = 0x101fdd770;  /* 0x1014ef7c4 */
    *(uint64_t *)(frame + 0xc54) = 0x13c5;  /* 0x1014ef7cc */
    *(uint64_t *)(frame + 0xc48) = 0x101fdd770;  /* 0x1014ef7d0 */
    *(uint64_t *)(frame + 0xc84) = 0x13b5;  /* 0x1014ef7d8 */
    *(uint64_t *)(frame + 0xc78) = 0x101fdd770;  /* 0x1014ef7dc */
    *(uint64_t *)(frame + 0xc74) = 0x13b8;  /* 0x1014ef7e4 */
    *(uint64_t *)(frame + 0xc68) = 0x101fdd770;  /* 0x1014ef7e8 */
    *(uint64_t *)(frame + 0xca4) = 0x13af;  /* 0x1014ef7f0 */
    *(uint64_t *)(frame + 0xc98) = 0x101fdd770;  /* 0x1014ef7f4 */
    *(uint64_t *)(frame + 0xc94) = 0x13b2;  /* 0x1014ef7fc */
    *(uint64_t *)(frame + 0xc88) = 0x101fdd770;  /* 0x1014ef800 */
    *(uint64_t *)(frame + 0xcc4) = 0x13a8;  /* 0x1014ef808 */
    *(uint64_t *)(frame + 0xcb8) = 0x101fdd770;  /* 0x1014ef80c */
    *(uint64_t *)(frame + 0xcb4) = 0x13ac;  /* 0x1014ef814 */
    *(uint64_t *)(frame + 0xca8) = 0x101fdd770;  /* 0x1014ef818 */
    *(uint64_t *)(frame + 0xce4) = 0x13a2;  /* 0x1014ef820 */
    *(uint64_t *)(frame + 0xcd8) = 0x101fdd770;  /* 0x1014ef824 */
    *(uint64_t *)(frame + 0xcd4) = 0x13a5;  /* 0x1014ef82c */
    *(uint64_t *)(frame + 0xcc8) = 0x101fdd770;  /* 0x1014ef830 */
    *(uint64_t *)(frame + 0xd04) = 0x139b;  /* 0x1014ef838 */
    *(uint64_t *)(frame + 0xcf8) = 0x101fdd770;  /* 0x1014ef83c */
    *(uint64_t *)(frame + 0xcf4) = 0x139f;  /* 0x1014ef844 */
    *(uint64_t *)(frame + 0xce8) = 0x101fdd770;  /* 0x1014ef848 */
    *(uint64_t *)(frame + 0xd24) = 0x1394;  /* 0x1014ef850 */
    *(uint64_t *)(frame + 0xd18) = 0x101fdd770;  /* 0x1014ef854 */
    *(uint64_t *)(frame + 0xd14) = 0x1398;  /* 0x1014ef85c */
    *(uint64_t *)(frame + 0xd08) = 0x101fdd770;  /* 0x1014ef860 */
    *(uint64_t *)(frame + 0xd44) = 0x138e;  /* 0x1014ef868 */
    *(uint64_t *)(frame + 0xd38) = 0x101fdd770;  /* 0x1014ef86c */
    *(uint64_t *)(frame + 0xd34) = 0x1391;  /* 0x1014ef874 */
    *(uint64_t *)(frame + 0xd28) = 0x101fdd770;  /* 0x1014ef878 */
    *(uint64_t *)(frame + 0xd64) = 0x1388;  /* 0x1014ef880 */
    *(uint64_t *)(frame + 0xd58) = 0x101fdd770;  /* 0x1014ef884 */
    *(uint64_t *)(frame + 0xd54) = 0x138b;  /* 0x1014ef88c */
    *(uint64_t *)(frame + 0xd48) = 0x101fdd770;  /* 0x1014ef890 */
    *(uint64_t *)(frame + 0xd84) = 0x1382;  /* 0x1014ef898 */
    *(uint64_t *)(frame + 0xd78) = 0x101fdd770;  /* 0x1014ef89c */
    *(uint64_t *)(frame + 0xd74) = 0x1385;  /* 0x1014ef8a4 */
    *(uint64_t *)(frame + 0xd68) = 0x101fdd770;  /* 0x1014ef8a8 */
    *(uint64_t *)(frame + 0xda4) = 0x137a;  /* 0x1014ef8b0 */
    *(uint64_t *)(frame + 0xd98) = 0x101fdd770;  /* 0x1014ef8b4 */
    *(uint64_t *)(frame + 0xd94) = 0x137e;  /* 0x1014ef8bc */
    *(uint64_t *)(frame + 0xd88) = 0x101fdd770;  /* 0x1014ef8c0 */
    *(uint64_t *)(frame + 0xdc4) = 0x1374;  /* 0x1014ef8c8 */
    *(uint64_t *)(frame + 0xdb8) = 0x101fdd770;  /* 0x1014ef8cc */
    *(uint64_t *)(frame + 0xdb4) = 0x1377;  /* 0x1014ef8d4 */
    *(uint64_t *)(frame + 0xda8) = 0x101fdd770;  /* 0x1014ef8d8 */
    *(uint64_t *)(frame + 0xde4) = 0x136e;  /* 0x1014ef8e0 */
    *(uint64_t *)(frame + 0xdd8) = 0x101fdd770;  /* 0x1014ef8e4 */
    *(uint64_t *)(frame + 0xdd4) = 0x1371;  /* 0x1014ef8ec */
    *(uint64_t *)(frame + 0xdc8) = 0x101fdd770;  /* 0x1014ef8f0 */
    *(uint64_t *)(frame + 0xe04) = 0x1367;  /* 0x1014ef8f8 */
    *(uint64_t *)(frame + 0xdf8) = 0x101fdd770;  /* 0x1014ef8fc */
    *(uint64_t *)(frame + 0xdf4) = 0x136b;  /* 0x1014ef904 */
    *(uint64_t *)(frame + 0xde8) = 0x101fdd770;  /* 0x1014ef908 */
    *(uint64_t *)(frame + 0xe24) = 0x1360;  /* 0x1014ef910 */
    *(uint64_t *)(frame + 0xe18) = 0x101fdd770;  /* 0x1014ef914 */
    *(uint64_t *)(frame + 0xe14) = 0x1364;  /* 0x1014ef91c */
    *(uint64_t *)(frame + 0xe08) = 0x101fdd770;  /* 0x1014ef920 */
    *(uint64_t *)(frame + 0xe44) = 0x1359;  /* 0x1014ef928 */
    *(uint64_t *)(frame + 0xe38) = 0x101fdd770;  /* 0x1014ef92c */
    *(uint64_t *)(frame + 0xe34) = 0x135d;  /* 0x1014ef934 */
    *(uint64_t *)(frame + 0xe28) = 0x101fdd770;  /* 0x1014ef938 */
    *(uint64_t *)(frame + 0xe64) = 0x1353;  /* 0x1014ef940 */
    *(uint64_t *)(frame + 0xe58) = 0x101fdd770;  /* 0x1014ef944 */
    *(uint64_t *)(frame + 0xe54) = 0x1356;  /* 0x1014ef94c */
    *(uint64_t *)(frame + 0xe48) = 0x101fdd770;  /* 0x1014ef950 */
    *(uint64_t *)(frame + 0xe84) = 0x134d;  /* 0x1014ef958 */
    *(uint64_t *)(frame + 0xe78) = 0x101fdd770;  /* 0x1014ef95c */
    *(uint64_t *)(frame + 0xe74) = 0x1350;  /* 0x1014ef964 */
    *(uint64_t *)(frame + 0xe68) = 0x101fdd770;  /* 0x1014ef968 */
    *(uint64_t *)(frame + 0xe94) = 0x1623;  /* 0x1014ef970 */
    *(uint64_t *)(frame + 0xe98) = 0x101fdd770;  /* 0x1014ef97c */
    *(uint64_t *)(frame + 0xe88) = 0x101fdd770;  /* 0x1014ef980 */
    *(uint64_t *)(frame + 0xf58) = 0x102003f60;  /* 0x1014ef984 */
    *(uint64_t *)(frame + 0xed4) = 0x161f;  /* 0x1014ef98c */
    *(uint64_t *)(frame + 0xea8) = 0x101fdd770;  /* 0x1014ef990 */
    *(uint64_t *)(frame + 0xea4) = 0x1622;  /* 0x1014ef998 */
    *(uint64_t *)(frame + 0xec8) = 0x102003fd0;  /* 0x1014ef9a4 */
    *(uint64_t *)(frame + 0xeb8) = 0x102003fe0;  /* 0x1014ef9b0 */
    *(uint64_t *)(frame + 0xf34) = 0x1619;  /* 0x1014ef9b8 */
    *(uint64_t *)(frame + 0xee8) = 0x102003fc0;  /* 0x1014ef9c4 */
    *(uint64_t *)(frame + 0xed8) = 0x101fdd770;  /* 0x1014ef9c8 */
    *(uint64_t *)(frame + 0xf08) = 0x102003fa0;  /* 0x1014ef9d4 */
    *(uint64_t *)(frame + 0xef8) = 0x102003fb0;  /* 0x1014ef9e0 */
    *(uint64_t *)(frame + 0xf28) = 0x102003f80;  /* 0x1014ef9ec */
    *(uint64_t *)(frame + 0xf18) = 0x102003f90;  /* 0x1014ef9f8 */
    *(uint64_t *)(frame + 0xf48) = 0x102003f70;  /* 0x1014efa04 */
    *(uint64_t *)(frame + 0xf38) = 0x101fdd770;  /* 0x1014efa10 */
    *(uint64_t *)(frame + 0x1054) = 0x1607;  /* 0x1014efa14 */
    *(uint64_t *)(frame + 0xf94) = 0x1613;  /* 0x1014efa1c */
    *(uint64_t *)(frame + 0xf68) = 0x101fdd770;  /* 0x1014efa20 */
    *(uint64_t *)(frame + 0xf64) = 0x13d1;  /* 0x1014efa28 */
    *(uint64_t *)(frame + 0xf88) = 0x102003f40;  /* 0x1014efa34 */
    *(uint64_t *)(frame + 0xf78) = 0x102003f50;  /* 0x1014efa40 */
    *(uint64_t *)(frame + 0x1018) = 0x102003ec0;  /* 0x1014efa48 */
    *(uint64_t *)(frame + 0xfa8) = 0x102003f30;  /* 0x1014efa54 */
    *(uint64_t *)(frame + 0xf98) = 0x101fdd770;  /* 0x1014efa58 */
    *(uint64_t *)(frame + 0xfc8) = 0x102003f10;  /* 0x1014efa64 */
    *(uint64_t *)(frame + 0xfb8) = 0x102003f20;  /* 0x1014efa70 */
    *(uint64_t *)(frame + 0xfe8) = 0x102003ef0;  /* 0x1014efa7c */
    *(uint64_t *)(frame + 0xfd8) = 0x102003f00;  /* 0x1014efa88 */
    *(uint64_t *)(frame + 0x1008) = 0x102003ed0;  /* 0x1014efa94 */
    *(uint64_t *)(frame + 0xff8) = 0x102003ee0;  /* 0x1014efaa0 */
    *(uint64_t *)(frame + 0x1038) = 0x102003eb0;  /* 0x1014efaac */
    *(uint64_t *)(frame + 0x1028) = 0x101fdd770;  /* 0x1014efab0 */
    *(uint64_t *)(frame + 0x1024) = 0x160a;  /* 0x1014efab8 */
    *(uint64_t *)(frame + 0x1048) = 0x102003ea0;  /* 0x1014efac4 */
    *(uint64_t *)(frame + 0x1058) = 0x101fdd770;  /* 0x1014efad0 */
    *(uint64_t *)(frame + 0x1108) = 0x102003e20;  /* 0x1014efad4 */
    *(uint64_t *)(frame + 0x10d4) = 0x160d;  /* 0x1014efadc */
    *(uint64_t *)(frame + 0x1074) = 0x160d;  /* 0x1014efae0 */
    *(uint64_t *)(frame + 0x1068) = 0x101fdd770;  /* 0x1014efae4 */
    *(uint64_t *)(frame + 0x1064) = 0x1606;  /* 0x1014efae8 */
    *(uint64_t *)(frame + 0x1088) = 0x102003e90;  /* 0x1014efaf4 */
    *(uint64_t *)(frame + 0x1078) = 0x101fdd770;  /* 0x1014efb00 */
    *(uint64_t *)(frame + 0x10a8) = 0x102003e70;  /* 0x1014efb04 */
    *(uint64_t *)(frame + 0x1098) = 0x102003e80;  /* 0x1014efb10 */
    *(uint64_t *)(frame + 0x10c8) = 0x102003e50;  /* 0x1014efb1c */
    *(uint64_t *)(frame + 0x10b8) = 0x102003e60;  /* 0x1014efb28 */
    *(uint64_t *)(frame + 0x22e8) = 0x101fdd770;  /* 0x1014efb34 */
    *(uint64_t *)(frame + 0x10f8) = 0x102003e30;  /* 0x1014efb38 */
    *(uint64_t *)(frame + 0x10e8) = 0x102003e40;  /* 0x1014efb44 */
    *(uint64_t *)(frame + 0x10d8) = 0x101fdd770;  /* 0x1014efb48 */
    *(uint64_t *)(frame + 0x1114) = 0x1606;  /* 0x1014efb54 */
    *(uint64_t *)(frame + 0x1118) = 0x101fdd770;  /* 0x1014efb60 */
    *(uint64_t *)(frame + 0x1138) = 0x102003e00;  /* 0x1014efb64 */
    *(uint64_t *)(frame + 0x1128) = 0x102003e10;  /* 0x1014efb70 */
    *(uint64_t *)(frame + 0x1158) = 0x102003de0;  /* 0x1014efb7c */
    *(uint64_t *)(frame + 0x1148) = 0x102003df0;  /* 0x1014efb88 */
    *(uint64_t *)(frame + 0x1178) = 0x102003dc0;  /* 0x1014efb94 */
    *(uint64_t *)(frame + 0x1168) = 0x102003dd0;  /* 0x1014efba0 */
    *(uint64_t *)(frame + 0x1198) = 0x102003da0;  /* 0x1014efbac */
    *(uint64_t *)(frame + 0x1188) = 0x102003db0;  /* 0x1014efbb8 */
    *(uint64_t *)(frame + 0x11b8) = 0x102003d80;  /* 0x1014efbc4 */
    *(uint64_t *)(frame + 0x11a8) = 0x102003d90;  /* 0x1014efbd0 */
    *(uint64_t *)(frame + 0x11d8) = 0x102003d60;  /* 0x1014efbdc */
    *(uint64_t *)(frame + 0x11c8) = 0x102003d70;  /* 0x1014efbe8 */
    *(uint64_t *)(frame + 0x11f8) = 0x102003d40;  /* 0x1014efbf4 */
    *(uint64_t *)(frame + 0x11e8) = 0x102003d50;  /* 0x1014efc00 */
    *(uint64_t *)(frame + 0x1218) = 0x102003d20;  /* 0x1014efc0c */
    *(uint64_t *)(frame + 0x1208) = 0x102003d30;  /* 0x1014efc18 */
    *(uint64_t *)(frame + 0x1288) = 0x102003cc0;  /* 0x1014efc24 */
    *(uint64_t *)(frame + 0x1234) = 0x15e5;  /* 0x1014efc2c */
    *(uint64_t *)(frame + 0x1238) = 0x101fdd770;  /* 0x1014efc38 */
    *(uint64_t *)(frame + 0x1258) = 0x102003cf0;  /* 0x1014efc3c */
    *(uint64_t *)(frame + 0x1248) = 0x102003d00;  /* 0x1014efc48 */
    *(uint64_t *)(frame + 0x1278) = 0x102003cd0;  /* 0x1014efc54 */
    *(uint64_t *)(frame + 0x1268) = 0x102003ce0;  /* 0x1014efc60 */
    *(uint64_t *)(frame + 0x2238) = 0x101fdd770;  /* 0x1014efc6c */
    *(uint64_t *)(frame + 0x12a8) = 0x102003ca0;  /* 0x1014efc70 */
    *(uint64_t *)(frame + 0x1298) = 0x102003cb0;  /* 0x1014efc7c */
    *(uint64_t *)(frame + 0x15c4) = 0x15ab;  /* 0x1014efc84 */
    *(uint64_t *)(frame + 0x1444) = 0x15c6;  /* 0x1014efc8c */
    *(uint64_t *)(frame + 0x12c8) = 0x101fdd770;  /* 0x1014efc90 */
    *(uint64_t *)(frame + 0x12c4) = 0x15db;  /* 0x1014efc98 */
    *(uint64_t *)(frame + 0x12e8) = 0x102003c70;  /* 0x1014efca4 */
    *(uint64_t *)(frame + 0x12d8) = 0x102003c80;  /* 0x1014efcb0 */
    *(uint64_t *)(frame + 0x1318) = 0x102003c40;  /* 0x1014efcbc */
    *(uint64_t *)(frame + 0x12f8) = 0x102003c60;  /* 0x1014efcc8 */
    *(uint64_t *)(frame + 0x1338) = 0x102003c20;  /* 0x1014efcd4 */
    *(uint64_t *)(frame + 0x1328) = 0x102003c30;  /* 0x1014efce0 */
    *(uint64_t *)(frame + 0x1358) = 0x102003c00;  /* 0x1014efcec */
    *(uint64_t *)(frame + 0x1348) = 0x102003c10;  /* 0x1014efcf8 */
    *(uint64_t *)(frame + 0x1378) = 0x102003be0;  /* 0x1014efd04 */
    *(uint64_t *)(frame + 0x1368) = 0x102003bf0;  /* 0x1014efd10 */
    *(uint64_t *)(frame + 0x1398) = 0x102003bc0;  /* 0x1014efd1c */
    *(uint64_t *)(frame + 0x1388) = 0x102003bd0;  /* 0x1014efd28 */
    *(uint64_t *)(frame + 0x13b8) = 0x102003ba0;  /* 0x1014efd34 */
    *(uint64_t *)(frame + 0x13a8) = 0x102003bb0;  /* 0x1014efd40 */
    *(uint64_t *)(frame + 0x13d8) = 0x102003b80;  /* 0x1014efd4c */
    *(uint64_t *)(frame + 0x13c8) = 0x102003b90;  /* 0x1014efd58 */
    *(uint64_t *)(frame + 0x13f8) = 0x102003b60;  /* 0x1014efd64 */
    *(uint64_t *)(frame + 0x13e8) = 0x102003b70;  /* 0x1014efd70 */
    *(uint64_t *)(frame + 0x1418) = 0x102003b40;  /* 0x1014efd7c */
    *(uint64_t *)(frame + 0x1408) = 0x102003b50;  /* 0x1014efd88 */
    *(uint64_t *)(frame + 0x1438) = 0x102003b20;  /* 0x1014efd94 */
    *(uint64_t *)(frame + 0x1428) = 0x102003b30;  /* 0x1014efda0 */
    *(uint64_t *)(frame + 0x1458) = 0x102003b10;  /* 0x1014efdac */
    *(uint64_t *)(frame + 0x1448) = 0x101fdd770;  /* 0x1014efdb8 */
    *(uint64_t *)(frame + 0x1478) = 0x102003af0;  /* 0x1014efdbc */
    *(uint64_t *)(frame + 0x1468) = 0x102003b00;  /* 0x1014efdc8 */
    *(uint64_t *)(frame + 0x1498) = 0x102003ad0;  /* 0x1014efdd4 */
    *(uint64_t *)(frame + 0x1488) = 0x102003ae0;  /* 0x1014efde0 */
    *(uint64_t *)(frame + 0x14b8) = 0x102003ab0;  /* 0x1014efdec */
    *(uint64_t *)(frame + 0x14a8) = 0x102003ac0;  /* 0x1014efdf8 */
    *(uint64_t *)(frame + 0x14d8) = 0x102003a90;  /* 0x1014efe04 */
    *(uint64_t *)(frame + 0x14c8) = 0x102003aa0;  /* 0x1014efe10 */
    *(uint64_t *)(frame + 0x14f8) = 0x102003a70;  /* 0x1014efe1c */
    *(uint64_t *)(frame + 0x14e8) = 0x102003a80;  /* 0x1014efe28 */
    *(uint64_t *)(frame + 0x1518) = 0x102003a50;  /* 0x1014efe34 */
    *(uint64_t *)(frame + 0x1508) = 0x102003a60;  /* 0x1014efe40 */
    *(uint64_t *)(frame + 0x1538) = 0x102003a30;  /* 0x1014efe4c */
    *(uint64_t *)(frame + 0x1528) = 0x102003a40;  /* 0x1014efe58 */
    *(uint64_t *)(frame + 0x1558) = 0x102003a10;  /* 0x1014efe64 */
    *(uint64_t *)(frame + 0x1548) = 0x102003a20;  /* 0x1014efe70 */
    *(uint64_t *)(frame + 0x1578) = 0x1020039f0;  /* 0x1014efe7c */
    *(uint64_t *)(frame + 0x1568) = 0x102003a00;  /* 0x1014efe88 */
    *(uint64_t *)(frame + 0x1598) = 0x1020039d0;  /* 0x1014efe94 */
    *(uint64_t *)(frame + 0x1588) = 0x1020039e0;  /* 0x1014efea0 */
    *(uint64_t *)(frame + 0x15b8) = 0x1020039b0;  /* 0x1014efeac */
    *(uint64_t *)(frame + 0x15a8) = 0x1020039c0;  /* 0x1014efeb8 */
    *(uint64_t *)(frame + 0x2228) = 0x101fdd770;  /* 0x1014efec4 */
    *(uint64_t *)(frame + 0x15e8) = 0x102003990;  /* 0x1014efec8 */
    *(uint64_t *)(frame + 0x15d8) = 0x1020039a0;  /* 0x1014efed4 */
    *(uint64_t *)(frame + 0x15c8) = 0x101fdd770;  /* 0x1014efed8 */
    *(uint64_t *)(frame + 0x1668) = 0x102003930;  /* 0x1014efee0 */
    *(uint64_t *)(frame + 0x1624) = 0x15a5;  /* 0x1014efee4 */
    *(uint64_t *)(frame + 0x15f8) = 0x101fdd770;  /* 0x1014efee8 */
    *(uint64_t *)(frame + 0x15f4) = 0x15a8;  /* 0x1014efef0 */
    *(uint64_t *)(frame + 0x1618) = 0x102003970;  /* 0x1014efefc */
    *(uint64_t *)(frame + 0x1608) = 0x102003980;  /* 0x1014eff08 */
    *(uint64_t *)(frame + 0x1638) = 0x102003960;  /* 0x1014eff14 */
    *(uint64_t *)(frame + 0x1628) = 0x101fdd770;  /* 0x1014eff20 */
    *(uint64_t *)(frame + 0x1658) = 0x102003940;  /* 0x1014eff24 */
    *(uint64_t *)(frame + 0x1648) = 0x102003950;  /* 0x1014eff30 */
    *(uint64_t *)(frame + 0x2218) = 0x101fdd770;  /* 0x1014eff3c */
    *(uint64_t *)(frame + 0x16d8) = 0x1020038d0;  /* 0x1014eff40 */
    *(uint64_t *)(frame + 0x1688) = 0x101fdd770;  /* 0x1014eff4c */
    *(uint64_t *)(frame + 0x1684) = 0x15a5;  /* 0x1014eff50 */
    *(uint64_t *)(frame + 0x16a8) = 0x102003900;  /* 0x1014eff54 */
    *(uint64_t *)(frame + 0x1698) = 0x102003910;  /* 0x1014eff60 */
    *(uint64_t *)(frame + 0x16c8) = 0x1020038e0;  /* 0x1014eff6c */
    *(uint64_t *)(frame + 0x16b8) = 0x1020038f0;  /* 0x1014eff78 */
    *(uint64_t *)(frame + 0x17c8) = 0x102003820;  /* 0x1014eff84 */
    *(uint64_t *)(frame + 0x16f4) = 0x1598;  /* 0x1014eff8c */
    *(uint64_t *)(frame + 0x16e8) = 0x101fdd770;  /* 0x1014eff90 */
    *(uint64_t *)(frame + 0x16e4) = 0x1599;  /* 0x1014eff98 */
    *(uint64_t *)(frame + 0x1754) = 0x1592;  /* 0x1014effa0 */
    *(uint64_t *)(frame + 0x1708) = 0x1020038c0;  /* 0x1014effac */
    *(uint64_t *)(frame + 0x16f8) = 0x101fdd770;  /* 0x1014effb0 */
    *(uint64_t *)(frame + 0x1728) = 0x1020038a0;  /* 0x1014effbc */
    *(uint64_t *)(frame + 0x1718) = 0x1020038b0;  /* 0x1014effc8 */
    *(uint64_t *)(frame + 0x1748) = 0x102003880;  /* 0x1014effd4 */
    *(uint64_t *)(frame + 0x1738) = 0x102003890;  /* 0x1014effe0 */
    *(uint64_t *)(frame + 0x1788) = 0x102003850;  /* 0x1014effe8 */
    *(uint64_t *)(frame + 0x1768) = 0x102003870;  /* 0x1014efff4 */
    *(uint64_t *)(frame + 0x1758) = 0x101fdd770;  /* 0x1014efff8 */
    *(uint64_t *)(frame + 0x1778) = 0x102003860;  /* 0x1014f0004 */
    *(uint64_t *)(frame + 0x1794) = 0x1591;  /* 0x1014f0010 */
    *(uint64_t *)(frame + 0x2208) = 0x101fdd770;  /* 0x1014f0014 */
    *(uint64_t *)(frame + 0x17b8) = 0x102003830;  /* 0x1014f0018 */
    *(uint64_t *)(frame + 0x17a8) = 0x102003840;  /* 0x1014f0024 */
    *(uint64_t *)(frame + 0x1798) = 0x101fdd770;  /* 0x1014f0028 */
    *(uint64_t *)(frame + 0x1888) = 0x102003770;  /* 0x1014f0030 */
    *(uint64_t *)(frame + 0x17d8) = 0x101fdd770;  /* 0x1014f003c */
    *(uint64_t *)(frame + 0x17d4) = 0x1591;  /* 0x1014f0040 */
    *(uint64_t *)(frame + 0x17f8) = 0x102003800;  /* 0x1014f004c */
    *(uint64_t *)(frame + 0x17e8) = 0x102003810;  /* 0x1014f0058 */
    *(uint64_t *)(frame + 0x1818) = 0x1020037e0;  /* 0x1014f0064 */
    *(uint64_t *)(frame + 0x1808) = 0x1020037f0;  /* 0x1014f0070 */
    *(uint64_t *)(frame + 0x1838) = 0x1020037c0;  /* 0x1014f007c */
    *(uint64_t *)(frame + 0x1828) = 0x1020037d0;  /* 0x1014f0088 */
    *(uint64_t *)(frame + 0x1858) = 0x1020037a0;  /* 0x1014f0094 */
    *(uint64_t *)(frame + 0x1848) = 0x1020037b0;  /* 0x1014f00a0 */
    *(uint64_t *)(frame + 0x1878) = 0x102003780;  /* 0x1014f00ac */
    *(uint64_t *)(frame + 0x1868) = 0x102003790;  /* 0x1014f00b8 */
    *(uint64_t *)(frame + 0x1904) = 0x1577;  /* 0x1014f00c0 */
    *(uint64_t *)(frame + 0x18a4) = 0x157d;  /* 0x1014f00c8 */
    *(uint64_t *)(frame + 0x1898) = 0x101fdd770;  /* 0x1014f00cc */
    *(uint64_t *)(frame + 0x1894) = 0x157e;  /* 0x1014f00d0 */
    *(uint64_t *)(frame + 0x18b8) = 0x102003760;  /* 0x1014f00dc */
    *(uint64_t *)(frame + 0x18a8) = 0x101fdd770;  /* 0x1014f00e8 */
    *(uint64_t *)(frame + 0x18d8) = 0x102003740;  /* 0x1014f00ec */
    *(uint64_t *)(frame + 0x18c8) = 0x102003750;  /* 0x1014f00f8 */
    *(uint64_t *)(frame + 0x18f8) = 0x102003720;  /* 0x1014f0104 */
    *(uint64_t *)(frame + 0x18e8) = 0x102003730;  /* 0x1014f0110 */
    *(uint64_t *)(frame + 0x21a8) = 0x101fdd770;  /* 0x1014f011c */
    *(uint64_t *)(frame + 0x1928) = 0x102003700;  /* 0x1014f0120 */
    *(uint64_t *)(frame + 0x1918) = 0x102003710;  /* 0x1014f012c */
    *(uint64_t *)(frame + 0x1908) = 0x101fdd770;  /* 0x1014f0130 */
    *(uint64_t *)(frame + 0x1948) = 0x1020036e0;  /* 0x1014f0138 */
    *(uint64_t *)(frame + 0x1938) = 0x1020036f0;  /* 0x1014f0144 */
    *(uint64_t *)(frame + 0x1964) = 0x1571;  /* 0x1014f014c */
    *(uint64_t *)(frame + 0x1958) = 0x1020036d0;  /* 0x1014f0158 */
    *(uint64_t *)(frame + 0x21a4) = 0x14e4;  /* 0x1014f0164 */
    *(uint64_t *)(frame + 0x19a8) = 0x102003690;  /* 0x1014f0168 */
    *(uint64_t *)(frame + 0x1978) = 0x1020036c0;  /* 0x1014f0174 */
    *(uint64_t *)(frame + 0x1968) = 0x101fdd770;  /* 0x1014f0178 */
    *(uint64_t *)(frame + 0x1998) = 0x1020036a0;  /* 0x1014f0184 */
    *(uint64_t *)(frame + 0x1988) = 0x1020036b0;  /* 0x1014f0190 */
    *(uint64_t *)(frame + 0x19f4) = 0x156b;  /* 0x1014f0198 */
    *(uint64_t *)(frame + 0x19c4) = 0x156b;  /* 0x1014f019c */
    *(uint64_t *)(frame + 0x19c8) = 0x101fdd770;  /* 0x1014f01a8 */
    *(uint64_t *)(frame + 0x19e8) = 0x102003660;  /* 0x1014f01ac */
    *(uint64_t *)(frame + 0x19d8) = 0x102003670;  /* 0x1014f01b8 */
    *(uint64_t *)(frame + 0x2168) = 0x101fdd770;  /* 0x1014f01c4 */
    *(uint64_t *)(frame + 0x1a18) = 0x102003640;  /* 0x1014f01c8 */
    *(uint64_t *)(frame + 0x1a08) = 0x102003650;  /* 0x1014f01d4 */
    *(uint64_t *)(frame + 0x19f8) = 0x101fdd770;  /* 0x1014f01d8 */
    *(uint64_t *)(frame + 0x1a44) = 0x157e;  /* 0x1014f01e4 */
    *(uint64_t *)(frame + 0x1a38) = 0x101fdd770;  /* 0x1014f01e8 */
    *(uint64_t *)(frame + 0x1a34) = 0x1564;  /* 0x1014f01f0 */
    *(uint64_t *)(frame + 0x1aa4) = 0x15a2;  /* 0x1014f01f8 */
    *(uint64_t *)(frame + 0x1a58) = 0x102003620;  /* 0x1014f0204 */
    *(uint64_t *)(frame + 0x1a48) = 0x101fdd770;  /* 0x1014f0208 */
    *(uint64_t *)(frame + 0x1a78) = 0x102003600;  /* 0x1014f0214 */
    *(uint64_t *)(frame + 0x1a68) = 0x102003610;  /* 0x1014f0220 */
    *(uint64_t *)(frame + 0x1a98) = 0x1020035e0;  /* 0x1014f022c */
    *(uint64_t *)(frame + 0x1a88) = 0x1020035f0;  /* 0x1014f0238 */
    *(uint64_t *)(frame + 0x1b04) = 0x1557;  /* 0x1014f0240 */
    *(uint64_t *)(frame + 0x1ab8) = 0x1020035d0;  /* 0x1014f024c */
    *(uint64_t *)(frame + 0x1aa8) = 0x101fdd770;  /* 0x1014f0250 */
    *(uint64_t *)(frame + 0x1ad8) = 0x1020035b0;  /* 0x1014f025c */
    *(uint64_t *)(frame + 0x1ac8) = 0x1020035c0;  /* 0x1014f0268 */
    *(uint64_t *)(frame + 0x1af8) = 0x102003590;  /* 0x1014f0274 */
    *(uint64_t *)(frame + 0x1ae8) = 0x1020035a0;  /* 0x1014f0280 */
    *(uint64_t *)(frame + 0x1b18) = 0x102003580;  /* 0x1014f028c */
    *(uint64_t *)(frame + 0x1b08) = 0x101fdd770;  /* 0x1014f0298 */
    *(uint64_t *)(frame + 0x1b38) = 0x102003560;  /* 0x1014f029c */
    *(uint64_t *)(frame + 0x1b28) = 0x102003570;  /* 0x1014f02a8 */
    *(uint64_t *)(frame + 0x1b58) = 0x102003540;  /* 0x1014f02b4 */
    *(uint64_t *)(frame + 0x1b48) = 0x102003550;  /* 0x1014f02c0 */
    *(uint64_t *)(frame + 0x1b78) = 0x102003520;  /* 0x1014f02cc */
    *(uint64_t *)(frame + 0x1b68) = 0x102003530;  /* 0x1014f02d8 */
    *(uint64_t *)(frame + 0x1b98) = 0x102003500;  /* 0x1014f02e4 */
    *(uint64_t *)(frame + 0x1b88) = 0x102003510;  /* 0x1014f02f0 */
    *(uint64_t *)(frame + 0x1bb8) = 0x1020034e0;  /* 0x1014f02fc */
    *(uint64_t *)(frame + 0x1ba8) = 0x1020034f0;  /* 0x1014f0308 */
    *(uint64_t *)(frame + 0x1bd8) = 0x1020034c0;  /* 0x1014f0314 */
    *(uint64_t *)(frame + 0x1bc8) = 0x1020034d0;  /* 0x1014f0320 */
    *(uint64_t *)(frame + 0x1bf8) = 0x1020034a0;  /* 0x1014f032c */
    *(uint64_t *)(frame + 0x1be8) = 0x1020034b0;  /* 0x1014f0338 */
    *(uint64_t *)(frame + 0x1c18) = 0x102003480;  /* 0x1014f0344 */
    *(uint64_t *)(frame + 0x1c08) = 0x102003490;  /* 0x1014f0350 */
    *(uint64_t *)(frame + 0x1c48) = 0x102003460;  /* 0x1014f035c */
    *(uint64_t *)(frame + 0x1c34) = 0x1544;  /* 0x1014f0364 */
    *(uint64_t *)(frame + 0x1c38) = 0x101fdd770;  /* 0x1014f0370 */
    *(uint64_t *)(frame + 0x2138) = 0x101fdd770;  /* 0x1014f0374 */
    *(uint64_t *)(frame + 0x1c68) = 0x102003440;  /* 0x1014f0378 */
    *(uint64_t *)(frame + 0x1c58) = 0x102003450;  /* 0x1014f0384 */
    *(uint64_t *)(frame + 0x1c94) = 0x15a5;  /* 0x1014f038c */
    *(uint64_t *)(frame + 0x1c88) = 0x102003420;  /* 0x1014f0398 */
    *(uint64_t *)(frame + 0x1d78) = 0x102003350;  /* 0x1014f03a4 */
    *(uint64_t *)(frame + 0x1d34) = 0x1527;  /* 0x1014f03a8 */
    *(uint64_t *)(frame + 0x1ca8) = 0x102003410;  /* 0x1014f03b4 */
    *(uint64_t *)(frame + 0x1c98) = 0x101fdd770;  /* 0x1014f03b8 */
    *(uint64_t *)(frame + 0x1cc8) = 0x1020033f0;  /* 0x1014f03c4 */
    *(uint64_t *)(frame + 0x1cb8) = 0x102003400;  /* 0x1014f03d0 */
    *(uint64_t *)(frame + 0x1ce8) = 0x1020033d0;  /* 0x1014f03dc */
    *(uint64_t *)(frame + 0x1cd8) = 0x1020033e0;  /* 0x1014f03e8 */
    *(uint64_t *)(frame + 0x1d08) = 0x1020033b0;  /* 0x1014f03f4 */
    *(uint64_t *)(frame + 0x1cf8) = 0x1020033c0;  /* 0x1014f0400 */
    *(uint64_t *)(frame + 0x1d28) = 0x102003390;  /* 0x1014f040c */
    *(uint64_t *)(frame + 0x1d18) = 0x1020033a0;  /* 0x1014f0418 */
    *(uint64_t *)(frame + 0x1d48) = 0x102003380;  /* 0x1014f0424 */
    *(uint64_t *)(frame + 0x1d38) = 0x101fdd770;  /* 0x1014f0430 */
    *(uint64_t *)(frame + 0x1d68) = 0x102003360;  /* 0x1014f0434 */
    *(uint64_t *)(frame + 0x1d58) = 0x102003370;  /* 0x1014f0440 */
    *(uint64_t *)(frame + 0x1dd8) = 0x102003310;  /* 0x1014f044c */
    *(uint64_t *)(frame + 0x1db4) = 0x152b;  /* 0x1014f0454 */
    *(uint64_t *)(frame + 0x1d88) = 0x101fdd770;  /* 0x1014f0458 */
    *(uint64_t *)(frame + 0x1d84) = 0x152e;  /* 0x1014f0460 */
    *(uint64_t *)(frame + 0x1da8) = 0x102003330;  /* 0x1014f046c */
    *(uint64_t *)(frame + 0x1d98) = 0x102003340;  /* 0x1014f0478 */
    *(uint64_t *)(frame + 0x1dc8) = 0x102003320;  /* 0x1014f0484 */
    *(uint64_t *)(frame + 0x1db8) = 0x101fdd770;  /* 0x1014f0490 */
    *(uint64_t *)(frame + 0x1e68) = 0x102003290;  /* 0x1014f0494 */
    *(uint64_t *)(frame + 0x1df4) = 0x1527;  /* 0x1014f049c */
    *(uint64_t *)(frame + 0x1df8) = 0x101fdd770;  /* 0x1014f04a8 */
    *(uint64_t *)(frame + 0x1e18) = 0x1020032e0;  /* 0x1014f04ac */
    *(uint64_t *)(frame + 0x1e08) = 0x1020032f0;  /* 0x1014f04b8 */
    *(uint64_t *)(frame + 0x1e38) = 0x1020032c0;  /* 0x1014f04c4 */
    *(uint64_t *)(frame + 0x1e28) = 0x1020032d0;  /* 0x1014f04d0 */
    *(uint64_t *)(frame + 0x1e58) = 0x1020032a0;  /* 0x1014f04dc */
    *(uint64_t *)(frame + 0x1e48) = 0x1020032b0;  /* 0x1014f04e8 */
    *(uint64_t *)(frame + 0x1e74) = 0x151e;  /* 0x1014f04f0 */
    *(uint64_t *)(frame + 0x1f54) = 0x150e;  /* 0x1014f04f4 */
    *(uint64_t *)(frame + 0x1e88) = 0x101fdd770;  /* 0x1014f0500 */
    *(uint64_t *)(frame + 0x1e84) = 0x151e;  /* 0x1014f0504 */
    *(uint64_t *)(frame + 0x1e78) = 0x101fdd770;  /* 0x1014f0508 */
    *(uint64_t *)(frame + 0x1f48) = 0x1020031f0;  /* 0x1014f0510 */
    *(uint64_t *)(frame + 0x1ea4) = 0x1505;  /* 0x1014f0514 */
    *(uint64_t *)(frame + 0x1e98) = 0x101fdd770;  /* 0x1014f0518 */
    *(uint64_t *)(frame + 0x1e94) = 0x1504;  /* 0x1014f0520 */
    *(uint64_t *)(frame + 0x1eb8) = 0x102003280;  /* 0x1014f052c */
    *(uint64_t *)(frame + 0x1ea8) = 0x101fdd770;  /* 0x1014f0538 */
    *(uint64_t *)(frame + 0x1ed8) = 0x102003260;  /* 0x1014f053c */
    *(uint64_t *)(frame + 0x1ec8) = 0x102003270;  /* 0x1014f0548 */
    *(uint64_t *)(frame + 0x1ef8) = 0x102003240;  /* 0x1014f0554 */
    *(uint64_t *)(frame + 0x1ee8) = 0x102003250;  /* 0x1014f0560 */
    *(uint64_t *)(frame + 0x1f18) = 0x102003220;  /* 0x1014f056c */
    *(uint64_t *)(frame + 0x1f08) = 0x102003230;  /* 0x1014f0578 */
    *(uint64_t *)(frame + 0x1f38) = 0x102003200;  /* 0x1014f0584 */
    *(uint64_t *)(frame + 0x1f28) = 0x102003210;  /* 0x1014f0590 */
    *(uint64_t *)(frame + 0x20a8) = 0x101fdd770;  /* 0x1014f059c */
    *(uint64_t *)(frame + 0x1fb4) = 0x1505;  /* 0x1014f05a0 */
    *(uint64_t *)(frame + 0x1f68) = 0x1020031e0;  /* 0x1014f05ac */
    *(uint64_t *)(frame + 0x1f58) = 0x101fdd770;  /* 0x1014f05b0 */
    *(uint64_t *)(frame + 0x1f88) = 0x1020031c0;  /* 0x1014f05bc */
    *(uint64_t *)(frame + 0x1f78) = 0x1020031d0;  /* 0x1014f05c8 */
    *(uint64_t *)(frame + 0x1fa8) = 0x1020031a0;  /* 0x1014f05d4 */
    *(uint64_t *)(frame + 0x1f98) = 0x1020031b0;  /* 0x1014f05e0 */
    *(uint64_t *)(frame + 0x2014) = 0x14fe;  /* 0x1014f05e8 */
    *(uint64_t *)(frame + 0x1fc8) = 0x102003190;  /* 0x1014f05f4 */
    *(uint64_t *)(frame + 0x1fb8) = 0x101fdd770;  /* 0x1014f05f8 */
    *(uint64_t *)(frame + 0x1fe8) = 0x102003170;  /* 0x1014f0604 */
    *(uint64_t *)(frame + 0x1fd8) = 0x102003180;  /* 0x1014f0610 */
    *(uint64_t *)(frame + 0x2008) = 0x102003150;  /* 0x1014f061c */
    *(uint64_t *)(frame + 0x1ff8) = 0x102003160;  /* 0x1014f0628 */
    *(uint64_t *)(frame + 0x20a4) = 0x14e4;  /* 0x1014f062c */
    *(uint64_t *)(frame + 0x2078) = 0x1020030f0;  /* 0x1014f0630 */
    *(uint64_t *)(frame + 0x2028) = 0x102003140;  /* 0x1014f063c */
    *(uint64_t *)(frame + 0x2018) = 0x101fdd770;  /* 0x1014f0640 */
    *(uint64_t *)(frame + 0x2048) = 0x102003120;  /* 0x1014f064c */
    *(uint64_t *)(frame + 0x2038) = 0x102003130;  /* 0x1014f0658 */
    *(uint64_t *)(frame + 0x2068) = 0x102003100;  /* 0x1014f0664 */
    *(uint64_t *)(frame + 0x2058) = 0x102003110;  /* 0x1014f0670 */
    *(uint64_t *)(frame + 0x2098) = 0x1020030d0;  /* 0x1014f0674 */
    *(uint64_t *)(frame + 0x2088) = 0x1020030e0;  /* 0x1014f0678 */
    *(uint64_t *)(frame + 0x9a4) = 0x1460;  /* 0x1014f0680 */
    *(uint64_t *)(frame + 0x998) = 0x101fdd770;  /* 0x1014f0684 */
    *(uint64_t *)(frame + 0x994) = 0x1463;  /* 0x1014f068c */
    *(uint64_t *)(frame + 0x988) = 0x101fdd770;  /* 0x1014f0690 */
    *(uint64_t *)(frame + 0x984) = 0x1466;  /* 0x1014f0698 */
    *(uint64_t *)(frame + 0x978) = 0x101fdd770;  /* 0x1014f069c */
    *(uint64_t *)(frame + 0x974) = 0x146a;  /* 0x1014f06a4 */
    *(uint64_t *)(frame + 0x968) = 0x101fdd770;  /* 0x1014f06a8 */
    *(uint64_t *)(frame + 0x964) = 0x146d;  /* 0x1014f06b0 */
    *(uint64_t *)(frame + 0x958) = 0x101fdd770;  /* 0x1014f06b4 */
    *(uint64_t *)(frame + 0x954) = 0x1471;  /* 0x1014f06bc */
    *(uint64_t *)(frame + 0x948) = 0x101fdd770;  /* 0x1014f06c0 */
    *(uint64_t *)(frame + 0x944) = 0x1475;  /* 0x1014f06c8 */
    *(uint64_t *)(frame + 0x938) = 0x101fdd770;  /* 0x1014f06cc */
    *(uint64_t *)(frame + 0x934) = 0x147a;  /* 0x1014f06d4 */
    *(uint64_t *)(frame + 0x928) = 0x101fdd770;  /* 0x1014f06d8 */
    *(uint64_t *)(frame + 0x924) = 0x147d;  /* 0x1014f06e0 */
    *(uint64_t *)(frame + 0x918) = 0x101fdd770;  /* 0x1014f06e4 */
    *(uint64_t *)(frame + 0x914) = 0x1480;  /* 0x1014f06ec */
    *(uint64_t *)(frame + 0x908) = 0x101fdd770;  /* 0x1014f06f0 */
    *(uint64_t *)(frame + 0x904) = 0x1484;  /* 0x1014f06f8 */
    *(uint64_t *)(frame + 0x8f8) = 0x101fdd770;  /* 0x1014f06fc */
    *(uint64_t *)(frame + 0x8f4) = 0x1487;  /* 0x1014f0704 */
    *(uint64_t *)(frame + 0x8e8) = 0x101fdd770;  /* 0x1014f0708 */
    *(uint64_t *)(frame + 0x8e4) = 0x148f;  /* 0x1014f0710 */
    *(uint64_t *)(frame + 0x8d8) = 0x101fdd770;  /* 0x1014f0714 */
    *(uint64_t *)(frame + 0x8d4) = 0x1492;  /* 0x1014f071c */
    *(uint64_t *)(frame + 0x8c8) = 0x101fdd770;  /* 0x1014f0720 */
    *(uint64_t *)(frame + 0x8c4) = 0x1496;  /* 0x1014f0728 */
    *(uint64_t *)(frame + 0x8b8) = 0x101fdd770;  /* 0x1014f072c */
    *(uint64_t *)(frame + 0x8b4) = 0x1499;  /* 0x1014f0734 */
    *(uint64_t *)(frame + 0x8a8) = 0x101fdd770;  /* 0x1014f0738 */
    *(uint64_t *)(frame + 0x8a4) = 0x14a1;  /* 0x1014f0740 */
    *(uint64_t *)(frame + 0x898) = 0x101fdd770;  /* 0x1014f0744 */
    *(uint64_t *)(frame + 0x894) = 0x14a4;  /* 0x1014f074c */
    *(uint64_t *)(frame + 0x888) = 0x101fdd770;  /* 0x1014f0750 */
    *(uint64_t *)(frame + 0x884) = 0x14a7;  /* 0x1014f0758 */
    *(uint64_t *)(frame + 0x878) = 0x101fdd770;  /* 0x1014f075c */
    *(uint64_t *)(frame + 0x874) = 0x14aa;  /* 0x1014f0764 */
    *(uint64_t *)(frame + 0x868) = 0x101fdd770;  /* 0x1014f0768 */
    *(uint64_t *)(frame + 0x864) = 0x14ad;  /* 0x1014f0770 */
    *(uint64_t *)(frame + 0x858) = 0x101fdd770;  /* 0x1014f0774 */
    *(uint64_t *)(frame + 0x854) = 0x14b1;  /* 0x1014f077c */
    *(uint64_t *)(frame + 0x848) = 0x101fdd770;  /* 0x1014f0780 */
    *(uint64_t *)(frame + 0x844) = 0x14b5;  /* 0x1014f0788 */
    *(uint64_t *)(frame + 0x838) = 0x101fdd770;  /* 0x1014f078c */
    *(uint64_t *)(frame + 0x834) = 0x14b8;  /* 0x1014f0794 */
    *(uint64_t *)(frame + 0x828) = 0x101fdd770;  /* 0x1014f0798 */
    *(uint64_t *)(frame + 0x824) = 0x14bb;  /* 0x1014f07a0 */
    *(uint64_t *)(frame + 0x818) = 0x101fdd770;  /* 0x1014f07a4 */
    *(uint64_t *)(frame + 0x814) = 0x14be;  /* 0x1014f07ac */
    *(uint64_t *)(frame + 0x808) = 0x101fdd770;  /* 0x1014f07b0 */
    *(uint64_t *)(frame + 0x804) = 0x14c1;  /* 0x1014f07b8 */
    *(uint64_t *)(frame + 0x7f8) = 0x101fdd770;  /* 0x1014f07bc */
    *(uint64_t *)(frame + 0x7f4) = 0x14c5;  /* 0x1014f07c4 */
    *(uint64_t *)(frame + 0x7e8) = 0x101fdd770;  /* 0x1014f07c8 */
    *(uint64_t *)(frame + 0x7e4) = 0x14c8;  /* 0x1014f07d0 */
    *(uint64_t *)(frame + 0x7d8) = 0x101fdd770;  /* 0x1014f07d4 */
    *(uint64_t *)(frame + 0x7d4) = 0x14cb;  /* 0x1014f07dc */
    *(uint64_t *)(frame + 0x7c8) = 0x101fdd770;  /* 0x1014f07e0 */
    *(uint64_t *)(frame + 0x7c4) = 0x14ce;  /* 0x1014f07e8 */
    *(uint64_t *)(frame + 0x7b8) = 0x101fdd770;  /* 0x1014f07ec */
    *(uint64_t *)(frame + 0x7b4) = 0x14d2;  /* 0x1014f07f4 */
    *(uint64_t *)(frame + 0x7a8) = 0x101fdd770;  /* 0x1014f07f8 */
    *(uint64_t *)(frame + 0x7a4) = 0x14d5;  /* 0x1014f0800 */
    *(uint64_t *)(frame + 0x798) = 0x101fdd770;  /* 0x1014f0804 */
    *(uint64_t *)(frame + 0x794) = 0x14d8;  /* 0x1014f080c */
    *(uint64_t *)(frame + 0x788) = 0x101fdd770;  /* 0x1014f0810 */
    *(uint64_t *)(frame + 0x784) = 0x14de;  /* 0x1014f0818 */
    *(uint64_t *)(frame + 0x778) = 0x101fdd770;  /* 0x1014f081c */
    *(uint64_t *)(frame + 0x774) = 0x14e2;  /* 0x1014f0824 */
    *(uint64_t *)(frame + 0x768) = 0x101fdd770;  /* 0x1014f0828 */
    *(uint64_t *)(frame + 0x764) = 0x14e5;  /* 0x1014f0830 */
    *(uint64_t *)(frame + 0x758) = 0x101fdd770;  /* 0x1014f0834 */
    *(uint64_t *)(frame + 0x754) = 0x14e9;  /* 0x1014f083c */
    *(uint64_t *)(frame + 0x748) = 0x101fdd770;  /* 0x1014f0840 */
    *(uint64_t *)(frame + 0x744) = 0x14ec;  /* 0x1014f0848 */
    *(uint64_t *)(frame + 0x738) = 0x101fdd770;  /* 0x1014f084c */
    *(uint64_t *)(frame + 0x734) = 0x14ef;  /* 0x1014f0854 */
    *(uint64_t *)(frame + 0x728) = 0x101fdd770;  /* 0x1014f0858 */
    *(uint64_t *)(frame + 0x724) = 0x14f2;  /* 0x1014f0860 */
    *(uint64_t *)(frame + 0x718) = 0x101fdd770;  /* 0x1014f0864 */
    *(uint64_t *)(frame + 0x714) = 0x14f6;  /* 0x1014f086c */
    *(uint64_t *)(frame + 0x708) = 0x101fdd770;  /* 0x1014f0870 */
    *(uint64_t *)(frame + 0x704) = 0x14f9;  /* 0x1014f0878 */
    *(uint64_t *)(frame + 0x6f8) = 0x101fdd770;  /* 0x1014f087c */
    *(uint64_t *)(frame + 0x6f4) = 0x14fc;  /* 0x1014f0884 */
    *(uint64_t *)(frame + 0x6e8) = 0x101fdd770;  /* 0x1014f0888 */
    *(uint64_t *)(frame + 0x6e4) = 0x14ff;  /* 0x1014f0890 */
    *(uint64_t *)(frame + 0x6d8) = 0x101fdd770;  /* 0x1014f0894 */
    *(uint64_t *)(frame + 0x6d4) = 0x1502;  /* 0x1014f089c */
    *(uint64_t *)(frame + 0x6c8) = 0x101fdd770;  /* 0x1014f08a0 */
    *(uint64_t *)(frame + 0x6c4) = 0x1506;  /* 0x1014f08a8 */
    *(uint64_t *)(frame + 0x6b8) = 0x101fdd770;  /* 0x1014f08ac */
    *(uint64_t *)(frame + 0x6b4) = 0x1509;  /* 0x1014f08b4 */
    *(uint64_t *)(frame + 0x6a8) = 0x101fdd770;  /* 0x1014f08b8 */
    *(uint64_t *)(frame + 0x6a4) = 0x1510;  /* 0x1014f08c0 */
    *(uint64_t *)(frame + 0x698) = 0x101fdd770;  /* 0x1014f08c4 */
    *(uint64_t *)(frame + 0x694) = 0x1513;  /* 0x1014f08cc */
    *(uint64_t *)(frame + 0x688) = 0x101fdd770;  /* 0x1014f08d0 */
    *(uint64_t *)(frame + 0x684) = 0x1516;  /* 0x1014f08d8 */
    *(uint64_t *)(frame + 0x678) = 0x101fdd770;  /* 0x1014f08dc */
    *(uint64_t *)(frame + 0x674) = 0x1519;  /* 0x1014f08e4 */
    *(uint64_t *)(frame + 0x668) = 0x101fdd770;  /* 0x1014f08e8 */
    *(uint64_t *)(frame + 0x664) = 0x151f;  /* 0x1014f08f0 */
    *(uint64_t *)(frame + 0x658) = 0x101fdd770;  /* 0x1014f08f4 */
    *(uint64_t *)(frame + 0x654) = 0x1522;  /* 0x1014f08fc */
    *(uint64_t *)(frame + 0x648) = 0x101fdd770;  /* 0x1014f0900 */
    *(uint64_t *)(frame + 0x644) = 0x1525;  /* 0x1014f0908 */
    *(uint64_t *)(frame + 0x638) = 0x101fdd770;  /* 0x1014f090c */
    *(uint64_t *)(frame + 0x634) = 0x1528;  /* 0x1014f0914 */
    *(uint64_t *)(frame + 0x628) = 0x101fdd770;  /* 0x1014f0918 */
    *(uint64_t *)(frame + 0x624) = 0x152c;  /* 0x1014f0920 */
    *(uint64_t *)(frame + 0x618) = 0x101fdd770;  /* 0x1014f0924 */
    *(uint64_t *)(frame + 0x614) = 0x1531;  /* 0x1014f092c */
    *(uint64_t *)(frame + 0x608) = 0x101fdd770;  /* 0x1014f0930 */
    *(uint64_t *)(frame + 0x604) = 0x1535;  /* 0x1014f0938 */
    *(uint64_t *)(frame + 0x5f8) = 0x101fdd770;  /* 0x1014f093c */
    *(uint64_t *)(frame + 0x5f4) = 0x1538;  /* 0x1014f0944 */
    *(uint64_t *)(frame + 0x5e8) = 0x101fdd770;  /* 0x1014f0948 */
    *(uint64_t *)(frame + 0x5e4) = 0x153c;  /* 0x1014f0950 */
    *(uint64_t *)(frame + 0x5d8) = 0x101fdd770;  /* 0x1014f0954 */
    *(uint64_t *)(frame + 0x5d4) = 0x153f;  /* 0x1014f095c */
    *(uint64_t *)(frame + 0x5c8) = 0x101fdd770;  /* 0x1014f0960 */
    *(uint64_t *)(frame + 0x5c4) = 0x1542;  /* 0x1014f0968 */
    *(uint64_t *)(frame + 0x5b8) = 0x101fdd770;  /* 0x1014f096c */
    *(uint64_t *)(frame + 0x5b4) = 0x1545;  /* 0x1014f0974 */
    *(uint64_t *)(frame + 0x5a8) = 0x101fdd770;  /* 0x1014f0978 */
    *(uint64_t *)(frame + 0x5a4) = 0x154a;  /* 0x1014f0980 */
    *(uint64_t *)(frame + 0x598) = 0x101fdd770;  /* 0x1014f0984 */
    *(uint64_t *)(frame + 0x594) = 0x154d;  /* 0x1014f098c */
    *(uint64_t *)(frame + 0x588) = 0x101fdd770;  /* 0x1014f0990 */
    *(uint64_t *)(frame + 0x584) = 0x1551;  /* 0x1014f0998 */
    *(uint64_t *)(frame + 0x578) = 0x101fdd770;  /* 0x1014f099c */
    *(uint64_t *)(frame + 0x574) = 0x1554;  /* 0x1014f09a4 */
    *(uint64_t *)(frame + 0x568) = 0x101fdd770;  /* 0x1014f09a8 */
    *(uint64_t *)(frame + 0x564) = 0x1558;  /* 0x1014f09b0 */
    *(uint64_t *)(frame + 0x558) = 0x101fdd770;  /* 0x1014f09b4 */
    *(uint64_t *)(frame + 0x554) = 0x155b;  /* 0x1014f09bc */
    *(uint64_t *)(frame + 0x548) = 0x101fdd770;  /* 0x1014f09c0 */
    *(uint64_t *)(frame + 0x544) = 0x155f;  /* 0x1014f09c8 */
    *(uint64_t *)(frame + 0x538) = 0x101fdd770;  /* 0x1014f09cc */
    *(uint64_t *)(frame + 0x534) = 0x1566;  /* 0x1014f09d4 */
    *(uint64_t *)(frame + 0x528) = 0x101fdd770;  /* 0x1014f09d8 */
    *(uint64_t *)(frame + 0x524) = 0x1569;  /* 0x1014f09e0 */
    *(uint64_t *)(frame + 0x518) = 0x101fdd770;  /* 0x1014f09e4 */
    *(uint64_t *)(frame + 0x514) = 0x156c;  /* 0x1014f09ec */
    *(uint64_t *)(frame + 0x508) = 0x101fdd770;  /* 0x1014f09f0 */
    *(uint64_t *)(frame + 0x504) = 0x156f;  /* 0x1014f09f8 */
    *(uint64_t *)(frame + 0x4f8) = 0x101fdd770;  /* 0x1014f09fc */
    *(uint64_t *)(frame + 0x4f4) = 0x1572;  /* 0x1014f0a04 */
    *(uint64_t *)(frame + 0x4e8) = 0x101fdd770;  /* 0x1014f0a08 */
    *(uint64_t *)(frame + 0x4e4) = 0x1575;  /* 0x1014f0a10 */
    *(uint64_t *)(frame + 0x4d8) = 0x101fdd770;  /* 0x1014f0a14 */
    *(uint64_t *)(frame + 0x4d4) = 0x1578;  /* 0x1014f0a1c */
    *(uint64_t *)(frame + 0x4c8) = 0x101fdd770;  /* 0x1014f0a20 */
    *(uint64_t *)(frame + 0x4c4) = 0x157b;  /* 0x1014f0a28 */
    *(uint64_t *)(frame + 0x4b8) = 0x101fdd770;  /* 0x1014f0a2c */
    *(uint64_t *)(frame + 0x4b4) = 0x157f;  /* 0x1014f0a34 */
    *(uint64_t *)(frame + 0x4a8) = 0x101fdd770;  /* 0x1014f0a38 */
    *(uint64_t *)(frame + 0x4a4) = 0x1582;  /* 0x1014f0a40 */
    *(uint64_t *)(frame + 0x498) = 0x101fdd770;  /* 0x1014f0a44 */
    *(uint64_t *)(frame + 0x494) = 0x1585;  /* 0x1014f0a4c */
    *(uint64_t *)(frame + 0x488) = 0x101fdd770;  /* 0x1014f0a50 */
    *(uint64_t *)(frame + 0x484) = 0x1588;  /* 0x1014f0a58 */
    *(uint64_t *)(frame + 0x478) = 0x101fdd770;  /* 0x1014f0a5c */
    *(uint64_t *)(frame + 0x474) = 0x158c;  /* 0x1014f0a64 */
    *(uint64_t *)(frame + 0x468) = 0x101fdd770;  /* 0x1014f0a68 */
    *(uint64_t *)(frame + 0x464) = 0x158f;  /* 0x1014f0a70 */
    *(uint64_t *)(frame + 0x458) = 0x101fdd770;  /* 0x1014f0a74 */
    *(uint64_t *)(frame + 0x454) = 0x1593;  /* 0x1014f0a7c */
    *(uint64_t *)(frame + 0x448) = 0x101fdd770;  /* 0x1014f0a80 */
    *(uint64_t *)(frame + 0x444) = 0x1596;  /* 0x1014f0a88 */
    *(uint64_t *)(frame + 0x438) = 0x101fdd770;  /* 0x1014f0a8c */
    *(uint64_t *)(frame + 0x434) = 0x159a;  /* 0x1014f0a94 */
    *(uint64_t *)(frame + 0x428) = 0x101fdd770;  /* 0x1014f0a98 */
    *(uint64_t *)(frame + 0x424) = 0x159d;  /* 0x1014f0aa0 */
    *(uint64_t *)(frame + 0x418) = 0x101fdd770;  /* 0x1014f0aa4 */
    *(uint64_t *)(frame + 0x414) = 0x15a0;  /* 0x1014f0aac */
    *(uint64_t *)(frame + 0x408) = 0x101fdd770;  /* 0x1014f0ab0 */
    *(uint64_t *)(frame + 0x404) = 0x15a3;  /* 0x1014f0ab8 */
    *(uint64_t *)(frame + 0x3f8) = 0x101fdd770;  /* 0x1014f0abc */
    *(uint64_t *)(frame + 0x3f4) = 0x15a6;  /* 0x1014f0ac4 */
    *(uint64_t *)(frame + 0x3e8) = 0x101fdd770;  /* 0x1014f0ac8 */
    *(uint64_t *)(frame + 0x3e4) = 0x15a9;  /* 0x1014f0ad0 */
    *(uint64_t *)(frame + 0x3d8) = 0x101fdd770;  /* 0x1014f0ad4 */
    *(uint64_t *)(frame + 0x3d4) = 0x15ad;  /* 0x1014f0adc */
    *(uint64_t *)(frame + 0x3c8) = 0x101fdd770;  /* 0x1014f0ae0 */
    *(uint64_t *)(frame + 0x3c4) = 0x15b0;  /* 0x1014f0ae8 */
    *(uint64_t *)(frame + 0x3b8) = 0x101fdd770;  /* 0x1014f0aec */
    *(uint64_t *)(frame + 0x3b4) = 0x15b3;  /* 0x1014f0af4 */
    *(uint64_t *)(frame + 0x3a8) = 0x101fdd770;  /* 0x1014f0af8 */
    *(uint64_t *)(frame + 0x3a4) = 0x15b7;  /* 0x1014f0b00 */
    *(uint64_t *)(frame + 0x398) = 0x101fdd770;  /* 0x1014f0b04 */
    *(uint64_t *)(frame + 0x394) = 0x15bb;  /* 0x1014f0b0c */
    *(uint64_t *)(frame + 0x388) = 0x101fdd770;  /* 0x1014f0b10 */
    *(uint64_t *)(frame + 0x384) = 0x15be;  /* 0x1014f0b18 */
    *(uint64_t *)(frame + 0x378) = 0x101fdd770;  /* 0x1014f0b1c */
    *(uint64_t *)(frame + 0x374) = 0x15c1;  /* 0x1014f0b24 */
    *(uint64_t *)(frame + 0x368) = 0x101fdd770;  /* 0x1014f0b28 */
    *(uint64_t *)(frame + 0x364) = 0x15c4;  /* 0x1014f0b30 */
    *(uint64_t *)(frame + 0x358) = 0x101fdd770;  /* 0x1014f0b34 */
    *(uint64_t *)(frame + 0x354) = 0x15c7;  /* 0x1014f0b3c */
    *(uint64_t *)(frame + 0x348) = 0x101fdd770;  /* 0x1014f0b40 */
    *(uint64_t *)(frame + 0x344) = 0x15ca;  /* 0x1014f0b48 */
    *(uint64_t *)(frame + 0x338) = 0x101fdd770;  /* 0x1014f0b4c */
    *(uint64_t *)(frame + 0x334) = 0x15cd;  /* 0x1014f0b54 */
    *(uint64_t *)(frame + 0x328) = 0x101fdd770;  /* 0x1014f0b58 */
    *(uint64_t *)(frame + 0x324) = 0x15d0;  /* 0x1014f0b60 */
    *(uint64_t *)(frame + 0x318) = 0x101fdd770;  /* 0x1014f0b64 */
    *(uint64_t *)(frame + 0x314) = 0x15d3;  /* 0x1014f0b6c */
    *(uint64_t *)(frame + 0x308) = 0x101fdd770;  /* 0x1014f0b70 */
    *(uint64_t *)(frame + 0x304) = 0x15d6;  /* 0x1014f0b78 */
    *(uint64_t *)(frame + 0x2f8) = 0x101fdd770;  /* 0x1014f0b7c */
    *(uint64_t *)(frame + 0x2f4) = 0x15d9;  /* 0x1014f0b84 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fdd770;  /* 0x1014f0b88 */
    *(uint64_t *)(frame + 0x2e4) = 0x15dc;  /* 0x1014f0b90 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fdd770;  /* 0x1014f0b94 */
    *(uint64_t *)(frame + 0x2d4) = 0x15df;  /* 0x1014f0b9c */
    *(uint64_t *)(frame + 0x2c8) = 0x101fdd770;  /* 0x1014f0ba0 */
    *(uint64_t *)(frame + 0x2c4) = 0x15e3;  /* 0x1014f0ba8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101fdd770;  /* 0x1014f0bac */
    *(uint64_t *)(frame + 0x2b4) = 0x15e6;  /* 0x1014f0bb4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fdd770;  /* 0x1014f0bb8 */
    *(uint64_t *)(frame + 0x2a4) = 0x15eb;  /* 0x1014f0bc0 */
    *(uint64_t *)(frame + 0x298) = 0x101fdd770;  /* 0x1014f0bc4 */
    *(uint64_t *)(frame + 0x294) = 0x15ee;  /* 0x1014f0bcc */
    *(uint64_t *)(frame + 0x288) = 0x101fdd770;  /* 0x1014f0bd0 */
    *(uint64_t *)(frame + 0x284) = 0x15f2;  /* 0x1014f0bd8 */
    *(uint64_t *)(frame + 0x278) = 0x101fdd770;  /* 0x1014f0bdc */
    *(uint64_t *)(frame + 0x274) = 0x15f5;  /* 0x1014f0be4 */
    *(uint64_t *)(frame + 0x268) = 0x101fdd770;  /* 0x1014f0be8 */
    *(uint64_t *)(frame + 0x264) = 0x15f8;  /* 0x1014f0bf0 */
    *(uint64_t *)(frame + 0x258) = 0x101fdd770;  /* 0x1014f0bf4 */
    *(uint64_t *)(frame + 0x254) = 0x15fb;  /* 0x1014f0bfc */
    *(uint64_t *)(frame + 0x248) = 0x101fdd770;  /* 0x1014f0c00 */
    *(uint64_t *)(frame + 0x244) = 0x15ff;  /* 0x1014f0c08 */
    *(uint64_t *)(frame + 0x238) = 0x101fdd770;  /* 0x1014f0c0c */
    *(uint64_t *)(frame + 0x234) = 0x1602;  /* 0x1014f0c14 */
    *(uint64_t *)(frame + 0x228) = 0x101fdd770;  /* 0x1014f0c18 */
    *(uint64_t *)(frame + 0x224) = 0x1608;  /* 0x1014f0c20 */
    *(uint64_t *)(frame + 0x218) = 0x101fdd770;  /* 0x1014f0c24 */
    *(uint64_t *)(frame + 0x214) = 0x160b;  /* 0x1014f0c2c */
    *(uint64_t *)(frame + 0x208) = 0x101fdd770;  /* 0x1014f0c30 */
    *(uint64_t *)(frame + 0x204) = 0x160e;  /* 0x1014f0c38 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fdd770;  /* 0x1014f0c3c */
    *(uint64_t *)(frame + 0x1f4) = 0x1611;  /* 0x1014f0c44 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fdd770;  /* 0x1014f0c48 */
    *(uint64_t *)(frame + 0x1e4) = 0x1614;  /* 0x1014f0c50 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fdd770;  /* 0x1014f0c54 */
    *(uint64_t *)(frame + 0x1d4) = 0x1617;  /* 0x1014f0c5c */
    *(uint64_t *)(frame + 0x1c8) = 0x101fdd770;  /* 0x1014f0c60 */
    *(uint64_t *)(frame + 0x1c4) = 0x161a;  /* 0x1014f0c68 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fdd770;  /* 0x1014f0c74 */
    *(uint64_t *)(frame + 0x1b4) = 0x161d;  /* 0x1014f0c7c */
    *(uint64_t *)(frame + 0x1a8) = 0x101fdd770;  /* 0x1014f0c80 */
    *(uint64_t *)(frame + 0x1a4) = 0x1620;  /* 0x1014f0c88 */
    goto *(v10_e89c);  /* unresolved indirect jump */  /* 0x1014f0c90 */
    *(uint64_t *)(frame + 0x884) = ((0xff6ef6ca / 0x56ea1bdd) + 0xcc70778a ^ 0x44021149 & 0x47ff135b < 0x227c14e7 ? 1 : 0);  /* 0x1014f0cdc */
    if (((0xff6ef6ca / 0x56ea1bdd) + 0xcc70778a ^ 0x44021149 & 0x47ff135b < 0x227c14e7 ) goto L_1014f0cf0;  /* 0x1014f0cec */
    goto L_1014f0c98;  /* 0x1014f0cec */
    *(uint64_t *)(frame + 0x874) = ((*(uint32_t *)(0x1020f5d24)) == 0x0 ? 1 : 0);  /* 0x1014f0cf8 */
    if (((*(uint32_t *)(0x1020f5d24)) == 0x0 ) goto L_1014f0d0c;  /* 0x1014f0d08 */
    goto L_1014f24a0;  /* 0x1014f0d08 */
    *(uint64_t *)(frame + 0x864) = 0x1;  /* 0x1014f0d18 */
    goto *(0x80087bd5014f1854);  /* unresolved indirect jump */  /* 0x1014f0d70 */
    *(uint8_t *)(0x101fd2660) = 0x63;  /* 0x1014f0d80 */
    *(uint8_t *)(0x101fd2660 + 0x1) = (0x34 & ~ 0x8c) | 0x88 ^ 0xd7;  /* 0x1014f0da4 */
    *(uint8_t *)(0x101fd2660 + 0x2) = 0x6e;  /* 0x1014f0db0 */
    *(uint8_t *)(0x101fd2660 + 0x3) = 0x73;  /* 0x1014f0dc0 */
    *(uint8_t *)(0x101fd2660 + 0x4) = 0x75;  /* 0x1014f0dd0 */
    *(uint8_t *)(0x101fd2660 + 0x5) = 0xb7 & (0xda | ~ 0xb7);  /* 0x1014f0df0 */
    *(uint8_t *)(0x101fd2660 + 0x6) = 0x84;  /* 0x1014f0e08 */
    *(uint8_t *)(0x101fd2660 + 0x7) = 0x72;  /* 0x1014f0e14 */
    *(uint8_t *)(0x101fd2660 + 0x8) = 0x5f;  /* 0x1014f0e24 */
    *(uint8_t *)(0x101fd2660 + 0x9) = 0x64;  /* 0x1014f0e34 */
    *(uint8_t *)(0x101fd2660 + 0xa) = 0x65;  /* 0x1014f0e44 */
    *(uint8_t *)(0x101fd2660 + 0xb) = 0x70;  /* 0x1014f0e50 */
    *(uint8_t *)(0x101fd2660 + 0xc) = 0x65;  /* 0x1014f0e60 */
    *(uint8_t *)(0x101fd2660 + 0xd) = (0xc & ~ 0x62) | 0x62;  /* 0x1014f0e78 */
    *(uint8_t *)(0x101fd2660 + 0xe) = 0x66;  /* 0x1014f0e8c */
    *(uint8_t *)(0x101fd2660 + 0xf) = 0x75;  /* 0x1014f0ea4 */
    *(uint8_t *)(0x101fd2660 + 0x10) = 0x6e;  /* 0x1014f0eb4 */
    *(uint8_t *)(0x101fd2660 + 0x11) = 0x63;  /* 0x1014f0ec4 */
    *(uint8_t *)(0x101fd2660 + 0x12) = 0x79;  /* 0x1014f0ed4 */
    *(uint8_t *)(0x101fd2660 + 0x13) = 0x5f;  /* 0x1014f0ee4 */
    *(uint8_t *)(0x101fd2660 + 0x14) = 0x7f;  /* 0x1014f0efc */
    *(uint8_t *)(0x101fd2660 + 0x15) = (0xe2 & ~ 0x47) | 0x5 ^ 0xcb;  /* 0x1014f0f1c */
    *(uint8_t *)(0x101fd2660 + 0x16) = 0x61;  /* 0x1014f0f2c */
    *(uint8_t *)(0x101fd2660 + 0x17) = 0x85;  /* 0x1014f0f48 */
    *(uint8_t *)(0x101fd2660 + 0x18) = 0x61;  /* 0x1014f0f58 */
    *(uint8_t *)(0x101fd2660 + 0x19) = 0x69;  /* 0x1014f0f64 */
    *(uint8_t *)(0x101fd2660 + 0x1a) = (0x2 & ~ 0x6e) | 0x6c;  /* 0x1014f0f7c */
    *(uint8_t *)(0x101fd2660 + 0x1b) = 0x61;  /* 0x1014f0f8c */
    *(uint8_t *)(0x101fd2660 + 0x1c) = 0x6c;  /* 0x1014f0fa4 */
    *(uint8_t *)(0x101fd2660 + 0x1d) = 0x6e;  /* 0x1014f0fbc */
    *(uint8_t *)(0x101fd2660 + 0x1e) = (0x2b & ~ 0x4e) | 0x44;  /* 0x1014f0fd8 */
    *(uint8_t *)(0x101fd2660 + 0x1f) = 0x0;  /* 0x1014f0fe4 */
    *(uint8_t *)(0x101fd25f0) = 0x2f;  /* 0x1014f1004 */
    *(uint8_t *)(0x101fd25f0 + 0x1) = (0xd & ~ 0x78) | 0x70;  /* 0x1014f1020 */
    *(uint8_t *)(0x101fd25f0 + 0x2) = 0x73;  /* 0x1014f1034 */
    *(uint8_t *)(0x101fd25f0 + 0x3) = (0xb0 & ~ 0x4b) | 0x4b ^ 0x89;  /* 0x1014f1058 */
    *(uint8_t *)(0x101fd25f0 + 0x4) = 0x2f;  /* 0x1014f1068 */
    *(uint8_t *)(0x101fd25f0 + 0x5) = 0x6c;  /* 0x1014f1078 */
    *(uint8_t *)(0x101fd25f0 + 0x6) = (0x1e & ~ 0x49) | 0x41 ^ 0x3e;  /* 0x1014f1094 */
    *(uint8_t *)(0x101fd25f0 + 0x7) = 0xffffff62;  /* 0x1014f10a0 */
    *(uint8_t *)(0x101fd25f0 + 0x8) = 0x7f;  /* 0x1014f10b8 */
    *(uint8_t *)(0x101fd25f0 + 0x9) = 0x0;  /* 0x1014f10c8 */
    *(uint8_t *)(0x101fd26a0) = 0x63;  /* 0x1014f10d8 */
    *(uint8_t *)(0x101fd26a0 + 0x1) = 0x10 | (0xe9 & ~ 0x79);  /* 0x1014f10f8 */
    *(uint8_t *)(0x101fd26a0 + 0x2) = 0xa2;  /* 0x1014f1110 */
    *(uint8_t *)(0x101fd26a0 + 0x3) = 0x73;  /* 0x1014f1124 */
    *(uint8_t *)(0x101fd26a0 + 0x4) = 0x75;  /* 0x1014f1134 */
    *(uint8_t *)(0x101fd26a0 + 0x5) = 0x2222226d;  /* 0x1014f1140 */
    *(uint8_t *)(0x101fd26a0 + 0x6) = 0x65;  /* 0x1014f114c */
    *(uint8_t *)(0x101fd26a0 + 0x7) = 0x72;  /* 0x1014f1158 */
    *(uint8_t *)(0x101fd26a0 + 0x8) = (0x25 | ~ 0x85) & 0xdf;  /* 0x1014f116c */
    *(uint8_t *)(0x101fd26a0 + 0x9) = 0x64;  /* 0x1014f117c */
    *(uint8_t *)(0x101fd26a0 + 0xa) = (0xa & ~ 0x6f) | 0x65;  /* 0x1014f1198 */
    *(uint8_t *)(0x101fd26a0 + 0xb) = 0x70;  /* 0x1014f11a8 */
    *(uint8_t *)(0x101fd26a0 + 0xc) = (0xa & ~ 0x53) | 0x51 ^ 0x3c;  /* 0x1014f11c0 */
    *(uint8_t *)(0x101fd26a0 + 0xd) = 0x6e;  /* 0x1014f11d0 */
    *(uint8_t *)(0x101fd26a0 + 0xe) = (0x4a & ~ 0x2e) | 0x24;  /* 0x1014f11e8 */
    *(uint8_t *)(0x101fd26a0 + 0xf) = 0x9c;  /* 0x1014f1204 */
    *(uint8_t *)(0x101fd26a0 + 0x10) = 0x6e;  /* 0x1014f1210 */
    *(uint8_t *)(0x101fd26a0 + 0x11) = 0x6b;  /* 0x1014f1228 */
    *(uint8_t *)(0x101fd26a0 + 0x12) = 0x79;  /* 0x1014f1238 */
    *(uint8_t *)(0x101fd26a0 + 0x13) = 0xffffff5f;  /* 0x1014f1244 */
    *(uint8_t *)(0x101fd26a0 + 0x14) = 0x6b;  /* 0x1014f125c */
    *(uint8_t *)(0x101fd26a0 + 0x15) = (0x95 & ~ 0x47) | 0x42 ^ 0xba;  /* 0x1014f1280 */
    *(uint8_t *)(0x101fd26a0 + 0x16) = 0x61;  /* 0x1014f128c */
    *(uint8_t *)(0x101fd26a0 + 0x17) = 0x6e;  /* 0x1014f129c */
    *(uint8_t *)(0x101fd26a0 + 0x18) = 0x67;  /* 0x1014f12ac */
    *(uint8_t *)(0x101fd26a0 + 0x19) = (0x30 & ~ 0x55) | 0x45;  /* 0x1014f12c4 */
    *(uint8_t *)(0x101fd26a0 + 0x1a) = (0xd1 & ~ 0x32) | 0x22 ^ 0xffffff87;  /* 0x1014f12dc */
    *(uint8_t *)(0x101fd26a0 + 0x1b) = 0x0;  /* 0x1014f12e8 */
    *(uint8_t *)(0x101fd2566) = 0x43;  /* 0x1014f1304 */
    *(uint8_t *)(0x101fd2566 + 0x1) = (0x9a & ~ 0xd9) | 0x41;  /* 0x1014f1320 */
    *(uint8_t *)(0x101fd2566 + 0x2) = 0x5f;  /* 0x1014f1330 */
    /* 0x1014f1340: bfxil w25, w0, #0, #7 */
    *(uint8_t *)(0x101fd2566 + 0x3) = 0x80;  /* 0x1014f1348 */
    *(uint8_t *)(0x101fd2566 + 0x4) = (0xf4 & ~ 0x3f) | 0xb ^ 0xffffff83;  /* 0x1014f1368 */
    *(uint8_t *)(0x101fd2566 + 0x5) = 0x5d;  /* 0x1014f137c */
    *(uint8_t *)(0x101fd2566 + 0x6) = 0xdddddd32;  /* 0x1014f1388 */
    *(uint8_t *)(0x101fd2566 + 0x7) = 0x35;  /* 0x1014f1394 */
    *(uint8_t *)(0x101fd2566 + 0x8) = 0x36;  /* 0x1014f13a4 */
    *(uint8_t *)(0x101fd2566 + 0x9) = 0xffffff00;  /* 0x1014f13b0 */
    *(uint8_t *)(0x101fd25d0) = (0xc8 | ~ 0x64) & 0x77;  /* 0x1014f13cc */
    *(uint8_t *)(0x101fd25d0 + 0x1) = (0x5 & ~ 0x60) | 0x60;  /* 0x1014f13e8 */
    *(uint8_t *)(0x101fd25d0 + 0x2) = (0xd6 & ~ 0x5) | 0x1 ^ 0xb0;  /* 0x1014f1404 */
    *(uint8_t *)(0x101fd25d0 + 0x3) = 0x4b;  /* 0x1014f1414 */
    *(uint8_t *)(0x101fd25d0 + 0x4) = 0x65;  /* 0x1014f1424 */
    *(uint8_t *)(0x101fd25d0 + 0x5) = 0xffffff79;  /* 0x1014f1430 */
    *(uint8_t *)(0x101fd25d0 + 0x6) = 0x21 | (0xce & ~ 0x67);  /* 0x1014f1450 */
    *(uint8_t *)(0x101fd25d0 + 0x7) = 0x77;  /* 0x1014f1468 */
    *(uint8_t *)(0x101fd25d0 + 0x8) = 0x77;  /* 0x1014f147c */
    *(uint8_t *)(0x101fd25d0 + 0x9) = 0x69;  /* 0x1014f148c */
    *(uint8_t *)(0x101fd25d0 + 0xa) = (0x86 & ~ 0xe0) | 0x60;  /* 0x1014f14a8 */
    *(uint8_t *)(0x101fd25d0 + 0xb) = 0x79;  /* 0x1014f14b4 */
    *(uint8_t *)(0x101fd25d0 + 0xc) = 0x53;  /* 0x1014f14c4 */
    *(uint8_t *)(0x101fd25d0 + 0xd) = (0x7c & ~ 0xd3) | 0x83 ^ 0xc6;  /* 0x1014f14e4 */
    *(uint8_t *)(0x101fd25d0 + 0xe) = 0x77;  /* 0x1014f14f8 */
    *(uint8_t *)(0x101fd25d0 + 0xf) = 0x6e;  /* 0x1014f1508 */
    *(uint8_t *)(0x101fd25d0 + 0x10) = 0xa2;  /* 0x1014f1524 */
    *(uint8_t *)(0x101fd25d0 + 0x11) = 0x74;  /* 0x1014f1530 */
    *(uint8_t *)(0x101fd25d0 + 0x12) = 0x75;  /* 0x1014f153c */
    *(uint8_t *)(0x101fd25d0 + 0x13) = 0x72;  /* 0x1014f154c */
    *(uint8_t *)(0x101fd25d0 + 0x14) = 0x67;  /* 0x1014f1560 */
    *(uint8_t *)(0x101fd25d0 + 0x15) = 0x4c;  /* 0x1014f1574 */
    *(uint8_t *)(0x101fd2620) = 0xb6;  /* 0x1014f1594 */
    *(uint8_t *)(0x101fd2620 + 0x1) = 0xae & (0xd5 | ~ 0x86);  /* 0x1014f15b4 */
    *(uint8_t *)(0x101fd2620 + 0x2) = 0xffffff79;  /* 0x1014f15c0 */
    *(uint8_t *)(0x101fd2620 + 0x3) = (0x8d & ~ 0xfe) | 0x72;  /* 0x1014f15dc */
    *(uint8_t *)(0x101fd2620 + 0x4) = 0x74;  /* 0x1014f15ec */
    *(uint8_t *)(0x101fd2620 + 0x5) = 0x65;  /* 0x1014f1600 */
    *(uint8_t *)(0x101fd2620 + 0x6) = (0xf4 | ~ 0x66) & 0x6f;  /* 0x1014f1614 */
    *(uint8_t *)(0x101fd2620 + 0x7) = 0x7f;  /* 0x1014f162c */
    *(uint8_t *)(0x101fd2620 + 0x8) = (0xb2 & ~ 0xfe) | 0x4c;  /* 0x1014f1648 */
    *(uint8_t *)(0x101fd2620 + 0x9) = 0x69;  /* 0x1014f1654 */
    *(uint8_t *)(0x101fd2620 + 0xa) = 0x62;  /* 0x1014f1660 */
    *(uint8_t *)(0x101fd2620 + 0xb) = 0x72;  /* 0x1014f1670 */
    *(uint8_t *)(0x101fd2620 + 0xc) = 0x61;  /* 0x1014f167c */
    *(uint8_t *)(0x101fd2620 + 0xd) = 0x81;  /* 0x1014f1694 */
    *(uint8_t *)(0x101fd2620 + 0xe) = (0xb2 & ~ 0xcb) | 0x49;  /* 0x1014f16a8 */
    *(uint8_t *)(0x101fd2620 + 0xf) = 0x2f;  /* 0x1014f16b8 */
    *(uint8_t *)(0x101fd2620 + 0x10) = 0x0;  /* 0x1014f16c4 */
    *(uint8_t *)(0x101fd2590) = (0xab & ~ 0xf8) | 0x50;  /* 0x1014f16e0 */
    *(uint8_t *)(0x101fd2590 + 0x1) = 0x65;  /* 0x1014f16ec */
    *(uint8_t *)(0x101fd2590 + 0x2) = 0x63;  /* 0x1014f16fc */
    *(uint8_t *)(0x101fd2590 + 0x3) = 0x4b;  /* 0x1014f1708 */
    *(uint8_t *)(0x101fd2590 + 0x4) = 0xa4;  /* 0x1014f1720 */
    *(uint8_t *)(0x101fd2590 + 0x5) = 0xeeeeee79;  /* 0x1014f172c */
    *(uint8_t *)(0x101fd2590 + 0x6) = 0xbf & (0xe4 | ~ 0xa7);  /* 0x1014f1748 */
    *(uint8_t *)(0x101fd2590 + 0x7) = (0x30 & ~ 0x42) | 0x42;  /* 0x1014f175c */
    *(uint8_t *)(0x101fd2590 + 0x8) = (0x5 & ~ 0x60) | 0x60;  /* 0x1014f1770 */
    *(uint8_t *)(0x101fd2590 + 0x9) = 0x61;  /* 0x1014f1780 */
    *(uint8_t *)(0x101fd2590 + 0xa) = 0xbf & (0x4a | ~ 0x3e);  /* 0x1014f1798 */
    *(uint8_t *)(0x101fd2590 + 0xb) = 0x88888865;  /* 0x1014f17a4 */
    *(uint8_t *)(0x101fd2590 + 0xc) = 0x57;  /* 0x1014f17b4 */
    *(uint8_t *)(0x101fd2590 + 0xd) = (0xd2 & ~ 0xbb) | 0x29;  /* 0x1014f17c8 */
    *(uint8_t *)(0x101fd2590 + 0xe) = 0x74;  /* 0x1014f17d4 */
    *(uint8_t *)(0x101fd2590 + 0xf) = 0x68;  /* 0x1014f17e0 */
    *(uint8_t *)(0x101fd2590 + 0x10) = 0x48;  /* 0x1014f17fc */
    *(uint8_t *)(0x101fd2590 + 0x11) = 0xe2;  /* 0x1014f1814 */
    *(uint8_t *)(0x101fd2590 + 0x12) = 0x3 | (0x9c & ~ 0x17);  /* 0x1014f1834 */
    *(uint8_t *)(0x101fd2590 + 0x13) = 0x77777761;  /* 0x1014f1840 */
    *(uint8_t *)(0x101fd2590 + 0x14) = 0x0;  /* 0x1014f1850 */
    *(uint8_t *)(0x101fd2660) = 0xfc & (0x97 | ~ 0xf4);  /* 0x1014f1880 */
    *(uint8_t *)(0x101fd2660 + 0x1) = 0xffffffffffffffef;  /* 0x1014f1894 */
    *(uint8_t *)(0x101fd2660 + 0x2) = 0x6e;  /* 0x1014f18a8 */
    *(uint8_t *)(0x101fd2660 + 0x3) = 0x73;  /* 0x1014f18b8 */
    *(uint8_t *)(0x101fd2660 + 0x4) = (0xd7 | ~ 0x5d) & 0x7d;  /* 0x1014f18d4 */
    *(uint8_t *)(0x101fd2660 + 0x5) = 0x7f;  /* 0x1014f18ec */
    *(uint8_t *)(0x101fd2660 + 0x6) = 0xffffff65;  /* 0x1014f18fc */
    *(uint8_t *)(0x101fd2660 + 0x7) = 0x72;  /* 0x1014f1910 */
    *(uint8_t *)(0x101fd2660 + 0x8) = (0x64 | ~ 0xc4) & 0xdf;  /* 0x1014f192c */
    *(uint8_t *)(0x101fd2660 + 0x9) = (0x6c & ~ 0x8) | 0x0;  /* 0x1014f1948 */
    *(uint8_t *)(0x101fd2660 + 0xa) = 0x65;  /* 0x1014f1964 */
    *(uint8_t *)(0x101fd2660 + 0xb) = 0x70;  /* 0x1014f1970 */
    *(uint8_t *)(0x101fd2660 + 0xc) = (0x8e | ~ 0x14) & 0x75;  /* 0x1014f198c */
    *(uint8_t *)(0x101fd2660 + 0xd) = (0x56 & ~ 0x62) | 0x20 ^ 0x5a;  /* 0x1014f19ac */
    *(uint8_t *)(0x101fd2660 + 0xe) = 0x66666664;  /* 0x1014f19b8 */
    *(uint8_t *)(0x101fd2660 + 0xf) = (0x8a | ~ 0x10) & 0x75;  /* 0x1014f19d4 */
    *(uint8_t *)(0x101fd2660 + 0x10) = 0x3b;  /* 0x1014f19f4 */
    *(uint8_t *)(0x101fd2660 + 0x11) = 0x63;  /* 0x1014f1a10 */
    *(uint8_t *)(0x101fd2660 + 0x12) = 0x7b;  /* 0x1014f1a28 */
    *(uint8_t *)(0x101fd2660 + 0x13) = 0x5f;  /* 0x1014f1a3c */
    *(uint8_t *)(0x101fd2660 + 0x14) = 0x75;  /* 0x1014f1a4c */
    *(uint8_t *)(0x101fd2660 + 0x15) = 0x6e;  /* 0x1014f1a5c */
    *(uint8_t *)(0x101fd2660 + 0x16) = 0x7d;  /* 0x1014f1a74 */
    *(uint8_t *)(0x101fd2660 + 0x17) = 0xffffff76;  /* 0x1014f1a80 */
    *(uint8_t *)(0x101fd2660 + 0x18) = 0x61;  /* 0x1014f1a90 */
    *(uint8_t *)(0x101fd2660 + 0x19) = 0x6f;  /* 0x1014f1aa4 */
    *(uint8_t *)(0x101fd2660 + 0x1a) = 0x6e;  /* 0x1014f1ac0 */
    *(uint8_t *)(0x101fd2660 + 0x1b) = 0x7d;  /* 0x1014f1ad4 */
    *(uint8_t *)(0x101fd2660 + 0x1c) = 0x6e;  /* 0x1014f1ae8 */
    *(uint8_t *)(0x101fd2660 + 0x1d) = 0xd3 & (0x2e | ~ 0x42);  /* 0x1014f1b08 */
    *(uint8_t *)(0x101fd2660 + 0x1e) = (0xd4 | ~ 0x4e) & 0x6f;  /* 0x1014f1b24 */
    *(uint8_t *)(0x101fd2660 + 0x1f) = (0x2c | ~ 0xd3) & 0xd3;  /* 0x1014f1b40 */
    *(uint8_t *)(0x101fd25f0) = (0x84 & ~ 0xab) | 0x2b;  /* 0x1014f1b74 */
    *(uint8_t *)(0x101fd25f0 + 0x1) = 0x75;  /* 0x1014f1b84 */
    *(uint8_t *)(0x101fd25f0 + 0x2) = 0x80 | (0x4f & ~ 0xc3);  /* 0x1014f1ba4 */
    *(uint8_t *)(0x101fd25f0 + 0x3) = (0xc6 | ~ 0x4b) & 0x7b;  /* 0x1014f1bc0 */
    *(uint8_t *)(0x101fd25f0 + 0x4) = 0x80 | (0x5c & ~ 0x8c);  /* 0x1014f1be0 */
    *(uint8_t *)(0x101fd25f0 + 0x5) = (0x84 | ~ 0x17) & 0x7f;  /* 0x1014f1bf8 */
    *(uint8_t *)(0x101fd25f0 + 0x6) = 0x69;  /* 0x1014f1c0c */
    *(uint8_t *)(0x101fd25f0 + 0x7) = 0xffffff62;  /* 0x1014f1c28 */
    *(uint8_t *)(0x101fd25f0 + 0x8) = 0x2f;  /* 0x1014f1c38 */
    *(uint8_t *)(0x101fd25f0 + 0x9) = 0x10;  /* 0x1014f1c4c */
    *(uint8_t *)(0x101fd26a0) = 0x63;  /* 0x1014f1c58 */
    *(uint8_t *)(0x101fd26a0 + 0x1) = 0x6f;  /* 0x1014f1c68 */
    *(uint8_t *)(0x101fd26a0 + 0x2) = 0xffffffffffffffee;  /* 0x1014f1c7c */
    *(uint8_t *)(0x101fd26a0 + 0x3) = 0x73;  /* 0x1014f1c8c */
    *(uint8_t *)(0x101fd26a0 + 0x4) = 0xda & (0x2d | ~ 0x58);  /* 0x1014f1cac */
    *(uint8_t *)(0x101fd26a0 + 0x5) = 0x4f;  /* 0x1014f1cc4 */
    *(uint8_t *)(0x101fd26a0 + 0x6) = 0x65;  /* 0x1014f1cd0 */
    *(uint8_t *)(0x101fd26a0 + 0x7) = (0xea & ~ 0x98) | 0x10;  /* 0x1014f1ce4 */
    *(uint8_t *)(0x101fd26a0 + 0x8) = 0x5f;  /* 0x1014f1cf4 */
    *(uint8_t *)(0x101fd26a0 + 0x9) = 0x64;  /* 0x1014f1d04 */
    *(uint8_t *)(0x101fd26a0 + 0xa) = (0xa & ~ 0x6f) | 0x65;  /* 0x1014f1d20 */
    *(uint8_t *)(0x101fd26a0 + 0xb) = 0x70;  /* 0x1014f1d30 */
    *(uint8_t *)(0x101fd26a0 + 0xc) = 0x77;  /* 0x1014f1d48 */
    *(uint8_t *)(0x101fd26a0 + 0xd) = 0x9f & (0x61 | ~ 0xf);  /* 0x1014f1d68 */
    *(uint8_t *)(0x101fd26a0 + 0xe) = 0x6e;  /* 0x1014f1d80 */
    *(uint8_t *)(0x101fd26a0 + 0xf) = 0x56;  /* 0x1014f1da0 */
    *(uint8_t *)(0x101fd26a0 + 0x10) = 0x6e;  /* 0x1014f1dac */
    *(uint8_t *)(0x101fd26a0 + 0x11) = 0x6b;  /* 0x1014f1dc4 */
    *(uint8_t *)(0x101fd26a0 + 0x12) = (0xa6 & ~ 0x8f) | 0x9 ^ 0x50;  /* 0x1014f1de8 */
    *(uint8_t *)(0x101fd26a0 + 0x13) = 0xffffff5f;  /* 0x1014f1df4 */
    *(uint8_t *)(0x101fd26a0 + 0x14) = 0x63;  /* 0x1014f1e00 */
    *(uint8_t *)(0x101fd26a0 + 0x15) = 0x68;  /* 0x1014f1e10 */
    *(uint8_t *)(0x101fd26a0 + 0x16) = 0x61;  /* 0x1014f1e1c */
    *(uint8_t *)(0x101fd26a0 + 0x17) = 0x6f;  /* 0x1014f1e30 */
    *(uint8_t *)(0x101fd26a0 + 0x18) = (0x91 & ~ 0xf6) | 0x66;  /* 0x1014f1e4c */
    *(uint8_t *)(0x101fd26a0 + 0x19) = 0x65;  /* 0x1014f1e58 */
    *(uint8_t *)(0x101fd26a0 + 0x1a) = 0x76;  /* 0x1014f1e6c */
    *(uint8_t *)(0x101fd26a0 + 0x1b) = 0x73 | (0x8c & ~ 0x73);  /* 0x1014f1e8c */
    *(uint8_t *)(0x101fd2566) = 0x43;  /* 0x1014f1ea8 */
    *(uint8_t *)(0x101fd2566 + 0x1) = (0x65 | ~ 0xd9) & 0xdb;  /* 0x1014f1ec4 */
    *(uint8_t *)(0x101fd2566 + 0x2) = (0x7e & ~ 0x0) | 0x0 ^ 0x21;  /* 0x1014f1ee4 */
    *(uint8_t *)(0x101fd2566 + 0x3) = 0x53;  /* 0x1014f1ef0 */
    *(uint8_t *)(0x101fd2566 + 0x4) = (0x28 & ~ 0x3f) | 0x17 ^ 0x5f;  /* 0x1014f1f0c */
    *(uint8_t *)(0x101fd2566 + 0x5) = 0x5d;  /* 0x1014f1f20 */
    *(uint8_t *)(0x101fd2566 + 0x6) = 0xdddddd32;  /* 0x1014f1f2c */
    *(uint8_t *)(0x101fd2566 + 0x7) = (0xc & ~ 0x39) | 0x31;  /* 0x1014f1f44 */
    *(uint8_t *)(0x101fd2566 + 0x8) = (0x23 & ~ 0x15) | 0x14;  /* 0x1014f1f60 */
    *(uint8_t *)(0x101fd2566 + 0x9) = 0x8f;  /* 0x1014f1f78 */
    *(uint8_t *)(0x101fd25d0) = 0x77;  /* 0x1014f1f90 */
    *(uint8_t *)(0x101fd25d0 + 0x1) = (0xfa | ~ 0x60) & 0x65;  /* 0x1014f1fac */
    *(uint8_t *)(0x101fd25d0 + 0x2) = (0x1c & ~ 0x5) | 0x1 ^ 0x7a;  /* 0x1014f1fcc */
    *(uint8_t *)(0x101fd25d0 + 0x3) = (0xeb | ~ 0x5f) & 0x5f;  /* 0x1014f1fe8 */
    *(uint8_t *)(0x101fd25d0 + 0x4) = 0x92 | (0x2d & ~ 0xb7);  /* 0x1014f2000 */
    *(uint8_t *)(0x101fd25d0 + 0x5) = 0xffffff79;  /* 0x1014f200c */
    *(uint8_t *)(0x101fd25d0 + 0x6) = (0xad & ~ 0x67) | 0x42 ^ 0x9c;  /* 0x1014f2030 */
    *(uint8_t *)(0x101fd25d0 + 0x7) = 0xfa & (0x97 | ~ 0xf2);  /* 0x1014f204c */
    *(uint8_t *)(0x101fd25d0 + 0x8) = (0xb7 & ~ 0x75) | 0x40 ^ 0xb0;  /* 0x1014f206c */
    *(uint8_t *)(0x101fd25d0 + 0x9) = (0xed & ~ 0x84) | 0x0;  /* 0x1014f2088 */
    *(uint8_t *)(0x101fd25d0 + 0xa) = (0x86 & ~ 0xe0) | 0x60;  /* 0x1014f20a4 */
    *(uint8_t *)(0x101fd25d0 + 0xb) = 0x79;  /* 0x1014f20b0 */
    *(uint8_t *)(0x101fd25d0 + 0xc) = 0x53;  /* 0x1014f20bc */
    *(uint8_t *)(0x101fd25d0 + 0xd) = 0x7b;  /* 0x1014f20d4 */
    *(uint8_t *)(0x101fd25d0 + 0xe) = (0xad & ~ 0xd6) | 0x52 ^ 0x1c;  /* 0x1014f20ec */
    *(uint8_t *)(0x101fd25d0 + 0xf) = (0x51 & ~ 0x28) | 0x28 ^ 0x17;  /* 0x1014f2110 */
    *(uint8_t *)(0x101fd25d0 + 0x10) = 0xa2;  /* 0x1014f2128 */
    *(uint8_t *)(0x101fd25d0 + 0x11) = 0x74;  /* 0x1014f2138 */
    *(uint8_t *)(0x101fd25d0 + 0x12) = (0x65 & ~ 0x10) | 0x10;  /* 0x1014f214c */
    *(uint8_t *)(0x101fd25d0 + 0x13) = 0x72;  /* 0x1014f2158 */
    *(uint8_t *)(0x101fd25d0 + 0x14) = 0x67;  /* 0x1014f216c */
    *(uint8_t *)(0x101fd25d0 + 0x15) = 0x0;  /* 0x1014f217c */
    *(uint8_t *)(0x101fd2620) = 0x9999992f;  /* 0x1014f2190 */
    *(uint8_t *)(0x101fd2620 + 0x1) = 0x53;  /* 0x1014f21a0 */
    *(uint8_t *)(0x101fd2620 + 0x2) = (0x5d & ~ 0x8a) | 0x82 ^ 0xae;  /* 0x1014f21c0 */
    *(uint8_t *)(0x101fd2620 + 0x3) = (0x4a & ~ 0xfe) | 0xb4 ^ 0xffffffc7;  /* 0x1014f21dc */
    *(uint8_t *)(0x101fd2620 + 0x4) = 0x74;  /* 0x1014f21f0 */
    *(uint8_t *)(0x101fd2620 + 0x5) = 0x65;  /* 0x1014f2200 */
    *(uint8_t *)(0x101fd2620 + 0x6) = (0xf4 | ~ 0x66) & 0x6f;  /* 0x1014f2220 */
    *(uint8_t *)(0x101fd2620 + 0x7) = (0x51 & ~ 0x7e) | 0x2e;  /* 0x1014f2234 */
    *(uint8_t *)(0x101fd2620 + 0x8) = 0x4c;  /* 0x1014f2244 */
    *(uint8_t *)(0x101fd2620 + 0x9) = 0x69;  /* 0x1014f2250 */
    *(uint8_t *)(0x101fd2620 + 0xa) = 0x72;  /* 0x1014f2264 */
    *(uint8_t *)(0x101fd2620 + 0xb) = 0x72;  /* 0x1014f2274 */
    *(uint8_t *)(0x101fd2620 + 0xc) = (0x65 & ~ 0x4) | 0x0;  /* 0x1014f2288 */
    *(uint8_t *)(0x101fd2620 + 0xd) = 0xfffffffffffffff3;  /* 0x1014f229c */
    *(uint8_t *)(0x101fd2620 + 0xe) = 0x79;  /* 0x1014f22a8 */
    *(uint8_t *)(0x101fd2620 + 0xf) = 0x2f;  /* 0x1014f22b8 */
    *(uint8_t *)(0x101fd2620 + 0x10) = 0x0;  /* 0x1014f22c4 */
    *(uint8_t *)(0x101fd2590) = 0x53;  /* 0x1014f22d4 */
    *(uint8_t *)(0x101fd2590 + 0x1) = 0x75;  /* 0x1014f22ec */
    *(uint8_t *)(0x101fd2590 + 0x2) = 0x10 | (0xaf & ~ 0x33);  /* 0x1014f2304 */
    *(uint8_t *)(0x101fd2590 + 0x3) = (0x10 & ~ 0x5b) | 0x4b;  /* 0x1014f231c */
    *(uint8_t *)(0x101fd2590 + 0x4) = 0xa4;  /* 0x1014f2334 */
    *(uint8_t *)(0x101fd2590 + 0x5) = 0x97;  /* 0x1014f234c */
    *(uint8_t *)(0x101fd2590 + 0x6) = (0xe4 & ~ 0xa7) | 0x3;  /* 0x1014f2364 */
    *(uint8_t *)(0x101fd2590 + 0x7) = (0x30 & ~ 0x42) | 0x42;  /* 0x1014f237c */
    *(uint8_t *)(0x101fd2590 + 0x8) = 0x65;  /* 0x1014f2388 */
    *(uint8_t *)(0x101fd2590 + 0x9) = 0x71;  /* 0x1014f239c */
    *(uint8_t *)(0x101fd2590 + 0xa) = 0x74;  /* 0x1014f23ac */
    *(uint8_t *)(0x101fd2590 + 0xb) = 0x6d;  /* 0x1014f23c0 */
    *(uint8_t *)(0x101fd2590 + 0xc) = 0x28 | (0x84 & ~ 0x2c);  /* 0x1014f23e0 */
    *(uint8_t *)(0x101fd2590 + 0xd) = 0x69;  /* 0x1014f23ec */
    *(uint8_t *)(0x101fd2590 + 0xe) = 0x75;  /* 0x1014f2400 */
    *(uint8_t *)(0x101fd2590 + 0xf) = 0x79;  /* 0x1014f2414 */
    *(uint8_t *)(0x101fd2590 + 0x10) = 0x4c;  /* 0x1014f2428 */
    *(uint8_t *)(0x101fd2590 + 0x11) = 0x7;  /* 0x1014f2448 */
    *(uint8_t *)(0x101fd2590 + 0x12) = (0x63 & ~ 0x17) | 0x14;  /* 0x1014f2460 */
    *(uint8_t *)(0x101fd2590 + 0x13) = 0x77777761;  /* 0x1014f246c */
    *(uint8_t *)(0x101fd2590 + 0x14) = 0x69;  /* 0x1014f2488 */
    *(uint64_t *)(frame + 0x854) = ((0xfbe1f941 & ~ 0x933338d8) << 0x1 - 0x68d2c199 < 0xa4cfe653 ? 1 : 0);  /* 0x1014f248c */
    if (((0xfbe1f941 & ~ 0x933338d8) << 0x1 - 0x68d2c199 < 0xa4cfe653 ) goto L_1014f24a0;  /* 0x1014f249c */
    goto L_1014f1854;  /* 0x1014f249c */
    *(uint64_t *)(frame + 0x834) = ((0x747cc2f6 / 0x23060c56) + 0x86506c8b ^ 0x3d3938a2 + 0x30724e7d > 0xb215818a ? 1 : 0);  /* 0x1014f24e8 */
    if (((0x747cc2f6 / 0x23060c56) + 0x86506c8b ^ 0x3d3938a2 + 0x30724e7d > 0xb215818a ) goto L_1014f268c;  /* 0x1014f24f8 */
    goto L_1014f24fc;  /* 0x1014f24f8 */
    *(uint64_t *)(0x1020f5d24) = 0x1;  /* 0x1014f2508 */
    uint64_t v8_2584 = (sp - 0x3) - 0xe0 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2584 */
    uint64_t v8_2604 = (v8_2584 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2604 */
    uint64_t v8_2684 = (v8_2604 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0 - 0x20 - 0x10 - 0x10 - 0x10;  /* 0x1014f2684 */
    /* 0x1014f26a8: umull x8, w8, w9 */
    *(uint64_t *)(0x1020f5d24) = 0x1;  /* 0x1014f26fc */
    *(uint64_t *)(frame + 0x168) = v8_2684 - 0xe0;  /* 0x1014f2704 */
    *(uint64_t *)(frame + 0xf8) = (v8_2684 - 0xe0) - 0x10;  /* 0x1014f2710 */
    *(uint64_t *)(frame + 0x190) = (v8_2684 - 0xe0) - 0x10 - 0x10;  /* 0x1014f271c */
    *(uint64_t *)(frame + 0x118) = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10;  /* 0x1014f2728 */
    *(uint64_t *)(frame + 0x110) = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2734 */
    *(uint64_t *)(frame + 0xf0) = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2740 */
    *(uint64_t *)(frame + 0xe8) = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f274c */
    *(uint64_t *)(frame + 0x108) = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2758 */
    *(uint64_t *)(frame + 0x100) = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2764 */
    *(uint64_t *)(frame + 0x160) = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2770 */
    *(uint64_t *)(frame + 0x158) = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f277c */
    *(uint64_t *)(frame + 0x138) = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2788 */
    *(uint64_t *)(frame + 0x130) = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2794 */
    *(uint64_t *)(frame + 0x188) = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f27a0 */
    *(uint64_t *)(frame + 0x180) = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f27ac */
    uint64_t v8_27b4 = (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f27b4 */
    *(uint64_t *)(frame + 0x128) = v8_27b4;  /* 0x1014f27b8 */
    *(uint64_t *)(frame + 0x120) = v8_27b4 - 0x10;  /* 0x1014f27c4 */
    *(uint64_t *)(frame + 0x150) = (v8_27b4 - 0x10) - 0x10;  /* 0x1014f27d0 */
    *(uint64_t *)(frame + 0x170) = (v8_27b4 - 0x10) - 0x10 - 0x10;  /* 0x1014f27dc */
    *(uint64_t *)(frame + 0x140) = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10;  /* 0x1014f27e8 */
    *(uint64_t *)(frame + 0x148) = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f27f4 */
    *(uint64_t *)(frame + 0x178) = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2800 */
    uint64_t v20_2850 = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2850 */
    uint64_t v30_28d0 = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0 - 0x20 - 0x10 - 0x10 - 0x10;  /* 0x1014f28d0 */
    *(uint64_t *)(frame + 0x824) = 0x1;  /* 0x1014f28d8 */
    goto L_1014f28f0;  /* dispatch[1] */  /* 0x1014f28ec */
    *(uint64_t *)(frame + 0x40) = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20;  /* 0x1014f28f4 */
    *(uint64_t *)(frame + 0x48) = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30;  /* 0x1014f28f4 */
    *(uint64_t *)(frame + 0xc0) = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20;  /* 0x1014f28f8 */
    *(uint64_t *)(frame + 0xc8) = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80;  /* 0x1014f28f8 */
    *(uint64_t *)(frame + 0x20) = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2900 */
    *(uint64_t *)(frame + 0x28) = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10;  /* 0x1014f2900 */
    *(uint64_t *)(frame + 0xb0) = (v20_2850 - 0x10) - 0x20;  /* 0x1014f2908 */
    *(uint64_t *)(frame + 0xb8) = v30_28d0;  /* 0x1014f2908 */
    *(uint64_t *)(frame + 0x68) = v20_2850 - 0x10;  /* 0x1014f290c */
    *(uint64_t *)(frame + 0x70) = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10;  /* 0x1014f290c */
    *(uint64_t *)(frame + 0x78) = (v20_2850 - 0x10) - 0x20 - 0x10;  /* 0x1014f2910 */
    *(uint64_t *)(frame + 0x80) = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20;  /* 0x1014f2910 */
    *(uint64_t *)(frame + 0x58) = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10;  /* 0x1014f2914 */
    *(uint64_t *)(frame + 0x60) = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20;  /* 0x1014f2914 */
    *(uint64_t *)(frame + 0x50) = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10;  /* 0x1014f2918 */
    *(uint64_t *)(frame + 0x98) = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0 - 0x20 - 0x10 - 0x10;  /* 0x1014f2924 */
    *(uint64_t *)(frame + 0xa0) = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0 - 0x20 - 0x10;  /* 0x1014f2924 */
    *(uint64_t *)(frame + 0xa8) = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0;  /* 0x1014f2928 */
    *(uint64_t *)(frame + 0x814) = (a0 == 0x0 ? 1 : 0);  /* 0x1014f2938 */
    if ((a0 == 0x0 ) goto L_1014ff7b8;  /* 0x1014f2950 */
    goto L_1014f2954;  /* 0x1014f2950 */
    uint64_t v17_299c = ((0x878c5326 & ~ (0x8392255 & ~ 0xa7b30042 - 0xb7c3446c)) | (0x8392255 & ~ 0xa7b30042 - 0xb7c3446c) & ~ 0x878c5326 == 0x4ae928ac ? 1 : 0);  /* 0x1014f299c */
    *(uint64_t *)(frame + 0x804) = v17_299c;  /* 0x1014f29a0 */
    goto *(dispatch_102001ce0[v17_299c]);  /* table 102001ce0, 64 entries; first: 0x1014ff748, 0x1014ff740, 0x1014ff740, 0x1014ff7b8, 0x1014fce8c, 0x1014fce8c ... */  /* 0x1014f29b0 */
    /* 0x1014f29b8: fmov w11, s0 */
    *(uint64_t *)(frame + 0x3604) = 0x0;  /* 0x1014f29cc */
    goto *(*(uint64_t *)((*(uint64_t *)(v30_28d0 + 0x33e0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014f29dc */
    *(uint64_t *)(frame + 0x35f4) = ((0x29801000 & ~ (0x510c09fd / 0xec7a3299)) | ~ 0xb9a89208 * 0x8e69ef4a > 0xe90ad5f6 ? 1 : 0);  /* 0x1014f2a3c */
    uint64_t v3_2a44 = *(uint64_t *)((*(uint64_t *)(v30_28d0 + 0x33d0)) + ((0x29801000 & ~ (0x510c09fd / 0xec7a3299)) | ~ 0xb9a89208 * 0x8e69ef4a > 0xe90ad5f6 ? 1 : 0));  /* 0x1014f2a44 */
    goto *(v3_2a44);  /* unresolved indirect jump */  /* 0x1014f2a4c */
    uint64_t v17_2a74 = (0x3651803c / 0xa2911410) & ~ (0x144a6edc ^ (0x3651803c / 0xa2911410)) | 0x4ce498ce & ~ (0x3651803c / 0xa2911410) & ~ (0x144a6edc ^ (0x3651803c / 0xa2911410)) ^ 0x4ce498ce;  /* 0x1014f2a74 */
    *(uint64_t *)(frame + 0x35e4) = ((v17_2a74 ^ 0x6bdc12cf) > 0x6325e724 ? 1 : 0);  /* 0x1014f2a98 */
    uint64_t v17_2aa4 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2aa4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v30_28d0 + 0x33c0)) + ((v17_2a74 ^ 0x6bdc12cf) > 0x6325e724 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f2aa8 */
    uint64_t v26_2aac = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2aac */
    /* 0x1014f2ab0: fmov w11, s1 */
    uint64_t v11_2ab4 = 0x4ce498ce & (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78));  /* 0x1014f2ab4 */
    uint64_t v17_2ab8 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2ab8 */
    *(uint64_t *)(frame + 0x35d4) = (v11_2ab4 > v17_2ab8 ? 1 : 0);  /* 0x1014f2ac4 */
    uint64_t v17_2ad0 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2ad0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v30_28d0 + 0x33b0)) + (v11_2ab4 > v17_2ab8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f2ad4 */
    uint64_t v11_2ad8 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2ad8 */
    uint64_t v2_2ae0 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2ae0 */
    uint64_t v3_2ae8 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2ae8 */
    uint64_t v5_2b00 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2b00 */
    uint64_t v4_2b24 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2b24 */
    uint64_t v5_2b2c = 0x8b10000 & ~ (0x639a0000 & ~ 0x904bd2a6) | (0x904bd2a6 & ~ 0x639a0000) ^ (0x639a0000 & ~ 0x6ac4809c) | (0x6ac4809c & ~ 0x639a0000);  /* 0x1014f2b2c */
    uint64_t v6_2b30 = (0x639a0000 & ~ 0x904bd2a6) | (0x904bd2a6 & ~ 0x639a0000) ^ (0x639a0000 & ~ 0x6ac4809c) | (0x6ac4809c & ~ 0x639a0000) & ~ 0x8b10000;  /* 0x1014f2b30 */
    uint64_t v6_2b38 = (0x639a0000 & ~ 0x904bd2a6) | (0x904bd2a6 & ~ 0x639a0000) ^ (0x639a0000 & ~ 0x6ac4809c) | (0x6ac4809c & ~ 0x639a0000) & 0x8b10000;  /* 0x1014f2b38 */
    uint64_t v17_2b3c = (0x639a0000 & ~ 0x904bd2a6) | (0x904bd2a6 & ~ 0x639a0000) ^ (0x639a0000 & ~ 0x6ac4809c) | (0x6ac4809c & ~ 0x639a0000) | 0x8b10000;  /* 0x1014f2b3c */
    uint64_t v4_2b44 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2b44 */
    /* 0x1014f2b4c: umull x17, w17, w4 */
    uint64_t v17_2b50 = (v17_2b3c madd v6_2b38) >> (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78));  /* 0x1014f2b50 */
    uint64_t v4_2b54 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2b54 */
    uint64_t v4_2b60 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2b60 */
    *(uint64_t *)(frame + 0x35c4) = ((v17_2b50 | 0x76460000) < 0x3a8d0000 ? 1 : 0);  /* 0x1014f2b70 */
    uint64_t v7_2b74 = sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78));  /* 0x1014f2b74 */
    uint64_t v17_2b80 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2b80 */
    goto *(*(uint64_t *)((*(uint64_t *)(v30_28d0 + 0x33a0)) + ((v17_2b50 | 0x76460000) < 0x3a8d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f2b84 */
    /* indirect call through *(uint64_t *)(v8_27b4) */  /* 0x1014f2b90 */
    _getpid();  /* 0x1014f2b94 */
    uint64_t v10_2bac = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2bac */
    uint64_t v9_2bbc = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2bbc */
    uint64_t v9_2bc8 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2bc8 */
    *(uint64_t *)(frame + 0x2b54) = ((0x3d48eef8 | ~ 0x8246afe9 + 0xc2b7afe9) ^ 0x94ba0000 < 0xde430000 ? 1 : 0);  /* 0x1014f2bd8 */
    uint64_t v9_2bdc = sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78));  /* 0x1014f2bdc */
    uint64_t v8_2be4 = *(uint64_t *)((*(uint64_t *)(v9_2bdc + 0x2930)) + ((0x3d48eef8 | ~ 0x8246afe9 + 0xc2b7afe9) ^ 0x94ba0000 < 0xde430000 ? 1 : 0));  /* 0x1014f2be4 */
    uint64_t v17_2be8 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2be8 */
    goto *(v8_2be4);  /* unresolved indirect jump */  /* 0x1014f2bec */
    uint64_t v9_2c04 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2c04 */
    uint64_t v10_2c10 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2c10 */
    uint64_t v9_2c24 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2c24 */
    /* 0x1014f2c2c: umull x8, w8, w9 */
    uint64_t v8_2c30 = 0xfffb06e2 >> (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78));  /* 0x1014f2c30 */
    uint64_t v9_2c34 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2c34 */
    *(uint64_t *)(frame + 0x2b44) = (v8_2c30 > 0xa3510000 ? 1 : 0);  /* 0x1014f2c44 */
    uint64_t v9_2c48 = sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78));  /* 0x1014f2c48 */
    uint64_t v17_2c54 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2c54 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_2c48 + 0x2920)) + (v8_2c30 > 0xa3510000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f2c58 */
    uint64_t v8_2c60 = (0 > (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78)) ? 1 : 0);  /* 0x1014f2c60 */
    *(uint64_t *)(frame + 0x2b34) = v8_2c60;  /* 0x1014f2c64 */
    uint64_t v9_2c68 = sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78));  /* 0x1014f2c68 */
    uint64_t v17_2c74 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2c74 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_2c68 + 0x2910)) + v8_2c60));  /* unresolved indirect jump */  /* 0x1014f2c78 */
    uint64_t v9_2c90 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2c90 */
    /* 0x1014f2c98: umull x8, w8, w9 */
    uint64_t v8_2c9c = 0x12d2940d2 >> (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78));  /* 0x1014f2c9c */
    uint64_t v9_2ca0 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2ca0 */
    uint64_t v10_2cb0 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2cb0 */
    uint64_t v9_2cc4 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2cc4 */
    *(uint64_t *)(frame + 0x2b24) = ((v8_2c9c | 0xb07c0000) & 0x5d6a0000 | ~ (v8_2c9c | 0xb07c0000) | ~ 0x5d6a0000 < 0x4eed0000 ? 1 : 0);  /* 0x1014f2cd4 */
    uint64_t v9_2cf4 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2cf4 */
    uint64_t v9_2d00 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2d00 */
    uint64_t v9_2d0c = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2d0c */
    uint64_t v9_2d18 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2d18 */
    *(uint64_t *)(frame + 0x2b14) = 0x1;  /* 0x1014f2d28 */
    uint64_t v9_2d2c = sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78));  /* 0x1014f2d2c */
    uint64_t v17_2d38 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2d38 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_2d2c + 0x28f0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f2d3c */
    uint64_t v1_2d40 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2d40 */
    _kill(0, v1_2d40, 0x5a0e0000);  /* 0x1014f2d44 */
    uint64_t v8_2d48 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2d48 */
    *(uint64_t *)(frame + 0x2b04) = v8_2d48;  /* 0x1014f2d4c */
    uint64_t v8_2d50 = sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78));  /* 0x1014f2d50 */
    uint64_t v17_2d5c = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78);  /* 0x1014f2d5c */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_2d50 + 0x28e0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014f2d60 */
    uint64_t v8_2d68 = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 + 0x78) + 0x1018eb000;  /* 0x1014f2d68 */
    *(uint64_t *)(v8_27b4 - 0x10) = *(uint32_t *)(v8_2d68);  /* 0x1014f2d74 */
    uint64_t v8_2db0 = (0x30360000 | ~ 0xc45d5957 + 0xc45d5957) + (*(uint32_t *)(v8_2d68)) + 0x896b0000 - (0x30360000 | ~ 0xc45d5957 + 0xc45d5957) + (*(uint32_t *)(v8_2d68)) & 0x896b0000;  /* 0x1014f2db0 */
    *(uint64_t *)(v8_27b4 - 0x10) = *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000);  /* 0x1014f2df0 */
    *(uint64_t *)(frame + 0x2af4) = ((v8_2db0 - 0xe04f0000) + 0x11f180000 > 0x3fcd0000 ? 1 : 0);  /* 0x1014f2df4 */
    uint64_t v8_2e00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x28d0)) + ((v8_2db0 - 0xe04f0000) + 0x11f180000 > 0x3fcd0000 ? 1 : 0));  /* 0x1014f2e00 */
    goto *(v8_2e00);  /* unresolved indirect jump */  /* 0x1014f2e08 */
    uint64_t v8_2e4c = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & ~ 0xffffffff6a6f471d | (0xffffffff6a6f471d & ~ (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1014f2e4c */
    uint64_t v10_2e50 = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & ~ 0xc5160000 | (0xc5160000 & ~ (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1014f2e50 */
    *(uint64_t *)(frame + 0x2ad4) = ((v8_2e4c ^ v10_2e50) | ~ (0xffffffff6a6f471d | ~ 0xc5160000) + 0x94870000 > 0xcf840000 ? 1 : 0);  /* 0x1014f2e7c */
    uint64_t v8_2eac = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 + (0x145cc0d5a & ~ v20_2850) - (v20_2850 & ~ 0x145cc0d5a);  /* 0x1014f2eac */
    *(uint64_t *)(frame + 0x2ac4) = (v8_2eac > 0xb4f80000 ? 1 : 0);  /* 0x1014f2ec0 */
    uint64_t v8_2ecc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x28a0)) + (v8_2eac > 0xb4f80000 ? 1 : 0));  /* 0x1014f2ecc */
    goto *(v8_2ecc);  /* unresolved indirect jump */  /* 0x1014f2ed4 */
    _nanosleep(v8_27b4 - 0x10, v8_27b4 - 0x10, 0x5a0e0000);  /* 0x1014f2ee0 */
    *(uint64_t *)(frame + 0x2ab4) = 0x0;  /* 0x1014f2f3c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2890)) + 0x0));  /* unresolved indirect jump */  /* 0x1014f2f50 */
    uint64_t v10_2f70 = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & ~ (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2f70 */
    uint64_t v11_2f74 = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & ~ (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2f74 */
    uint64_t v8_2f78 = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 & ~ (0x75b29990 / 0x7ba0ca0) | (0x75b29990 / 0x7ba0ca0) & ~ (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2f78 */
    uint64_t v9_2f84 = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10 & ~ (v8_2f78 ^ (v10_2f70 | v11_2f74));  /* 0x1014f2f84 */
    uint64_t v8_2f8c = (v8_2f78 ^ (v10_2f70 | v11_2f74)) & ~ (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x1014f2f8c */
    *(uint64_t *)(frame + 0x2aa4) = ((0x15700000 | ~ (v9_2f84 & ~ v8_2f8c)) > 0xc2bb0000 ? 1 : 0);  /* 0x1014f2fb0 */
    uint64_t v8_2fbc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2880)) + ((0x15700000 | ~ (v9_2f84 & ~ v8_2f8c)) > 0xc2bb0000 ? 1 : 0));  /* 0x1014f2fbc */
    goto *(v8_2fbc);  /* unresolved indirect jump */  /* 0x1014f2fc4 */
    *(uint64_t *)(frame + 0x2a94) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f2fd0 */
    uint64_t v8_2fdc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2870)) + (0 == (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f2fdc */
    goto *(v8_2fdc);  /* unresolved indirect jump */  /* 0x1014f2fe4 */
    ___error(0, v8_27b4 - 0x10, 0x5a0e0000);  /* 0x1014f2fe8 */
    /* 0x1014f3028: umull x8, w8, w9 */
    uint64_t v8_302c = (0xdcc80000 & ~ 0x2c18933a) | (0x2c18933a & ~ 0xdcc80000) - 0x654c0000 >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000));  /* 0x1014f302c */
    *(uint64_t *)(frame + 0x2a84) = (v8_302c != 0x827f0000 ? 1 : 0);  /* 0x1014f3040 */
    uint64_t v8_304c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2860)) + (v8_302c != 0x827f0000 ? 1 : 0));  /* 0x1014f304c */
    goto *(v8_304c);  /* unresolved indirect jump */  /* 0x1014f3054 */
    uint64_t v8_307c = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 & ~ 0xf057c320 | (0xf057c320 & ~ (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10);  /* 0x1014f307c */
    uint64_t v11_3080 = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 & ~ 0xc4d5f5e6 | (0xc4d5f5e6 & ~ (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10);  /* 0x1014f3080 */
    *(uint64_t *)(frame + 0x2a74) = ((v8_307c ^ v11_3080) | ~ (0xf057c320 | ~ 0xc4d5f5e6) + 0x702b0000 | 0xdbf00000 + 0x5d430000 < 0x8acf0000 ? 1 : 0);  /* 0x1014f30c8 */
    uint64_t v9_30d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2850)) + ((v8_307c ^ v11_3080) | ~ (0xf057c320 | ~ 0xc4d5f5e6) + 0x702b0000 | 0xdbf00000 + 0x5d430000 < 0x8acf0000 ? 1 : 0));  /* 0x1014f30d4 */
    goto *(v9_30d4);  /* unresolved indirect jump */  /* 0x1014f30dc */
    *(uint64_t *)(frame + 0x2a64) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f30e8 */
    uint64_t v8_30f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2840)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f30f4 */
    goto *(v8_30f4);  /* unresolved indirect jump */  /* 0x1014f30fc */
    *(uint64_t *)(frame + 0x2a54) = ((0x60540000 & ~ 0x75eb823e) | (0x75eb823e & ~ 0x60540000) & 0x627a0000 > 0x1ab0000 ? 1 : 0);  /* 0x1014f3150 */
    uint64_t v9_3168 = 0x174f7c30a4fc1cde ^ (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10;  /* 0x1014f3168 */
    uint64_t v8_316c = 0x174f7c30a4fc1cde | (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x10;  /* 0x1014f316c */
    *(uint64_t *)(frame + 0x2a44) = ((v8_316c & ~ v9_3168) & 0x773c0000 + v26_2aac - 0x35290000 - v26_2aac > 0x2e860000 ? 1 : 0);  /* 0x1014f31a4 */
    uint64_t v8_31b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2820)) + ((v8_316c & ~ v9_3168) & 0x773c0000 + v26_2aac - 0x35290000 - v26_2aac > 0x2e860000 ? 1 : 0));  /* 0x1014f31b0 */
    goto *(v8_31b0);  /* unresolved indirect jump */  /* 0x1014f31b8 */
L_1014f31c0:;
    *(uint64_t *)(frame + 0x29f4) = *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000);  /* 0x1014f31d8 */
    /* 0x1014f3200: umull x14, w14, w12 */
    uint64_t v15_3210 = (0xfbbdb94a / 0xaae930e0) >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) & ~ 0x221e0000 * (0x221e0000 & ~ (0xfbbdb94a / 0xaae930e0) >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)));  /* 0x1014f3210 */
    uint64_t v14_321c = (0xfbbdb94a / 0xaae930e0) >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) | 0x221e0000 madd (0xfbbdb94a / 0xaae930e0) >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) & 0x221e0000;  /* 0x1014f321c */
    *(uint64_t *)(frame + 0x29e4) = ((v14_321c | 0x899c0000) madd (v14_321c & 0x899c0000) > 0xc0a90000 ? 1 : 0);  /* 0x1014f3244 */
    uint64_t v14_3250 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x27c0)) + ((v14_321c | 0x899c0000) madd (v14_321c & 0x899c0000) > 0xc0a90000 ? 1 : 0));  /* 0x1014f3250 */
    goto *(v14_3250);  /* unresolved indirect jump */  /* 0x1014f3258 */
    *(uint64_t *)(frame + 0x29d4) = (v8_2684 - 0xe0) - 0x10 - 0x10;  /* 0x1014f3260 */
    uint64_t v8_326c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x27b0)) + (v8_2684 - 0xe0) - 0x10 - 0x10);  /* 0x1014f326c */
    goto *(v8_326c);  /* unresolved indirect jump */  /* 0x1014f3274 */
    *(uint64_t *)(frame + 0x29c4) = ((0x15e3cf9cd & ~ 0x1163cf9cd) - 0x8e010000 == 0x42550000 ? 1 : 0);  /* 0x1014f32bc */
    *(uint64_t *)(frame + 0x29b4) = 0x1;  /* 0x1014f3308 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2790)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f331c */
    _objc_end_catch(0, v8_27b4 - 0x10, 0x5a0e0000);  /* 0x1014f3320 */
    goto L_1014ff5d0;  /* 0x1014f3324 */
L_1014f3328:;
    uint64_t t_3328 = sub_1001850e0(0, v8_27b4 - 0x10, 0x5a0e0000, 0x18280000, *(uint64_t *)((*(uint64_t *)(v30_28d0 + 0x33a0)) + ((v17_2b50 | 0x76460000) < 0x3a8d0000 ? 1 : 0)), v6_2b30 * v5_2b2c);  /* 0x1014f3328 */
    *(uint64_t *)(frame + 0x1884) = 0;  /* 0x1014f3344 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1660)));  /* unresolved indirect jump */  /* 0x1014f3358 */
    *(uint64_t *)(frame + 0x3454) = 0x1;  /* 0x1014f33a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x3230)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f33c0 */
    uint64_t v17_33dc = (t_3328 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2790) - 0x102738182)) | (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2790) - 0x102738182) & ~ t_3328;  /* 0x1014f33dc */
    *(uint64_t *)(frame + 0x3444) = ((v17_33dc | 0xc4040000) < 0xad410000 ? 1 : 0);  /* 0x1014f33fc */
    uint64_t v4_3408 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x3220)) + ((v17_33dc | 0xc4040000) < 0xad410000 ? 1 : 0));  /* 0x1014f3408 */
    goto *(v4_3408);  /* unresolved indirect jump */  /* 0x1014f3410 */
    uint64_t v17_342c = (t_3328 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2790) - 0x102738182)) | (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2790) - 0x102738182) & ~ t_3328;  /* 0x1014f342c */
    *(uint64_t *)(frame + 0x3444) = ((v17_342c | 0xc4040000) < 0xad410000 ? 1 : 0);  /* 0x1014f344c */
    uint64_t v4_3458 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x3220)) + ((v17_342c | 0xc4040000) < 0xad410000 ? 1 : 0));  /* 0x1014f3458 */
    goto *(v4_3458);  /* unresolved indirect jump */  /* 0x1014f3460 */
    uint64_t v17_3468 = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2790)) + 0x1)) == (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f3468 */
    *(uint64_t *)(frame + 0x3434) = v17_3468;  /* 0x1014f346c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x3210)) + v17_3468));  /* unresolved indirect jump */  /* 0x1014f3480 */
    *(uint64_t *)(frame + 0x3424) = ((0xb8b010b0 / 0x4fcabad7) - 0x4914b028 & ~ (v14_321c & 0x899c0000) + 0x39840000 > 0x2dce0000 ? 1 : 0);  /* 0x1014f34c4 */
    uint64_t v2_34d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x3200)) + ((0xb8b010b0 / 0x4fcabad7) - 0x4914b028 & ~ (v14_321c & 0x899c0000) + 0x39840000 > 0x2dce0000 ? 1 : 0));  /* 0x1014f34d0 */
    goto *(v2_34d0);  /* unresolved indirect jump */  /* 0x1014f34d8 */
    uint64_t v17_3514 = (0x311f11ca6e5793 & (0x5b14ff6a | ~ 0xc9dcb0b9) * (0x5b14ff6a & ~ 0xc9dcb0b9)) & ~ (0x311f11ca6e5793 & ~ (0x5b14ff6a | ~ 0xc9dcb0b9) * (0x5b14ff6a & ~ 0xc9dcb0b9));  /* 0x1014f3514 */
    uint64_t v4_3544 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x101fd2000) + *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2790)) + 0x1));  /* 0x1014f3544 */
    *(uint64_t *)(frame + 0x3414) = ((v17_3514 madd 0xe8b10000) > 0xcab00000 ? 1 : 0);  /* 0x1014f3550 */
    uint64_t v2_3558 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x31f0)) + ((v17_3514 madd 0xe8b10000) > 0xcab00000 ? 1 : 0));  /* 0x1014f3558 */
    goto *(v2_3558);  /* unresolved indirect jump */  /* 0x1014f3560 */
    uint64_t v12_3568 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2790)) + 0x1)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000));  /* 0x1014f3568 */
    *(uint64_t *)(frame + 0x3404) = ((v6_2b30 * v5_2b2c) == v4_3544 ? 1 : 0);  /* 0x1014f3574 */
    uint64_t v4_357c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x31e0)) + ((v6_2b30 * v5_2b2c) == v4_3544 ? 1 : 0));  /* 0x1014f357c */
    goto *(v4_357c);  /* unresolved indirect jump */  /* 0x1014f3588 */
    *(uint64_t *)(frame + 0x33e4) = ((0x14646a18e & ~ 0x101fd7000) - (0x101fd7000 & ~ 0x14646a18e) != 0x7260000 ? 1 : 0);  /* 0x1014f35cc */
    uint64_t v12_35d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x31c0)) + ((0x14646a18e & ~ 0x101fd7000) - (0x101fd7000 & ~ 0x14646a18e) != 0x7260000 ? 1 : 0));  /* 0x1014f35d8 */
    goto *(v12_35d8);  /* unresolved indirect jump */  /* 0x1014f35e0 */
    uint64_t v13_35ec = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x101fd2000) + *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000));  /* 0x1014f35ec */
    *(uint64_t *)(frame + 0x33d4) = *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000);  /* 0x1014f3600 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x31b0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014f3614 */
    uint64_t v13_3620 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x101fd2000) + *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000));  /* 0x1014f3620 */
    *(uint64_t *)(frame + 0x33d4) = *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000);  /* 0x1014f3634 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x31b0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014f3648 */
    *(uint64_t *)(frame + 0x33c4) = (0x4914b028 == v13_3620 ? 1 : 0);  /* 0x1014f3654 */
    uint64_t v13_3660 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x31a0)) + (0x4914b028 == v13_3620 ? 1 : 0));  /* 0x1014f3660 */
    goto *(v13_3660);  /* unresolved indirect jump */  /* 0x1014f3670 */
    uint64_t v12_3678 = ((*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f3678 */
    *(uint64_t *)(frame + 0x33f4) = v12_3678;  /* 0x1014f367c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x31d0)) + v12_3678));  /* unresolved indirect jump */  /* 0x1014f3690 */
    /* indirect call through *(uint64_t *)(v20_2850 - 0x10) */  /* 0x1014f36a8 */
    uint64_t v8_36b8 = ((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 == (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f36b8 */
    *(uint64_t *)(frame + 0x3094) = v8_36b8;  /* 0x1014f36bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2e70)) + v8_36b8));  /* unresolved indirect jump */  /* 0x1014f36d0 */
    *(uint64_t *)(frame + 0x3084) = ((0x59ca0000 & ~ 0x77ffd75d) | (0x77ffd75d & ~ 0x59ca0000) ^ 0x21c30000 + 0x6e6c0000 & 0x3c590000 > 0x36a10000 ? 1 : 0);  /* 0x1014f3730 */
    uint64_t v8_373c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2e60)) + ((0x59ca0000 & ~ 0x77ffd75d) | (0x77ffd75d & ~ 0x59ca0000) ^ 0x21c30000 + 0x6e6c0000 & 0x3c590000 > 0x36a10000 ? 1 : 0));  /* 0x1014f373c */
    goto *(v8_373c);  /* unresolved indirect jump */  /* 0x1014f3744 */
    uint64_t t_3750 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x101fd2000, (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f3750 */
    /* 0x1014f3780: umull x8, w8, w9 */
    uint64_t v20_3794 = ((0xba855a9c & ~ 0x1b04c6ab) * 0xf5380000 >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) == 0x28470000 ? 1 : 0);  /* 0x1014f3794 */
    uint64_t t_37a0 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x101fd2000, (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f37a0 */
    *(uint64_t *)(frame + 0x3074) = v20_3794;  /* 0x1014f37a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2e50)) + v20_3794));  /* unresolved indirect jump */  /* 0x1014f37b8 */
    *(uint64_t *)(frame + 0x3064) = (t_37a0 == (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f37c4 */
    uint64_t v8_37d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2e40)) + (t_37a0 == (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f37d0 */
    goto *(v8_37d0);  /* unresolved indirect jump */  /* 0x1014f37d8 */
    /* 0x1014f381c: umull x8, w8, w9 */
    uint64_t v8_3830 = ((0xa5cabc49 & ~ 0xe6b65b26 - 0xa5cabc49 + 0x11f89e76f) >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) < 0x668c0000 ? 1 : 0);  /* 0x1014f3830 */
    *(uint64_t *)(frame + 0x3054) = v8_3830;  /* 0x1014f3834 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2e30)) + v8_3830));  /* unresolved indirect jump */  /* 0x1014f3848 */
    uint64_t v8_38a8 = (0x69c50000 & ~ 0x231bde01) | (0x231bde01 & ~ 0x69c50000) ^ (0x69c50000 & ~ 0x4ef79cb5) | (0x4ef79cb5 & ~ 0x69c50000) | ~ (0x231bde01 | ~ 0x4ef79cb5);  /* 0x1014f38a8 */
    uint64_t v8_38f0 = (v8_38a8 - 0x40ea0000) - 0x1d0e0000 + 0x40ea0000 ^ 0x844c0000 & 0x844e0000 | (v8_38a8 - 0x40ea0000) - 0x1d0e0000 + 0x40ea0000 ^ 0x19110000 & ~ 0x844e0000;  /* 0x1014f38f0 */
    *(uint64_t *)(frame + 0x2d24) = (v8_38f0 > 0x36470000 ? 1 : 0);  /* 0x1014f3904 */
    uint64_t v8_3910 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2b00)) + (v8_38f0 > 0x36470000 ? 1 : 0));  /* 0x1014f3910 */
    goto *(v8_3910);  /* unresolved indirect jump */  /* 0x1014f3918 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014f392c */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014f3940 */
    /* 0x1014f3944: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20) = *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000);  /* 0x1014f394c */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000);  /* 0x1014f394c */
    *(uint64_t *)((0x69c50000 & ~ 0x4ef79cb5) | (0x4ef79cb5 & ~ 0x69c50000)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014f39b0 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014f39c0 */
    /* 0x1014f39c4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20) = *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000);  /* 0x1014f39cc */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000);  /* 0x1014f39cc */
    *(uint64_t *)(frame + 0x2d14) = 0x1;  /* 0x1014f39d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2af0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f39e4 */
    *(uint64_t *)(frame + 0x2d04) = ((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f39f8 */
    uint64_t v8_3a04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2ae0)) + ((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f3a04 */
    goto *(v8_3a04);  /* unresolved indirect jump */  /* 0x1014f3a0c */
    /* 0x1014f3a70: umull x8, w8, w9 */
    uint64_t v8_3a74 = (0xffffffff69ec6032 | ~ 0xca030000) & 0x5d7f0000 | (0xffffffff69ec6032 | ~ 0xca030000) & ~ 0x5d7f0000 ^ 0x2b4d0000 >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000));  /* 0x1014f3a74 */
    *(uint64_t *)(frame + 0x2cf4) = (v8_3a74 == 0x80470000 ? 1 : 0);  /* 0x1014f3a88 */
    uint64_t v8_3a94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2ad0)) + (v8_3a74 == 0x80470000 ? 1 : 0));  /* 0x1014f3a94 */
    goto *(v8_3a94);  /* unresolved indirect jump */  /* 0x1014f3a9c */
    /* 0x1014f3ac4: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x2cc4) = ((0x1ee25444f >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) * 0xdc6d0000 > 0xeee00000 ? 1 : 0);  /* 0x1014f3ae8 */
    uint64_t v8_3af4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2aa0)) + ((0x1ee25444f >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) * 0xdc6d0000 > 0xeee00000 ? 1 : 0));  /* 0x1014f3af4 */
    goto *(v8_3af4);  /* unresolved indirect jump */  /* 0x1014f3afc */
    *(uint64_t *)(frame + 0x2cd4) = v8_3af4;  /* 0x1014f3b00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x2ab0)) + v8_3af4));  /* unresolved indirect jump */  /* 0x1014f3b14 */
    /* 0x1014f3b40: umull x8, w8, w9 */
    uint64_t v8_3b44 = (0x158f22ebb948f6db >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000));  /* 0x1014f3b44 */
    *(uint64_t *)(frame + 0x2194) = ((v8_3b44 | 0x90b40000) == 0x2a650000 ? 1 : 0);  /* 0x1014f3b64 */
    uint64_t v8_3b70 = *(uint64_t *)((*(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x1f70)) + ((v8_3b44 | 0x90b40000) == 0x2a650000 ? 1 : 0));  /* 0x1014f3b70 */
    goto *(v8_3b70);  /* unresolved indirect jump */  /* 0x1014f3b78 */
L_1014f3b7c:;
    /* 0x1014f3ba4: umull x8, w8, w9 */
    uint64_t v9_3bc0 = (0xada96cf5 & ~ 0x23d4a425 - 0x13c2735c5) >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) * 0x815e0000 & 0xc9690000;  /* 0x1014f3bc0 */
    uint64_t v8_3bc4 = (0xada96cf5 & ~ 0x23d4a425 - 0x13c2735c5) >> (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) * 0x815e0000 | 0xc9690000;  /* 0x1014f3bc4 */
    /* indirect call through *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x1014f3be4 */
    _getpid();  /* 0x1014f3be8 */
    *(uint64_t *)(frame + 0x2184) = ((v9_3bc0 + v8_3bc4) != 0xd4b90000 ? 1 : 0);  /* 0x1014f3bec */
    uint64_t v8_3bf4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1f60)) + ((v9_3bc0 + v8_3bc4) != 0xd4b90000 ? 1 : 0));  /* 0x1014f3bf4 */
    goto *(v8_3bf4);  /* unresolved indirect jump */  /* 0x1014f3bfc */
    /* indirect call through *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x1014f3c08 */
    _getpid();  /* 0x1014f3c0c */
    goto L_1014f3b7c;  /* 0x1014f3c10 */
L_1014f3c14:;
    *(uint64_t *)(frame + 0x2174) = (0 > (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f3c1c */
    uint64_t v8_3c24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1f50)) + (0 > (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f3c24 */
    goto *(v8_3c24);  /* unresolved indirect jump */  /* 0x1014f3c2c */
    *(uint64_t *)(frame + 0x2154) = 0;  /* 0x1014f3c30 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1f30)));  /* unresolved indirect jump */  /* 0x1014f3c48 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000), (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)));  /* 0x1014f3c50 */
    *(uint64_t *)(frame + 0x2154) = 0;  /* 0x1014f3c54 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1f30)));  /* unresolved indirect jump */  /* 0x1014f3c6c */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f3c7c */
    uint64_t v8_3cb4 = (0x4fa80000 & ~ 0x45ed952e) | (0x45ed952e & ~ 0x4fa80000) ^ (0x4fa80000 & ~ 0x11c79002) | (0x11c79002 & ~ 0x4fa80000) * 0x9f450000;  /* 0x1014f3cb4 */
    uint64_t v9_3cbc = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 & ~ (v8_3cb4 ^ (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10);  /* 0x1014f3cbc */
    uint64_t v8_3cd4 = ((v8_3cb4 + (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - v9_3cbc) == 0xa01f0000 ? 1 : 0);  /* 0x1014f3cd4 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f3ce4 */
    *(uint64_t *)(frame + 0x2144) = v8_3cd4;  /* 0x1014f3ce8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1f20)) + v8_3cd4));  /* unresolved indirect jump */  /* 0x1014f3cf8 */
    *(uint64_t *)(frame + 0x2124) = 0x1;  /* 0x1014f3d64 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1f00)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f3d74 */
    _nanosleep(sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)));  /* 0x1014f3d80 */
    /* 0x1014f3da0: umull x8, w8, w9 */
    uint64_t v8_3da4 = 0xffffffff69ee531e >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f3da4 */
    _nanosleep(sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)));  /* 0x1014f3dd4 */
    *(uint64_t *)(frame + 0x2114) = ((v8_3da4 madd 0xbb2e0000) > 0x8e600000 ? 1 : 0);  /* 0x1014f3dd8 */
    uint64_t v8_3de0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1ef0)) + ((v8_3da4 madd 0xbb2e0000) > 0x8e600000 ? 1 : 0));  /* 0x1014f3de0 */
    goto *(v8_3de0);  /* unresolved indirect jump */  /* 0x1014f3de8 */
    uint64_t v8_3df0 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f3df0 */
    *(uint64_t *)(frame + 0x2104) = v8_3df0;  /* 0x1014f3df4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1ee0)) + v8_3df0));  /* unresolved indirect jump */  /* 0x1014f3e04 */
    *(uint64_t *)(frame + 0x20f4) = 0;  /* 0x1014f3e08 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1ed0)));  /* unresolved indirect jump */  /* 0x1014f3e18 */
    ___error(0, sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)));  /* 0x1014f3e1c */
    uint64_t v8_3e48 = (0x920e5660 / 0x3808c5ea) + (0x920e5660 / 0x3808c5ea) ^ 0xfdd30000 - (0x920e5660 / 0x3808c5ea) & ~ 0xfdd30000 | ~ (*(uint64_t *)(0x101930000 + 0xdd0));  /* 0x1014f3e48 */
    uint64_t t_3e6c = (uint64_t)___error(0, sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)));  /* 0x1014f3e6c */
    *(uint64_t *)(frame + 0x20e4) = ((v8_3e48 + 0x36be0000) < 0x5cee0000 ? 1 : 0);  /* 0x1014f3e74 */
    uint64_t v9_3e7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1ec0)) + ((v8_3e48 + 0x36be0000) < 0x5cee0000 ? 1 : 0));  /* 0x1014f3e7c */
    goto *(v9_3e7c);  /* unresolved indirect jump */  /* 0x1014f3e84 */
    uint64_t v8_3e8c = ((*(uint32_t *)(t_3e6c)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f3e8c */
    *(uint64_t *)(frame + 0x20d4) = v8_3e8c;  /* 0x1014f3e90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1eb0)) + v8_3e8c));  /* unresolved indirect jump */  /* 0x1014f3ea0 */
    /* 0x1014f3eec: umull x8, w8, w9 */
    uint64_t v8_3ef0 = 0xac828ceef33d0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f3ef0 */
    *(uint64_t *)(frame + 0x20c4) = ((v8_3ef0 + 0xd7f0000) > 0xc730000 ? 1 : 0);  /* 0x1014f3f10 */
    /* 0x1014f3f44: umull x8, w8, w9 */
    uint64_t v8_3f48 = 0x2fc4b247 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f3f48 */
    *(uint64_t *)(frame + 0x20b4) = ((v8_3f48 ^ 0x4e260000) < 0x83be0000 ? 1 : 0);  /* 0x1014f3f68 */
    uint64_t v8_3f70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) + 0x1e90)) + ((v8_3f48 ^ 0x4e260000) < 0x83be0000 ? 1 : 0));  /* 0x1014f3f70 */
    goto *(v8_3f70);  /* unresolved indirect jump */  /* 0x1014f3f78 */
    uint64_t v8_3f80 = (t_3e6c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f3f80 */
    *(uint64_t *)(frame + 0x2804) = v8_3f80;  /* 0x1014f3f84 */
    uint64_t v9_3f8c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x25e0);  /* 0x1014f3f8c */
    goto *(*(uint64_t *)(v9_3f8c + v8_3f80));  /* unresolved indirect jump */  /* 0x1014f3f98 */
    uint64_t v0_3fa0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000;  /* 0x1014f3fa0 */
    uint64_t t_3fa4 = sub_100008000(v0_3fa0, sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f3fa4 */
    uint64_t v8_3ff4 = ((0x1632c9d5 / 0xcbf10c44) + 0xbd990000 + (0x1632c9d5 / 0xcbf10c44) + 0xbd990000 & 0x342f0000 - 0x342f0000 | 0x48f40000 > 0x41c20000 ? 1 : 0);  /* 0x1014f3ff4 */
    *(uint64_t *)(frame + 0x27e4) = v8_3ff4;  /* 0x1014f3ff8 */
    uint64_t v9_4000 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x25c0);  /* 0x1014f4000 */
    goto *(*(uint64_t *)(v9_4000 + v8_3ff4));  /* unresolved indirect jump */  /* 0x1014f400c */
    uint64_t t_4010 = sub_1001badf4(t_3fa4, sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f4010 */
    uint64_t v0_4018 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000;  /* 0x1014f4018 */
    uint64_t t_401c = sub_101551628(v0_4018, sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f401c */
    uint64_t t_4020 = sub_1001badf4(t_401c, sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f4020 */
    uint64_t v0_4028 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000;  /* 0x1014f4028 */
    uint64_t t_402c = sub_101551628(v0_4028, sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000)), v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f402c */
    *(uint64_t *)(frame + 0x27d4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f4034 */
    uint64_t v8_403c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x25b0);  /* 0x1014f403c */
    goto *(*(uint64_t *)(v8_403c + 0x8));  /* unresolved indirect jump */  /* 0x1014f4048 */
    uint64_t v8_4050 = (t_402c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f4050 */
    *(uint64_t *)(frame + 0x27c4) = v8_4050;  /* 0x1014f4054 */
    uint64_t v9_405c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x25a0);  /* 0x1014f405c */
    goto *(*(uint64_t *)(v9_405c + v8_4050));  /* unresolved indirect jump */  /* 0x1014f4068 */
    /* 0x1014f4074: svc #0x80 */
    /* 0x1014f407c: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) goto L_1014f4098;  /* 0x1014f4084 */
L_1014f4088:;
    /* 0x1014f4094: svc #0x80 */
L_1014f4098:;
    uint64_t v16_409c = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1014f409c */
    *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = v16_409c;  /* 0x1014f40a8 */
    uint64_t v8_40b0 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014f40b0 */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(v8_40b0);  /* 0x1014f40b8 */
L_1014f40e4:;
    /* 0x1014f4100: umull x8, w8, w9 */
    uint64_t v8_4124 = (0x68c05030 / 0x1169b612) >> (*(uint32_t *)(v8_40b0)) | 0x21620000 & ~ 0x1b0d0000 - (0x1b0d0000 & ~ (0x68c05030 / 0x1169b612) >> (*(uint32_t *)(v8_40b0)) | 0x21620000);  /* 0x1014f4124 */
    *(uint64_t *)(frame + 0x2604) = (v8_4124 > 0xcda30000 ? 1 : 0);  /* 0x1014f4138 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x23e0)) + (v8_4124 > 0xcda30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f4150 */
L_1014f4154:;
    uint64_t v21_41b4 = ((0x7d4c0000 & ~ 0x7f97f3ff) | (0x7f97f3ff & ~ 0x7d4c0000) + 0xfbd70000 - 0xb9980000 - 0xfbd70000 & ~ 0xd2420000 < 0xf36c0000 ? 1 : 0);  /* 0x1014f41b4 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) */  /* 0x1014f41bc */
    _getpid();  /* 0x1014f41c0 */
    *(uint64_t *)(frame + 0x25f4) = v21_41b4;  /* 0x1014f41c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x23d0)) + v21_41b4));  /* unresolved indirect jump */  /* 0x1014f41d8 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000))) */  /* 0x1014f41e0 */
    _getpid();  /* 0x1014f41e4 */
    goto L_1014f4154;  /* 0x1014f41e8 */
L_1014f41ec:;
    *(uint64_t *)(frame + 0x25e4) = (0 > (*(uint32_t *)(v8_40b0)) ? 1 : 0);  /* 0x1014f41f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x23c0)) + (0 > (*(uint32_t *)(v8_40b0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f420c */
    *(uint64_t *)(frame + 0x25d4) = ((0x46ef0000 & ~ (0x68a187c9 & ~ 0xb89402cd) + 0x2bb30000 | ~ 0xc1b50000) < 0x297d0000 ? 1 : 0);  /* 0x1014f4264 */
    uint64_t v8_426c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x23b0)) + ((0x46ef0000 & ~ (0x68a187c9 & ~ 0xb89402cd) + 0x2bb30000 | ~ 0xc1b50000) < 0x297d0000 ? 1 : 0));  /* 0x1014f426c */
    goto *(v8_426c);  /* unresolved indirect jump */  /* 0x1014f4274 */
    _kill(0, *(uint32_t *)(v8_40b0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f4280 */
    _kill(0, *(uint32_t *)(v8_40b0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f42a8 */
    *(uint64_t *)(frame + 0x25c4) = 0x0;  /* 0x1014f42ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x23a0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014f42bc */
    *(uint64_t *)(0) = *(uint32_t *)(v8_40b0);  /* 0x1014f42c8 */
    uint64_t t_42d4 = (uint64_t)_nanosleep(0, 0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f42d4 */
    *(uint64_t *)(frame + 0x2594) = (t_42d4 == (*(uint32_t *)(v8_40b0)) ? 1 : 0);  /* 0x1014f42e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x2370)) + (t_42d4 == (*(uint32_t *)(v8_40b0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f42f0 */
    uint64_t t_42f4 = (uint64_t)___error(t_42d4, 0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f42f4 */
    *(uint64_t *)(frame + 0x2584) = ((*(uint32_t *)(t_42f4)) == (*(uint32_t *)(v8_40b0)) ? 1 : 0);  /* 0x1014f4304 */
    uint64_t v8_430c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x2360)) + ((*(uint32_t *)(t_42f4)) == (*(uint32_t *)(v8_40b0)) ? 1 : 0));  /* 0x1014f430c */
    goto *(v8_430c);  /* unresolved indirect jump */  /* 0x1014f4314 */
    goto L_1014f40e4;  /* 0x1014f4318 */
L_1014f431c:;
    uint64_t t_432c = (uint64_t)_dispatch_time(*(uint32_t *)(v8_40b0), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f432c */
    uint64_t t_433c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_40b0), *(uint32_t *)(v8_40b0), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2d68) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f433c */
    uint64_t t_4344 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_433c);  /* 0x1014f4344 */
    uint64_t t_435c = (uint64_t)_dispatch_after(t_432c, t_4344, *(uint32_t *)(v8_40b0) + 0x101934000);  /* 0x1014f435c */
    _objc_release(t_4344);  /* 0x1014f4364 */
    uint64_t t_4374 = sub_100af9a94(*(uint32_t *)(v8_40b0) + 0x101fd2000, *(uint32_t *)(v8_40b0), *(uint32_t *)(v8_40b0) + 0x101934000, v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f4374 */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014f4378 */
    goto L_1014f438c;  /* 0x1014f437c */
L_1014f4380:;
    _objc_begin_catch(t_4374, *(uint32_t *)(v8_40b0), *(uint32_t *)(v8_40b0) + 0x101934000);  /* 0x1014f4380 */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(v8_40b0);  /* 0x1014f4388 */
L_1014f438c:;
    *(uint64_t *)(frame + 0x27b4) = ((0x1e6db9e92 & ~ 0x9bd60000) - (0x9bd60000 & ~ 0x1e6db9e92) < 0x7f340000 ? 1 : 0);  /* 0x1014f442c */
    uint64_t v8_4438 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x2590)) + ((0x1e6db9e92 & ~ 0x9bd60000) - (0x9bd60000 & ~ 0x1e6db9e92) < 0x7f340000 ? 1 : 0));  /* 0x1014f4438 */
    goto *(v8_4438);  /* unresolved indirect jump */  /* 0x1014f4440 */
    /* 0x1014f444c: svc #0x80 */
    /* 0x1014f4454: svc #0x80 */
    if ((*(uint32_t *)(v8_40b0)) <= (*(uint32_t *)(v8_40b0))) goto L_1014f4470;  /* 0x1014f445c */
L_1014f4460:;
    /* 0x1014f446c: svc #0x80 */
L_1014f4470:;
    *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_40b0) + 0x101552000;  /* 0x1014f4480 */
    uint64_t v9_44bc = 0xf5560000 & ~ (0x2e90b669 / 0xcac49b54) | 0xa2dd0000 madd (0x2e90b669 / 0xcac49b54) & 0xa2dd0000 ^ 0xf5560000 - 0xf5560000;  /* 0x1014f44bc */
    /* 0x1014f44cc: umull x8, w8, w9 */
    uint64_t v27_44e0 = ((0x2e90b669 / 0xcac49b54) | 0xa2dd0000 madd (0x2e90b669 / 0xcac49b54) & 0xa2dd0000 + v9_44bc >> (*(uint32_t *)(v8_40b0)) > 0x23cf0000 ? 1 : 0);  /* 0x1014f44e0 */
    /* 0x1014f44ec: svc #0x80 */
    /* 0x1014f44f4: svc #0x80 */
    if ((*(uint32_t *)(v8_40b0)) <= (*(uint32_t *)(v8_40b0))) goto L_1014f4510;  /* 0x1014f44fc */
L_1014f4500:;
    /* 0x1014f450c: svc #0x80 */
L_1014f4510:;
    *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_40b0) + 0x101552000;  /* 0x1014f4520 */
    *(uint64_t *)(frame + 0x27a4) = v27_44e0;  /* 0x1014f4524 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x2580)) + v27_44e0));  /* unresolved indirect jump */  /* 0x1014f4538 */
L_1014f453c:;
    /* indirect call through *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x1014f4544 */
    _getpid();  /* 0x1014f4548 */
    uint64_t v8_4588 = (0xc4370000 & ~ 0x4f98712c864841c6 - 0xc4370000 + 0x4f98712c427f41c6) | 0xfa100000 & ~ (0xc4370000 & ~ 0x4f98712c864841c6 - 0xc4370000 + 0x4f98712c427f41c6) ^ 0xfa100000;  /* 0x1014f4588 */
    *(uint64_t *)(frame + 0x2784) = ((v8_4588 + 0xff900000) < 0x50700000 ? 1 : 0);  /* 0x1014f45a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x2560)) + ((v8_4588 + 0xff900000) < 0x50700000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f45c4 */
    /* 0x1014f45e8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2774) = ((0xe2e96b12 / 0xdb26fcfd) + 0xeca80000 >> (*(uint32_t *)(v8_40b0)) * 0xf1d10000 > 0xa5770000 ? 1 : 0);  /* 0x1014f460c */
    uint64_t v10_4618 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x2550)) + ((0xe2e96b12 / 0xdb26fcfd) + 0xeca80000 >> (*(uint32_t *)(v8_40b0)) * 0xf1d10000 > 0xa5770000 ? 1 : 0));  /* 0x1014f4618 */
    goto *(v10_4618);  /* unresolved indirect jump */  /* 0x1014f4620 */
    /* 0x1014f4644: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2774) = ((0xe2e96b12 / 0xdb26fcfd) + 0xeca80000 >> (*(uint32_t *)(v8_40b0)) * 0xf1d10000 > 0xa5770000 ? 1 : 0);  /* 0x1014f4668 */
    uint64_t v10_4674 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x2550)) + ((0xe2e96b12 / 0xdb26fcfd) + 0xeca80000 >> (*(uint32_t *)(v8_40b0)) * 0xf1d10000 > 0xa5770000 ? 1 : 0));  /* 0x1014f4674 */
    goto *(v10_4674);  /* unresolved indirect jump */  /* 0x1014f467c */
    *(uint64_t *)(frame + 0x2764) = (0 > (*(uint32_t *)(v8_40b0)) ? 1 : 0);  /* 0x1014f4688 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x2540)) + (0 > (*(uint32_t *)(v8_40b0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f469c */
    uint64_t v8_46e8 = (0xe3310000 & ~ 0xa909200c) | (0xa909200c & ~ 0xe3310000) ^ (0xe3310000 & ~ 0x84540000) | (0x84540000 & ~ 0xe3310000) | ~ (0xa909200c | ~ 0x84540000);  /* 0x1014f46e8 */
    *(uint64_t *)(frame + 0x2754) = ((v8_46e8 + 0xa0c80000) + 0x2f750000 - (0x2f750000 & (v8_46e8 + 0xa0c80000)) != 0x67d60000 ? 1 : 0);  /* 0x1014f471c */
    *(uint64_t *)(frame + 0x2744) = ((0xf77aed77 & ~ 0x85228c13) * 0x5ce30000 == 0xfaa00000 ? 1 : 0);  /* 0x1014f4758 */
    uint64_t v8_4764 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x2520)) + ((0xf77aed77 & ~ 0x85228c13) * 0x5ce30000 == 0xfaa00000 ? 1 : 0));  /* 0x1014f4764 */
    goto *(v8_4764);  /* unresolved indirect jump */  /* 0x1014f476c */
    _kill(0, *(uint32_t *)(v8_40b0), *(uint32_t *)(v8_40b0));  /* 0x1014f4774 */
    uint64_t v9_47bc = (0x4d83d9f3 / 0xbdfec43e) | 0x706a0000 & ~ (0x4d83d9f3 / 0xbdfec43e) & 0x706a0000 + 0xd5820000 & ~ 0xde380000 * (0xde380000 & ~ (0x4d83d9f3 / 0xbdfec43e) | 0x706a0000 & ~ (0x4d83d9f3 / 0xbdfec43e) & 0x706a0000 + 0xd5820000);  /* 0x1014f47bc */
    uint64_t v8_47c8 = (0x4d83d9f3 / 0xbdfec43e) | 0x706a0000 & ~ (0x4d83d9f3 / 0xbdfec43e) & 0x706a0000 + 0xd5820000 | 0xde380000 madd (0x4d83d9f3 / 0xbdfec43e) | 0x706a0000 & ~ (0x4d83d9f3 / 0xbdfec43e) & 0x706a0000 + 0xd5820000 & 0xde380000;  /* 0x1014f47c8 */
    *(uint64_t *)(frame + 0x2734) = (v8_47c8 < 0x3f090000 ? 1 : 0);  /* 0x1014f47dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_40b0))) + 0x2510)) + (v8_47c8 < 0x3f090000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f47f0 */
    *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000);  /* 0x1014f4804 */
    *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f486c */
    *(uint64_t *)(frame + 0x2724) = ((0xffffffff7feee032 | ~ 0xe30c0000) & ~ (0xffffffff7feee032 & ~ 0xe30c0000) != 0x3b650000 ? 1 : 0);  /* 0x1014f4870 */
    uint64_t v8_487c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x2500)) + ((0xffffffff7feee032 | ~ 0xe30c0000) & ~ (0xffffffff7feee032 & ~ 0xe30c0000) != 0x3b650000 ? 1 : 0));  /* 0x1014f487c */
    goto *(v8_487c);  /* unresolved indirect jump */  /* 0x1014f4884 */
    _nanosleep((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v8_40b0));  /* 0x1014f4890 */
    *(uint64_t *)(frame + 0x2704) = 0x1;  /* 0x1014f48dc */
    uint64_t v8_48e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x24e0)) + 0x1);  /* 0x1014f48e8 */
    goto *(v8_48e8);  /* unresolved indirect jump */  /* 0x1014f48f0 */
    /* 0x1014f4928: umull x8, w8, w9 */
    uint64_t v8_492c = (0xf262f850 / 0xac0666fd + 0x1b65e0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f492c */
    *(uint64_t *)(frame + 0x26f4) = (v8_492c > 0xfb30000 ? 1 : 0);  /* 0x1014f4940 */
    uint64_t v8_494c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x24d0)) + (v8_492c > 0xfb30000 ? 1 : 0));  /* 0x1014f494c */
    goto *(v8_494c);  /* unresolved indirect jump */  /* 0x1014f4954 */
    *(uint64_t *)(frame + 0x26e4) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f4960 */
    uint64_t v8_496c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x24c0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f496c */
    goto *(v8_496c);  /* unresolved indirect jump */  /* 0x1014f4974 */
    /* 0x1014f49a4: umull x8, w8, w9 */
    uint64_t v8_49a8 = (0xffffffffefed8ff9 & ~ 0xffffffff2fcd8ff9) - 0x477c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f49a8 */
    *(uint64_t *)(frame + 0x26d4) = (v8_49a8 != 0x55bc0000 ? 1 : 0);  /* 0x1014f49bc */
    /* 0x1014f49e0: umull x8, w8, w9 */
    uint64_t v8_49e4 = (0x26409e0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f49e4 */
    uint64_t v8_49f4 = (v8_49e4 & ~ 0xbc4d0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) - (v8_49e4 ^ 0xbc4d0000);  /* 0x1014f49f4 */
    *(uint64_t *)(frame + 0x26c4) = ((v8_49f4 | 0xef430000) madd (v8_49f4 & 0xef430000) > 0x64ca0000 ? 1 : 0);  /* 0x1014f4a24 */
    uint64_t v8_4a30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x24a0)) + ((v8_49f4 | 0xef430000) madd (v8_49f4 & 0xef430000) > 0x64ca0000 ? 1 : 0));  /* 0x1014f4a30 */
    goto *(v8_4a30);  /* unresolved indirect jump */  /* 0x1014f4a38 */
    uint64_t t_4a3c = (uint64_t)___error(0, (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v8_40b0));  /* 0x1014f4a3c */
    *(uint64_t *)(frame + 0x26b4) = ((*(uint32_t *)(t_4a3c)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f4a4c */
    uint64_t v8_4a58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x2490)) + ((*(uint32_t *)(t_4a3c)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f4a58 */
    goto *(v8_4a58);  /* unresolved indirect jump */  /* 0x1014f4a60 */
    goto L_1014f453c;  /* 0x1014f4a64 */
L_1014f4a68:;
L_1014f4a6c:;
    *(uint64_t *)(frame + 0x2664) = 0x1;  /* 0x1014f4ac0 */
    uint64_t v14_4b10 = (0xea7c129b / 0x3fa948da) | 0xdd3d0000 | 0x21a50000 madd (0xea7c129b / 0x3fa948da) | 0xdd3d0000 & 0x21a50000 + 0xdc220000;  /* 0x1014f4b10 */
    *(uint64_t *)(frame + 0x2654) = (v14_4b10 > 0x90eb0000 ? 1 : 0);  /* 0x1014f4b1c */
    uint64_t v14_4b28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x2430)) + (v14_4b10 > 0x90eb0000 ? 1 : 0));  /* 0x1014f4b28 */
    goto *(v14_4b28);  /* unresolved indirect jump */  /* 0x1014f4b30 */
    *(uint64_t *)(frame + 0x2644) = *(uint32_t *)(v8_40b0);  /* 0x1014f4b38 */
    uint64_t v8_4b44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x2420)) + *(uint32_t *)(v8_40b0));  /* 0x1014f4b44 */
    goto *(v8_4b44);  /* unresolved indirect jump */  /* 0x1014f4b4c */
    *(uint64_t *)(frame + 0x2634) = 0x0;  /* 0x1014f4bb8 */
    *(uint64_t *)(frame + 0x2624) = 0x0;  /* 0x1014f4bf4 */
    uint64_t v15_4c00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x2400)) + 0x0);  /* 0x1014f4c00 */
    goto *(v15_4c00);  /* unresolved indirect jump */  /* 0x1014f4c08 */
    _objc_end_catch(t_4a3c, (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v8_40b0));  /* 0x1014f4c0c */
    goto L_1014ff5d0;  /* 0x1014f4c10 */
L_1014f4c14:;
    uint64_t t_4c14 = sub_1001850e0(0, (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(v8_40b0), v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f4c14 */
    uint64_t v8_4c20 = ((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f4c20 */
    *(uint64_t *)(frame + 0x14d4) = v8_4c20;  /* 0x1014f4c24 */
    switch (v8_4c20) {  /* table 0xd3af12969670c5e1 */  /* 0x1014f4c34 */
    }
    /* 0x1014f4c68: umull x9, w9, w10 */
    uint64_t v9_4c8c = ((0x19f4c1fff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) & ~ 0x14680000 != 0x1c1c0000 ? 1 : 0);  /* 0x1014f4c8c */
    *(uint64_t *)(frame + 0x14c4) = v9_4c8c;  /* 0x1014f4c90 */
    switch (v9_4c8c) {  /* table 0x3747e7cb5ead7a71 */  /* 0x1014f4ca4 */
    }
    *(uint64_t *)(frame + 0x1c84) = ((0x106eb5e33 & ~ 0x1781b5e33) & 0xfc310000 - 0x18900000 - 0x4a290000 + 0x18900000 < 0xbb7e0000 ? 1 : 0);  /* 0x1014f4d04 */
    uint64_t v8_4d10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1a60)) + ((0x106eb5e33 & ~ 0x1781b5e33) & 0xfc310000 - 0x18900000 - 0x4a290000 + 0x18900000 < 0xbb7e0000 ? 1 : 0));  /* 0x1014f4d10 */
    goto *(v8_4d10);  /* unresolved indirect jump */  /* 0x1014f4d18 */
    *(uint64_t *)(frame + 0x17b4) = 0x1;  /* 0x1014f4d7c */
    uint64_t v8_4d88 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1590)) + 0x1);  /* 0x1014f4d88 */
    goto *(v8_4d88);  /* unresolved indirect jump */  /* 0x1014f4d90 */
    uint64_t v8_4dbc = (0xebfff5db & ~ 0x7cc70000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) - 0x9738f5db;  /* 0x1014f4dbc */
    uint64_t v8_4ddc = (v8_4dbc & 0xcb100000) & ~ 0x9e290000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f4ddc */
    *(uint64_t *)(frame + 0x1404) = ((v8_4ddc - (v8_4dbc & 0xcb100000) ^ 0x9e290000) < 0x5fb90000 ? 1 : 0);  /* 0x1014f4df4 */
    uint64_t v8_4dfc = *(uint64_t *)((*(uint64_t *)(0xef430000 + 0x11e0)) + ((v8_4ddc - (v8_4dbc & 0xcb100000) ^ 0x9e290000) < 0x5fb90000 ? 1 : 0));  /* 0x1014f4dfc */
    goto *(v8_4dfc);  /* unresolved indirect jump */  /* 0x1014f4e08 */
    *(uint64_t *)(frame + 0x13f4) = 0;  /* 0x1014f4e10 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xef430000 + 0x11d0)));  /* unresolved indirect jump */  /* 0x1014f4e20 */
    *(uint64_t *)(frame + 0x13e4) = (0x9f5c0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f4e2c */
    uint64_t v8_4e34 = *(uint64_t *)((*(uint64_t *)(0xef430000 + 0x11c0)) + (0x9f5c0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f4e34 */
    goto *(v8_4e34);  /* unresolved indirect jump */  /* 0x1014f4e3c */
    *(uint64_t *)(frame + 0x13d4) = ((0x80fd7840 & ~ 0x93e89333 - 0x941363b3) & 0x49ac0000 * 0xd3ca0000 | 0x9be60000 < 0xb2450000 ? 1 : 0);  /* 0x1014f4e94 */
    uint64_t v8_4ea0 = *(uint64_t *)((*(uint64_t *)(0xef430000 + 0x11b0)) + ((0x80fd7840 & ~ 0x93e89333 - 0x941363b3) & 0x49ac0000 * 0xd3ca0000 | 0x9be60000 < 0xb2450000 ? 1 : 0));  /* 0x1014f4ea0 */
    goto *(v8_4ea0);  /* unresolved indirect jump */  /* 0x1014f4eac */
L_1014f4eb0:;
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0 - 0x20 - 0x10) = 0;  /* 0x1014f4f0c */
    *(uint64_t *)(frame + 0x13c4) = 0x1;  /* 0x1014f4f10 */
    uint64_t v8_4f18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x11a0)) + 0x1);  /* 0x1014f4f18 */
    goto *(v8_4f18);  /* unresolved indirect jump */  /* 0x1014f4f20 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0 - 0x20 - 0x10) = 0;  /* 0x1014f4f24 */
    goto L_1014f4eb0;  /* 0x1014f4f28 */
L_1014f4f2c:;
    uint64_t v8_4f34 = ((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f4f34 */
    *(uint64_t *)(frame + 0x13b4) = v8_4f34;  /* 0x1014f4f38 */
    uint64_t v8_4f44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1190)) + v8_4f34);  /* 0x1014f4f44 */
    goto *(v8_4f44);  /* unresolved indirect jump */  /* 0x1014f4f4c */
    /* 0x1014f4f6c: umull x8, w8, w9 */
    /* 0x1014f4f88: umull x8, w8, w9 */
    uint64_t v8_4f8c = (0x2b0b27d92baff313 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) - 0x1d980000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f4f8c */
    *(uint64_t *)(frame + 0x13a4) = (v8_4f8c == 0x57930000 ? 1 : 0);  /* 0x1014f4fa0 */
    uint64_t v8_4fa8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1180)) + (v8_4f8c == 0x57930000 ? 1 : 0));  /* 0x1014f4fa8 */
    goto *(v8_4fa8);  /* unresolved indirect jump */  /* 0x1014f4fb8 */
    uint64_t v8_4fe4 = (0x91e78020 / 0x72e1b6b7) | 0xf7770000 & ~ 0x7570000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f4fe4 */
    *(uint64_t *)(frame + 0x1394) = ((v8_4fe4 - (0x91e78020 / 0x72e1b6b7) | 0xf7770000 ^ 0x7570000) == 0xe1c60000 ? 1 : 0);  /* 0x1014f5004 */
    uint64_t v10_500c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1170)) + ((v8_4fe4 - (0x91e78020 / 0x72e1b6b7) | 0xf7770000 ^ 0x7570000) == 0xe1c60000 ? 1 : 0));  /* 0x1014f500c */
    goto *(v10_500c);  /* unresolved indirect jump */  /* 0x1014f5014 */
    *(uint64_t *)(frame + 0x1384) = ((*(uint64_t *)(0x477c0000 + 0x2a8)) == (*(uint64_t *)(0x477c0000 + 0x2b0)) ? 1 : 0);  /* 0x1014f5020 */
    uint64_t v10_5028 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1160)) + ((*(uint64_t *)(0x477c0000 + 0x2a8)) == (*(uint64_t *)(0x477c0000 + 0x2b0)) ? 1 : 0));  /* 0x1014f5028 */
    goto *(v10_5028);  /* unresolved indirect jump */  /* 0x1014f5040 */
    uint64_t v10_5074 = (0x22e39da48f222924 | ~ 0x8bc50000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5074 */
    /* 0x1014f5080: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1374) = ((v10_5074 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) > 0xf9430000 ? 1 : 0);  /* 0x1014f5098 */
    uint64_t v10_50a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1150)) + ((v10_5074 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) > 0xf9430000 ? 1 : 0));  /* 0x1014f50a0 */
    goto *(v10_50a0);  /* unresolved indirect jump */  /* 0x1014f50a8 */
L_1014f50ac:;
    *(uint64_t *)(frame + 0x1364) = 0x0;  /* 0x1014f50f8 */
    uint64_t v11_5100 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1140)) + 0x0);  /* 0x1014f5100 */
    goto *(v11_5100);  /* unresolved indirect jump */  /* 0x1014f5108 */
    *(uint64_t *)(frame + 0x1354) = ((*(uint64_t *)(*(uint64_t *)(0x477c0000 + 0x2a8))) == 0x9f5c0000 ? 1 : 0);  /* 0x1014f5114 */
    uint64_t v10_511c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1130)) + ((*(uint64_t *)(*(uint64_t *)(0x477c0000 + 0x2a8))) == 0x9f5c0000 ? 1 : 0));  /* 0x1014f511c */
    goto *(v10_511c);  /* unresolved indirect jump */  /* 0x1014f5124 */
    /* 0x1014f515c: umull x10, w10, w11 */
    uint64_t v10_5170 = ((0x1912b57f9b7ba64d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) > 0x4f0d0000 ? 1 : 0);  /* 0x1014f5170 */
    *(uint64_t *)(frame + 0x1344) = v10_5170;  /* 0x1014f5174 */
    uint64_t v10_517c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1120)) + v10_5170);  /* 0x1014f517c */
    goto *(v10_517c);  /* unresolved indirect jump */  /* 0x1014f5184 */
    uint64_t v10_51c8 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000) + 0x1c0b1204a) & v27_44e0 | ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000) + 0x1c0b1204a) | v27_44e0;  /* 0x1014f51c8 */
    *(uint64_t *)(frame + 0x1334) = (v10_51c8 >= 0xb07c0000 ? 1 : 0);  /* 0x1014f51dc */
    uint64_t v10_51e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1110)) + (v10_51c8 >= 0xb07c0000 ? 1 : 0));  /* 0x1014f51e4 */
    goto *(v10_51e4);  /* unresolved indirect jump */  /* 0x1014f51ec */
    uint64_t v10_51f8 = ((*(uint64_t *)(0x477c0000 + 0x2a8)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) == (*(uint64_t *)(0x477c0000 + 0x2b0)) ? 1 : 0);  /* 0x1014f51f8 */
    *(uint64_t *)(frame + 0x1324) = v10_51f8;  /* 0x1014f51fc */
    uint64_t v10_5204 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1100)) + v10_51f8);  /* 0x1014f5204 */
    goto *(v10_5204);  /* unresolved indirect jump */  /* 0x1014f520c */
    goto L_1014f50ac;  /* 0x1014f5210 */
L_1014f5214:;
    uint64_t v10_5244 = (0x9bb8fdff & ~ 0x620e0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) - 0xf9b6fdff;  /* 0x1014f5244 */
    /* 0x1014f5250: umull x10, w10, w11 */
    uint64_t v10_5268 = (0x8e980000 & ~ (v10_5244 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)))) | ~ (0x8e980000 | ~ (v10_5244 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))));  /* 0x1014f5268 */
    *(uint64_t *)(frame + 0x1314) = (v10_5268 == 0x7e950000 ? 1 : 0);  /* 0x1014f527c */
    uint64_t v10_5284 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x10f0)) + (v10_5268 == 0x7e950000 ? 1 : 0));  /* 0x1014f5284 */
    goto *(v10_5284);  /* unresolved indirect jump */  /* 0x1014f5294 */
    *(uint64_t *)(frame + 0x1304) = 0x1;  /* 0x1014f52c8 */
    uint64_t v10_52d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x10e0)) + 0x1);  /* 0x1014f52d0 */
    goto *(v10_52d0);  /* unresolved indirect jump */  /* 0x1014f52d8 */
    uint64_t v9_52e0 = ((*(uint64_t *)(0x477c0000 + 0x2a8)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) == (*(uint64_t *)(0x477c0000 + 0x2b0)) ? 1 : 0);  /* 0x1014f52e0 */
    *(uint64_t *)(frame + 0x12f4) = v9_52e0;  /* 0x1014f52e4 */
    uint64_t v9_52ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x10d0)) + v9_52e0);  /* 0x1014f52ec */
    goto *(v9_52ec);  /* unresolved indirect jump */  /* 0x1014f52f4 */
    uint64_t v9_5348 = ((0x89339033 & ~ 0x197eea70) | 0x5fbe0000 - (0x89339033 & ~ 0x197eea70) * 0x33f10000 & ~ 0x8c810000 < 0xeffd0000 ? 1 : 0);  /* 0x1014f5348 */
    *(uint64_t *)(frame + 0x12e4) = v9_5348;  /* 0x1014f534c */
    uint64_t v9_5354 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x10c0)) + v9_5348);  /* 0x1014f5354 */
    goto *(v9_5354);  /* unresolved indirect jump */  /* 0x1014f5360 */
    uint64_t v9_5364 = *(uint32_t *)((*(uint64_t *)(0x477c0000 + 0x2a8)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) + 0xc);  /* 0x1014f5364 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0 - 0x20 - 0x10) = v9_5364;  /* 0x1014f5368 */
    uint64_t v10_53b0 = *(uint32_t *)((*(uint64_t *)(0x477c0000 + 0x2a8)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) + 0xc);  /* 0x1014f53b0 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0 - 0x20 - 0x10) = v10_53b0;  /* 0x1014f53b4 */
    *(uint64_t *)(frame + 0x12d4) = 0x1;  /* 0x1014f53b8 */
    uint64_t v9_53c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x10b0)) + 0x1);  /* 0x1014f53c0 */
    goto *(v9_53c0);  /* unresolved indirect jump */  /* 0x1014f53c8 */
    *(uint64_t *)(frame + 0x12b4) = ((0xfdff7afe & ~ 0x1d797afe) ^ 0x8d360000 < 0x214e0000 ? 1 : 0);  /* 0x1014f541c */
    uint64_t v8_5424 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1090)) + ((0xfdff7afe & ~ 0x1d797afe) ^ 0x8d360000 < 0x214e0000 ? 1 : 0));  /* 0x1014f5424 */
    goto *(v8_5424);  /* unresolved indirect jump */  /* 0x1014f5438 */
L_1014f543c:;
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0 - 0x20 - 0x10 - 0x10) = 0;  /* 0x1014f545c */
    *(uint64_t *)(v30_28d0) = 0;  /* 0x1014f546c */
    *(uint64_t *)(v30_28d0 + 0x8) = 0;  /* 0x1014f5474 */
    /* 0x1014f5478: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v8_2684 - 0xe0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f547c */
    *(uint64_t *)((v8_2684 - 0xe0) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f547c */
    *(uint64_t *)((v8_2684 - 0xe0) + 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5480 */
    *(uint64_t *)((v8_2684 - 0xe0) + 0x28) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5480 */
    *(uint64_t *)((v8_2684 - 0xe0) + 0x40) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5484 */
    *(uint64_t *)((v8_2684 - 0xe0) + 0x48) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5484 */
    *(uint64_t *)((v8_2684 - 0xe0) + 0x60) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5488 */
    *(uint64_t *)((v8_2684 - 0xe0) + 0x68) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5488 */
    *(uint64_t *)((v8_2684 - 0xe0) + 0x80) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f548c */
    *(uint64_t *)((v8_2684 - 0xe0) + 0x88) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f548c */
    *(uint64_t *)((v8_2684 - 0xe0) + 0xa0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5490 */
    *(uint64_t *)((v8_2684 - 0xe0) + 0xa8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5490 */
    *(uint64_t *)((v8_2684 - 0xe0) + 0xc0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5494 */
    *(uint64_t *)((v8_2684 - 0xe0) + 0xc8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5494 */
    *(uint64_t *)(frame + 0x12a4) = 0x0;  /* 0x1014f5498 */
    uint64_t v8_54a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1080)) + 0x0);  /* 0x1014f54a4 */
    goto *(v8_54a4);  /* unresolved indirect jump */  /* 0x1014f54ac */
    uint64_t t_54b8 = sub_1014a2d34(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000) + 0x9f5c0000, v8_2684 - 0xe0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000), v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f54b8 */
    /* 0x1014f54d8: umull x9, w8, w9 */
    uint64_t v8_54e4 = (0x4a790000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + (0x4a790000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) - 0x27088c00);  /* 0x1014f54e4 */
    uint64_t v8_54fc = (v8_54e4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) & ~ 0x2bd00000 - (0x2bd00000 & ~ v8_54e4);  /* 0x1014f54fc */
    *(uint64_t *)(frame + 0x1294) = ((v8_54fc | 0xafc60000) madd (v8_54fc & 0xafc60000) == 0x9a110000 ? 1 : 0);  /* 0x1014f5534 */
    *(uint64_t *)(frame + 0x1284) = 0x0;  /* 0x1014f559c */
    uint64_t v8_55a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1060)) + 0x0);  /* 0x1014f55a4 */
    goto *(v8_55a4);  /* unresolved indirect jump */  /* 0x1014f55ac */
    *(uint64_t *)(frame + 0x1274) = t_54b8;  /* 0x1014f55b0 */
    uint64_t v8_55b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1050)) + t_54b8);  /* 0x1014f55b8 */
    goto *(v8_55b8);  /* unresolved indirect jump */  /* 0x1014f55c0 */
    uint64_t v8_55cc = ((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f55cc */
    *(uint64_t *)(frame + 0x11f4) = v8_55cc;  /* 0x1014f55d0 */
    uint64_t v8_55dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xfd0)) + v8_55cc);  /* 0x1014f55dc */
    goto *(v8_55dc);  /* unresolved indirect jump */  /* 0x1014f55e4 */
    uint64_t t_55f4 = sub_1014a2d34(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000) + 0x9f5c0000, (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0 - 0x20 - 0x10, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000), v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f55f4 */
    *(uint64_t *)(frame + 0x11e4) = 0x0;  /* 0x1014f5660 */
    uint64_t v8_56a4 = (0xcfe90101 | ~ 0x90fe0000) & ~ 0x80e80000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f56a4 */
    /* 0x1014f56b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x11d4) = ((v8_56a4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) < 0x413f0000 ? 1 : 0);  /* 0x1014f56c8 */
    uint64_t v8_56d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xfb0)) + ((v8_56a4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) < 0x413f0000 ? 1 : 0));  /* 0x1014f56d0 */
    goto *(v8_56d0);  /* unresolved indirect jump */  /* 0x1014f56d8 */
    *(uint64_t *)(frame + 0x11c4) = t_55f4;  /* 0x1014f56dc */
    uint64_t v8_56e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xfa0)) + t_55f4);  /* 0x1014f56e4 */
    goto *(v8_56e4);  /* unresolved indirect jump */  /* 0x1014f56ec */
    *(uint64_t *)(frame + 0x11b4) = 0x0;  /* 0x1014f5738 */
    /* 0x1014f5770: umull x8, w8, w9 */
    uint64_t v8_577c = (0x1479d6010 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) & ~ (0x9d480000 ^ (0x1479d6010 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))));  /* 0x1014f577c */
    *(uint64_t *)(frame + 0x11a4) = (v8_577c == 0xcfe90000 ? 1 : 0);  /* 0x1014f5790 */
    uint64_t v8_5798 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xf80)) + (v8_577c == 0xcfe90000 ? 1 : 0));  /* 0x1014f5798 */
    goto *(v8_5798);  /* unresolved indirect jump */  /* 0x1014f57a0 */
    uint64_t t_57b0 = sub_1014a2d34(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000) + 0x9f5c0000, (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0 - 0x20 - 0x10 - 0x10, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000), v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f57b0 */
    *(uint64_t *)(frame + 0x1194) = t_57b0;  /* 0x1014f57b4 */
    uint64_t v8_57c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xf70)) + t_57b0);  /* 0x1014f57c0 */
    goto *(v8_57c0);  /* unresolved indirect jump */  /* 0x1014f57c8 */
    uint64_t v8_5814 = (0x49c90000 & ~ 0x2d045b7b) & ~ (0x2d045b7b & ~ 0x49c90000) + 0x6b5e0000 + (0x14f70000 | ~ (0x49c90000 & ~ 0x2d045b7b) & ~ (0x2d045b7b & ~ 0x49c90000) + 0x6b5e0000);  /* 0x1014f5814 */
    *(uint64_t *)(frame + 0x1184) = ((v8_5814 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) > 0x744a0000 ? 1 : 0);  /* 0x1014f582c */
    uint64_t v8_5838 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xf60)) + ((v8_5814 + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) > 0x744a0000 ? 1 : 0));  /* 0x1014f5838 */
    goto *(v8_5838);  /* unresolved indirect jump */  /* 0x1014f5840 */
    *(uint64_t *)(frame + 0x1174) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5848 */
    uint64_t v8_5850 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xf50)) + 0x8);  /* 0x1014f5850 */
    goto *(v8_5850);  /* unresolved indirect jump */  /* 0x1014f5858 */
    uint64_t t_5868 = sub_1014a2d34(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000) + 0x9f5c0000, v30_28d0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000), v8_27b4 - 0x10, v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f5868 */
    *(uint64_t *)(frame + 0x1164) = 0x0;  /* 0x1014f58c8 */
    uint64_t v8_590c = (0xd4cf3711 & ~ 0x4a4b894a) | (0x4a4b894a & ~ 0xd4cf3711) + 0x20920000 + (0xccc10000 | ~ (0xd4cf3711 & ~ 0x4a4b894a) | (0x4a4b894a & ~ 0xd4cf3711) + 0x20920000);  /* 0x1014f590c */
    *(uint64_t *)(frame + 0x1154) = ((v8_590c - 0x10430000) == 0x6c380000 ? 1 : 0);  /* 0x1014f5924 */
    uint64_t v8_592c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xf30)) + ((v8_590c - 0x10430000) == 0x6c380000 ? 1 : 0));  /* 0x1014f592c */
    goto *(v8_592c);  /* unresolved indirect jump */  /* 0x1014f5934 */
    *(uint64_t *)(frame + 0x1144) = t_5868;  /* 0x1014f5938 */
    uint64_t v8_5944 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xf20)) + t_5868);  /* 0x1014f5944 */
    goto *(v8_5944);  /* unresolved indirect jump */  /* 0x1014f594c */
    *(uint64_t *)(frame + 0x1134) = ((0x85c76f4b & ~ 0xa601c322) | (0xa601c322 & ~ 0x85c76f4b) + 0x4ac0000 | 0xcef40000 > 0xa9b50000 ? 1 : 0);  /* 0x1014f5994 */
    /* 0x1014f59c0: umull x8, w8, w9 */
    uint64_t v9_59d4 = (0x805800e2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) * 0xfe840000 & 0xe9c60000;  /* 0x1014f59d4 */
    uint64_t v8_59d8 = (0x805800e2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) * 0xfe840000 + 0xe9c60000;  /* 0x1014f59d8 */
    *(uint64_t *)(frame + 0x1124) = ((v8_59d8 - v9_59d4) < 0xe69f0000 ? 1 : 0);  /* 0x1014f59f0 */
    uint64_t v8_59f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xf00)) + ((v8_59d8 - v9_59d4) < 0xe69f0000 ? 1 : 0));  /* 0x1014f59f8 */
    goto *(v8_59f8);  /* unresolved indirect jump */  /* 0x1014f5a00 */
    *(uint64_t *)(0xe9c60000) = 0;  /* 0x1014f5a04 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) = 0;  /* 0x1014f5a08 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x8) = 0;  /* 0x1014f5a0c */
    /* 0x1014f5a10: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v30_28d0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a14 */
    *(uint64_t *)(v30_28d0 + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a14 */
    *(uint64_t *)(v30_28d0 + 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a18 */
    *(uint64_t *)(v30_28d0 + 0x28) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a18 */
    *(uint64_t *)(v30_28d0 + 0x40) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a1c */
    *(uint64_t *)(v30_28d0 + 0x48) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a1c */
    *(uint64_t *)(v30_28d0 + 0x60) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a20 */
    *(uint64_t *)(v30_28d0 + 0x68) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a20 */
    *(uint64_t *)(v30_28d0 + 0x80) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a24 */
    *(uint64_t *)(v30_28d0 + 0x88) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a24 */
    *(uint64_t *)(v30_28d0 + 0xa0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a28 */
    *(uint64_t *)(v30_28d0 + 0xa8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a28 */
    *(uint64_t *)(v30_28d0 + 0xc0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a2c */
    *(uint64_t *)(v30_28d0 + 0xc8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a2c */
    goto L_1014f543c;  /* 0x1014f5a30 */
L_1014f5a34:;
    uint64_t v9_5a3c = ((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f5a3c */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 - 0xa0 - 0x20 - 0x10 - 0x10) = *(uint32_t *)(v8_2684 - 0xe0);  /* 0x1014f5a4c */
    *(uint64_t *)(v30_28d0 + 0x8) = *(uint32_t *)((v8_2684 - 0xe0) + 0xdc);  /* 0x1014f5a58 */
    *(uint64_t *)(v30_28d0) = *(uint64_t *)((v8_2684 - 0xe0) + 0xd4);  /* 0x1014f5a60 */
    *(uint64_t *)(frame + 0x1264) = v9_5a3c;  /* 0x1014f5a64 */
    uint64_t v9_5a70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1040)) + v9_5a3c);  /* 0x1014f5a70 */
    goto *(v9_5a70);  /* unresolved indirect jump */  /* 0x1014f5a88 */
    *(uint64_t *)(frame + 0x1254) = ((0x95b5c7dc / 0xf8e2c703) | 0xdcfd0000 + 0x5e7e0000 - 0x2ffd0000 - 0x5e7e0000 > 0x8e310000 ? 1 : 0);  /* 0x1014f5ae4 */
    uint64_t v9_5aec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1030)) + ((0x95b5c7dc / 0xf8e2c703) | 0xdcfd0000 + 0x5e7e0000 - 0x2ffd0000 - 0x5e7e0000 > 0x8e310000 ? 1 : 0));  /* 0x1014f5aec */
    goto *(v9_5aec);  /* unresolved indirect jump */  /* 0x1014f5af4 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) = *(uint32_t *)((v8_2684 - 0xe0) + 0x5c);  /* 0x1014f5afc */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) = *(uint32_t *)((v8_2684 - 0xe0) + 0x5c);  /* 0x1014f5b5c */
    *(uint64_t *)(frame + 0x1244) = 0x1;  /* 0x1014f5b60 */
    uint64_t v9_5b68 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1020)) + 0x1);  /* 0x1014f5b68 */
    goto *(v9_5b68);  /* unresolved indirect jump */  /* 0x1014f5b70 */
    uint64_t v8_5b90 = (0x6c10ef77 & ~ 0xafd60dda) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) - 0xc3c6e2ad;  /* 0x1014f5b90 */
    /* 0x1014f5b9c: umull x8, w8, w9 */
    uint64_t v9_5bb8 = (v8_5b90 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) | ~ 0x5a0000 * (v8_5b90 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) & ~ 0x5a0000;  /* 0x1014f5bb8 */
    uint64_t v8_5bc4 = (v8_5b90 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) | 0x5a0000 madd (v8_5b90 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) & 0x5a0000;  /* 0x1014f5bc4 */
    *(uint64_t *)(frame + 0x1224) = ((v8_5bc4 - 0xbcd70000) < 0x57fd0000 ? 1 : 0);  /* 0x1014f5be4 */
    uint64_t v8_5bec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0x1000)) + ((v8_5bc4 - 0xbcd70000) < 0x57fd0000 ? 1 : 0));  /* 0x1014f5bec */
    goto *(v8_5bec);  /* unresolved indirect jump */  /* 0x1014f5c00 */
    /* 0x1014f5c20: umull x8, w8, w9 */
    uint64_t v8_5c30 = (0xed1d5229 / 0x3270069) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) + 0x78d50000;  /* 0x1014f5c30 */
    uint64_t v8_5c60 = (*(uint32_t *)(v30_28d0)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000)) + (*(uint32_t *)(v30_28d0)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5c60 */
    /* 0x1014f5c70: ccmp w8, w13, #2, lo */
    *(uint64_t *)(frame + 0x1214) = ((v8_5c30 & 0x8d40000) == 0x88de0000 ? 1 : 0);  /* 0x1014f5c78 */
    uint64_t v9_5c80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xff0)) + ((v8_5c30 & 0x8d40000) == 0x88de0000 ? 1 : 0));  /* 0x1014f5c80 */
    goto *(v9_5c80);  /* unresolved indirect jump */  /* 0x1014f5c88 */
    *(uint64_t *)(frame + 0x1204) = (v8_5c60 < 0x10000 ? 1 : 0);  /* 0x1014f5c8c */
    uint64_t v8_5c94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xfe0)) + (v8_5c60 < 0x10000 ? 1 : 0));  /* 0x1014f5c94 */
    goto *(v8_5c94);  /* unresolved indirect jump */  /* 0x1014f5c9c */
    /* 0x1014f5cbc: umull x8, w8, w9 */
    uint64_t v8_5cd4 = (0x898addff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) ^ 0x545e0000 + (0x898addff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) & 0x545e0000;  /* 0x1014f5cd4 */
    uint64_t v8_5d04 = ((v8_5cd4 & 0xefca0000) | (v8_5cd4 & ~ 0xefca0000) > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000) + 0xa2ae0000) ? 1 : 0);  /* 0x1014f5d04 */
    *(uint64_t *)(frame + 0x10c4) = v8_5d04;  /* 0x1014f5d08 */
    uint64_t v8_5d10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xea0)) + v8_5d04);  /* 0x1014f5d10 */
    goto *(v8_5d10);  /* unresolved indirect jump */  /* 0x1014f5d24 */
    __ZNSt3__16chrono12steady_clock3nowEv(t_5868, v30_28d0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5d28 */
    /* 0x1014f5d50: umull x8, w8, w9 */
    uint64_t v8_5d54 = (0xc34fc6c9 & ~ 0x521e71b8) - (0x521e71b8 & ~ 0xc34fc6c9) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5d54 */
    __ZNSt3__16chrono12steady_clock3nowEv(0, v30_28d0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5d78 */
    *(uint64_t *)(frame + 0x10b4) = ((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0);  /* 0x1014f5d84 */
    uint64_t v8_5d8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_40b0) + 0x1018eb000) + 0x1018eb000))) + 0xe90)) + ((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0));  /* 0x1014f5d8c */
    goto *(v8_5d8c);  /* unresolved indirect jump */  /* 0x1014f5d94 */
    /* 0x1014f5d98: scvtf d0, x0 */
    /* 0x1014f5da4: fdiv d0, d0, d1 */
    uint64_t t_5db4 = sub_1015d0a58(0x1020f5000, 0x9f5c0000, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f5db4 */
    /* 0x1014f5dd4: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x10a4) = ((0x6fd65f8b & ~ 0x6a525f8b) & ~ 0x13200000 << 0x0 - (0x6fd65f8b & ~ 0x6a525f8b) ^ 0x13200000 > 0xca460000 ? 1 : 0);  /* 0x1014f5e20 */
    uint64_t v8_5e2c = *(uint64_t *)((*(uint64_t *)(frame + 0xe80)) + ((0x6fd65f8b & ~ 0x6a525f8b) & ~ 0x13200000 << 0x0 - (0x6fd65f8b & ~ 0x6a525f8b) ^ 0x13200000 > 0xca460000 ? 1 : 0));  /* 0x1014f5e2c */
    goto *(v8_5e2c);  /* unresolved indirect jump */  /* 0x1014f5e44 */
    *(uint64_t *)(frame + 0x1094) = ((0x726b1f68 / 0xd01b9ebb) ^ 0x4e540000 + 0xa3ea0000 == 0x7d490000 ? 1 : 0);  /* 0x1014f5e80 */
    uint64_t v8_5e88 = *(uint64_t *)((*(uint64_t *)(frame + 0xe70)) + ((0x726b1f68 / 0xd01b9ebb) ^ 0x4e540000 + 0xa3ea0000 == 0x7d490000 ? 1 : 0));  /* 0x1014f5e88 */
    goto *(v8_5e88);  /* unresolved indirect jump */  /* 0x1014f5e90 */
    *(uint64_t *)(frame + 0x1084) = t_5db4 & 0x0;  /* 0x1014f5e98 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe60)) + t_5db4 & 0x0));  /* unresolved indirect jump */  /* 0x1014f5eb0 */
    *(uint8_t *)(0x0) = 0x0;  /* 0x1014f5ec8 */
    *(uint64_t *)(frame + 0x190) = (*(uint32_t *)(v8_40b0)) + 0x0;  /* 0x1014f5ed4 */
    /* 0x1014f5ee0: scvtf s0, s0 */
    /* 0x1014f5ee8: fmov s1, w9 */
    /* 0x1014f5eec: fdiv s0, s0, s1 */
    /* 0x1014f5ef4: scvtf s2, s2 */
    /* 0x1014f5ef8: fdiv s1, s2, s1 */
    *(uint64_t *)(0x0 + 0x10) = *(uint32_t *)(v30_28d0 + 0x8);  /* 0x1014f5efc */
    *(uint64_t *)(0x0 + 0x18) = *(uint32_t *)(v30_28d0 + 0x8);  /* 0x1014f5efc */
    *(uint64_t *)(0x0 + 0x8) = t_5db4 >> (*(uint32_t *)(v30_28d0 + 0x8));  /* 0x1014f5f04 */
    *(uint64_t *)(0x0 + 0x10) = 0x9f5c0000;  /* 0x1014f5f04 */
    *(uint8_t *)(0x0 + 0x1) = t_5db4 ubfx (*(uint32_t *)(v30_28d0 + 0x8));  /* 0x1014f5f0c */
    goto L_1014f6038;  /* 0x1014f5f10 */
L_1014f5f14:;
    *(uint64_t *)(frame + 0x1104) = ((*(uint32_t *)(v30_28d0 + 0x8) + 0x15ba80000) > 0xa7e0000 ? 1 : 0);  /* 0x1014f5f64 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x46720000 + 0xee0)) + ((*(uint32_t *)(v30_28d0 + 0x8) + 0x15ba80000) > 0xa7e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f5f74 */
    /* 0x1014f6004: ccmp w8, w13, #2, lo */
    *(uint64_t *)(frame + 0x10f4) = ((0x347c0bbfc70000 & ~ 0x347c0b26430000 + 0x5d100000) != 0x4c790000 ? 1 : 0);  /* 0x1014f600c */
    uint64_t v9_6014 = *(uint64_t *)((*(uint64_t *)(0x46720000 + 0xed0)) + ((0x347c0bbfc70000 & ~ 0x347c0b26430000 + 0x5d100000) != 0x4c790000 ? 1 : 0));  /* 0x1014f6014 */
    goto *(v9_6014);  /* unresolved indirect jump */  /* 0x1014f601c */
    *(uint64_t *)(frame + 0x10e4) = ((*(uint32_t *)(v30_28d0)) + (*(uint32_t *)(v30_28d0 + 0x8)) < 0x10000 ? 1 : 0);  /* 0x1014f6020 */
    uint64_t v8_602c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xec0)) + ((*(uint32_t *)(v30_28d0)) + (*(uint32_t *)(v30_28d0 + 0x8)) < 0x10000 ? 1 : 0));  /* 0x1014f602c */
    goto *(v8_602c);  /* unresolved indirect jump */  /* 0x1014f6034 */
L_1014f6038:;
    *(uint64_t *)(frame + 0x1044) = ((0xb37f6b1e & ~ 0x805f6b1e) madd 0x8e020000 > 0x522d0000 ? 1 : 0);  /* 0x1014f6094 */
    uint64_t v8_60d8 = (0xf8aa0000 | ~ 0xf71637cb + 0xf71637cb) - 0xedd00000 + (*(uint32_t *)(v30_28d0 + 0x8)) + (0x92100000 | ~ (0xf8aa0000 | ~ 0xf71637cb + 0xf71637cb) - 0xedd00000 + (*(uint32_t *)(v30_28d0 + 0x8)));  /* 0x1014f60d8 */
    *(uint64_t *)(frame + 0x1034) = ((v8_60d8 + (*(uint32_t *)(v30_28d0 + 0x8))) > 0xa8210000 ? 1 : 0);  /* 0x1014f60f0 */
    uint64_t v8_60f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xe10)) + ((v8_60d8 + (*(uint32_t *)(v30_28d0 + 0x8))) > 0xa8210000 ? 1 : 0));  /* 0x1014f60f8 */
    goto *(v8_60f8);  /* unresolved indirect jump */  /* 0x1014f6100 */
    uint64_t v8_6148 = (0x45960000 | ~ (0x57f92508479fa8aa | ~ 0xfdf60000)) + 0xe7cc0000 + (0x42d50000 | ~ (0x45960000 | ~ (0x57f92508479fa8aa | ~ 0xfdf60000)) + 0xe7cc0000);  /* 0x1014f6148 */
    *(uint64_t *)(frame + 0x1014) = ((v8_6148 + (*(uint32_t *)(v30_28d0 + 0x8))) < 0x3d5e0000 ? 1 : 0);  /* 0x1014f6160 */
    uint64_t v8_616c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xdf0)) + ((v8_6148 + (*(uint32_t *)(v30_28d0 + 0x8))) < 0x3d5e0000 ? 1 : 0));  /* 0x1014f616c */
    goto *(v8_616c);  /* unresolved indirect jump */  /* 0x1014f6184 */
    *(uint64_t *)(frame + 0x1004) = 0x1;  /* 0x1014f61e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xde0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f61f0 */
    uint64_t v8_6204 = ((0xce10000 ^ (*(uint32_t *)(v30_28d0 + 0x8))) + (0xce10000 & (*(uint32_t *)(v30_28d0 + 0x8))) == (*(uint32_t *)(v30_28d0 + 0x8)) ? 1 : 0);  /* 0x1014f6204 */
    *(uint64_t *)(frame + 0xff4) = v8_6204;  /* 0x1014f6208 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xdd0)) + v8_6204));  /* unresolved indirect jump */  /* 0x1014f621c */
    /* 0x1014f6288: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1434) = ((0x8a4d06e707c00000 >> (*(uint32_t *)(v30_28d0 + 0x8))) < 0xf30d0000 ? 1 : 0);  /* 0x1014f62a0 */
    uint64_t v11_62ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x1210)) + ((0x8a4d06e707c00000 >> (*(uint32_t *)(v30_28d0 + 0x8))) < 0xf30d0000 ? 1 : 0));  /* 0x1014f62ac */
    goto *(v11_62ac);  /* unresolved indirect jump */  /* 0x1014f62b4 */
    uint64_t v11_62e8 = (0xb8890000 & ~ 0x8d3c0e34772b40c - 0xb8890000 + 0x8d3c0e3fffbb40c) & ~ 0xf2810000 << (*(uint32_t *)(v30_28d0 + 0x8)) - (0xb8890000 & ~ 0x8d3c0e34772b40c - 0xb8890000 + 0x8d3c0e3fffbb40c) ^ 0xf2810000;  /* 0x1014f62e8 */
    *(uint64_t *)(frame + 0x1424) = ((v11_62e8 + (0xa5e40000 & ~ (v11_62e8 ^ 0xa5e40000) - 0xa5e40000)) == 0x5da90000 ? 1 : 0);  /* 0x1014f6318 */
    uint64_t v11_6320 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x1200)) + ((v11_62e8 + (0xa5e40000 & ~ (v11_62e8 ^ 0xa5e40000) - 0xa5e40000)) == 0x5da90000 ? 1 : 0));  /* 0x1014f6320 */
    goto *(v11_6320);  /* unresolved indirect jump */  /* 0x1014f6328 */
    *(uint64_t *)(frame + 0x1414) = ((*(uint32_t *)(v8_40b0)) + 0x0 != (*(uint32_t *)(v30_28d0 + 0x8)) ? 1 : 0);  /* 0x1014f6338 */
    uint64_t v8_6340 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x11f0)) + ((*(uint32_t *)(v8_40b0)) + 0x0 != (*(uint32_t *)(v30_28d0 + 0x8)) ? 1 : 0));  /* 0x1014f6340 */
    goto *(v8_6340);  /* unresolved indirect jump */  /* 0x1014f6348 */
    *(uint64_t *)(frame + 0xf54) = *(uint32_t *)(v30_28d0 + 0x8);  /* 0x1014f6350 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xd30)) + 0x8));  /* unresolved indirect jump */  /* 0x1014f6360 */
L_1014f6368:;
    *(uint64_t *)(frame + 0xfe4) = 0x1;  /* 0x1014f63e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xdc0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f63f8 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(v30_28d0 + 0x8))) */  /* 0x1014f6400 */
    uint64_t t_6404 = (uint64_t)_getpid();  /* 0x1014f6404 */
    *(uint64_t *)(frame + 0x3154) = (t_6404 > (*(uint32_t *)(v30_28d0 + 0x8)) ? 1 : 0);  /* 0x1014f6410 */
    uint64_t v8_6418 = *(uint64_t *)((*(uint64_t *)(((*(uint32_t *)(v8_40b0)) + 0x0 != (*(uint32_t *)(v30_28d0 + 0x8)) ? 1 : 0) + 0x2f30)) + (t_6404 > (*(uint32_t *)(v30_28d0 + 0x8)) ? 1 : 0));  /* 0x1014f6418 */
    goto *(v8_6418);  /* unresolved indirect jump */  /* 0x1014f6424 */
    _kill(t_6404, *(uint32_t *)(v30_28d0 + 0x8), *(uint32_t *)(0xd8bd0000));  /* 0x1014f642c */
    *(uint64_t *)(((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000);  /* 0x1014f643c */
    uint64_t v8_6464 = (t_5db4 - 0xd1674ce7) + (t_5db4 + 0x5c8a3748) & (sp + (*(uint32_t *)(v30_28d0 + 0x8))) + (t_5db4 - 0xd1674ce7) + (t_5db4 + 0x5c8a3748) | (sp + (*(uint32_t *)(v30_28d0 + 0x8)));  /* 0x1014f6464 */
    uint64_t v8_6480 = (v8_6464 & 0x22db0000) - (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000) - 0x9f5c0000) + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000) - 0x9f5c0000 + 0x477c0000);  /* 0x1014f6480 */
    *(uint64_t *)(frame + 0x3124) = (v8_6480 == 0x63f30000 ? 1 : 0);  /* 0x1014f6494 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2f00)) + (v8_6480 == 0x63f30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f64a4 */
L_1014f64a8:;
    /* 0x1014f64dc: umull x8, w8, w9 */
    _nanosleep(((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0), ((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0), *(uint32_t *)(0xd8bd0000));  /* 0x1014f64fc */
    *(uint64_t *)(frame + 0x3114) = ((0x218e9d32e >> (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) > 0x39a80000 ? 1 : 0);  /* 0x1014f6500 */
    uint64_t v8_6508 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2ef0)) + ((0x218e9d32e >> (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) > 0x39a80000 ? 1 : 0));  /* 0x1014f6508 */
    goto *(v8_6508);  /* unresolved indirect jump */  /* 0x1014f6510 */
    *(uint64_t *)(frame + 0x3104) = (0 == (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f651c */
    uint64_t v8_6524 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2ee0)) + (0 == (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f6524 */
    goto *(v8_6524);  /* unresolved indirect jump */  /* 0x1014f652c */
    uint64_t t_6530 = (uint64_t)___error(0, ((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0), *(uint32_t *)(0xd8bd0000));  /* 0x1014f6530 */
    *(uint64_t *)(frame + 0x30f4) = ((*(uint32_t *)(t_6530)) == (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f6540 */
    uint64_t v8_6548 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2ed0)) + ((*(uint32_t *)(t_6530)) == (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f6548 */
    goto *(v8_6548);  /* unresolved indirect jump */  /* 0x1014f6550 */
    _nanosleep(((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0), ((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0), *(uint32_t *)(0xd8bd0000));  /* 0x1014f655c */
    goto L_1014f64a8;  /* 0x1014f6560 */
L_1014f6564:;
    *(uint64_t *)(frame + 0x30e4) = ((0x4976149e & ~ 0xde6fe414) | ~ (0x4976149e | ~ 0xde6fe414) * 0x4ac70000 | 0x9f560000 != 0xbe6b0000 ? 1 : 0);  /* 0x1014f65b0 */
    /* 0x1014f65d4: umull x8, w8, w9 */
    uint64_t v8_65f8 = ((0x9d7eff4f >> (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) | 0x55f60000 & 0x67220000 < 0xacb20000 ? 1 : 0);  /* 0x1014f65f8 */
    *(uint64_t *)(frame + 0x30d4) = v8_65f8;  /* 0x1014f65fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) + 0x2eb0)) + v8_65f8));  /* unresolved indirect jump */  /* 0x1014f660c */
    uint64_t v11_6660 = (0xe6fb2e3 / 0x637e00d0) | 0x7ffc0000 madd (0xe6fb2e3 / 0x637e00d0) & 0x7ffc0000 & ~ 0x78f60000 * (0x78f60000 & ~ (0xe6fb2e3 / 0x637e00d0) | 0x7ffc0000 madd (0xe6fb2e3 / 0x637e00d0) & 0x7ffc0000);  /* 0x1014f6660 */
    uint64_t v8_666c = (0xe6fb2e3 / 0x637e00d0) | 0x7ffc0000 madd (0xe6fb2e3 / 0x637e00d0) & 0x7ffc0000 | 0x78f60000 madd (0xe6fb2e3 / 0x637e00d0) | 0x7ffc0000 madd (0xe6fb2e3 / 0x637e00d0) & 0x7ffc0000 & 0x78f60000;  /* 0x1014f666c */
    *(uint64_t *)(frame + 0x3484) = ((v8_666c * 0x62d00000) > 0x72ce0000 ? 1 : 0);  /* 0x1014f668c */
    uint64_t v8_6698 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) + 0x3260)) + ((v8_666c * 0x62d00000) > 0x72ce0000 ? 1 : 0));  /* 0x1014f6698 */
    goto *(v8_6698);  /* unresolved indirect jump */  /* 0x1014f66a0 */
    /* 0x1014f66e8: umull x8, w8, w9 */
    uint64_t v8_66ec = (0x74600000 | ~ 0x12e0a6cd8 + 0x12e0a6cd8) + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000)) >> (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000));  /* 0x1014f66ec */
    *(uint64_t *)(frame + 0x1fd4) = ((v8_66ec - 0xfcb50000) - 0xd9530000 + 0xfcb50000 > 0xe3870000 ? 1 : 0);  /* 0x1014f671c */
    uint64_t v8_6728 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) + 0x1db0)) + ((v8_66ec - 0xfcb50000) - 0xd9530000 + 0xfcb50000 > 0xe3870000 ? 1 : 0));  /* 0x1014f6728 */
    goto *(v8_6728);  /* unresolved indirect jump */  /* 0x1014f6730 */
    *(uint64_t *)(frame + 0x2514) = v8_6728;  /* 0x1014f6734 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) + 0x22f0)) + v8_6728));  /* unresolved indirect jump */  /* 0x1014f6748 */
    *(uint64_t *)(frame + 0x2504) = 0x1;  /* 0x1014f67a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) + 0x22e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f67b8 */
    /* 0x1014f6800: umull x8, w8, w9 */
    uint64_t v8_6804 = (0xfffdd9fd >> (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000));  /* 0x1014f6804 */
    *(uint64_t *)(frame + 0x3584) = ((v8_6804 | 0x140d0000) & ~ (v8_6804 ^ 0x140d0000) > 0x50dd0000 ? 1 : 0);  /* 0x1014f682c */
    uint64_t v8_6838 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) + 0x3360)) + ((v8_6804 | 0x140d0000) & ~ (v8_6804 ^ 0x140d0000) > 0x50dd0000 ? 1 : 0));  /* 0x1014f6838 */
    goto *(v8_6838);  /* unresolved indirect jump */  /* 0x1014f6844 */
    uint64_t t_6850 = sub_101547480(0xa5670000, sp + (*(uint32_t *)(v30_28d0 + 0x8)), *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f6850 */
    uint64_t v8_6880 = (0xfa04c040 & ~ 0x4c8953ca - 0xfa04c040 + 0xb68d938a) & 0xaa910000 >> (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000));  /* 0x1014f6880 */
    /* 0x1014f688c: umull x8, w8, w9 */
    uint64_t v25_68ac = ((v8_6880 >> (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) - 0x41a30000 + 0xa81f0000 > 0x8f3e0000 ? 1 : 0);  /* 0x1014f68ac */
    uint64_t t_68b8 = sub_101547480(0xa5670000, sp + (*(uint32_t *)(v30_28d0 + 0x8)), *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f68b8 */
    *(uint64_t *)(frame + 0x3574) = v25_68ac;  /* 0x1014f68bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) + 0x3350)) + v25_68ac));  /* unresolved indirect jump */  /* 0x1014f68cc */
    *(uint64_t *)(frame + 0x3564) = (t_68b8 == (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f68e0 */
    uint64_t v8_68ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) + 0x3340)) + (t_68b8 == (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f68ec */
    goto *(v8_68ec);  /* unresolved indirect jump */  /* 0x1014f68f4 */
    /* 0x1014f690c: movi v4.16b, #0xcd */
    /* 0x1014f6910: bit v1.16b, v2.16b, v4.16b */
    /* 0x1014f6914: bif v3.16b, v0.16b, v4.16b */
    /* 0x1014f6924: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014f692c: fmov x8, d0 */
    uint64_t v8_6930 = (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 | (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20;  /* 0x1014f6930 */
    uint64_t v8_693c = (v8_6930 | (v8_6930 >> (*(uint32_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20)))) | (v8_6930 | (v8_6930 >> (*(uint32_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20))));  /* 0x1014f693c */
    *(uint64_t *)(frame + 0x3554) = (v8_693c == (*(uint32_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20)) ? 1 : 0);  /* 0x1014f6948 */
    uint64_t v8_6950 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) + 0x3330)) + (v8_693c == (*(uint32_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20)) ? 1 : 0));  /* 0x1014f6950 */
    goto *(v8_6950);  /* unresolved indirect jump */  /* 0x1014f6958 */
    *(uint64_t *)(frame + 0x3544) = 0x1;  /* 0x1014f69b4 */
    uint64_t v10_69bc = *(uint64_t *)((sp + (*(uint32_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20))) + 0x3320);  /* 0x1014f69bc */
    goto *(*(uint64_t *)(v10_69bc + 0x1));  /* unresolved indirect jump */  /* 0x1014f69cc */
    *(uint64_t *)(frame + 0x3534) = ((0x5c57a2cefc4a0000 & ~ 0xba7f0000) - (0xba7f0000 & ~ 0x5c57a2cefc4a0000) < 0xc2e80000 ? 1 : 0);  /* 0x1014f6a20 */
    uint64_t v11_6a24 = *(uint64_t *)((sp + (*(uint32_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20))) + 0x3310);  /* 0x1014f6a24 */
    uint64_t v10_6a28 = *(uint64_t *)(v11_6a24 + ((0x5c57a2cefc4a0000 & ~ 0xba7f0000) - (0xba7f0000 & ~ 0x5c57a2cefc4a0000) < 0xc2e80000 ? 1 : 0));  /* 0x1014f6a28 */
    goto *(v10_6a28);  /* unresolved indirect jump */  /* 0x1014f6a30 */
    /* 0x1014f6a58: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014f6a60: fmov x8, d0 */
    uint64_t v8_6a78 = ((0xba7f0000 | (0xba7f0000 >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)))) == (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) ? 1 : 0);  /* 0x1014f6a78 */
    *(uint64_t *)(frame + 0x3524) = v8_6a78;  /* 0x1014f6a7c */
    uint64_t v9_6a80 = *(uint64_t *)((sp + (*(uint32_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20))) + 0x3300);  /* 0x1014f6a80 */
    goto *(*(uint64_t *)(v9_6a80 + v8_6a78));  /* unresolved indirect jump */  /* 0x1014f6a8c */
    /* 0x1014f6ac0: umull x8, w8, w9 */
    uint64_t v9_6ac8 = (0x4100000 >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) & (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4));  /* 0x1014f6ac8 */
    uint64_t v8_6ae8 = ((0x4100000 >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x5bb60000 - v9_6ac8 > 0x7e950000 ? 1 : 0);  /* 0x1014f6ae8 */
    *(uint64_t *)(frame + 0x3514) = v8_6ae8;  /* 0x1014f6aec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x32f0)) + v8_6ae8));  /* unresolved indirect jump */  /* 0x1014f6b00 */
    uint64_t t_6b08 = sub_1015aeff0(sp + (*(uint32_t *)(v30_28d0 + 0x8)), sp + (*(uint32_t *)(v30_28d0 + 0x8)), *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f6b08 */
    uint64_t t_6b20 = sub_1015aeff0(sp + (*(uint32_t *)(v30_28d0 + 0x8)), sp + (*(uint32_t *)(v30_28d0 + 0x8)), *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f6b20 */
    *(uint64_t *)(frame + 0x3504) = 0x0;  /* 0x1014f6b24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x32e0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014f6b34 */
    *(uint64_t *)(frame + 0x34f4) = t_6b20;  /* 0x1014f6b40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x32d0)) + t_6b20));  /* unresolved indirect jump */  /* 0x1014f6b50 */
    /* 0x1014f6b8c: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x34e4) = ((0x2356fe96f >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) & ~ 0x2fb90000 < 0x4e370000 ? 1 : 0);  /* 0x1014f6bb4 */
    uint64_t v8_6bc0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x32c0)) + ((0x2356fe96f >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) & ~ 0x2fb90000 < 0x4e370000 ? 1 : 0));  /* 0x1014f6bc0 */
    goto *(v8_6bc0);  /* unresolved indirect jump */  /* 0x1014f6bd4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x90)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014f6be4 */
    *(uint64_t *)(v20_2850 - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014f6bf4 */
    /* 0x1014f6bf8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20) = *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4);  /* 0x1014f6bfc */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 + 0x8) = *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4);  /* 0x1014f6bfc */
    *(uint64_t *)(*(uint64_t *)(frame + 0x90)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014f6c80 */
    *(uint64_t *)(v20_2850 - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014f6c90 */
    /* 0x1014f6c94: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20) = *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4);  /* 0x1014f6c98 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 + 0x8) = *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4);  /* 0x1014f6c98 */
    *(uint64_t *)(frame + 0x34d4) = ((0x3100000 & ~ (0x93540000 & ~ 0x2b100000)) != 0xfe170000 ? 1 : 0);  /* 0x1014f6c9c */
    uint64_t v11_6ca8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x32b0)) + ((0x3100000 & ~ (0x93540000 & ~ 0x2b100000)) != 0xfe170000 ? 1 : 0));  /* 0x1014f6ca8 */
    goto *(v11_6ca8);  /* unresolved indirect jump */  /* 0x1014f6cb0 */
    *(uint64_t *)(frame + 0x34c4) = ((*(uint64_t *)(0x101930000 + 0xdd8)) == (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) ? 1 : 0);  /* 0x1014f6cc4 */
    uint64_t v8_6cd0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x32a0)) + ((*(uint64_t *)(0x101930000 + 0xdd8)) == (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) ? 1 : 0));  /* 0x1014f6cd0 */
    goto *(v8_6cd0);  /* unresolved indirect jump */  /* 0x1014f6cd8 */
    uint64_t v8_6d2c = (0x2cae0000 | ~ (0x49664b1a & ~ 0x1d182359) - (0x1d182359 & ~ 0x49664b1a) + 0x7f630000) & (0x49664b1a & ~ 0x1d182359) - (0x1d182359 & ~ 0x49664b1a) + 0x7f630000 | 0xd3510000;  /* 0x1014f6d2c */
    /* 0x1014f6d38: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x34b4) = ((v8_6d2c >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) > 0x516d0000 ? 1 : 0);  /* 0x1014f6d50 */
    uint64_t v8_6d5c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x3290)) + ((v8_6d2c >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) > 0x516d0000 ? 1 : 0));  /* 0x1014f6d5c */
    goto *(v8_6d5c);  /* unresolved indirect jump */  /* 0x1014f6d64 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x90)) */  /* 0x1014f6d78 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x90)) */  /* 0x1014f6dd0 */
    /* 0x1014f6ddc: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x34a4) = 0x0;  /* 0x1014f6de4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x3280)) + 0x0));  /* unresolved indirect jump */  /* 0x1014f6df8 */
    *(uint64_t *)(frame + 0x3494) = ((*(uint64_t *)(0x101930000 + 0xdd8)) != (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) ? 1 : 0);  /* 0x1014f6dfc */
    uint64_t v8_6e08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x3270)) + ((*(uint64_t *)(0x101930000 + 0xdd8)) != (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) ? 1 : 0));  /* 0x1014f6e08 */
    goto *(v8_6e08);  /* unresolved indirect jump */  /* 0x1014f6e10 */
    *(uint64_t *)(frame + 0x2e64) = (*(uint32_t *)(v8_40b0)) + 0x0;  /* 0x1014f6e1c */
    uint64_t v8_6e28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x2c40)) + (*(uint32_t *)(v8_40b0)) + 0x0);  /* 0x1014f6e28 */
    goto *(v8_6e28);  /* unresolved indirect jump */  /* 0x1014f6e30 */
    /* 0x1014f6e50: umull x8, w8, w9 */
    uint64_t v8_6e70 = (0x25609dc4 / 0x42e0d0c6) >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) - 0x175e0000 - 0xdc8b0000 + 0x175e0000;  /* 0x1014f6e70 */
    /* 0x1014f6e7c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x19b4) = ((v8_6e70 >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) < 0x16240000 ? 1 : 0);  /* 0x1014f6e94 */
    uint64_t v10_6ea0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1790)) + ((v8_6e70 >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) < 0x16240000 ? 1 : 0));  /* 0x1014f6ea0 */
    goto *(v10_6ea0);  /* unresolved indirect jump */  /* 0x1014f6eb0 */
    *(uint64_t *)(frame + 0x19a4) = 0x1;  /* 0x1014f6ef4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1780)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f6f08 */
    *(uint64_t *)(frame + 0x19a4) = 0x1;  /* 0x1014f6f4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1780)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f6f60 */
    *(uint64_t *)(frame + 0x1994) = ((*(uint64_t *)(0x101930000 + 0xdd8)) == (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) ? 1 : 0);  /* 0x1014f6f6c */
    uint64_t v8_6f78 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1770)) + ((*(uint64_t *)(0x101930000 + 0xdd8)) == (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) ? 1 : 0));  /* 0x1014f6f78 */
    goto *(v8_6f78);  /* unresolved indirect jump */  /* 0x1014f6f80 */
    uint64_t v9_6fb0 = (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) - 0xc49bdca) - (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4));  /* 0x1014f6fb0 */
    *(uint64_t *)(frame + 0x1984) = ((v9_6fb0 | 0xc7610000) != 0x39f50000 ? 1 : 0);  /* 0x1014f6fd0 */
    uint64_t v9_6fdc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1760)) + ((v9_6fb0 | 0xc7610000) != 0x39f50000 ? 1 : 0));  /* 0x1014f6fdc */
    goto *(v9_6fdc);  /* unresolved indirect jump */  /* 0x1014f6fe4 */
    uint64_t v8_6fe8 = (*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1760)) + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4));  /* 0x1014f6fe8 */
    *(uint64_t *)(frame + 0x190) = v8_6fe8;  /* 0x1014f6fec */
    *(uint64_t *)(frame + 0x1cf4) = 0x1;  /* 0x1014f7064 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1ad0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f7078 */
    *(uint64_t *)(frame + 0x1ce4) = ((0xd4410000 | ~ 0x62672da7a4c68ec0 + 0x62672da7a4c68ec0) - 0x6bba0000 + 0x110bf0000 == 0x87180000 ? 1 : 0);  /* 0x1014f70c4 */
    uint64_t v12_70d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1ac0)) + ((0xd4410000 | ~ 0x62672da7a4c68ec0 + 0x62672da7a4c68ec0) - 0x6bba0000 + 0x110bf0000 == 0x87180000 ? 1 : 0));  /* 0x1014f70d0 */
    goto *(v12_70d0);  /* unresolved indirect jump */  /* 0x1014f70d8 */
    uint64_t v8_70e4 = ((*(uint32_t *)(v8_6fe8)) - (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) < (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) ? 1 : 0);  /* 0x1014f70e4 */
    *(uint64_t *)(frame + 0x1cd4) = v8_70e4;  /* 0x1014f70e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1ab0)) + v8_70e4));  /* unresolved indirect jump */  /* 0x1014f70fc */
    /* 0x1014f7100: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) = *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4);  /* 0x1014f7108 */
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4);  /* 0x1014f7108 */
    uint64_t t_7110 = sub_101548150(sp + (*(uint32_t *)(v30_28d0 + 0x8)), (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f7110 */
    *(uint64_t *)(frame + 0x1cc4) = t_7110;  /* 0x1014f7114 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1aa0)) + t_7110));  /* unresolved indirect jump */  /* 0x1014f7128 */
    uint64_t v8_7188 = ((0x1e37a984 | ~ 0x92fa869f) + 0xf3640000 - (0xf3640000 & ~ (0x1e37a984 | ~ 0x92fa869f)) madd 0xe7370000 > 0x8b440000 ? 1 : 0);  /* 0x1014f7188 */
    *(uint64_t *)(frame + 0x1cb4) = v8_7188;  /* 0x1014f718c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1a90)) + v8_7188));  /* unresolved indirect jump */  /* 0x1014f71a0 */
    /* 0x1014f71a4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x10) = *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4);  /* 0x1014f71ac */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x18) = *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4);  /* 0x1014f71ac */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4);  /* 0x1014f71b0 */
    uint64_t t_71b4 = sub_10157f584((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f71b4 */
    /* 0x1014f71fc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4);  /* 0x1014f7204 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x8) = *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4);  /* 0x1014f7204 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x20) = *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4);  /* 0x1014f7208 */
    uint64_t t_720c = sub_10157f584((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f720c */
    *(uint64_t *)(frame + 0x1ca4) = ((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000 | ~ 0xf4270000 + 0x98d00000 < 0xe89c0000 ? 1 : 0);  /* 0x1014f7214 */
    uint64_t v8_7220 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1a80)) + ((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000 | ~ 0xf4270000 + 0x98d00000 < 0xe89c0000 ? 1 : 0));  /* 0x1014f7220 */
    goto *(v8_7220);  /* unresolved indirect jump */  /* 0x1014f7228 */
L_1014f722c:;
    *(uint64_t *)(frame + 0x1fa4) = 0x1;  /* 0x1014f728c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1d80)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f72a0 */
    /* 0x1014f72e0: umull x8, w8, w9 */
    uint64_t v9_72f0 = 0x95a10000 ^ (0x21070000 & ~ 0x1b6c02bb - 0x21070000 + 0x3a6b02bb) >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4));  /* 0x1014f72f0 */
    uint64_t v8_72f4 = (0x21070000 & ~ 0x1b6c02bb - 0x21070000 + 0x3a6b02bb) >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) & ~ v9_72f0;  /* 0x1014f72f4 */
    *(uint64_t *)(frame + 0x1f94) = (v8_72f4 < 0x71610000 ? 1 : 0);  /* 0x1014f7310 */
    uint64_t v9_731c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1d70)) + (v8_72f4 < 0x71610000 ? 1 : 0));  /* 0x1014f731c */
    goto *(v9_731c);  /* unresolved indirect jump */  /* 0x1014f7324 */
    /* indirect call through *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10) */  /* 0x1014f7328 */
    /* 0x1014f7370: umull x8, w8, w9 */
    uint64_t v8_7374 = (0x45570000 | ~ (0xec6ff039 & ~ 0x98fabf3d)) madd (0x45570000 & ~ (0xec6ff039 & ~ 0x98fabf3d)) >> (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4));  /* 0x1014f7374 */
    *(uint64_t *)(frame + 0x1f84) = ((v8_7374 | 0x7f7e0000) < 0xe1af0000 ? 1 : 0);  /* 0x1014f7394 */
    *(uint64_t *)(frame + 0x1f74) = ((0x3b540000 & ~ 0xdf2fcef7) | ~ 0x7be50000 == 0x49610000 ? 1 : 0);  /* 0x1014f73d4 */
    uint64_t v8_73e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1d50)) + ((0x3b540000 & ~ 0xdf2fcef7) | ~ 0x7be50000 == 0x49610000 ? 1 : 0));  /* 0x1014f73e0 */
    goto *(v8_73e0);  /* unresolved indirect jump */  /* 0x1014f73e8 */
    uint64_t t_73ec = (uint64_t)_getpid();  /* 0x1014f73ec */
    *(uint64_t *)(frame + 0x1f64) = (t_73ec > (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) ? 1 : 0);  /* 0x1014f73f8 */
    uint64_t v8_7404 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4))) + 0x1d40)) + (t_73ec > (*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4)) ? 1 : 0));  /* 0x1014f7404 */
    goto *(v8_7404);  /* unresolved indirect jump */  /* 0x1014f740c */
    _kill(t_73ec, *(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4), *(uint32_t *)(0xd8bd0000));  /* 0x1014f7414 */
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7428 */
    _nanosleep((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(0xd8bd0000));  /* 0x1014f7434 */
    *(uint64_t *)(frame + 0x1f44) = ((0x169f4a50a & ~ 0xcab80000 - 0x30d414a14) & 0x40870000 == 0x4ea90000 ? 1 : 0);  /* 0x1014f748c */
    uint64_t v9_7494 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x1d20);  /* 0x1014f7494 */
    goto *(*(uint64_t *)(v9_7494 + ((0x169f4a50a & ~ 0xcab80000 - 0x30d414a14) & 0x40870000 == 0x4ea90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f74a0 */
    *(uint64_t *)(frame + 0x1f34) = 0x1;  /* 0x1014f74ec */
    uint64_t v9_74f4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x1d10);  /* 0x1014f74f4 */
    goto *(*(uint64_t *)(v9_74f4 + 0x1));  /* unresolved indirect jump */  /* 0x1014f7500 */
    *(uint64_t *)(frame + 0x1f24) = (0 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f750c */
    uint64_t v9_7514 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x1d00);  /* 0x1014f7514 */
    uint64_t v8_7518 = *(uint64_t *)(v9_7514 + (0 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f7518 */
    goto *(v8_7518);  /* unresolved indirect jump */  /* 0x1014f7520 */
    uint64_t v8_7560 = (0x41840000 & ~ (0xa9387c05 / 0x82c27eea)) | (0xa9387c05 / 0x82c27eea) & ~ 0x41840000 ^ (0x41840000 & ~ 0x6ff70000) | (0x6ff70000 & ~ 0x41840000);  /* 0x1014f7560 */
    /* 0x1014f756c: umull x8, w8, w9 */
    uint64_t v8_758c = ((v8_7560 >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x87a80000 < 0x14770000 ? 1 : 0);  /* 0x1014f758c */
    *(uint64_t *)(frame + 0x1f14) = v8_758c;  /* 0x1014f7590 */
    uint64_t v8_75ac = (0xa5ed294f & ~ 0x2c7d6218) << (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f75ac */
    uint64_t v8_75c0 = (v8_75ac - 0x89904b57) & ~ ((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0) | ~ (v8_75ac - 0x89904b57) | ((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0);  /* 0x1014f75c0 */
    /* 0x1014f75d4: umull x8, w8, w9 */
    uint64_t v8_75d8 = (v8_75c0 >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f75d8 */
    uint64_t v8_75f4 = ((v8_75d8 ^ (sp + (*(uint32_t *)(v30_28d0 + 0x8)))) + (v8_75d8 & (sp + (*(uint32_t *)(v30_28d0 + 0x8)))) != 0xa90000 ? 1 : 0);  /* 0x1014f75f4 */
    *(uint64_t *)(frame + 0x1f04) = v8_75f4;  /* 0x1014f75f8 */
    uint64_t v9_7600 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x1ce0);  /* 0x1014f7600 */
    goto *(*(uint64_t *)(v9_7600 + v8_75f4));  /* unresolved indirect jump */  /* 0x1014f760c */
    ___error(0, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(0xd8bd0000));  /* 0x1014f7610 */
    uint64_t v8_7638 = (0xbb77ef97 & ~ 0xce680000) << (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f7638 */
    *(uint64_t *)(frame + 0x1ef4) = ((v8_7638 - 0x751fef97) + 0xc06e0000 & ~ (0x4cf80000 ^ (v8_7638 - 0x751fef97) + 0xc06e0000) != 0x5b610000 ? 1 : 0);  /* 0x1014f766c */
    uint64_t v9_7674 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x1cd0);  /* 0x1014f7674 */
    uint64_t v8_7678 = *(uint64_t *)(v9_7674 + ((v8_7638 - 0x751fef97) + 0xc06e0000 & ~ (0x4cf80000 ^ (v8_7638 - 0x751fef97) + 0xc06e0000) != 0x5b610000 ? 1 : 0));  /* 0x1014f7678 */
    goto *(v8_7678);  /* unresolved indirect jump */  /* 0x1014f7680 */
    uint64_t v10_768c = (*(uint32_t *)(0x0 + 0x2d8)) & (*(uint32_t *)(((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000 | ~ 0xf4270000 + 0x98d00000 < 0xe89c0000 ? 1 : 0) + 0x2d4));  /* 0x1014f768c */
    uint64_t v8_7690 = (*(uint32_t *)(((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000 | ~ 0xf4270000 + 0x98d00000 < 0xe89c0000 ? 1 : 0) + 0x2d4)) + (*(uint32_t *)(0x0 + 0x2d8));  /* 0x1014f7690 */
    /* 0x1014f7698: umull x8, w8, w20 */
    uint64_t v9_76a0 = (sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) & ~ (v8_7690 - v10_768c) >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f76a0 */
    uint64_t v8_76a4 = (v8_7690 - v10_768c) >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000)) & ~ (sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000)));  /* 0x1014f76a4 */
    uint64_t v9_76b4 = (sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000))) & ~ (sp + (*(uint32_t *)(v30_28d0 + 0x8))) | (sp + (*(uint32_t *)(v30_28d0 + 0x8))) & ~ (sp + (*(uint32_t *)(*(uint32_t *)(v30_28d0 + 0x8) + 0x1018eb000)));  /* 0x1014f76b4 */
    *(uint64_t *)(frame + 0x1ee4) = ((v9_76a0 | v8_76a4) ^ v9_76b4 + 0x7d8f0000 < 0x93320000 ? 1 : 0);  /* 0x1014f76cc */
    uint64_t v10_76d4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x1cc0);  /* 0x1014f76d4 */
    goto *(*(uint64_t *)(v10_76d4 + ((v9_76a0 | v8_76a4) ^ v9_76b4 + 0x7d8f0000 < 0x93320000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f76e0 */
    uint64_t v8_76e8 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f76e8 */
    *(uint64_t *)(frame + 0x1ed4) = v8_76e8;  /* 0x1014f76ec */
    uint64_t v9_76f4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x1cb0);  /* 0x1014f76f4 */
    goto *(*(uint64_t *)(v9_76f4 + v8_76e8));  /* unresolved indirect jump */  /* 0x1014f7700 */
    *(uint64_t *)(frame + 0x1ec4) = 0x0;  /* 0x1014f7748 */
    uint64_t v8_7788 = (0xde7d0000 & ~ 0xacd4960b) | (0xacd4960b & ~ 0xde7d0000) ^ (0xde7d0000 & ~ 0xe21cf5ae) | (0xe21cf5ae & ~ 0xde7d0000) | ~ (0xacd4960b | ~ 0xe21cf5ae);  /* 0x1014f7788 */
    *(uint64_t *)(frame + 0x1eb4) = ((v8_7788 & 0x21560000) - 0x50a60000 & 0x46960000 == 0x13d10000 ? 1 : 0);  /* 0x1014f77c0 */
    uint64_t v9_77c8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x1c90);  /* 0x1014f77c8 */
    goto *(*(uint64_t *)(v9_77c8 + ((v8_7788 & 0x21560000) - 0x50a60000 & 0x46960000 == 0x13d10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f77d4 */
L_1014f77dc:;
    *(uint64_t *)(frame + 0x1e64) = 0x0;  /* 0x1014f7850 */
    uint64_t v13_7888 = (0xe349a41c / 0x942d358d + 0x16d000000) + (0x71160000 | ~ (0xe349a41c / 0x942d358d + 0x16d000000)) + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f7888 */
    *(uint64_t *)(frame + 0x1e54) = (v13_7888 > 0xff880000 ? 1 : 0);  /* 0x1014f7894 */
    uint64_t v14_789c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x1c30);  /* 0x1014f789c */
    goto *(*(uint64_t *)(v14_789c + (v13_7888 > 0xff880000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f78a8 */
    *(uint64_t *)(frame + 0x1e44) = v8_6fe8;  /* 0x1014f78b0 */
    uint64_t v8_78b8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x1c20);  /* 0x1014f78b8 */
    goto *(*(uint64_t *)(v8_78b8 + v8_6fe8));  /* unresolved indirect jump */  /* 0x1014f78c4 */
    uint64_t v10_7914 = ((0x8eac50ab / 0x7f32c913) ^ 0xce920000 + 0xaf3c0000 - (0x8eac50ab / 0x7f32c913) ^ 0xce920000 & 0xaf3c0000 * 0xc50000 < 0xbb880000 ? 1 : 0);  /* 0x1014f7914 */
    *(uint64_t *)(frame + 0x1e34) = v10_7914;  /* 0x1014f7920 */
    /* 0x1014f7954: umull x14, w14, w11 */
    uint64_t v14_7964 = ((0x77868f00 >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x4d480000 > 0xbfda0000 ? 1 : 0);  /* 0x1014f7964 */
    *(uint64_t *)(frame + 0x1e24) = v14_7964;  /* 0x1014f7968 */
    uint64_t v15_7970 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) + 0x1c00);  /* 0x1014f7970 */
    goto *(*(uint64_t *)(v15_7970 + v14_7964));  /* unresolved indirect jump */  /* 0x1014f797c */
    _objc_end_catch(0, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(0xd8bd0000));  /* 0x1014f7980 */
    goto L_1014ff5d0;  /* 0x1014f7984 */
L_1014f7988:;
    uint64_t t_7988 = sub_1001850e0(0, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f7988 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(v30_28d0 + 0x8))) */  /* 0x1014f7990 */
    uint64_t t_7994 = (uint64_t)_getpid();  /* 0x1014f7994 */
    *(uint64_t *)(frame + 0x2e04) = (t_7994 > (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f79a0 */
    uint64_t v8_79a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2be0)) + (t_7994 > (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f79a8 */
    goto *(v8_79a8);  /* unresolved indirect jump */  /* 0x1014f79b0 */
    /* 0x1014f79e0: umull x8, w8, w9 */
    uint64_t v8_79f0 = (0x13f405f93 >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000))) ^ 0x22080000;  /* 0x1014f79f0 */
    *(uint64_t *)(frame + 0x2df4) = (v8_79f0 < 0x93fe0000 ? 1 : 0);  /* 0x1014f7a04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2bd0)) + (v8_79f0 < 0x93fe0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f7a14 */
    _kill(t_7994, *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000), *(uint32_t *)(0xd8bd0000));  /* 0x1014f7a20 */
    _kill(t_7994, *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000), *(uint32_t *)(0xd8bd0000));  /* 0x1014f7a90 */
    *(uint64_t *)(frame + 0x2de4) = ((0x38225f4cc5d00000 & ~ 0x38225f4c10630000) * 0x20160000 < 0x440e0000 ? 1 : 0);  /* 0x1014f7a94 */
    uint64_t v8_7a9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2bc0)) + ((0x38225f4cc5d00000 & ~ 0x38225f4c10630000) * 0x20160000 < 0x440e0000 ? 1 : 0));  /* 0x1014f7a9c */
    goto *(v8_7a9c);  /* unresolved indirect jump */  /* 0x1014f7aa4 */
    *(uint64_t *)(frame + 0x2dc4) = ((0x271de4643b8 & ~ 0xd37b0000) + 0x9c320000 < 0x3010000 ? 1 : 0);  /* 0x1014f7b10 */
    uint64_t v8_7b18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2ba0)) + ((0x271de4643b8 & ~ 0xd37b0000) + 0x9c320000 < 0x3010000 ? 1 : 0));  /* 0x1014f7b18 */
    goto *(v8_7b18);  /* unresolved indirect jump */  /* 0x1014f7b2c */
L_1014f7b30:;
    uint64_t v9_7b68 = ((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0) & ~ (0x41f1e7fe8b152dc ^ ((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0));  /* 0x1014f7b68 */
    uint64_t v8_7b8c = (((0x7b50000 & ~ v8_5d54) | ~ 0x55f60000 != 0xf6cf0000 ? 1 : 0) - v9_7b68 + 0x41f1e7fe8b152dc ^ 0xad4d0000 < 0xd3be0000 ? 1 : 0);  /* 0x1014f7b8c */
    *(uint64_t *)(((0x38225f4cc5d00000 & ~ 0x38225f4c10630000) * 0x20160000 < 0x440e0000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f7b94 */
    *(uint64_t *)(frame + 0x2db4) = v8_7b8c;  /* 0x1014f7b98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2b90)) + v8_7b8c));  /* unresolved indirect jump */  /* 0x1014f7ba8 */
    *(uint64_t *)(((0x38225f4cc5d00000 & ~ 0x38225f4c10630000) * 0x20160000 < 0x440e0000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f7bb0 */
    goto L_1014f7b30;  /* 0x1014f7bb4 */
L_1014f7bb8:;
    /* 0x1014f7bdc: umull x8, w8, w9 */
    uint64_t v8_7be0 = 0x2bd0ce40aa7a3f40 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f7be0 */
    *(uint64_t *)(frame + 0x2d94) = ((v8_7be0 | 0xf0620000) == 0x87240000 ? 1 : 0);  /* 0x1014f7c00 */
    uint64_t v8_7c08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2b70)) + ((v8_7be0 | 0xf0620000) == 0x87240000 ? 1 : 0));  /* 0x1014f7c08 */
    goto *(v8_7c08);  /* unresolved indirect jump */  /* 0x1014f7c10 */
L_1014f7c14:;
    uint64_t v9_7c48 = (0x9858e80e28290000 & ~ ((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000 | ~ 0xf4270000 + 0x98d00000 < 0xe89c0000 ? 1 : 0)) * ((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000 | ~ 0xf4270000 + 0x98d00000 < 0xe89c0000 ? 1 : 0) & ~ 0x9858e80e28290000;  /* 0x1014f7c48 */
    uint64_t v8_7c54 = (0x9858e80e28290000 | ((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000 | ~ 0xf4270000 + 0x98d00000 < 0xe89c0000 ? 1 : 0)) madd (0x9858e80e28290000 & ((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000 | ~ 0xf4270000 + 0x98d00000 < 0xe89c0000 ? 1 : 0));  /* 0x1014f7c54 */
    _nanosleep(((0x38225f4cc5d00000 & ~ 0x38225f4c10630000) * 0x20160000 < 0x440e0000 ? 1 : 0), ((0x38225f4cc5d00000 & ~ 0x38225f4c10630000) * 0x20160000 < 0x440e0000 ? 1 : 0), *(uint32_t *)(0xd8bd0000));  /* 0x1014f7c70 */
    *(uint64_t *)(frame + 0x2d84) = (v8_7c54 < 0x460c0000 ? 1 : 0);  /* 0x1014f7c74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2b60)) + (v8_7c54 < 0x460c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f7c84 */
    uint64_t v8_7c8c = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f7c8c */
    *(uint64_t *)(frame + 0x2d74) = v8_7c8c;  /* 0x1014f7c90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2b50)) + v8_7c8c));  /* unresolved indirect jump */  /* 0x1014f7ca0 */
    uint64_t t_7ca4 = (uint64_t)___error(0, ((0x38225f4cc5d00000 & ~ 0x38225f4c10630000) * 0x20160000 < 0x440e0000 ? 1 : 0), *(uint32_t *)(0xd8bd0000));  /* 0x1014f7ca4 */
    uint64_t v8_7cb0 = ((*(uint32_t *)(t_7ca4)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f7cb0 */
    *(uint64_t *)(frame + 0x2d64) = v8_7cb0;  /* 0x1014f7cb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2b40)) + v8_7cb0));  /* unresolved indirect jump */  /* 0x1014f7cc4 */
    _nanosleep(((0x38225f4cc5d00000 & ~ 0x38225f4c10630000) * 0x20160000 < 0x440e0000 ? 1 : 0), ((0x38225f4cc5d00000 & ~ 0x38225f4c10630000) * 0x20160000 < 0x440e0000 ? 1 : 0), *(uint32_t *)(0xd8bd0000));  /* 0x1014f7cd0 */
    goto L_1014f7c14;  /* 0x1014f7cd4 */
L_1014f7cd8:;
    *(uint64_t *)(frame + 0x2d54) = ((0x16a30000 & ~ 0xffffffffff2ea7c9) | (0xffffffffff2ea7c9 & ~ 0x16a30000) | ~ 0x89e50000 != 0x99fd0000 ? 1 : 0);  /* 0x1014f7d2c */
    uint64_t v8_7d64 = (0xfbb5f174 & ~ 0x0) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f7d64 */
    *(uint64_t *)(frame + 0x2d44) = ((v8_7d64 - 0xfbb5f174) != 0xce50000 ? 1 : 0);  /* 0x1014f7d7c */
    uint64_t v8_7d84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0x2b20)) + ((v8_7d64 - 0xfbb5f174) != 0xce50000 ? 1 : 0));  /* 0x1014f7d84 */
    goto *(v8_7d84);  /* unresolved indirect jump */  /* 0x1014f7d8c */
    *(uint64_t *)(frame + 0x1554) = 0;  /* 0x1014f7d94 */
    uint64_t v14_7da0 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f7da0 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xea290000)) + 0x1330)) + 0));  /* unresolved indirect jump */  /* 0x1014f7dac */
    *(uint64_t *)(frame + 0x1544) = ((0x63b10000 | ~ (0x6b6c0024 | ~ 0x659f0000)) madd (0x63b10000 & ~ (0x6b6c0024 | ~ 0x659f0000)) != 0x5d820000 ? 1 : 0);  /* 0x1014f7e24 */
    uint64_t v10_7e2c = *(uint64_t *)((*(uint64_t *)(v14_7da0 + 0x1320)) + ((0x63b10000 | ~ (0x6b6c0024 | ~ 0x659f0000)) madd (0x63b10000 & ~ (0x6b6c0024 | ~ 0x659f0000)) != 0x5d820000 ? 1 : 0));  /* 0x1014f7e2c */
    uint64_t v12_7e30 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f7e30 */
    goto *(v10_7e2c);  /* unresolved indirect jump */  /* 0x1014f7e38 */
    /* 0x1014f7e64: umull x10, w10, w11 */
    uint64_t v10_7e68 = 0x1cc4e8964 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f7e68 */
    *(uint64_t *)(frame + 0x1534) = ((v10_7e68 - 0x9e080000) - 0xaa730000 + 0x9e080000 < 0xaa7d0000 ? 1 : 0);  /* 0x1014f7e8c */
    uint64_t v10_7e94 = *(uint64_t *)((*(uint64_t *)(v12_7e30 + 0x1310)) + ((v10_7e68 - 0x9e080000) - 0xaa730000 + 0x9e080000 < 0xaa7d0000 ? 1 : 0));  /* 0x1014f7e94 */
    goto *(v10_7e94);  /* unresolved indirect jump */  /* 0x1014f7e9c */
    uint64_t v8_7eac = (a0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f7eac */
    *(uint64_t *)(frame + 0x1524) = v8_7eac;  /* 0x1014f7eb0 */
    uint64_t v23_7ebc = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f7ebc */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_7e30 + 0x1300)) + v8_7eac));  /* unresolved indirect jump */  /* 0x1014f7ec4 */
    uint64_t v0_7ecc = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000) + 0x1020f5000;  /* 0x1014f7ecc */
    uint64_t t_7ed0 = sub_1015d6dbc(v0_7ecc, ((0x38225f4cc5d00000 & ~ 0x38225f4c10630000) * 0x20160000 < 0x440e0000 ? 1 : 0), *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f7ed0 */
    *(uint64_t *)(frame + 0x1514) = t_7ed0;  /* 0x1014f7ed8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v23_7ebc + 0x12f0)) + t_7ed0));  /* unresolved indirect jump */  /* 0x1014f7ee8 */
    /* 0x1014f7f50: umull x9, w8, w9 */
    uint64_t v9_7f54 = 0x40630000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f7f54 */
    *(uint64_t *)(frame + 0x1504) = (0x60360000 == (v9_7f54 + (v9_7f54 - 0x0)) ? 1 : 0);  /* 0x1014f7f70 */
    uint64_t v24_7f7c = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f7f7c */
    goto *(*(uint64_t *)((*(uint64_t *)(v23_7ebc + 0x12e0)) + (0x60360000 == (v9_7f54 + (v9_7f54 - 0x0)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f7f84 */
    uint64_t v8_7fc4 = (0x391a0000 & ~ 0x39f39ff1) | (0x39f39ff1 & ~ 0x391a0000) ^ (0x391a0000 & ~ 0x7b2e8d2c) | (0x7b2e8d2c & ~ 0x391a0000) | 0xd6de0000;  /* 0x1014f7fc4 */
    *(uint64_t *)(frame + 0x2374) = ((v8_7fc4 | 0xdb450000) madd (v8_7fc4 & 0xdb450000) | 0xf1fc0000 == 0x76060000 ? 1 : 0);  /* 0x1014f8008 */
    uint64_t v9_800c = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f800c */
    uint64_t v8_8014 = *(uint64_t *)((*(uint64_t *)(v9_800c + 0x2150)) + ((v8_7fc4 | 0xdb450000) madd (v8_7fc4 & 0xdb450000) | 0xf1fc0000 == 0x76060000 ? 1 : 0));  /* 0x1014f8014 */
    goto *(v8_8014);  /* unresolved indirect jump */  /* 0x1014f801c */
    uint64_t v9_803c = 0x2fa8bea1 ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f803c */
    uint64_t v8_8040 = 0x2fa8bea1 | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f8040 */
    uint64_t v9_8054 = (v8_8040 & ~ v9_803c) | ~ (sp + (*(uint32_t *)(v30_28d0 + 0x8))) * (v8_8040 & ~ v9_803c) & ~ (sp + (*(uint32_t *)(v30_28d0 + 0x8)));  /* 0x1014f8054 */
    uint64_t v8_8060 = (v8_8040 & ~ v9_803c) | (sp + (*(uint32_t *)(v30_28d0 + 0x8))) madd (v8_8040 & ~ v9_803c) & (sp + (*(uint32_t *)(v30_28d0 + 0x8)));  /* 0x1014f8060 */
    *(uint64_t *)(frame + 0x2364) = ((v8_8060 & 0xae730000) != 0x73b30000 ? 1 : 0);  /* 0x1014f8088 */
    uint64_t v10_808c = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f808c */
    goto *(*(uint64_t *)((*(uint64_t *)(v10_808c + 0x2140)) + ((v8_8060 & 0xae730000) != 0x73b30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f809c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x8)) */  /* 0x1014f80a0 */
    _getpid();  /* 0x1014f80a4 */
    /* 0x1014f80dc: umull x8, w8, w9 */
    uint64_t v8_80e0 = 0xeecb6fc9 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f80e0 */
    *(uint64_t *)(frame + 0x2354) = (v8_80e0 == 0x4ec70000 ? 1 : 0);  /* 0x1014f80f4 */
    uint64_t v9_80f8 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f80f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_80f8 + 0x2130)) + (v8_80e0 == 0x4ec70000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f8108 */
L_1014f810c:;
    /* 0x1014f8128: umull x8, w8, w9 */
    uint64_t v8_812c = 0xb6cc6a52 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f812c */
    *(uint64_t *)(frame + 0x2344) = ((v8_812c + 0x82ef0000) | 0x3e840000 madd (v8_812c + 0x82ef0000) & 0x3e840000 == 0xfcbe0000 ? 1 : 0);  /* 0x1014f816c */
    uint64_t v9_8170 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f8170 */
    uint64_t v8_8178 = *(uint64_t *)((*(uint64_t *)(v9_8170 + 0x2120)) + ((v8_812c + 0x82ef0000) | 0x3e840000 madd (v8_812c + 0x82ef0000) & 0x3e840000 == 0xfcbe0000 ? 1 : 0));  /* 0x1014f8178 */
    goto *(v8_8178);  /* unresolved indirect jump */  /* 0x1014f8180 */
    uint64_t v8_8188 = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f8188 */
    *(uint64_t *)(frame + 0x2334) = v8_8188;  /* 0x1014f818c */
    uint64_t v9_8190 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f8190 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_8190 + 0x2110)) + v8_8188));  /* unresolved indirect jump */  /* 0x1014f81a0 */
    /* 0x1014f81e0: umull x8, w8, w9 */
    uint64_t v8_81e4 = (0xfff77e7b & ~ 0xbd830000) - (0xbd830000 & ~ 0xfff77e7b) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f81e4 */
    *(uint64_t *)(frame + 0x2324) = (v8_81e4 < 0xea5e0000 ? 1 : 0);  /* 0x1014f81f8 */
    *(uint64_t *)(frame + 0x2314) = 0x0;  /* 0x1014f8220 */
    uint64_t v9_8224 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f8224 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_8224 + 0x20f0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014f8234 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(0xd8bd0000));  /* 0x1014f823c */
    uint64_t v8_8298 = (0x70d08d80f968eb & ~ 0xd3fe0000) | ~ 0x70d08dd3ff68eb & ~ 0x17c90000 | ~ (0x70d08d80f968eb & ~ 0xd3fe0000) | ~ 0x70d08dd3ff68eb | ~ 0x17c90000;  /* 0x1014f8298 */
    uint64_t v8_82ac = (v8_8298 + (0xb6a90000 | ~ v8_8298)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f82ac */
    *(uint64_t *)(frame + 0x2304) = (v8_82ac < 0x9a1d0000 ? 1 : 0);  /* 0x1014f82c0 */
    uint64_t v9_82c4 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f82c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_82c4 + 0x20e0)) + (v8_82ac < 0x9a1d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f82d4 */
    goto L_1014f810c;  /* 0x1014f82d8 */
L_1014f82dc:;
    /* 0x1014f831c: umull x8, w8, w9 */
    uint64_t v8_8320 = 0x128eb6ef05b80000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f8320 */
    uint64_t v8_8344 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v30_28d0 + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014f8344 */
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_8344);  /* 0x1014f8350 */
    *(uint64_t *)(frame + 0x22f4) = ((v8_8320 | 0x889b0000) < 0xbd0a0000 ? 1 : 0);  /* 0x1014f8354 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_8344))) + 0x20d0)) + ((v8_8320 | 0x889b0000) < 0xbd0a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f8368 */
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000);  /* 0x1014f837c */
    goto L_1014f82dc;  /* 0x1014f8380 */
L_1014f8384:;
    /* 0x1014f83c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x22d4) = ((0xfffffffffddfd822 >> (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) > 0x52e30000 ? 1 : 0);  /* 0x1014f83d8 */
    /* 0x1014f83f8: umull x8, w8, w9 */
    uint64_t v8_8424 = ((0x9422d9f3 / 0x8be3b367) >> (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000)) | 0x37060000 * 0x8fe90000 < 0x604d0000 ? 1 : 0);  /* 0x1014f8424 */
    *(uint64_t *)(frame + 0x22c4) = v8_8424;  /* 0x1014f8428 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) + 0x20a0)) + v8_8424));  /* unresolved indirect jump */  /* 0x1014f843c */
    uint64_t t_8448 = (uint64_t)_nanosleep((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(0xd8bd0000));  /* 0x1014f8448 */
    *(uint64_t *)(frame + 0x22b4) = (t_8448 == (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f8454 */
    uint64_t v8_8460 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) + 0x2090)) + (t_8448 == (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f8460 */
    goto *(v8_8460);  /* unresolved indirect jump */  /* 0x1014f8468 */
    *(uint64_t *)(frame + 0x22a4) = ((0x64bbbdf9 | v24_7f7c) madd (0x64bbbdf9 & v24_7f7c) + 0x26990000 > 0xdce50000 ? 1 : 0);  /* 0x1014f84c0 */
    *(uint64_t *)(frame + 0x2294) = ((0x56bc01baf22cea71 | ~ 0xa6310000) & ~ 0xa2200000 + 0xa2510000 < 0x684a0000 ? 1 : 0);  /* 0x1014f851c */
    uint64_t v8_8528 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) + 0x2070)) + ((0x56bc01baf22cea71 | ~ 0xa6310000) & ~ 0xa2200000 + 0xa2510000 < 0x684a0000 ? 1 : 0));  /* 0x1014f8528 */
    goto *(v8_8528);  /* unresolved indirect jump */  /* 0x1014f8530 */
    ___error(t_8448, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(0xd8bd0000));  /* 0x1014f8534 */
    uint64_t v9_8584 = (0x60b2cc & ~ 0x942108dc) | v23_7ebc madd (0x60b2cc & ~ 0x942108dc) & v23_7ebc + 0x75880000 | ~ 0x93320000 * (0x60b2cc & ~ 0x942108dc) | v23_7ebc madd (0x60b2cc & ~ 0x942108dc) & v23_7ebc + 0x75880000 & ~ 0x93320000;  /* 0x1014f8584 */
    uint64_t v8_8590 = (0x60b2cc & ~ 0x942108dc) | v23_7ebc madd (0x60b2cc & ~ 0x942108dc) & v23_7ebc + 0x75880000 | 0x93320000 madd (0x60b2cc & ~ 0x942108dc) | v23_7ebc madd (0x60b2cc & ~ 0x942108dc) & v23_7ebc + 0x75880000 & 0x93320000;  /* 0x1014f8590 */
    *(uint64_t *)(frame + 0x2284) = (v8_8590 != 0x7b20000 ? 1 : 0);  /* 0x1014f85a4 */
    uint64_t v10_85b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) + 0x2060)) + (v8_8590 != 0x7b20000 ? 1 : 0));  /* 0x1014f85b0 */
    goto *(v10_85b0);  /* unresolved indirect jump */  /* 0x1014f85c0 */
    *(uint64_t *)(frame + 0x2274) = 0x0;  /* 0x1014f8604 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) + 0x2050)) + 0x0));  /* unresolved indirect jump */  /* 0x1014f8618 */
    *(uint64_t *)(frame + 0x2274) = 0x0;  /* 0x1014f865c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) + 0x2050)) + 0x0));  /* unresolved indirect jump */  /* 0x1014f8670 */
    *(uint64_t *)(frame + 0x2264) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f867c */
    uint64_t v8_8688 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) + 0x2040)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f8688 */
    goto *(v8_8688);  /* unresolved indirect jump */  /* 0x1014f8690 */
    uint64_t v8_86d0 = (0x51070000 & ~ 0xa9ca6a09) | (0xa9ca6a09 & ~ 0x51070000) ^ (0x51070000 & ~ 0xf11b0c44) | (0xf11b0c44 & ~ 0x51070000) - 0x22350000;  /* 0x1014f86d0 */
    uint64_t v8_8704 = (v8_86d0 - 0x1cce0000) + 0x22350000 * 0x15f50000 | 0xec380000 & ~ (v8_86d0 - 0x1cce0000) + 0x22350000 * 0x15f50000 & ~ 0xec380000;  /* 0x1014f8704 */
    *(uint64_t *)(frame + 0x2254) = (v8_8704 != 0x58730000 ? 1 : 0);  /* 0x1014f8718 */
    *(uint64_t *)(frame + 0x2244) = ((0xdbe0000 | ~ (0xfbc7de77 | ~ 0x8dba0000)) + 0xceda0000 > 0xf8600000 ? 1 : 0);  /* 0x1014f8768 */
    uint64_t v8_8774 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) + 0x2020)) + ((0xdbe0000 | ~ (0xfbc7de77 | ~ 0x8dba0000)) + 0xceda0000 > 0xf8600000 ? 1 : 0));  /* 0x1014f8774 */
    goto *(v8_8774);  /* unresolved indirect jump */  /* 0x1014f877c */
L_1014f8784:;
    uint64_t v11_87cc = (0xe760000 & ~ 0xbd2c2fa4) | (0xbd2c2fa4 & ~ 0xe760000) ^ (0xe760000 & ~ 0x772ec044) | (0x772ec044 & ~ 0xe760000) & 0xf0050000;  /* 0x1014f87cc */
    uint64_t v9_87d0 = (0xe760000 & ~ 0xbd2c2fa4) | (0xbd2c2fa4 & ~ 0xe760000) ^ (0xe760000 & ~ 0x772ec044) | (0x772ec044 & ~ 0xe760000) ^ 0xf0050000;  /* 0x1014f87d0 */
    *(uint64_t *)(frame + 0x21f4) = ((v9_87d0 + v11_87cc) | 0x762a0000 + (0x9f1d0000 | ~ (v9_87d0 + v11_87cc) | 0x762a0000) != 0xba7a0000 ? 1 : 0);  /* 0x1014f8804 */
    /* 0x1014f8848: umull x14, w14, w11 */
    uint64_t v14_8858 = ((0x6200000 & ~ (0x10f21fb5c & ~ 0xa6f80000)) >> (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000)) | 0xe5960000 < 0x89e90000 ? 1 : 0);  /* 0x1014f8858 */
    *(uint64_t *)(frame + 0x21e4) = v14_8858;  /* 0x1014f885c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) + 0x1fc0)) + v14_8858));  /* unresolved indirect jump */  /* 0x1014f8870 */
    *(uint64_t *)(frame + 0x21d4) = v8_6fe8;  /* 0x1014f8878 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) + 0x1fb0)) + v8_6fe8));  /* unresolved indirect jump */  /* 0x1014f888c */
    _objc_end_catch(0, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(0xd8bd0000));  /* 0x1014f8890 */
    goto L_1014ff5d0;  /* 0x1014f8894 */
L_1014f8898:;
    uint64_t t_8898 = sub_1001850e0(0, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f8898 */
    uint64_t t_88a4 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000) + 0x101fd2000, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f88a4 */
    *(uint64_t *)(frame + 0x2434) = (t_88a4 == (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f88b0 */
    uint64_t v8_88bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) + 0x2210)) + (t_88a4 == (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000)) ? 1 : 0));  /* 0x1014f88bc */
    goto *(v8_88bc);  /* unresolved indirect jump */  /* 0x1014f88c4 */
    uint64_t v8_892c = (0x32850000 & ~ (0x94250000 & ~ (0x33cb49c8 | ~ 0xcb31be6c))) | (0x94250000 & ~ (0x33cb49c8 | ~ 0xcb31be6c)) & ~ 0x32850000;  /* 0x1014f892c */
    *(uint64_t *)(frame + 0x2424) = ((v8_892c & 0xa4a10000) != 0xc4950000 ? 1 : 0);  /* 0x1014f894c */
    uint64_t v8_8958 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_8344) + 0x1018eb000))) + 0x2200)) + ((v8_892c & 0xa4a10000) != 0xc4950000 ? 1 : 0));  /* 0x1014f8958 */
    goto *(v8_8958);  /* unresolved indirect jump */  /* 0x1014f8960 */
    *(uint64_t *)(frame + 0x3614) = ((0x14bb1d85 / 0xa9a9d888) ^ 0x1a620000 + 0x3dbc0000 | ~ 0x16670000 != 0xa7ca0000 ? 1 : 0);  /* 0x1014f89ac */
    uint64_t v2_89b4 = *(uint64_t *)((*(uint64_t *)(0xf5560000 + 0x33f0)) + ((0x14bb1d85 / 0xa9a9d888) ^ 0x1a620000 + 0x3dbc0000 | ~ 0x16670000 != 0xa7ca0000 ? 1 : 0));  /* 0x1014f89b4 */
    goto *(v2_89b4);  /* unresolved indirect jump */  /* 0x1014f89bc */
    *(uint64_t *)(frame + 0x1654) = 0x52c40000;  /* 0x1014f89c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1430)) + 0x52c40000));  /* unresolved indirect jump */  /* 0x1014f89d8 */
    *(uint64_t *)(frame + 0x1644) = ((0xe10492eb / 0xf2f58ea4) & 0x56de0000 | ~ (0xe10492eb / 0xf2f58ea4) | ~ 0x56de0000 + 0xc9550000 > 0x403e0000 ? 1 : 0);  /* 0x1014f8a2c */
    uint64_t v8_8a38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1420)) + ((0xe10492eb / 0xf2f58ea4) & 0x56de0000 | ~ (0xe10492eb / 0xf2f58ea4) | ~ 0x56de0000 + 0xc9550000 > 0x403e0000 ? 1 : 0));  /* 0x1014f8a38 */
    goto *(v8_8a38);  /* unresolved indirect jump */  /* 0x1014f8a40 */
    *(uint64_t *)(frame + 0x16d4) = 0x0;  /* 0x1014f8a8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x14b0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014f8aa0 */
    *(uint8_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) = 0;  /* 0x1014f8aa8 */
    *(uint64_t *)(frame + 0x16c4) = 0x1;  /* 0x1014f8af8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x14a0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f8b0c */
    *(uint64_t *)(frame + 0x16b4) = 0x0;  /* 0x1014f8b18 */
    *(uint64_t *)(frame + 0x40) = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20;  /* 0x1014f8b28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1490)) + 0x0));  /* unresolved indirect jump */  /* 0x1014f8b30 */
    *(uint64_t *)(frame + 0x1674) = ((0x47f0212158d20000 & ~ 0x7a0000) | ~ (0x47f0212158d20000 | ~ 0x7a0000) * 0xdbac0000 != 0xb4740000 ? 1 : 0);  /* 0x1014f8b94 */
    uint64_t v8_8ba0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1450)) + ((0x47f0212158d20000 & ~ 0x7a0000) | ~ (0x47f0212158d20000 | ~ 0x7a0000) * 0xdbac0000 != 0xb4740000 ? 1 : 0));  /* 0x1014f8ba0 */
    goto *(v8_8ba0);  /* unresolved indirect jump */  /* 0x1014f8ba8 */
    /* 0x1014f8bac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x10) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8bb4 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x18) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8bb4 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8bb8 */
    uint64_t t_8bbc = sub_10157f584((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v2_89b4, *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f8bbc */
    /* 0x1014f8bf8: umull x8, w8, w9 */
    uint64_t v21_8c0c = ((0x5080000 | ~ (0x70980000 & ~ 0x9ea0740) & ~ (0x9ea0740 & ~ 0x70980000)) >> (*(uint32_t *)(0x96b80000 + 0x50)) > 0x20900000 ? 1 : 0);  /* 0x1014f8c0c */
    /* 0x1014f8c10: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8c18 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x8) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8c18 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x20) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8c1c */
    uint64_t t_8c20 = sub_10157f584((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v2_89b4, *(uint32_t *)(0xea290000), v4_357c, v6_2b30 * v5_2b2c);  /* 0x1014f8c20 */
    *(uint64_t *)(frame + 0x1664) = v21_8c0c;  /* 0x1014f8c24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1440)) + v21_8c0c));  /* unresolved indirect jump */  /* 0x1014f8c38 */
    /* 0x1014f8c74: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1854) = ((0x299051f2 >> (*(uint32_t *)(0x96b80000 + 0x50))) | 0x5fd40000 < 0xaa640000 ? 1 : 0);  /* 0x1014f8c98 */
    uint64_t v8_8ca4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1630)) + ((0x299051f2 >> (*(uint32_t *)(0x96b80000 + 0x50))) | 0x5fd40000 < 0xaa640000 ? 1 : 0));  /* 0x1014f8ca4 */
    goto *(v8_8ca4);  /* unresolved indirect jump */  /* 0x1014f8cac */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x18)) */  /* 0x1014f8cd4 */
    /* 0x1014f8cf4: umull x8, w8, w9 */
    uint64_t v8_8d18 = (0xcd6a0000 & ~ (0xffffffff47f78d88 >> (*(uint32_t *)(0x96b80000 + 0x50))) | 0xdf3a0000) | (0xffffffff47f78d88 >> (*(uint32_t *)(0x96b80000 + 0x50))) | 0xdf3a0000 & ~ 0xcd6a0000;  /* 0x1014f8d18 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x18)) */  /* 0x1014f8d5c */
    *(uint64_t *)(frame + 0x1844) = ((v8_8d18 ^ (0xcd6a0000 & ~ 0x99340000) | (0x99340000 & ~ 0xcd6a0000)) < 0xd23e0000 ? 1 : 0);  /* 0x1014f8d64 */
    uint64_t v8_8d70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1620)) + ((v8_8d18 ^ (0xcd6a0000 & ~ 0x99340000) | (0x99340000 & ~ 0xcd6a0000)) < 0xd23e0000 ? 1 : 0));  /* 0x1014f8d70 */
    goto *(v8_8d70);  /* unresolved indirect jump */  /* 0x1014f8d78 */
    *(uint64_t *)(frame + 0x1834) = (0x52c40000 == (*(uint32_t *)(0x96b80000 + 0x50)) ? 1 : 0);  /* 0x1014f8d84 */
    uint64_t v8_8d90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1610)) + (0x52c40000 == (*(uint32_t *)(0x96b80000 + 0x50)) ? 1 : 0));  /* 0x1014f8d90 */
    goto *(v8_8d90);  /* unresolved indirect jump */  /* 0x1014f8d98 */
    uint64_t v8_8df4 = (0x36260000 & ~ 0x70a75534eb4f4434) | 0xc9490000 | 0xee670000 & ~ (0x36260000 & ~ 0x70a75534eb4f4434) | 0xc9490000 & ~ 0xee670000;  /* 0x1014f8df4 */
    *(uint64_t *)(frame + 0x1824) = ((v8_8df4 | 0xc2460000) madd (v8_8df4 & 0xc2460000) > 0x18230000 ? 1 : 0);  /* 0x1014f8e2c */
    *(uint64_t *)(frame + 0x1814) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8e34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x15f0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014f8e48 */
    *(uint64_t *)(frame + 0x1804) = (0xa1470000 == (*(uint32_t *)(0x96b80000 + 0x50)) ? 1 : 0);  /* 0x1014f8e54 */
    uint64_t v8_8e60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x15e0)) + (0xa1470000 == (*(uint32_t *)(0x96b80000 + 0x50)) ? 1 : 0));  /* 0x1014f8e60 */
    goto *(v8_8e60);  /* unresolved indirect jump */  /* 0x1014f8e68 */
    *(uint64_t *)(frame + 0x17f4) = ((0x5ea90000 & ~ 0x3effbc2597a20000) | 0x0 | 0xf11e0000 < 0x3c020000 ? 1 : 0);  /* 0x1014f8ecc */
    uint64_t v9_8ed8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x15d0)) + ((0x5ea90000 & ~ 0x3effbc2597a20000) | 0x0 | 0xf11e0000 < 0x3c020000 ? 1 : 0));  /* 0x1014f8ed8 */
    goto *(v9_8ed8);  /* unresolved indirect jump */  /* 0x1014f8ee0 */
    *(uint64_t *)(v21_8c0c + 0x20) = *(uint32_t *)(0x70980000 + 0x20);  /* 0x1014f8ee8 */
    *(uint64_t *)(v21_8c0c + 0x28) = *(uint32_t *)(0x70980000 + 0x20);  /* 0x1014f8ee8 */
    *(uint8_t *)(v21_8c0c + 0x40) = *(uint8_t *)(0x70980000 + 0x40);  /* 0x1014f8ef0 */
    *(uint64_t *)(v21_8c0c) = *(uint32_t *)(0x70980000);  /* 0x1014f8ef8 */
    *(uint64_t *)(v21_8c0c + 0x8) = *(uint32_t *)(0x70980000);  /* 0x1014f8ef8 */
    *(uint64_t *)(v21_8c0c + 0x41) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014f8f04 */
    *(uint64_t *)(v21_8c0c + 0x51) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014f8f08 */
    *(uint64_t *)(v21_8c0c + 0x64) = *(uint32_t *)(v8_6fe8);  /* 0x1014f8f14 */
    *(uint64_t *)(v21_8c0c + 0xa0) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f8f20 */
    *(uint64_t *)(v21_8c0c + 0x94) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f8f24 */
    *(uint64_t *)(v21_8c0c + 0x84) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f8f28 */
    *(uint64_t *)(v21_8c0c + 0x74) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f8f2c */
    *(uint8_t *)(v21_8c0c + 0xb8) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f8f34 */
    /* 0x1014f8f58: umull x9, w9, w10 */
    *(uint64_t *)(v21_8c0c + 0x20) = *(uint32_t *)(0x70980000 + 0x20);  /* 0x1014f8f7c */
    *(uint64_t *)(v21_8c0c + 0x28) = *(uint32_t *)(0x70980000 + 0x20);  /* 0x1014f8f7c */
    *(uint8_t *)(v21_8c0c + 0x40) = *(uint8_t *)(0x70980000 + 0x40);  /* 0x1014f8f88 */
    *(uint64_t *)(v21_8c0c) = *(uint32_t *)(0x70980000);  /* 0x1014f8f90 */
    *(uint64_t *)(v21_8c0c + 0x8) = *(uint32_t *)(0x70980000);  /* 0x1014f8f90 */
    *(uint64_t *)(v21_8c0c + 0x41) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014f8f9c */
    *(uint64_t *)(v21_8c0c + 0x51) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014f8fa0 */
    *(uint64_t *)(v21_8c0c + 0x64) = *(uint32_t *)(v8_6fe8);  /* 0x1014f8fac */
    *(uint64_t *)(v21_8c0c + 0xa0) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f8fb8 */
    *(uint64_t *)(v21_8c0c + 0x94) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f8fbc */
    *(uint64_t *)(v21_8c0c + 0x84) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f8fc0 */
    *(uint64_t *)(v21_8c0c + 0x74) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f8fc4 */
    *(uint8_t *)(v21_8c0c + 0xb8) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f8fcc */
    *(uint64_t *)(frame + 0x17e4) = ((0x183221024 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) * 0xb5a00000 > 0x91620000 ? 1 : 0);  /* 0x1014f8fd0 */
    uint64_t v9_8fdc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x15c0)) + ((0x183221024 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) * 0xb5a00000 > 0x91620000 ? 1 : 0));  /* 0x1014f8fdc */
    goto *(v9_8fdc);  /* unresolved indirect jump */  /* 0x1014f8fe4 */
    *(uint64_t *)(frame + 0x17c4) = (0xa1470000 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014f8ff4 */
    uint64_t v8_9000 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x15a0)) + (0xa1470000 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014f9000 */
    goto *(v8_9000);  /* unresolved indirect jump */  /* 0x1014f9008 */
    *(uint64_t *)(frame + 0x15b4) = (0xa1470000 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014f9018 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1390)) + (0xa1470000 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f902c */
    /* 0x1014f9068: umull x13, w13, w14 */
    uint64_t v13_907c = ((v8_9000 - (v8_9000 & ~ (0xb62cd7e7 ^ v8_9000)) + 0xb62cd7e7) | 0x9cf90000 >> (*(uint32_t *)(v8_6fe8 + 0x3c)) == 0xbee0000 ? 1 : 0);  /* 0x1014f907c */
    *(uint64_t *)(frame + 0x15a4) = v13_907c;  /* 0x1014f9080 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1380)) + v13_907c));  /* unresolved indirect jump */  /* 0x1014f9090 */
    *(uint8_t *)(0x400000) = 0;  /* 0x1014f9094 */
    uint64_t v13_90b4 = (0x58ba862a | ~ 0x119ae556 + 0x119ae556) - (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x15c0)) - (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x15a0));  /* 0x1014f90b4 */
    *(uint64_t *)(frame + 0x1594) = ((v13_90b4 + (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x15c0))) == 0xd68a0000 ? 1 : 0);  /* 0x1014f90d4 */
    uint64_t v14_90dc = *(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1370)) + ((v13_90b4 + (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x15c0))) == 0xd68a0000 ? 1 : 0));  /* 0x1014f90dc */
    goto *(v14_90dc);  /* unresolved indirect jump */  /* 0x1014f90e4 */
    *(uint64_t *)(frame + 0x1584) = ((v13_90b4 + (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x15c0))) == 0xd68a0000 ? 1 : 0);  /* 0x1014f90f0 */
    uint64_t v14_90f8 = *(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1360)) + ((v13_90b4 + (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x15c0))) == 0xd68a0000 ? 1 : 0));  /* 0x1014f90f8 */
    goto *(v14_90f8);  /* unresolved indirect jump */  /* 0x1014f9104 */
    *(uint64_t *)(frame + 0x1574) = ((0x22690df75171e20 | ~ 0x64e80000) & ~ (0x22690df75171e20 & ~ 0x64e80000) madd 0xa5670000 > 0x56590000 ? 1 : 0);  /* 0x1014f9160 */
    *(uint64_t *)(frame + 0x1564) = 0x1;  /* 0x1014f91c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1340)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f91d0 */
    /* 0x1014f9240: umull x8, w8, w9 */
    uint64_t v8_9244 = (0xb1085a93 / 0xb318a628) | 0x3bfa0000 madd (0xb1085a93 / 0xb318a628) & 0x3bfa0000 + 0x4b430000 >> (*(uint32_t *)(v8_6fe8 + 0x3c));  /* 0x1014f9244 */
    *(uint64_t *)(frame + 0xef4) = (v8_9244 > 0x6fdb0000 ? 1 : 0);  /* 0x1014f9258 */
    goto *(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(v8_6fe8 + 0x3c)) + 0xcd0)) + (v8_9244 > 0x6fdb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f9268 */
    __ZdlPvm(0x70980000, (*(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + 0x10)) - 0x70980000, 0x98500000);  /* 0x1014f9280 */
    /* 0x1014f92ac: umull x8, w8, w9 */
    uint64_t v8_92b0 = (0x6a4f0000 | ~ 0xa7425dd76dfbe17d + 0xa7425dd76dfbe17d) + (*(uint32_t *)(v8_6fe8 + 0x3c)) >> (*(uint32_t *)(v8_6fe8 + 0x3c));  /* 0x1014f92b0 */
    __ZdlPvm(0x70980000, (*(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + 0x10)) + 0x166903684f1b0000 - 0x70980000 - 0x166903684f1b0000, 0x98500000);  /* 0x1014f92f0 */
    *(uint64_t *)(frame + 0xee4) = ((v8_92b0 + (v8_92b0 ^ 0x46a80000)) - (v8_92b0 & ~ 0x46a80000) == 0x1dcc0000 ? 1 : 0);  /* 0x1014f92f4 */
    uint64_t v8_92fc = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(v8_6fe8 + 0x3c)) + 0xcc0)) + ((v8_92b0 + (v8_92b0 ^ 0x46a80000)) - (v8_92b0 & ~ 0x46a80000) == 0x1dcc0000 ? 1 : 0));  /* 0x1014f92fc */
    goto *(v8_92fc);  /* unresolved indirect jump */  /* 0x1014f9304 */
    *(uint64_t *)(frame + 0x2074) = (0x70980000 == 0 ? 1 : 0);  /* 0x1014f9318 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1e50)) + (0x70980000 == 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f932c */
    *(uint64_t *)(frame + 0x2064) = 0x0;  /* 0x1014f9390 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1e40)) + 0x0));  /* unresolved indirect jump */  /* 0x1014f93a4 */
    uint64_t t_93b0 = sub_101551628(*(uint32_t *)(v8_6fe8 + 0x3c) + 0x101fd2000, (*(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + 0x10)) + 0x166903684f1b0000 - 0x70980000 - 0x166903684f1b0000, 0x98500000, 0x96b80000, 0xa1470000, v6_2b30 * v5_2b2c);  /* 0x1014f93b0 */
    uint64_t t_9404 = sub_101551628(*(uint32_t *)(v8_6fe8 + 0x3c) + 0x101fd2000, (*(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + 0x10)) + 0x166903684f1b0000 - 0x70980000 - 0x166903684f1b0000, 0x98500000, 0x96b80000, 0xa1470000, v6_2b30 * v5_2b2c);  /* 0x1014f9404 */
    *(uint64_t *)(frame + 0x2054) = 0x0;  /* 0x1014f9408 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1e30)) + 0x0));  /* unresolved indirect jump */  /* 0x1014f941c */
    *(uint64_t *)(frame + 0x2044) = (t_9404 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014f9428 */
    uint64_t v8_9434 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1e20)) + (t_9404 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014f9434 */
    goto *(v8_9434);  /* unresolved indirect jump */  /* 0x1014f943c */
    uint64_t v8_949c = (0x443b0000 & ~ (0xfa54892b | ~ 0x34e79ee) * 0x6d4a0000) | (0xfa54892b | ~ 0x34e79ee) * 0x6d4a0000 & ~ 0x443b0000 + 0x7630000;  /* 0x1014f949c */
    *(uint64_t *)(frame + 0x2034) = (v8_949c < 0x1f610000 ? 1 : 0);  /* 0x1014f94b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1e10)) + (v8_949c < 0x1f610000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f94c4 */
    uint64_t v10_953c = (0x22460000 & ~ 0x7875e659b2e7db0) | (0x7875e659b2e7db0 & ~ 0x22460000) ^ 0x41950000 | ~ (0x7875e659b2e7db0 | ~ 0x63d30000);  /* 0x1014f953c */
    *(uint64_t *)(frame + 0x1d24) = (v10_953c != 0xbe870000 ? 1 : 0);  /* 0x1014f9550 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1b00)) + (v10_953c != 0xbe870000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f9564 */
    /* 0x1014f95a4: umull x9, w8, w9 */
    uint64_t v8_95c0 = (0x91bf0000 < (0x42110000 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) + (0x42110000 >> (*(uint32_t *)(v8_6fe8 + 0x3c)) - 0xd5bd1422) ? 1 : 0);  /* 0x1014f95c0 */
    *(uint64_t *)(frame + 0x33b4) = v8_95c0;  /* 0x1014f95c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3190)) + v8_95c0));  /* unresolved indirect jump */  /* 0x1014f95d8 */
    uint64_t v17_960c = (*(uint64_t *)(0x96b80000 + 0x1340)) & ~ (0x3d600528 & ~ 0xdbf44c23) - (0xdbf44c23 & ~ 0x3d600528) | (0x3d600528 & ~ 0xdbf44c23) - (0xdbf44c23 & ~ 0x3d600528) & ~ (*(uint64_t *)(0x96b80000 + 0x1340));  /* 0x1014f960c */
    uint64_t v17_961c = (v17_960c ^ (*(uint64_t *)(0x96b80000 + 0x1340)) & ~ t_9404 | (t_9404 & ~ (*(uint64_t *)(0x96b80000 + 0x1340)))) | ~ (0x3d600528 & ~ 0xdbf44c23) - (0xdbf44c23 & ~ 0x3d600528) | ~ t_9404;  /* 0x1014f961c */
    *(uint64_t *)(frame + 0x2c94) = ((v17_961c + 0xb540000) | 0x2dd50000 > 0x867f0000 ? 1 : 0);  /* 0x1014f9648 */
    uint64_t v6_9654 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2a70)) + ((v17_961c + 0xb540000) | 0x2dd50000 > 0x867f0000 ? 1 : 0));  /* 0x1014f9654 */
    goto *(v6_9654);  /* unresolved indirect jump */  /* 0x1014f9664 */
    /* 0x1014f9694: umull x17, w17, w6 */
    *(uint64_t *)(frame + 0x2c84) = ((0xea8d0000 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) == 0x4eca0000 ? 1 : 0);  /* 0x1014f96ac */
    uint64_t v6_96b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2a60)) + ((0xea8d0000 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) == 0x4eca0000 ? 1 : 0));  /* 0x1014f96b8 */
    goto *(v6_96b8);  /* unresolved indirect jump */  /* 0x1014f96c0 */
    /* 0x1014f96f0: umull x17, w17, w6 */
    *(uint64_t *)(frame + 0x2c84) = ((0xea8d0000 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) == 0x4eca0000 ? 1 : 0);  /* 0x1014f9708 */
    uint64_t v6_9714 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2a60)) + ((0xea8d0000 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) == 0x4eca0000 ? 1 : 0));  /* 0x1014f9714 */
    goto *(v6_9714);  /* unresolved indirect jump */  /* 0x1014f971c */
    *(uint64_t *)(frame + 0x2c74) = ((0x22460000 & ~ 0x7875e659b2e7db0) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014f9728 */
    uint64_t v4_9734 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2a50)) + ((0x22460000 & ~ 0x7875e659b2e7db0) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014f9734 */
    goto *(v4_9734);  /* unresolved indirect jump */  /* 0x1014f973c */
    uint64_t v17_9774 = (0x67c70000 & ~ 0x3e95d9f8) | (0x3e95d9f8 & ~ 0x67c70000) ^ (0x67c70000 & ~ 0xa9230e96) | (0xa9230e96 & ~ 0x67c70000) | ~ (0x3e95d9f8 | ~ 0xa9230e96);  /* 0x1014f9774 */
    uint64_t v4_9790 = (v17_9774 | ~ 0x98500000) | ~ (*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1340)) + 0x1)) * (v17_9774 | ~ 0x98500000) & ~ (*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1340)) + 0x1));  /* 0x1014f9790 */
    uint64_t v17_979c = (*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1340)) + 0x1)) | ~ (v17_9774 | ~ 0x98500000) madd (*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1340)) + 0x1)) & ~ (v17_9774 | ~ 0x98500000);  /* 0x1014f979c */
    *(uint64_t *)(frame + 0x2c64) = (v17_979c == 0x86e80000 ? 1 : 0);  /* 0x1014f97b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2a40)) + (v17_979c == 0x86e80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f97c4 */
    uint64_t v4_97e0 = (*(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + 0x10)) + 0x166903684f1b0000 - 0x70980000 - 0x166903684f1b0000 & ~ (0x2623f989 & ~ 0xad6685f7);  /* 0x1014f97e0 */
    uint64_t v17_97e4 = (0x2623f989 & ~ 0xad6685f7) & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0xd0)) + 0x10)) + 0x166903684f1b0000 - 0x70980000 - 0x166903684f1b0000;  /* 0x1014f97e4 */
    *(uint64_t *)(frame + 0x2c54) = ((v4_97e0 | v17_97e4) madd 0x439a0000 > 0x36f0000 ? 1 : 0);  /* 0x1014f9824 */
    uint64_t v4_9830 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2a30)) + ((v4_97e0 | v17_97e4) madd 0x439a0000 > 0x36f0000 ? 1 : 0));  /* 0x1014f9830 */
    goto *(v4_9830);  /* unresolved indirect jump */  /* 0x1014f9838 */
    uint64_t v17_9848 = ((0x67c70000 & ~ 0xa9230e96) == (*(uint8_t *)((*(uint32_t *)(v8_6fe8 + 0x3c) + 0x101fd2000) + 0x22460000 & ~ 0x7875e659b2e7db0)) ? 1 : 0);  /* 0x1014f9848 */
    *(uint64_t *)(frame + 0x2c44) = v17_9848;  /* 0x1014f984c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2a20)) + v17_9848));  /* unresolved indirect jump */  /* 0x1014f9864 */
    uint64_t v13_9880 = ((*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1340)) + 0x1)) == (*(uint8_t *)((*(uint32_t *)(v8_6fe8 + 0x3c) + 0x101fd2000) + *(uint32_t *)(v8_6fe8 + 0x3c))) ? 1 : 0);  /* 0x1014f9880 */
    *(uint64_t *)(frame + 0x2c04) = v13_9880;  /* 0x1014f9884 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x29e0)) + v13_9880));  /* unresolved indirect jump */  /* 0x1014f9898 */
    /* 0x1014f98c0: umull x13, w13, w14 */
    uint64_t v14_98d0 = (0xf4fff6df >> (*(uint32_t *)(v8_6fe8 + 0x3c))) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3190)) * (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3190)) & ~ (0xf4fff6df >> (*(uint32_t *)(v8_6fe8 + 0x3c)));  /* 0x1014f98d0 */
    uint64_t v13_98dc = (0xf4fff6df >> (*(uint32_t *)(v8_6fe8 + 0x3c))) | (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3190)) madd (0xf4fff6df >> (*(uint32_t *)(v8_6fe8 + 0x3c))) & (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3190));  /* 0x1014f98dc */
    /* 0x1014f98e8: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x2c34) = ((v13_98dc >> (*(uint32_t *)(v8_6fe8 + 0x3c))) < 0x2db80000 ? 1 : 0);  /* 0x1014f9900 */
    uint64_t v13_990c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2a10)) + ((v13_98dc >> (*(uint32_t *)(v8_6fe8 + 0x3c))) < 0x2db80000 ? 1 : 0));  /* 0x1014f990c */
    goto *(v13_990c);  /* unresolved indirect jump */  /* 0x1014f9914 */
    uint64_t v14_9934 = (0x719067d8 & ~ 0x69eed8fd) | 0x63d30000 & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1b00)) + (v10_953c != 0xbe870000 ? 1 : 0)));  /* 0x1014f9934 */
    uint64_t v15_9938 = (0x719067d8 & ~ 0x69eed8fd) | 0x63d30000 | ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1b00)) + (v10_953c != 0xbe870000 ? 1 : 0)));  /* 0x1014f9938 */
    uint64_t v15_9944 = (0x719067d8 & ~ 0x69eed8fd) | 0x63d30000 & (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1b00)) + (v10_953c != 0xbe870000 ? 1 : 0)));  /* 0x1014f9944 */
    uint64_t v13_9948 = (0x719067d8 & ~ 0x69eed8fd) | 0x63d30000 | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1b00)) + (v10_953c != 0xbe870000 ? 1 : 0)));  /* 0x1014f9948 */
    uint64_t v14_9954 = (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1b00)) & ~ (v13_9948 madd v15_9944) ^ (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1b00));  /* 0x1014f9954 */
    uint64_t v13_996c = ((v13_9948 madd v15_9944) + (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1b00)) - v14_9954 < 0x7fe90000 ? 1 : 0);  /* 0x1014f996c */
    *(uint64_t *)(frame + 0x2c24) = v13_996c;  /* 0x1014f9970 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2a00)) + v13_996c));  /* unresolved indirect jump */  /* 0x1014f9984 */
    *(uint64_t *)(frame + 0x2c14) = ((*(uint32_t *)(v8_6fe8 + 0x3c)) + (*(uint32_t *)(v8_6fe8 + 0x3c)) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014f9990 */
    uint64_t v13_999c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x29f0)) + ((*(uint32_t *)(v8_6fe8 + 0x3c)) + (*(uint32_t *)(v8_6fe8 + 0x3c)) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014f999c */
    goto *(v13_999c);  /* unresolved indirect jump */  /* 0x1014f99a4 */
    *(uint64_t *)(frame + 0x2854) = 0x1;  /* 0x1014f9a24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2630)) + 0x1));  /* unresolved indirect jump */  /* 0x1014f9a38 */
    /* indirect call through *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10) */  /* 0x1014f9a50 */
    /* indirect call through *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10) */  /* 0x1014f9ac0 */
    *(uint64_t *)(frame + 0x2844) = ((0x706de3ff | ~ 0x9b890000) | ~ 0x9f9be3ff > 0xb9a0000 ? 1 : 0);  /* 0x1014f9ac4 */
    uint64_t v8_9ad0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2620)) + ((0x706de3ff | ~ 0x9b890000) | ~ 0x9f9be3ff > 0xb9a0000 ? 1 : 0));  /* 0x1014f9ad0 */
    goto *(v8_9ad0);  /* unresolved indirect jump */  /* 0x1014f9ad8 */
    *(uint64_t *)(frame + 0x2834) = (0xb1b00000 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014f9aec */
    uint64_t v8_9af8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2610)) + (0xb1b00000 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014f9af8 */
    goto *(v8_9af8);  /* unresolved indirect jump */  /* 0x1014f9b00 */
    uint64_t v8_9b80 = ((0x4b200000 | ~ (0x7ecaa31b7b520000 & ~ 0x7ecaa31b6b520000)) & (0x7ecaa31b7b520000 & ~ 0x7ecaa31b6b520000) | 0xb4df0000 < 0x83bd0000 ? 1 : 0);  /* 0x1014f9b80 */
    *(uint64_t *)(frame + 0x2824) = v8_9b80;  /* 0x1014f9b84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2600)) + v8_9b80));  /* unresolved indirect jump */  /* 0x1014f9b98 */
    uint64_t t_9ba4 = sub_101551628(*(uint32_t *)(v8_6fe8 + 0x3c) + 0x101fd2000, *(uint32_t *)(v8_6fe8 + 0x3c) + 0x101fd2000, 0x98500000, 0x96b80000, (*(uint32_t *)(v8_6fe8 + 0x3c)) + (*(uint32_t *)(v8_6fe8 + 0x3c)), 0x96b80000);  /* 0x1014f9ba4 */
    /* 0x1014f9bdc: umull x8, w8, w9 */
    uint64_t t_9c0c = sub_101551628(*(uint32_t *)(v8_6fe8 + 0x3c) + 0x101fd2000, *(uint32_t *)(v8_6fe8 + 0x3c) + 0x101fd2000, 0x98500000, 0x96b80000, (*(uint32_t *)(v8_6fe8 + 0x3c)) + (*(uint32_t *)(v8_6fe8 + 0x3c)), 0x96b80000);  /* 0x1014f9c0c */
    *(uint64_t *)(frame + 0x2814) = ((0xa78841c8985959f1 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x98550000 & 0xe6800000 != 0x3d050000 ? 1 : 0);  /* 0x1014f9c10 */
    uint64_t v8_9c1c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x25f0)) + ((0xa78841c8985959f1 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x98550000 & 0xe6800000 != 0x3d050000 ? 1 : 0));  /* 0x1014f9c1c */
    goto *(v8_9c1c);  /* unresolved indirect jump */  /* 0x1014f9c24 */
    /* 0x1014f9c78: umull x8, w8, w11 */
    uint64_t v8_9c7c = (0x4ded24ed | ~ 0xb5413d52) + 0x52e0000 ^ 0x90510000 >> (*(uint32_t *)(v8_6fe8 + 0x3c)) >> (*(uint32_t *)(v8_6fe8 + 0x3c));  /* 0x1014f9c7c */
    *(uint64_t *)(frame + 0x2564) = (v8_9c7c < 0x147a0000 ? 1 : 0);  /* 0x1014f9c90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2340)) + (v8_9c7c < 0x147a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f9ca4 */
    *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2340)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014f9cb8 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014f9cc8 */
    /* 0x1014f9ccc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f9cd4 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f9cd4 */
    uint64_t v11_9d28 = ((0x785adaad & ~ 0x90adca43) << (*(uint32_t *)(v8_6fe8 + 0x3c)) - 0xe8f710ee madd 0x466e0000 - 0x1d320000 + 0x94680000 < 0xc8530000 ? 1 : 0);  /* 0x1014f9d28 */
    *(uint64_t *)(v13_999c) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014f9d4c */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014f9d5c */
    /* 0x1014f9d60: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f9d68 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 + 0x8) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014f9d68 */
    *(uint64_t *)(frame + 0x2554) = v11_9d28;  /* 0x1014f9d6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2330)) + v11_9d28));  /* unresolved indirect jump */  /* 0x1014f9d80 */
    *(uint64_t *)(frame + 0x2544) = ((*(uint64_t *)(0x101930000 + 0xcf0)) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014f9d94 */
    uint64_t v8_9da0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2320)) + ((*(uint64_t *)(0x101930000 + 0xcf0)) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014f9da0 */
    goto *(v8_9da0);  /* unresolved indirect jump */  /* 0x1014f9da8 */
    *(uint64_t *)(frame + 0x2534) = ((0x8c950000 | ~ (0xc47d13c & ~ 0x65d8ed0b)) - 0x838b0000 == 0xc41e0000 ? 1 : 0);  /* 0x1014f9dfc */
    uint64_t v8_9e08 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2310)) + ((0x8c950000 | ~ (0xc47d13c & ~ 0x65d8ed0b)) - 0x838b0000 == 0xc41e0000 ? 1 : 0));  /* 0x1014f9e08 */
    goto *(v8_9e08);  /* unresolved indirect jump */  /* 0x1014f9e10 */
    /* indirect call through *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10) */  /* 0x1014f9e20 */
    uint64_t v23_9e6c = ((0x11130000 & ~ (0x180feec6b | ~ 0xa3570000)) + (0x11130000 | ~ (0x180feec6b | ~ 0xa3570000)) | 0x36730000 < 0xcc560000 ? 1 : 0);  /* 0x1014f9e6c */
    /* indirect call through *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10) */  /* 0x1014f9e80 */
    /* 0x1014f9e8c: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x2524) = v23_9e6c;  /* 0x1014f9e94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2300)) + v23_9e6c));  /* unresolved indirect jump */  /* 0x1014f9ea8 */
    /* 0x1014f9ed4: umull x14, w14, w15 */
    uint64_t v14_9ee4 = (0x69cca451 & ~ 0xf7c1f8ad) | (0xf7c1f8ad & ~ 0x69cca451) | 0x8803006c >> (*(uint32_t *)(v8_6fe8 + 0x3c)) | v13_999c & ~ (0x69cca451 & ~ 0xf7c1f8ad) | (0xf7c1f8ad & ~ 0x69cca451) | 0x8803006c >> (*(uint32_t *)(v8_6fe8 + 0x3c)) ^ v13_999c;  /* 0x1014f9ee4 */
    *(uint64_t *)(frame + 0x1a84) = (v14_9ee4 < 0x8f90000 ? 1 : 0);  /* 0x1014f9ef8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1860)) + (v14_9ee4 < 0x8f90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f9f0c */
    uint64_t v16_9f48 = (0x308ecc4e & ~ 0xf466976b) << (*(uint32_t *)(v8_6fe8 + 0x3c)) - 0xc4e85b25 ^ 0x631d0000 & (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2330));  /* 0x1014f9f48 */
    uint64_t v15_9f4c = (0x308ecc4e & ~ 0xf466976b) << (*(uint32_t *)(v8_6fe8 + 0x3c)) - 0xc4e85b25 ^ 0x9ce20000 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2330));  /* 0x1014f9f4c */
    uint64_t v17_9f50 = (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2330)) & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2330)) + v11_9d28));  /* 0x1014f9f50 */
    uint64_t v1_9f54 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2330)) + v11_9d28)) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2330));  /* 0x1014f9f54 */
    uint64_t v14_9f64 = (0x308ecc4e & ~ 0xf466976b) << (*(uint32_t *)(v8_6fe8 + 0x3c)) - 0xc4e85b25 ^ 0x631d0000 | ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2330)) + v11_9d28));  /* 0x1014f9f64 */
    /* 0x1014f9f78: umull x14, w14, w15 */
    uint64_t v14_9f7c = (v16_9f48 | v15_9f4c) ^ (v17_9f50 | v1_9f54) | ~ v14_9f64 >> (*(uint32_t *)(v8_6fe8 + 0x3c)) >> (*(uint32_t *)(v8_6fe8 + 0x3c));  /* 0x1014f9f7c */
    uint64_t v15_9f94 = *(uint8_t *)((*(uint64_t *)(0x101930000 + 0xcf0)) + *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2300)) + v23_9e6c));  /* 0x1014f9f94 */
    *(uint64_t *)(frame + 0x1a74) = (v14_9f7c > 0x5b7b0000 ? 1 : 0);  /* 0x1014f9f98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1850)) + (v14_9f7c > 0x5b7b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014f9fac */
    uint64_t v16_9fb0 = (*(uint8_t *)(0xa3570000 + *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2300)) + v23_9e6c))) & ~ v15_9f94;  /* 0x1014f9fb0 */
    uint64_t v14_9fb4 = v15_9f94 & ~ (*(uint8_t *)(0xa3570000 + *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2300)) + v23_9e6c)));  /* 0x1014f9fb4 */
    uint64_t v9_9fc0 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x2300)) + v23_9e6c)) + (*(uint32_t *)(v8_6fe8 + 0x3c));  /* 0x1014f9fc0 */
    *(uint64_t *)(frame + 0x1a64) = (v9_9fc0 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014f9fcc */
    uint64_t v14_9fd8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1840)) + (v9_9fc0 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014f9fd8 */
    goto *(v14_9fd8);  /* unresolved indirect jump */  /* 0x1014f9fe0 */
    uint64_t v8_9fe8 = ((v16_9fb0 | v14_9fb4) | ((*(uint64_t *)(0x101930000 + 0xcf0)) != (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014f9fe8 */
    *(uint64_t *)(frame + 0x1a54) = v8_9fe8;  /* 0x1014f9fec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1830)) + v8_9fe8));  /* unresolved indirect jump */  /* 0x1014fa000 */
    _CFRelease(*(uint64_t *)(0x101930000 + 0xcf0), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1850)) + (v14_9f7c > 0x5b7b0000 ? 1 : 0)), 0x98500000);  /* 0x1014fa004 */
    goto L_1014fb310;  /* 0x1014fa008 */
L_1014fa00c:;
    *(uint64_t *)(frame + 0x188) = *(uint64_t *)(0x11130000);  /* 0x1014fa010 */
    *(uint64_t *)(frame + 0x1884) = 0;  /* 0x1014fa02c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1660)));  /* unresolved indirect jump */  /* 0x1014fa040 */
    uint64_t t_a054 = (uint64_t)_CFDataCreate(v23_9e6c, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint32_t *)(v8_6fe8 + 0x3c));  /* 0x1014fa054 */
    _CFDataCreate(v23_9e6c, v8_6fe8, *(uint32_t *)(v8_6fe8 + 0x3c));  /* 0x1014fa064 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x38)) = 0;  /* 0x1014fa06c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x18)) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014fa080 */
    uint64_t v26_a0d0 = ((0xbdfbaeda & ~ 0x9479aeda) | 0xd7e70000 | 0x88b50000 madd (0xbdfbaeda & ~ 0x9479aeda) | 0xd7e70000 & 0x88b50000 > 0xbcfa0000 ? 1 : 0);  /* 0x1014fa0d0 */
    uint64_t t_a0e4 = (uint64_t)_CFDataCreate(((v8_92b0 + (v8_92b0 ^ 0x46a80000)) - (v8_92b0 & ~ 0x46a80000) == 0x1dcc0000 ? 1 : 0), (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20, *(uint32_t *)(v8_6fe8 + 0x3c));  /* 0x1014fa0e4 */
    _CFDataCreate(((v8_92b0 + (v8_92b0 ^ 0x46a80000)) - (v8_92b0 & ~ 0x46a80000) == 0x1dcc0000 ? 1 : 0), v8_6fe8, *(uint32_t *)(v8_6fe8 + 0x3c));  /* 0x1014fa0f8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x38)) = 0;  /* 0x1014fa100 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x18)) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014fa114 */
    /* 0x1014fa120: ccmp x23, #0, #4, ne */
    /* 0x1014fa124: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x1874) = v26_a0d0;  /* 0x1014fa12c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1650)) + v26_a0d0));  /* unresolved indirect jump */  /* 0x1014fa140 */
    *(uint64_t *)(frame + 0x1864) = ((*(uint32_t *)(v8_6fe8 + 0x3c)) != (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014fa148 */
    uint64_t v8_a154 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1640)) + ((*(uint32_t *)(v8_6fe8 + 0x3c)) != (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014fa154 */
    goto *(v8_a154);  /* unresolved indirect jump */  /* 0x1014fa15c */
    uint64_t v8_a19c = (0x27210000 & ~ 0x6ba86607) | (0x6ba86607 & ~ 0x27210000) ^ (0x27210000 & ~ 0x7cd483b5) | (0x7cd483b5 & ~ 0x27210000) | ~ (0x6ba86607 | ~ 0x7cd483b5);  /* 0x1014fa19c */
    uint64_t v8_a1d8 = ((v8_a19c madd 0x792f0000) + (v8_a19c madd 0x792f0000) ^ 0x24de0000 - (v8_a19c madd 0x792f0000) & ~ 0x24de0000 > 0xfea0000 ? 1 : 0);  /* 0x1014fa1d8 */
    *(uint64_t *)(frame + 0x1784) = v8_a1d8;  /* 0x1014fa1dc */
    *(uint64_t *)(frame + 0x1774) = 0x1;  /* 0x1014fa230 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1550)) + 0x1));  /* unresolved indirect jump */  /* 0x1014fa244 */
    *(uint64_t *)(frame + 0x1764) = (0 != (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014fa254 */
    uint64_t v8_a260 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1540)) + (0 != (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014fa260 */
    goto *(v8_a260);  /* unresolved indirect jump */  /* 0x1014fa268 */
    goto L_1014fcd3c;  /* 0x1014fa270 */
L_1014fa274:;
    *(uint64_t *)(v26_a0d0 + 0x90) = 0;  /* 0x1014fa274 */
    /* 0x1014fa278: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v26_a0d0 + 0x70) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa27c */
    *(uint64_t *)(v26_a0d0 + 0x78) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa27c */
    *(uint64_t *)(v26_a0d0 + 0x50) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa280 */
    *(uint64_t *)(v26_a0d0 + 0x58) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa280 */
    *(uint64_t *)(v26_a0d0 + 0x30) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa284 */
    *(uint64_t *)(v26_a0d0 + 0x38) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa284 */
    *(uint64_t *)(v26_a0d0 + 0x10) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa288 */
    *(uint64_t *)(v26_a0d0 + 0x18) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa288 */
    *(uint64_t *)(v26_a0d0) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa28c */
    uint64_t t_a29c = sub_10150065c(v26_a0d0, *(uint64_t *)((*(uint64_t *)(*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x40), *(uint32_t *)(v8_6fe8 + 0x3c), 0x96b80000, (*(uint32_t *)(v8_6fe8 + 0x3c)) + (*(uint32_t *)(v8_6fe8 + 0x3c)), 0x96b80000);  /* 0x1014fa29c */
    uint64_t v23_a2dc = ((*(uint64_t *)(0x101930000 + 0xcf0) + 0x852ed5e5) - (*(uint64_t *)(0x101930000 + 0xcf0)) & 0x852ed5e5 + 0x16c090000 < 0xed190000 ? 1 : 0);  /* 0x1014fa2dc */
    /* 0x1014fa2e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v26_a0d0) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa2e4 */
    *(uint64_t *)(v26_a0d0 + 0x8) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa2e4 */
    *(uint64_t *)(v26_a0d0 + 0x20) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa2e8 */
    *(uint64_t *)(v26_a0d0 + 0x28) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa2e8 */
    *(uint64_t *)(v26_a0d0 + 0x40) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa2ec */
    *(uint64_t *)(v26_a0d0 + 0x48) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa2ec */
    *(uint64_t *)(v26_a0d0 + 0x60) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa2f0 */
    *(uint64_t *)(v26_a0d0 + 0x68) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa2f0 */
    *(uint64_t *)(v26_a0d0 + 0x80) = *(uint32_t *)(v8_6fe8 + 0x3c);  /* 0x1014fa2f4 */
    *(uint64_t *)(v26_a0d0 + 0x90) = 0;  /* 0x1014fa2f8 */
    uint64_t t_a308 = sub_10150065c(v26_a0d0, *(uint64_t *)((*(uint64_t *)(*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x40), *(uint32_t *)(v8_6fe8 + 0x3c), 0x96b80000, (*(uint32_t *)(v8_6fe8 + 0x3c)) + (*(uint32_t *)(v8_6fe8 + 0x3c)), 0x96b80000);  /* 0x1014fa308 */
    *(uint64_t *)(frame + 0x1484) = v23_a2dc;  /* 0x1014fa30c */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1260)) + v23_a2dc));  /* unresolved indirect jump */  /* 0x1014fa31c */
    *(uint64_t *)(frame + 0x1474) = t_a308;  /* 0x1014fa324 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1250)) + t_a308));  /* unresolved indirect jump */  /* 0x1014fa334 */
    *(uint64_t *)(frame + 0x1464) = ((0xbfbf4c9e & ~ 0x1f8c4c9e) & 0xe8430000 + 0x810b0000 < 0x2890000 ? 1 : 0);  /* 0x1014fa388 */
    uint64_t v8_a394 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1240)) + ((0xbfbf4c9e & ~ 0x1f8c4c9e) & 0xe8430000 + 0x810b0000 < 0x2890000 ? 1 : 0));  /* 0x1014fa394 */
    goto *(v8_a394);  /* unresolved indirect jump */  /* 0x1014fa3ac */
    uint64_t t_a3b8 = sub_10154f6e8(*(uint64_t *)(frame + 0xd0), *(uint32_t *)(v8_6fe8 + 0x3c), *(uint32_t *)(v8_6fe8 + 0x3c), 0x96b80000, (*(uint32_t *)(v8_6fe8 + 0x3c)) + (*(uint32_t *)(v8_6fe8 + 0x3c)), 0x96b80000);  /* 0x1014fa3b8 */
    uint64_t t_a3f8 = sub_10154f6e8(*(uint64_t *)(frame + 0xd0), *(uint32_t *)(v8_6fe8 + 0x3c), *(uint32_t *)(v8_6fe8 + 0x3c), 0x96b80000, (*(uint32_t *)(v8_6fe8 + 0x3c)) + (*(uint32_t *)(v8_6fe8 + 0x3c)), 0x96b80000);  /* 0x1014fa3f8 */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014fa3fc */
    *(uint64_t *)(frame + 0x1454) = ((0x69b6092e / 0xc3f91c87) | 0x20bf0000 & ~ (0x69b6092e / 0xc3f91c87) & ~ 0x20bf0000 != 0x93710000 ? 1 : 0);  /* 0x1014fa404 */
    uint64_t v8_a40c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x1230)) + ((0x69b6092e / 0xc3f91c87) | 0x20bf0000 & ~ (0x69b6092e / 0xc3f91c87) & ~ 0x20bf0000 != 0x93710000 ? 1 : 0));  /* 0x1014fa40c */
    goto *(v8_a40c);  /* unresolved indirect jump */  /* 0x1014fa414 */
    *(uint64_t *)(frame + 0x3634) = ((*(uint32_t *)(v8_6fe8 + 0x3c)) + (*(uint32_t *)(v8_6fe8 + 0x3c)) < (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014fa42c */
    uint64_t v11_a434 = *(uint64_t *)((*(uint64_t *)(0xf5560000 + 0x3410)) + ((*(uint32_t *)(v8_6fe8 + 0x3c)) + (*(uint32_t *)(v8_6fe8 + 0x3c)) < (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014fa434 */
    goto *(v11_a434);  /* unresolved indirect jump */  /* 0x1014fa43c */
    uint64_t v17_a4a4 = (0xff66cfdf & ~ 0xe9424f5f) ^ 0x99260000 | 0x6a7e0000 madd (0xff66cfdf & ~ 0xe9424f5f) ^ 0x99260000 & 0x6a7e0000 | 0xb4060000;  /* 0x1014fa4a4 */
    *(uint64_t *)(frame + 0x3624) = (v17_a4a4 < 0x77cf0000 ? 1 : 0);  /* 0x1014fa4b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf5560000 + 0x3400)) + (v17_a4a4 < 0x77cf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fa4c8 */
    *(uint64_t *)(frame + 0xfc4) = (0x20bf0000 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014fa4d4 */
    uint64_t v8_a4e0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0xda0)) + (0x20bf0000 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014fa4e0 */
    goto *(v8_a4e0);  /* unresolved indirect jump */  /* 0x1014fa4ec */
    /* 0x1014fa50c: umull x8, w8, w9 */
    uint64_t v8_a530 = (0x7f329e95 / 0xb7b70632) >> (*(uint32_t *)(v8_6fe8 + 0x3c)) & ~ 0xd7fc0000 | 0x439d0000 - (0x7f329e95 / 0xb7b70632) >> (*(uint32_t *)(v8_6fe8 + 0x3c)) & ~ 0xd7fc0000;  /* 0x1014fa530 */
    *(uint64_t *)(frame + 0xfb4) = (v8_a530 > 0xa6880000 ? 1 : 0);  /* 0x1014fa544 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0xd90)) + (v8_a530 > 0xa6880000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fa558 */
    *(uint64_t *)(frame + 0x2bf4) = 0x0;  /* 0x1014fa5c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x29d0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014fa5dc */
    *(uint64_t *)(frame + 0x37b4) = (a1 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014fa5f0 */
    uint64_t v11_a5fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3590)) + (a1 == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014fa5fc */
    goto *(v11_a5fc);  /* unresolved indirect jump */  /* 0x1014fa604 */
    *(uint64_t *)(frame + 0x37a4) = ((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014fa618 */
    uint64_t v11_a620 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3580)) + ((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014fa620 */
    goto *(v11_a620);  /* unresolved indirect jump */  /* 0x1014fa628 */
    uint64_t v11_a668 = (0xfdc3768b & ~ 0xbfa0000) << (*(uint32_t *)(v8_6fe8 + 0x3c)) - 0xf639768b + 0x44e70000 - (0xfdc3768b & ~ 0xbfa0000) << (*(uint32_t *)(v8_6fe8 + 0x3c)) - 0xf639768b & 0x44e70000;  /* 0x1014fa668 */
    /* 0x1014fa678: umull x11, w11, w17 */
    *(uint64_t *)(frame + 0x3794) = ((v11_a668 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) >> (*(uint32_t *)(v8_6fe8 + 0x3c)) > 0xbd0f0000 ? 1 : 0);  /* 0x1014fa690 */
    uint64_t v11_a698 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3570)) + ((v11_a668 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) >> (*(uint32_t *)(v8_6fe8 + 0x3c)) > 0xbd0f0000 ? 1 : 0));  /* 0x1014fa698 */
    goto *(v11_a698);  /* unresolved indirect jump */  /* 0x1014fa6a0 */
    *(uint64_t *)(frame + 0x3784) = ((0x5bf909d2a5b908f3 | (*(uint32_t *)(v8_6fe8 + 0x3c))) & 0x7be00000 + 0x48290000 < 0x66870000 ? 1 : 0);  /* 0x1014fa6e8 */
    uint64_t v2_a6f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3560)) + ((0x5bf909d2a5b908f3 | (*(uint32_t *)(v8_6fe8 + 0x3c))) & 0x7be00000 + 0x48290000 < 0x66870000 ? 1 : 0));  /* 0x1014fa6f0 */
    goto *(v2_a6f0);  /* unresolved indirect jump */  /* 0x1014fa6f8 */
    *(uint64_t *)(frame + 0x3774) = ((*(uint64_t *)(a1 + 0x8)) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014fa708 */
    uint64_t v2_a710 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3550)) + ((*(uint64_t *)(a1 + 0x8)) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014fa710 */
    goto *(v2_a710);  /* unresolved indirect jump */  /* 0x1014fa718 */
    *(uint64_t *)(frame + 0x3764) = 0x0;  /* 0x1014fa784 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3540)) + 0x0));  /* unresolved indirect jump */  /* 0x1014fa794 */
    /* 0x1014fa7c8: umull x17, w17, w3 */
    *(uint64_t *)(frame + 0x3754) = ((0x143b7d3d6 & ~ 0x1b7b3d3d6) >> (*(uint32_t *)(v8_6fe8 + 0x3c)) < 0x16090000 ? 1 : 0);  /* 0x1014fa7e4 */
    uint64_t v4_a7ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3530)) + ((0x143b7d3d6 & ~ 0x1b7b3d3d6) >> (*(uint32_t *)(v8_6fe8 + 0x3c)) < 0x16090000 ? 1 : 0));  /* 0x1014fa7ec */
    goto *(v4_a7ec);  /* unresolved indirect jump */  /* 0x1014fa7f4 */
    *(uint64_t *)(frame + 0x3744) = ((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x30)) == (*(uint64_t *)(a1 + 0x8)) ? 1 : 0);  /* 0x1014fa804 */
    uint64_t v11_a80c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3520)) + ((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x30)) == (*(uint64_t *)(a1 + 0x8)) ? 1 : 0));  /* 0x1014fa80c */
    goto *(v11_a80c);  /* unresolved indirect jump */  /* 0x1014fa814 */
    *(uint64_t *)(frame + 0x3734) = ((*(uint64_t *)(sp + (*(uint32_t *)(v8_6fe8 + 0x3c)))) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014fa828 */
    uint64_t v11_a830 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3510)) + ((*(uint64_t *)(sp + (*(uint32_t *)(v8_6fe8 + 0x3c)))) == (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014fa830 */
    goto *(v11_a830);  /* unresolved indirect jump */  /* 0x1014fa838 */
    /* 0x1014fa864: eon w17, w17, w4 */
    *(uint64_t *)(frame + 0x3724) = ((0xc91e4dd6 | ~ 0x29d0000) + 0x44530000 & 0x6130000 > 0xeb4a0000 ? 1 : 0);  /* 0x1014fa8a0 */
    uint64_t v4_a8a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3500)) + ((0xc91e4dd6 | ~ 0x29d0000) + 0x44530000 & 0x6130000 > 0xeb4a0000 ? 1 : 0));  /* 0x1014fa8a8 */
    goto *(v4_a8a8);  /* unresolved indirect jump */  /* 0x1014fa8b0 */
    /* 0x1014fa8d0: umull x17, w17, w4 */
    uint64_t v17_a8ec = (0x939d0000 & ~ (0x61e83d6 >> (*(uint32_t *)(v8_6fe8 + 0x3c)))) | (0x61e83d6 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) & ~ 0x939d0000;  /* 0x1014fa8ec */
    uint64_t v17_a8fc = (v17_a8ec ^ (0x939d0000 & ~ 0x42c20000) | (0x42c20000 & ~ 0x939d0000)) | ~ (0x61e83d6 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) | ~ 0x42c20000;  /* 0x1014fa8fc */
    *(uint64_t *)(frame + 0x3714) = ((v17_a8fc + 0xb9f00000) - (v17_a8fc & 0xb9f00000) < 0x43ba0000 ? 1 : 0);  /* 0x1014fa920 */
    uint64_t v5_a928 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x34f0)) + ((v17_a8fc + 0xb9f00000) - (v17_a8fc & 0xb9f00000) < 0x43ba0000 ? 1 : 0));  /* 0x1014fa928 */
    goto *(v5_a928);  /* unresolved indirect jump */  /* 0x1014fa930 */
    *(uint64_t *)(frame + 0x3704) = ((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x8)) > (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0);  /* 0x1014fa940 */
    uint64_t v11_a948 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x34e0)) + ((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x8)) > (*(uint32_t *)(v8_6fe8 + 0x3c)) ? 1 : 0));  /* 0x1014fa948 */
    goto *(v11_a948);  /* unresolved indirect jump */  /* 0x1014fa950 */
    /* 0x1014fa988: umull x11, w11, w17 */
    uint64_t v11_a9a0 = (0x5052a559 >> (*(uint32_t *)(v8_6fe8 + 0x3c))) | ~ 0x3030000 & (0x3030000 | ~ (0x5052a559 >> (*(uint32_t *)(v8_6fe8 + 0x3c))));  /* 0x1014fa9a0 */
    *(uint64_t *)(frame + 0x36f4) = ((v11_a9a0 - 0xa2ae0000) < 0xac280000 ? 1 : 0);  /* 0x1014fa9bc */
    uint64_t v11_a9c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x34d0)) + ((v11_a9a0 - 0xa2ae0000) < 0xac280000 ? 1 : 0));  /* 0x1014fa9c4 */
    goto *(v11_a9c4);  /* unresolved indirect jump */  /* 0x1014fa9cc */
    *(uint64_t *)(frame + 0x36e4) = 0x1;  /* 0x1014faa10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x34c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014faa20 */
    /* 0x1014faa2c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014faa34: fmov x11, d0 */
    uint64_t v11_aa38 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x34c0)) + 0x1)) | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x34c0)) + 0x1));  /* 0x1014faa38 */
    uint64_t v11_aa4c = ((v11_aa38 | v11_aa38) | (v11_aa38 | v11_aa38) >> (*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10)) == (*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10)) ? 1 : 0);  /* 0x1014faa4c */
    *(uint64_t *)(frame + 0x36d4) = v11_aa4c;  /* 0x1014faa50 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x34b0)) + v11_aa4c));  /* unresolved indirect jump */  /* 0x1014faa60 */
    uint64_t v11_aa70 = ((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x38)) == (*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10)) ? 1 : 0);  /* 0x1014faa70 */
    *(uint64_t *)(frame + 0x36c4) = v11_aa70;  /* 0x1014faa74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x34a0)) + v11_aa70));  /* unresolved indirect jump */  /* 0x1014faa84 */
    *(uint64_t *)(frame + 0x36b4) = 0x0;  /* 0x1014faaf8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3490)) + 0x0));  /* unresolved indirect jump */  /* 0x1014fab08 */
    *(uint64_t *)(frame + 0x36a4) = 0x0;  /* 0x1014fab20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3480)) + 0x0));  /* unresolved indirect jump */  /* 0x1014fab30 */
    uint64_t v11_ab3c = ((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x40)) == (*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10)) ? 1 : 0);  /* 0x1014fab3c */
    *(uint64_t *)(frame + 0x3694) = v11_ab3c;  /* 0x1014fab40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3470)) + v11_ab3c));  /* unresolved indirect jump */  /* 0x1014fab50 */
    *(uint64_t *)(frame + 0x3684) = 0x1;  /* 0x1014fabac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3460)) + 0x1));  /* unresolved indirect jump */  /* 0x1014fabc0 */
    *(uint64_t *)(frame + 0x2e64) = 0;  /* 0x1014fabcc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10))) + 0x2c40)) + 0));  /* unresolved indirect jump */  /* 0x1014fabe0 */
    *(uint64_t *)(frame + 0x2e54) = 0x1;  /* 0x1014fac4c */
    *(uint64_t *)(frame + 0x2e44) = 0x0;  /* 0x1014fac6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10))) + 0x2c20)) + 0x0));  /* unresolved indirect jump */  /* 0x1014fac80 */
    _objc_end_catch(t_a3f8, *(uint32_t *)(v8_6fe8 + 0x3c), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3460)) + 0x1));  /* 0x1014fac84 */
    goto L_1014ff5d0;  /* 0x1014fac88 */
L_1014fac8c:;
    uint64_t t_ac8c = sub_1001850e0(0, *(uint32_t *)(v8_6fe8 + 0x3c), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3460)) + 0x1), 0x40030000, sp + (*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10)), v5_a928);  /* 0x1014fac8c */
    uint64_t v8_accc = (0xb19e0000 & ~ 0x643bfcf) | (0x643bfcf & ~ 0xb19e0000) ^ (0xb19e0000 & ~ 0xcfb1f240) | (0xcfb1f240 & ~ 0xb19e0000) & 0xda9d0000;  /* 0x1014faccc */
    *(uint64_t *)(frame + 0x2974) = ((v8_accc + 0x47b70000) | 0x14470000 madd (v8_accc + 0x47b70000) & 0x14470000 < 0x95d90000 ? 1 : 0);  /* 0x1014fad0c */
    uint64_t v8_ad14 = *(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2750)) + ((v8_accc + 0x47b70000) | 0x14470000 madd (v8_accc + 0x47b70000) & 0x14470000 < 0x95d90000 ? 1 : 0));  /* 0x1014fad14 */
    goto *(v8_ad14);  /* unresolved indirect jump */  /* 0x1014fad20 */
    /* indirect call through *(uint64_t *)(0x39b30000) */  /* 0x1014fad28 */
    _getpid();  /* 0x1014fad2c */
    uint64_t v26_ad8c = ((0x34500000 | ~ (0xae90300a | ~ 0xbef7b1ff) & ~ 0x98b00000 - (0xae90300a | ~ 0xbef7b1ff) & 0x98b00000 | ~ 0x507c0000) < 0x3c4f0000 ? 1 : 0);  /* 0x1014fad8c */
    /* indirect call through *(uint64_t *)(0x39b30000) */  /* 0x1014fad94 */
    _getpid();  /* 0x1014fad98 */
    *(uint64_t *)(frame + 0x2964) = v26_ad8c;  /* 0x1014fad9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2740)) + v26_ad8c));  /* unresolved indirect jump */  /* 0x1014fadac */
    *(uint64_t *)(frame + 0x2954) = (0 > (*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10)) ? 1 : 0);  /* 0x1014fadbc */
    uint64_t v8_adc4 = *(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2730)) + (0 > (*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10)) ? 1 : 0));  /* 0x1014fadc4 */
    goto *(v8_adc4);  /* unresolved indirect jump */  /* 0x1014fadd0 */
    uint64_t v8_ae1c = ((0x701877d4 / 0xbe56b8f4) * 0xa1070000 & ~ (0x1f400000 ^ (0x701877d4 / 0xbe56b8f4) * 0xa1070000) | 0x696b0000 == 0x762e0000 ? 1 : 0);  /* 0x1014fae1c */
    *(uint64_t *)(frame + 0x2944) = v8_ae1c;  /* 0x1014fae20 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2720)) + v8_ae1c));  /* unresolved indirect jump */  /* 0x1014fae30 */
L_1014fae34:;
    uint64_t v9_ae60 = (0xe8c5210c & ~ 0x606d557) - (0x606d557 & ~ 0xe8c5210c) & ~ 0xf2710000 * (0xf2710000 & ~ (0xe8c5210c & ~ 0x606d557) - (0x606d557 & ~ 0xe8c5210c));  /* 0x1014fae60 */
    uint64_t v8_ae6c = (0xe8c5210c & ~ 0x606d557) - (0x606d557 & ~ 0xe8c5210c) | 0xf2710000 madd (0xe8c5210c & ~ 0x606d557) - (0x606d557 & ~ 0xe8c5210c) & 0xf2710000;  /* 0x1014fae6c */
    uint64_t v8_ae94 = (v8_ae6c + 0x7f480000) - (v8_ae6c & 0x7f480000) & 0xd8be0000 + (v8_ae6c + 0x7f480000) - (v8_ae6c & 0x7f480000) | 0xd8be0000;  /* 0x1014fae94 */
    _kill(0, *(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3460)) + 0x1));  /* 0x1014faeb0 */
    *(uint64_t *)(frame + 0x2934) = (v8_ae94 > 0x81c30000 ? 1 : 0);  /* 0x1014faeb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2710)) + (v8_ae94 > 0x81c30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014faec4 */
    _kill(0, *(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3460)) + 0x1));  /* 0x1014faed0 */
    goto L_1014fae34;  /* 0x1014faed4 */
L_1014faed8:;
    uint64_t v8_af1c = (0xcb3562c6 & ~ 0xe449fd25 - 0xfab202a9) & 0xd9e20000 + 0xeb690000 + (0x97ad0000 | ~ (0xcb3562c6 & ~ 0xe449fd25 - 0xfab202a9) & 0xd9e20000);  /* 0x1014faf1c */
    *(uint64_t *)(frame + 0x2914) = (v8_af1c > 0xd10000 ? 1 : 0);  /* 0x1014faf30 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x26f0)) + (v8_af1c > 0xd10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014faf50 */
    *(uint64_t *)(0x39b30000) = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000);  /* 0x1014faf58 */
    /* 0x1014faf90: umull x8, w8, w9 */
    uint64_t v8_afa4 = ((0x173f08814 >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) < 0xf8a10000 ? 1 : 0);  /* 0x1014fafa4 */
    *(uint64_t *)(0x39b30000) = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000);  /* 0x1014fafac */
    *(uint64_t *)(frame + 0x2904) = v8_afa4;  /* 0x1014fafb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x26e0)) + v8_afa4));  /* unresolved indirect jump */  /* 0x1014fafc0 */
    *(uint64_t *)(frame + 0x28e4) = ((0x56068c52 | ~ 0xabbf0000) & ~ 0x2060000 == 0xba120000 ? 1 : 0);  /* 0x1014fb010 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x26c0)) + ((0x56068c52 | ~ 0xabbf0000) & ~ 0x2060000 == 0xba120000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fb020 */
L_1014fb024:;
    _nanosleep(0x39b30000, 0x39b30000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3460)) + 0x1));  /* 0x1014fb06c */
    *(uint64_t *)(frame + 0x28d4) = ((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0xdd05b94e | 0x55480000 & 0xfffe0000 > 0x6b00000 ? 1 : 0);  /* 0x1014fb070 */
    uint64_t v8_b078 = *(uint64_t *)((*(uint64_t *)(0x73270000 + 0x26b0)) + ((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0xdd05b94e | 0x55480000 & 0xfffe0000 > 0x6b00000 ? 1 : 0));  /* 0x1014fb078 */
    goto *(v8_b078);  /* unresolved indirect jump */  /* 0x1014fb080 */
    _nanosleep(0x39b30000, 0x39b30000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3460)) + 0x1));  /* 0x1014fb08c */
    goto L_1014fb024;  /* 0x1014fb090 */
L_1014fb094:;
    *(uint64_t *)(frame + 0x28c4) = (0 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fb09c */
    uint64_t v8_b0a4 = *(uint64_t *)((*(uint64_t *)(0x73270000 + 0x26a0)) + (0 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0));  /* 0x1014fb0a4 */
    goto *(v8_b0a4);  /* unresolved indirect jump */  /* 0x1014fb0ac */
    uint64_t v8_b0e4 = (0x20bf0000 & ~ 0xb3524ed0) | (0xb3524ed0 & ~ 0x20bf0000) ^ (0x20bf0000 & ~ 0x1e2b183c) | (0x1e2b183c & ~ 0x20bf0000) * 0x288e0000;  /* 0x1014fb0e4 */
    *(uint64_t *)(frame + 0x28b4) = ((v8_b0e4 | v23_a2dc) madd (v8_b0e4 & v23_a2dc) * 0xdb8b0000 > 0x7d7c0000 ? 1 : 0);  /* 0x1014fb120 */
    uint64_t v8_b128 = *(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2690)) + ((v8_b0e4 | v23_a2dc) madd (v8_b0e4 & v23_a2dc) * 0xdb8b0000 > 0x7d7c0000 ? 1 : 0));  /* 0x1014fb128 */
    goto *(v8_b128);  /* unresolved indirect jump */  /* 0x1014fb130 */
L_1014fb134:;
    uint64_t v9_b174 = (0xb6800000 & ~ (0xa83020 | ~ 0xfdfffabe) + 0x26a40000) | ~ (*(uint32_t *)(v8_6fe8 + 0x3c)) * (0xb6800000 & ~ (0xa83020 | ~ 0xfdfffabe) + 0x26a40000) & ~ (*(uint32_t *)(v8_6fe8 + 0x3c));  /* 0x1014fb174 */
    uint64_t v8_b180 = (0xb6800000 & ~ (0xa83020 | ~ 0xfdfffabe) + 0x26a40000) | (*(uint32_t *)(v8_6fe8 + 0x3c)) madd (0xb6800000 & ~ (0xa83020 | ~ 0xfdfffabe) + 0x26a40000) & (*(uint32_t *)(v8_6fe8 + 0x3c));  /* 0x1014fb180 */
    uint64_t t_b194 = (uint64_t)___error(0, 0x39b30000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3460)) + 0x1));  /* 0x1014fb194 */
    *(uint64_t *)(frame + 0x28a4) = (v8_b180 < 0x21eb0000 ? 1 : 0);  /* 0x1014fb19c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2680)) + (v8_b180 < 0x21eb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fb1ac */
    ___error(t_b194, 0x39b30000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x3460)) + 0x1));  /* 0x1014fb1b0 */
    goto L_1014fb134;  /* 0x1014fb1b4 */
L_1014fb1b8:;
    uint64_t v8_b1bc = ((*(uint32_t *)(t_b194)) == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fb1bc */
    *(uint64_t *)(frame + 0x2894) = v8_b1bc;  /* 0x1014fb1c0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2670)) + v8_b1bc));  /* unresolved indirect jump */  /* 0x1014fb1d0 */
    uint64_t v8_b238 = ((0xd700000 | ~ (0x3906cb77 | ~ 0xa137e1fd)) madd (0xd700000 & ~ (0x3906cb77 | ~ 0xa137e1fd)) | 0x9eae0000 < 0x15990000 ? 1 : 0);  /* 0x1014fb238 */
    *(uint64_t *)(frame + 0x2884) = v8_b238;  /* 0x1014fb23c */
    /* 0x1014fb274: umull x8, w8, w9 */
    uint64_t v8_b278 = (0x4011b00e & ~ 0x1ad8e3ed) & ~ (0x1ad8e3ed & ~ 0x4011b00e) >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000));  /* 0x1014fb278 */
    uint64_t v9_b280 = (v8_b278 | 0xf9da0000) & ((0x69b6092e / 0xc3f91c87) | 0x20bf0000 & ~ (0x69b6092e / 0xc3f91c87) & ~ 0x20bf0000 != 0x93710000 ? 1 : 0);  /* 0x1014fb280 */
    uint64_t v8_b288 = (v8_b278 | 0xf9da0000) & ~ ((0x69b6092e / 0xc3f91c87) | 0x20bf0000 & ~ (0x69b6092e / 0xc3f91c87) & ~ 0x20bf0000 != 0x93710000 ? 1 : 0);  /* 0x1014fb288 */
    *(uint64_t *)(frame + 0x2874) = ((v9_b280 & ~ v8_b288) < 0x751c0000 ? 1 : 0);  /* 0x1014fb2a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2650)) + ((v9_b280 & ~ v8_b288) < 0x751c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fb2b4 */
    *(uint8_t *)(0x20bf0000 + 0xb8) = 0;  /* 0x1014fb2e0 */
    uint64_t v14_b2ec = ((*(uint64_t *)(0x20bf0000 + 0xb0)) == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fb2ec */
    *(uint64_t *)(frame + 0x1a94) = v14_b2ec;  /* 0x1014fb2f0 */
    uint64_t v15_b2f8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x1870);  /* 0x1014fb2f8 */
    goto *(*(uint64_t *)(v15_b2f8 + v14_b2ec));  /* unresolved indirect jump */  /* 0x1014fb30c */
L_1014fb310:;
    *(uint64_t *)(0x20bf0000 + 0xb0) = 0;  /* 0x1014fb310 */
    uint64_t t_b324 = (uint64_t)_CFDataCreate(0x101930000, (v8_b180 < 0x21eb0000 ? 1 : 0), *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000));  /* 0x1014fb324 */
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff8));  /* 0x1014fb348 */
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x1014fb348 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) = *(uint64_t *)(*(uint64_t *)(0x101931000));  /* 0x1014fb364 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfe8));  /* 0x1014fb364 */
    uint64_t t_b384 = (uint64_t)_CFDictionaryCreate(0x101930000, (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10, *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000));  /* 0x1014fb384 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x10)) = *(uint64_t *)(0x101930000 + 0xdd0);  /* 0x1014fb39c */
    /* 0x1014fb3a4: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x1a24) = (t_b324 != (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fb3ac */
    uint64_t v9_b3b4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x1800);  /* 0x1014fb3b4 */
    uint64_t v8_b3b8 = *(uint64_t *)(v9_b3b4 + (t_b324 != (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0));  /* 0x1014fb3b8 */
    goto *(v8_b3b8);  /* unresolved indirect jump */  /* 0x1014fb3c0 */
    *(uint64_t *)(frame + 0x19e4) = 0x1;  /* 0x1014fb41c */
    uint64_t v10_b424 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x17c0);  /* 0x1014fb424 */
    goto *(*(uint64_t *)(v10_b424 + 0x1));  /* unresolved indirect jump */  /* 0x1014fb430 */
    uint64_t v9_b45c = (0xa6f00000 | ~ 0xc21a9e6ffb1a0000 + 0xc21a9e6ffb1a0000) + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000));  /* 0x1014fb45c */
    /* 0x1014fb468: umull x9, w9, w10 */
    uint64_t v9_b47c = ((v9_b45c >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) > 0xd09d0000 ? 1 : 0);  /* 0x1014fb47c */
    *(uint64_t *)(frame + 0x19d4) = v9_b47c;  /* 0x1014fb484 */
    uint64_t v10_b48c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x17b0);  /* 0x1014fb48c */
    goto *(*(uint64_t *)(v10_b48c + v9_b47c));  /* unresolved indirect jump */  /* 0x1014fb498 */
    *(uint64_t *)(frame + 0x1a14) = 0x0;  /* 0x1014fb50c */
    uint64_t v9_b514 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x17f0);  /* 0x1014fb514 */
    goto *(*(uint64_t *)(v9_b514 + 0x0));  /* unresolved indirect jump */  /* 0x1014fb520 */
    uint64_t v17_b554 = (*(uint64_t *)(0x101930000 + 0xdd0) + 0x272ecb001073da5c) - (*(uint64_t *)(0x20bf0000 + 0xb0)) - (*(uint64_t *)(0x101930000 + 0xdd0));  /* 0x1014fb554 */
    *(uint64_t *)(frame + 0x24d4) = ((v17_b554 & ~ v15_b2f8) | ~ (v17_b554 | v15_b2f8) * 0x7e880000 > 0x4cb40000 ? 1 : 0);  /* 0x1014fb588 */
    uint64_t v5_b590 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x22b0);  /* 0x1014fb590 */
    goto *(*(uint64_t *)(v5_b590 + ((v17_b554 & ~ v15_b2f8) | ~ (v17_b554 | v15_b2f8) * 0x7e880000 > 0x4cb40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fb59c */
    *(uint64_t *)(frame + 0x24c4) = 0x0;  /* 0x1014fb5f8 */
    uint64_t v5_b600 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x22a0);  /* 0x1014fb600 */
    goto *(*(uint64_t *)(v5_b600 + 0x0));  /* unresolved indirect jump */  /* 0x1014fb60c */
    *(uint64_t *)(frame + 0x24b4) = (0x10000 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fb618 */
    uint64_t v5_b620 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x2290);  /* 0x1014fb620 */
    uint64_t v5_b624 = *(uint64_t *)(v5_b620 + (0x10000 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0));  /* 0x1014fb624 */
    goto *(v5_b624);  /* unresolved indirect jump */  /* 0x1014fb62c */
    /* 0x1014fb640: eon w17, w17, w5 */
    uint64_t v17_b654 = ((0x2f4d2a89 | ~ (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x10) != 0x87cc0000 ? 1 : 0);  /* 0x1014fb654 */
    *(uint64_t *)(frame + 0x24a4) = v17_b654;  /* 0x1014fb658 */
    uint64_t v5_b660 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x2280);  /* 0x1014fb660 */
    goto *(*(uint64_t *)(v5_b660 + v17_b654));  /* unresolved indirect jump */  /* 0x1014fb66c */
    uint64_t v17_b694 = (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000) + 0x1f9216e12) - (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000));  /* 0x1014fb694 */
    uint64_t v5_b69c = (v17_b694 - (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) & (*(uint64_t *)(v15_b2f8 + v14_b2ec));  /* 0x1014fb69c */
    uint64_t v17_b6a0 = (v17_b694 - (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) ^ (*(uint64_t *)(v15_b2f8 + v14_b2ec));  /* 0x1014fb6a0 */
    uint64_t v7_b6c0 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000) + 0x101fd2000) + 0x10000);  /* 0x1014fb6c0 */
    *(uint64_t *)(frame + 0x2494) = ((v17_b6a0 + v5_b69c) != 0x3ddb0000 ? 1 : 0);  /* 0x1014fb6cc */
    uint64_t v5_b6d4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x2270);  /* 0x1014fb6d4 */
    goto *(*(uint64_t *)(v5_b6d4 + ((v17_b6a0 + v5_b69c) != 0x3ddb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fb6e0 */
    *(uint64_t *)(frame + 0x2484) = (0x20bf0000 == v7_b6c0 ? 1 : 0);  /* 0x1014fb6f4 */
    uint64_t v4_b6fc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x2260);  /* 0x1014fb6fc */
    goto *(*(uint64_t *)(v4_b6fc + (0x20bf0000 == v7_b6c0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fb70c */
    *(uint64_t *)(frame + 0x2464) = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000);  /* 0x1014fb714 */
    uint64_t v13_b71c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x2240);  /* 0x1014fb71c */
    goto *(*(uint64_t *)(v13_b71c + 0x8));  /* unresolved indirect jump */  /* 0x1014fb728 */
    uint64_t v13_b754 = (v9_b514 - 0xfa11260b) + (v9_b514 + 0x11e60000) + 0x82040000 - (0xa664dd1f | ~ 0xdb0e0000) * (0xa664dd1f & ~ 0xdb0e0000) - 0x82040000;  /* 0x1014fb754 */
    uint64_t v14_b770 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000) + 0x101fd2000) + *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000));  /* 0x1014fb770 */
    *(uint64_t *)(frame + 0x2454) = (v13_b754 == 0xec1d0000 ? 1 : 0);  /* 0x1014fb77c */
    uint64_t v17_b784 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x2230);  /* 0x1014fb784 */
    goto *(*(uint64_t *)(v17_b784 + (v13_b754 == 0xec1d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fb790 */
    uint64_t v5_b794 = (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000));  /* 0x1014fb794 */
    *(uint64_t *)(frame + 0x2444) = (v15_b2f8 == v14_b770 ? 1 : 0);  /* 0x1014fb7a0 */
    uint64_t v14_b7a8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x2220);  /* 0x1014fb7a8 */
    goto *(*(uint64_t *)(v14_b7a8 + (v15_b2f8 == v14_b770 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fb7b8 */
    *(uint64_t *)(frame + 0x2474) = (v5_b794 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fb7c4 */
    uint64_t v14_b7cc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x2250);  /* 0x1014fb7cc */
    uint64_t v13_b7d0 = *(uint64_t *)(v14_b7cc + (v5_b794 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0));  /* 0x1014fb7d0 */
    goto *(v13_b7d0);  /* unresolved indirect jump */  /* 0x1014fb7d8 */
    *(uint64_t *)(frame + 0x2094) = ((0x42cca1c9 & ~ 0xef226ab8) | (0xef226ab8 & ~ 0x42cca1c9) ^ 0xff060000 + 0xcd810000 < 0xc81f0000 ? 1 : 0);  /* 0x1014fb828 */
    uint64_t v9_b830 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x1e70);  /* 0x1014fb830 */
    uint64_t v8_b834 = *(uint64_t *)(v9_b830 + ((0x42cca1c9 & ~ 0xef226ab8) | (0xef226ab8 & ~ 0x42cca1c9) ^ 0xff060000 + 0xcd810000 < 0xc81f0000 ? 1 : 0));  /* 0x1014fb834 */
    goto *(v8_b834);  /* unresolved indirect jump */  /* 0x1014fb83c */
    *(uint64_t *)(frame + 0x24e4) = (v8_b834 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fb8a4 */
    uint64_t v4_b8ac = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x22c0);  /* 0x1014fb8ac */
    uint64_t v5_b8b0 = *(uint64_t *)(v4_b8ac + (v8_b834 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0));  /* 0x1014fb8b0 */
    goto *(v5_b8b0);  /* unresolved indirect jump */  /* 0x1014fb8bc */
    *(uint64_t *)(frame + 0x1c24) = 0x0;  /* 0x1014fb928 */
    uint64_t v12_b930 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x1a00);  /* 0x1014fb930 */
    goto *(*(uint64_t *)(v12_b930 + 0x0));  /* unresolved indirect jump */  /* 0x1014fb93c */
    /* 0x1014fb974: umull x12, w11, w12 */
    uint64_t v11_b980 = (0x2d400000 >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + (0x2d400000 >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) - 0x165030cc);  /* 0x1014fb980 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000) + 0x10207a000) */  /* 0x1014fb9a0 */
    uint64_t v11_b9a4 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000) + 0x10207a000) + 0xb8);  /* 0x1014fb9a4 */
    *(uint64_t *)(frame + 0x1c14) = (0x6ef20000 != v11_b980 ? 1 : 0);  /* 0x1014fb9a8 */
    uint64_t v13_b9b0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x19f0);  /* 0x1014fb9b0 */
    goto *(*(uint64_t *)(v13_b9b0 + (0x6ef20000 != v11_b980 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fb9bc */
    *(uint64_t *)(frame + 0x1c04) = v11_b9a4;  /* 0x1014fb9cc */
    uint64_t v10_b9d4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x19e0);  /* 0x1014fb9d4 */
    goto *(*(uint64_t *)(v10_b9d4 + v11_b9a4));  /* unresolved indirect jump */  /* 0x1014fb9e0 */
    uint64_t v10_b9e4 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000) + 0x10207a000) + *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000));  /* 0x1014fb9e4 */
    uint64_t v11_b9e8 = *(uint8_t *)((v8_b180 < 0x21eb0000 ? 1 : 0) + *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000));  /* 0x1014fb9e8 */
    uint64_t v9_b9f8 = (v11_b9e8 ^ v10_b9e4) + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) - (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) & (v11_b9e8 ^ v10_b9e4);  /* 0x1014fb9f8 */
    uint64_t v8_b9fc = (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000));  /* 0x1014fb9fc */
    *(uint64_t *)(frame + 0x1bf4) = (v8_b9fc == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fba08 */
    uint64_t v11_ba10 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x19d0);  /* 0x1014fba10 */
    uint64_t v10_ba14 = *(uint64_t *)(v11_ba10 + (v8_b9fc == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0));  /* 0x1014fba14 */
    goto *(v10_ba14);  /* unresolved indirect jump */  /* 0x1014fba1c */
    *(uint64_t *)(frame + 0x1be4) = (v9_b9f8 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fba28 */
    uint64_t v9_ba30 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x19c0);  /* 0x1014fba30 */
    uint64_t v8_ba34 = *(uint64_t *)(v9_ba30 + (v9_b9f8 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000)) ? 1 : 0));  /* 0x1014fba34 */
    goto *(v8_ba34);  /* unresolved indirect jump */  /* 0x1014fba3c */
    /* 0x1014fba74: umull x10, w10, w11 */
    uint64_t v10_ba78 = (0x2b9279ec | ~ 0x2d6500f4) >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000));  /* 0x1014fba78 */
    uint64_t v10_ba98 = ((v10_ba78 | (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) & 0xa1010000 < 0x3ad10000 ? 1 : 0);  /* 0x1014fba98 */
    *(uint64_t *)(frame + 0x1bd4) = v10_ba98;  /* 0x1014fba9c */
    uint64_t v11_baa4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)(v8_6fe8 + 0x3c))) + 0x10) + 0x1018eb000))) + 0x19b0);  /* 0x1014fbaa4 */
    goto *(*(uint64_t *)(v11_baa4 + v10_ba98));  /* unresolved indirect jump */  /* 0x1014fbab0 */
    *(uint64_t *)(frame + 0x1bc4) = 0x0;  /* 0x1014fbb14 */
    uint64_t v11_bb1c = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x19a0);  /* 0x1014fbb1c */
    goto *(*(uint64_t *)(v11_bb1c + 0x0));  /* unresolved indirect jump */  /* 0x1014fbb28 */
    /* 0x1014fbb44: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014fbb4c: fmov x8, d0 */
    uint64_t v8_bb5c = 0x60a10000 | (0x60a10000 >> (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)));  /* 0x1014fbb5c */
    *(uint64_t *)(frame + 0x1bb4) = (v8_bb5c == (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) ? 1 : 0);  /* 0x1014fbb68 */
    uint64_t v9_bb70 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x1990);  /* 0x1014fbb70 */
    uint64_t v8_bb74 = *(uint64_t *)(v9_bb70 + (v8_bb5c == (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) ? 1 : 0));  /* 0x1014fbb74 */
    goto *(v8_bb74);  /* unresolved indirect jump */  /* 0x1014fbb7c */
    *(uint64_t *)(frame + 0x1ba4) = 0;  /* 0x1014fbb90 */
    uint64_t v10_bb98 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x1980);  /* 0x1014fbb98 */
    goto *(*(uint64_t *)(v10_bb98));  /* unresolved indirect jump */  /* 0x1014fbba4 */
    uint64_t v8_bc40 = ((0x1a4a0000 & ~ 0x74a1c374f1300000) | (0x74a1c374f1300000 & ~ 0x1a4a0000) ^ 0x653f0000 + 0x9ce0000 > 0x19910000 ? 1 : 0);  /* 0x1014fbc40 */
    *(uint64_t *)(frame + 0x16a4) = v8_bc40;  /* 0x1014fbc44 */
    uint64_t v9_bc4c = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x1480);  /* 0x1014fbc4c */
    goto *(*(uint64_t *)(v9_bc4c + v8_bc40));  /* unresolved indirect jump */  /* 0x1014fbc58 */
    *(uint64_t *)(frame + 0x1af4) = ((v9_bc4c | ~ 0x3f7eeff1 + 0x3f7eeff1) - (*(uint64_t *)(v9_bc4c + v8_bc40)) madd 0x65740000 < 0x8ba70000 ? 1 : 0);  /* 0x1014fbca0 */
    uint64_t v11_bca8 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x18d0);  /* 0x1014fbca8 */
    uint64_t v10_bcac = *(uint64_t *)(v11_bca8 + ((v9_bc4c | ~ 0x3f7eeff1 + 0x3f7eeff1) - (*(uint64_t *)(v9_bc4c + v8_bc40)) madd 0x65740000 < 0x8ba70000 ? 1 : 0));  /* 0x1014fbcac */
    goto *(v10_bcac);  /* unresolved indirect jump */  /* 0x1014fbcb4 */
    *(uint8_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) = 0;  /* 0x1014fbcbc */
    /* 0x1014fbce4: umull x10, w10, w11 */
    uint64_t v10_bce8 = (0x382726ec & ~ 0xb1ca1898) - (0xb1ca1898 & ~ 0x382726ec) >> (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20));  /* 0x1014fbce8 */
    *(uint64_t *)(frame + 0x1ae4) = ((v10_bce8 + 0xe40e0000) & 0x200c0000 > 0xa5ec0000 ? 1 : 0);  /* 0x1014fbd1c */
    uint64_t v12_bd24 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x18c0);  /* 0x1014fbd24 */
    goto *(*(uint64_t *)(v12_bd24 + ((v10_bce8 + 0xe40e0000) & 0x200c0000 > 0xa5ec0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fbd30 */
    *(uint64_t *)(frame + 0x1ad4) = ((v10_bce8 + 0xe40e0000) & 0x200c0000 == 0xa5ec0000 ? 1 : 0);  /* 0x1014fbd3c */
    uint64_t v12_bd44 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x18b0);  /* 0x1014fbd44 */
    *(uint64_t *)(frame + 0x40) = (v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20;  /* 0x1014fbd4c */
    goto *(*(uint64_t *)(v12_bd44 + ((v10_bce8 + 0xe40e0000) & 0x200c0000 == 0xa5ec0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fbd54 */
    /* 0x1014fbdac: umull x8, w8, w9 */
    uint64_t v8_bdc0 = ((0xffffe810 >> (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) < 0x3fc0000 ? 1 : 0);  /* 0x1014fbdc0 */
    *(uint64_t *)(frame + 0x1ac4) = v8_bdc0;  /* 0x1014fbdc4 */
    uint64_t v9_bdcc = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x18a0);  /* 0x1014fbdcc */
    goto *(*(uint64_t *)(v9_bdcc + v8_bdc0));  /* unresolved indirect jump */  /* 0x1014fbdd8 */
    /* 0x1014fbddc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x10) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fbde4 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x18) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fbde4 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fbde8 */
    uint64_t t_bdec = sub_10157f584((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x19b80000, 0x9a00000, 0x3f90000, v8_b834, v5_b8b0);  /* 0x1014fbdec */
    uint64_t v8_be28 = (0xd568d62c / 0x3e877419) | 0xe5520000 madd (0xd568d62c / 0x3e877419) & 0xe5520000 | ~ 0x971c0000 & ~ (0xd568d62c / 0x3e877419) | 0xe5520000 madd (0xd568d62c / 0x3e877419) & 0xe5520000 & ~ 0x971c0000;  /* 0x1014fbe28 */
    /* 0x1014fbe48: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fbe50 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x8) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fbe50 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x20) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fbe54 */
    uint64_t t_be58 = sub_10157f584((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x19b80000, 0x9a00000, 0x3f90000, v8_b834, v5_b8b0);  /* 0x1014fbe58 */
    *(uint64_t *)(frame + 0x1ab4) = ((0x98de0000 & ~ v8_be28) | (v8_be28 & ~ 0x98de0000) == 0xffc0000 ? 1 : 0);  /* 0x1014fbe5c */
    uint64_t v8_be64 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x1890);  /* 0x1014fbe64 */
    goto *(*(uint64_t *)(v8_be64 + ((0x98de0000 & ~ v8_be28) | (v8_be28 & ~ 0x98de0000) == 0xffc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fbe70 */
    uint64_t t_be74 = sub_1001850e0(t_be58, 0x19b80000, 0x9a00000, 0x3f90000, v8_b834, v5_b8b0);  /* 0x1014fbe74 */
    /* 0x1014fbe78: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x10) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fbe80 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x18) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fbe80 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fbe84 */
    uint64_t t_be88 = sub_10157f584((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x19b80000, 0x9a00000, 0x3f90000, v8_b834, v5_b8b0);  /* 0x1014fbe88 */
    uint64_t v8_bea8 = (0x119c545d1 & ~ 0xe5520000) << (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20));  /* 0x1014fbea8 */
    uint64_t v22_bee4 = ((v8_bea8 - 0x1fc9745d1) & 0xbc440000 | 0x98de0000 madd (v8_bea8 - 0x1fc9745d1) & 0xbc440000 & 0x98de0000 > 0xfd8f0000 ? 1 : 0);  /* 0x1014fbee4 */
    /* 0x1014fbee8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fbef0 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x8) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fbef0 */
    *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30 + 0x20) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fbef4 */
    uint64_t t_bef8 = sub_10157f584((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, 0x19b80000, 0x9a00000, 0x3f90000, v8_b834, v5_b8b0);  /* 0x1014fbef8 */
    *(uint64_t *)(frame + 0x1694) = v22_bee4;  /* 0x1014fbf00 */
    uint64_t v8_bf08 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x1470);  /* 0x1014fbf08 */
    goto *(*(uint64_t *)(v8_bf08 + v22_bee4));  /* unresolved indirect jump */  /* 0x1014fbf14 */
    *(uint64_t *)(frame + 0x1614) = ((0x58360000 | ~ (0x161a8a37b | ~ 0x49820000) & (0x1800000 | ~ 0x161a8a37b)) < 0x524a0000 ? 1 : 0);  /* 0x1014fbf78 */
    *(uint64_t *)(frame + 0x1604) = 0x0;  /* 0x1014fbfb8 */
    uint64_t v14_bfc0 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x13e0);  /* 0x1014fbfc0 */
    goto *(*(uint64_t *)(v14_bfc0 + 0x0));  /* unresolved indirect jump */  /* 0x1014fbfcc */
    uint64_t t_bfd8 = sub_100008000(*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x101fd2000, 0x19b80000, 0x9a00000, 0x3f90000, v8_b834, v5_b8b0);  /* 0x1014fbfd8 */
    uint64_t v8_bff4 = ((0x98de0000 & ~ v8_be28) | (v8_be28 & ~ 0x98de0000) == 0xffc0000 ? 1 : 0) - 0xe9038fc2 - 0xcc6205f6 + ((0x98de0000 & ~ v8_be28) | (v8_be28 & ~ 0x98de0000) == 0xffc0000 ? 1 : 0);  /* 0x1014fbff4 */
    uint64_t v8_c01c = (v22_bee4 & ~ (t_b384 + 0xe5520000 + 0x218b0000) + (v8_bff4 - t_b384)) | (t_b384 + 0xe5520000 + 0x218b0000) + (v8_bff4 - t_b384) & ~ v22_bee4;  /* 0x1014fc01c */
    uint64_t v8_c02c = (v8_c01c ^ (v22_bee4 & ~ 0x98de0000) | (0x98de0000 & ~ v22_bee4)) | ~ (t_b384 + 0xe5520000 + 0x218b0000) + (v8_bff4 - t_b384) | ~ 0x98de0000;  /* 0x1014fc02c */
    uint64_t t_c048 = sub_100008000(*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x101fd2000, 0x19b80000, 0x9a00000, 0x3f90000, v8_b834, v5_b8b0);  /* 0x1014fc048 */
    *(uint64_t *)(frame + 0x2414) = (v8_c02c > 0xbd850000 ? 1 : 0);  /* 0x1014fc04c */
    uint64_t v8_c054 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x21f0);  /* 0x1014fc054 */
    goto *(*(uint64_t *)(v8_c054 + (v8_c02c > 0xbd850000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fc060 */
    *(uint64_t *)(frame + 0x23f4) = ((0x9039e8dd & ~ 0xf7a4d45a - 0xf7d72564) + 0x2fac0000 - 0xef590000 - 0x2fac0000 & 0x54010000 > 0x32ea0000 ? 1 : 0);  /* 0x1014fc0c4 */
    uint64_t v9_c0cc = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x21d0);  /* 0x1014fc0cc */
    uint64_t v8_c0d0 = *(uint64_t *)(v9_c0cc + ((0x9039e8dd & ~ 0xf7a4d45a - 0xf7d72564) + 0x2fac0000 - 0xef590000 - 0x2fac0000 & 0x54010000 > 0x32ea0000 ? 1 : 0));  /* 0x1014fc0d0 */
    goto *(v8_c0d0);  /* unresolved indirect jump */  /* 0x1014fc0d8 */
    uint64_t t_c0dc = sub_1001badf4(t_c048, 0x19b80000, 0x9a00000, 0x3f90000, v8_b834, v5_b8b0);  /* 0x1014fc0dc */
    uint64_t t_c0e8 = sub_101551628(*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x101fd2000, 0x19b80000, 0x9a00000, 0x3f90000, v8_b834, v5_b8b0);  /* 0x1014fc0e8 */
    uint64_t t_c128 = sub_1001badf4(t_c0e8, 0x19b80000, 0x9a00000, 0x3f90000, v8_b834, v5_b8b0);  /* 0x1014fc128 */
    uint64_t t_c134 = sub_101551628(*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x101fd2000, 0x19b80000, 0x9a00000, 0x3f90000, v8_b834, v5_b8b0);  /* 0x1014fc134 */
    *(uint64_t *)(frame + 0x23e4) = ((0xffefdf5f & ~ 0x37a6df5f) == 0x5da00000 ? 1 : 0);  /* 0x1014fc138 */
    uint64_t v8_c140 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x21c0);  /* 0x1014fc140 */
    goto *(*(uint64_t *)(v8_c140 + ((0xffefdf5f & ~ 0x37a6df5f) == 0x5da00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fc14c */
    *(uint64_t *)(frame + 0x23d4) = (t_c134 == (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) ? 1 : 0);  /* 0x1014fc158 */
    uint64_t v9_c160 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x21b0);  /* 0x1014fc160 */
    uint64_t v8_c164 = *(uint64_t *)(v9_c160 + (t_c134 == (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) ? 1 : 0));  /* 0x1014fc164 */
    goto *(v8_c164);  /* unresolved indirect jump */  /* 0x1014fc16c */
    *(uint64_t *)(frame + 0x21c4) = ((0xd4a30000 & ~ 0x14fa0e991) | 0x0 | 0xeb0d0000 + 0x97b20000 > 0xf8f60000 ? 1 : 0);  /* 0x1014fc208 */
    uint64_t v9_c210 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x1fa0);  /* 0x1014fc210 */
    goto *(*(uint64_t *)(v9_c210 + ((0xd4a30000 & ~ 0x14fa0e991) | 0x0 | 0xeb0d0000 + 0x97b20000 > 0xf8f60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fc21c */
    /* 0x1014fc228: svc #0x80 */
    /* 0x1014fc230: svc #0x80 */
    if ((*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) <= (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) goto L_1014fc24c;  /* 0x1014fc238 */
L_1014fc23c:;
    /* 0x1014fc248: svc #0x80 */
L_1014fc24c:;
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x101552000;  /* 0x1014fc25c */
    uint64_t v8_c294 = (0x421001c0 / 0xe3e618da) - 0x36f80000 - 0xe65c0000 + 0x36f80000 | 0xf7cc0000 & ~ (0x421001c0 / 0xe3e618da) - 0x36f80000 - 0xe65c0000 + 0x36f80000 & ~ 0xf7cc0000;  /* 0x1014fc294 */
    /* 0x1014fc2bc: svc #0x80 */
    /* 0x1014fc2c4: svc #0x80 */
    if ((*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) <= (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) goto L_1014fc2e0;  /* 0x1014fc2cc */
L_1014fc2d0:;
    /* 0x1014fc2dc: svc #0x80 */
L_1014fc2e0:;
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x101552000;  /* 0x1014fc2f0 */
    *(uint64_t *)(frame + 0x21b4) = ((v8_c294 & 0xadad0000) > 0xe79c0000 ? 1 : 0);  /* 0x1014fc2f4 */
    uint64_t v8_c2f8 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x1f90);  /* 0x1014fc2f8 */
    goto *(*(uint64_t *)(v8_c2f8 + ((v8_c294 & 0xadad0000) > 0xe79c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fc304 */
    *(uint64_t *)(frame + 0x23c4) = ((0x7abe0000 & ~ 0x4abc0000) < 0x263d0000 ? 1 : 0);  /* 0x1014fc374 */
    uint64_t v9_c37c = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x21a0);  /* 0x1014fc37c */
    goto *(*(uint64_t *)(v9_c37c + ((0x7abe0000 & ~ 0x4abc0000) < 0x263d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fc388 */
    *(uint64_t *)(frame + 0x188) = *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20);  /* 0x1014fc390 */
    uint64_t v8_c398 = ((*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) == (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) ? 1 : 0);  /* 0x1014fc398 */
    *(uint64_t *)(frame + 0x14e4) = v8_c398;  /* 0x1014fc39c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x5050000 + 0x12c0)) + v8_c398));  /* unresolved indirect jump */  /* 0x1014fc3b4 */
    uint64_t v8_c404 = (0xc5c3dddf | ~ 0xffa80000) & (0xffa80000 | ~ 0xc5c3dddf) & ~ 0xfe0d0000 | ~ (0xc5c3dddf | ~ 0xffa80000) & (0xffa80000 | ~ 0xc5c3dddf) | ~ 0xfe0d0000;  /* 0x1014fc404 */
    *(uint64_t *)(frame + 0x1494) = (v8_c404 != 0x269d0000 ? 1 : 0);  /* 0x1014fc418 */
    uint64_t v9_c41c = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x1270);  /* 0x1014fc41c */
    goto *(*(uint64_t *)(v9_c41c + (v8_c404 != 0x269d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fc430 */
    uint64_t v11_c43c = (*(uint32_t *)(v9_c41c + 0x794)) / (*(uint32_t *)((0xc5c3dddf | ~ 0xffa80000) & (0xffa80000 | ~ 0xc5c3dddf) | ~ 0xfe0d0000 + 0x798));  /* 0x1014fc43c */
    uint64_t v11_c460 = ((v11_c43c + 0x75400000) + (*(uint64_t *)(v9_c41c + (v8_c404 != 0x269d0000 ? 1 : 0))) | ~ (v11_c43c + 0x75400000) != 0x37950000 ? 1 : 0);  /* 0x1014fc460 */
    *(uint64_t *)(frame + 0xf14) = v11_c460;  /* 0x1014fc46c */
    uint64_t v12_c470 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0xcf0);  /* 0x1014fc470 */
    goto *(*(uint64_t *)(v12_c470 + v11_c460));  /* unresolved indirect jump */  /* 0x1014fc47c */
    uint64_t v11_c488 = ((*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) == (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) ? 1 : 0);  /* 0x1014fc488 */
    *(uint64_t *)(frame + 0x3664) = v11_c488;  /* 0x1014fc48c */
    uint64_t v17_c494 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x3440);  /* 0x1014fc494 */
    goto *(*(uint64_t *)(v17_c494 + v11_c488));  /* unresolved indirect jump */  /* 0x1014fc4a0 */
    *(uint64_t *)(frame + 0x3654) = ((0xeec3e209 | ~ 0x63720000) != 0x798b0000 ? 1 : 0);  /* 0x1014fc508 */
    uint64_t v2_c50c = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x3430);  /* 0x1014fc50c */
    goto *(*(uint64_t *)(v2_c50c + ((0xeec3e209 | ~ 0x63720000) != 0x798b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fc518 */
    uint64_t v17_c538 = (0xd0e7157f / 0xf0518c5a) & ~ 0xdab40000 << (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20));  /* 0x1014fc538 */
    uint64_t v17_c540 = (v17_c538 - (0xd0e7157f / 0xf0518c5a) ^ 0xdab40000) >> (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20));  /* 0x1014fc540 */
    /* 0x1014fc54c: umull x17, w17, w2 */
    uint64_t v17_c55c = (v17_c540 >> (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x7ba70000;  /* 0x1014fc55c */
    uint64_t v2_c570 = *(uint32_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x90);  /* 0x1014fc570 */
    *(uint64_t *)(frame + 0x3644) = (v17_c55c < 0x916a0000 ? 1 : 0);  /* 0x1014fc574 */
    uint64_t v3_c578 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x3420);  /* 0x1014fc578 */
    goto *(*(uint64_t *)(v3_c578 + (v17_c55c < 0x916a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fc584 */
    uint64_t v8_c5b4 = (0x6eff2bca & ~ 0xbc3a1bb7) | (0xbc3a1bb7 & ~ 0x6eff2bca) + 0xe96b0000 - (0xe96b0000 & (0x6eff2bca & ~ 0xbc3a1bb7) | (0xbc3a1bb7 & ~ 0x6eff2bca));  /* 0x1014fc5b4 */
    *(uint64_t *)(frame + 0x2fe4) = ((v8_c5b4 | 0x69980000) | 0x5d4d0000 madd (v8_c5b4 | 0x69980000) & 0x5d4d0000 < 0x21790000 ? 1 : 0);  /* 0x1014fc5f4 */
    uint64_t v9_c5fc = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x2dc0);  /* 0x1014fc5fc */
    uint64_t v8_c600 = *(uint64_t *)(v9_c5fc + ((v8_c5b4 | 0x69980000) | 0x5d4d0000 madd (v8_c5b4 | 0x69980000) & 0x5d4d0000 < 0x21790000 ? 1 : 0));  /* 0x1014fc600 */
    goto *(v8_c600);  /* unresolved indirect jump */  /* 0x1014fc608 */
    *(uint64_t *)(frame + 0x2fd4) = 0x1;  /* 0x1014fc678 */
    uint64_t v10_c680 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x2db0);  /* 0x1014fc680 */
    goto *(*(uint64_t *)(v10_c680 + 0x1));  /* unresolved indirect jump */  /* 0x1014fc68c */
    /* indirect call through *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10) */  /* 0x1014fc690 */
    uint64_t t_c694 = (uint64_t)_getpid();  /* 0x1014fc694 */
    *(uint64_t *)(frame + 0x2fc4) = (t_c694 > (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) ? 1 : 0);  /* 0x1014fc6a0 */
    uint64_t v9_c6a8 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x2da0);  /* 0x1014fc6a8 */
    uint64_t v8_c6ac = *(uint64_t *)(v9_c6a8 + (t_c694 > (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) ? 1 : 0));  /* 0x1014fc6ac */
    goto *(v8_c6ac);  /* unresolved indirect jump */  /* 0x1014fc6b4 */
    uint64_t v8_c6f0 = (0x18c80000 | ~ (0x4b4f6a7c / 0x4c7ce405) | 0x16050000 & ~ (0x4b4f6a7c / 0x4c7ce405) ^ 0x16050000) & ~ (0x18c80000 & ~ (0x4b4f6a7c / 0x4c7ce405) | 0x16050000 & ~ (0x4b4f6a7c / 0x4c7ce405) ^ 0x16050000);  /* 0x1014fc6f0 */
    *(uint64_t *)(frame + 0x2fb4) = (v8_c6f0 != 0xcb420000 ? 1 : 0);  /* 0x1014fc704 */
    *(uint64_t *)(frame + 0x2fa4) = 0x1;  /* 0x1014fc760 */
    uint64_t v9_c768 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x2d80);  /* 0x1014fc768 */
    goto *(*(uint64_t *)(v9_c768 + 0x1));  /* unresolved indirect jump */  /* 0x1014fc774 */
    _kill(t_c694, *(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20), v2_c570);  /* 0x1014fc77c */
    /* 0x1014fc79c: umull x8, w8, w9 */
    uint64_t v9_c7ac = (0x163080981 >> (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) & ~ 0xf6d0000;  /* 0x1014fc7ac */
    uint64_t v10_c7b0 = (0x163080981 >> (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) | ~ 0xf6d0000;  /* 0x1014fc7b0 */
    uint64_t v10_c7bc = (0x163080981 >> (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) & 0xf6d0000;  /* 0x1014fc7bc */
    uint64_t v8_c7c0 = (0x163080981 >> (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) | 0xf6d0000;  /* 0x1014fc7c0 */
    *(uint64_t *)(frame + 0x2f94) = ((v8_c7c0 madd v10_c7bc) + (v8_c7c0 madd v10_c7bc) ^ 0xa00000 - (v8_c7c0 madd v10_c7bc) & ~ 0xa00000 < 0x750000 ? 1 : 0);  /* 0x1014fc7f0 */
    uint64_t v9_c7f8 = *(uint64_t *)((sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) + 0x2d70);  /* 0x1014fc7f8 */
    uint64_t v8_c7fc = *(uint64_t *)(v9_c7f8 + ((v8_c7c0 madd v10_c7bc) + (v8_c7c0 madd v10_c7bc) ^ 0xa00000 - (v8_c7c0 madd v10_c7bc) & ~ 0xa00000 < 0x750000 ? 1 : 0));  /* 0x1014fc7fc */
    goto *(v8_c7fc);  /* unresolved indirect jump */  /* 0x1014fc804 */
    *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x1018eb000);  /* 0x1014fc818 */
    uint64_t v9_c830 = *(uint32_t *)(*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x1018eb000);  /* 0x1014fc830 */
    uint64_t v9_c83c = *(uint32_t *)(*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x1018eb000);  /* 0x1014fc83c */
    uint64_t v9_c848 = *(uint32_t *)(*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x1018eb000);  /* 0x1014fc848 */
    uint64_t v9_c854 = *(uint32_t *)(*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x1018eb000);  /* 0x1014fc854 */
    uint64_t v9_c868 = *(uint32_t *)(*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20) + 0x1018eb000) + 0x1018eb000;  /* 0x1014fc868 */
    *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v9_c868);  /* 0x1014fc874 */
    *(uint64_t *)(frame + 0x2f84) = ((0x76c0000 & ~ 0x4b4d5ac7) | ~ 0x25150000 > 0xd1b20000 ? 1 : 0);  /* 0x1014fc878 */
    uint64_t v8_c884 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x2d60)) + ((0x76c0000 & ~ 0x4b4d5ac7) | ~ 0x25150000 > 0xd1b20000 ? 1 : 0));  /* 0x1014fc884 */
    goto *(v8_c884);  /* unresolved indirect jump */  /* 0x1014fc88c */
    *(uint64_t *)(frame + 0x2f64) = ((0x72d2fd17 / 0xbcdd4d13) * 0xea440000 & 0xf4890000 | 0xb74c0000 == 0x95ab0000 ? 1 : 0);  /* 0x1014fc8d8 */
    uint64_t v8_c904 = (sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) - 0xc1260000 + (0x4c8cab1 | ~ 0x99fb1602);  /* 0x1014fc904 */
    *(uint64_t *)(frame + 0x2f54) = ((v8_c904 | 0x70000000) madd (v8_c904 & 0x70000000) > 0x33970000 ? 1 : 0);  /* 0x1014fc934 */
    uint64_t v8_c940 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x2d30)) + ((v8_c904 | 0x70000000) madd (v8_c904 & 0x70000000) > 0x33970000 ? 1 : 0));  /* 0x1014fc940 */
    goto *(v8_c940);  /* unresolved indirect jump */  /* 0x1014fc948 */
    _nanosleep((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10, (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10, v2_c570);  /* 0x1014fc954 */
    /* 0x1014fc98c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2f44) = ((0xd1f50000 >> (*(uint32_t *)(v9_c868))) != 0x63c90000 ? 1 : 0);  /* 0x1014fc9a4 */
    uint64_t v8_c9b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x2d20)) + ((0xd1f50000 >> (*(uint32_t *)(v9_c868))) != 0x63c90000 ? 1 : 0));  /* 0x1014fc9b0 */
    goto *(v8_c9b0);  /* unresolved indirect jump */  /* 0x1014fc9b8 */
    uint64_t v8_c9f4 = (0xafffefda & ~ 0xe0e80000 - 0xff17dfb4) | 0xb3f90000 & 0x6b680000 + (0xafffefda & ~ 0xe0e80000 - 0xff17dfb4) | 0xb3f90000 | 0x6b680000;  /* 0x1014fc9f4 */
    *(uint64_t *)(frame + 0x2f34) = (v8_c9f4 < 0xda380000 ? 1 : 0);  /* 0x1014fca08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x2d10)) + (v8_c9f4 < 0xda380000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fca1c */
    *(uint64_t *)(frame + 0x2f24) = (0 == (*(uint32_t *)(v9_c868)) ? 1 : 0);  /* 0x1014fca28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x2d00)) + (0 == (*(uint32_t *)(v9_c868)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fca3c */
    uint64_t v9_ca6c = (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) & ~ (0xdd305d59 | ~ 0x1f4a153) & ~ (0xdd305d59 & ~ 0x1f4a153) * 0x6db00000;  /* 0x1014fca6c */
    uint64_t v10_ca70 = (0xdd305d59 | ~ 0x1f4a153) & ~ (0xdd305d59 & ~ 0x1f4a153) * 0x6db00000 & ~ (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20));  /* 0x1014fca70 */
    uint64_t v10_ca78 = (0xdd305d59 | ~ 0x1f4a153) & ~ (0xdd305d59 & ~ 0x1f4a153) * 0x6db00000 & (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20));  /* 0x1014fca78 */
    uint64_t v8_ca7c = (0xdd305d59 | ~ 0x1f4a153) & ~ (0xdd305d59 & ~ 0x1f4a153) * 0x6db00000 | (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20));  /* 0x1014fca7c */
    /* 0x1014fca8c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2f14) = ((v8_ca7c madd v10_ca78) >> (*(uint32_t *)(v9_c868)) > 0xcc110000 ? 1 : 0);  /* 0x1014fcaa4 */
    *(uint64_t *)(frame + 0x2f04) = ((0xf4dbc1a1 / 0x55c55ac9) | 0x3290000 * 0xb53b0000 | 0x30e80000 < 0x661f0000 ? 1 : 0);  /* 0x1014fcaf0 */
    uint64_t v8_cafc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x2ce0)) + ((0xf4dbc1a1 / 0x55c55ac9) | 0x3290000 * 0xb53b0000 | 0x30e80000 < 0x661f0000 ? 1 : 0));  /* 0x1014fcafc */
    goto *(v8_cafc);  /* unresolved indirect jump */  /* 0x1014fcb04 */
    ___error(0, (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10, v2_c570);  /* 0x1014fcb08 */
    /* 0x1014fcb3c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2ef4) = ((0x10de062d4 | ~ 0xe2d50000) >> (*(uint32_t *)(v9_c868)) ^ 0x376a0000 > 0x9c7a0000 ? 1 : 0);  /* 0x1014fcb60 */
    uint64_t v8_cb6c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x2cd0)) + ((0x10de062d4 | ~ 0xe2d50000) >> (*(uint32_t *)(v9_c868)) ^ 0x376a0000 > 0x9c7a0000 ? 1 : 0));  /* 0x1014fcb6c */
    goto *(v8_cb6c);  /* unresolved indirect jump */  /* 0x1014fcb74 */
    uint64_t v8_cb8c = (0x8d549250 / 0x5038303d) - (sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)));  /* 0x1014fcb8c */
    *(uint64_t *)(frame + 0x2ee4) = ((v8_cb8c * 0xfaf50000) > 0x204a0000 ? 1 : 0);  /* 0x1014fcbb0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x2cc0)) + ((v8_cb8c * 0xfaf50000) > 0x204a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fcbc4 */
    *(uint64_t *)(frame + 0x2ed4) = ((*(uint32_t *)(0)) == (*(uint32_t *)(v9_c868)) ? 1 : 0);  /* 0x1014fcbd0 */
    uint64_t v8_cbdc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x2cb0)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(v9_c868)) ? 1 : 0));  /* 0x1014fcbdc */
    goto *(v8_cbdc);  /* unresolved indirect jump */  /* 0x1014fcbe4 */
    *(uint64_t *)(frame + 0x2ec4) = ((0x2b046677 & ~ 0x78b30000) | ~ (0x2b046677 | ~ 0x78b30000) >= 0x83770000 ? 1 : 0);  /* 0x1014fcc4c */
    /* 0x1014fcc84: umull x8, w8, w9 */
    uint64_t v8_cca4 = ((0x86beba15 | ~ 0xb68ea916) + 0x243f0000 >> (*(uint32_t *)(v9_c868)) >> (*(uint32_t *)(v9_c868)) + 0xf4f70000 < 0xfe870000 ? 1 : 0);  /* 0x1014fcca4 */
    *(uint64_t *)(frame + 0x2eb4) = v8_cca4;  /* 0x1014fcca8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x2c90)) + v8_cca4));  /* unresolved indirect jump */  /* 0x1014fccbc */
    _CFRelease(0xe0e80000, (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10, v2_c570);  /* 0x1014fccc4 */
    uint64_t v8_ccf0 = (0x7ff817b0 & ~ (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20))) << (*(uint32_t *)(v9_c868));  /* 0x1014fccf0 */
    uint64_t v8_ccf4 = v8_ccf0 - (0x7ff817b0 ^ (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)));  /* 0x1014fccf4 */
    _CFRelease(0xe0e80000, (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10, v2_c570);  /* 0x1014fcd14 */
    *(uint64_t *)(frame + 0x17a4) = ((v8_ccf4 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0);  /* 0x1014fcd1c */
    uint64_t v8_cd28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x1580)) + ((v8_ccf4 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0));  /* 0x1014fcd28 */
    goto *(v8_cd28);  /* unresolved indirect jump */  /* 0x1014fcd30 */
    _CFRelease(sp + (*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)), (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10, v2_c570);  /* 0x1014fcd38 */
L_1014fcd3c:;
    *(uint64_t *)(frame + 0x1744) = 0x0;  /* 0x1014fcdb0 */
    *(uint64_t *)(frame + 0x1734) = *(uint32_t *)(v9_c868);  /* 0x1014fcdb8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x1510)) + 0x8));  /* unresolved indirect jump */  /* 0x1014fcdcc */
    *(uint64_t *)(frame + 0x1724) = (0xc1030000 != (*(uint32_t *)(v9_c868)) ? 1 : 0);  /* 0x1014fcdf8 */
    uint64_t v9_ce04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x1500)) + (0xc1030000 != (*(uint32_t *)(v9_c868)) ? 1 : 0));  /* 0x1014fce04 */
    goto *(v9_ce04);  /* unresolved indirect jump */  /* 0x1014fce10 */
    *(uint64_t *)(frame + 0x1714) = ((0x79917342 | ~ 0x6bed0000) * 0xd36f0000 != 0x95280000 ? 1 : 0);  /* 0x1014fce74 */
    uint64_t v8_ce80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x14f0)) + ((0x79917342 | ~ 0x6bed0000) * 0xd36f0000 != 0x95280000 ? 1 : 0));  /* 0x1014fce80 */
    goto *(v8_ce80);  /* unresolved indirect jump */  /* 0x1014fce88 */
    uint64_t v17_cec4 = (0xd89f5fa8 | v2_c570) madd (0xd89f5fa8 & v2_c570) & 0x4820000 | ~ (0xd89f5fa8 | v2_c570) madd (0xd89f5fa8 & v2_c570) | ~ 0x4820000;  /* 0x1014fcec4 */
    *(uint64_t *)(frame + 0x37c4) = ((v17_cec4 + 0x54f30000) > 0xcad10000 ? 1 : 0);  /* 0x1014fcee4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v5_b8b0 + 0x35a0)) + ((v17_cec4 + 0x54f30000) > 0xcad10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fcef4 */
L_1014fcef8:;
    /* 0x1014fcf1c: umull x9, w8, w9 */
    uint64_t v8_cf28 = (0x6af20000 >> (*(uint32_t *)(v9_c868))) + (0x38663008 | ~ 0x4012cb50 + 0x4012cb50) + (*(uint32_t *)(v9_c868)) - (0x6af20000 >> (*(uint32_t *)(v9_c868)));  /* 0x1014fcf28 */
    /* 0x1014fcf40: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x32f4) = ((v8_cf28 + 0xf35b0000) >> (*(uint32_t *)(v9_c868)) < 0xef60000 ? 1 : 0);  /* 0x1014fcf58 */
    uint64_t v8_cf64 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x30d0)) + ((v8_cf28 + 0xf35b0000) >> (*(uint32_t *)(v9_c868)) < 0xef60000 ? 1 : 0));  /* 0x1014fcf64 */
    goto *(v8_cf64);  /* unresolved indirect jump */  /* 0x1014fcf6c */
    uint64_t v9_cfc8 = ((0xe3c2594 & ~ 0x33dd2cef) << (*(uint32_t *)(v9_c868)) - 0x3de1097b ^ 0x226c0000 + 0xa2480000 | 0xc11f0000 != 0xecb20000 ? 1 : 0);  /* 0x1014fcfc8 */
    *(uint64_t *)(frame + 0x32e4) = v9_cfc8;  /* 0x1014fcfd4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x30c0)) + v9_cfc8));  /* unresolved indirect jump */  /* 0x1014fcfe8 */
    /* indirect call through *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) */  /* 0x1014fcfec */
    _getpid();  /* 0x1014fcff0 */
    /* 0x1014fd01c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x32d4) = ((0x568ff60f / 0x77f03c85) ^ 0x9f3d0000 >> (*(uint32_t *)(v9_c868)) | 0xf14d0000 < 0xaf6f0000 ? 1 : 0);  /* 0x1014fd040 */
    uint64_t v8_d04c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x30b0)) + ((0x568ff60f / 0x77f03c85) ^ 0x9f3d0000 >> (*(uint32_t *)(v9_c868)) | 0xf14d0000 < 0xaf6f0000 ? 1 : 0));  /* 0x1014fd04c */
    goto *(v8_d04c);  /* unresolved indirect jump */  /* 0x1014fd054 */
L_1014fd058:;
    *(uint64_t *)(frame + 0x32c4) = 0x0;  /* 0x1014fd0c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x30a0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014fd0d4 */
    *(uint64_t *)(frame + 0x32b4) = (0 > (*(uint32_t *)(v9_c868)) ? 1 : 0);  /* 0x1014fd0e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x3090)) + (0 > (*(uint32_t *)(v9_c868)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fd0f4 */
    *(uint64_t *)(frame + 0x32a4) = *(uint32_t *)(v9_c868);  /* 0x1014fd0fc */
    /* 0x1014fd148: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3294) = ((0xbfca11f1e3dbc000 >> (*(uint32_t *)(v9_c868))) > 0x363a0000 ? 1 : 0);  /* 0x1014fd160 */
    uint64_t v8_d16c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x3070)) + ((0xbfca11f1e3dbc000 >> (*(uint32_t *)(v9_c868))) > 0x363a0000 ? 1 : 0));  /* 0x1014fd16c */
    goto *(v8_d16c);  /* unresolved indirect jump */  /* 0x1014fd174 */
    _kill(0, *(uint32_t *)(v9_c868), v2_c570);  /* 0x1014fd17c */
    uint64_t v8_d1c8 = (0x17c987e9 / 0x2bef0580) + 0x6ed20000 | 0x4e3b0000 madd (0x17c987e9 / 0x2bef0580) + 0x6ed20000 & 0x4e3b0000 | 0x89e30000;  /* 0x1014fd1c8 */
    *(uint64_t *)(frame + 0x3284) = (v8_d1c8 != 0x849b0000 ? 1 : 0);  /* 0x1014fd1dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_c868))) + 0x3060)) + (v8_d1c8 != 0x849b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fd1f0 */
    goto L_1014fd058;  /* 0x1014fd1f4 */
L_1014fd1f8:;
    *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000);  /* 0x1014fd208 */
    /* 0x1014fd234: umull x9, w8, w9 */
    uint64_t v8_d240 = (0xd620000 >> (*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000))) + (0x7ebfe7ba / 0xcd3ece10) + 0x5e390000 - (0xd620000 >> (*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000)));  /* 0x1014fd240 */
    uint64_t v9_d258 = (v8_d240 >> (*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000))) & ~ 0x5fa80000 << (*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000));  /* 0x1014fd258 */
    *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000);  /* 0x1014fd280 */
    *(uint64_t *)(frame + 0x3274) = ((v9_d258 - (0x5fa80000 ^ v8_d240)) > 0x77c70000 ? 1 : 0);  /* 0x1014fd284 */
    uint64_t v8_d290 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) + 0x3050)) + ((v9_d258 - (0x5fa80000 ^ v8_d240)) > 0x77c70000 ? 1 : 0));  /* 0x1014fd290 */
    goto *(v8_d290);  /* unresolved indirect jump */  /* 0x1014fd298 */
    uint64_t v9_d2dc = (0x1c63304 & ((v8_ccf4 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0)) ^ 0x4c700000 & 0x27430000 | (0x1c63304 & ((v8_ccf4 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0)) ^ 0xb38f0000 & ~ 0x27430000;  /* 0x1014fd2dc */
    uint64_t v8_d2ec = (v9_d2dc ^ (0x27430000 & ~ 0x48650000) | (0x48650000 & ~ 0x27430000)) | ~ (0x1c63304 & ((v8_ccf4 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0)) ^ 0x4c700000 | ~ 0x48650000;  /* 0x1014fd2ec */
    *(uint64_t *)(frame + 0x3254) = (v8_d2ec > 0x86190000 ? 1 : 0);  /* 0x1014fd300 */
    uint64_t v8_d348 = ((0x4a0d63a3 / 0x83abb0ab) & 0x2d810000 + (0x4a0d63a3 / 0x83abb0ab) | 0x2d810000 & 0xe8cd0000 + 0x357f0000 < 0xb8c50000 ? 1 : 0);  /* 0x1014fd348 */
    *(uint64_t *)(frame + 0x3244) = v8_d348;  /* 0x1014fd34c */
    uint64_t v8_d358 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) + 0x3020)) + v8_d348);  /* 0x1014fd358 */
    goto *(v8_d358);  /* unresolved indirect jump */  /* 0x1014fd360 */
    _nanosleep((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v2_c570);  /* 0x1014fd36c */
    /* 0x1014fd3c0: umull x8, w8, w9 */
    uint64_t v8_d3d4 = ((0xb8e951b6d267819 & ~ 0x9ee70000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000)) > 0xa6a0000 ? 1 : 0);  /* 0x1014fd3d4 */
    *(uint64_t *)(frame + 0x3234) = v8_d3d4;  /* 0x1014fd3d8 */
    uint64_t v8_d3e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) + 0x3010)) + v8_d3d4);  /* 0x1014fd3e4 */
    goto *(v8_d3e4);  /* unresolved indirect jump */  /* 0x1014fd3ec */
    *(uint64_t *)(frame + 0x3224) = 0x0;  /* 0x1014fd430 */
    uint64_t v8_d43c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) + 0x3000)) + 0x0);  /* 0x1014fd43c */
    goto *(v8_d43c);  /* unresolved indirect jump */  /* 0x1014fd444 */
    *(uint64_t *)(frame + 0x3214) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fd450 */
    uint64_t v8_d45c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) + 0x2ff0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014fd45c */
    goto *(v8_d45c);  /* unresolved indirect jump */  /* 0x1014fd464 */
    uint64_t t_d468 = (uint64_t)___error(0, (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v2_c570);  /* 0x1014fd468 */
    *(uint64_t *)(frame + 0x3204) = ((*(uint32_t *)(t_d468)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fd478 */
    uint64_t v8_d484 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) + 0x2fe0)) + ((*(uint32_t *)(t_d468)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014fd484 */
    goto *(v8_d484);  /* unresolved indirect jump */  /* 0x1014fd48c */
    goto L_1014fcef8;  /* 0x1014fd490 */
L_1014fd494:;
L_1014fd498:;
    uint64_t v9_d4e8 = (0x2af80000 | ~ 0x25983dddc + 0x25983dddc) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000));  /* 0x1014fd4e8 */
    *(uint64_t *)(frame + 0x31b4) = (v9_d4e8 < 0x61db0000 ? 1 : 0);  /* 0x1014fd4fc */
    /* 0x1014fd530: umull x14, w14, w11 */
    uint64_t v14_d540 = ((0xf7f8882a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) | 0x37690000 > 0x8f9f0000 ? 1 : 0);  /* 0x1014fd540 */
    *(uint64_t *)(frame + 0x31a4) = v14_d540;  /* 0x1014fd544 */
    uint64_t v14_d550 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) + 0x2f80)) + v14_d540);  /* 0x1014fd550 */
    goto *(v14_d550);  /* unresolved indirect jump */  /* 0x1014fd558 */
    *(uint64_t *)(frame + 0x3194) = 0;  /* 0x1014fd560 */
    uint64_t v8_d56c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) + 0x2f70)) + 0);  /* 0x1014fd56c */
    goto *(v8_d56c);  /* unresolved indirect jump */  /* 0x1014fd574 */
    _objc_end_catch(t_d468, (v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10, v2_c570);  /* 0x1014fd578 */
    goto L_1014ff5d0;  /* 0x1014fd57c */
L_1014fd580:;
    uint64_t v8_d59c = (0x6e0f6f3 / 0x860ff35e) + (*(uint32_t *)(v9_c868)) | ~ (0x6e0f6f3 / 0x860ff35e) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000));  /* 0x1014fd59c */
    *(uint64_t *)(frame + 0x1de4) = ((v8_d59c | 0x5bff0000) < 0x34f70000 ? 1 : 0);  /* 0x1014fd5c0 */
    uint64_t v8_d5cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) + 0x1bc0)) + ((v8_d59c | 0x5bff0000) < 0x34f70000 ? 1 : 0));  /* 0x1014fd5cc */
    goto *(v8_d5cc);  /* unresolved indirect jump */  /* 0x1014fd5d4 */
L_1014fd5d8:;
    /* indirect call through *(uint64_t *)((v8_27b4 - 0x10) - 0x10) */  /* 0x1014fd5e0 */
    _getpid();  /* 0x1014fd5e4 */
    *(uint64_t *)(frame + 0x1dd4) = 0;  /* 0x1014fd5e8 */
    uint64_t v8_d5f4 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) + 0x1bb0));  /* 0x1014fd5f4 */
    goto *(v8_d5f4);  /* unresolved indirect jump */  /* 0x1014fd5fc */
    *(uint64_t *)(frame + 0x1dc4) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fd608 */
    uint64_t v8_d614 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) + 0x1ba0)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014fd614 */
    goto *(v8_d614);  /* unresolved indirect jump */  /* 0x1014fd61c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000), v2_c570);  /* 0x1014fd624 */
    uint64_t v8_d668 = (0x94860000 & ~ 0xdc09727db5360000) | (0xdc09727db5360000 & ~ 0x94860000) ^ (0x94860000 & ~ 0xc1030000) | (0xc1030000 & ~ 0x94860000);  /* 0x1014fd668 */
    *(uint64_t *)(frame + 0x1da4) = ((v8_d668 | ~ (0xdc09727db5360000 | ~ 0xc1030000)) > 0xafe90000 ? 1 : 0);  /* 0x1014fd684 */
    uint64_t v8_d690 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000))) + 0x1b80)) + ((v8_d668 | ~ (0xdc09727db5360000 | ~ 0xc1030000)) > 0xafe90000 ? 1 : 0));  /* 0x1014fd690 */
    goto *(v8_d690);  /* unresolved indirect jump */  /* 0x1014fd698 */
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014fd6ac */
    uint64_t v8_d6b4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_c868) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014fd6b4 */
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10) = *(uint32_t *)(v8_d6b4);  /* 0x1014fd6c0 */
    *(uint64_t *)(frame + 0x1d94) = *(uint32_t *)(v8_d6b4);  /* 0x1014fd6c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1b70)) + 0x8));  /* unresolved indirect jump */  /* 0x1014fd6dc */
    uint64_t t_d6e8 = (uint64_t)_nanosleep((v8_27b4 - 0x10) - 0x10 - 0x10, (v8_27b4 - 0x10) - 0x10 - 0x10, v2_c570);  /* 0x1014fd6e8 */
    *(uint64_t *)(frame + 0x1d74) = (t_d6e8 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014fd6f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1b50)) + (t_d6e8 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fd708 */
    uint64_t t_d70c = (uint64_t)___error(t_d6e8, (v8_27b4 - 0x10) - 0x10 - 0x10, v2_c570);  /* 0x1014fd70c */
    *(uint64_t *)(frame + 0x1d64) = ((*(uint32_t *)(t_d70c)) == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014fd71c */
    uint64_t v8_d728 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1b40)) + ((*(uint32_t *)(t_d70c)) == (*(uint32_t *)(v8_d6b4)) ? 1 : 0));  /* 0x1014fd728 */
    goto *(v8_d728);  /* unresolved indirect jump */  /* 0x1014fd730 */
    uint64_t v9_d754 = (0x27430000 & ~ 0x74195df20d35c3c) | (0x74195df20d35c3c & ~ 0x27430000) | ~ ((v8_ccf4 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0);  /* 0x1014fd754 */
    uint64_t v8_d758 = ((v8_ccf4 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0) | ~ (0x27430000 & ~ 0x74195df20d35c3c) | (0x74195df20d35c3c & ~ 0x27430000);  /* 0x1014fd758 */
    *(uint64_t *)(frame + 0x1d54) = ((t_d468 + (v9_d754 | ~ v8_d758)) != 0x1d2c0000 ? 1 : 0);  /* 0x1014fd778 */
    /* 0x1014fd7a8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d44) = ((0xe4ed8f3f >> (*(uint32_t *)(v8_d6b4))) != 0xb9100000 ? 1 : 0);  /* 0x1014fd7c0 */
    uint64_t v8_d7cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1b20)) + ((0xe4ed8f3f >> (*(uint32_t *)(v8_d6b4))) != 0xb9100000 ? 1 : 0));  /* 0x1014fd7cc */
    goto *(v8_d7cc);  /* unresolved indirect jump */  /* 0x1014fd7d4 */
    /* indirect call through *(uint64_t *)((v8_27b4 - 0x10) - 0x10) */  /* 0x1014fd7e0 */
    _getpid();  /* 0x1014fd7e4 */
    goto L_1014fd5d8;  /* 0x1014fd7e8 */
L_1014fd7ec:;
    uint64_t v8_d844 = (0xce730000 & ~ (0xbc2c97db | ~ 0x3ae58ad) & ~ 0x943c0000 - (0xbc2c97db | ~ 0x3ae58ad) & 0x943c0000) | (0xbc2c97db | ~ 0x3ae58ad) & ~ 0x943c0000 - (0xbc2c97db | ~ 0x3ae58ad) & 0x943c0000 & ~ 0xce730000;  /* 0x1014fd844 */
    *(uint64_t *)(frame + 0x18c4) = ((v8_d844 ^ 0x40400000) & ~ 0x33290000 >= 0xd1b80000 ? 1 : 0);  /* 0x1014fd870 */
    uint64_t v8_d87c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x16a0)) + ((v8_d844 ^ 0x40400000) & ~ 0x33290000 >= 0xd1b80000 ? 1 : 0));  /* 0x1014fd87c */
    goto *(v8_d87c);  /* unresolved indirect jump */  /* 0x1014fd884 */
    *(uint64_t *)(frame + 0x1954) = ((0x942b0000 & ~ 0x8266179e9400000) | (0x8266179e9400000 & ~ 0x942b0000) ^ 0x40c20000 & 0x6ce70000 < 0x3fe90000 ? 1 : 0);  /* 0x1014fd900 */
    *(uint64_t *)(frame + 0x1944) = 0x0;  /* 0x1014fd94c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1720)) + 0x0));  /* unresolved indirect jump */  /* 0x1014fd960 */
    *(uint64_t *)(frame + 0x1934) = (0xbd7a0000 != (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014fd96c */
    uint64_t v8_d978 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1710)) + (0xbd7a0000 != (*(uint32_t *)(v8_d6b4)) ? 1 : 0));  /* 0x1014fd978 */
    goto *(v8_d978);  /* unresolved indirect jump */  /* 0x1014fd980 */
    *(uint64_t *)(frame + 0x1924) = 0;  /* 0x1014fd99c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1700)));  /* unresolved indirect jump */  /* 0x1014fd9b0 */
    _CFRelease(0xbd7a0000, (v8_27b4 - 0x10) - 0x10 - 0x10, v2_c570);  /* 0x1014fd9b8 */
    uint64_t v8_d9e8 = (0x700e342 / 0xe6ffb12f) | 0x41570000 & ~ (0x700e342 / 0xe6ffb12f) ^ 0x41570000 - 0x589c0000 & ~ 0xc3a70000 << (*(uint32_t *)(v8_d6b4));  /* 0x1014fd9e8 */
    uint64_t v26_d9fc = ((v8_d9e8 - (0x700e342 / 0xe6ffb12f) | 0x41570000 & ~ (0x700e342 / 0xe6ffb12f) ^ 0x41570000 - 0x589c0000 ^ 0xc3a70000) != 0xff190000 ? 1 : 0);  /* 0x1014fd9fc */
    _CFRelease(0xbd7a0000, (v8_27b4 - 0x10) - 0x10 - 0x10, v2_c570);  /* 0x1014fda04 */
    *(uint64_t *)(frame + 0x1914) = v26_d9fc;  /* 0x1014fda08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x16f0)) + v26_d9fc));  /* unresolved indirect jump */  /* 0x1014fda1c */
    *(uint64_t *)(frame + 0x18f4) = ((0x7db57e0cd7821 & ~ 0x14ad0000) - (0x14ad0000 & ~ 0x7db57e0cd7821) | 0x32fe0000 & 0xf3fe0000 < 0x85f90000 ? 1 : 0);  /* 0x1014fda88 */
    *(uint64_t *)(frame + 0x18e4) = ((0x752b65c1 | ~ 0xe543ce17) & ~ (0x752b65c1 & ~ 0xe543ce17) + 0xabcd0000 ^ 0x45360000 > 0x4a6d0000 ? 1 : 0);  /* 0x1014fdad4 */
    uint64_t v13_dae0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x16c0)) + ((0x752b65c1 | ~ 0xe543ce17) & ~ (0x752b65c1 & ~ 0xe543ce17) + 0xabcd0000 ^ 0x45360000 > 0x4a6d0000 ? 1 : 0));  /* 0x1014fdae0 */
    goto *(v13_dae0);  /* unresolved indirect jump */  /* 0x1014fdae8 */
    *(uint64_t *)(frame + 0x18d4) = (0xc1030000 != (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014fdaf4 */
    uint64_t v8_db00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x16b0)) + (0xc1030000 != (*(uint32_t *)(v8_d6b4)) ? 1 : 0));  /* 0x1014fdb00 */
    goto *(v8_db00);  /* unresolved indirect jump */  /* 0x1014fdb08 */
    /* 0x1014fdb68: umull x8, w8, w9 */
    uint64_t v8_db7c = ((0x18dd0000 & ~ 0x1afb3bc) | (0x1afb3bc & ~ 0x18dd0000) ^ 0x889c0000 + 0xbe3c0000 >> (*(uint32_t *)(v8_d6b4)) != 0x59490000 ? 1 : 0);  /* 0x1014fdb7c */
    *(uint64_t *)(frame + 0x3344) = v8_db7c;  /* 0x1014fdb80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3120)) + v8_db7c));  /* unresolved indirect jump */  /* 0x1014fdb94 */
    uint64_t t_dba0 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_d6b4), 0x165a00000, v2_c570);  /* 0x1014fdba0 */
    uint64_t t_dbb0 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), v2_c570);  /* 0x1014fdbb0 */
    uint64_t t_dbb8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_dbb0);  /* 0x1014fdbb8 */
    uint64_t t_dbd0 = (uint64_t)_dispatch_after(t_dba0, t_dbb8, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fdbd0 */
    _objc_release(t_dbb8);  /* 0x1014fdbd8 */
    /* 0x1014fdbf8: umull x8, w8, w9 */
    /* 0x1014fdc14: umull x8, w8, w9 */
    uint64_t t_dc34 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_d6b4), 0x165a00000, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fdc34 */
    uint64_t t_dc44 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fdc44 */
    uint64_t t_dc4c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_dc44);  /* 0x1014fdc4c */
    uint64_t t_dc64 = (uint64_t)_dispatch_after(t_dc34, t_dc4c, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fdc64 */
    _objc_release(t_dc4c);  /* 0x1014fdc6c */
    *(uint64_t *)(frame + 0x3334) = ((0xdd920147 / 0xf576dbff) >> (*(uint32_t *)(v8_d6b4)) & ~ 0x77e90000 >> (*(uint32_t *)(v8_d6b4)) > 0x24c60000 ? 1 : 0);  /* 0x1014fdc70 */
    uint64_t v8_dc7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3110)) + ((0xdd920147 / 0xf576dbff) >> (*(uint32_t *)(v8_d6b4)) & ~ 0x77e90000 >> (*(uint32_t *)(v8_d6b4)) > 0x24c60000 ? 1 : 0));  /* 0x1014fdc7c */
    goto *(v8_dc7c);  /* unresolved indirect jump */  /* 0x1014fdc84 */
    uint64_t t_dc94 = sub_100af9a94(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000, *(uint64_t *)((*(uint64_t *)(v5_b8b0 + 0x35a0)) + ((v17_cec4 + 0x54f30000) > 0xcad10000 ? 1 : 0)), 0xd89f5fa8 & v2_c570, v5_b8b0);  /* 0x1014fdc94 */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014fdc98 */
    goto L_1014fdcac;  /* 0x1014fdc9c */
L_1014fdca0:;
    _objc_begin_catch(t_dc94, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fdca0 */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(v8_d6b4);  /* 0x1014fdca8 */
L_1014fdcac:;
    /* 0x1014fdd1c: umull x8, w8, w9 */
    uint64_t v8_dd30 = ((0x28b93d2c / 0x9db320b4) | 0x6c700000 madd (0x28b93d2c / 0x9db320b4) & 0x6c700000 >> (*(uint32_t *)(v8_d6b4)) < 0xfea60000 ? 1 : 0);  /* 0x1014fdd30 */
    *(uint64_t *)(frame + 0x3324) = v8_dd30;  /* 0x1014fdd34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3100)) + v8_dd30));  /* unresolved indirect jump */  /* 0x1014fdd50 */
    /* 0x1014fdd84: svc #0x80 */
    /* 0x1014fdd8c: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014fdda8;  /* 0x1014fdd94 */
L_1014fdd98:;
    /* 0x1014fdda4: svc #0x80 */
L_1014fdda8:;
    *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014fddb8 */
    *(uint64_t *)(frame + 0x3314) = ((0x42d01300 | ~ (0x56fad3a5 | ~ 0xebd53700)) == 0xef670000 ? 1 : 0);  /* 0x1014fddbc */
    uint64_t v8_ddc8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x30f0)) + ((0x42d01300 | ~ (0x56fad3a5 | ~ 0xebd53700)) == 0xef670000 ? 1 : 0));  /* 0x1014fddc8 */
    goto *(v8_ddc8);  /* unresolved indirect jump */  /* 0x1014fddd0 */
    /* 0x1014fdddc: svc #0x80 */
    /* 0x1014fdde4: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014fde00;  /* 0x1014fddec */
L_1014fddf0:;
    /* 0x1014fddfc: svc #0x80 */
L_1014fde00:;
    *(uint64_t *)(0x589c0000) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014fde10 */
    /* 0x1014fde44: svc #0x80 */
    /* 0x1014fde4c: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014fde68;  /* 0x1014fde54 */
L_1014fde58:;
    /* 0x1014fde64: svc #0x80 */
L_1014fde68:;
    *(uint64_t *)(0x589c0000) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014fde74 */
    *(uint64_t *)(frame + 0x3314) = ((0x42d01300 | ~ (0x56fad3a5 | ~ 0xebd53700)) == 0xef670000 ? 1 : 0);  /* 0x1014fde78 */
    uint64_t v8_de84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x30f0)) + ((0x42d01300 | ~ (0x56fad3a5 | ~ 0xebd53700)) == 0xef670000 ? 1 : 0));  /* 0x1014fde84 */
    goto *(v8_de84);  /* unresolved indirect jump */  /* 0x1014fde8c */
    uint64_t t_de90 = sub_1001badf4(*(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), *(uint64_t *)((*(uint64_t *)(v5_b8b0 + 0x35a0)) + ((v17_cec4 + 0x54f30000) > 0xcad10000 ? 1 : 0)), 0xd89f5fa8 & v2_c570, v5_b8b0);  /* 0x1014fde90 */
    uint64_t t_de9c = sub_101551628(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), *(uint64_t *)((*(uint64_t *)(v5_b8b0 + 0x35a0)) + ((v17_cec4 + 0x54f30000) > 0xcad10000 ? 1 : 0)), 0xd89f5fa8 & v2_c570, v5_b8b0);  /* 0x1014fde9c */
    /* 0x1014fdecc: umull x8, w8, w9 */
    uint64_t t_dee4 = sub_1001badf4(t_de9c, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), *(uint64_t *)((*(uint64_t *)(v5_b8b0 + 0x35a0)) + ((v17_cec4 + 0x54f30000) > 0xcad10000 ? 1 : 0)), 0xd89f5fa8 & v2_c570, v5_b8b0);  /* 0x1014fdee4 */
    uint64_t t_def0 = sub_101551628(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), *(uint64_t *)((*(uint64_t *)(v5_b8b0 + 0x35a0)) + ((v17_cec4 + 0x54f30000) > 0xcad10000 ? 1 : 0)), 0xd89f5fa8 & v2_c570, v5_b8b0);  /* 0x1014fdef0 */
    *(uint64_t *)(frame + 0x1ff4) = ((0x4626d932 / 0x9621b6d6) ^ 0x91040000 + 0x101fd7000 >> (*(uint32_t *)(v8_d6b4)) == 0x86110000 ? 1 : 0);  /* 0x1014fdef4 */
    uint64_t v8_df00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1dd0)) + ((0x4626d932 / 0x9621b6d6) ^ 0x91040000 + 0x101fd7000 >> (*(uint32_t *)(v8_d6b4)) == 0x86110000 ? 1 : 0));  /* 0x1014fdf00 */
    goto *(v8_df00);  /* unresolved indirect jump */  /* 0x1014fdf08 */
    *(uint64_t *)(frame + 0x1fe4) = (t_def0 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014fdf14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1dc0)) + (t_def0 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fdf28 */
    uint64_t v10_dfc4 = (0xedfd0340 & ~ 0x5fd0340) & ~ 0x86290000 | ~ (0xedfd0340 & ~ 0x5fd0340) | ~ 0x86290000 | ~ 0x385e0000 * (0xedfd0340 & ~ 0x5fd0340) & ~ 0x86290000 | ~ (0xedfd0340 & ~ 0x5fd0340) | ~ 0x86290000 & ~ 0x385e0000;  /* 0x1014fdfc4 */
    uint64_t v8_dfd0 = (0xedfd0340 & ~ 0x5fd0340) & ~ 0x86290000 | ~ (0xedfd0340 & ~ 0x5fd0340) | ~ 0x86290000 | 0x385e0000 madd (0xedfd0340 & ~ 0x5fd0340) & ~ 0x86290000 | ~ (0xedfd0340 & ~ 0x5fd0340) | ~ 0x86290000 & 0x385e0000;  /* 0x1014fdfd0 */
    *(uint64_t *)(frame + 0x1e14) = (v8_dfd0 > 0xceac0000 ? 1 : 0);  /* 0x1014fdfe4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1bf0)) + (v8_dfd0 > 0xceac0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fdff8 */
    /* 0x1014fe004: svc #0x80 */
    /* 0x1014fe00c: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014fe028;  /* 0x1014fe014 */
L_1014fe018:;
    /* 0x1014fe024: svc #0x80 */
L_1014fe028:;
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014fe038 */
    /* 0x1014fe090: svc #0x80 */
    /* 0x1014fe098: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014fe0b4;  /* 0x1014fe0a0 */
L_1014fe0a4:;
    /* 0x1014fe0b0: svc #0x80 */
L_1014fe0b4:;
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014fe0c4 */
    *(uint64_t *)(frame + 0x1e04) = ((0x40020000 | ~ (0xc377ff8f / 0x124d78b7) | ~ 0x7d670000) & 0x62220000 > 0xa7190000 ? 1 : 0);  /* 0x1014fe0c8 */
    uint64_t v8_e0d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1be0)) + ((0x40020000 | ~ (0xc377ff8f / 0x124d78b7) | ~ 0x7d670000) & 0x62220000 > 0xa7190000 ? 1 : 0));  /* 0x1014fe0d4 */
    goto *(v8_e0d4);  /* unresolved indirect jump */  /* 0x1014fe0dc */
    *(uint64_t *)(frame + 0x2ca4) = (v8_e0d4 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014fe13c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2a80)) + (v8_e0d4 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fe154 */
    uint64_t t_e168 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_d6b4), 0x165a00000, 0x7810000);  /* 0x1014fe168 */
    uint64_t t_e178 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), 0x7810000);  /* 0x1014fe178 */
    uint64_t t_e180 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e178);  /* 0x1014fe180 */
    uint64_t t_e198 = (uint64_t)_dispatch_after(t_e168, t_e180, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fe198 */
    _objc_release(t_e180);  /* 0x1014fe1a0 */
    uint64_t t_e1b0 = sub_100af9a94(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000, v8_e0d4, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2a80)) + (v8_e0d4 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)), v5_b8b0);  /* 0x1014fe1b0 */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014fe1b4 */
    goto L_1014fe1c8;  /* 0x1014fe1b8 */
L_1014fe1bc:;
    _objc_begin_catch(t_e1b0, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fe1bc */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(v8_d6b4);  /* 0x1014fe1c4 */
L_1014fe1c8:;
    *(uint64_t *)(frame + 0x3014) = 0x0;  /* 0x1014fe260 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2df0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014fe274 */
    *(uint64_t *)(frame + 0x3354) = (0 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014fe280 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3130)) + (0 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fe294 */
    *(uint64_t *)(frame + 0x3184) = 0;  /* 0x1014fe2c8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2f60)));  /* unresolved indirect jump */  /* 0x1014fe2e0 */
    *(uint64_t *)(frame + 0xf04) = (0xc7070000 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014fe2ec */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcb570000 + 0xce0)) + (0xc7070000 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fe2fc */
    /* 0x1014fe33c: umull x10, w10, w11 */
    uint64_t v13_e364 = (0x92224456 & ~ 0x1519fa50) | (0x1519fa50 & ~ 0x92224456) >> (*(uint32_t *)(v8_d6b4)) + 0x4b290000 | ~ 0xb90e0000 * (0x92224456 & ~ 0x1519fa50) | (0x1519fa50 & ~ 0x92224456) >> (*(uint32_t *)(v8_d6b4)) + 0x4b290000 & ~ 0xb90e0000;  /* 0x1014fe364 */
    uint64_t v10_e370 = (0x92224456 & ~ 0x1519fa50) | (0x1519fa50 & ~ 0x92224456) >> (*(uint32_t *)(v8_d6b4)) + 0x4b290000 | 0xb90e0000 madd (0x92224456 & ~ 0x1519fa50) | (0x1519fa50 & ~ 0x92224456) >> (*(uint32_t *)(v8_d6b4)) + 0x4b290000 & 0xb90e0000;  /* 0x1014fe370 */
    *(uint64_t *)(frame + 0xec4) = (v10_e370 != 0x56360000 ? 1 : 0);  /* 0x1014fe384 */
    *(uint64_t *)(frame + 0xeb4) = ((0x613bd4ff | ~ 0xe9fe880f) + 0xf87a0000 - 0x32430000 + (*(uint32_t *)(v8_d6b4)) | ~ 0xae440000 != 0x6b590000 ? 1 : 0);  /* 0x1014fe3cc */
    uint64_t v14_e3d4 = *(uint64_t *)((*(uint64_t *)(0xcb570000 + 0xc90)) + ((0x613bd4ff | ~ 0xe9fe880f) + 0xf87a0000 - 0x32430000 + (*(uint32_t *)(v8_d6b4)) | ~ 0xae440000 != 0x6b590000 ? 1 : 0));  /* 0x1014fe3d4 */
    goto *(v14_e3d4);  /* unresolved indirect jump */  /* 0x1014fe3dc */
    goto L_1014fead8;  /* 0x1014fe3e0 */
L_1014fe3e4:;
    *(uint64_t *)(frame + 0x1b64) = 0x1;  /* 0x1014fe41c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1940)) + 0x1));  /* unresolved indirect jump */  /* 0x1014fe430 */
    uint64_t v16_e470 = (0xbdf7e71d & ~ 0x39f54111) & 0x3470000 * 0x1c50000 | 0x6b590000 & ~ (0xbdf7e71d & ~ 0x39f54111) & 0x3470000 * 0x1c50000 ^ 0x6b590000;  /* 0x1014fe470 */
    *(uint64_t *)(frame + 0x1b54) = (v16_e470 < 0x64b20000 ? 1 : 0);  /* 0x1014fe48c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1930)) + (v16_e470 < 0x64b20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fe4a0 */
    uint64_t v16_e4ac = (*(uint8_t *)((*(uint64_t *)(0xcb570000 + 0xc90)) + 0xf87a0000)) + (*(uint8_t *)(v14_e3d4 + 0xf87a0000)) - (*(uint8_t *)((*(uint64_t *)(0xcb570000 + 0xc90)) + 0xf87a0000)) & (*(uint8_t *)(v14_e3d4 + 0xf87a0000));  /* 0x1014fe4ac */
    *(uint64_t *)(frame + 0x1b44) = ((*(uint32_t *)(v8_d6b4) + 0xf87a0000) == 0x101fd8000 ? 1 : 0);  /* 0x1014fe4c0 */
    uint64_t v0_e4cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1920)) + ((*(uint32_t *)(v8_d6b4) + 0xf87a0000) == 0x101fd8000 ? 1 : 0));  /* 0x1014fe4cc */
    goto *(v0_e4cc);  /* unresolved indirect jump */  /* 0x1014fe4d4 */
    /* 0x1014fe500: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x1b34) = ((0x1b7d6496d >> (*(uint32_t *)(v8_d6b4))) >> (*(uint32_t *)(v8_d6b4)) madd 0x170d0000 < 0x9f30000 ? 1 : 0);  /* 0x1014fe52c */
    uint64_t v14_e538 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1910)) + ((0x1b7d6496d >> (*(uint32_t *)(v8_d6b4))) >> (*(uint32_t *)(v8_d6b4)) madd 0x170d0000 < 0x9f30000 ? 1 : 0));  /* 0x1014fe538 */
    goto *(v14_e538);  /* unresolved indirect jump */  /* 0x1014fe548 */
    *(uint64_t *)(frame + 0x1b24) = ((0xf870000 & ~ (0x2bf134e6 / 0xf2bd706d)) | (0x2bf134e6 / 0xf2bd706d) & ~ 0xf870000 + 0xcf620000 < 0x96ce0000 ? 1 : 0);  /* 0x1014fe580 */
    uint64_t v14_e58c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1900)) + ((0xf870000 & ~ (0x2bf134e6 / 0xf2bd706d)) | (0x2bf134e6 / 0xf2bd706d) & ~ 0xf870000 + 0xcf620000 < 0x96ce0000 ? 1 : 0));  /* 0x1014fe58c */
    goto *(v14_e58c);  /* unresolved indirect jump */  /* 0x1014fe594 */
    *(uint64_t *)(frame + 0x1b24) = ((0xf870000 & ~ (0x2bf134e6 / 0xf2bd706d)) | (0x2bf134e6 / 0xf2bd706d) & ~ 0xf870000 + 0xcf620000 < 0x96ce0000 ? 1 : 0);  /* 0x1014fe5cc */
    uint64_t v14_e5d8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1900)) + ((0xf870000 & ~ (0x2bf134e6 / 0xf2bd706d)) | (0x2bf134e6 / 0xf2bd706d) & ~ 0xf870000 + 0xcf620000 < 0x96ce0000 ? 1 : 0));  /* 0x1014fe5d8 */
    goto *(v14_e5d8);  /* unresolved indirect jump */  /* 0x1014fe5e0 */
    *(uint64_t *)(frame + 0x1b14) = ((v16_e4ac | 0x101fd8000) == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014fe5ec */
    uint64_t v10_e5f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x18f0)) + ((v16_e4ac | 0x101fd8000) == (*(uint32_t *)(v8_d6b4)) ? 1 : 0));  /* 0x1014fe5f8 */
    goto *(v10_e5f8);  /* unresolved indirect jump */  /* 0x1014fe604 */
    /* 0x1014fe644: umull x8, w8, w9 */
    uint64_t v8_e65c = (0xd7aa0000 & ~ (0x9c2c02 | ~ 0xb79dae1b - 0x6b110000) >> (*(uint32_t *)(v8_d6b4))) | (0x9c2c02 | ~ 0xb79dae1b - 0x6b110000) >> (*(uint32_t *)(v8_d6b4)) & ~ 0xd7aa0000;  /* 0x1014fe65c */
    *(uint64_t *)(frame + 0x2004) = (v8_e65c == 0xb6370000 ? 1 : 0);  /* 0x1014fe670 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1de0)) + (v8_e65c == 0xb6370000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fe684 */
    uint64_t t_e690 = sub_100008000(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1930)) + (v16_e470 < 0x64b20000 ? 1 : 0)), *(uint32_t *)(v8_d6b4) + 0x101934000, v8_e0d4, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2a80)) + (v8_e0d4 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)), v5_b8b0);  /* 0x1014fe690 */
    *(uint64_t *)(frame + 0x3374) = 0;  /* 0x1014fe69c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3150)));  /* unresolved indirect jump */  /* 0x1014fe6b0 */
    /* 0x1014fe6bc: svc #0x80 */
    /* 0x1014fe6c4: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014fe6e0;  /* 0x1014fe6cc */
L_1014fe6d0:;
    /* 0x1014fe6dc: svc #0x80 */
L_1014fe6e0:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x8)) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014fe6f0 */
    uint64_t v8_e724 = (0x1e899376 / 0x78d111c7) | 0x9b890000 + 0x2e40000 + (0x5e9a0000 & ~ (0x1e899376 / 0x78d111c7) | 0x9b890000 + 0x2e40000 ^ 0x5e9a0000 - 0x5e9a0000);  /* 0x1014fe724 */
    /* 0x1014fe740: svc #0x80 */
    /* 0x1014fe748: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014fe764;  /* 0x1014fe750 */
L_1014fe754:;
    /* 0x1014fe760: svc #0x80 */
L_1014fe764:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x8)) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014fe774 */
    *(uint64_t *)(frame + 0x2394) = (v8_e724 < 0xd9760000 ? 1 : 0);  /* 0x1014fe778 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2170)) + (v8_e724 < 0xd9760000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fe78c */
    uint64_t v11_e7d8 = (0x37c05c2 & ~ 0xecd03747 - 0x37c05c2 + 0x132d83285) | ~ 0xb6350000 * (0x37c05c2 & ~ 0xecd03747 - 0x37c05c2 + 0x132d83285) & ~ 0xb6350000;  /* 0x1014fe7d8 */
    uint64_t v9_e7e4 = (0x37c05c2 & ~ 0xecd03747 - 0x37c05c2 + 0x132d83285) | 0xb6350000 madd (0x37c05c2 & ~ 0xecd03747 - 0x37c05c2 + 0x132d83285) & 0xb6350000;  /* 0x1014fe7e4 */
    /* 0x1014fe7f0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xf24) = ((v9_e7e4 >> (*(uint32_t *)(v8_d6b4))) == 0x79b10000 ? 1 : 0);  /* 0x1014fe808 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcb570000 + 0xd00)) + ((v9_e7e4 >> (*(uint32_t *)(v8_d6b4))) == 0x79b10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fe820 */
    *(uint64_t *)(frame + 0xf14) = ((0x5ee88a0a / 0x142b5e11) + 0x75400000 + (0xda080000 | ~ (0x5ee88a0a / 0x142b5e11) + 0x75400000) != 0x37950000 ? 1 : 0);  /* 0x1014fe85c */
    uint64_t v11_e864 = *(uint64_t *)((*(uint64_t *)(0xcb570000 + 0xcf0)) + ((0x5ee88a0a / 0x142b5e11) + 0x75400000 + (0xda080000 | ~ (0x5ee88a0a / 0x142b5e11) + 0x75400000) != 0x37950000 ? 1 : 0));  /* 0x1014fe864 */
    goto *(v11_e864);  /* unresolved indirect jump */  /* 0x1014fe86c */
    uint64_t t_e878 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_d6b4), 0xe5f80000, *(uint32_t *)(v8_d6b4));  /* 0x1014fe878 */
    uint64_t t_e888 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4));  /* 0x1014fe888 */
    uint64_t t_e890 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e888);  /* 0x1014fe890 */
    uint64_t t_e8a8 = (uint64_t)_dispatch_after(t_e878, t_e890, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fe8a8 */
    _objc_release(t_e890);  /* 0x1014fe8b0 */
    uint64_t v25_e908 = ((0xebf37f3d & ~ 0xe1e00739) | 0x54480000 madd (0xebf37f3d & ~ 0xe1e00739) & 0x54480000 + 0x4c360000 ^ 0xe2ac0000 < 0x8e3b0000 ? 1 : 0);  /* 0x1014fe908 */
    uint64_t t_e914 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_d6b4), 0xe5f80000, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fe914 */
    uint64_t t_e924 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fe924 */
    uint64_t t_e92c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e924);  /* 0x1014fe92c */
    uint64_t t_e944 = (uint64_t)_dispatch_after(t_e914, t_e92c, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fe944 */
    _objc_release(t_e92c);  /* 0x1014fe94c */
    *(uint64_t *)(frame + 0x2b94) = v25_e908;  /* 0x1014fe950 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2970)) + v25_e908));  /* unresolved indirect jump */  /* 0x1014fe964 */
    uint64_t t_e974 = sub_100af9a94(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000, v8_e0d4, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2a80)) + (v8_e0d4 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)), v5_b8b0);  /* 0x1014fe974 */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014fe978 */
    goto L_1014fe98c;  /* 0x1014fe97c */
L_1014fe980:;
    _objc_begin_catch(t_e974, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fe980 */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(v8_d6b4);  /* 0x1014fe988 */
L_1014fe98c:;
    *(uint64_t *)(frame + 0x2b84) = ((0x10440000 & ~ 0x12012fc2c) | ~ 0xb36d0000 == 0x380c0000 ? 1 : 0);  /* 0x1014fea24 */
    uint64_t v8_ea30 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2960)) + ((0x10440000 & ~ 0x12012fc2c) | ~ 0xb36d0000 == 0x380c0000 ? 1 : 0));  /* 0x1014fea30 */
    goto *(v8_ea30);  /* unresolved indirect jump */  /* 0x1014fea38 */
    *(uint64_t *)(frame + 0x3374) = 0;  /* 0x1014fea44 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3150)));  /* unresolved indirect jump */  /* 0x1014fea58 */
    uint64_t t_ea5c = sub_1001badf4(0, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000, v8_e0d4, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2a80)) + (v8_e0d4 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)), v5_b8b0);  /* 0x1014fea5c */
    uint64_t t_ea68 = sub_101551628(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000, v8_e0d4, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2a80)) + (v8_e0d4 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)), v5_b8b0);  /* 0x1014fea68 */
    uint64_t t_eab0 = sub_1001badf4(t_ea68, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000, v8_e0d4, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2a80)) + (v8_e0d4 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)), v5_b8b0);  /* 0x1014feab0 */
    uint64_t t_eabc = sub_101551628(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000, v8_e0d4, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2a80)) + (v8_e0d4 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)), v5_b8b0);  /* 0x1014feabc */
    *(uint64_t *)(frame + 0x3364) = ((0xb8050000 & ~ (0x6b42a8d3 / 0x2283b751) | ~ 0xe5f80000) + 0x5aa90000 < 0x36a00000 ? 1 : 0);  /* 0x1014feac0 */
    uint64_t v8_eacc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3140)) + ((0xb8050000 & ~ (0x6b42a8d3 / 0x2283b751) | ~ 0xe5f80000) + 0x5aa90000 < 0x36a00000 ? 1 : 0));  /* 0x1014feacc */
    goto *(v8_eacc);  /* unresolved indirect jump */  /* 0x1014fead4 */
L_1014fead8:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1014feb14;  /* 0x1014feaec */
L_1014feaf0:;
    return 0x33860000;  /* 0x1014feb10 */
L_1014feb14:;
    uint64_t t_eb14 = (uint64_t)___stack_chk_fail(0x33860000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014feb14 */
    /* 0x1014feb20: svc #0x80 */
    /* 0x1014feb28: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014feb44;  /* 0x1014feb30 */
L_1014feb34:;
    /* 0x1014feb40: svc #0x80 */
L_1014feb44:;
    *(uint64_t *)(v8_27b4) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014feb54 */
    /* 0x1014febb0: svc #0x80 */
    /* 0x1014febb8: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014febd4;  /* 0x1014febc0 */
L_1014febc4:;
    /* 0x1014febd0: svc #0x80 */
L_1014febd4:;
    *(uint64_t *)(v8_27b4) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014febe4 */
    *(uint64_t *)(frame + 0x2b74) = 0x0;  /* 0x1014febe8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2950)) + 0x0));  /* unresolved indirect jump */  /* 0x1014febfc */
    *(uint64_t *)(frame + 0x3464) = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2950)) + 0x0)) == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014fec4c */
    uint64_t v2_ec58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3240)) + ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2950)) + 0x0)) == (*(uint32_t *)(v8_d6b4)) ? 1 : 0));  /* 0x1014fec58 */
    goto *(v2_ec58);  /* unresolved indirect jump */  /* 0x1014fec64 */
    uint64_t t_ec70 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_d6b4), 0xe5f80000, v2_ec58);  /* 0x1014fec70 */
    uint64_t t_ec80 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), v2_ec58);  /* 0x1014fec80 */
    uint64_t t_ec88 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ec80);  /* 0x1014fec88 */
    uint64_t t_eca0 = (uint64_t)_dispatch_after(t_ec70, t_ec88, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014feca0 */
    _objc_release(t_ec88);  /* 0x1014feca8 */
    /* 0x1014fecd4: umull x9, w8, w9 */
    uint64_t v8_ece0 = (0x468a0000 >> (*(uint32_t *)(v8_d6b4))) + (0x79c28a5f / 0xf80b908f) & 0x97510000 - (0x468a0000 >> (*(uint32_t *)(v8_d6b4)));  /* 0x1014fece0 */
    uint64_t t_ed0c = (uint64_t)_dispatch_time(*(uint32_t *)(v8_d6b4), 0xe5f80000, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fed0c */
    uint64_t t_ed1c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fed1c */
    uint64_t t_ed24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ed1c);  /* 0x1014fed24 */
    uint64_t t_ed3c = (uint64_t)_dispatch_after(t_ed0c, t_ed24, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fed3c */
    _objc_release(t_ed24);  /* 0x1014fed44 */
    *(uint64_t *)(frame + 0x23b4) = ((v8_ece0 >> (*(uint32_t *)(v8_d6b4))) - 0x7c830000 - 0xdb310000 + 0x7c830000 == 0xa6170000 ? 1 : 0);  /* 0x1014fed48 */
    uint64_t v8_ed54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2190)) + ((v8_ece0 >> (*(uint32_t *)(v8_d6b4))) - 0x7c830000 - 0xdb310000 + 0x7c830000 == 0xa6170000 ? 1 : 0));  /* 0x1014fed54 */
    goto *(v8_ed54);  /* unresolved indirect jump */  /* 0x1014fed5c */
    uint64_t t_ed6c = sub_100af9a94(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000, v8_e0d4, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2a80)) + (v8_e0d4 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)), v5_b8b0);  /* 0x1014fed6c */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014fed70 */
    goto L_1014fed84;  /* 0x1014fed74 */
L_1014fed78:;
    _objc_begin_catch(t_ed6c, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fed78 */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(v8_d6b4);  /* 0x1014fed80 */
L_1014fed84:;
    *(uint64_t *)(frame + 0x23a4) = 0;  /* 0x1014fedc4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2180)));  /* unresolved indirect jump */  /* 0x1014fede0 */
    __Unwind_Resume(0x2d6b0000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fede8 */
    _objc_begin_catch(0, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014fedec */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(v8_d6b4);  /* 0x1014fedf4 */
L_1014fedf8:;
    /* 0x1014fee20: svc #0x80 */
    /* 0x1014fee28: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014fee44;  /* 0x1014fee30 */
L_1014fee34:;
    /* 0x1014fee40: svc #0x80 */
L_1014fee44:;
    *(uint64_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014fee54 */
    goto L_1014f722c;  /* 0x1014fee78 */
L_1014fee7c:;
    uint64_t v8_eec4 = (0xa6170000 & ~ (0x27724c89 | ~ 0x4fe5dcc3) & 0x23b60000) | (0x27724c89 | ~ 0x4fe5dcc3) & 0x23b60000 & ~ 0xa6170000 ^ (0xa6170000 & ~ 0x402c0000) | (0x402c0000 & ~ 0xa6170000);  /* 0x1014feec4 */
    *(uint64_t *)(frame + 0x24f4) = ((v8_eec4 | ~ (0x27724c89 | ~ 0x4fe5dcc3) & 0x23b60000 | ~ 0x402c0000) + 0x82760000 > 0xcb110000 ? 1 : 0);  /* 0x1014feef4 */
    uint64_t v11_ef00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x22d0)) + ((v8_eec4 | ~ (0x27724c89 | ~ 0x4fe5dcc3) & 0x23b60000 | ~ 0x402c0000) + 0x82760000 > 0xcb110000 ? 1 : 0));  /* 0x1014fef00 */
    goto *(v11_ef00);  /* unresolved indirect jump */  /* 0x1014fef08 */
    uint64_t v10_ef30 = (0x7ff6ebfc & ~ 0x22100020) & ~ (*(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20)) * (*(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20)) & ~ (0x7ff6ebfc & ~ 0x22100020);  /* 0x1014fef30 */
    uint64_t v9_ef3c = (0x7ff6ebfc & ~ 0x22100020) | (*(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20)) madd (0x7ff6ebfc & ~ 0x22100020) & (*(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20));  /* 0x1014fef3c */
    *(uint64_t *)(frame + 0x14b4) = ((v9_ef3c + 0xf2ca0000) ^ 0x6d7b0000 < 0x8f740000 ? 1 : 0);  /* 0x1014fef6c */
    uint64_t v10_ef74 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x22d0)) + 0x1290)) + ((v9_ef3c + 0xf2ca0000) ^ 0x6d7b0000 < 0x8f740000 ? 1 : 0));  /* 0x1014fef74 */
    goto *(v10_ef74);  /* unresolved indirect jump */  /* 0x1014fef7c */
    *(uint64_t *)(frame + 0x14a4) = *(uint8_t *)(0x4bd90000 + 0x129);  /* 0x1014fef84 */
    uint64_t v8_ef8c = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x22d0)) + 0x1280)) + *(uint8_t *)(0x4bd90000 + 0x129));  /* 0x1014fef8c */
    goto *(v8_ef8c);  /* unresolved indirect jump */  /* 0x1014fef9c */
    uint64_t v17_efd8 = (0xc562fc7472540db | (sp + (*(uint32_t *)(v8_d6b4)))) & ~ (0xc562fc7472540db & (sp + (*(uint32_t *)(v8_d6b4)))) - (*(uint32_t *)(v8_d6b4));  /* 0x1014fefd8 */
    /* 0x1014feff8: fcmp s1, #0.0 */
    /* 0x1014feffc: movi d2, #0000000000000000 */
    /* 0x1014ff000: fccmp s0, s2, #0, eq */
    *(uint64_t *)(frame + 0x35b4) = ((v17_efd8 | v8_e0d4) & ~ (v17_efd8 ^ v8_e0d4) < 0xe5710000 ? 1 : 0);  /* 0x1014ff008 */
    uint64_t v5_f010 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(v4_b6fc + (0x20bf0000 == v7_b6c0 ? 1 : 0))) + 0x3390)) + ((v17_efd8 | v8_e0d4) & ~ (v17_efd8 ^ v8_e0d4) < 0xe5710000 ? 1 : 0));  /* 0x1014ff010 */
    goto *(v5_f010);  /* unresolved indirect jump */  /* 0x1014ff018 */
    *(uint64_t *)(frame + 0x35a4) = ((v17_efd8 | v8_e0d4) & ~ (v17_efd8 ^ v8_e0d4) == 0xe5710000 ? 1 : 0) & (*(uint32_t *)(v8_d6b4));  /* 0x1014ff024 */
    uint64_t v11_f034 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3380)) + ((v17_efd8 | v8_e0d4) & ~ (v17_efd8 ^ v8_e0d4) == 0xe5710000 ? 1 : 0) & (*(uint32_t *)(v8_d6b4)));  /* 0x1014ff034 */
    goto *(v11_f034);  /* unresolved indirect jump */  /* 0x1014ff03c */
    /* 0x1014ff040: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x101fd8000 + 0x60) = *(uint32_t *)(v8_d6b4);  /* 0x1014ff048 */
    *(uint64_t *)(0x101fd8000 + 0x68) = *(uint32_t *)(v8_d6b4);  /* 0x1014ff048 */
    *(uint64_t *)(0x101fd8000 + 0x40) = *(uint32_t *)(v8_d6b4);  /* 0x1014ff04c */
    *(uint64_t *)(0x101fd8000 + 0x48) = *(uint32_t *)(v8_d6b4);  /* 0x1014ff04c */
    *(uint64_t *)(0x101fd8000 + 0x20) = *(uint32_t *)(v8_d6b4);  /* 0x1014ff050 */
    *(uint64_t *)(0x101fd8000 + 0x28) = *(uint32_t *)(v8_d6b4);  /* 0x1014ff050 */
    *(uint64_t *)(0x101fd8000) = *(uint32_t *)(v8_d6b4);  /* 0x1014ff054 */
    *(uint64_t *)(0x101fd8000 + 0x8) = *(uint32_t *)(v8_d6b4);  /* 0x1014ff054 */
    *(uint64_t *)(0x4bd90000) = *(uint32_t *)(v8_d6b4);  /* 0x1014ff058 */
    *(uint64_t *)(0x4bd90000 + 0x8) = *(uint32_t *)(v8_d6b4);  /* 0x1014ff058 */
    uint64_t t_f060 = sub_1015a11fc(0x101fd8000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), v8_e0d4, ((v17_efd8 | v8_e0d4) & ~ (v17_efd8 ^ v8_e0d4) == 0xe5710000 ? 1 : 0), v5_f010);  /* 0x1014ff060 */
    uint64_t t_f068 = sub_1015016dc(0x4bd90000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), v8_e0d4, ((v17_efd8 | v8_e0d4) & ~ (v17_efd8 ^ v8_e0d4) == 0xe5710000 ? 1 : 0), v5_f010);  /* 0x1014ff068 */
    *(uint64_t *)(frame + 0x3594) = (0x7658e976fb1bb89c == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014ff07c */
    uint64_t v8_f084 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3370)) + (0x7658e976fb1bb89c == (*(uint32_t *)(v8_d6b4)) ? 1 : 0));  /* 0x1014ff084 */
    goto *(v8_f084);  /* unresolved indirect jump */  /* 0x1014ff08c */
    uint64_t v11_f0fc = (0xe3b00000 & ~ (0x17c3bb7af & ~ 0x1f70000 - 0x2fa086f5e) * 0xb5270000) | (0x17c3bb7af & ~ 0x1f70000 - 0x2fa086f5e) * 0xb5270000 & ~ 0xe3b00000;  /* 0x1014ff0fc */
    uint64_t v11_f128 = ((v11_f0fc ^ 0x55cd0000) | ~ (0x17c3bb7af & ~ 0x1f70000 - 0x2fa086f5e) * 0xb5270000 | ~ 0xb67d0000 == 0x2a160000 ? 1 : 0);  /* 0x1014ff128 */
    *(uint64_t *)(frame + 0x15e4) = v11_f128;  /* 0x1014ff12c */
    *(uint64_t *)(frame + 0x15d4) = ((0x15c4fa3d7 & ~ 0x23bc0000) - (0x23bc0000 & ~ 0x15c4fa3d7) & 0xeeab0000 == 0x32e50000 ? 1 : 0);  /* 0x1014ff178 */
    uint64_t v2_f180 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x13b0)) + ((0x15c4fa3d7 & ~ 0x23bc0000) - (0x23bc0000 & ~ 0x15c4fa3d7) & 0xeeab0000 == 0x32e50000 ? 1 : 0));  /* 0x1014ff180 */
    goto *(v2_f180);  /* unresolved indirect jump */  /* 0x1014ff188 */
    *(uint64_t *)(frame + 0x1d04) = ((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014ff194 */
    uint64_t v8_f1a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1ae0)) + ((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0));  /* 0x1014ff1a0 */
    goto *(v8_f1a0);  /* unresolved indirect jump */  /* 0x1014ff1a8 */
    uint64_t v8_f210 = (0x74790000 & ~ 0x61180769) | (0x61180769 & ~ 0x74790000) ^ (0x74790000 & ~ 0x32deeeb3) | (0x32deeeb3 & ~ 0x74790000) | ~ (0x61180769 | ~ 0x32deeeb3);  /* 0x1014ff210 */
    *(uint64_t *)(frame + 0x29a4) = ((v8_f210 ^ 0xb3fd0000) * 0x91fa0000 | ~ 0xb4040000 < 0x413c0000 ? 1 : 0);  /* 0x1014ff24c */
    uint64_t v8_f258 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2780)) + ((v8_f210 ^ 0xb3fd0000) * 0x91fa0000 | ~ 0xb4040000 < 0x413c0000 ? 1 : 0));  /* 0x1014ff258 */
    goto *(v8_f258);  /* unresolved indirect jump */  /* 0x1014ff260 */
    /* 0x1014ff26c: svc #0x80 */
    /* 0x1014ff274: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014ff290;  /* 0x1014ff27c */
L_1014ff280:;
    /* 0x1014ff28c: svc #0x80 */
L_1014ff290:;
    *(uint64_t *)(*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014ff2a0 */
    /* 0x1014ff2e4: umull x8, w8, w9 */
    /* 0x1014ff304: svc #0x80 */
    /* 0x1014ff30c: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014ff328;  /* 0x1014ff314 */
L_1014ff318:;
    /* 0x1014ff324: svc #0x80 */
L_1014ff328:;
    *(uint64_t *)(*(uint32_t *)((v8_27b4 - 0x10) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 - 0x20)) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014ff338 */
    *(uint64_t *)(frame + 0x2994) = ((0x184f40ea18cae358 >> (*(uint32_t *)(v8_d6b4))) >> (*(uint32_t *)(v8_d6b4)) != 0x962a0000 ? 1 : 0);  /* 0x1014ff33c */
    uint64_t v8_f344 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2770)) + ((0x184f40ea18cae358 >> (*(uint32_t *)(v8_d6b4))) >> (*(uint32_t *)(v8_d6b4)) != 0x962a0000 ? 1 : 0));  /* 0x1014ff344 */
    goto *(v8_f344);  /* unresolved indirect jump */  /* 0x1014ff34c */
    uint64_t t_f350 = sub_1001badf4(*(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), sp + (*(uint32_t *)(v8_d6b4)), ((v17_efd8 | v8_e0d4) & ~ (v17_efd8 ^ v8_e0d4) == 0xe5710000 ? 1 : 0), v5_f010);  /* 0x1014ff350 */
    uint64_t t_f35c = sub_101551628(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), sp + (*(uint32_t *)(v8_d6b4)), ((v17_efd8 | v8_e0d4) & ~ (v17_efd8 ^ v8_e0d4) == 0xe5710000 ? 1 : 0), v5_f010);  /* 0x1014ff35c */
    *(uint64_t *)(frame + 0x3024) = (t_f35c == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014ff368 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2e00)) + (t_f35c == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ff37c */
    /* 0x1014ff3d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2e34) = ((0x1c6589cb58b82914 >> (*(uint32_t *)(v8_d6b4))) == 0x5e040000 ? 1 : 0);  /* 0x1014ff3ec */
    uint64_t v8_f3f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2c10)) + ((0x1c6589cb58b82914 >> (*(uint32_t *)(v8_d6b4))) == 0x5e040000 ? 1 : 0));  /* 0x1014ff3f8 */
    goto *(v8_f3f8);  /* unresolved indirect jump */  /* 0x1014ff404 */
    uint64_t t_f410 = sub_10148f018(a0, *(uint64_t *)(frame + 0xd0), *(uint32_t *)(v8_d6b4), sp + (*(uint32_t *)(v8_d6b4)), ((v17_efd8 | v8_e0d4) & ~ (v17_efd8 ^ v8_e0d4) == 0xe5710000 ? 1 : 0), v5_f010);  /* 0x1014ff410 */
    uint64_t t_f464 = sub_10148f018(a0, *(uint64_t *)(frame + 0xd0), *(uint32_t *)(v8_d6b4), sp + (*(uint32_t *)(v8_d6b4)), ((v17_efd8 | v8_e0d4) & ~ (v17_efd8 ^ v8_e0d4) == 0xe5710000 ? 1 : 0), v5_f010);  /* 0x1014ff464 */
    *(uint64_t *)(frame + 0xf44) = ((0x63cb881 / 0x82123bab) & 0xa1040000 | 0xe3b0000 * 0x43030000 == 0xcde60000 ? 1 : 0);  /* 0x1014ff468 */
    uint64_t v8_f470 = *(uint64_t *)((*(uint64_t *)(0xb85d0000 + 0xd20)) + ((0x63cb881 / 0x82123bab) & 0xa1040000 | 0xe3b0000 * 0x43030000 == 0xcde60000 ? 1 : 0));  /* 0x1014ff470 */
    goto *(v8_f470);  /* unresolved indirect jump */  /* 0x1014ff478 */
    uint64_t t_f484 = sub_101551628(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint64_t *)(frame + 0xd0), *(uint32_t *)(v8_d6b4), sp + (*(uint32_t *)(v8_d6b4)), ((v17_efd8 | v8_e0d4) & ~ (v17_efd8 ^ v8_e0d4) == 0xe5710000 ? 1 : 0), v5_f010);  /* 0x1014ff484 */
    uint64_t v21_f4b8 = (((0x63cb881 / 0x82123bab) & 0xa1040000 | 0xe3b0000 * 0x43030000 == 0xcde60000 ? 1 : 0) + 0xffffffffc9871afb & 0xce470000 != 0xfce30000 ? 1 : 0);  /* 0x1014ff4b8 */
    uint64_t t_f4c4 = sub_101551628(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint64_t *)(frame + 0xd0), *(uint32_t *)(v8_d6b4), sp + (*(uint32_t *)(v8_d6b4)), ((v17_efd8 | v8_e0d4) & ~ (v17_efd8 ^ v8_e0d4) == 0xe5710000 ? 1 : 0), v5_f010);  /* 0x1014ff4c4 */
    *(uint64_t *)(frame + 0x33a4) = v21_f4b8;  /* 0x1014ff4c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3180)) + v21_f4b8));  /* unresolved indirect jump */  /* 0x1014ff4dc */
    *(uint64_t *)(frame + 0x3394) = (t_f4c4 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014ff4e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3170)) + (t_f4c4 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ff4fc */
    uint64_t v10_f560 = ((0x88ca5db1 / 0xf0363579) | 0x31430000 madd (0x88ca5db1 / 0xf0363579) & 0x31430000 + 0xc740000 | 0x26b20000 == 0xf2f60000 ? 1 : 0);  /* 0x1014ff560 */
    *(uint64_t *)(frame + 0xf84) = v10_f560;  /* 0x1014ff568 */
    /* 0x1014ff5a8: umull x14, w14, w12 */
    uint64_t v14_f5ac = (0x261c0000 & ~ (0x4e65cc0a | ~ 0x9378f2de + 0x18c41f2de)) | (0x4e65cc0a | ~ 0x9378f2de + 0x18c41f2de) & ~ 0x261c0000 >> (*(uint32_t *)(v8_d6b4));  /* 0x1014ff5ac */
    *(uint64_t *)(frame + 0xf74) = (v14_f5ac < 0xb4990000 ? 1 : 0);  /* 0x1014ff5b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0xd50)) + (v14_f5ac < 0xb4990000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ff5cc */
L_1014ff5d0:;
    *(uint64_t *)(frame + 0x30b4) = 0x1;  /* 0x1014ff638 */
    *(uint64_t *)(frame + 0x30a4) = ((0xd2200000 | ~ 0x469927762aa4d2bb) & ~ 0x134e0000 != 0xedd0000 ? 1 : 0);  /* 0x1014ff688 */
    uint64_t v13_f694 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2e80)) + ((0xd2200000 | ~ 0x469927762aa4d2bb) & ~ 0x134e0000 != 0xedd0000 ? 1 : 0));  /* 0x1014ff694 */
    goto *(v13_f694);  /* unresolved indirect jump */  /* 0x1014ff69c */
    __ZdlPvm(v21_f4b8, (*(uint64_t *)(0x4e9e0000 + 0x10)) - v21_f4b8, *(uint32_t *)(v8_d6b4));  /* 0x1014ff6b0 */
    /* 0x1014ff6e4: umull x8, w8, w9 */
    uint64_t v1_f71c = (*(uint64_t *)(0x4e9e0000 + 0x10)) & ~ v21_f4b8 << (*(uint32_t *)(v8_d6b4)) - (*(uint64_t *)(0x4e9e0000 + 0x10)) ^ v21_f4b8;  /* 0x1014ff71c */
    __ZdlPvm(v21_f4b8, v1_f71c, *(uint32_t *)(v8_d6b4));  /* 0x1014ff724 */
    *(uint64_t *)(frame + 0xfa4) = ((0x11c6bbfeb >> (*(uint32_t *)(v8_d6b4))) | 0xa1b20000 < 0xe4730000 ? 1 : 0);  /* 0x1014ff728 */
    uint64_t v8_f734 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0xd80)) + ((0x11c6bbfeb >> (*(uint32_t *)(v8_d6b4))) | 0xa1b20000 < 0xe4730000 ? 1 : 0));  /* 0x1014ff734 */
    goto *(v8_f734);  /* unresolved indirect jump */  /* 0x1014ff73c */
    *(uint64_t *)(0x11009a25 + 0x8) = *(uint64_t *)(0x11009a25);  /* 0x1014ff744 */
    *(uint64_t *)(0x11009a25 + 0x8) = *(uint64_t *)(0x11009a25);  /* 0x1014ff7a0 */
    *(uint64_t *)(frame + 0x37f4) = 0x0;  /* 0x1014ff7a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v5_f010 + 0x35d0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014ff7b4 */
    *(uint64_t *)(frame + 0x37d4) = 0;  /* 0x1014ff7c8 */
    goto *(*(uint64_t *)(*(uint64_t *)(v5_f010 + 0x35b0)));  /* unresolved indirect jump */  /* 0x1014ff7d8 */
    uint64_t v11_f804 = (*(uint64_t *)(0x4e9e0000 + 0x10)) ^ v21_f4b8 - (*(uint64_t *)(0x4e9e0000 + 0x10)) ^ v21_f4b8 & ~ (0x7644f13 ^ (*(uint64_t *)(0x4e9e0000 + 0x10)) ^ v21_f4b8);  /* 0x1014ff804 */
    *(uint64_t *)(frame + 0xfd4) = ((v11_f804 + 0x7644f13) | v8_f734 madd (v11_f804 + 0x7644f13) & v8_f734 < 0xa2010000 ? 1 : 0);  /* 0x1014ff83c */
    uint64_t v10_f848 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0xdb0)) + ((v11_f804 + 0x7644f13) | v8_f734 madd (v11_f804 + 0x7644f13) & v8_f734 < 0xa2010000 ? 1 : 0));  /* 0x1014ff848 */
    goto *(v10_f848);  /* unresolved indirect jump */  /* 0x1014ff850 */
    /* indirect call through *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10) */  /* 0x1014ff868 */
    /* indirect call through *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10) */  /* 0x1014ff8d4 */
    *(uint64_t *)(frame + 0x2084) = ((0x6aaf0424 | v21_f4b8) madd (0x6aaf0424 & v21_f4b8) & 0x47c90000 < 0x6b820000 ? 1 : 0);  /* 0x1014ff8d8 */
    uint64_t v8_f8e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1e60)) + ((0x6aaf0424 | v21_f4b8) madd (0x6aaf0424 & v21_f4b8) & 0x47c90000 < 0x6b820000 ? 1 : 0));  /* 0x1014ff8e4 */
    goto *(v8_f8e4);  /* unresolved indirect jump */  /* 0x1014ff8ec */
    /* indirect call through *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10) */  /* 0x1014ff8fc */
    uint64_t v8_f930 = (0x4e9e0000 & ~ (0x332db539 / 0xdf57e438) * 0xbd9d0000) | (0x332db539 / 0xdf57e438) * 0xbd9d0000 & ~ 0x4e9e0000 & ~ ((0x6aaf0424 | v21_f4b8) madd (0x6aaf0424 & v21_f4b8) & 0x47c90000 < 0x6b820000 ? 1 : 0);  /* 0x1014ff930 */
    /* indirect call through *(uint64_t *)((v20_2850 - 0x10) - 0x20 - 0x10) */  /* 0x1014ff954 */
    /* 0x1014ff960: ccmp x8, #0, #4, ne */
    uint64_t v8_f964 = (((0x63cb881 / 0x82123bab) & 0xa1040000 | 0xe3b0000 * 0x43030000 == 0xcde60000 ? 1 : 0) != (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014ff964 */
    *(uint64_t *)(frame + 0x2ce4) = (v8_f930 != 0x28e40000 ? 1 : 0);  /* 0x1014ff968 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2ac0)) + (v8_f930 != 0x28e40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ff97c */
    uint64_t t_f988 = sub_101551628(*(uint32_t *)(v8_d6b4) + 0x101fd2000, v21_f4b8, 0x62380000, *(uint64_t *)(*(uint64_t *)(v5_f010 + 0x35b0)), 0x80c1900d, v5_f010);  /* 0x1014ff988 */
    /* 0x1014ff9b4: umull x8, w8, w9 */
    uint64_t v9_f9bc = (0xb2950000 >> (*(uint32_t *)(v8_d6b4))) ^ ((0x63cb881 / 0x82123bab) & 0xa1040000 | 0xe3b0000 * 0x43030000 == 0xcde60000 ? 1 : 0);  /* 0x1014ff9bc */
    uint64_t v8_f9c0 = (0xb2950000 >> (*(uint32_t *)(v8_d6b4))) | ((0x63cb881 / 0x82123bab) & 0xa1040000 | 0xe3b0000 * 0x43030000 == 0xcde60000 ? 1 : 0);  /* 0x1014ff9c0 */
    uint64_t t_f9e0 = sub_101551628(*(uint32_t *)(v8_d6b4) + 0x101fd2000, v21_f4b8, 0x62380000, *(uint64_t *)(*(uint64_t *)(v5_f010 + 0x35b0)), 0x80c1900d, v5_f010);  /* 0x1014ff9e0 */
    *(uint64_t *)(frame + 0x2be4) = ((v8_f9c0 & ~ v9_f9bc) == 0xfceb0000 ? 1 : 0);  /* 0x1014ff9e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x29c0)) + ((v8_f9c0 & ~ v9_f9bc) == 0xfceb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ff9f8 */
    *(uint64_t *)(frame + 0x2bd4) = (t_f9e0 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014ffa04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x29b0)) + (t_f9e0 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ffa18 */
    uint64_t t_fa24 = sub_100008000(*(uint32_t *)(v8_d6b4) + 0x101fd2000, v21_f4b8, 0x62380000, *(uint64_t *)(*(uint64_t *)(v5_f010 + 0x35b0)), 0x80c1900d, v5_f010);  /* 0x1014ffa24 */
    uint64_t t_fa28 = sub_1001badf4(t_fa24, v21_f4b8, 0x62380000, *(uint64_t *)(*(uint64_t *)(v5_f010 + 0x35b0)), 0x80c1900d, v5_f010);  /* 0x1014ffa28 */
    uint64_t t_fa34 = sub_101551628(*(uint32_t *)(v8_d6b4) + 0x101fd2000, v21_f4b8, 0x62380000, *(uint64_t *)(*(uint64_t *)(v5_f010 + 0x35b0)), 0x80c1900d, v5_f010);  /* 0x1014ffa34 */
    *(uint64_t *)(frame + 0x2bb4) = (t_fa34 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014ffa40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2990)) + (t_fa34 == (*(uint32_t *)(v8_d6b4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ffa54 */
    *(uint64_t *)(frame + 0x2ba4) = ((0x91100000 | (0xffffffff3ce278bf & ~ 0x951d0000)) == 0x98420000 ? 1 : 0);  /* 0x1014ffad0 */
    uint64_t v8_fadc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x2980)) + ((0x91100000 | (0xffffffff3ce278bf & ~ 0x951d0000)) == 0x98420000 ? 1 : 0));  /* 0x1014ffadc */
    goto *(v8_fadc);  /* unresolved indirect jump */  /* 0x1014ffae4 */
    uint64_t t_faf0 = sub_1015d6c8c(*(uint32_t *)(v8_d6b4) + 0x1020f5000, v21_f4b8, 0x62380000, *(uint64_t *)(*(uint64_t *)(v5_f010 + 0x35b0)), 0x80c1900d, v5_f010);  /* 0x1014ffaf0 */
    uint64_t v8_fb10 = (0x11b777aa / 0xf0259ab) | ((v8_f9c0 & ~ v9_f9bc) == 0xfceb0000 ? 1 : 0) & ~ (0x11b777aa / 0xf0259ab) ^ ((v8_f9c0 & ~ v9_f9bc) == 0xfceb0000 ? 1 : 0);  /* 0x1014ffb10 */
    uint64_t t_fb3c = sub_1015d6c8c(*(uint32_t *)(v8_d6b4) + 0x1020f5000, v21_f4b8, 0x62380000, *(uint64_t *)(*(uint64_t *)(v5_f010 + 0x35b0)), 0x80c1900d, v5_f010);  /* 0x1014ffb3c */
    *(uint64_t *)(frame + 0x14f4) = ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0);  /* 0x1014ffb40 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ffb50 */
    uint64_t v11_fb68 = (0xb1cdfb06 / 0xb66090b8) & ~ (*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0)));  /* 0x1014ffb68 */
    uint64_t v12_fb6c = (0xb1cdfb06 / 0xb66090b8) | ~ (*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0)));  /* 0x1014ffb6c */
    uint64_t v12_fb78 = (0xb1cdfb06 / 0xb66090b8) & (*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0)));  /* 0x1014ffb78 */
    uint64_t v10_fb7c = (0xb1cdfb06 / 0xb66090b8) | (*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0)));  /* 0x1014ffb7c */
    uint64_t v12_fbc0 = ((v10_fb7c madd v12_fb78) + 0xfa520000 | 0x4de0000 madd (v10_fb7c madd v12_fb78) + 0xfa520000 & 0x4de0000 == 0x80ad0000 ? 1 : 0);  /* 0x1014ffbc0 */
    *(uint64_t *)(frame + 0x1d14) = v12_fbc0;  /* 0x1014ffbcc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1af0)) + v12_fbc0));  /* unresolved indirect jump */  /* 0x1014ffbe0 */
    uint64_t v11_fbf8 = 0xb6400 & ~ (*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0)));  /* 0x1014ffbf8 */
    uint64_t v12_fbfc = 0xb6400 ^ (*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0)));  /* 0x1014ffbfc */
    *(uint64_t *)(frame + 0x1b94) = ((v12_fbfc + 0xb6400) - v11_fbf8 * 0x5f8c0000 & ~ 0x4de0000 > 0x3ffd0000 ? 1 : 0);  /* 0x1014ffc38 */
    uint64_t v12_fc44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1970)) + ((v12_fbfc + 0xb6400) - v11_fbf8 * 0x5f8c0000 & ~ 0x4de0000 > 0x3ffd0000 ? 1 : 0));  /* 0x1014ffc44 */
    goto *(v12_fc44);  /* unresolved indirect jump */  /* 0x1014ffc4c */
    uint64_t v8_fc54 = ((*(uint32_t *)(((v8_f9c0 & ~ v9_f9bc) == 0xfceb0000 ? 1 : 0) + 0x64)) == (*(uint32_t *)(*(uint32_t *)(v8_d6b4))) ? 1 : 0);  /* 0x1014ffc54 */
    *(uint64_t *)(frame + 0x1b84) = v8_fc54;  /* 0x1014ffc58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1960)) + v8_fc54));  /* unresolved indirect jump */  /* 0x1014ffc6c */
    *(uint64_t *)(frame + 0x1b74) = ((*(uint32_t *)(((v8_f9c0 & ~ v9_f9bc) == 0xfceb0000 ? 1 : 0) + 0x64)) == (*(uint32_t *)(v8_d6b4)) ? 1 : 0);  /* 0x1014ffca4 */
    uint64_t v0_fcb0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1950)) + ((*(uint32_t *)(((v8_f9c0 & ~ v9_f9bc) == 0xfceb0000 ? 1 : 0) + 0x64)) == (*(uint32_t *)(v8_d6b4)) ? 1 : 0));  /* 0x1014ffcb0 */
    goto *(v0_fcb0);  /* unresolved indirect jump */  /* 0x1014ffcbc */
    uint64_t t_fcc8 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_d6b4), 0x165a00000, 0x62380000);  /* 0x1014ffcc8 */
    uint64_t t_fcd8 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), 0x62380000);  /* 0x1014ffcd8 */
    uint64_t t_fce0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fcd8);  /* 0x1014ffce0 */
    uint64_t t_fcf8 = (uint64_t)_dispatch_after(t_fcc8, t_fce0, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014ffcf8 */
    _objc_release(t_fce0);  /* 0x1014ffd00 */
    uint64_t t_fd38 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_d6b4), 0x165a00000, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014ffd38 */
    uint64_t t_fd48 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014ffd48 */
    uint64_t t_fd50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fd48);  /* 0x1014ffd50 */
    uint64_t t_fd68 = (uint64_t)_dispatch_after(t_fd38, t_fd50, *(uint32_t *)(v8_d6b4) + 0x101934000);  /* 0x1014ffd68 */
    _objc_release(t_fd50);  /* 0x1014ffd70 */
    *(uint64_t *)(frame + 0x1fc4) = ((0xe39b46d8 & ~ 0xe1c6091) - ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0) == 0x7a0c0000 ? 1 : 0);  /* 0x1014ffd74 */
    uint64_t v8_fd80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1da0)) + ((0xe39b46d8 & ~ 0xe1c6091) - ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0) == 0x7a0c0000 ? 1 : 0));  /* 0x1014ffd80 */
    goto *(v8_fd80);  /* unresolved indirect jump */  /* 0x1014ffd88 */
    uint64_t t_fd98 = sub_100af9a94(*(uint32_t *)(v8_d6b4) + 0x101fd2000, *(uint32_t *)(v8_d6b4), *(uint32_t *)(v8_d6b4) + 0x101934000, *(uint64_t *)(*(uint64_t *)(v5_f010 + 0x35b0)), 0x80c1900d, v5_f010);  /* 0x1014ffd98 */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014ffd9c */
    goto L_1014fedf8;  /* 0x1014ffda0 */
L_1014ffda4:;
    *(uint64_t *)(frame + 0x1c54) = 0;  /* 0x1014ffdb4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1a30)));  /* unresolved indirect jump */  /* 0x1014ffdc8 */
    uint64_t v17_fdf4 = (*(uint32_t *)(((v8_f9c0 & ~ v9_f9bc) == 0xfceb0000 ? 1 : 0) + 0x64) + 0x21172fa3) - (*(uint32_t *)(((v8_f9c0 & ~ v9_f9bc) == 0xfceb0000 ? 1 : 0) + 0x64)) & 0x21172fa3;  /* 0x1014ffdf4 */
    uint64_t v2_fe14 = *(uint64_t *)(((0xe39b46d8 & ~ 0xe1c6091) - ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0) == 0x7a0c0000 ? 1 : 0) + 0x48);  /* 0x1014ffe14 */
    *(uint64_t *)(frame + 0x3674) = ((v17_fdf4 * 0x9c9f0000) != 0xd4640000 ? 1 : 0);  /* 0x1014ffe18 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + ((v17_fdf4 * 0x9c9f0000) != 0xd4640000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ffe28 */
    /* 0x1014ffe34: svc #0x80 */
    /* 0x1014ffe3c: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014ffe58;  /* 0x1014ffe44 */
L_1014ffe48:;
    /* 0x1014ffe54: svc #0x80 */
L_1014ffe58:;
    *(uint64_t *)(sp + (*(uint32_t *)(v8_d6b4))) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014ffe64 */
    /* 0x1014ffeb8: svc #0x80 */
    /* 0x1014ffec0: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014ffedc;  /* 0x1014ffec8 */
L_1014ffecc:;
    /* 0x1014ffed8: svc #0x80 */
L_1014ffedc:;
    *(uint64_t *)(sp + (*(uint32_t *)(v8_d6b4))) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014ffee8 */
    *(uint64_t *)(frame + 0x2e24) = ((0x575264c8 & ~ 0x165a00000) - (0x165a00000 & ~ 0x575264c8) * 0x18a80000 ^ 0x52ed0000 < 0xc2260000 ? 1 : 0);  /* 0x1014ffeec */
    uint64_t v8_fef0 = *(uint64_t *)(((0xe39b46d8 & ~ 0xe1c6091) - ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0) == 0x7a0c0000 ? 1 : 0) + 0x2c00);  /* 0x1014ffef0 */
    uint64_t v8_fef4 = *(uint64_t *)(v8_fef0 + ((0x575264c8 & ~ 0x165a00000) - (0x165a00000 & ~ 0x575264c8) * 0x18a80000 ^ 0x52ed0000 < 0xc2260000 ? 1 : 0));  /* 0x1014ffef4 */
    goto *(v8_fef4);  /* unresolved indirect jump */  /* 0x1014ffefc */
    /* 0x1014fff08: svc #0x80 */
    /* 0x1014fff10: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014fff2c;  /* 0x1014fff18 */
L_1014fff1c:;
    /* 0x1014fff28: svc #0x80 */
L_1014fff2c:;
    *(uint64_t *)((v8_f930 != 0x28e40000 ? 1 : 0)) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014fff38 */
    /* 0x1014fff58: umull x8, w8, w9 */
    uint64_t v9_ff74 = (sp + (*(uint32_t *)(v8_d6b4))) & ~ (0x9274dd75 >> (*(uint32_t *)(v8_d6b4))) & 0xebbd0000 + (0x9274dd75 >> (*(uint32_t *)(v8_d6b4))) | 0xebbd0000;  /* 0x1014fff74 */
    uint64_t v8_ff78 = (sp + (*(uint32_t *)(v8_d6b4))) | ~ (0x9274dd75 >> (*(uint32_t *)(v8_d6b4))) & 0xebbd0000 + (0x9274dd75 >> (*(uint32_t *)(v8_d6b4))) | 0xebbd0000;  /* 0x1014fff78 */
    /* 0x1014fff98: svc #0x80 */
    /* 0x1014fffa0: svc #0x80 */
    if ((*(uint32_t *)(v8_d6b4)) <= (*(uint32_t *)(v8_d6b4))) goto L_1014fffbc;  /* 0x1014fffa8 */
L_1014fffac:;
    /* 0x1014fffb8: svc #0x80 */
L_1014fffbc:;
    *(uint64_t *)((v8_f930 != 0x28e40000 ? 1 : 0)) = *(uint32_t *)(v8_d6b4) + 0x101552000;  /* 0x1014fffc8 */
    *(uint64_t *)(frame + 0x3174) = ((v9_ff74 | ~ v8_ff78) < 0x1a570000 ? 1 : 0);  /* 0x1014fffcc */
    uint64_t v8_ffd0 = *(uint64_t *)(((0x575264c8 & ~ 0x165a00000) - (0x165a00000 & ~ 0x575264c8) * 0x18a80000 ^ 0x52ed0000 < 0xc2260000 ? 1 : 0) + 0x2f50);  /* 0x1014fffd0 */
    goto *(*(uint64_t *)(v8_ffd0 + ((v9_ff74 | ~ v8_ff78) < 0x1a570000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014fffdc */
    uint64_t t_ffe8 = sub_101547480((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80, (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint32_t *)(v8_d6b4), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + ((v17_fdf4 * 0x9c9f0000) != 0xd4640000 ? 1 : 0)), 0x80c1900d, v5_f010);  /* 0x1014fffe8 */
    uint64_t t_40 = sub_101547480((v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80, (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint32_t *)(v8_d6b4), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + ((v17_fdf4 * 0x9c9f0000) != 0xd4640000 ? 1 : 0)), 0x80c1900d, v5_f010);  /* 0x101500040 */
    *(uint64_t *)(frame + 0x1634) = 0x0;  /* 0x101500044 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x1410)) + 0x0));  /* unresolved indirect jump */  /* 0x101500058 */
    _CFRelease(((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0), (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint32_t *)(v8_d6b4));  /* 0x101500060 */
    uint64_t v9_78 = ((0x575264c8 & ~ 0x165a00000) - (0x165a00000 & ~ 0x575264c8) * 0x18a80000 ^ 0x52ed0000 < 0xc2260000 ? 1 : 0) & ~ (0xffbf0e9e / 0x8131dcc7);  /* 0x101500078 */
    uint64_t v10_7c = (0xffbf0e9e / 0x8131dcc7) & ~ ((0x575264c8 & ~ 0x165a00000) - (0x165a00000 & ~ 0x575264c8) * 0x18a80000 ^ 0x52ed0000 < 0xc2260000 ? 1 : 0);  /* 0x10150007c */
    uint64_t v10_84 = (0xffbf0e9e / 0x8131dcc7) & ((0x575264c8 & ~ 0x165a00000) - (0x165a00000 & ~ 0x575264c8) * 0x18a80000 ^ 0x52ed0000 < 0xc2260000 ? 1 : 0);  /* 0x101500084 */
    uint64_t v8_88 = (0xffbf0e9e / 0x8131dcc7) | ((0x575264c8 & ~ 0x165a00000) - (0x165a00000 & ~ 0x575264c8) * 0x18a80000 ^ 0x52ed0000 < 0xc2260000 ? 1 : 0);  /* 0x101500088 */
    _CFRelease(((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0), (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint32_t *)(v8_d6b4));  /* 0x1015000bc */
    *(uint64_t *)(frame + 0x1704) = ((v8_88 madd v10_84) | 0x15740000 + 0xc640000 < 0xa37b0000 ? 1 : 0);  /* 0x1015000c0 */
    uint64_t v9_cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x14e0)) + ((v8_88 madd v10_84) | 0x15740000 + 0xc640000 < 0xa37b0000 ? 1 : 0));  /* 0x1015000cc */
    goto *(v9_cc);  /* unresolved indirect jump */  /* 0x1015000d8 */
    /* 0x101500108: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0x3474) = ((v9_cc - 0xb1aff606) + 0xdc0a0000 >> (*(uint32_t *)(v8_d6b4)) > 0xebdd0000 ? 1 : 0);  /* 0x101500128 */
    uint64_t v10_134 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_d6b4))) + 0x3250)) + ((v9_cc - 0xb1aff606) + 0xdc0a0000 >> (*(uint32_t *)(v8_d6b4)) > 0xebdd0000 ? 1 : 0));  /* 0x101500134 */
    goto *(v10_134);  /* unresolved indirect jump */  /* 0x10150013c */
    *(uint64_t *)(0x0 + 0x20) = *(uint32_t *)(0x165a00000 + 0x20);  /* 0x101500144 */
    *(uint64_t *)(0x0 + 0x28) = *(uint32_t *)(0x165a00000 + 0x20);  /* 0x101500144 */
    *(uint8_t *)(0x0 + 0x40) = *(uint8_t *)(0x165a00000 + 0x40);  /* 0x10150014c */
    *(uint64_t *)(0x0) = *(uint32_t *)(0x165a00000);  /* 0x101500154 */
    *(uint64_t *)(0x0 + 0x8) = *(uint32_t *)(0x165a00000);  /* 0x101500154 */
    uint64_t v9_180 = (*(uint64_t *)((v20_2850 - 0x10) - 0x20)) & ~ (0xf8090486 / 0x99c1152d) + 0x5d70000 | (0xf8090486 / 0x99c1152d) + 0x5d70000 & ~ (*(uint64_t *)((v20_2850 - 0x10) - 0x20));  /* 0x101500180 */
    /* 0x10150018c: umull x9, w9, w10 */
    *(uint8_t *)(0x0 + 0x40) = *(uint8_t *)(0x165a00000 + 0x40);  /* 0x1015001a8 */
    *(uint64_t *)(0x0 + 0x20) = *(uint32_t *)(0x165a00000 + 0x20);  /* 0x1015001b0 */
    *(uint64_t *)(0x0 + 0x28) = *(uint32_t *)(0x165a00000 + 0x20);  /* 0x1015001b0 */
    *(uint64_t *)(0x0) = *(uint32_t *)(0x165a00000);  /* 0x1015001b8 */
    *(uint64_t *)(0x0 + 0x8) = *(uint32_t *)(0x165a00000);  /* 0x1015001b8 */
    *(uint64_t *)(frame + 0x1974) = ((v9_180 >> (*(uint32_t *)(0x165a00000))) < 0x99290000 ? 1 : 0);  /* 0x1015001bc */
    uint64_t v9_1c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x1750)) + ((v9_180 >> (*(uint32_t *)(0x165a00000))) < 0x99290000 ? 1 : 0));  /* 0x1015001c8 */
    goto *(v9_1c8);  /* unresolved indirect jump */  /* 0x1015001d0 */
    uint64_t v8_1dc = (*(uint64_t *)((v20_2850 - 0x10) - 0x20)) | (*(uint32_t *)(0x165a00000)) & (*(uint64_t *)((v20_2850 - 0x10) - 0x20)) ^ (*(uint32_t *)(0x165a00000));  /* 0x1015001dc */
    *(uint64_t *)(frame + 0x1c64) = (v8_1dc == (*(uint32_t *)(0x165a00000)) ? 1 : 0);  /* 0x1015001e8 */
    uint64_t v8_1f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x1a40)) + (v8_1dc == (*(uint32_t *)(0x165a00000)) ? 1 : 0));  /* 0x1015001f4 */
    goto *(v8_1f4);  /* unresolved indirect jump */  /* 0x1015001fc */
    uint64_t t_208 = sub_100008000(*(uint32_t *)(0x165a00000) + 0x101fd2000, (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint32_t *)(v8_d6b4), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + ((v17_fdf4 * 0x9c9f0000) != 0xd4640000 ? 1 : 0)), 0x80c1900d, v5_f010);  /* 0x101500208 */
    uint64_t t_214 = sub_100008000(*(uint32_t *)(0x165a00000) + 0x101fd2000, (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint32_t *)(v8_d6b4), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + ((v17_fdf4 * 0x9c9f0000) != 0xd4640000 ? 1 : 0)), 0x80c1900d, v5_f010);  /* 0x101500214 */
    *(uint64_t *)(frame + 0x3044) = *(uint32_t *)(0x165a00000);  /* 0x10150021c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x2e20)) + 0x8));  /* unresolved indirect jump */  /* 0x101500230 */
    /* 0x101500280: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(0x165a00000) + 0x10207a000) */  /* 0x1015002a4 */
    *(uint64_t *)(frame + 0x1c74) = ((0x17bd438e6f78000 >> (*(uint32_t *)(0x165a00000))) > 0xe1780000 ? 1 : 0);  /* 0x1015002ac */
    uint64_t v9_2b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x1a50)) + ((0x17bd438e6f78000 >> (*(uint32_t *)(0x165a00000))) > 0xe1780000 ? 1 : 0));  /* 0x1015002b8 */
    goto *(v9_2b8);  /* unresolved indirect jump */  /* 0x1015002c0 */
    _CFRelease(((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0), (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint32_t *)(v8_d6b4));  /* 0x1015002c8 */
    uint64_t v8_304 = (0xd8d0d6e02cd363d0 & ~ (v8_f930 != 0x28e40000 ? 1 : 0)) << (*(uint32_t *)(0x165a00000)) - (0xd8d0d6e02cd363d0 ^ (v8_f930 != 0x28e40000 ? 1 : 0));  /* 0x101500304 */
    uint64_t v8_308 = v8_304 | ((0xe39b46d8 & ~ 0xe1c6091) - ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0) == 0x7a0c0000 ? 1 : 0);  /* 0x101500308 */
    _CFRelease(((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0), (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint32_t *)(v8_d6b4));  /* 0x101500330 */
    *(uint64_t *)(frame + 0x18b4) = ((0x1b890000 & ~ v8_308) & ~ (v8_308 & ~ 0x1b890000) != 0x394d0000 ? 1 : 0);  /* 0x101500334 */
    uint64_t v8_340 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x1690)) + ((0x1b890000 & ~ v8_308) & ~ (v8_308 & ~ 0x1b890000) != 0x394d0000 ? 1 : 0));  /* 0x101500340 */
    goto *(v8_340);  /* unresolved indirect jump */  /* 0x101500348 */
    uint64_t v8_380 = (0x9889416 | ~ (0xadd894f6 | ~ 0x1b889c17)) * 0x36800000 + 0x394d0000 - (0x394d0000 & (0x9889416 | ~ (0xadd894f6 | ~ 0x1b889c17)) * 0x36800000);  /* 0x101500380 */
    *(uint64_t *)(frame + 0x2cb4) = ((v8_380 & 0x30370000) == 0xcd5f0000 ? 1 : 0);  /* 0x1015003a8 */
    uint64_t v10_3b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x2a90)) + ((v8_380 & 0x30370000) == 0xcd5f0000 ? 1 : 0));  /* 0x1015003b4 */
    goto *(v10_3b4);  /* unresolved indirect jump */  /* 0x1015003bc */
    uint64_t t_3c0 = sub_1018d7310(0, (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint32_t *)(v8_d6b4), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + ((v17_fdf4 * 0x9c9f0000) != 0xd4640000 ? 1 : 0)), 0x80c1900d, v5_f010);  /* 0x1015003c0 */
    uint64_t t_40c = sub_1018d7310(t_3c0, (v20_2850 - 0x10) - 0x20 - 0x10 - 0x10 - 0x20 - 0x10 - 0x10 - 0x20 - 0x80 - 0x20 - 0x30, *(uint32_t *)(v8_d6b4), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + ((v17_fdf4 * 0x9c9f0000) != 0xd4640000 ? 1 : 0)), 0x80c1900d, v5_f010);  /* 0x10150040c */
    *(uint64_t *)(frame + 0x1c44) = 0x1;  /* 0x101500410 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x1a20)) + 0x1));  /* unresolved indirect jump */  /* 0x101500424 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x10)) */  /* 0x10150043c */
    *(uint64_t *)(0x0 + 0xb0) = 0x1;  /* 0x101500440 */
    /* 0x101500480: umull x8, w8, w9 */
    uint64_t v8_484 = (0xae70a4ca4804fb10 & ~ (v8_f930 != 0x28e40000 ? 1 : 0)) - (v8_f930 != 0x28e40000 ? 1 : 0) & ~ 0xae70a4ca4804fb10 >> (*(uint32_t *)(0x165a00000));  /* 0x101500484 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x10)) */  /* 0x1015004b8 */
    *(uint64_t *)(0x0 + 0xb0) = 0x1;  /* 0x1015004bc */
    *(uint64_t *)(frame + 0x1a04) = ((0x1b890000 & ~ v8_484) | (v8_484 & ~ 0x1b890000) > 0xf5180000 ? 1 : 0);  /* 0x1015004c0 */
    uint64_t v8_4cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x17e0)) + ((0x1b890000 & ~ v8_484) | (v8_484 & ~ 0x1b890000) > 0xf5180000 ? 1 : 0));  /* 0x1015004cc */
    goto *(v8_4cc);  /* unresolved indirect jump */  /* 0x1015004d4 */
    uint64_t t_4e0 = sub_100008000(*(uint32_t *)(0x165a00000) + 0x101fd2000, ((0xe39b46d8 & ~ 0xe1c6091) - ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0) == 0x7a0c0000 ? 1 : 0), *(uint32_t *)(0x165a00000), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + ((v17_fdf4 * 0x9c9f0000) != 0xd4640000 ? 1 : 0)), 0x80c1900d, v5_f010);  /* 0x1015004e0 */
    uint64_t v8_544 = (0x1b890000 & ~ 0x17b7ac21251186d3) | (0x17b7ac21251186d3 & ~ 0x1b890000) ^ (0x1b890000 & ~ 0x0) | (0x0 & ~ 0x1b890000) | ~ (0x17b7ac21251186d3 | ~ 0x0);  /* 0x101500544 */
    uint64_t t_560 = sub_100008000(*(uint32_t *)(0x165a00000) + 0x101fd2000, ((0xe39b46d8 & ~ 0xe1c6091) - ((v8_fb10 ^ 0x39cd0000) | ~ 0x165a00000 == 0x4de0000 ? 1 : 0) == 0x7a0c0000 ? 1 : 0), *(uint32_t *)(0x165a00000), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + ((v17_fdf4 * 0x9c9f0000) != 0xd4640000 ? 1 : 0)), 0x80c1900d, v5_f010);  /* 0x101500560 */
    *(uint64_t *)(frame + 0x2024) = (v8_544 != 0x5a540000 ? 1 : 0);  /* 0x101500564 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x1e00)) + (v8_544 != 0x5a540000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101500578 */
    /* 0x101500584: svc #0x80 */
    /* 0x10150058c: svc #0x80 */
    if ((*(uint32_t *)(0x165a00000)) <= (*(uint32_t *)(0x165a00000))) goto L_1015005a8;  /* 0x101500594 */
L_101500598:;
    /* 0x1015005a4: svc #0x80 */
L_1015005a8:;
    *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(0x165a00000) + 0x101552000;  /* 0x1015005b8 */
    uint64_t v8_5e4 = ((v9_ff74 | ~ v8_ff78) < 0x1a570000 ? 1 : 0) + 0x1c59b2774 - ((v9_ff74 | ~ v8_ff78) < 0x1a570000 ? 1 : 0) & 0x1c59b2774 & 0x9eb90000;  /* 0x1015005e4 */
    /* 0x10150060c: svc #0x80 */
    /* 0x101500614: svc #0x80 */
    if ((*(uint32_t *)(0x165a00000)) <= (*(uint32_t *)(0x165a00000))) goto L_101500630;  /* 0x10150061c */
L_101500620:;
    /* 0x10150062c: svc #0x80 */
L_101500630:;
    *(uint64_t *)((v8_2684 - 0xe0) - 0x10 - 0x10 - 0x10) = *(uint32_t *)(0x165a00000) + 0x101552000;  /* 0x101500640 */
    *(uint64_t *)(frame + 0x3004) = ((v8_5e4 + 0xc5010000) > 0xb5f60000 ? 1 : 0);  /* 0x101500644 */
    uint64_t v8_650 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x2de0)) + ((v8_5e4 + 0xc5010000) > 0xb5f60000 ? 1 : 0));  /* 0x101500650 */
    goto *(v8_650);  /* unresolved indirect jump */  /* 0x101500658 */
}
