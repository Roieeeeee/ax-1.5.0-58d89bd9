// C / non-method helpers around 0x100b60000 (2 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100b6294c..0x100b6fdbc (13596 insns) ----
uint64_t sub_100b6294c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb40];
    uint64_t r_54c0;
    uint64_t r_5808;
    uint64_t r_58d4;
    uint64_t r_5c2c;
    uint64_t r_64ec;
    uint64_t r_6668;
    uint64_t r_6804;
    uint64_t r_7190;
    uint64_t r_7770;
    uint64_t r_7ac4;
    uint64_t r_80d8;
    uint64_t r_83e4;
    uint64_t r_8658;
    uint64_t r_881c;
    uint64_t r_8c6c;
    uint64_t r_90ac;
    uint64_t r_9298;
    uint64_t r_9ad0;
    uint64_t r_a384;
    uint64_t r_a71c;
    uint64_t r_ae48;
    uint64_t r_b370;
    uint64_t r_c080;
    uint64_t r_c63c;
    uint64_t r_c8dc;
    uint64_t r_d14c;
    uint64_t t_5690;
    uint64_t t_5698;
    uint64_t t_5810;
    uint64_t t_5bac;
    uint64_t t_5bb4;
    uint64_t t_5c34;
    uint64_t t_5e18;
    uint64_t t_631c;
    uint64_t t_6324;
    uint64_t t_64f4;
    uint64_t t_6ee4;
    uint64_t t_6eec;
    uint64_t t_7054;
    uint64_t t_705c;
    uint64_t t_7280;
    uint64_t t_7288;
    uint64_t t_758c;
    uint64_t t_7594;
    uint64_t t_7778;
    uint64_t t_7aa4;
    uint64_t t_7aac;
    uint64_t t_85bc;
    uint64_t t_85c4;
    uint64_t t_8824;
    uint64_t t_91b4;
    uint64_t t_91bc;
    uint64_t t_957c;
    uint64_t t_9584;
    uint64_t t_9618;
    uint64_t t_9620;
    uint64_t t_9ad8;
    uint64_t t_9c18;
    uint64_t t_9c20;
    uint64_t t_9ee4;
    uint64_t t_9eec;
    uint64_t t_a4e0;
    uint64_t t_a4e8;
    uint64_t t_a724;
    uint64_t t_ab1c;
    uint64_t t_acc4;
    uint64_t t_accc;
    uint64_t t_ae50;
    uint64_t t_b298;
    uint64_t t_b2a0;
    uint64_t t_b430;
    uint64_t t_b620;
    uint64_t t_b628;
    uint64_t t_bab0;
    uint64_t t_bab8;
    uint64_t t_bf98;
    uint64_t t_bfa0;
    uint64_t t_c2c0;
    uint64_t t_d130;
    uint64_t t_d138;
    uint64_t t_d154;
    uint64_t t_d3a4;
    uint64_t t_d3ac;
    uint64_t t_d6d0;
    uint64_t t_d6d8;
    uint64_t t_dbe0;
    uint64_t t_dbe8;
    uint64_t t_e428;
    uint64_t t_e430;
    uint64_t t_ef20;
    uint64_t t_ef7c;
    uint64_t t_f230;
    uint64_t t_f238;
    uint64_t t_f3a8;
    uint64_t t_f400;
    uint64_t v0_ab0c;
    uint64_t v0_dbc4;
    uint64_t v10_5300;
    uint64_t v10_5dc8;
    uint64_t v10_62a4;
    uint64_t v10_6bd8;
    uint64_t v10_6e94;
    uint64_t v10_73d0;
    uint64_t v10_8374;
    uint64_t v10_8ecc;
    uint64_t v10_a098;
    uint64_t v10_a614;
    uint64_t v10_b138;
    uint64_t v10_b908;
    uint64_t v10_b9d0;
    uint64_t v10_ba34;
    uint64_t v10_c230;
    uint64_t v10_c374;
    uint64_t v10_c780;
    uint64_t v10_c9a0;
    uint64_t v10_d7d8;
    uint64_t v10_e120;
    uint64_t v10_e604;
    uint64_t v10_eb54;
    uint64_t v10_ebc8;
    uint64_t v10_ee6c;
    uint64_t v10_efcc;
    uint64_t v10_efe4;
    uint64_t v10_fb10;
    uint64_t v10_fd14;
    uint64_t v11_5304;
    uint64_t v11_5310;
    uint64_t v11_571c;
    uint64_t v11_5a54;
    uint64_t v11_8898;
    uint64_t v11_ac7c;
    uint64_t v11_cf04;
    uint64_t v11_d260;
    uint64_t v11_dac8;
    uint64_t v11_e124;
    uint64_t v11_e130;
    uint64_t v11_ea9c;
    uint64_t v11_f1ac;
    uint64_t v11_fb0c;
    uint64_t v11_fd04;
    uint64_t v12_5a48;
    uint64_t v12_a490;
    uint64_t v12_a608;
    uint64_t v12_a788;
    uint64_t v12_d7cc;
    uint64_t v12_dab4;
    uint64_t v12_db54;
    uint64_t v12_ea98;
    uint64_t v12_f53c;
    uint64_t v12_f574;
    uint64_t v12_f92c;
    uint64_t v12_f950;
    uint64_t v12_fd08;
    uint64_t v12_fd10;
    uint64_t v13_74d8;
    uint64_t v13_9894;
    uint64_t v13_98d0;
    uint64_t v13_b0ac;
    uint64_t v13_c8cc;
    uint64_t v13_d1ec;
    uint64_t v13_d250;
    uint64_t v13_dab8;
    uint64_t v13_dac4;
    uint64_t v13_f554;
    uint64_t v13_f568;
    uint64_t v14_59a4;
    uint64_t v14_62f4;
    uint64_t v14_6704;
    uint64_t v14_69a0;
    uint64_t v14_7168;
    uint64_t v14_7718;
    uint64_t v14_7a08;
    uint64_t v14_7c08;
    uint64_t v14_7f80;
    uint64_t v14_80b0;
    uint64_t v14_8478;
    uint64_t v14_9070;
    uint64_t v14_9cd4;
    uint64_t v14_9ce0;
    uint64_t v14_9db4;
    uint64_t v14_9ec0;
    uint64_t v14_a34c;
    uint64_t v14_a59c;
    uint64_t v14_a97c;
    uint64_t v14_af58;
    uint64_t v14_b0a0;
    uint64_t v14_b230;
    uint64_t v14_b240;
    uint64_t v14_c1b0;
    uint64_t v14_ca5c;
    uint64_t v14_cc58;
    uint64_t v14_cf7c;
    uint64_t v14_d254;
    uint64_t v14_d25c;
    uint64_t v14_de7c;
    uint64_t v14_f538;
    uint64_t v14_f54c;
    uint64_t v15_5d00;
    uint64_t v15_5ed0;
    uint64_t v15_8e24;
    uint64_t v15_8e34;
    uint64_t v15_8e58;
    uint64_t v15_906c;
    uint64_t v15_9eb4;
    uint64_t v15_cf70;
    uint64_t v15_d45c;
    uint64_t v15_de70;
    uint64_t v15_e038;
    uint64_t v15_e6bc;
    uint64_t v16_8b40;
    uint64_t v16_aaec;
    uint64_t v16_db9c;
    uint64_t v16_e6ac;
    uint64_t v17_e6b0;
    uint64_t v17_e6b8;
    uint64_t v21_ec54;
    uint64_t v25_f3fc;
    uint64_t v26_ef74;
    uint64_t v26_f75c;
    uint64_t v26_fc44;
    uint64_t v28_a154;
    uint64_t v28_fa44;
    uint64_t v8_5314;
    uint64_t v8_5764;
    uint64_t v8_5790;
    uint64_t v8_5f64;
    uint64_t v8_6134;
    uint64_t v8_6be4;
    uint64_t v8_7230;
    uint64_t v8_7258;
    uint64_t v8_7434;
    uint64_t v8_7560;
    uint64_t v8_77dc;
    uint64_t v8_7a88;
    uint64_t v8_7b00;
    uint64_t v8_7f1c;
    uint64_t v8_8730;
    uint64_t v8_8ed8;
    uint64_t v8_8f38;
    uint64_t v8_9340;
    uint64_t v8_94c0;
    uint64_t v8_9538;
    uint64_t v8_9bb8;
    uint64_t v8_a438;
    uint64_t v8_ab9c;
    uint64_t v8_afd8;
    uint64_t v8_b144;
    uint64_t v8_b5f4;
    uint64_t v8_b694;
    uint64_t v8_b798;
    uint64_t v8_bba8;
    uint64_t v8_bbc8;
    uint64_t v8_bc58;
    uint64_t v8_c408;
    uint64_t v8_c4b0;
    uint64_t v8_cea8;
    uint64_t v8_d344;
    uint64_t v8_d558;
    uint64_t v8_d984;
    uint64_t v8_da00;
    uint64_t v8_dd8c;
    uint64_t v8_e1b0;
    uint64_t v8_e1b4;
    uint64_t v8_e21c;
    uint64_t v8_e2c8;
    uint64_t v8_e2cc;
    uint64_t v8_ede4;
    uint64_t v8_f0b4;
    uint64_t v8_f0c8;
    uint64_t v8_f0fc;
    uint64_t v8_f4d8;
    uint64_t v8_f694;
    uint64_t v8_f6fc;
    uint64_t v8_fd8c;
    uint64_t v9_5dd4;
    uint64_t v9_6118;
    uint64_t v9_6640;
    uint64_t v9_6cf4;
    uint64_t v9_819c;
    uint64_t v9_82a0;
    uint64_t v9_8724;
    uint64_t v9_9a44;
    uint64_t v9_9bac;
    uint64_t v9_9d54;
    uint64_t v9_a794;
    uint64_t v9_a848;
    uint64_t v9_c380;
    uint64_t v9_c5cc;
    uint64_t v9_cbd0;
    uint64_t v9_cce8;
    uint64_t v9_cf10;
    uint64_t v9_cfc4;
    uint64_t v9_d338;
    uint64_t v9_ddf0;
    uint64_t v9_de0c;
    uint64_t v9_deec;
    uint64_t v9_e094;
    uint64_t v9_e134;
    uint64_t v9_eb5c;
    uint64_t v9_ebcc;
    uint64_t v9_edd8;
    uint64_t v9_f334;
    uint64_t v9_fd80;
L_100b6294c:;
    *(uint64_t *)(frame + 0x3710) = 0x101d332c8;  /* 0x100b62994 */
    *(uint64_t *)(frame + 0x70c) = 0x0;  /* 0x100b629e4 */
    *(uint64_t *)(frame + 0x3700) = 0x101d332d8;  /* 0x100b629fc */
    *(uint64_t *)(frame + 0x36f0) = 0x101c73840;  /* 0x100b62a00 */
    *(uint64_t *)(frame + 0x6ec) = 0xa3f2;  /* 0x100b62a08 */
    *(uint64_t *)(frame + 0x36e0) = 0x101d332e8;  /* 0x100b62a14 */
    *(uint64_t *)(frame + 0x36d0) = 0x101d332f8;  /* 0x100b62a20 */
    *(uint64_t *)(frame + 0x36c0) = 0x101c73840;  /* 0x100b62a24 */
    *(uint64_t *)(frame + 0x6bc) = 0xa3f5;  /* 0x100b62a2c */
    *(uint64_t *)(frame + 0x36b0) = 0x101d33308;  /* 0x100b62a38 */
    *(uint64_t *)(frame + 0x36a0) = 0x101d33318;  /* 0x100b62a44 */
    *(uint64_t *)(frame + 0x3690) = 0x101d33328;  /* 0x100b62a50 */
    *(uint64_t *)(frame + 0x3680) = 0x101c73840;  /* 0x100b62a54 */
    *(uint64_t *)(frame + 0x67c) = 0xa3fa;  /* 0x100b62a5c */
    *(uint64_t *)(frame + 0x3670) = 0x101d33338;  /* 0x100b62a68 */
    *(uint64_t *)(frame + 0x3660) = 0x101d33348;  /* 0x100b62a74 */
    *(uint64_t *)(frame + 0x3650) = 0x101c73840;  /* 0x100b62a78 */
    *(uint64_t *)(frame + 0x364c) = 0xa6cd;  /* 0x100b62a80 */
    *(uint64_t *)(frame + 0x3640) = 0x101d33358;  /* 0x100b62a8c */
    *(uint64_t *)(frame + 0x3630) = 0x101d33368;  /* 0x100b62a98 */
    *(uint64_t *)(frame + 0x3620) = 0x101c73840;  /* 0x100b62a9c */
    *(uint64_t *)(frame + 0x361c) = 0xa400;  /* 0x100b62aa4 */
    *(uint64_t *)(frame + 0x3610) = 0x101d33378;  /* 0x100b62ab0 */
    *(uint64_t *)(frame + 0x3600) = 0x101d33388;  /* 0x100b62abc */
    *(uint64_t *)(frame + 0x35f0) = 0x101d33398;  /* 0x100b62ac8 */
    *(uint64_t *)(frame + 0x35e0) = 0x101d333a8;  /* 0x100b62ad4 */
    *(uint64_t *)(frame + 0x35d0) = 0x101c73840;  /* 0x100b62ae8 */
    *(uint64_t *)(frame + 0x35cc) = 0xa406;  /* 0x100b62af0 */
    *(uint64_t *)(frame + 0x35c0) = 0x101c73840;  /* 0x100b62af4 */
    *(uint64_t *)(frame + 0x35bc) = 0xa407;  /* 0x100b62afc */
    *(uint64_t *)(frame + 0x35b0) = 0x101d333b8;  /* 0x100b62b08 */
    *(uint64_t *)(frame + 0x35a0) = 0x101d333c8;  /* 0x100b62b14 */
    *(uint64_t *)(frame + 0x3590) = 0x101d333d8;  /* 0x100b62b20 */
    *(uint64_t *)(frame + 0x3580) = 0x101d333e8;  /* 0x100b62b2c */
    *(uint64_t *)(frame + 0x3570) = 0x101c73840;  /* 0x100b62b30 */
    *(uint64_t *)(frame + 0x356c) = 0xa40d;  /* 0x100b62b38 */
    *(uint64_t *)(frame + 0x3560) = 0x101c73840;  /* 0x100b62b3c */
    *(uint64_t *)(frame + 0x355c) = 0xa40e;  /* 0x100b62b44 */
    *(uint64_t *)(frame + 0x3550) = 0x101d333f8;  /* 0x100b62b50 */
    *(uint64_t *)(frame + 0x3540) = 0x101d33408;  /* 0x100b62b5c */
    *(uint64_t *)(frame + 0x3530) = 0x101c73840;  /* 0x100b62b60 */
    *(uint64_t *)(frame + 0x352c) = 0xa412;  /* 0x100b62b68 */
    *(uint64_t *)(frame + 0x3520) = 0x101d33418;  /* 0x100b62b74 */
    *(uint64_t *)(frame + 0x3510) = 0x101d33428;  /* 0x100b62b80 */
    *(uint64_t *)(frame + 0x3500) = 0x101d33438;  /* 0x100b62b8c */
    *(uint64_t *)(frame + 0x34f0) = 0x101d33448;  /* 0x100b62b98 */
    *(uint64_t *)(frame + 0x34e0) = 0x101d33458;  /* 0x100b62ba4 */
    *(uint64_t *)(frame + 0x34d0) = 0x101c73840;  /* 0x100b62ba8 */
    *(uint64_t *)(frame + 0x34cc) = 0xa419;  /* 0x100b62bb0 */
    *(uint64_t *)(frame + 0x34c0) = 0x101d33468;  /* 0x100b62bbc */
    *(uint64_t *)(frame + 0x34b0) = 0x101d33478;  /* 0x100b62bc8 */
    *(uint64_t *)(frame + 0x34a0) = 0x101d33488;  /* 0x100b62bd4 */
    *(uint64_t *)(frame + 0x3490) = 0x101c73840;  /* 0x100b62bd8 */
    *(uint64_t *)(frame + 0x348c) = 0xa41d;  /* 0x100b62be0 */
    *(uint64_t *)(frame + 0x3480) = 0x101c73840;  /* 0x100b62be4 */
    *(uint64_t *)(frame + 0x347c) = 0xa6cd;  /* 0x100b62be8 */
    *(uint64_t *)(frame + 0x3470) = 0x101c73840;  /* 0x100b62bec */
    *(uint64_t *)(frame + 0x346c) = 0xa41f;  /* 0x100b62bfc */
    *(uint64_t *)(frame + 0x3460) = 0x101d33498;  /* 0x100b62c00 */
    *(uint64_t *)(frame + 0x3450) = 0x101d334a8;  /* 0x100b62c0c */
    *(uint64_t *)(frame + 0x3440) = 0x101c73840;  /* 0x100b62c10 */
    *(uint64_t *)(frame + 0x343c) = 0xa422;  /* 0x100b62c18 */
    *(uint64_t *)(frame + 0x3430) = 0x101c73840;  /* 0x100b62c1c */
    *(uint64_t *)(frame + 0x342c) = 0xa6cd;  /* 0x100b62c20 */
    *(uint64_t *)(frame + 0x3420) = 0x101c73840;  /* 0x100b62c24 */
    *(uint64_t *)(frame + 0x341c) = 0xa424;  /* 0x100b62c2c */
    *(uint64_t *)(frame + 0x3410) = 0x101c73840;  /* 0x100b62c30 */
    *(uint64_t *)(frame + 0x340c) = 0xa6c7;  /* 0x100b62c38 */
    *(uint64_t *)(frame + 0x3400) = 0x101c73840;  /* 0x100b62c3c */
    *(uint64_t *)(frame + 0x33fc) = 0xa426;  /* 0x100b62c44 */
    *(uint64_t *)(frame + 0x33f0) = 0x101c73840;  /* 0x100b62c48 */
    *(uint64_t *)(frame + 0x33ec) = 0xa427;  /* 0x100b62c50 */
    *(uint64_t *)(frame + 0x33e0) = 0x101d334b8;  /* 0x100b62c5c */
    *(uint64_t *)(frame + 0x33d0) = 0x101d334c8;  /* 0x100b62c68 */
    *(uint64_t *)(frame + 0x33c0) = 0x101d334d8;  /* 0x100b62c74 */
    *(uint64_t *)(frame + 0x33b0) = 0x101d334e8;  /* 0x100b62c80 */
    *(uint64_t *)(frame + 0x33a0) = 0x101d334f8;  /* 0x100b62c8c */
    *(uint64_t *)(frame + 0x3390) = 0x101c73840;  /* 0x100b62c90 */
    *(uint64_t *)(frame + 0x338c) = 0xa42d;  /* 0x100b62c98 */
    *(uint64_t *)(frame + 0x3380) = 0x101d33508;  /* 0x100b62ca4 */
    *(uint64_t *)(frame + 0x3370) = 0x101d33518;  /* 0x100b62cb0 */
    *(uint64_t *)(frame + 0x3360) = 0x101c73840;  /* 0x100b62cb4 */
    *(uint64_t *)(frame + 0x335c) = 0xa436;  /* 0x100b62cbc */
    *(uint64_t *)(frame + 0x3350) = 0x101d33528;  /* 0x100b62cc8 */
    *(uint64_t *)(frame + 0x3340) = 0x101d33538;  /* 0x100b62cd4 */
    *(uint64_t *)(frame + 0x3330) = 0x101c73840;  /* 0x100b62cd8 */
    *(uint64_t *)(frame + 0x332c) = 0xa433;  /* 0x100b62ce0 */
    *(uint64_t *)(frame + 0x3320) = 0x101d33548;  /* 0x100b62cec */
    *(uint64_t *)(frame + 0x3310) = 0x101d33558;  /* 0x100b62cf8 */
    *(uint64_t *)(frame + 0x3300) = 0x101c73840;  /* 0x100b62cfc */
    *(uint64_t *)(frame + 0x32fc) = 0xa436;  /* 0x100b62d00 */
    *(uint64_t *)(frame + 0x32f0) = 0x101d33568;  /* 0x100b62d0c */
    *(uint64_t *)(frame + 0x32e0) = 0x101d33578;  /* 0x100b62d18 */
    *(uint64_t *)(frame + 0x32d0) = 0x101c73840;  /* 0x100b62d1c */
    *(uint64_t *)(frame + 0x32cc) = 0xa439;  /* 0x100b62d24 */
    *(uint64_t *)(frame + 0x32c0) = 0x101d33588;  /* 0x100b62d30 */
    *(uint64_t *)(frame + 0x32b0) = 0x101d33598;  /* 0x100b62d3c */
    *(uint64_t *)(frame + 0x32a0) = 0x101c73840;  /* 0x100b62d40 */
    *(uint64_t *)(frame + 0x329c) = 0xa43c;  /* 0x100b62d48 */
    *(uint64_t *)(frame + 0x3290) = 0x101d335a8;  /* 0x100b62d54 */
    *(uint64_t *)(frame + 0x3280) = 0x101d335b8;  /* 0x100b62d60 */
    *(uint64_t *)(frame + 0x3270) = 0x101d335c8;  /* 0x100b62d6c */
    *(uint64_t *)(frame + 0x3260) = 0x101d335d8;  /* 0x100b62d78 */
    *(uint64_t *)(frame + 0x3250) = 0x101c73840;  /* 0x100b62d7c */
    *(uint64_t *)(frame + 0x324c) = 0xa442;  /* 0x100b62d84 */
    *(uint64_t *)(frame + 0x3240) = 0x101d335e8;  /* 0x100b62d90 */
    *(uint64_t *)(frame + 0x3230) = 0x101d335f8;  /* 0x100b62d9c */
    *(uint64_t *)(frame + 0x3220) = 0x101c73840;  /* 0x100b62da0 */
    *(uint64_t *)(frame + 0x321c) = 0xa445;  /* 0x100b62da8 */
    *(uint64_t *)(frame + 0x3210) = 0x101d33608;  /* 0x100b62db4 */
    *(uint64_t *)(frame + 0x3200) = 0x101d33618;  /* 0x100b62dc0 */
    *(uint64_t *)(frame + 0x31f0) = 0x101d33628;  /* 0x100b62dcc */
    *(uint64_t *)(frame + 0x31e0) = 0x101d33638;  /* 0x100b62dd8 */
    *(uint64_t *)(frame + 0x31d0) = 0x101d33648;  /* 0x100b62de4 */
    *(uint64_t *)(frame + 0x31c0) = 0x101c73840;  /* 0x100b62de8 */
    *(uint64_t *)(frame + 0x31bc) = 0xa44c;  /* 0x100b62df0 */
    *(uint64_t *)(frame + 0x31b0) = 0x101d33658;  /* 0x100b62dfc */
    *(uint64_t *)(frame + 0x31a0) = 0x101d33668;  /* 0x100b62e08 */
    *(uint64_t *)(frame + 0x3190) = 0x101d33678;  /* 0x100b62e14 */
    *(uint64_t *)(frame + 0x3180) = 0x101c73840;  /* 0x100b62e18 */
    *(uint64_t *)(frame + 0x317c) = 0xa450;  /* 0x100b62e20 */
    *(uint64_t *)(frame + 0x3170) = 0x101d33688;  /* 0x100b62e2c */
    *(uint64_t *)(frame + 0x3160) = 0x101d33698;  /* 0x100b62e38 */
    *(uint64_t *)(frame + 0x3150) = 0x101c73840;  /* 0x100b62e3c */
    *(uint64_t *)(frame + 0x314c) = 0xa6c7;  /* 0x100b62e40 */
    *(uint64_t *)(frame + 0x3140) = 0x101c73840;  /* 0x100b62e44 */
    *(uint64_t *)(frame + 0x313c) = 0xa454;  /* 0x100b62e54 */
    *(uint64_t *)(frame + 0x3130) = 0x101d336a8;  /* 0x100b62e58 */
    *(uint64_t *)(frame + 0x3120) = 0x101d336b8;  /* 0x100b62e64 */
    *(uint64_t *)(frame + 0x3110) = 0x101c73840;  /* 0x100b62e68 */
    *(uint64_t *)(frame + 0x310c) = 0xa6c3;  /* 0x100b62e70 */
    *(uint64_t *)(frame + 0x3100) = 0x101d336c8;  /* 0x100b62e84 */
    *(uint64_t *)(frame + 0x30f0) = 0x101d336d8;  /* 0x100b62e88 */
    *(uint64_t *)(frame + 0x30e0) = 0x101c73840;  /* 0x100b62e8c */
    *(uint64_t *)(frame + 0x30dc) = 0xa45a;  /* 0x100b62e9c */
    *(uint64_t *)(frame + 0x30d0) = 0x101d336e8;  /* 0x100b62ea0 */
    *(uint64_t *)(frame + 0x30c0) = 0x101d336f8;  /* 0x100b62eac */
    *(uint64_t *)(frame + 0x30b0) = 0x101c73840;  /* 0x100b62eb0 */
    *(uint64_t *)(frame + 0x30ac) = 0xa45d;  /* 0x100b62eb8 */
    *(uint64_t *)(frame + 0x30a0) = 0x101d33708;  /* 0x100b62ecc */
    *(uint64_t *)(frame + 0x3090) = 0x101d33718;  /* 0x100b62ed0 */
    *(uint64_t *)(frame + 0x3080) = 0x101c73840;  /* 0x100b62ed4 */
    *(uint64_t *)(frame + 0x307c) = 0xa461;  /* 0x100b62edc */
    *(uint64_t *)(frame + 0x3070) = 0x101c73840;  /* 0x100b62ee0 */
    *(uint64_t *)(frame + 0x306c) = 0xa462;  /* 0x100b62ee8 */
    *(uint64_t *)(frame + 0x3060) = 0x101d33728;  /* 0x100b62efc */
    *(uint64_t *)(frame + 0x3050) = 0x101d33738;  /* 0x100b62f00 */
    *(uint64_t *)(frame + 0x3040) = 0x101d33748;  /* 0x100b62f14 */
    *(uint64_t *)(frame + 0x3030) = 0x101d33758;  /* 0x100b62f18 */
    *(uint64_t *)(frame + 0x3020) = 0x101c73840;  /* 0x100b62f1c */
    *(uint64_t *)(frame + 0x301c) = 0xa468;  /* 0x100b62f2c */
    *(uint64_t *)(frame + 0x3010) = 0x101d33768;  /* 0x100b62f30 */
    *(uint64_t *)(frame + 0x3000) = 0x101d33778;  /* 0x100b62f3c */
    *(uint64_t *)(frame + 0x2ff0) = 0x101c73840;  /* 0x100b62f40 */
    *(uint64_t *)(frame + 0x2fec) = 0xa46b;  /* 0x100b62f48 */
    *(uint64_t *)(frame + 0x2fe0) = 0x101d33788;  /* 0x100b62f5c */
    *(uint64_t *)(frame + 0x2fd0) = 0x101d33798;  /* 0x100b62f60 */
    *(uint64_t *)(frame + 0x2fc0) = 0x101d337a8;  /* 0x100b62f74 */
    *(uint64_t *)(frame + 0x2fb0) = 0x101d337b8;  /* 0x100b62f78 */
    *(uint64_t *)(frame + 0x2fa0) = 0x101c73840;  /* 0x100b62f7c */
    *(uint64_t *)(frame + 0x2f9c) = 0xa471;  /* 0x100b62f84 */
    *(uint64_t *)(frame + 0x2f90) = 0x101c73840;  /* 0x100b62f88 */
    *(uint64_t *)(frame + 0x2f8c) = 0xa472;  /* 0x100b62f90 */
    *(uint64_t *)(frame + 0x2f80) = 0x101c73840;  /* 0x100b62f94 */
    *(uint64_t *)(frame + 0x2f7c) = 0xa474;  /* 0x100b62fa4 */
    *(uint64_t *)(frame + 0x2f70) = 0x101d337c8;  /* 0x100b62fa8 */
    *(uint64_t *)(frame + 0x2f60) = 0x101d337d8;  /* 0x100b62fb4 */
    *(uint64_t *)(frame + 0x2f50) = 0x101c73840;  /* 0x100b62fb8 */
    *(uint64_t *)(frame + 0x2f4c) = 0xa477;  /* 0x100b62fc0 */
    *(uint64_t *)(frame + 0x2f40) = 0x101d337e8;  /* 0x100b62fd4 */
    *(uint64_t *)(frame + 0x2f30) = 0x101d337f8;  /* 0x100b62fd8 */
    *(uint64_t *)(frame + 0x2f20) = 0x101d33808;  /* 0x100b62fec */
    *(uint64_t *)(frame + 0x2f10) = 0x101d33818;  /* 0x100b62ff0 */
    *(uint64_t *)(frame + 0x2f00) = 0x101c73840;  /* 0x100b62ff4 */
    *(uint64_t *)(frame + 0x2efc) = 0xa47d;  /* 0x100b63004 */
    *(uint64_t *)(frame + 0x2ef0) = 0x101d33828;  /* 0x100b63008 */
    *(uint64_t *)(frame + 0x2ee0) = 0x101d33838;  /* 0x100b6301c */
    *(uint64_t *)(frame + 0x2ed0) = 0x101d33848;  /* 0x100b63020 */
    *(uint64_t *)(frame + 0x2ec0) = 0x101d33858;  /* 0x100b6302c */
    *(uint64_t *)(frame + 0x2eb0) = 0x101c73840;  /* 0x100b63030 */
    *(uint64_t *)(frame + 0x2eac) = 0xa483;  /* 0x100b63038 */
    *(uint64_t *)(frame + 0x2ea0) = 0x101d33868;  /* 0x100b6304c */
    *(uint64_t *)(frame + 0x2e90) = 0x101d33878;  /* 0x100b63050 */
    *(uint64_t *)(frame + 0x2e80) = 0x101d33888;  /* 0x100b6305c */
    *(uint64_t *)(frame + 0x2e70) = 0x101c73840;  /* 0x100b63060 */
    *(uint64_t *)(frame + 0x2e6c) = 0xa487;  /* 0x100b63068 */
    *(uint64_t *)(frame + 0x2e60) = 0x101d33898;  /* 0x100b6307c */
    *(uint64_t *)(frame + 0x2e50) = 0x101d338a8;  /* 0x100b63080 */
    *(uint64_t *)(frame + 0x2e40) = 0x101c73840;  /* 0x100b63084 */
    *(uint64_t *)(frame + 0x2e3c) = 0xa6c3;  /* 0x100b63088 */
    *(uint64_t *)(frame + 0x2e30) = 0x101c73840;  /* 0x100b6308c */
    *(uint64_t *)(frame + 0x2e2c) = 0xa48b;  /* 0x100b63094 */
    *(uint64_t *)(frame + 0x2e20) = 0x101c73840;  /* 0x100b63098 */
    *(uint64_t *)(frame + 0x2e1c) = 0xa493;  /* 0x100b630a0 */
    *(uint64_t *)(frame + 0x2e10) = 0x101c73840;  /* 0x100b630a4 */
    *(uint64_t *)(frame + 0x2e0c) = 0xa48d;  /* 0x100b630ac */
    *(uint64_t *)(frame + 0x2e00) = 0x101d338b8;  /* 0x100b630b8 */
    *(uint64_t *)(frame + 0x2df0) = 0x101d338c8;  /* 0x100b630c4 */
    *(uint64_t *)(frame + 0x2de0) = 0x101c73840;  /* 0x100b630c8 */
    *(uint64_t *)(frame + 0x2ddc) = 0xa490;  /* 0x100b630d0 */
    *(uint64_t *)(frame + 0x2dd0) = 0x101d338d8;  /* 0x100b630dc */
    *(uint64_t *)(frame + 0x2dc0) = 0x101d338e8;  /* 0x100b630e8 */
    *(uint64_t *)(frame + 0x2db0) = 0x101c73840;  /* 0x100b630ec */
    *(uint64_t *)(frame + 0x2dac) = 0xa493;  /* 0x100b630f0 */
    *(uint64_t *)(frame + 0x2da0) = 0x101d338f8;  /* 0x100b630fc */
    *(uint64_t *)(frame + 0x2d90) = 0x101d33908;  /* 0x100b63108 */
    *(uint64_t *)(frame + 0x2d80) = 0x101c73840;  /* 0x100b6310c */
    *(uint64_t *)(frame + 0x2d7c) = 0xa6c3;  /* 0x100b63110 */
    *(uint64_t *)(frame + 0x2d70) = 0x101c73840;  /* 0x100b63114 */
    *(uint64_t *)(frame + 0x2d6c) = 0xa497;  /* 0x100b6311c */
    *(uint64_t *)(frame + 0x2d60) = 0x101c73840;  /* 0x100b63120 */
    *(uint64_t *)(frame + 0x2d5c) = 0xa6bd;  /* 0x100b63128 */
    *(uint64_t *)(frame + 0x2d50) = 0x101c73840;  /* 0x100b6312c */
    *(uint64_t *)(frame + 0x2d4c) = 0xa499;  /* 0x100b6313c */
    *(uint64_t *)(frame + 0x2d40) = 0x101d33918;  /* 0x100b63140 */
    *(uint64_t *)(frame + 0x2d30) = 0x101d33928;  /* 0x100b6314c */
    *(uint64_t *)(frame + 0x2d20) = 0x101c73840;  /* 0x100b63150 */
    *(uint64_t *)(frame + 0x2d1c) = 0xa6bc;  /* 0x100b63158 */
    *(uint64_t *)(frame + 0x2d10) = 0x101d33938;  /* 0x100b6316c */
    *(uint64_t *)(frame + 0x2d00) = 0x101d33948;  /* 0x100b63170 */
    *(uint64_t *)(frame + 0x2cf0) = 0x101d33958;  /* 0x100b63184 */
    *(uint64_t *)(frame + 0x2ce0) = 0x101d33968;  /* 0x100b63188 */
    *(uint64_t *)(frame + 0x2cd0) = 0x101c73840;  /* 0x100b6318c */
    *(uint64_t *)(frame + 0x2ccc) = 0xa4a2;  /* 0x100b6319c */
    *(uint64_t *)(frame + 0x2cc0) = 0x101d33978;  /* 0x100b631a0 */
    *(uint64_t *)(frame + 0x2cb0) = 0x101d33988;  /* 0x100b631b4 */
    *(uint64_t *)(frame + 0x2ca0) = 0x101d33998;  /* 0x100b631b8 */
    *(uint64_t *)(frame + 0x2c90) = 0x101d339a8;  /* 0x100b631cc */
    *(uint64_t *)(frame + 0x2c80) = 0x101d339b8;  /* 0x100b631d0 */
    *(uint64_t *)(frame + 0x2c70) = 0x101c73840;  /* 0x100b631d4 */
    *(uint64_t *)(frame + 0x2c6c) = 0xa4a9;  /* 0x100b631e4 */
    *(uint64_t *)(frame + 0x2c60) = 0x101d339c8;  /* 0x100b631e8 */
    *(uint64_t *)(frame + 0x2c50) = 0x101d339d8;  /* 0x100b631fc */
    *(uint64_t *)(frame + 0x2c40) = 0x101d339e8;  /* 0x100b63200 */
    *(uint64_t *)(frame + 0x2c30) = 0x101d339f8;  /* 0x100b6320c */
    *(uint64_t *)(frame + 0x2c20) = 0x101c73840;  /* 0x100b63210 */
    *(uint64_t *)(frame + 0x2c1c) = 0xa4b0;  /* 0x100b63218 */
    *(uint64_t *)(frame + 0x2c10) = 0x101c73840;  /* 0x100b6321c */
    *(uint64_t *)(frame + 0x2c0c) = 0xa4b1;  /* 0x100b6322c */
    *(uint64_t *)(frame + 0x2c00) = 0x101d33a08;  /* 0x100b63230 */
    *(uint64_t *)(frame + 0x2bf0) = 0x101d33a18;  /* 0x100b6323c */
    *(uint64_t *)(frame + 0x2be0) = 0x101c73840;  /* 0x100b63240 */
    *(uint64_t *)(frame + 0x2bdc) = 0xa4b5;  /* 0x100b63248 */
    *(uint64_t *)(frame + 0x2bd0) = 0x101d33a28;  /* 0x100b6325c */
    *(uint64_t *)(frame + 0x2bc0) = 0x101d33a38;  /* 0x100b63260 */
    *(uint64_t *)(frame + 0x2bb0) = 0x101c73840;  /* 0x100b63274 */
    *(uint64_t *)(frame + 0x28f0) = 0x101d33bd8;  /* 0x100b6328c */
    *(uint64_t *)(frame + 0x28e0) = 0x101d33be8;  /* 0x100b63298 */
    *(uint64_t *)(frame + 0x28d0) = 0x101c73840;  /* 0x100b6329c */
    *(uint64_t *)(frame + 0x28cc) = 0xa6b3;  /* 0x100b632a0 */
    *(uint64_t *)(frame + 0x2910) = 0x101c73840;  /* 0x100b632a4 */
    *(uint64_t *)(frame + 0x290c) = 0xa4e6;  /* 0x100b632ac */
    *(uint64_t *)(frame + 0x2900) = 0x101c73840;  /* 0x100b632b0 */
    *(uint64_t *)(frame + 0x28fc) = 0xa4e7;  /* 0x100b632b8 */
    *(uint64_t *)(frame + 0x299c) = 0xa6bc;  /* 0x100b632bc */
    *(uint64_t *)(frame + 0x2930) = 0x101d33bc8;  /* 0x100b632c8 */
    *(uint64_t *)(frame + 0x2920) = 0x101c73840;  /* 0x100b632cc */
    *(uint64_t *)(frame + 0x291c) = 0xa6b3;  /* 0x100b632d0 */
    *(uint64_t *)(frame + 0x2950) = 0x101c73840;  /* 0x100b632d4 */
    *(uint64_t *)(frame + 0x294c) = 0xa4e2;  /* 0x100b632dc */
    *(uint64_t *)(frame + 0x2940) = 0x101d33bb8;  /* 0x100b632e8 */
    *(uint64_t *)(frame + 0x2970) = 0x101d33ba8;  /* 0x100b632f4 */
    *(uint64_t *)(frame + 0x2960) = 0x101c73840;  /* 0x100b632f8 */
    *(uint64_t *)(frame + 0x295c) = 0xa6b6;  /* 0x100b63300 */
    *(uint64_t *)(frame + 0x2990) = 0x101c73840;  /* 0x100b63304 */
    *(uint64_t *)(frame + 0x298c) = 0xa4de;  /* 0x100b6330c */
    *(uint64_t *)(frame + 0x2980) = 0x101d33b98;  /* 0x100b63318 */
    *(uint64_t *)(frame + 0x29b0) = 0x101c73840;  /* 0x100b63324 */
    *(uint64_t *)(frame + 0x29ac) = 0xa4dc;  /* 0x100b6332c */
    *(uint64_t *)(frame + 0x29a0) = 0x101c73840;  /* 0x100b63330 */
    *(uint64_t *)(frame + 0x2a20) = 0x101d33b58;  /* 0x100b63334 */
    *(uint64_t *)(frame + 0x29d0) = 0x101d33b88;  /* 0x100b63340 */
    *(uint64_t *)(frame + 0x29c0) = 0x101c73840;  /* 0x100b63344 */
    *(uint64_t *)(frame + 0x29bc) = 0xa6bc;  /* 0x100b63348 */
    *(uint64_t *)(frame + 0x29f0) = 0x101c73840;  /* 0x100b6334c */
    *(uint64_t *)(frame + 0x29ec) = 0xa4d8;  /* 0x100b63354 */
    *(uint64_t *)(frame + 0x29e0) = 0x101d33b78;  /* 0x100b63360 */
    *(uint64_t *)(frame + 0x2a10) = 0x101d33b68;  /* 0x100b6336c */
    *(uint64_t *)(frame + 0x2a00) = 0x101c73840;  /* 0x100b63370 */
    *(uint64_t *)(frame + 0x29fc) = 0xa4f8;  /* 0x100b63378 */
    *(uint64_t *)(frame + 0x2a5c) = 0xa4d1;  /* 0x100b63384 */
    *(uint64_t *)(frame + 0x2a30) = 0x101c73840;  /* 0x100b63388 */
    *(uint64_t *)(frame + 0x2a2c) = 0xa4d4;  /* 0x100b63390 */
    *(uint64_t *)(frame + 0x2a50) = 0x101d33b38;  /* 0x100b6339c */
    *(uint64_t *)(frame + 0x2a40) = 0x101d33b48;  /* 0x100b633a8 */
    *(uint64_t *)(frame + 0x2a70) = 0x101d33b28;  /* 0x100b633bc */
    *(uint64_t *)(frame + 0x2a60) = 0x101c73840;  /* 0x100b633c0 */
    *(uint64_t *)(frame + 0x2bac) = 0xa4b9;  /* 0x100b633c4 */
    *(uint64_t *)(frame + 0x2a8c) = 0xa4cd;  /* 0x100b633cc */
    *(uint64_t *)(frame + 0x2a80) = 0x101d33b18;  /* 0x100b633d8 */
    *(uint64_t *)(frame + 0x2b00) = 0x101d33ab8;  /* 0x100b633dc */
    *(uint64_t *)(frame + 0x2ab0) = 0x101d33af8;  /* 0x100b633e0 */
    *(uint64_t *)(frame + 0x2aa0) = 0x101d33b08;  /* 0x100b633ec */
    *(uint64_t *)(frame + 0x2a90) = 0x101c73840;  /* 0x100b633f0 */
    *(uint64_t *)(frame + 0x2af0) = 0x101d33ac8;  /* 0x100b633fc */
    *(uint64_t *)(frame + 0x2ac0) = 0x101c73840;  /* 0x100b63400 */
    *(uint64_t *)(frame + 0x2abc) = 0xa4ca;  /* 0x100b63408 */
    *(uint64_t *)(frame + 0x2ae0) = 0x101d33ad8;  /* 0x100b63414 */
    *(uint64_t *)(frame + 0x2ad0) = 0x101d33ae8;  /* 0x100b63420 */
    *(uint64_t *)(frame + 0x2ba0) = 0x101c73840;  /* 0x100b63424 */
    *(uint64_t *)(frame + 0x2b3c) = 0xa4c0;  /* 0x100b6342c */
    *(uint64_t *)(frame + 0x2b10) = 0x101c73840;  /* 0x100b63430 */
    *(uint64_t *)(frame + 0x2b0c) = 0xa4c4;  /* 0x100b63438 */
    *(uint64_t *)(frame + 0x2b30) = 0x101d33a98;  /* 0x100b63444 */
    *(uint64_t *)(frame + 0x2b20) = 0x101d33aa8;  /* 0x100b63450 */
    *(uint64_t *)(frame + 0x2b80) = 0x101d33a58;  /* 0x100b63458 */
    *(uint64_t *)(frame + 0x2b50) = 0x101d33a88;  /* 0x100b63464 */
    *(uint64_t *)(frame + 0x2b40) = 0x101c73840;  /* 0x100b63468 */
    *(uint64_t *)(frame + 0x2b70) = 0x101d33a68;  /* 0x100b63474 */
    *(uint64_t *)(frame + 0x2b60) = 0x101d33a78;  /* 0x100b63480 */
    *(uint64_t *)(frame + 0x2b9c) = 0xa4ba;  /* 0x100b63484 */
    *(uint64_t *)(frame + 0x2b90) = 0x101d33a48;  /* 0x100b63488 */
    *(uint64_t *)(frame + 0x28c0) = 0x101c73840;  /* 0x100b6348c */
    *(uint64_t *)(frame + 0x28bc) = 0xa4eb;  /* 0x100b6349c */
    *(uint64_t *)(frame + 0x28b0) = 0x101d33bf8;  /* 0x100b634a0 */
    *(uint64_t *)(frame + 0x28a0) = 0x101d33c08;  /* 0x100b634ac */
    *(uint64_t *)(frame + 0x2890) = 0x101c73840;  /* 0x100b634b0 */
    *(uint64_t *)(frame + 0x288c) = 0xa4f5;  /* 0x100b634b8 */
    *(uint64_t *)(frame + 0x2880) = 0x101c73840;  /* 0x100b634bc */
    *(uint64_t *)(frame + 0x287c) = 0xa4ef;  /* 0x100b634cc */
    *(uint64_t *)(frame + 0x2870) = 0x101d33c18;  /* 0x100b634d0 */
    *(uint64_t *)(frame + 0x2860) = 0x101d33c28;  /* 0x100b634dc */
    *(uint64_t *)(frame + 0x2850) = 0x101c73840;  /* 0x100b634e0 */
    *(uint64_t *)(frame + 0x284c) = 0xa4f2;  /* 0x100b634e8 */
    *(uint64_t *)(frame + 0x2840) = 0x101d33c38;  /* 0x100b634fc */
    *(uint64_t *)(frame + 0x2830) = 0x101d33c48;  /* 0x100b63500 */
    *(uint64_t *)(frame + 0x2820) = 0x101c73840;  /* 0x100b63504 */
    *(uint64_t *)(frame + 0x281c) = 0xa4f5;  /* 0x100b63508 */
    *(uint64_t *)(frame + 0x2810) = 0x101d33c58;  /* 0x100b63514 */
    *(uint64_t *)(frame + 0x2800) = 0x101d33c68;  /* 0x100b63520 */
    *(uint64_t *)(frame + 0x27f0) = 0x101c73840;  /* 0x100b63524 */
    *(uint64_t *)(frame + 0x27ec) = 0xa6b3;  /* 0x100b63528 */
    *(uint64_t *)(frame + 0x27e0) = 0x101d33c78;  /* 0x100b63534 */
    *(uint64_t *)(frame + 0x27d0) = 0x101d33c88;  /* 0x100b63540 */
    *(uint64_t *)(frame + 0x27c0) = 0x101d33c98;  /* 0x100b6354c */
    *(uint64_t *)(frame + 0x27b0) = 0x101d33ca8;  /* 0x100b63558 */
    *(uint64_t *)(frame + 0x27a0) = 0x101c73840;  /* 0x100b6355c */
    *(uint64_t *)(frame + 0x279c) = 0xa4fe;  /* 0x100b63564 */
    *(uint64_t *)(frame + 0x2790) = 0x101d33cb8;  /* 0x100b63570 */
    *(uint64_t *)(frame + 0x2780) = 0x101d33cc8;  /* 0x100b6357c */
    *(uint64_t *)(frame + 0x2770) = 0x101c73840;  /* 0x100b63580 */
    *(uint64_t *)(frame + 0x276c) = 0xa501;  /* 0x100b63588 */
    *(uint64_t *)(frame + 0x2760) = 0x101d33cd8;  /* 0x100b63594 */
    *(uint64_t *)(frame + 0x2750) = 0x101d33ce8;  /* 0x100b635a0 */
    *(uint64_t *)(frame + 0x2740) = 0x101c73840;  /* 0x100b635a4 */
    *(uint64_t *)(frame + 0x273c) = 0xa505;  /* 0x100b635ac */
    *(uint64_t *)(frame + 0x2730) = 0x101d33cf8;  /* 0x100b635b8 */
    *(uint64_t *)(frame + 0x2720) = 0x101d33d08;  /* 0x100b635c4 */
    *(uint64_t *)(frame + 0x2710) = 0x101c73840;  /* 0x100b635c8 */
    *(uint64_t *)(frame + 0x270c) = 0xa509;  /* 0x100b635d0 */
    *(uint64_t *)(frame + 0x2700) = 0x101d33d18;  /* 0x100b635dc */
    *(uint64_t *)(frame + 0x26f0) = 0x101d33d28;  /* 0x100b635e8 */
    *(uint64_t *)(frame + 0x26e0) = 0x101c73840;  /* 0x100b635ec */
    *(uint64_t *)(frame + 0x26dc) = 0xa50c;  /* 0x100b635f4 */
    *(uint64_t *)(frame + 0x26d0) = 0x101d33d38;  /* 0x100b63600 */
    *(uint64_t *)(frame + 0x26c0) = 0x101d33d48;  /* 0x100b6360c */
    *(uint64_t *)(frame + 0x26b0) = 0x101d33d58;  /* 0x100b63618 */
    *(uint64_t *)(frame + 0x26a0) = 0x101d33d68;  /* 0x100b63624 */
    *(uint64_t *)(frame + 0x2690) = 0x101c73840;  /* 0x100b63628 */
    *(uint64_t *)(frame + 0x268c) = 0xa512;  /* 0x100b63630 */
    *(uint64_t *)(frame + 0x2680) = 0x101d33d78;  /* 0x100b6363c */
    *(uint64_t *)(frame + 0x2670) = 0x101d33d88;  /* 0x100b63648 */
    *(uint64_t *)(frame + 0x2660) = 0x101c73840;  /* 0x100b6364c */
    *(uint64_t *)(frame + 0x265c) = 0xa515;  /* 0x100b63654 */
    *(uint64_t *)(frame + 0x2650) = 0x101d33d98;  /* 0x100b63660 */
    *(uint64_t *)(frame + 0x2640) = 0x101d33da8;  /* 0x100b6366c */
    *(uint64_t *)(frame + 0x2630) = 0x101d33db8;  /* 0x100b63678 */
    *(uint64_t *)(frame + 0x2620) = 0x101d33dc8;  /* 0x100b63684 */
    *(uint64_t *)(frame + 0x2610) = 0x101c73840;  /* 0x100b63688 */
    *(uint64_t *)(frame + 0x260c) = 0xa51b;  /* 0x100b63690 */
    *(uint64_t *)(frame + 0x2600) = 0x101c73840;  /* 0x100b63694 */
    *(uint64_t *)(frame + 0x25fc) = 0xa51c;  /* 0x100b6369c */
    *(uint64_t *)(frame + 0x25f0) = 0x101d33dd8;  /* 0x100b636a8 */
    *(uint64_t *)(frame + 0x25e0) = 0x101d33de8;  /* 0x100b636b4 */
    *(uint64_t *)(frame + 0x25d0) = 0x101d33df8;  /* 0x100b636c0 */
    *(uint64_t *)(frame + 0x25c0) = 0x101d33e08;  /* 0x100b636cc */
    *(uint64_t *)(frame + 0x25b0) = 0x101d33e18;  /* 0x100b636d8 */
    *(uint64_t *)(frame + 0x25a0) = 0x101c73840;  /* 0x100b636dc */
    *(uint64_t *)(frame + 0x259c) = 0xa523;  /* 0x100b636e4 */
    *(uint64_t *)(frame + 0x2590) = 0x101d33e28;  /* 0x100b636f0 */
    *(uint64_t *)(frame + 0x2580) = 0x101d33e38;  /* 0x100b636fc */
    *(uint64_t *)(frame + 0x2570) = 0x101c73840;  /* 0x100b63700 */
    *(uint64_t *)(frame + 0x256c) = 0xa6b3;  /* 0x100b63704 */
    *(uint64_t *)(frame + 0x2560) = 0x101c73840;  /* 0x100b63708 */
    *(uint64_t *)(frame + 0x255c) = 0xa527;  /* 0x100b63710 */
    *(uint64_t *)(frame + 0x2550) = 0x101d33e48;  /* 0x100b63724 */
    *(uint64_t *)(frame + 0x2540) = 0x101d33e58;  /* 0x100b63728 */
    *(uint64_t *)(frame + 0x2530) = 0x101c73840;  /* 0x100b6372c */
    *(uint64_t *)(frame + 0x252c) = 0xa531;  /* 0x100b63734 */
    *(uint64_t *)(frame + 0x2520) = 0x101c73840;  /* 0x100b63738 */
    *(uint64_t *)(frame + 0x251c) = 0xa52b;  /* 0x100b63740 */
    *(uint64_t *)(frame + 0x2510) = 0x101d33e68;  /* 0x100b63754 */
    *(uint64_t *)(frame + 0x2500) = 0x101d33e78;  /* 0x100b63758 */
    *(uint64_t *)(frame + 0x24f0) = 0x101c73840;  /* 0x100b6375c */
    *(uint64_t *)(frame + 0x24ec) = 0xa52e;  /* 0x100b6376c */
    *(uint64_t *)(frame + 0x24e0) = 0x101d33e88;  /* 0x100b63770 */
    *(uint64_t *)(frame + 0x24d0) = 0x101d33e98;  /* 0x100b6377c */
    *(uint64_t *)(frame + 0x24c0) = 0x101c73840;  /* 0x100b63780 */
    *(uint64_t *)(frame + 0x24bc) = 0xa531;  /* 0x100b63784 */
    *(uint64_t *)(frame + 0x24b0) = 0x101d33ea8;  /* 0x100b63790 */
    *(uint64_t *)(frame + 0x24a0) = 0x101d33eb8;  /* 0x100b6379c */
    *(uint64_t *)(frame + 0x2490) = 0x101c73840;  /* 0x100b637a0 */
    *(uint64_t *)(frame + 0x248c) = 0xa6b3;  /* 0x100b637a4 */
    *(uint64_t *)(frame + 0x2480) = 0x101c73840;  /* 0x100b637a8 */
    *(uint64_t *)(frame + 0x247c) = 0xa535;  /* 0x100b637b0 */
    *(uint64_t *)(frame + 0x2470) = 0x101d33ec8;  /* 0x100b637bc */
    *(uint64_t *)(frame + 0x2460) = 0x101d33ed8;  /* 0x100b637c8 */
    *(uint64_t *)(frame + 0x2450) = 0x101c73840;  /* 0x100b637cc */
    *(uint64_t *)(frame + 0x244c) = 0xa6b2;  /* 0x100b637d4 */
    *(uint64_t *)(frame + 0x2440) = 0x101c73840;  /* 0x100b637d8 */
    *(uint64_t *)(frame + 0x243c) = 0xa539;  /* 0x100b637e0 */
    *(uint64_t *)(frame + 0x2430) = 0x101d33ee8;  /* 0x100b637ec */
    *(uint64_t *)(frame + 0x2420) = 0x101d33ef8;  /* 0x100b637f8 */
    *(uint64_t *)(frame + 0x2410) = 0x101c73840;  /* 0x100b637fc */
    *(uint64_t *)(frame + 0x240c) = 0xa6af;  /* 0x100b63804 */
    *(uint64_t *)(frame + 0x2400) = 0x101c73840;  /* 0x100b63808 */
    *(uint64_t *)(frame + 0x23fc) = 0xa53d;  /* 0x100b63810 */
    *(uint64_t *)(frame + 0x23f0) = 0x101d33f08;  /* 0x100b6381c */
    *(uint64_t *)(frame + 0x23e0) = 0x101d33f18;  /* 0x100b63828 */
    *(uint64_t *)(frame + 0x23d0) = 0x101c73840;  /* 0x100b6382c */
    *(uint64_t *)(frame + 0x23cc) = 0xa6ae;  /* 0x100b63834 */
    *(uint64_t *)(frame + 0x23c0) = 0x101d33f28;  /* 0x100b63840 */
    *(uint64_t *)(frame + 0x23b0) = 0x101d33f38;  /* 0x100b6384c */
    *(uint64_t *)(frame + 0x23a0) = 0x101d33f48;  /* 0x100b63858 */
    *(uint64_t *)(frame + 0x2390) = 0x101d33f58;  /* 0x100b63864 */
    *(uint64_t *)(frame + 0x2380) = 0x101c73840;  /* 0x100b63868 */
    *(uint64_t *)(frame + 0x237c) = 0xa546;  /* 0x100b63870 */
    *(uint64_t *)(frame + 0x2370) = 0x101d33f68;  /* 0x100b6387c */
    *(uint64_t *)(frame + 0x2360) = 0x101d33f78;  /* 0x100b63888 */
    *(uint64_t *)(frame + 0x2350) = 0x101d33f88;  /* 0x100b63894 */
    *(uint64_t *)(frame + 0x2340) = 0x101c73840;  /* 0x100b63898 */
    *(uint64_t *)(frame + 0x233c) = 0xa54a;  /* 0x100b638a0 */
    *(uint64_t *)(frame + 0x2330) = 0x101d33f98;  /* 0x100b638ac */
    *(uint64_t *)(frame + 0x2320) = 0x101d33fa8;  /* 0x100b638b8 */
    *(uint64_t *)(frame + 0x2310) = 0x101d33fb8;  /* 0x100b638c4 */
    *(uint64_t *)(frame + 0x2300) = 0x101d33fc8;  /* 0x100b638d0 */
    *(uint64_t *)(frame + 0x22f0) = 0x101c73840;  /* 0x100b638d4 */
    *(uint64_t *)(frame + 0x22ec) = 0xa550;  /* 0x100b638dc */
    *(uint64_t *)(frame + 0x22e0) = 0x101d33fd8;  /* 0x100b638e8 */
    *(uint64_t *)(frame + 0x22d0) = 0x101d33fe8;  /* 0x100b638f4 */
    *(uint64_t *)(frame + 0x22c0) = 0x101d33ff8;  /* 0x100b63900 */
    *(uint64_t *)(frame + 0x22b0) = 0x101c73840;  /* 0x100b63904 */
    *(uint64_t *)(frame + 0x22ac) = 0xa554;  /* 0x100b6390c */
    *(uint64_t *)(frame + 0x22a0) = 0x101d34008;  /* 0x100b63918 */
    *(uint64_t *)(frame + 0x2290) = 0x101d34018;  /* 0x100b63924 */
    *(uint64_t *)(frame + 0x2280) = 0x101c73840;  /* 0x100b63928 */
    *(uint64_t *)(frame + 0x227c) = 0xa557;  /* 0x100b63930 */
    *(uint64_t *)(frame + 0x2270) = 0x101d34028;  /* 0x100b6393c */
    *(uint64_t *)(frame + 0x2260) = 0x101d34038;  /* 0x100b63948 */
    *(uint64_t *)(frame + 0x2250) = 0x101d34048;  /* 0x100b63954 */
    *(uint64_t *)(frame + 0x2240) = 0x101d34058;  /* 0x100b63960 */
    *(uint64_t *)(frame + 0x2230) = 0x101c73840;  /* 0x100b63964 */
    *(uint64_t *)(frame + 0x222c) = 0xa55d;  /* 0x100b6396c */
    *(uint64_t *)(frame + 0x2220) = 0x101d34068;  /* 0x100b63978 */
    *(uint64_t *)(frame + 0x2210) = 0x101d34078;  /* 0x100b63984 */
    *(uint64_t *)(frame + 0x2200) = 0x101c73840;  /* 0x100b63988 */
    *(uint64_t *)(frame + 0x21fc) = 0xa562;  /* 0x100b63990 */
    *(uint64_t *)(frame + 0x21f0) = 0x101c73840;  /* 0x100b63994 */
    *(uint64_t *)(frame + 0x21ec) = 0xa561;  /* 0x100b6399c */
    *(uint64_t *)(frame + 0x21e0) = 0x101c73840;  /* 0x100b639a0 */
    *(uint64_t *)(frame + 0x21dc) = 0xa562;  /* 0x100b639ac */
    *(uint64_t *)(frame + 0x21d0) = 0x101d34088;  /* 0x100b639b0 */
    *(uint64_t *)(frame + 0x21c0) = 0x101d34098;  /* 0x100b639bc */
    *(uint64_t *)(frame + 0x21b0) = 0x101c73840;  /* 0x100b639c0 */
    *(uint64_t *)(frame + 0x21ac) = 0xa566;  /* 0x100b639c8 */
    *(uint64_t *)(frame + 0x21a0) = 0x101d340a8;  /* 0x100b639dc */
    *(uint64_t *)(frame + 0x2190) = 0x101d340b8;  /* 0x100b639e0 */
    *(uint64_t *)(frame + 0x2180) = 0x101c73840;  /* 0x100b639e4 */
    *(uint64_t *)(frame + 0x217c) = 0xa569;  /* 0x100b639f4 */
    *(uint64_t *)(frame + 0x2170) = 0x101d340c8;  /* 0x100b639f8 */
    *(uint64_t *)(frame + 0x2160) = 0x101d340d8;  /* 0x100b63a0c */
    *(uint64_t *)(frame + 0x2150) = 0x101d340e8;  /* 0x100b63a10 */
    *(uint64_t *)(frame + 0x2140) = 0x101d340f8;  /* 0x100b63a1c */
    *(uint64_t *)(frame + 0x2130) = 0x101c73840;  /* 0x100b63a20 */
    *(uint64_t *)(frame + 0x212c) = 0xa56f;  /* 0x100b63a28 */
    *(uint64_t *)(frame + 0x2120) = 0x101d34108;  /* 0x100b63a3c */
    *(uint64_t *)(frame + 0x2110) = 0x101d34118;  /* 0x100b63a40 */
    *(uint64_t *)(frame + 0x2100) = 0x101c73840;  /* 0x100b63a44 */
    *(uint64_t *)(frame + 0x20fc) = 0xa572;  /* 0x100b63a54 */
    *(uint64_t *)(frame + 0x20f0) = 0x101d34128;  /* 0x100b63a58 */
    *(uint64_t *)(frame + 0x20e0) = 0x101d34138;  /* 0x100b63a64 */
    *(uint64_t *)(frame + 0x20d0) = 0x101c73840;  /* 0x100b63a68 */
    *(uint64_t *)(frame + 0x20cc) = 0xa576;  /* 0x100b63a70 */
    *(uint64_t *)(frame + 0x20c0) = 0x101c73840;  /* 0x100b63a74 */
    *(uint64_t *)(frame + 0x20bc) = 0xa577;  /* 0x100b63a84 */
    *(uint64_t *)(frame + 0x20b0) = 0x101d34148;  /* 0x100b63a88 */
    *(uint64_t *)(frame + 0x20a0) = 0x101d34158;  /* 0x100b63a94 */
    *(uint64_t *)(frame + 0x2090) = 0x101c73840;  /* 0x100b63a98 */
    *(uint64_t *)(frame + 0x208c) = 0xa57b;  /* 0x100b63aa0 */
    *(uint64_t *)(frame + 0x2080) = 0x101d34168;  /* 0x100b63ab4 */
    *(uint64_t *)(frame + 0x2070) = 0x101d34178;  /* 0x100b63ab8 */
    *(uint64_t *)(frame + 0x2060) = 0x101c73840;  /* 0x100b63abc */
    *(uint64_t *)(frame + 0x205c) = 0xa57f;  /* 0x100b63acc */
    *(uint64_t *)(frame + 0x2050) = 0x101d34188;  /* 0x100b63ad0 */
    *(uint64_t *)(frame + 0x2040) = 0x101d34198;  /* 0x100b63adc */
    *(uint64_t *)(frame + 0x2030) = 0x101c73840;  /* 0x100b63ae0 */
    *(uint64_t *)(frame + 0x202c) = 0xa582;  /* 0x100b63ae8 */
    *(uint64_t *)(frame + 0x2020) = 0x101d341a8;  /* 0x100b63afc */
    *(uint64_t *)(frame + 0x2010) = 0x101d341b8;  /* 0x100b63b00 */
    *(uint64_t *)(frame + 0x2000) = 0x101c73840;  /* 0x100b63b04 */
    *(uint64_t *)(frame + 0x1ffc) = 0xa586;  /* 0x100b63b14 */
    *(uint64_t *)(frame + 0x1ff0) = 0x101d341c8;  /* 0x100b63b18 */
    *(uint64_t *)(frame + 0x1fe0) = 0x101d341d8;  /* 0x100b63b2c */
    *(uint64_t *)(frame + 0x1fd0) = 0x101d341e8;  /* 0x100b63b30 */
    *(uint64_t *)(frame + 0x1fc0) = 0x101d341f8;  /* 0x100b63b3c */
    *(uint64_t *)(frame + 0x1fb0) = 0x101c73840;  /* 0x100b63b40 */
    *(uint64_t *)(frame + 0x1fac) = 0xa58c;  /* 0x100b63b48 */
    *(uint64_t *)(frame + 0x1fa0) = 0x101d34208;  /* 0x100b63b5c */
    *(uint64_t *)(frame + 0x1f90) = 0x101d34218;  /* 0x100b63b60 */
    *(uint64_t *)(frame + 0x1f80) = 0x101c73840;  /* 0x100b63b64 */
    *(uint64_t *)(frame + 0x1f7c) = 0xa58f;  /* 0x100b63b74 */
    *(uint64_t *)(frame + 0x1f70) = 0x101d34228;  /* 0x100b63b78 */
    *(uint64_t *)(frame + 0x1f60) = 0x101d34238;  /* 0x100b63b84 */
    *(uint64_t *)(frame + 0x1f50) = 0x101c73840;  /* 0x100b63b88 */
    *(uint64_t *)(frame + 0x1f4c) = 0xa593;  /* 0x100b63b90 */
    *(uint64_t *)(frame + 0x1f40) = 0x101c73840;  /* 0x100b63b94 */
    *(uint64_t *)(frame + 0x1f3c) = 0xa594;  /* 0x100b63ba4 */
    *(uint64_t *)(frame + 0x1f30) = 0x101d34248;  /* 0x100b63ba8 */
    *(uint64_t *)(frame + 0x1f20) = 0x101d34258;  /* 0x100b63bb4 */
    *(uint64_t *)(frame + 0x1f10) = 0x101c73840;  /* 0x100b63bb8 */
    *(uint64_t *)(frame + 0x1f0c) = 0xa598;  /* 0x100b63bc0 */
    *(uint64_t *)(frame + 0x1f00) = 0x101d34268;  /* 0x100b63bd4 */
    *(uint64_t *)(frame + 0x1ef0) = 0x101d34278;  /* 0x100b63bd8 */
    *(uint64_t *)(frame + 0x1ee0) = 0x101c73840;  /* 0x100b63bdc */
    *(uint64_t *)(frame + 0x1edc) = 0xa59c;  /* 0x100b63bec */
    *(uint64_t *)(frame + 0x1ed0) = 0x101d34288;  /* 0x100b63bf0 */
    *(uint64_t *)(frame + 0x1ec0) = 0x101d34298;  /* 0x100b63bfc */
    *(uint64_t *)(frame + 0x1eac) = 0xa59f;  /* 0x100b63c04 */
    *(uint64_t *)(frame + 0x1ea0) = 0x101d342a8;  /* 0x100b63c10 */
    *(uint64_t *)(frame + 0x1e90) = 0x101d342b8;  /* 0x100b63c1c */
    *(uint64_t *)(frame + 0x1e80) = 0x101d342c8;  /* 0x100b63c28 */
    *(uint64_t *)(frame + 0x1e70) = 0x101d342d8;  /* 0x100b63c34 */
    *(uint64_t *)(frame + 0x1e5c) = 0xa5a5;  /* 0x100b63c3c */
    *(uint64_t *)(frame + 0x1e50) = 0x101d342e8;  /* 0x100b63c48 */
    *(uint64_t *)(frame + 0x1e40) = 0x101d342f8;  /* 0x100b63c54 */
    *(uint64_t *)(frame + 0x1e2c) = 0xa5a8;  /* 0x100b63c64 */
    *(uint64_t *)(frame + 0x1e20) = 0x101d34308;  /* 0x100b63c68 */
    *(uint64_t *)(frame + 0x1e10) = 0x101d34318;  /* 0x100b63c74 */
    *(uint64_t *)(frame + 0x1dfc) = 0xa5ac;  /* 0x100b63c7c */
    *(uint64_t *)(frame + 0x1df0) = 0x101d34328;  /* 0x100b63c88 */
    *(uint64_t *)(frame + 0x1de0) = 0x101d34338;  /* 0x100b63c94 */
    *(uint64_t *)(frame + 0x1dd0) = 0x101d34348;  /* 0x100b63ca0 */
    *(uint64_t *)(frame + 0x1dc0) = 0x101d34358;  /* 0x100b63cac */
    *(uint64_t *)(frame + 0x1dac) = 0xa5b2;  /* 0x100b63cb4 */
    *(uint64_t *)(frame + 0x1d9c) = 0xa5b3;  /* 0x100b63cc4 */
    *(uint64_t *)(frame + 0x1d90) = 0x101d34368;  /* 0x100b63cc8 */
    *(uint64_t *)(frame + 0x1d80) = 0x101d34378;  /* 0x100b63cd4 */
    *(uint64_t *)(frame + 0x1d6c) = 0xa5b7;  /* 0x100b63cdc */
    *(uint64_t *)(frame + 0x1d60) = 0x101d34388;  /* 0x100b63ce8 */
    *(uint64_t *)(frame + 0x1d50) = 0x101d34398;  /* 0x100b63cf4 */
    *(uint64_t *)(frame + 0x1d3c) = 0xa5ba;  /* 0x100b63cfc */
    *(uint64_t *)(frame + 0x1d30) = 0x101d343a8;  /* 0x100b63d08 */
    *(uint64_t *)(frame + 0x1d20) = 0x101d343b8;  /* 0x100b63d14 */
    *(uint64_t *)(frame + 0x1d0c) = 0xa5be;  /* 0x100b63d24 */
    *(uint64_t *)(frame + 0x1d00) = 0x101d343c8;  /* 0x100b63d28 */
    *(uint64_t *)(frame + 0x1cf0) = 0x101d343d8;  /* 0x100b63d3c */
    *(uint64_t *)(frame + 0x1ce0) = 0x101d343e8;  /* 0x100b63d40 */
    *(uint64_t *)(frame + 0x1cd0) = 0x101d343f8;  /* 0x100b63d54 */
    *(uint64_t *)(frame + 0x187c) = 0xa613;  /* 0x100b63d64 */
    *(uint64_t *)(frame + 0x135c) = 0xa665;  /* 0x100b63d6c */
    *(uint64_t *)(frame + 0x1280) = 0x101d34978;  /* 0x100b63d78 */
    *(uint64_t *)(frame + 0x1270) = 0x101d34988;  /* 0x100b63d84 */
    *(uint64_t *)(frame + 0x125c) = 0xa675;  /* 0x100b63d8c */
    *(uint64_t *)(frame + 0x11a0) = 0x101d34a18;  /* 0x100b63d98 */
    *(uint64_t *)(frame + 0x1170) = 0x101c73840;  /* 0x100b63da4 */
    *(uint64_t *)(frame + 0xedc) = 0xa6b3;  /* 0x100b63da8 */
    *(uint64_t *)(frame + 0xed0) = 0x101d34bc8;  /* 0x100b63db4 */
    *(uint64_t *)(frame + 0xeac) = 0xa6b6;  /* 0x100b63dc0 */
    *(uint64_t *)(frame + 0xea0) = 0x101d34be8;  /* 0x100b63dcc */
    *(uint64_t *)(frame + 0xe00) = 0x101d34c48;  /* 0x100b63dd8 */
    *(uint64_t *)(frame + 0x1eb0) = 0x101c73840;  /* 0x100b63de4 */
    *(uint64_t *)(frame + 0xdf0) = 0x101d34c58;  /* 0x100b63de8 */
    *(uint64_t *)(frame + 0xddc) = 0xa6c6;  /* 0x100b63df0 */
    *(uint64_t *)(frame + 0xd9c) = 0xa6ca;  /* 0x100b63df8 */
    *(uint64_t *)(frame + 0xd90) = 0x101d34c88;  /* 0x100b63e04 */
    *(uint64_t *)(frame + 0xd50) = 0x101d34cb8;  /* 0x100b63e10 */
    *(uint64_t *)(frame + 0x8ac) = 0xa4f3;  /* 0x100b63e18 */
    *(uint64_t *)(frame + 0x8a0) = 0x101c73840;  /* 0x100b63e1c */
    *(uint64_t *)(frame + 0x89c) = 0xa4f6;  /* 0x100b63e24 */
    *(uint64_t *)(frame + 0x890) = 0x101c73840;  /* 0x100b63e28 */
    *(uint64_t *)(frame + 0x8cc) = 0xa4ec;  /* 0x100b63e30 */
    *(uint64_t *)(frame + 0x8c0) = 0x101c73840;  /* 0x100b63e34 */
    *(uint64_t *)(frame + 0x8bc) = 0xa4f0;  /* 0x100b63e3c */
    *(uint64_t *)(frame + 0x8b0) = 0x101c73840;  /* 0x100b63e40 */
    *(uint64_t *)(frame + 0x8ec) = 0xa4e3;  /* 0x100b63e48 */
    *(uint64_t *)(frame + 0x8e0) = 0x101c73840;  /* 0x100b63e4c */
    *(uint64_t *)(frame + 0x8dc) = 0xa4e8;  /* 0x100b63e54 */
    *(uint64_t *)(frame + 0x8d0) = 0x101c73840;  /* 0x100b63e58 */
    *(uint64_t *)(frame + 0x90c) = 0xa4d9;  /* 0x100b63e60 */
    *(uint64_t *)(frame + 0x900) = 0x101c73840;  /* 0x100b63e64 */
    *(uint64_t *)(frame + 0x8fc) = 0xa4df;  /* 0x100b63e6c */
    *(uint64_t *)(frame + 0x8f0) = 0x101c73840;  /* 0x100b63e70 */
    *(uint64_t *)(frame + 0x92c) = 0xa4d2;  /* 0x100b63e78 */
    *(uint64_t *)(frame + 0x920) = 0x101c73840;  /* 0x100b63e7c */
    *(uint64_t *)(frame + 0x91c) = 0xa4d5;  /* 0x100b63e84 */
    *(uint64_t *)(frame + 0x910) = 0x101c73840;  /* 0x100b63e88 */
    *(uint64_t *)(frame + 0x94c) = 0xa4cb;  /* 0x100b63e90 */
    *(uint64_t *)(frame + 0x940) = 0x101c73840;  /* 0x100b63e94 */
    *(uint64_t *)(frame + 0x93c) = 0xa4cf;  /* 0x100b63e9c */
    *(uint64_t *)(frame + 0x930) = 0x101c73840;  /* 0x100b63ea0 */
    *(uint64_t *)(frame + 0x96c) = 0xa4c5;  /* 0x100b63ea8 */
    *(uint64_t *)(frame + 0x960) = 0x101c73840;  /* 0x100b63eac */
    *(uint64_t *)(frame + 0x95c) = 0xa4c8;  /* 0x100b63eb4 */
    *(uint64_t *)(frame + 0x950) = 0x101c73840;  /* 0x100b63eb8 */
    *(uint64_t *)(frame + 0x98c) = 0xa4be;  /* 0x100b63ec0 */
    *(uint64_t *)(frame + 0x980) = 0x101c73840;  /* 0x100b63ec4 */
    *(uint64_t *)(frame + 0x97c) = 0xa4c1;  /* 0x100b63ecc */
    *(uint64_t *)(frame + 0x970) = 0x101c73840;  /* 0x100b63ed0 */
    *(uint64_t *)(frame + 0x9ac) = 0xa4b6;  /* 0x100b63ed8 */
    *(uint64_t *)(frame + 0x9a0) = 0x101c73840;  /* 0x100b63edc */
    *(uint64_t *)(frame + 0x99c) = 0xa4bb;  /* 0x100b63ee4 */
    *(uint64_t *)(frame + 0x990) = 0x101c73840;  /* 0x100b63ee8 */
    *(uint64_t *)(frame + 0x9cc) = 0xa4ae;  /* 0x100b63ef0 */
    *(uint64_t *)(frame + 0x9c0) = 0x101c73840;  /* 0x100b63ef4 */
    *(uint64_t *)(frame + 0x9bc) = 0xa4b2;  /* 0x100b63efc */
    *(uint64_t *)(frame + 0x9b0) = 0x101c73840;  /* 0x100b63f00 */
    *(uint64_t *)(frame + 0x9ec) = 0xa4a7;  /* 0x100b63f08 */
    *(uint64_t *)(frame + 0x9e0) = 0x101c73840;  /* 0x100b63f0c */
    *(uint64_t *)(frame + 0x9dc) = 0xa4aa;  /* 0x100b63f14 */
    *(uint64_t *)(frame + 0x9d0) = 0x101c73840;  /* 0x100b63f18 */
    *(uint64_t *)(frame + 0xa0c) = 0xa4a0;  /* 0x100b63f20 */
    *(uint64_t *)(frame + 0xa00) = 0x101c73840;  /* 0x100b63f24 */
    *(uint64_t *)(frame + 0x9fc) = 0xa4a4;  /* 0x100b63f2c */
    *(uint64_t *)(frame + 0x9f0) = 0x101c73840;  /* 0x100b63f30 */
    *(uint64_t *)(frame + 0xa2c) = 0xa49a;  /* 0x100b63f38 */
    *(uint64_t *)(frame + 0xa20) = 0x101c73840;  /* 0x100b63f3c */
    *(uint64_t *)(frame + 0xa1c) = 0xa49d;  /* 0x100b63f44 */
    *(uint64_t *)(frame + 0xa10) = 0x101c73840;  /* 0x100b63f48 */
    *(uint64_t *)(frame + 0xa4c) = 0xa491;  /* 0x100b63f50 */
    *(uint64_t *)(frame + 0xa40) = 0x101c73840;  /* 0x100b63f54 */
    *(uint64_t *)(frame + 0xa3c) = 0xa494;  /* 0x100b63f5c */
    *(uint64_t *)(frame + 0xa30) = 0x101c73840;  /* 0x100b63f60 */
    *(uint64_t *)(frame + 0xa6c) = 0xa488;  /* 0x100b63f68 */
    *(uint64_t *)(frame + 0xa60) = 0x101c73840;  /* 0x100b63f6c */
    *(uint64_t *)(frame + 0xa5c) = 0xa48e;  /* 0x100b63f74 */
    *(uint64_t *)(frame + 0xa50) = 0x101c73840;  /* 0x100b63f78 */
    *(uint64_t *)(frame + 0xa8c) = 0xa481;  /* 0x100b63f80 */
    *(uint64_t *)(frame + 0xa80) = 0x101c73840;  /* 0x100b63f84 */
    *(uint64_t *)(frame + 0xa7c) = 0xa484;  /* 0x100b63f8c */
    *(uint64_t *)(frame + 0xa70) = 0x101c73840;  /* 0x100b63f90 */
    *(uint64_t *)(frame + 0xaac) = 0xa47b;  /* 0x100b63f98 */
    *(uint64_t *)(frame + 0xaa0) = 0x101c73840;  /* 0x100b63f9c */
    *(uint64_t *)(frame + 0xa9c) = 0xa47e;  /* 0x100b63fa4 */
    *(uint64_t *)(frame + 0xa90) = 0x101c73840;  /* 0x100b63fa8 */
    *(uint64_t *)(frame + 0xacc) = 0xa475;  /* 0x100b63fb0 */
    *(uint64_t *)(frame + 0xac0) = 0x101c73840;  /* 0x100b63fb4 */
    *(uint64_t *)(frame + 0xabc) = 0xa478;  /* 0x100b63fbc */
    *(uint64_t *)(frame + 0xab0) = 0x101c73840;  /* 0x100b63fc0 */
    *(uint64_t *)(frame + 0xaec) = 0xa46c;  /* 0x100b63fc8 */
    *(uint64_t *)(frame + 0xae0) = 0x101c73840;  /* 0x100b63fcc */
    *(uint64_t *)(frame + 0xadc) = 0xa46f;  /* 0x100b63fd4 */
    *(uint64_t *)(frame + 0xad0) = 0x101c73840;  /* 0x100b63fd8 */
    *(uint64_t *)(frame + 0xb0c) = 0xa466;  /* 0x100b63fe0 */
    *(uint64_t *)(frame + 0xb00) = 0x101c73840;  /* 0x100b63fe4 */
    *(uint64_t *)(frame + 0xafc) = 0xa469;  /* 0x100b63fec */
    *(uint64_t *)(frame + 0xaf0) = 0x101c73840;  /* 0x100b63ff0 */
    *(uint64_t *)(frame + 0xb2c) = 0xa45e;  /* 0x100b63ff8 */
    *(uint64_t *)(frame + 0xb20) = 0x101c73840;  /* 0x100b63ffc */
    *(uint64_t *)(frame + 0xb1c) = 0xa463;  /* 0x100b64004 */
    *(uint64_t *)(frame + 0xb10) = 0x101c73840;  /* 0x100b64008 */
    *(uint64_t *)(frame + 0xb4c) = 0xa458;  /* 0x100b64010 */
    *(uint64_t *)(frame + 0xb40) = 0x101c73840;  /* 0x100b64014 */
    *(uint64_t *)(frame + 0xb3c) = 0xa45b;  /* 0x100b6401c */
    *(uint64_t *)(frame + 0xb30) = 0x101c73840;  /* 0x100b64020 */
    *(uint64_t *)(frame + 0xb6c) = 0xa451;  /* 0x100b64028 */
    *(uint64_t *)(frame + 0xb60) = 0x101c73840;  /* 0x100b6402c */
    *(uint64_t *)(frame + 0xb5c) = 0xa455;  /* 0x100b64034 */
    *(uint64_t *)(frame + 0xb50) = 0x101c73840;  /* 0x100b64038 */
    *(uint64_t *)(frame + 0xb8c) = 0xa449;  /* 0x100b64040 */
    *(uint64_t *)(frame + 0xb80) = 0x101c73840;  /* 0x100b64044 */
    *(uint64_t *)(frame + 0xb7c) = 0xa44d;  /* 0x100b6404c */
    *(uint64_t *)(frame + 0xb70) = 0x101c73840;  /* 0x100b64050 */
    *(uint64_t *)(frame + 0xbac) = 0xa443;  /* 0x100b64058 */
    *(uint64_t *)(frame + 0xba0) = 0x101c73840;  /* 0x100b6405c */
    *(uint64_t *)(frame + 0xb9c) = 0xa446;  /* 0x100b64064 */
    *(uint64_t *)(frame + 0xb90) = 0x101c73840;  /* 0x100b64068 */
    *(uint64_t *)(frame + 0xbcc) = 0xa43d;  /* 0x100b64070 */
    *(uint64_t *)(frame + 0xbc0) = 0x101c73840;  /* 0x100b64074 */
    *(uint64_t *)(frame + 0xbbc) = 0xa440;  /* 0x100b6407c */
    *(uint64_t *)(frame + 0xbb0) = 0x101c73840;  /* 0x100b64080 */
    *(uint64_t *)(frame + 0xbec) = 0xa437;  /* 0x100b64088 */
    *(uint64_t *)(frame + 0xbe0) = 0x101c73840;  /* 0x100b6408c */
    *(uint64_t *)(frame + 0xbdc) = 0xa43a;  /* 0x100b64094 */
    *(uint64_t *)(frame + 0xbd0) = 0x101c73840;  /* 0x100b64098 */
    *(uint64_t *)(frame + 0xc0c) = 0xa431;  /* 0x100b640a0 */
    *(uint64_t *)(frame + 0xc00) = 0x101c73840;  /* 0x100b640a4 */
    *(uint64_t *)(frame + 0xbfc) = 0xa434;  /* 0x100b640ac */
    *(uint64_t *)(frame + 0xbf0) = 0x101c73840;  /* 0x100b640b0 */
    *(uint64_t *)(frame + 0xc2c) = 0xa42b;  /* 0x100b640b8 */
    *(uint64_t *)(frame + 0xc20) = 0x101c73840;  /* 0x100b640bc */
    *(uint64_t *)(frame + 0xc1c) = 0xa42e;  /* 0x100b640c4 */
    *(uint64_t *)(frame + 0xc10) = 0x101c73840;  /* 0x100b640c8 */
    *(uint64_t *)(frame + 0xc4c) = 0xa420;  /* 0x100b640d0 */
    *(uint64_t *)(frame + 0xc40) = 0x101c73840;  /* 0x100b640d4 */
    *(uint64_t *)(frame + 0xc3c) = 0xa428;  /* 0x100b640dc */
    *(uint64_t *)(frame + 0xc30) = 0x101c73840;  /* 0x100b640e0 */
    *(uint64_t *)(frame + 0xc6c) = 0xa416;  /* 0x100b640e8 */
    *(uint64_t *)(frame + 0xc60) = 0x101c73840;  /* 0x100b640ec */
    *(uint64_t *)(frame + 0xc5c) = 0xa41a;  /* 0x100b640f4 */
    *(uint64_t *)(frame + 0xc50) = 0x101c73840;  /* 0x100b640f8 */
    *(uint64_t *)(frame + 0xc8c) = 0xa40f;  /* 0x100b64100 */
    *(uint64_t *)(frame + 0xc80) = 0x101c73840;  /* 0x100b64104 */
    *(uint64_t *)(frame + 0xc7c) = 0xa413;  /* 0x100b6410c */
    *(uint64_t *)(frame + 0xc70) = 0x101c73840;  /* 0x100b64110 */
    *(uint64_t *)(frame + 0xcac) = 0xa408;  /* 0x100b64118 */
    *(uint64_t *)(frame + 0xca0) = 0x101c73840;  /* 0x100b6411c */
    *(uint64_t *)(frame + 0xc9c) = 0xa40b;  /* 0x100b64124 */
    *(uint64_t *)(frame + 0xc90) = 0x101c73840;  /* 0x100b64128 */
    *(uint64_t *)(frame + 0xccc) = 0xa401;  /* 0x100b64130 */
    *(uint64_t *)(frame + 0xcc0) = 0x101c73840;  /* 0x100b64134 */
    *(uint64_t *)(frame + 0xcbc) = 0xa404;  /* 0x100b6413c */
    *(uint64_t *)(frame + 0xcb0) = 0x101c73840;  /* 0x100b64140 */
    *(uint64_t *)(frame + 0xcec) = 0xa3fb;  /* 0x100b64148 */
    *(uint64_t *)(frame + 0xce0) = 0x101c73840;  /* 0x100b6414c */
    *(uint64_t *)(frame + 0xcdc) = 0xa3fe;  /* 0x100b64154 */
    *(uint64_t *)(frame + 0xcd0) = 0x101c73840;  /* 0x100b64158 */
    *(uint64_t *)(frame + 0xcfc) = 0xa3f6;  /* 0x100b64160 */
    *(uint64_t *)(frame + 0xd00) = 0x101c73840;  /* 0x100b6416c */
    *(uint64_t *)(frame + 0xcf0) = 0x101c73840;  /* 0x100b64170 */
    *(uint64_t *)(frame + 0xd40) = 0x101d34cc8;  /* 0x100b64174 */
    *(uint64_t *)(frame + 0xd1c) = 0xa3f0;  /* 0x100b6417c */
    *(uint64_t *)(frame + 0xd10) = 0x101c73840;  /* 0x100b64180 */
    *(uint64_t *)(frame + 0xd0c) = 0xa3f3;  /* 0x100b64188 */
    *(uint64_t *)(frame + 0xd30) = 0x101d34cd8;  /* 0x100b64194 */
    *(uint64_t *)(frame + 0xd20) = 0x101c73840;  /* 0x100b641a0 */
    *(uint64_t *)(frame + 0x1e60) = 0x101c73840;  /* 0x100b641a4 */
    *(uint64_t *)(frame + 0xd70) = 0x101c73840;  /* 0x100b641a8 */
    *(uint64_t *)(frame + 0xd6c) = 0xa6cd;  /* 0x100b641ac */
    *(uint64_t *)(frame + 0xd60) = 0x101d34ca8;  /* 0x100b641b8 */
    *(uint64_t *)(frame + 0xd80) = 0x101d34c98;  /* 0x100b641c4 */
    *(uint64_t *)(frame + 0xda0) = 0x101c73840;  /* 0x100b641d0 */
    *(uint64_t *)(frame + 0x1e30) = 0x101c73840;  /* 0x100b641d4 */
    *(uint64_t *)(frame + 0xdc0) = 0x101d34c78;  /* 0x100b641d8 */
    *(uint64_t *)(frame + 0xdb0) = 0x101c73840;  /* 0x100b641e4 */
    *(uint64_t *)(frame + 0xdac) = 0xa6c7;  /* 0x100b641e8 */
    *(uint64_t *)(frame + 0xdd0) = 0x101d34c68;  /* 0x100b641f4 */
    *(uint64_t *)(frame + 0xde0) = 0x101c73840;  /* 0x100b64200 */
    *(uint64_t *)(frame + 0xe3c) = 0xa6bd;  /* 0x100b64204 */
    *(uint64_t *)(frame + 0xe40) = 0x101c73840;  /* 0x100b64210 */
    *(uint64_t *)(frame + 0xe10) = 0x101c73840;  /* 0x100b64214 */
    *(uint64_t *)(frame + 0xe0c) = 0xa6c3;  /* 0x100b64218 */
    *(uint64_t *)(frame + 0xe30) = 0x101d34c28;  /* 0x100b64224 */
    *(uint64_t *)(frame + 0xe20) = 0x101d34c38;  /* 0x100b64230 */
    *(uint64_t *)(frame + 0xe7c) = 0xa6bc;  /* 0x100b6423c */
    *(uint64_t *)(frame + 0xe50) = 0x101c73840;  /* 0x100b64240 */
    *(uint64_t *)(frame + 0xe4c) = 0xa6c0;  /* 0x100b64248 */
    *(uint64_t *)(frame + 0xe70) = 0x101d34c08;  /* 0x100b64254 */
    *(uint64_t *)(frame + 0xe60) = 0x101d34c18;  /* 0x100b64260 */
    *(uint64_t *)(frame + 0xe90) = 0x101d34bf8;  /* 0x100b6426c */
    *(uint64_t *)(frame + 0xe80) = 0x101c73840;  /* 0x100b64278 */
    *(uint64_t *)(frame + 0x1e00) = 0x101c73840;  /* 0x100b6427c */
    *(uint64_t *)(frame + 0xec0) = 0x101d34bd8;  /* 0x100b64280 */
    *(uint64_t *)(frame + 0xee0) = 0x101c73840;  /* 0x100b6428c */
    *(uint64_t *)(frame + 0xeb0) = 0x101c73840;  /* 0x100b64290 */
    *(uint64_t *)(frame + 0x1110) = 0x101d34a88;  /* 0x100b64294 */
    *(uint64_t *)(frame + 0xf20) = 0x101c73840;  /* 0x100b6429c */
    *(uint64_t *)(frame + 0xf1c) = 0xa6af;  /* 0x100b642a0 */
    *(uint64_t *)(frame + 0xef0) = 0x101c73840;  /* 0x100b642a4 */
    *(uint64_t *)(frame + 0xeec) = 0xa6b2;  /* 0x100b642a8 */
    *(uint64_t *)(frame + 0xf10) = 0x101d34ba8;  /* 0x100b642b4 */
    *(uint64_t *)(frame + 0xf00) = 0x101d34bb8;  /* 0x100b642c0 */
    *(uint64_t *)(frame + 0xf5c) = 0xa6ae;  /* 0x100b642cc */
    *(uint64_t *)(frame + 0xf30) = 0x101c73840;  /* 0x100b642d0 */
    *(uint64_t *)(frame + 0xf2c) = 0xa6b9;  /* 0x100b642d8 */
    *(uint64_t *)(frame + 0xf50) = 0x101d34b88;  /* 0x100b642e4 */
    *(uint64_t *)(frame + 0xf40) = 0x101d34b98;  /* 0x100b642f0 */
    *(uint64_t *)(frame + 0xff0) = 0x101d34b28;  /* 0x100b642f4 */
    *(uint64_t *)(frame + 0xf70) = 0x101d34b78;  /* 0x100b64304 */
    *(uint64_t *)(frame + 0xf60) = 0x101c73840;  /* 0x100b64308 */
    *(uint64_t *)(frame + 0xf80) = 0x101d34b68;  /* 0x100b64314 */
    *(uint64_t *)(frame + 0xf8c) = 0xa6a8;  /* 0x100b64320 */
    *(uint64_t *)(frame + 0xfbc) = 0xa6ab;  /* 0x100b64324 */
    *(uint64_t *)(frame + 0xfb0) = 0x101d34b48;  /* 0x100b64328 */
    *(uint64_t *)(frame + 0xfa0) = 0x101d34b58;  /* 0x100b64334 */
    *(uint64_t *)(frame + 0xf90) = 0x101c73840;  /* 0x100b64338 */
    *(uint64_t *)(frame + 0xfd0) = 0x101c73840;  /* 0x100b64344 */
    *(uint64_t *)(frame + 0xfcc) = 0xa6a3;  /* 0x100b6434c */
    *(uint64_t *)(frame + 0xfc0) = 0x101c73840;  /* 0x100b64350 */
    *(uint64_t *)(frame + 0xfe0) = 0x101d34b38;  /* 0x100b64358 */
    *(uint64_t *)(frame + 0x1000) = 0x101c73840;  /* 0x100b64364 */
    *(uint64_t *)(frame + 0xffc) = 0xa6a5;  /* 0x100b64368 */
    *(uint64_t *)(frame + 0x1db0) = 0x101c73840;  /* 0x100b6436c */
    *(uint64_t *)(frame + 0x1020) = 0x101d34b18;  /* 0x100b64370 */
    *(uint64_t *)(frame + 0x100c) = 0xa69f;  /* 0x100b64378 */
    *(uint64_t *)(frame + 0x1010) = 0x101c73840;  /* 0x100b64380 */
    *(uint64_t *)(frame + 0x103c) = 0xa69c;  /* 0x100b64384 */
    *(uint64_t *)(frame + 0x1030) = 0x101d34b08;  /* 0x100b64390 */
    *(uint64_t *)(frame + 0x1040) = 0x101c73840;  /* 0x100b64398 */
    *(uint64_t *)(frame + 0x107c) = 0xa698;  /* 0x100b6439c */
    *(uint64_t *)(frame + 0x1060) = 0x101d34af8;  /* 0x100b643a8 */
    *(uint64_t *)(frame + 0x1050) = 0x101c73840;  /* 0x100b643ac */
    *(uint64_t *)(frame + 0x104c) = 0xa6a5;  /* 0x100b643b0 */
    *(uint64_t *)(frame + 0x1070) = 0x101d34ae8;  /* 0x100b643bc */
    *(uint64_t *)(frame + 0x1080) = 0x101c73840;  /* 0x100b643c8 */
    *(uint64_t *)(frame + 0x10c0) = 0x101d34ac8;  /* 0x100b643cc */
    *(uint64_t *)(frame + 0x109c) = 0xa6a0;  /* 0x100b643d4 */
    *(uint64_t *)(frame + 0x1090) = 0x101c73840;  /* 0x100b643d8 */
    *(uint64_t *)(frame + 0x108c) = 0xa697;  /* 0x100b643e0 */
    *(uint64_t *)(frame + 0x10b0) = 0x101d34ad8;  /* 0x100b643ec */
    *(uint64_t *)(frame + 0x10a0) = 0x101c73840;  /* 0x100b643f8 */
    *(uint64_t *)(frame + 0x10e0) = 0x101d34ab8;  /* 0x100b643fc */
    *(uint64_t *)(frame + 0x10cc) = 0xa693;  /* 0x100b64404 */
    *(uint64_t *)(frame + 0x10d0) = 0x101c73840;  /* 0x100b64410 */
    *(uint64_t *)(frame + 0x1da0) = 0x101c73840;  /* 0x100b64414 */
    *(uint64_t *)(frame + 0x1100) = 0x101d34a98;  /* 0x100b64418 */
    *(uint64_t *)(frame + 0x10f0) = 0x101d34aa8;  /* 0x100b64424 */
    *(uint64_t *)(frame + 0x116c) = 0xa687;  /* 0x100b6442c */
    *(uint64_t *)(frame + 0x111c) = 0xa68d;  /* 0x100b64434 */
    *(uint64_t *)(frame + 0x1120) = 0x101c73840;  /* 0x100b64440 */
    *(uint64_t *)(frame + 0x1140) = 0x101d34a68;  /* 0x100b64444 */
    *(uint64_t *)(frame + 0x1130) = 0x101d34a78;  /* 0x100b64450 */
    *(uint64_t *)(frame + 0x1160) = 0x101d34a48;  /* 0x100b6445c */
    *(uint64_t *)(frame + 0x1150) = 0x101d34a58;  /* 0x100b64468 */
    *(uint64_t *)(frame + 0x1d70) = 0x101c73840;  /* 0x100b64474 */
    *(uint64_t *)(frame + 0x1190) = 0x101d34a28;  /* 0x100b64478 */
    *(uint64_t *)(frame + 0x1180) = 0x101d34a38;  /* 0x100b64484 */
    *(uint64_t *)(frame + 0x11fc) = 0xa67d;  /* 0x100b6448c */
    *(uint64_t *)(frame + 0x11ac) = 0xa683;  /* 0x100b64494 */
    *(uint64_t *)(frame + 0x11b0) = 0x101c73840;  /* 0x100b644a0 */
    *(uint64_t *)(frame + 0x11d0) = 0x101d349f8;  /* 0x100b644a4 */
    *(uint64_t *)(frame + 0x11c0) = 0x101d34a08;  /* 0x100b644b0 */
    *(uint64_t *)(frame + 0x11f0) = 0x101d349d8;  /* 0x100b644bc */
    *(uint64_t *)(frame + 0x11e0) = 0x101d349e8;  /* 0x100b644c8 */
    *(uint64_t *)(frame + 0x1d40) = 0x101c73840;  /* 0x100b644d4 */
    *(uint64_t *)(frame + 0x1220) = 0x101d349b8;  /* 0x100b644d8 */
    *(uint64_t *)(frame + 0x1210) = 0x101d349c8;  /* 0x100b644e4 */
    *(uint64_t *)(frame + 0x1200) = 0x101c73840;  /* 0x100b644e8 */
    *(uint64_t *)(frame + 0x1240) = 0x101d349a8;  /* 0x100b644f4 */
    *(uint64_t *)(frame + 0x1230) = 0x101c73840;  /* 0x100b644f8 */
    *(uint64_t *)(frame + 0x122c) = 0xa679;  /* 0x100b64500 */
    *(uint64_t *)(frame + 0x1250) = 0x101d34998;  /* 0x100b6450c */
    *(uint64_t *)(frame + 0x1260) = 0x101c73840;  /* 0x100b64518 */
    *(uint64_t *)(frame + 0x1d10) = 0x101c73840;  /* 0x100b6451c */
    *(uint64_t *)(frame + 0x12a0) = 0x101d34968;  /* 0x100b64520 */
    *(uint64_t *)(frame + 0x128c) = 0xa6a5;  /* 0x100b64528 */
    *(uint64_t *)(frame + 0x1290) = 0x101c73840;  /* 0x100b64530 */
    *(uint64_t *)(frame + 0x12bc) = 0xa66f;  /* 0x100b64534 */
    *(uint64_t *)(frame + 0x12b0) = 0x101d34958;  /* 0x100b64540 */
    *(uint64_t *)(frame + 0x12c0) = 0x101c73840;  /* 0x100b64548 */
    *(uint64_t *)(frame + 0x12fc) = 0xa66b;  /* 0x100b6454c */
    *(uint64_t *)(frame + 0x12e0) = 0x101d34948;  /* 0x100b64558 */
    *(uint64_t *)(frame + 0x12d0) = 0x101c73840;  /* 0x100b6455c */
    *(uint64_t *)(frame + 0x12cc) = 0xa6a8;  /* 0x100b64560 */
    *(uint64_t *)(frame + 0x12f0) = 0x101d34938;  /* 0x100b6456c */
    *(uint64_t *)(frame + 0x1300) = 0x101c73840;  /* 0x100b64578 */
    *(uint64_t *)(frame + 0x1330) = 0x101d34918;  /* 0x100b6457c */
    *(uint64_t *)(frame + 0x1320) = 0x101d34928;  /* 0x100b64588 */
    *(uint64_t *)(frame + 0x1310) = 0x101c73840;  /* 0x100b6458c */
    *(uint64_t *)(frame + 0x130c) = 0xa6a8;  /* 0x100b64590 */
    *(uint64_t *)(frame + 0x134c) = 0xa666;  /* 0x100b64598 */
    *(uint64_t *)(frame + 0x1350) = 0x101c73840;  /* 0x100b645a0 */
    *(uint64_t *)(frame + 0x1340) = 0x101c73840;  /* 0x100b645a4 */
    *(uint64_t *)(frame + 0x133c) = 0xa667;  /* 0x100b645a8 */
    *(uint64_t *)(frame + 0x137c) = 0xa663;  /* 0x100b645ac */
    *(uint64_t *)(frame + 0x1380) = 0x101c73840;  /* 0x100b645b4 */
    *(uint64_t *)(frame + 0x1370) = 0x101c73840;  /* 0x100b645b8 */
    *(uint64_t *)(frame + 0x136c) = 0xa667;  /* 0x100b645bc */
    *(uint64_t *)(frame + 0x1360) = 0x101c73840;  /* 0x100b645c0 */
    *(uint64_t *)(frame + 0x176c) = 0xa624;  /* 0x100b645c4 */
    *(uint64_t *)(frame + 0x13e0) = 0x101c73840;  /* 0x100b645cc */
    *(uint64_t *)(frame + 0x1390) = 0x101c73840;  /* 0x100b645d4 */
    *(uint64_t *)(frame + 0x138c) = 0xa6a8;  /* 0x100b645d8 */
    *(uint64_t *)(frame + 0x13dc) = 0xa65d;  /* 0x100b645dc */
    *(uint64_t *)(frame + 0x13b0) = 0x101d34908;  /* 0x100b645e8 */
    *(uint64_t *)(frame + 0x13a0) = 0x101c73840;  /* 0x100b645ec */
    *(uint64_t *)(frame + 0x139c) = 0xa661;  /* 0x100b645f0 */
    *(uint64_t *)(frame + 0x13d0) = 0x101c73840;  /* 0x100b645f4 */
    *(uint64_t *)(frame + 0x13cc) = 0xa65e;  /* 0x100b645fc */
    *(uint64_t *)(frame + 0x13c0) = 0x101d348f8;  /* 0x100b64608 */
    *(uint64_t *)(frame + 0x141c) = 0xa659;  /* 0x100b64610 */
    *(uint64_t *)(frame + 0x1420) = 0x101c73840;  /* 0x100b64618 */
    *(uint64_t *)(frame + 0x13f0) = 0x101c73840;  /* 0x100b6461c */
    *(uint64_t *)(frame + 0x13ec) = 0xa661;  /* 0x100b64620 */
    *(uint64_t *)(frame + 0x1410) = 0x101d348d8;  /* 0x100b6462c */
    *(uint64_t *)(frame + 0x1400) = 0x101d348e8;  /* 0x100b64638 */
    *(uint64_t *)(frame + 0x161c) = 0xa639;  /* 0x100b6463c */
    *(uint64_t *)(frame + 0x1460) = 0x101c73840;  /* 0x100b64644 */
    *(uint64_t *)(frame + 0x145c) = 0xa655;  /* 0x100b64648 */
    *(uint64_t *)(frame + 0x1430) = 0x101c73840;  /* 0x100b6464c */
    *(uint64_t *)(frame + 0x142c) = 0xa6a8;  /* 0x100b64650 */
    *(uint64_t *)(frame + 0x1450) = 0x101d348b8;  /* 0x100b6465c */
    *(uint64_t *)(frame + 0x1440) = 0x101d348c8;  /* 0x100b64668 */
    *(uint64_t *)(frame + 0x14a0) = 0x101c73840;  /* 0x100b6466c */
    *(uint64_t *)(frame + 0x149c) = 0xa651;  /* 0x100b64674 */
    *(uint64_t *)(frame + 0x1470) = 0x101c73840;  /* 0x100b64678 */
    *(uint64_t *)(frame + 0x146c) = 0xa654;  /* 0x100b64680 */
    *(uint64_t *)(frame + 0x1490) = 0x101d34898;  /* 0x100b6468c */
    *(uint64_t *)(frame + 0x1480) = 0x101d348a8;  /* 0x100b64698 */
    *(uint64_t *)(frame + 0x14ec) = 0xa6a8;  /* 0x100b6469c */
    *(uint64_t *)(frame + 0x14c0) = 0x101d34888;  /* 0x100b646a8 */
    *(uint64_t *)(frame + 0x14b0) = 0x101c73840;  /* 0x100b646ac */
    *(uint64_t *)(frame + 0x14ac) = 0xa655;  /* 0x100b646b0 */
    *(uint64_t *)(frame + 0x14e0) = 0x101c73840;  /* 0x100b646b4 */
    *(uint64_t *)(frame + 0x14dc) = 0xa64d;  /* 0x100b646bc */
    *(uint64_t *)(frame + 0x14d0) = 0x101d34878;  /* 0x100b646c8 */
    *(uint64_t *)(frame + 0x1500) = 0x101d34868;  /* 0x100b646d8 */
    *(uint64_t *)(frame + 0x14f0) = 0x101c73840;  /* 0x100b646e0 */
    *(uint64_t *)(frame + 0x152c) = 0xa648;  /* 0x100b646e4 */
    *(uint64_t *)(frame + 0x1520) = 0x101c73840;  /* 0x100b646e8 */
    *(uint64_t *)(frame + 0x151c) = 0xa649;  /* 0x100b646ec */
    *(uint64_t *)(frame + 0x1510) = 0x101d34858;  /* 0x100b646f8 */
    *(uint64_t *)(frame + 0x153c) = 0xa647;  /* 0x100b64700 */
    *(uint64_t *)(frame + 0x1540) = 0x101c73840;  /* 0x100b6470c */
    *(uint64_t *)(frame + 0x1530) = 0x101c73840;  /* 0x100b64710 */
    *(uint64_t *)(frame + 0x1570) = 0x101d34838;  /* 0x100b64714 */
    *(uint64_t *)(frame + 0x1560) = 0x101d34848;  /* 0x100b64720 */
    *(uint64_t *)(frame + 0x1550) = 0x101c73840;  /* 0x100b64724 */
    *(uint64_t *)(frame + 0x154c) = 0xa649;  /* 0x100b64728 */
    *(uint64_t *)(frame + 0x158c) = 0xa6a8;  /* 0x100b64734 */
    *(uint64_t *)(frame + 0x1580) = 0x101c73840;  /* 0x100b64738 */
    *(uint64_t *)(frame + 0x157c) = 0xa643;  /* 0x100b64740 */
    *(uint64_t *)(frame + 0x15b0) = 0x101d34818;  /* 0x100b64748 */
    *(uint64_t *)(frame + 0x15a0) = 0x101d34828;  /* 0x100b64754 */
    *(uint64_t *)(frame + 0x1590) = 0x101c73840;  /* 0x100b64758 */
    *(uint64_t *)(frame + 0x15ec) = 0xa63c;  /* 0x100b64760 */
    *(uint64_t *)(frame + 0x15c0) = 0x101c73840;  /* 0x100b6476c */
    *(uint64_t *)(frame + 0x15bc) = 0xa63f;  /* 0x100b64770 */
    *(uint64_t *)(frame + 0x15e0) = 0x101d347f8;  /* 0x100b64774 */
    *(uint64_t *)(frame + 0x15d0) = 0x101d34808;  /* 0x100b64780 */
    *(uint64_t *)(frame + 0x1620) = 0x101c73840;  /* 0x100b6478c */
    *(uint64_t *)(frame + 0x1610) = 0x101d347d8;  /* 0x100b64790 */
    *(uint64_t *)(frame + 0x1600) = 0x101d347e8;  /* 0x100b6479c */
    *(uint64_t *)(frame + 0x15f0) = 0x101c73840;  /* 0x100b647a0 */
    *(uint64_t *)(frame + 0x165c) = 0xa635;  /* 0x100b647a8 */
    *(uint64_t *)(frame + 0x1660) = 0x101c73840;  /* 0x100b647b0 */
    *(uint64_t *)(frame + 0x1630) = 0x101c73840;  /* 0x100b647b4 */
    *(uint64_t *)(frame + 0x162c) = 0xa63f;  /* 0x100b647b8 */
    *(uint64_t *)(frame + 0x1650) = 0x101d347b8;  /* 0x100b647c4 */
    *(uint64_t *)(frame + 0x1640) = 0x101d347c8;  /* 0x100b647d0 */
    *(uint64_t *)(frame + 0x16fc) = 0xa62b;  /* 0x100b647d4 */
    *(uint64_t *)(frame + 0x16a0) = 0x101c73840;  /* 0x100b647dc */
    *(uint64_t *)(frame + 0x169c) = 0xa631;  /* 0x100b647e0 */
    *(uint64_t *)(frame + 0x1670) = 0x101c73840;  /* 0x100b647e4 */
    *(uint64_t *)(frame + 0x166c) = 0xa6a8;  /* 0x100b647e8 */
    *(uint64_t *)(frame + 0x1690) = 0x101d34798;  /* 0x100b647f4 */
    *(uint64_t *)(frame + 0x1680) = 0x101d347a8;  /* 0x100b64800 */
    *(uint64_t *)(frame + 0x16c0) = 0x101c73840;  /* 0x100b64804 */
    *(uint64_t *)(frame + 0x16bc) = 0xa62f;  /* 0x100b6480c */
    *(uint64_t *)(frame + 0x16b0) = 0x101c73840;  /* 0x100b64810 */
    *(uint64_t *)(frame + 0x16ac) = 0xa630;  /* 0x100b64818 */
    *(uint64_t *)(frame + 0x16e0) = 0x101d34788;  /* 0x100b64824 */
    *(uint64_t *)(frame + 0x16d0) = 0x101c73840;  /* 0x100b6482c */
    *(uint64_t *)(frame + 0x16cc) = 0xa631;  /* 0x100b64830 */
    *(uint64_t *)(frame + 0x16f0) = 0x101d34778;  /* 0x100b6483c */
    *(uint64_t *)(frame + 0x1700) = 0x101c73840;  /* 0x100b64848 */
    *(uint64_t *)(frame + 0x1760) = 0x101d34738;  /* 0x100b6484c */
    *(uint64_t *)(frame + 0x1720) = 0x101d34768;  /* 0x100b64858 */
    *(uint64_t *)(frame + 0x1710) = 0x101c73840;  /* 0x100b6485c */
    *(uint64_t *)(frame + 0x170c) = 0xa6a8;  /* 0x100b64860 */
    *(uint64_t *)(frame + 0x1740) = 0x101c73840;  /* 0x100b64864 */
    *(uint64_t *)(frame + 0x173c) = 0xa627;  /* 0x100b6486c */
    *(uint64_t *)(frame + 0x1730) = 0x101d34758;  /* 0x100b64878 */
    *(uint64_t *)(frame + 0x1750) = 0x101d34748;  /* 0x100b64884 */
    *(uint64_t *)(frame + 0x1770) = 0x101c73840;  /* 0x100b64890 */
    *(uint64_t *)(frame + 0x183c) = 0xa617;  /* 0x100b64894 */
    *(uint64_t *)(frame + 0x1790) = 0x101c73840;  /* 0x100b64898 */
    *(uint64_t *)(frame + 0x178c) = 0xa622;  /* 0x100b648a0 */
    *(uint64_t *)(frame + 0x1780) = 0x101c73840;  /* 0x100b648a4 */
    *(uint64_t *)(frame + 0x177c) = 0xa6a8;  /* 0x100b648a8 */
    *(uint64_t *)(frame + 0x179c) = 0xa621;  /* 0x100b648b0 */
    *(uint64_t *)(frame + 0x17ac) = 0xa6a8;  /* 0x100b648bc */
    *(uint64_t *)(frame + 0x17a0) = 0x101c73840;  /* 0x100b648c0 */
    *(uint64_t *)(frame + 0x1cc0) = 0x101c73840;  /* 0x100b648c4 */
    *(uint64_t *)(frame + 0x17d0) = 0x101d34718;  /* 0x100b648c8 */
    *(uint64_t *)(frame + 0x17c0) = 0x101d34728;  /* 0x100b648d4 */
    *(uint64_t *)(frame + 0x17b0) = 0x101c73840;  /* 0x100b648d8 */
    *(uint64_t *)(frame + 0x1830) = 0x101d346d8;  /* 0x100b648e0 */
    *(uint64_t *)(frame + 0x180c) = 0xa61a;  /* 0x100b648e8 */
    *(uint64_t *)(frame + 0x17e0) = 0x101c73840;  /* 0x100b648ec */
    *(uint64_t *)(frame + 0x17dc) = 0xa61d;  /* 0x100b648f0 */
    *(uint64_t *)(frame + 0x1800) = 0x101d346f8;  /* 0x100b648fc */
    *(uint64_t *)(frame + 0x17f0) = 0x101d34708;  /* 0x100b64908 */
    *(uint64_t *)(frame + 0x1820) = 0x101d346e8;  /* 0x100b64914 */
    *(uint64_t *)(frame + 0x1810) = 0x101c73840;  /* 0x100b64920 */
    *(uint64_t *)(frame + 0x1870) = 0x101d346b8;  /* 0x100b64924 */
    *(uint64_t *)(frame + 0x1850) = 0x101c73840;  /* 0x100b64930 */
    *(uint64_t *)(frame + 0x184c) = 0xa61d;  /* 0x100b64934 */
    *(uint64_t *)(frame + 0x1840) = 0x101c73840;  /* 0x100b64938 */
    *(uint64_t *)(frame + 0x1860) = 0x101d346c8;  /* 0x100b64944 */
    *(uint64_t *)(frame + 0x1880) = 0x101c73840;  /* 0x100b64950 */
    *(uint64_t *)(frame + 0x18a0) = 0x101d346a8;  /* 0x100b64954 */
    *(uint64_t *)(frame + 0x188c) = 0xa6a8;  /* 0x100b64960 */
    *(uint64_t *)(frame + 0x1890) = 0x101c73840;  /* 0x100b64968 */
    *(uint64_t *)(frame + 0x18bc) = 0xa60f;  /* 0x100b6496c */
    *(uint64_t *)(frame + 0x18b0) = 0x101d34698;  /* 0x100b64978 */
    *(uint64_t *)(frame + 0x18c0) = 0x101c73840;  /* 0x100b64980 */
    *(uint64_t *)(frame + 0x18fc) = 0xa60b;  /* 0x100b64984 */
    *(uint64_t *)(frame + 0x18e0) = 0x101d34688;  /* 0x100b64990 */
    *(uint64_t *)(frame + 0x18d0) = 0x101c73840;  /* 0x100b64994 */
    *(uint64_t *)(frame + 0x18cc) = 0xa6ae;  /* 0x100b64998 */
    *(uint64_t *)(frame + 0x18f0) = 0x101d34678;  /* 0x100b649a4 */
    *(uint64_t *)(frame + 0x1900) = 0x101c73840;  /* 0x100b649b0 */
    *(uint64_t *)(frame + 0x1950) = 0x101d34648;  /* 0x100b649b4 */
    *(uint64_t *)(frame + 0x1920) = 0x101d34668;  /* 0x100b649c0 */
    *(uint64_t *)(frame + 0x1910) = 0x101c73840;  /* 0x100b649c4 */
    *(uint64_t *)(frame + 0x190c) = 0xa6ae;  /* 0x100b649c8 */
    *(uint64_t *)(frame + 0x1940) = 0x101c73840;  /* 0x100b649cc */
    *(uint64_t *)(frame + 0x193c) = 0xa607;  /* 0x100b649d4 */
    *(uint64_t *)(frame + 0x1930) = 0x101d34658;  /* 0x100b649e0 */
    *(uint64_t *)(frame + 0x196c) = 0xa603;  /* 0x100b649ec */
    *(uint64_t *)(frame + 0x1960) = 0x101c73840;  /* 0x100b649f0 */
    *(uint64_t *)(frame + 0x195c) = 0xa605;  /* 0x100b649f8 */
    *(uint64_t *)(frame + 0x1980) = 0x101d34638;  /* 0x100b64a04 */
    *(uint64_t *)(frame + 0x1970) = 0x101c73840;  /* 0x100b64a10 */
    *(uint64_t *)(frame + 0x1cbc) = 0xa5c4;  /* 0x100b64a14 */
    *(uint64_t *)(frame + 0x199c) = 0xa5ff;  /* 0x100b64a1c */
    *(uint64_t *)(frame + 0x1990) = 0x101d34628;  /* 0x100b64a28 */
    *(uint64_t *)(frame + 0x1cb0) = 0x101d34408;  /* 0x100b64a2c */
    *(uint64_t *)(frame + 0x19c0) = 0x101d34608;  /* 0x100b64a30 */
    *(uint64_t *)(frame + 0x19b0) = 0x101d34618;  /* 0x100b64a3c */
    *(uint64_t *)(frame + 0x19a0) = 0x101c73840;  /* 0x100b64a40 */
    *(uint64_t *)(frame + 0x1ca0) = 0x101d34418;  /* 0x100b64a44 */
    *(uint64_t *)(frame + 0x19fc) = 0xa5f8;  /* 0x100b64a4c */
    *(uint64_t *)(frame + 0x19d0) = 0x101c73840;  /* 0x100b64a50 */
    *(uint64_t *)(frame + 0x19cc) = 0xa5fc;  /* 0x100b64a58 */
    *(uint64_t *)(frame + 0x19f0) = 0x101d345e8;  /* 0x100b64a64 */
    *(uint64_t *)(frame + 0x19e0) = 0x101d345f8;  /* 0x100b64a70 */
    *(uint64_t *)(frame + 0x1c90) = 0x101c73840;  /* 0x100b64a74 */
    *(uint64_t *)(frame + 0x1a40) = 0x101d345a8;  /* 0x100b64a78 */
    *(uint64_t *)(frame + 0x1a10) = 0x101d345d8;  /* 0x100b64a84 */
    *(uint64_t *)(frame + 0x1a00) = 0x101c73840;  /* 0x100b64a88 */
    *(uint64_t *)(frame + 0x1a30) = 0x101d345b8;  /* 0x100b64a94 */
    *(uint64_t *)(frame + 0x1a20) = 0x101d345c8;  /* 0x100b64aa0 */
    *(uint64_t *)(frame + 0x1a60) = 0x101d34598;  /* 0x100b64aac */
    *(uint64_t *)(frame + 0x1a50) = 0x101c73840;  /* 0x100b64ab0 */
    *(uint64_t *)(frame + 0x1a4c) = 0xa5f2;  /* 0x100b64ab8 */
    *(uint64_t *)(frame + 0x1a7c) = 0xa5ef;  /* 0x100b64ac4 */
    *(uint64_t *)(frame + 0x1a70) = 0x101d34588;  /* 0x100b64ad0 */
    *(uint64_t *)(frame + 0x1c8c) = 0xa5c7;  /* 0x100b64ad4 */
    *(uint64_t *)(frame + 0x1aa0) = 0x101d34568;  /* 0x100b64ad8 */
    *(uint64_t *)(frame + 0x1a90) = 0x101d34578;  /* 0x100b64ae4 */
    *(uint64_t *)(frame + 0x1a80) = 0x101c73840;  /* 0x100b64ae8 */
    *(uint64_t *)(frame + 0x1c80) = 0x101d34428;  /* 0x100b64aec */
    *(uint64_t *)(frame + 0x1adc) = 0xa5e8;  /* 0x100b64af4 */
    *(uint64_t *)(frame + 0x1ab0) = 0x101c73840;  /* 0x100b64af8 */
    *(uint64_t *)(frame + 0x1aac) = 0xa5eb;  /* 0x100b64b00 */
    *(uint64_t *)(frame + 0x1ad0) = 0x101d34548;  /* 0x100b64b0c */
    *(uint64_t *)(frame + 0x1ac0) = 0x101d34558;  /* 0x100b64b18 */
    *(uint64_t *)(frame + 0x1af0) = 0x101d34538;  /* 0x100b64b2c */
    *(uint64_t *)(frame + 0x1ae0) = 0x101c73840;  /* 0x100b64b30 */
    *(uint64_t *)(frame + 0x1c70) = 0x101d34438;  /* 0x100b64b34 */
    *(uint64_t *)(frame + 0x1b0c) = 0xa5e4;  /* 0x100b64b3c */
    *(uint64_t *)(frame + 0x1b00) = 0x101d34528;  /* 0x100b64b48 */
    *(uint64_t *)(frame + 0x1c60) = 0x101d34448;  /* 0x100b64b4c */
    *(uint64_t *)(frame + 0x1b30) = 0x101d34508;  /* 0x100b64b50 */
    *(uint64_t *)(frame + 0x1b20) = 0x101d34518;  /* 0x100b64b5c */
    *(uint64_t *)(frame + 0x1b10) = 0x101c73840;  /* 0x100b64b60 */
    *(uint64_t *)(frame + 0x1c50) = 0x101d34458;  /* 0x100b64b64 */
    *(uint64_t *)(frame + 0x1b4c) = 0xa5df;  /* 0x100b64b6c */
    *(uint64_t *)(frame + 0x1b40) = 0x101c73840;  /* 0x100b64b70 */
    *(uint64_t *)(frame + 0x1b3c) = 0xa5e0;  /* 0x100b64b78 */
    *(uint64_t *)(frame + 0x1c40) = 0x101c73840;  /* 0x100b64b7c */
    *(uint64_t *)(frame + 0x1b70) = 0x101d344e8;  /* 0x100b64b80 */
    *(uint64_t *)(frame + 0x1b60) = 0x101d344f8;  /* 0x100b64b8c */
    *(uint64_t *)(frame + 0x1b50) = 0x101c73840;  /* 0x100b64b90 */
    *(uint64_t *)(frame + 0x1b90) = 0x101d344d8;  /* 0x100b64b9c */
    *(uint64_t *)(frame + 0x1b80) = 0x101c73840;  /* 0x100b64ba0 */
    *(uint64_t *)(frame + 0x1b7c) = 0xa5db;  /* 0x100b64ba8 */
    *(uint64_t *)(frame + 0x1bac) = 0xa5d8;  /* 0x100b64bb4 */
    *(uint64_t *)(frame + 0x1ba0) = 0x101d344c8;  /* 0x100b64bc0 */
    *(uint64_t *)(frame + 0x1c3c) = 0xa5cd;  /* 0x100b64bc4 */
    *(uint64_t *)(frame + 0x1bd0) = 0x101d344a8;  /* 0x100b64bc8 */
    *(uint64_t *)(frame + 0x1bc0) = 0x101d344b8;  /* 0x100b64bd4 */
    *(uint64_t *)(frame + 0x1bb0) = 0x101c73840;  /* 0x100b64bd8 */
    *(uint64_t *)(frame + 0x1c30) = 0x101d34468;  /* 0x100b64bdc */
    *(uint64_t *)(frame + 0x1c0c) = 0xa5d0;  /* 0x100b64be4 */
    *(uint64_t *)(frame + 0x1be0) = 0x101c73840;  /* 0x100b64be8 */
    *(uint64_t *)(frame + 0x1bdc) = 0xa5d4;  /* 0x100b64bf0 */
    *(uint64_t *)(frame + 0x1c00) = 0x101d34488;  /* 0x100b64bfc */
    *(uint64_t *)(frame + 0x1bf0) = 0x101d34498;  /* 0x100b64c08 */
    *(uint64_t *)(frame + 0x1c20) = 0x101d34478;  /* 0x100b64c14 */
    *(uint64_t *)(frame + 0x1c10) = 0x101c73840;  /* 0x100b64c18 */
    *(uint64_t *)(frame + 0x88c) = 0xa4f9;  /* 0x100b64c20 */
    *(uint64_t *)(frame + 0x880) = 0x101c73840;  /* 0x100b64c24 */
    *(uint64_t *)(frame + 0x87c) = 0xa4fc;  /* 0x100b64c2c */
    *(uint64_t *)(frame + 0x870) = 0x101c73840;  /* 0x100b64c30 */
    *(uint64_t *)(frame + 0x86c) = 0xa4ff;  /* 0x100b64c38 */
    *(uint64_t *)(frame + 0x860) = 0x101c73840;  /* 0x100b64c3c */
    *(uint64_t *)(frame + 0x85c) = 0xa503;  /* 0x100b64c44 */
    *(uint64_t *)(frame + 0x850) = 0x101c73840;  /* 0x100b64c48 */
    *(uint64_t *)(frame + 0x84c) = 0xa506;  /* 0x100b64c50 */
    *(uint64_t *)(frame + 0x840) = 0x101c73840;  /* 0x100b64c54 */
    *(uint64_t *)(frame + 0x83c) = 0xa50a;  /* 0x100b64c5c */
    *(uint64_t *)(frame + 0x830) = 0x101c73840;  /* 0x100b64c60 */
    *(uint64_t *)(frame + 0x82c) = 0xa50d;  /* 0x100b64c68 */
    *(uint64_t *)(frame + 0x820) = 0x101c73840;  /* 0x100b64c6c */
    *(uint64_t *)(frame + 0x81c) = 0xa510;  /* 0x100b64c74 */
    *(uint64_t *)(frame + 0x810) = 0x101c73840;  /* 0x100b64c78 */
    *(uint64_t *)(frame + 0x80c) = 0xa513;  /* 0x100b64c80 */
    *(uint64_t *)(frame + 0x800) = 0x101c73840;  /* 0x100b64c84 */
    *(uint64_t *)(frame + 0x7fc) = 0xa516;  /* 0x100b64c8c */
    *(uint64_t *)(frame + 0x7f0) = 0x101c73840;  /* 0x100b64c90 */
    *(uint64_t *)(frame + 0x7ec) = 0xa519;  /* 0x100b64c98 */
    *(uint64_t *)(frame + 0x7e0) = 0x101c73840;  /* 0x100b64c9c */
    *(uint64_t *)(frame + 0x7dc) = 0xa51d;  /* 0x100b64ca4 */
    *(uint64_t *)(frame + 0x7d0) = 0x101c73840;  /* 0x100b64ca8 */
    *(uint64_t *)(frame + 0x7cc) = 0xa520;  /* 0x100b64cb0 */
    *(uint64_t *)(frame + 0x7c0) = 0x101c73840;  /* 0x100b64cb4 */
    *(uint64_t *)(frame + 0x7bc) = 0xa524;  /* 0x100b64cbc */
    *(uint64_t *)(frame + 0x7b0) = 0x101c73840;  /* 0x100b64cc0 */
    *(uint64_t *)(frame + 0x7ac) = 0xa528;  /* 0x100b64cc8 */
    *(uint64_t *)(frame + 0x7a0) = 0x101c73840;  /* 0x100b64ccc */
    *(uint64_t *)(frame + 0x79c) = 0xa52c;  /* 0x100b64cd4 */
    *(uint64_t *)(frame + 0x790) = 0x101c73840;  /* 0x100b64cd8 */
    *(uint64_t *)(frame + 0x78c) = 0xa52f;  /* 0x100b64ce0 */
    *(uint64_t *)(frame + 0x780) = 0x101c73840;  /* 0x100b64ce4 */
    *(uint64_t *)(frame + 0x77c) = 0xa532;  /* 0x100b64cec */
    *(uint64_t *)(frame + 0x770) = 0x101c73840;  /* 0x100b64cf0 */
    *(uint64_t *)(frame + 0x76c) = 0xa536;  /* 0x100b64cf8 */
    *(uint64_t *)(frame + 0x760) = 0x101c73840;  /* 0x100b64cfc */
    *(uint64_t *)(frame + 0x75c) = 0xa53a;  /* 0x100b64d04 */
    *(uint64_t *)(frame + 0x750) = 0x101c73840;  /* 0x100b64d08 */
    *(uint64_t *)(frame + 0x74c) = 0xa53e;  /* 0x100b64d10 */
    *(uint64_t *)(frame + 0x740) = 0x101c73840;  /* 0x100b64d14 */
    *(uint64_t *)(frame + 0x73c) = 0xa541;  /* 0x100b64d1c */
    *(uint64_t *)(frame + 0x730) = 0x101c73840;  /* 0x100b64d20 */
    *(uint64_t *)(frame + 0x72c) = 0xa544;  /* 0x100b64d28 */
    *(uint64_t *)(frame + 0x720) = 0x101c73840;  /* 0x100b64d2c */
    *(uint64_t *)(frame + 0x71c) = 0xa548;  /* 0x100b64d34 */
    *(uint64_t *)(frame + 0x710) = 0x101c73840;  /* 0x100b64d38 */
    *(uint64_t *)(frame + 0x70c) = 0xa54b;  /* 0x100b64d40 */
    *(uint64_t *)(frame + 0x700) = 0x101c73840;  /* 0x100b64d44 */
    *(uint64_t *)(frame + 0x6fc) = 0xa54e;  /* 0x100b64d4c */
    *(uint64_t *)(frame + 0x6f0) = 0x101c73840;  /* 0x100b64d50 */
    *(uint64_t *)(frame + 0x6ec) = 0xa551;  /* 0x100b64d58 */
    *(uint64_t *)(frame + 0x6e0) = 0x101c73840;  /* 0x100b64d5c */
    *(uint64_t *)(frame + 0x6dc) = 0xa555;  /* 0x100b64d64 */
    *(uint64_t *)(frame + 0x6d0) = 0x101c73840;  /* 0x100b64d68 */
    *(uint64_t *)(frame + 0x6cc) = 0xa558;  /* 0x100b64d70 */
    *(uint64_t *)(frame + 0x6c0) = 0x101c73840;  /* 0x100b64d74 */
    *(uint64_t *)(frame + 0x6bc) = 0xa55b;  /* 0x100b64d7c */
    *(uint64_t *)(frame + 0x6b0) = 0x101c73840;  /* 0x100b64d80 */
    *(uint64_t *)(frame + 0x6ac) = 0xa55e;  /* 0x100b64d88 */
    *(uint64_t *)(frame + 0x6a0) = 0x101c73840;  /* 0x100b64d8c */
    *(uint64_t *)(frame + 0x69c) = 0xa563;  /* 0x100b64d94 */
    *(uint64_t *)(frame + 0x690) = 0x101c73840;  /* 0x100b64d98 */
    *(uint64_t *)(frame + 0x68c) = 0xa567;  /* 0x100b64da0 */
    *(uint64_t *)(frame + 0x680) = 0x101c73840;  /* 0x100b64da4 */
    *(uint64_t *)(frame + 0x67c) = 0xa56a;  /* 0x100b64dac */
    *(uint64_t *)(frame + 0x670) = 0x101c73840;  /* 0x100b64db0 */
    *(uint64_t *)(frame + 0x66c) = 0xa56d;  /* 0x100b64db8 */
    *(uint64_t *)(frame + 0x660) = 0x101c73840;  /* 0x100b64dbc */
    *(uint64_t *)(frame + 0x65c) = 0xa570;  /* 0x100b64dc4 */
    *(uint64_t *)(frame + 0x650) = 0x101c73840;  /* 0x100b64dc8 */
    *(uint64_t *)(frame + 0x64c) = 0xa573;  /* 0x100b64dd0 */
    *(uint64_t *)(frame + 0x640) = 0x101c73840;  /* 0x100b64dd4 */
    *(uint64_t *)(frame + 0x63c) = 0xa578;  /* 0x100b64ddc */
    *(uint64_t *)(frame + 0x630) = 0x101c73840;  /* 0x100b64de0 */
    *(uint64_t *)(frame + 0x62c) = 0xa57c;  /* 0x100b64de8 */
    *(uint64_t *)(frame + 0x620) = 0x101c73840;  /* 0x100b64dec */
    *(uint64_t *)(frame + 0x61c) = 0xa580;  /* 0x100b64df4 */
    *(uint64_t *)(frame + 0x610) = 0x101c73840;  /* 0x100b64df8 */
    *(uint64_t *)(frame + 0x60c) = 0xa583;  /* 0x100b64e00 */
    *(uint64_t *)(frame + 0x600) = 0x101c73840;  /* 0x100b64e04 */
    *(uint64_t *)(frame + 0x5fc) = 0xa587;  /* 0x100b64e0c */
    *(uint64_t *)(frame + 0x5f0) = 0x101c73840;  /* 0x100b64e10 */
    *(uint64_t *)(frame + 0x5ec) = 0xa58a;  /* 0x100b64e18 */
    *(uint64_t *)(frame + 0x5e0) = 0x101c73840;  /* 0x100b64e1c */
    *(uint64_t *)(frame + 0x5dc) = 0xa58d;  /* 0x100b64e24 */
    *(uint64_t *)(frame + 0x5d0) = 0x101c73840;  /* 0x100b64e28 */
    *(uint64_t *)(frame + 0x5cc) = 0xa591;  /* 0x100b64e30 */
    *(uint64_t *)(frame + 0x5c0) = 0x101c73840;  /* 0x100b64e34 */
    *(uint64_t *)(frame + 0x5bc) = 0xa595;  /* 0x100b64e3c */
    *(uint64_t *)(frame + 0x5b0) = 0x101c73840;  /* 0x100b64e40 */
    *(uint64_t *)(frame + 0x5ac) = 0xa59a;  /* 0x100b64e48 */
    *(uint64_t *)(frame + 0x5a0) = 0x101c73840;  /* 0x100b64e4c */
    *(uint64_t *)(frame + 0x59c) = 0xa59d;  /* 0x100b64e54 */
    *(uint64_t *)(frame + 0x590) = 0x101c73840;  /* 0x100b64e58 */
    *(uint64_t *)(frame + 0x58c) = 0xa5a0;  /* 0x100b64e60 */
    *(uint64_t *)(frame + 0x580) = 0x101c73840;  /* 0x100b64e64 */
    *(uint64_t *)(frame + 0x57c) = 0xa5a3;  /* 0x100b64e6c */
    *(uint64_t *)(frame + 0x570) = 0x101c73840;  /* 0x100b64e70 */
    *(uint64_t *)(frame + 0x56c) = 0xa5a6;  /* 0x100b64e78 */
    *(uint64_t *)(frame + 0x560) = 0x101c73840;  /* 0x100b64e7c */
    *(uint64_t *)(frame + 0x55c) = 0xa5aa;  /* 0x100b64e84 */
    *(uint64_t *)(frame + 0x550) = 0x101c73840;  /* 0x100b64e88 */
    *(uint64_t *)(frame + 0x54c) = 0xa5ad;  /* 0x100b64e90 */
    *(uint64_t *)(frame + 0x540) = 0x101c73840;  /* 0x100b64e94 */
    *(uint64_t *)(frame + 0x53c) = 0xa5b0;  /* 0x100b64e9c */
    *(uint64_t *)(frame + 0x530) = 0x101c73840;  /* 0x100b64ea0 */
    *(uint64_t *)(frame + 0x52c) = 0xa5b5;  /* 0x100b64ea8 */
    *(uint64_t *)(frame + 0x520) = 0x101c73840;  /* 0x100b64eac */
    *(uint64_t *)(frame + 0x51c) = 0xa5b8;  /* 0x100b64eb4 */
    *(uint64_t *)(frame + 0x510) = 0x101c73840;  /* 0x100b64eb8 */
    *(uint64_t *)(frame + 0x50c) = 0xa5bb;  /* 0x100b64ec0 */
    *(uint64_t *)(frame + 0x500) = 0x101c73840;  /* 0x100b64ec4 */
    *(uint64_t *)(frame + 0x4fc) = 0xa5bf;  /* 0x100b64ecc */
    *(uint64_t *)(frame + 0x4f0) = 0x101c73840;  /* 0x100b64ed0 */
    *(uint64_t *)(frame + 0x4ec) = 0xa5c2;  /* 0x100b64ed8 */
    *(uint64_t *)(frame + 0x4e0) = 0x101c73840;  /* 0x100b64edc */
    *(uint64_t *)(frame + 0x4dc) = 0xa5c5;  /* 0x100b64ee4 */
    *(uint64_t *)(frame + 0x4d0) = 0x101c73840;  /* 0x100b64ee8 */
    *(uint64_t *)(frame + 0x4cc) = 0xa5c8;  /* 0x100b64ef0 */
    *(uint64_t *)(frame + 0x4c0) = 0x101c73840;  /* 0x100b64ef4 */
    *(uint64_t *)(frame + 0x4bc) = 0xa5cb;  /* 0x100b64efc */
    *(uint64_t *)(frame + 0x4b0) = 0x101c73840;  /* 0x100b64f00 */
    *(uint64_t *)(frame + 0x4ac) = 0xa5ce;  /* 0x100b64f08 */
    *(uint64_t *)(frame + 0x4a0) = 0x101c73840;  /* 0x100b64f0c */
    *(uint64_t *)(frame + 0x49c) = 0xa5d2;  /* 0x100b64f14 */
    *(uint64_t *)(frame + 0x490) = 0x101c73840;  /* 0x100b64f18 */
    *(uint64_t *)(frame + 0x48c) = 0xa5d6;  /* 0x100b64f20 */
    *(uint64_t *)(frame + 0x480) = 0x101c73840;  /* 0x100b64f24 */
    *(uint64_t *)(frame + 0x47c) = 0xa5d9;  /* 0x100b64f2c */
    *(uint64_t *)(frame + 0x470) = 0x101c73840;  /* 0x100b64f30 */
    *(uint64_t *)(frame + 0x46c) = 0xa5dd;  /* 0x100b64f38 */
    *(uint64_t *)(frame + 0x460) = 0x101c73840;  /* 0x100b64f3c */
    *(uint64_t *)(frame + 0x45c) = 0xa5e1;  /* 0x100b64f44 */
    *(uint64_t *)(frame + 0x450) = 0x101c73840;  /* 0x100b64f48 */
    *(uint64_t *)(frame + 0x44c) = 0xa5e5;  /* 0x100b64f50 */
    *(uint64_t *)(frame + 0x440) = 0x101c73840;  /* 0x100b64f54 */
    *(uint64_t *)(frame + 0x43c) = 0xa5e9;  /* 0x100b64f5c */
    *(uint64_t *)(frame + 0x430) = 0x101c73840;  /* 0x100b64f60 */
    *(uint64_t *)(frame + 0x42c) = 0xa5ec;  /* 0x100b64f68 */
    *(uint64_t *)(frame + 0x420) = 0x101c73840;  /* 0x100b64f6c */
    *(uint64_t *)(frame + 0x41c) = 0xa5f0;  /* 0x100b64f74 */
    *(uint64_t *)(frame + 0x410) = 0x101c73840;  /* 0x100b64f78 */
    *(uint64_t *)(frame + 0x40c) = 0xa5f3;  /* 0x100b64f80 */
    *(uint64_t *)(frame + 0x400) = 0x101c73840;  /* 0x100b64f84 */
    *(uint64_t *)(frame + 0x3fc) = 0xa5f6;  /* 0x100b64f8c */
    *(uint64_t *)(frame + 0x3f0) = 0x101c73840;  /* 0x100b64f90 */
    *(uint64_t *)(frame + 0x3ec) = 0xa5fa;  /* 0x100b64f98 */
    *(uint64_t *)(frame + 0x3e0) = 0x101c73840;  /* 0x100b64f9c */
    *(uint64_t *)(frame + 0x3dc) = 0xa5fd;  /* 0x100b64fa4 */
    *(uint64_t *)(frame + 0x3d0) = 0x101c73840;  /* 0x100b64fa8 */
    *(uint64_t *)(frame + 0x3cc) = 0xa601;  /* 0x100b64fb0 */
    *(uint64_t *)(frame + 0x3c0) = 0x101c73840;  /* 0x100b64fb4 */
    *(uint64_t *)(frame + 0x3bc) = 0xa608;  /* 0x100b64fbc */
    *(uint64_t *)(frame + 0x3b0) = 0x101c73840;  /* 0x100b64fc0 */
    *(uint64_t *)(frame + 0x3ac) = 0xa60c;  /* 0x100b64fc8 */
    *(uint64_t *)(frame + 0x3a0) = 0x101c73840;  /* 0x100b64fcc */
    *(uint64_t *)(frame + 0x39c) = 0xa610;  /* 0x100b64fd4 */
    *(uint64_t *)(frame + 0x390) = 0x101c73840;  /* 0x100b64fd8 */
    *(uint64_t *)(frame + 0x38c) = 0xa614;  /* 0x100b64fe0 */
    *(uint64_t *)(frame + 0x380) = 0x101c73840;  /* 0x100b64fe4 */
    *(uint64_t *)(frame + 0x37c) = 0xa618;  /* 0x100b64fec */
    *(uint64_t *)(frame + 0x370) = 0x101c73840;  /* 0x100b64ff0 */
    *(uint64_t *)(frame + 0x36c) = 0xa61b;  /* 0x100b64ff8 */
    *(uint64_t *)(frame + 0x360) = 0x101c73840;  /* 0x100b64ffc */
    *(uint64_t *)(frame + 0x35c) = 0xa61e;  /* 0x100b65004 */
    *(uint64_t *)(frame + 0x350) = 0x101c73840;  /* 0x100b65008 */
    *(uint64_t *)(frame + 0x34c) = 0xa625;  /* 0x100b65010 */
    *(uint64_t *)(frame + 0x340) = 0x101c73840;  /* 0x100b65014 */
    *(uint64_t *)(frame + 0x33c) = 0xa628;  /* 0x100b6501c */
    *(uint64_t *)(frame + 0x330) = 0x101c73840;  /* 0x100b65020 */
    *(uint64_t *)(frame + 0x32c) = 0xa62c;  /* 0x100b65028 */
    *(uint64_t *)(frame + 0x320) = 0x101c73840;  /* 0x100b6502c */
    *(uint64_t *)(frame + 0x31c) = 0xa632;  /* 0x100b65034 */
    *(uint64_t *)(frame + 0x310) = 0x101c73840;  /* 0x100b65038 */
    *(uint64_t *)(frame + 0x30c) = 0xa636;  /* 0x100b65040 */
    *(uint64_t *)(frame + 0x300) = 0x101c73840;  /* 0x100b65044 */
    *(uint64_t *)(frame + 0x2fc) = 0xa63a;  /* 0x100b6504c */
    *(uint64_t *)(frame + 0x2f0) = 0x101c73840;  /* 0x100b65050 */
    *(uint64_t *)(frame + 0x2ec) = 0xa63d;  /* 0x100b65058 */
    *(uint64_t *)(frame + 0x2e0) = 0x101c73840;  /* 0x100b6505c */
    *(uint64_t *)(frame + 0x2dc) = 0xa640;  /* 0x100b65064 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c73840;  /* 0x100b65068 */
    *(uint64_t *)(frame + 0x2cc) = 0xa644;  /* 0x100b65070 */
    *(uint64_t *)(frame + 0x2c0) = 0x101c73840;  /* 0x100b65074 */
    *(uint64_t *)(frame + 0x2bc) = 0xa64a;  /* 0x100b6507c */
    *(uint64_t *)(frame + 0x2b0) = 0x101c73840;  /* 0x100b65080 */
    *(uint64_t *)(frame + 0x2ac) = 0xa64e;  /* 0x100b65088 */
    *(uint64_t *)(frame + 0x2a0) = 0x101c73840;  /* 0x100b6508c */
    *(uint64_t *)(frame + 0x29c) = 0xa652;  /* 0x100b65094 */
    *(uint64_t *)(frame + 0x290) = 0x101c73840;  /* 0x100b65098 */
    *(uint64_t *)(frame + 0x28c) = 0xa656;  /* 0x100b650a0 */
    *(uint64_t *)(frame + 0x280) = 0x101c73840;  /* 0x100b650a4 */
    *(uint64_t *)(frame + 0x27c) = 0xa65a;  /* 0x100b650ac */
    *(uint64_t *)(frame + 0x270) = 0x101c73840;  /* 0x100b650b0 */
    *(uint64_t *)(frame + 0x26c) = 0xa65f;  /* 0x100b650b8 */
    *(uint64_t *)(frame + 0x260) = 0x101c73840;  /* 0x100b650bc */
    *(uint64_t *)(frame + 0x25c) = 0xa668;  /* 0x100b650c4 */
    *(uint64_t *)(frame + 0x250) = 0x101c73840;  /* 0x100b650c8 */
    *(uint64_t *)(frame + 0x24c) = 0xa66c;  /* 0x100b650d0 */
    *(uint64_t *)(frame + 0x240) = 0x101c73840;  /* 0x100b650d4 */
    *(uint64_t *)(frame + 0x23c) = 0xa670;  /* 0x100b650dc */
    *(uint64_t *)(frame + 0x230) = 0x101c73840;  /* 0x100b650e0 */
    *(uint64_t *)(frame + 0x22c) = 0xa673;  /* 0x100b650e8 */
    *(uint64_t *)(frame + 0x220) = 0x101c73840;  /* 0x100b650ec */
    *(uint64_t *)(frame + 0x21c) = 0xa677;  /* 0x100b650f4 */
    *(uint64_t *)(frame + 0x210) = 0x101c73840;  /* 0x100b650f8 */
    *(uint64_t *)(frame + 0x20c) = 0xa67b;  /* 0x100b65100 */
    *(uint64_t *)(frame + 0x200) = 0x101c73840;  /* 0x100b65104 */
    *(uint64_t *)(frame + 0x1fc) = 0xa67e;  /* 0x100b6510c */
    *(uint64_t *)(frame + 0x1f0) = 0x101c73840;  /* 0x100b65110 */
    *(uint64_t *)(frame + 0x1ec) = 0xa681;  /* 0x100b65118 */
    *(uint64_t *)(frame + 0x1e0) = 0x101c73840;  /* 0x100b6511c */
    *(uint64_t *)(frame + 0x1dc) = 0xa685;  /* 0x100b65124 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c73840;  /* 0x100b65128 */
    *(uint64_t *)(frame + 0x1cc) = 0xa688;  /* 0x100b65130 */
    *(uint64_t *)(frame + 0x1c0) = 0x101c73840;  /* 0x100b65134 */
    *(uint64_t *)(frame + 0x1bc) = 0xa68b;  /* 0x100b6513c */
    *(uint64_t *)(frame + 0x1b0) = 0x101c73840;  /* 0x100b65140 */
    *(uint64_t *)(frame + 0x1ac) = 0xa68e;  /* 0x100b65148 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c73840;  /* 0x100b6514c */
    *(uint64_t *)(frame + 0x19c) = 0xa691;  /* 0x100b65154 */
    *(uint64_t *)(frame + 0x190) = 0x101c73840;  /* 0x100b65158 */
    *(uint64_t *)(frame + 0x18c) = 0xa694;  /* 0x100b65160 */
    *(uint64_t *)(frame + 0x180) = 0x101c73840;  /* 0x100b65164 */
    *(uint64_t *)(frame + 0x17c) = 0xa699;  /* 0x100b6516c */
    *(uint64_t *)(frame + 0x170) = 0x101c73840;  /* 0x100b65170 */
    *(uint64_t *)(frame + 0x16c) = 0xa69d;  /* 0x100b65178 */
    *(uint64_t *)(frame + 0x160) = 0x101c73840;  /* 0x100b6517c */
    *(uint64_t *)(frame + 0x15c) = 0xa6a1;  /* 0x100b65184 */
    *(uint64_t *)(frame + 0x150) = 0x101c73840;  /* 0x100b65188 */
    *(uint64_t *)(frame + 0x14c) = 0xa6a6;  /* 0x100b65190 */
    *(uint64_t *)(frame + 0x140) = 0x101c73840;  /* 0x100b65194 */
    *(uint64_t *)(frame + 0x13c) = 0xa6a9;  /* 0x100b6519c */
    *(uint64_t *)(frame + 0x130) = 0x101c73840;  /* 0x100b651a0 */
    *(uint64_t *)(frame + 0x12c) = 0xa6ac;  /* 0x100b651a8 */
    *(uint64_t *)(frame + 0x120) = 0x101c73840;  /* 0x100b651ac */
    *(uint64_t *)(frame + 0x11c) = 0xa6b0;  /* 0x100b651b4 */
    *(uint64_t *)(frame + 0x110) = 0x101c73840;  /* 0x100b651b8 */
    *(uint64_t *)(frame + 0x10c) = 0xa6b4;  /* 0x100b651c0 */
    *(uint64_t *)(frame + 0x100) = 0x101c73840;  /* 0x100b651c4 */
    *(uint64_t *)(frame + 0xfc) = 0xa6b7;  /* 0x100b651cc */
    *(uint64_t *)(frame + 0xf0) = 0x101c73840;  /* 0x100b651d0 */
    *(uint64_t *)(frame + 0xec) = 0xa6ba;  /* 0x100b651d8 */
    *(uint64_t *)(frame + 0xe0) = 0x101c73840;  /* 0x100b651dc */
    *(uint64_t *)(frame + 0xdc) = 0xa6be;  /* 0x100b651e4 */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100b651e8 */
    *(uint64_t *)(frame + 0xcc) = 0xa6c1;  /* 0x100b651f0 */
    *(uint64_t *)(frame + 0xc0) = 0x101c73840;  /* 0x100b651f4 */
    *(uint64_t *)(frame + 0xbc) = 0xa6c4;  /* 0x100b651fc */
    *(uint64_t *)(frame + 0xb0) = 0x101c73840;  /* 0x100b65200 */
    *(uint64_t *)(frame + 0xac) = 0xa6c8;  /* 0x100b65208 */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100b6520c */
    *(uint64_t *)(frame + 0x9c) = 0xa6cb;  /* 0x100b65214 */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100b65218 */
    *(uint64_t *)(frame + 0x8c) = 0xa6ce;  /* 0x100b65220 */
    goto L_100b6523c;  /* dispatch[0] */  /* 0x100b65228 */
    _objc_retain(a0);  /* 0x100b65238 */
    _objc_retain(a0);  /* 0x100b65288 */
    *(uint64_t *)(frame + 0x6fc) = ((0xe7fb7005 | ~ 0x78e0abda) - 0xa1bfc593 | 0x5615f776 - 0xc1caedac < 0xecb0a11e ? 1 : 0);  /* 0x100b6528c */
    if (((0xe7fb7005 | ~ 0x78e0abda) - 0xa1bfc593 | 0x5615f776 - 0xc1caedac < 0xecb0a11e ) goto L_100b652a0;  /* 0x100b6529c */
    goto L_100b6523c;  /* 0x100b6529c */
    uint64_t v10_5300 = (0xd937d575 | ~ (0xffffffff545b2c71 & ~ 0xad0b5462)) madd (0xd937d575 & ~ (0xffffffff545b2c71 & ~ 0xad0b5462)) & ~ 0x9a3b9352;  /* 0x100b65300 */
    uint64_t v11_5304 = (0xd937d575 | ~ (0xffffffff545b2c71 & ~ 0xad0b5462)) madd (0xd937d575 & ~ (0xffffffff545b2c71 & ~ 0xad0b5462)) | ~ 0x9a3b9352;  /* 0x100b65304 */
    uint64_t v11_5310 = (0xd937d575 | ~ (0xffffffff545b2c71 & ~ 0xad0b5462)) madd (0xd937d575 & ~ (0xffffffff545b2c71 & ~ 0xad0b5462)) & 0x9a3b9352;  /* 0x100b65310 */
    uint64_t v8_5314 = (0xd937d575 | ~ (0xffffffff545b2c71 & ~ 0xad0b5462)) madd (0xd937d575 & ~ (0xffffffff545b2c71 & ~ 0xad0b5462)) | 0x9a3b9352;  /* 0x100b65314 */
    *(uint64_t *)(frame + 0x6dc) = ((v8_5314 madd v11_5310) < 0x3af66835 ? 1 : 0);  /* 0x100b6532c */
    if (((v8_5314 madd v11_5310) < 0x3af66835 ) goto L_100b6fc10;  /* 0x100b6533c */
    goto L_100b6fc08;  /* 0x100b6533c */
L_100b65340:;
    *(uint64_t *)(frame + 0x2d9c) = 0x1;  /* 0x100b653b0 */
    goto L_100b6f6a8;  /* dispatch[1] */  /* 0x100b653c0 */
    *(uint64_t *)(frame + 0x1cac) = 0;  /* 0x100b653c4 */
    goto *(0x80086ed200b6f014);  /* unresolved indirect jump */  /* 0x100b653d4 */
    *(uint64_t *)(frame + 0x2e7c) = (0 == 0x20 ? 1 : 0);  /* 0x100b653e4 */
    if ((0 == 0x20 ) goto L_100b653f8;  /* 0x100b653f4 */
    goto L_100b6bcb0;  /* 0x100b653f4 */
    /* 0x100b65434: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2d0c) = 0x0;  /* 0x100b6544c */
    /* 0x100b6548c: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x2cfc) = ((0x7def3bdf & ~ 0x65ca3b0c) >> 0x3d + 0xb0198c0a ^ 0x2fb64841 < 0xb92fa4b0 ? 1 : 0);  /* 0x100b654a4 */
    if (((0x7def3bdf & ~ 0x65ca3b0c) >> 0x3d + 0xb0198c0a ^ 0x2fb64841 < 0xb92fa4b0 ) goto L_100b654b8;  /* 0x100b654b4 */
    goto L_100b65478;  /* 0x100b654b4 */
    id r_54c0 = objc_msgSend(*(uint64_t *)(frame + 0x60), a2);  /* 0x100b654c0 */
    /* 0x100b654f4: umull x10, w9, w10 */
    /* 0x100b65514: bfxil w11, w9, #0x1f, #1 */
    *(uint64_t *)(frame + 0x2cec) = 0x1;  /* 0x100b65538 */
    goto L_100b6554c;  /* dispatch[1] */  /* 0x100b65548 */
    /* 0x100b65568: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2cdc) = ((0x86c7680 & ~ 0x86c7680) == 0xde34468c ? 1 : 0);  /* 0x100b65590 */
    if (((0x86c7680 & ~ 0x86c7680) == 0xde34468c ) goto L_100b6554c;  /* 0x100b655a0 */
    goto L_100b655a4;  /* 0x100b655a0 */
    *(uint64_t *)(frame + 0x2cbc) = (r_54c0 == 0x0 ? 1 : 0);  /* 0x100b655ac */
    if ((r_54c0 == 0x0 ) goto L_100b656a4;  /* 0x100b655bc */
    goto L_100b655c0;  /* 0x100b655bc */
    *(uint64_t *)(frame + 0x2cac) = ((0x3a981a2 & ~ 0x68023037) | (0x68023037 & ~ 0x3a981a2) ^ 0xcbc1b511 > 0x547cadaf ? 1 : 0);  /* 0x100b65624 */
    /* 0x100b65654: umull x15, w14, w11 */
    /* 0x100b65668: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2c9c) = 0x0;  /* 0x100b65678 */
    goto L_100b6568c;  /* dispatch[0] */  /* 0x100b65688 */
    uint64_t t_5690 = sub_100af464c(*(uint64_t *)(frame + 0x60), a2, 0x101d34438, 0x101d34428, 0x101d34448, 0x101d34458);  /* 0x100b65690 */
    uint64_t t_5698 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5690);  /* 0x100b65698 */
    *(uint64_t *)(frame + 0x30) = t_5698;  /* 0x100b6569c */
    goto L_100b6d140;  /* 0x100b656a0 */
L_100b656a4:;
    /* 0x100b656e4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2c8c) = ((0xd2717843 & ~ (0x7bec7358 / 0x135b70c9) ^ 0x934cae46 >> 0x3d) ^ 0x42fd298 > 0x703497e0 ? 1 : 0);  /* 0x100b65714 */
    uint64_t v11_571c = dispatch_table_101d339a8[((0xd2717843 & ~ (0x7bec7358 / 0x135b70c9) ^ 0x934cae46 >> 0x3d) ^ 0x42fd298 > 0x703497e0 ? 1 : 0)];  /* 0x100b6571c */
    goto *(v11_571c);  /* unresolved indirect jump */  /* 0x100b65724 */
    *(uint64_t *)(frame + 0x50) = t_5698;  /* 0x100b65728 */
    uint64_t v8_5764 = (0xcac895c1 & ~ (0x8e5dbd00 & ~ (0x7e0129c9 | ~ 0xd50e0aae))) | (0x8e5dbd00 & ~ (0x7e0129c9 | ~ 0xd50e0aae)) & ~ 0xcac895c1;  /* 0x100b65764 */
    uint64_t v8_5790 = (v8_5764 ^ 0x470d2f42) | ~ (0x8e5dbd00 & ~ (0x7e0129c9 | ~ 0xd50e0aae)) | ~ 0x8dc5ba83 & ~ (v8_5764 ^ 0x470d2f42) | ~ (0x8e5dbd00 & ~ (0x7e0129c9 | ~ 0xd50e0aae)) | ~ 0x8dc5ba83 ^ 0xf92a5165;  /* 0x100b65790 */
    *(uint64_t *)(frame + 0x29dc) = (v8_5790 == 0xfe5e6715 ? 1 : 0);  /* 0x100b657a4 */
    *(uint64_t *)(frame + 0x29cc) = 0x1;  /* 0x100b657ec */
    goto L_100b657d0;  /* dispatch[1] */  /* 0x100b657fc */
    id r_5808 = objc_msgSend(a1, a2);  /* 0x100b65808 */
    uint64_t t_5810 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5808);  /* 0x100b65810 */
    *(uint64_t *)(frame + 0x2bcc) = 0x0;  /* 0x100b65868 */
    /* 0x100b658a8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2bbc) = 0x1;  /* 0x100b658b8 */
    goto L_100b658cc;  /* dispatch[1] */  /* 0x100b658c8 */
    id r_58d4 = objc_msgSend(t_5810, a2);  /* 0x100b658d4 */
    _objc_release(t_5810);  /* 0x100b658e0 */
    *(uint64_t *)(frame + 0x2b8c) = 0x1;  /* 0x100b65954 */
    uint64_t v14_59a4 = (0xf0ded6e & ~ (0x737d3f7f | ~ 0x81080567) & ~ (0x737d3f7f & ~ 0x81080567) + 0x7c6e5214) & ~ (0x737d3f7f | ~ 0x81080567) & ~ (0x737d3f7f & ~ 0x81080567) + 0x7c6e5214 & ~ 0xf0ded6e;  /* 0x100b659a4 */
    *(uint64_t *)(frame + 0x2b7c) = (v14_59a4 > 0xc68dfb93 ? 1 : 0);  /* 0x100b659b0 */
    if ((v14_59a4 > 0xc68dfb93 ) goto L_100b65970;  /* 0x100b659c0 */
    goto L_100b659c4;  /* 0x100b659c0 */
    *(uint64_t *)(frame + 0x2b6c) = (r_58d4 == 0x0 ? 1 : 0);  /* 0x100b659cc */
    if ((r_58d4 == 0x0 ) goto L_100b6f59c;  /* 0x100b659e0 */
    goto L_100b659e4;  /* 0x100b659e0 */
    uint64_t v12_5a48 = (0xa1659199 & ~ 0x8046e52e) | ~ (0xa1659199 | ~ 0x8046e52e) ^ 0x42d82288 | ~ 0xe3fa3298 | ~ 0xf426e8ac * (0xa1659199 & ~ 0x8046e52e) | ~ (0xa1659199 | ~ 0x8046e52e) ^ 0x42d82288 | ~ 0xe3fa3298 & ~ 0xf426e8ac;  /* 0x100b65a48 */
    uint64_t v11_5a54 = (0xf426e8ac | ~ (0xa1659199 & ~ 0x8046e52e) | ~ (0xa1659199 | ~ 0x8046e52e) ^ 0x42d82288 | ~ 0xe3fa3298) madd (0xf426e8ac & ~ (0xa1659199 & ~ 0x8046e52e) | ~ (0xa1659199 | ~ 0x8046e52e) ^ 0x42d82288 | ~ 0xe3fa3298);  /* 0x100b65a54 */
    *(uint64_t *)(frame + 0x2b5c) = (v11_5a54 < 0xfddb5512 ? 1 : 0);  /* 0x100b65a68 */
    if ((v11_5a54 < 0xfddb5512 ) goto L_100b65a7c;  /* 0x100b65a78 */
    goto L_100b65a7c;  /* 0x100b65a78 */
    *(uint64_t *)(frame + 0x2b4c) = 0x1;  /* 0x100b65ad8 */
    goto L_100b65a7c;  /* dispatch[1] */  /* 0x100b65ae8 */
    *(uint64_t *)(frame + 0x2b2c) = 0x1;  /* 0x100b65b3c */
    *(uint64_t *)(frame + 0x2b1c) = ((0x785f8af3 | ~ 0xfed54d18dafff7db + 0xfed54d18dafff7db) + 0x1 < 0xa62685e8 ? 1 : 0);  /* 0x100b65b88 */
    if (((0x785f8af3 | ~ 0xfed54d18dafff7db + 0xfed54d18dafff7db) + 0x1 < 0xa62685e8 ) goto L_100b65b9c;  /* 0x100b65b98 */
    goto L_100b65b58;  /* 0x100b65b98 */
    uint64_t t_5bac = sub_100a136f4(0x1018e598c, 0x81, 0x101d34438, 0x101d34428, 0x101d34448, 0x101d34458);  /* 0x100b65bac */
    uint64_t t_5bb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5bac);  /* 0x100b65bb4 */
    *(uint64_t *)(frame + 0x2afc) = 0x1;  /* 0x100b65bd0 */
    *(uint64_t *)(frame + 0x2aec) = 0x1;  /* 0x100b65c10 */
    goto L_100b65bf4;  /* dispatch[1] */  /* 0x100b65c20 */
    id r_5c2c = objc_msgSend(a1, a2);  /* 0x100b65c2c */
    uint64_t t_5c34 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5c2c);  /* 0x100b65c34 */
    *(uint64_t *)(frame + 0x2adc) = 0x1;  /* 0x100b65cb4 */
    uint64_t v15_5d00 = (0x16bdf075 & ~ 0xfdf53daf) | (0xfdf53daf & ~ 0x16bdf075) ^ (0x16bdf075 & ~ 0xa86ac1f9) | (0xa86ac1f9 & ~ 0x16bdf075) + 0xbdf1eb7a;  /* 0x100b65d00 */
    /* 0x100b65d04: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x2acc) = ((v15_5d00 >> 0x3e) < 0x7f744d43 ? 1 : 0);  /* 0x100b65d14 */
    if (((v15_5d00 >> 0x3e) < 0x7f744d43 ) goto L_100b65d28;  /* 0x100b65d24 */
    goto L_100b65cd8;  /* 0x100b65d24 */
    /* 0x100b65d4c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x2aac) = ((0xd21e5965 / 0x148c4eca) - 0x0 + 0x0 >> 0x1f | 0xffffff00 & 0x408b301 == 0xcdcc1eef ? 1 : 0);  /* 0x100b65d80 */
    if (((0xd21e5965 / 0x148c4eca) - 0x0 + 0x0 >> 0x1f | 0xffffff00 & 0x408b301 == 0xcdcc1eef ) goto L_100b65d94;  /* 0x100b65d90 */
    goto L_100b65d94;  /* 0x100b65d90 */
    uint64_t v10_5dc8 = (0x57b18faa & ~ (0xad30fe4f | ~ 0xf1d15af7) & ~ 0xa1105a47) & ~ 0x69ef1a78 * (0x69ef1a78 & ~ (0x57b18faa & ~ (0xad30fe4f | ~ 0xf1d15af7) & ~ 0xa1105a47));  /* 0x100b65dc8 */
    uint64_t v9_5dd4 = (0x57b18faa & ~ (0xad30fe4f | ~ 0xf1d15af7) & ~ 0xa1105a47) | 0x69ef1a78 madd (0x57b18faa & ~ (0xad30fe4f | ~ 0xf1d15af7) & ~ 0xa1105a47) & 0x69ef1a78;  /* 0x100b65dd4 */
    *(uint64_t *)(frame + 0x2a9c) = (v9_5dd4 != 0xcff2a83 ? 1 : 0);  /* 0x100b65de8 */
    if ((v9_5dd4 != 0xcff2a83 ) goto L_100b65dfc;  /* 0x100b65df8 */
    goto L_100b65d94;  /* 0x100b65df8 */
    [*(uint64_t *)(frame + 0x78) stringByAppendingFormat:t_5bb4];  /* 0x100b65e10 */
    uint64_t t_5e18 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100b65e18 */
    *(uint64_t *)(frame + 0x38) = t_5e18;  /* 0x100b65e20 */
    *(uint64_t *)(frame + 0x2a8c) = ((0xd7facd0e & ~ 0x8efc4012) + 0xbd294011 > 0x7ea4f7e2 ? 1 : 0);  /* 0x100b65e7c */
    /* 0x100b65ecc: umull x15, w15, w11 */
    uint64_t v15_5ed0 = (0x807dc092 & ~ 0x45f3982a) | (0x45f3982a & ~ 0x807dc092) ^ (0x807dc092 & ~ 0x4419474a) | (0x4419474a & ~ 0x807dc092) >> 0x3f;  /* 0x100b65ed0 */
    *(uint64_t *)(frame + 0x2a7c) = ((v15_5ed0 | 0x7f470948) * 0xa40c4312 > 0x476ee811 ? 1 : 0);  /* 0x100b65ee4 */
    if (((v15_5ed0 | 0x7f470948) * 0xa40c4312 > 0x476ee811 ) goto L_100b65ea8;  /* 0x100b65ef4 */
    goto L_100b65ef8;  /* 0x100b65ef4 */
    uint64_t v8_5f64 = (0x1dbc0bd6f4bc9dae & ~ 0x7412092c) - (0x7412092c & ~ 0x1dbc0bd6f4bc9dae) ^ 0x1b1ea409 + (0x1dbc0bd6f4bc9dae & ~ 0x7412092c) - (0x7412092c & ~ 0x1dbc0bd6f4bc9dae) & 0x1b1ea409;  /* 0x100b65f64 */
    *(uint64_t *)(frame + 0x2a5c) = (v8_5f64 != 0x48114757 ? 1 : 0);  /* 0x100b65f78 */
    if ((v8_5f64 != 0x48114757 ) goto L_100b65fa0;  /* 0x100b65f8c */
    goto L_100b65f90;  /* 0x100b65f8c */
    _objc_release(t_5bb4);  /* 0x100b65f94 */
    _objc_release(t_5c34);  /* 0x100b65f9c */
    _objc_release(t_5bb4);  /* 0x100b65ff4 */
    _objc_release(t_5c34);  /* 0x100b65ffc */
    *(uint64_t *)(frame + 0x2a4c) = 0x0;  /* 0x100b66000 */
    goto L_100b6601c;  /* dispatch[0] */  /* 0x100b66018 */
    /* 0x100b66040: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2a2c) = 0x1;  /* 0x100b66088 */
    goto L_100b6fc64;  /* dispatch[1] */  /* 0x100b660a0 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b660a8 */
    *(uint64_t *)(frame + 0x287c) = 0;  /* 0x100b660b4 */
    goto *(0x80086ed200b6ce4c);  /* unresolved indirect jump */  /* 0x100b660c4 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b660c8 */
    uint64_t v9_6118 = (0x55bfbf77 | ~ 0xc07d5389) & ~ 0xaaf0fd91 | ~ (0x55bfbf77 | ~ 0xc07d5389) | ~ 0xaaf0fd91 & 0x61bfda37 | (0x55bfbf77 | ~ 0xc07d5389) & ~ 0xaaf0fd91 | ~ (0x55bfbf77 | ~ 0xc07d5389) | ~ 0xaaf0fd91 & ~ 0x61bfda37;  /* 0x100b66118 */
    uint64_t v8_6134 = (v9_6118 ^ 0xf3a64a34) | ~ (0x55bfbf77 | ~ 0xc07d5389) & ~ 0xaaf0fd91 | ~ (0x55bfbf77 | ~ 0xc07d5389) | ~ 0xaaf0fd91 | ~ 0x92199003;  /* 0x100b66134 */
    *(uint64_t *)(frame + 0x28bc) = (v8_6134 == 0x2940ad39 ? 1 : 0);  /* 0x100b66148 */
    /* 0x100b66184: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x28ac) = 0x0;  /* 0x100b66194 */
    goto L_100b68e64;  /* dispatch[0] */  /* 0x100b661a4 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b661a8 */
    _objc_release(0x1e541325);  /* 0x100b661b0 */
    *(uint64_t *)(frame + 0x28fc) = ((0x47e71d3 / 0xd6eac03b) & 0x41702820 | 0xae84d5d2 == 0x5d39b16f ? 1 : 0);  /* 0x100b661f8 */
    *(uint64_t *)(frame + 0x28ec) = 0x0;  /* 0x100b66220 */
    goto L_100b6e908;  /* dispatch[0] */  /* 0x100b66230 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b66234 */
    uint64_t v10_62a4 = ((0x18cb9db6 & ~ 0x9a598c7b) | ~ (0x18cb9db6 | ~ 0x9a598c7b) - 0x62f17628 - 0x7e906a83 + 0xc68b5dde | 0x2664f6c3 < 0xe443ede9 ? 1 : 0);  /* 0x100b662a4 */
    *(uint64_t *)(frame + 0x294c) = v10_62a4;  /* 0x100b662a8 */
    /* 0x100b662d8: umull x14, w14, w12 */
    uint64_t v14_62f4 = ((0xfebbb6d3 & ~ 0xb77e66e4) >> 0x3f + (0xc6ff4a0f & ~ (0xfebbb6d3 & ~ 0xb77e66e4) >> 0x3f ^ 0xc6ff4a0f - 0xc6ff4a0f) == 0x5b10d8d9 ? 1 : 0);  /* 0x100b662f4 */
    *(uint64_t *)(frame + 0x293c) = v14_62f4;  /* 0x100b662f8 */
    goto *(dispatch_101d33bc8[v14_62f4]);  /* table 101d33bc8, 64 entries; first: 0x100b6e908, 0x100b662c4, 0x100b6620c, 0x100b6620c, 0x100b6e908, 0x100b6620c ... */  /* 0x100b66308 */
    uint64_t t_631c = sub_100a136f4(0x1c88d247f, 0x81, t_5bb4, 0x101d34428, 0x101d34448, 0x101d34458);  /* 0x100b6631c */
    uint64_t t_6324 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_631c);  /* 0x100b66324 */
    *(uint64_t *)(frame + 0x35fc) = ((0x9fc5496 & ~ 0xac838dc5) << 0x1 - 0xa57fd953 * 0xc4d72f61 | 0xdfb82ecc - 0x8e219716 > 0x8406f7b8 ? 1 : 0);  /* 0x100b66390 */
    *(uint64_t *)(frame + 0x35ec) = 0x0;  /* 0x100b663e0 */
    goto L_100b663f4;  /* dispatch[0] */  /* 0x100b663f0 */
    *(uint64_t *)(frame + 0x35bc) = 0x0;  /* 0x100b6647c */
    *(uint64_t *)(frame + 0x35ac) = 0x1;  /* 0x100b664d0 */
    goto L_100b664e4;  /* dispatch[1] */  /* 0x100b664e0 */
    id r_64ec = [a3 objectForKeyedSubscript:t_6324];  /* 0x100b664ec */
    uint64_t t_64f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_64ec);  /* 0x100b664f4 */
    *(uint64_t *)(frame + 0x90) = t_64f4;  /* 0x100b664f8 */
    *(uint64_t *)(frame + 0x359c) = 0x1;  /* 0x100b66504 */
    /* 0x100b6654c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x358c) = ((0xa6167afb | ~ 0x8aea6f) & ~ 0x26a6b + 0x7f37f408 >> 0x3e ^ 0x20c469b2 < 0x74dc3cf7 ? 1 : 0);  /* 0x100b66560 */
    if (((0xa6167afb | ~ 0x8aea6f) & ~ 0x26a6b + 0x7f37f408 >> 0x3e ^ 0x20c469b2 < 0x74dc3cf7 ) goto L_100b66574;  /* 0x100b66570 */
    goto L_100b6652c;  /* 0x100b66570 */
    _objc_release(t_6324);  /* 0x100b66578 */
    *(uint64_t *)(frame + 0x355c) = ((0x5792cc46 / 0xc56bd6bd) & 0x73e94637 + 0x449e339e | 0x4c276a73 == 0x7afa1bff ? 1 : 0);  /* 0x100b665cc */
    if (((0x5792cc46 / 0xc56bd6bd) & 0x73e94637 + 0x449e339e | 0x4c276a73 == 0x7afa1bff ) goto L_100b665e0;  /* 0x100b665dc */
    goto L_100b665e0;  /* 0x100b665dc */
    /* 0x100b66620: umull x9, w9, w10 */
    uint64_t v9_6640 = ((0x5c2fae42 | ~ (0x3f81435f | ~ 0x70839ae3)) madd (0x5c2fae42 & ~ (0x3f81435f | ~ 0x70839ae3)) >> 0x3c + 0xdb6f02ca > 0x60dcfa44 ? 1 : 0);  /* 0x100b66640 */
    *(uint64_t *)(frame + 0x354c) = v9_6640;  /* 0x100b66644 */
    goto *(dispatch_101d33408[v9_6640]);  /* table 101d33408, 64 entries; first: 0x100b665e0, 0x100b66658, 0x100b666e0, 0x100b666e0, 0x100b666e0, 0x100b66724 ... */  /* 0x100b66654 */
    id r_6668 = objc_msgSend(t_64f4, t_5c34);  /* 0x100b66668 */
    *(uint64_t *)(frame + 0x352c) = 0x1;  /* 0x100b666bc */
    /* 0x100b666f4: umull x14, w14, w11 */
    uint64_t v14_6704 = (0x97911e4 & ~ 0xce469f60) - (0xce469f60 & ~ 0x97911e4) >> 0x3d * 0xf90aed80 + (0x9690eb9e | ~ (0x97911e4 & ~ 0xce469f60) - (0xce469f60 & ~ 0x97911e4) >> 0x3d * 0xf90aed80);  /* 0x100b66704 */
    *(uint64_t *)(frame + 0x351c) = (v14_6704 != 0x4052babb ? 1 : 0);  /* 0x100b66710 */
    if ((v14_6704 != 0x4052babb ) goto L_100b66724;  /* 0x100b66720 */
    goto L_100b666e0;  /* 0x100b66720 */
    *(uint64_t *)(frame + 0x350c) = (r_6668 == 0x0 ? 1 : 0);  /* 0x100b66730 */
    if ((r_6668 == 0x0 ) goto L_100b69198;  /* 0x100b66740 */
    goto L_100b66744;  /* 0x100b66740 */
    *(uint64_t *)(frame + 0x34fc) = 0x1;  /* 0x100b66794 */
    /* 0x100b667d4: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x34ec) = 0x1;  /* 0x100b667e8 */
    goto L_100b667fc;  /* dispatch[1] */  /* 0x100b667f8 */
    id r_6804 = objc_msgSend(t_64f4, t_5c34);  /* 0x100b66804 */
    *(uint64_t *)(frame + 0x34cc) = ((0x6560379 | ~ 0xec70d572) - 0xfe81867c + 0x1d1bd51c9 < 0x37ae888e ? 1 : 0);  /* 0x100b66864 */
    *(uint64_t *)(frame + 0x34bc) = 0x1;  /* 0x100b668b0 */
    goto L_100b66888;  /* dispatch[1] */  /* 0x100b668c0 */
    *(uint64_t *)(frame + 0x34ac) = (r_6804 > 0x80 ? 1 : 0);  /* 0x100b668d0 */
    if ((r_6804 > 0x80 ) goto L_100b69198;  /* 0x100b668e0 */
    goto L_100b668e4;  /* 0x100b668e0 */
    /* 0x100b6693c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x33ec) = 0x0;  /* 0x100b66960 */
    uint64_t v14_69a0 = (0xcad34abb & ~ 0xe2414631 - 0xcad34abb + 0xd29fd557) + 0xbb4e506f - (0xbb4e506f & (0xcad34abb & ~ 0xe2414631 - 0xcad34abb + 0xd29fd557));  /* 0x100b669a0 */
    *(uint64_t *)(frame + 0x33dc) = (v14_69a0 != 0xbed7c7ef ? 1 : 0);  /* 0x100b669ac */
    if ((v14_69a0 != 0xbed7c7ef ) goto L_100b669c0;  /* 0x100b669bc */
    goto L_100b6697c;  /* 0x100b669bc */
    *(uint64_t *)(frame + 0x33cc) = 0x0;  /* 0x100b669c8 */
    goto L_100b669dc;  /* dispatch[0] */  /* 0x100b669d8 */
    /* 0x100b66a0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x33bc) = 0x0;  /* 0x100b66a38 */
    goto L_100b6f3ac;  /* dispatch[0] */  /* 0x100b66a48 */
    *(uint64_t *)(frame + 0x335c) = 0;  /* 0x100b66a54 */
    goto *(0x80086ed200b6eb34);  /* unresolved indirect jump */  /* 0x100b66a64 */
    *(uint64_t *)(frame + 0x60) = r_6804;  /* 0x100b66a6c */
    *(uint64_t *)(frame + 0x346c) = 0x0;  /* 0x100b66ad8 */
    goto L_100b66aec;  /* dispatch[0] */  /* 0x100b66ae8 */
    _objc_release(0xcc61d67f);  /* 0x100b66af0 */
    _objc_release(0xcc61d67f);  /* 0x100b66b14 */
    *(uint64_t *)(frame + 0x345c) = 0x1;  /* 0x100b66b18 */
    goto L_100b6beb0;  /* dispatch[1] */  /* 0x100b66b28 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b66b2c */
    *(uint64_t *)(frame + 0xd4c) = 0x1;  /* 0x100b66b74 */
    goto L_100b6fb70;  /* dispatch[1] */  /* 0x100b66b84 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b66b8c */
    goto L_100b6bda4;  /* 0x100b66b90 */
L_100b66b94:;
    uint64_t v10_6bd8 = (0x63f575d6 / 0xa6bcf0ed) & 0x2da063b5 + (0x63f575d6 / 0xa6bcf0ed) | 0x2da063b5 & 0x34941ad & ~ 0x73f93d05 * (0x73f93d05 & ~ (0x63f575d6 / 0xa6bcf0ed) & 0x2da063b5 + (0x63f575d6 / 0xa6bcf0ed) | 0x2da063b5 & 0x34941ad);  /* 0x100b66bd8 */
    uint64_t v8_6be4 = (0x63f575d6 / 0xa6bcf0ed) & 0x2da063b5 + (0x63f575d6 / 0xa6bcf0ed) | 0x2da063b5 & 0x34941ad | 0x73f93d05 madd (0x63f575d6 / 0xa6bcf0ed) & 0x2da063b5 + (0x63f575d6 / 0xa6bcf0ed) | 0x2da063b5 & 0x34941ad & 0x73f93d05;  /* 0x100b66be4 */
    *(uint64_t *)(frame + 0x19cc) = (v8_6be4 != 0xe85984ea ? 1 : 0);  /* 0x100b66bf8 */
    if ((v8_6be4 != 0xe85984ea ) goto L_100b6bf78;  /* 0x100b66c08 */
    goto L_100b6bf70;  /* 0x100b66c08 */
    *(uint64_t *)(frame + 0x319c) = (0 == 0x41 ? 1 : 0);  /* 0x100b66c18 */
    if ((0 == 0x41 ) goto L_100b66c2c;  /* 0x100b66c28 */
    goto L_100b690c8;  /* 0x100b66c28 */
    /* 0x100b66c64: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x310c) = ((0x379a5bcb & ~ 0x58106d83) >> 0x3d * 0xf0b76fb4 != 0xfe374424 ? 1 : 0);  /* 0x100b66c88 */
    if (((0x379a5bcb & ~ 0x58106d83) >> 0x3d * 0xf0b76fb4 != 0xfe374424 ) goto L_100b66c9c;  /* 0x100b66c98 */
    goto L_100b66c9c;  /* 0x100b66c98 */
    *(uint64_t *)(frame + 0x30fc) = ((0xc1103090 | ~ (0x7f878444 | ~ 0xb5c14e1d) & ~ (0x7f878444 & ~ 0xb5c14e1d)) & 0xcf11f2f0 != 0xde91ba0b ? 1 : 0);  /* 0x100b66cec */
    uint64_t v9_6cf4 = dispatch_table_101d336d8[((0xc1103090 | ~ (0x7f878444 | ~ 0xb5c14e1d) & ~ (0x7f878444 & ~ 0xb5c14e1d)) & 0xcf11f2f0 != 0xde91ba0b ? 1 : 0)];  /* 0x100b66cf4 */
    goto *(v9_6cf4);  /* unresolved indirect jump */  /* 0x100b66cfc */
    /* 0x100b66d24: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x30dc) = 0x0;  /* 0x100b66d5c */
    goto L_100b6e10c;  /* dispatch[0] */  /* 0x100b66d6c */
    *(uint64_t *)(frame + 0xddc) = ((0xa08adae9f35e40f0 & ~ 0xa08adae938aba229) == 0x6657da6a ? 1 : 0);  /* 0x100b66dc0 */
    if (((0xa08adae9f35e40f0 & ~ 0xa08adae938aba229) == 0x6657da6a ) goto L_100b6d2fc;  /* 0x100b66dd4 */
    goto L_100b6d304;  /* 0x100b66dd4 */
    *(uint64_t *)(frame + 0x1eac) = 0x0;  /* 0x100b66e54 */
    goto L_100b66e68;  /* dispatch[0] */  /* 0x100b66e64 */
    uint64_t v10_6e94 = (0x61d90414 & ~ (0xb6b0bc7e / 0xfcebc57b)) | (0xb6b0bc7e / 0xfcebc57b) & ~ 0x61d90414 ^ (0x61d90414 & ~ 0xe0248ef0) | (0xe0248ef0 & ~ 0x61d90414);  /* 0x100b66e94 */
    *(uint64_t *)(frame + 0x1e9c) = ((v10_6e94 | 0x101b8991) * 0x26619618 > 0x7f6c65f9 ? 1 : 0);  /* 0x100b66ec0 */
    if (((v10_6e94 | 0x101b8991) * 0x26619618 > 0x7f6c65f9 ) goto L_100b66e68;  /* 0x100b66ed0 */
    goto L_100b66ed4;  /* 0x100b66ed0 */
    uint64_t t_6ee4 = sub_100a136f4(0x1018de29f, 0x81, t_6324, 0x101d34428, 0x101d34448, 0x101d34458);  /* 0x100b66ee4 */
    uint64_t t_6eec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6ee4);  /* 0x100b66eec */
    *(uint64_t *)(frame + 0x1e8c) = 0;  /* 0x100b66f04 */
    /* 0x100b66f30: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1e7c) = 0x0;  /* 0x100b66f44 */
    goto L_100b66f58;  /* dispatch[0] */  /* 0x100b66f54 */
    *(uint64_t *)(frame + 0x1e5c) = 0x0;  /* 0x100b66fb8 */
    goto L_100b66fcc;  /* dispatch[0] */  /* 0x100b66fc8 */
    /* 0x100b67008: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e4c) = 0x0;  /* 0x100b6702c */
    goto L_100b67040;  /* dispatch[0] */  /* 0x100b6703c */
    uint64_t t_7054 = sub_100a136f4(0x1018e5ca2, 0x91, t_6324, 0x101d34428, 0x101d34448, 0x101d34458);  /* 0x100b67054 */
    uint64_t t_705c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7054);  /* 0x100b6705c */
    *(uint64_t *)(frame + 0x1e2c) = 0;  /* 0x100b67070 */
    /* 0x100b6709c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1e1c) = ((0x38a36445 | ~ (0xd3b364cb / 0xda22c86c) >> 0x3e | ~ 0xd4394028) < 0xd3ed15c4 ? 1 : 0);  /* 0x100b670b4 */
    if (((0x38a36445 | ~ (0xd3b364cb / 0xda22c86c) >> 0x3e | ~ 0xd4394028) < 0xd3ed15c4 ) goto L_100b67090;  /* 0x100b670c4 */
    goto L_100b670c8;  /* 0x100b670c4 */
    /* 0x100b670ec: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1dfc) = 0x0;  /* 0x100b67110 */
    uint64_t v14_7168 = ((0xa7900bcd / 0xa9636bf4) | 0x9ea21f39 madd (0xa7900bcd / 0xa9636bf4) & 0x9ea21f39 | 0x19835436 & 0x5fa355be > 0x89d94afa ? 1 : 0);  /* 0x100b67168 */
    *(uint64_t *)(frame + 0x1dec) = v14_7168;  /* 0x100b6716c */
    goto *(dispatch_101d34338[v14_7168]);  /* table 101d34338, 64 entries; first: 0x100b67180, 0x100b67134, 0x100b671f4, 0x100b671fc, 0x100b67264, 0x100b671fc ... */  /* 0x100b6717c */
    id r_7190 = objc_msgSend(*(uint64_t *)(frame + 0x68), *(uint64_t *)(frame + 0x48));  /* 0x100b67190 */
    *(uint64_t *)(frame + 0x1ddc) = 0x1;  /* 0x100b671e0 */
    goto L_100b671fc;  /* dispatch[1] */  /* 0x100b671f0 */
    _objc_release(t_705c);  /* 0x100b671f8 */
    uint64_t v8_7230 = (0xfa30ecd7 & ~ 0xb0200040) | (0xb0200040 & ~ 0xfa30ecd7) + (0xfa30ecd7 & ~ 0xb0200040) | (0xb0200040 & ~ 0xfa30ecd7) ^ 0x43d3554c;  /* 0x100b67230 */
    _objc_release(t_705c);  /* 0x100b6724c */
    *(uint64_t *)(frame + 0x1dcc) = ((v8_7230 - (0xfa30ecd7 & ~ 0xb0200040) | (0xb0200040 & ~ 0xfa30ecd7) & ~ 0x43d3554c) < 0x46f6caa7 ? 1 : 0);  /* 0x100b67250 */
    uint64_t v8_7258 = dispatch_table_101d34358[((v8_7230 - (0xfa30ecd7 & ~ 0xb0200040) | (0xb0200040 & ~ 0xfa30ecd7) & ~ 0x43d3554c) < 0x46f6caa7 ? 1 : 0)];  /* 0x100b67258 */
    goto *(v8_7258);  /* unresolved indirect jump */  /* 0x100b67260 */
    _objc_release(t_6eec);  /* 0x100b67268 */
    uint64_t t_7280 = sub_100a136f4(0x1018e5dc4, 0x81, t_6eec, t_705c, 0x101d34448, 0x101d34458);  /* 0x100b67280 */
    uint64_t t_7288 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7280);  /* 0x100b67288 */
    *(uint64_t *)(frame + 0x1d9c) = ((0x583202939e9690ef & ~ 0xed26f1b6) + 0x18e15c4c > 0xbad3b22d ? 1 : 0);  /* 0x100b672e4 */
    /* 0x100b67318: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1d8c) = ((0x0 & ~ 0xfa15f537) > 0x211c00e6 ? 1 : 0);  /* 0x100b67330 */
    if (((0x0 & ~ 0xfa15f537) > 0x211c00e6 ) goto L_100b67308;  /* 0x100b67340 */
    goto L_100b67344;  /* 0x100b67340 */
    /* 0x100b673a8: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x1d6c) = (0xffb3facf > (0x7b188e02652d99c & ~ 0xd0052575 - 0xf6311c11caad685) | 0x91d9d6d - 0x0 + 0x0 ? 1 : 0);  /* 0x100b673c8 */
    uint64_t v10_73d0 = dispatch_table_101d34388[(0xffb3facf > (0x7b188e02652d99c & ~ 0xd0052575 - 0xf6311c11caad685) | 0x91d9d6d - 0x0 + 0x0 ? 1 : 0)];  /* 0x100b673d0 */
    goto *(v10_73d0);  /* unresolved indirect jump */  /* 0x100b673d8 */
    *(uint64_t *)(frame + 0x60) = t_7288;  /* 0x100b673dc */
    uint64_t v8_7434 = ((0x6ffd3588 & ~ 0x1fb7acc9ea305cfe) | (0x1fb7acc9ea305cfe & ~ 0x6ffd3588) ^ 0x8440a14 & 0x4dee2e1d < 0x3d626288 ? 1 : 0);  /* 0x100b67434 */
    *(uint64_t *)(frame + 0x161c) = v8_7434;  /* 0x100b67438 */
    goto *(dispatch_101d347d8[v8_7434]);  /* table 101d347d8, 64 entries; first: 0x100b6d578, 0x100b6d570, 0x100b6d570, 0x100b6d5e0, 0x100b6d65c, 0x100b6d65c ... */  /* 0x100b67448 */
    *(uint64_t *)(frame + 0x60) = t_7288;  /* 0x100b6744c */
    *(uint64_t *)(frame + 0x165c) = ((0x4139dcaf / 0xc4c166d6) & 0x96ff9f9f == 0x1313ecb9 ? 1 : 0);  /* 0x100b67480 */
    *(uint64_t *)(frame + 0x164c) = 0x1;  /* 0x100b674a8 */
    goto L_100b6d004;  /* dispatch[1] */  /* 0x100b674b8 */
    uint64_t v13_74d8 = (*(uint32_t *)(0xdae0cf6f + 0xd90)) / (*(uint32_t *)(dispatch_table_101d347c8[0x1] + 0xd94)) | 0x60b79775 - 0x101c69000 | 0x101c69000;  /* 0x100b674d8 */
    *(uint64_t *)(frame + 0x264c) = (v13_74d8 > 0x5a2db34f ? 1 : 0);  /* 0x100b674f0 */
    if ((v13_74d8 > 0x5a2db34f ) goto L_100b6c2b0;  /* 0x100b67500 */
    goto L_100b6c268;  /* 0x100b67500 */
    /* 0x100b6754c: umull x8, w8, w9 */
    uint64_t v8_7560 = ((0x6a941858 / 0xd179f001) ^ 0xe607110d ^ 0x271dd7c0 + (0x6a941858 / 0xd179f001) ^ 0xe607110d & 0x271dd7c0 >> 0x1 >> 0x3e != 0x1b703514 ? 1 : 0);  /* 0x100b67560 */
    *(uint64_t *)(frame + 0x26dc) = v8_7560;  /* 0x100b67564 */
    goto *(dispatch_101d33d38[v8_7560]);  /* table 101d33d38, 64 entries; first: 0x100b6e0ac, 0x100b6e0b4, 0x100b6e0ac, 0x100b6b414, 0x100b6b4b0, 0x100b6b4b0 ... */  /* 0x100b67578 */
    uint64_t t_758c = sub_100a136f4(0x1018eb942, 0x91, t_6eec, t_705c, 0x101d34448, 0x101d34458);  /* 0x100b6758c */
    uint64_t t_7594 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_758c);  /* 0x100b67594 */
    *(uint64_t *)(frame + 0x276c) = ((0xffffffff & ~ 0x9a123d9a) - (0x9a123d9a & ~ 0xffffffff) | ~ 0xaac9f70c < 0xee7a1499 ? 1 : 0);  /* 0x100b67600 */
    *(uint64_t *)(frame + 0x275c) = 0x0;  /* 0x100b67650 */
    goto L_100b67664;  /* dispatch[0] */  /* 0x100b67660 */
    *(uint64_t *)(frame + 0x273c) = 0x1;  /* 0x100b676c8 */
    uint64_t v14_7718 = (0x65073c06 & ~ 0xdcf7f5e3) + 0xc140fef3 & 0xd54d8ead & 0xfebea1fc & ~ (0x65073c06 & ~ 0xdcf7f5e3) + 0xc140fef3 & 0xd54d8ead & ~ 0xfebea1fc;  /* 0x100b67718 */
    *(uint64_t *)(frame + 0x272c) = (v14_7718 < 0xb42291ef ? 1 : 0);  /* 0x100b67724 */
    if ((v14_7718 < 0xb42291ef ) goto L_100b67738;  /* 0x100b67734 */
    goto L_100b676ec;  /* 0x100b67734 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 + 0x30) = *(uint64_t *)(frame + 0x0);  /* 0x100b67740 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 + 0x28) = *(uint64_t *)(frame + 0x10);  /* 0x100b67748 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 + 0x20) = *(uint64_t *)(frame + 0x18);  /* 0x100b67750 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 + 0x10) = t_7594;  /* 0x100b67758 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 + 0x18) = t_5698;  /* 0x100b67758 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10) = a0;  /* 0x100b67760 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 + 0x8) = *(uint64_t *)(frame + 0x48);  /* 0x100b67760 */
    id r_7770 = objc_msgSend(0x9bb9c4ce, *(uint64_t *)(frame + 0x28));  /* 0x100b67770 */
    uint64_t t_7778 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7770);  /* 0x100b67778 */
    /* 0x100b677bc: umull x8, w8, w9 */
    uint64_t v8_77dc = ((0x6aae5b2a / 0xddb035e9) & ~ 0xa6859b84 | ~ (0x6aae5b2a / 0xddb035e9) | ~ 0xa6859b84 >> 0x3d * 0xcad81c6f != 0xc2e97fde ? 1 : 0);  /* 0x100b677dc */
    *(uint64_t *)(frame + 0x270c) = v8_77dc;  /* 0x100b677e0 */
    goto *(dispatch_101d33d18[v8_77dc]);  /* table 101d33d18, 64 entries; first: 0x100b6e988, 0x100b6e990, 0x100b67504, 0x100b6e988, 0x100b6e0ac, 0x100b6e0b4 ... */  /* 0x100b677f0 */
    *(uint64_t *)(frame + 0x60) = t_7778;  /* 0x100b677f4 */
    *(uint64_t *)(frame + 0x251c) = 0;  /* 0x100b67800 */
    goto *(0x80086ed200b6781c);  /* unresolved indirect jump */  /* 0x100b67810 */
    _objc_release(t_7594);  /* 0x100b67818 */
    _objc_release(t_7594);  /* 0x100b67868 */
    *(uint64_t *)(frame + 0x250c) = ((0x6ee9436a / 0x4494013a) & ~ 0xb8c33643 + 0xfbda8185 & 0x7d12d42d < 0xcb72fc3e ? 1 : 0);  /* 0x100b6786c */
    if (((0x6ee9436a / 0x4494013a) & ~ 0xb8c33643 + 0xfbda8185 & 0x7d12d42d < 0xcb72fc3e ) goto L_100b67880;  /* 0x100b6787c */
    goto L_100b6781c;  /* 0x100b6787c */
    *(uint64_t *)(frame + 0x24ec) = ((0x44b8ca2a & ~ 0x63b2c34) << 0x1 - 0x4283e61e > 0xd08d5350 ? 1 : 0);  /* 0x100b678f4 */
    *(uint64_t *)(frame + 0x24dc) = 0x0;  /* 0x100b67944 */
    goto L_100b67a2c;  /* dispatch[0] */  /* 0x100b67954 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b67958 */
    *(uint64_t *)(frame + 0x255c) = 0x0;  /* 0x100b679c8 */
    /* 0x100b67a00: umull x15, w14, w12 */
    uint64_t v14_7a08 = (0xb852b978 & ~ 0xffffffffecb99fb1) | (0xffffffffecb99fb1 & ~ 0xb852b978) + 0x79d1b25c - (0xb852b978 & ~ 0xffffffffecb99fb1) >> 0x20;  /* 0x100b67a08 */
    *(uint64_t *)(frame + 0x254c) = (0x82c7912b < (0xb852b978 & ~ 0xffffffffecb99fb1) >> 0x20 + v14_7a08 ? 1 : 0);  /* 0x100b67a18 */
    if ((0x82c7912b < (0xb852b978 & ~ 0xffffffffecb99fb1) >> 0x20 + v14_7a08 ) goto L_100b679e4;  /* 0x100b67a28 */
    goto L_100b67a2c;  /* 0x100b67a28 */
    *(uint64_t *)(frame + 0x24bc) = ((0x18a3fc2d / 0xdd07a3b5) & ~ 0x2a00c151 << 0x1 - (0x18a3fc2d / 0xdd07a3b5) ^ 0x2a00c151 != 0xfd36c6f8 ? 1 : 0);  /* 0x100b67a80 */
    uint64_t v8_7a88 = dispatch_table_101d33ea8[((0x18a3fc2d / 0xdd07a3b5) & ~ 0x2a00c151 << 0x1 - (0x18a3fc2d / 0xdd07a3b5) ^ 0x2a00c151 != 0xfd36c6f8 ? 1 : 0)];  /* 0x100b67a88 */
    goto *(v8_7a88);  /* unresolved indirect jump */  /* 0x100b67a90 */
    uint64_t t_7aa4 = sub_100a136f4(v8_7a88 + 0x1018dda70, 0x81, *(uint64_t *)(frame + 0x40), t_705c, 0x101d34448, 0x101d34458);  /* 0x100b67aa4 */
    uint64_t t_7aac = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7aa4);  /* 0x100b67aac */
    id r_7ac4 = objc_msgSend(*(uint64_t *)(frame + 0x68), *(uint64_t *)(frame + 0x48));  /* 0x100b67ac4 */
    /* 0x100b67af4: umull x8, w8, w9 */
    uint64_t v8_7b00 = (0x364ca9fd & ~ 0x51b3485) - (0x51b3485 & ~ 0x364ca9fd) >> 0x3e & ~ (0x364ca9fd & ~ 0x51b3485) - (0x51b3485 & ~ 0x364ca9fd) >> 0x3e ^ 0x1;  /* 0x100b67b00 */
    *(uint64_t *)(frame + 0x1f0c) = ((v8_7b00 & ~ 0x88cd5376) - (0x88cd5376 & ~ v8_7b00) > 0xd9225335 ? 1 : 0);  /* 0x100b67b28 */
    if (((v8_7b00 & ~ 0x88cd5376) - (0x88cd5376 & ~ v8_7b00) > 0xd9225335 ) goto L_100b6e1ec;  /* 0x100b67b38 */
    goto L_100b6e1f4;  /* 0x100b67b38 */
    *(uint64_t *)(frame + 0x60) = r_7ac4;  /* 0x100b67b3c */
    _objc_release(t_7aac);  /* 0x100b67b44 */
    goto L_100b67c34;  /* 0x100b67b48 */
L_100b67b4c:;
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b67b4c */
    *(uint64_t *)(frame + 0x16fc) = 0x0;  /* 0x100b67bc8 */
    uint64_t v14_7c08 = (0xc558da58 & ~ 0x1415d261) | (0x1415d261 & ~ 0xc558da58) ^ (0xc558da58 & ~ 0xbf4d917d) | (0xbf4d917d & ~ 0xc558da58) | ~ (0x1415d261 | ~ 0xbf4d917d);  /* 0x100b67c08 */
    *(uint64_t *)(frame + 0x16ec) = ((0x174ddb70 | ~ (v14_7c08 + 0xb5a7d32a)) + (v14_7c08 + 0xb5a7d32a) != 0xec471049 ? 1 : 0);  /* 0x100b67c20 */
    if (((0x174ddb70 | ~ (v14_7c08 + 0xb5a7d32a)) + (v14_7c08 + 0xb5a7d32a) != 0xec471049 ) goto L_100b67c34;  /* 0x100b67c30 */
    goto L_100b67bdc;  /* 0x100b67c30 */
L_100b67c34:;
    *(uint64_t *)(frame + 0x169c) = 0x0;  /* 0x100b67c7c */
    goto L_100b67c98;  /* dispatch[0] */  /* 0x100b67c8c */
    _objc_release(t_7778);  /* 0x100b67c94 */
    _objc_release(t_7778);  /* 0x100b67cfc */
    *(uint64_t *)(frame + 0x168c) = ((0xd7e31c69 & ~ 0x9083300f605d7b91 - 0xd7e31c69 + 0x9083300fb7be67f8) < 0xe1666ef0 ? 1 : 0);  /* 0x100b67d00 */
    if (((0xd7e31c69 & ~ 0x9083300f605d7b91 - 0xd7e31c69 + 0x9083300fb7be67f8) < 0xe1666ef0 ) goto L_100b6d928;  /* 0x100b67d10 */
    goto L_100b67c98;  /* 0x100b67d10 */
    *(uint64_t *)(frame + 0x1fac) = 0x0;  /* 0x100b67d74 */
    goto L_100b6ea14;  /* dispatch[0] */  /* 0x100b67d84 */
    *(uint64_t *)(frame + 0x2c0c) = ((0xf7a18687 & ~ 0x945c0b8e) << 0x1 - 0x63fd8d09 | 0x4808262 ^ 0x9a1b | 0xfb774184 > 0x8afcbb7c ? 1 : 0);  /* 0x100b67de8 */
    /* 0x100b67e28: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2bfc) = 0x1;  /* 0x100b67e38 */
    goto L_100b65800;  /* dispatch[1] */  /* 0x100b67e48 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b67e4c */
    *(uint64_t *)(frame + 0x103c) = ((0xc0b9a6c3 | ~ 0x2f67e412) > 0x7fbfad2b ? 1 : 0);  /* 0x100b67ea0 */
    if (((0xc0b9a6c3 | ~ 0x2f67e412) > 0x7fbfad2b ) goto L_100b67ebc;  /* 0x100b67eb0 */
    goto L_100b67eb4;  /* 0x100b67eb0 */
    _objc_release(0x78459ee8);  /* 0x100b67eb8 */
    /* 0x100b67ee8: umull x8, w8, w9 */
    _objc_release(0x78459ee8);  /* 0x100b67f10 */
    *(uint64_t *)(frame + 0x102c) = ((0x17b8f7e1b71f26ec & ~ 0x511cb9d2) << 0x1 - 0x17b8f7e1e6039f3e >> 0x3d | 0xd023ad84 == 0x3850ffcf ? 1 : 0);  /* 0x100b67f14 */
    uint64_t v8_7f1c = dispatch_table_101d34b18[((0x17b8f7e1b71f26ec & ~ 0x511cb9d2) << 0x1 - 0x17b8f7e1e6039f3e >> 0x3d | 0xd023ad84 == 0x3850ffcf ? 1 : 0)];  /* 0x100b67f1c */
    goto *(v8_7f1c);  /* unresolved indirect jump */  /* 0x100b67f24 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b67f28 */
    *(uint64_t *)(frame + 0x243c) = 0x1;  /* 0x100b67f38 */
    uint64_t v14_7f80 = ((0x7ba3ca58 / 0x78433ced) + 0xeda4e667 - (0xeda4e667 & (0x7ba3ca58 / 0x78433ced)) | 0x325331ba + 0x5eca4845 < 0x8c1a4265 ? 1 : 0);  /* 0x100b67f80 */
    *(uint64_t *)(frame + 0x242c) = v14_7f80;  /* 0x100b67f84 */
    goto *(dispatch_101d33ef8[v14_7f80]);  /* table 101d33ef8, 64 entries; first: 0x100b67f5c, 0x100b67f98, 0x100b6cd20, 0x100b6cd20, 0x100b6da0c, 0x100b6cd20 ... */  /* 0x100b67f94 */
    goto L_100b6da14;  /* 0x100b67f98 */
L_100b67f9c:;
    _objc_release(0x78459ee8);  /* 0x100b67fa0 */
    /* 0x100b67fc0: umull x8, w8, w9 */
    _objc_release(0x78459ee8);  /* 0x100b67ff4 */
    *(uint64_t *)(frame + 0x121c) = 0x0;  /* 0x100b67ff8 */
    goto L_100b6800c;  /* dispatch[0] */  /* 0x100b68008 */
    *(uint64_t *)(frame + 0x11fc) = ((0x11f4e020a & ~ 0x9b24e237) << 0x1 - 0x1846ae03d & 0xc4284ffc < 0xeed72370 ? 1 : 0);  /* 0x100b68070 */
    uint64_t v14_80b0 = (0xc4c49e30 & ~ (0x38f74c6e / 0x5f4d8090) | 0x8f8baa9a & 0x3d3b6803 + (0x38f74c6e / 0x5f4d8090) | 0x8f8baa9a | 0x3d3b6803) | (0x38f74c6e / 0x5f4d8090) | 0x8f8baa9a & 0x3d3b6803 + (0x38f74c6e / 0x5f4d8090) | 0x8f8baa9a | 0x3d3b6803 & ~ 0xc4c49e30;  /* 0x100b680b0 */
    *(uint64_t *)(frame + 0x11ec) = (v14_80b0 > 0xd809f1f ? 1 : 0);  /* 0x100b680bc */
    if ((v14_80b0 > 0xd809f1f ) goto L_100b6808c;  /* 0x100b680cc */
    goto L_100b680d0;  /* 0x100b680cc */
    id r_80d8 = objc_msgSend(*(uint64_t *)(frame + 0x70), 0);  /* 0x100b680d8 */
    *(uint64_t *)(frame + 0x11dc) = 0x1;  /* 0x100b6812c */
    goto L_100b68140;  /* dispatch[1] */  /* 0x100b6813c */
    /* 0x100b6817c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x11cc) = ((0xe8a135c5 & ~ 0x8958e34a) & ~ (0x8958e34a & ~ 0xe8a135c5) + 0xc466c8fd >> 0x3f < 0x3287f04d ? 1 : 0);  /* 0x100b68194 */
    uint64_t v9_819c = dispatch_table_101d34a08[((0xe8a135c5 & ~ 0x8958e34a) & ~ (0x8958e34a & ~ 0xe8a135c5) + 0xc466c8fd >> 0x3f < 0x3287f04d ? 1 : 0)];  /* 0x100b6819c */
    goto *(v9_819c);  /* unresolved indirect jump */  /* 0x100b681a4 */
    *(uint64_t *)(frame + 0x11ac) = (r_80d8 == 0x0 ? 1 : 0);  /* 0x100b681b0 */
    if ((r_80d8 == 0x0 ) goto L_100b6b260;  /* 0x100b681c0 */
    goto L_100b681c4;  /* 0x100b681c0 */
    *(uint64_t *)(frame + 0x119c) = 0x0;  /* 0x100b6823c */
    goto L_100b6f108;  /* dispatch[0] */  /* 0x100b6824c */
    *(uint64_t *)(frame + 0x60) = r_80d8;  /* 0x100b68250 */
    uint64_t v9_82a0 = (0xade02270 & ~ (0x6e108893 | ~ 0xe740f4b6 + 0xe740f4b6) + 0x1 ^ 0xa98fde5a + 0x4037fce1) | (0x6e108893 | ~ 0xe740f4b6 + 0xe740f4b6) + 0x1 ^ 0xa98fde5a + 0x4037fce1 & ~ 0xade02270;  /* 0x100b682a0 */
    *(uint64_t *)(frame + 0x247c) = ((v9_82a0 ^ 0x40f1aeec) < 0xaf6b574c ? 1 : 0);  /* 0x100b682c0 */
    *(uint64_t *)(frame + 0x246c) = 0x0;  /* 0x100b68318 */
    goto L_100b6e900;  /* dispatch[0] */  /* 0x100b68328 */
    uint64_t v10_8374 = (0xdea82ff5 & ~ 0x12dc91c5) | (0x12dc91c5 & ~ 0xdea82ff5) & 0xe59958e1 + (0xdea82ff5 & ~ 0x12dc91c5) | (0x12dc91c5 & ~ 0xdea82ff5) & 0xe59958e1 & 0xcb387ef5 - 0xcb387ef5;  /* 0x100b68374 */
    *(uint64_t *)(frame + 0x31ec) = (v10_8374 != 0x5f30a146 ? 1 : 0);  /* 0x100b68388 */
    *(uint64_t *)(frame + 0x31dc) = ((0x1d9d794fd & ~ 0x1f3e04981) & 0x7d7d65be == 0x76032dba ? 1 : 0);  /* 0x100b683c8 */
    if (((0x1d9d794fd & ~ 0x1f3e04981) & 0x7d7d65be == 0x76032dba ) goto L_100b683a4;  /* 0x100b683d8 */
    goto L_100b683dc;  /* 0x100b683d8 */
    id r_83e4 = objc_msgSend(*(uint64_t *)(frame + 0x78), ((0xd7e31c69 & ~ 0x9083300f605d7b91 - 0xd7e31c69 + 0x9083300fb7be67f8) < 0xe1666ef0 ? 1 : 0));  /* 0x100b683e4 */
    *(uint64_t *)(frame + 0x31bc) = ((0xdffcd5de & ~ 0x946454c0) madd 0x15b253e6 > 0x187821a2 ? 1 : 0);  /* 0x100b68438 */
    uint64_t v14_8478 = 0xfa1c3f6d | ~ (0x4e3d6f2 | ~ 0x24f5d7e) & ~ 0x435472 & ~ 0x2c4382ba | ~ (0x2c4382ba | ~ (0x4e3d6f2 | ~ 0x24f5d7e) & ~ 0x435472);  /* 0x100b68478 */
    *(uint64_t *)(frame + 0x31ac) = ((v14_8478 | 0x304a7459) madd (v14_8478 & 0x304a7459) < 0xb4f5e743 ? 1 : 0);  /* 0x100b6849c */
    if (((v14_8478 | 0x304a7459) madd (v14_8478 & 0x304a7459) < 0xb4f5e743 ) goto L_100b68454;  /* 0x100b684ac */
    goto L_100b66c0c;  /* 0x100b684ac */
    *(uint64_t *)(frame + 0x60) = r_83e4;  /* 0x100b684b0 */
    /* 0x100b68508: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x313c) = ((0x6afd3c04 | ~ 0x589d058) + 0x9e2c195b >> 0x2 >> 0x39 != 0x63468932 ? 1 : 0);  /* 0x100b68520 */
    *(uint64_t *)(frame + 0x312c) = 0x1;  /* 0x100b68590 */
    goto L_100b66d70;  /* dispatch[1] */  /* 0x100b685a0 */
    *(uint64_t *)(frame + 0x60) = 0xc00290b;  /* 0x100b685a4 */
    goto L_100b65340;  /* 0x100b685a8 */
L_100b685ac:;
    uint64_t t_85bc = sub_100a136f4(0x1e33158a1, 0x81, t_7778, t_7aac, 0x101d34448, 0x101d34458);  /* 0x100b685bc */
    uint64_t t_85c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_85bc);  /* 0x100b685c4 */
    *(uint64_t *)(frame + 0x1b0c) = 0x1;  /* 0x100b6862c */
    *(uint64_t *)(frame + 0x1afc) = 0x1;  /* 0x100b68634 */
    goto *(0x80086ed200b68648);  /* unresolved indirect jump */  /* 0x100b68644 */
    id r_8658 = objc_msgSend(*(uint64_t *)(frame + 0x68), *(uint64_t *)(frame + 0x48));  /* 0x100b68658 */
    _objc_release(t_85c4);  /* 0x100b68660 */
    *(uint64_t *)(frame + 0x1adc) = 0x0;  /* 0x100b686c8 */
    goto L_100b686e4;  /* dispatch[0] */  /* 0x100b686d8 */
    _objc_release(0x78459ee8);  /* 0x100b686e0 */
    /* 0x100b68710: umull x8, w8, w9 */
    uint64_t v9_8724 = (0x9d091606 | ~ 0x9422f96c) & ~ (0x9d091606 & ~ 0x9422f96c) + 0x9fd2bf6b >> 0x3b | ~ 0x64e4a5af * (0x9d091606 | ~ 0x9422f96c) & ~ (0x9d091606 & ~ 0x9422f96c) + 0x9fd2bf6b >> 0x3b & ~ 0x64e4a5af;  /* 0x100b68724 */
    uint64_t v8_8730 = (0x9d091606 | ~ 0x9422f96c) & ~ (0x9d091606 & ~ 0x9422f96c) + 0x9fd2bf6b >> 0x3b | 0x64e4a5af madd (0x9d091606 | ~ 0x9422f96c) & ~ (0x9d091606 & ~ 0x9422f96c) + 0x9fd2bf6b >> 0x3b & 0x64e4a5af;  /* 0x100b68730 */
    _objc_release(0x78459ee8);  /* 0x100b68748 */
    *(uint64_t *)(frame + 0x1acc) = (v8_8730 < 0x8775b3be ? 1 : 0);  /* 0x100b6874c */
    if ((v8_8730 < 0x8775b3be ) goto L_100b686e4;  /* 0x100b6875c */
    goto L_100b68760;  /* 0x100b6875c */
    /* 0x100b687a4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1aac) = 0x0;  /* 0x100b687bc */
    *(uint64_t *)(frame + 0x1a9c) = ((0x19d54a1 & ~ (0x22b8b7b9 / 0x4fffddc) - 0x5daaf48e | ~ 0xfdda13f) == 0x90cf0eea ? 1 : 0);  /* 0x100b687fc */
    if (((0x19d54a1 & ~ (0x22b8b7b9 / 0x4fffddc) - 0x5daaf48e | ~ 0xfdda13f) == 0x90cf0eea ) goto L_100b687d8;  /* 0x100b6880c */
    goto L_100b68810;  /* 0x100b6880c */
    id r_881c = objc_msgSend(t_5e18, *(uint64_t *)(frame + 0x28));  /* 0x100b6881c */
    uint64_t t_8824 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_881c);  /* 0x100b68824 */
    /* 0x100b68854: eon w11, w11, w12 */
    uint64_t v11_8898 = ((0x546e68bf | ~ 0x512c3d88) + 0x12fed268 & ~ 0xea48dd72 | ~ (0x546e68bf | ~ 0x512c3d88) + 0x12fed268 | ~ 0xea48dd72 == 0xb63bfe1c ? 1 : 0);  /* 0x100b68898 */
    *(uint64_t *)(frame + 0x1a7c) = v11_8898;  /* 0x100b6889c */
    goto *(dispatch_101d34588[v11_8898]);  /* table 101d34588, 64 entries; first: 0x100b6da88, 0x100b6da88, 0x100b6daf4, 0x100b6da88, 0x100b6db74, 0x100b6db74 ... */  /* 0x100b688ac */
    *(uint64_t *)(frame + 0x60) = t_8824;  /* 0x100b688b0 */
    _objc_release(0x9fd2bf6b);  /* 0x100b688b8 */
    *(uint64_t *)(frame + 0x13cc) = 0x1;  /* 0x100b6893c */
    /* 0x100b68984: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x13bc) = 0x0;  /* 0x100b68994 */
    goto L_100b6b408;  /* dispatch[0] */  /* 0x100b689a4 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b689a8 */
    /* 0x100b689e8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x141c) = ((0xfffffffc & ~ (0x0 & ~ 0x84a32c1c)) & 0x202415 < 0x19ed1ff8 ? 1 : 0);  /* 0x100b68a24 */
    *(uint64_t *)(frame + 0x140c) = ((0x158a9143a | ~ 0x41ec4354) | ~ (0x41ec4354 | ~ 0x158a9143a) != 0x3fd3b5b6 ? 1 : 0);  /* 0x100b68a6c */
    if (((0x158a9143a | ~ 0x41ec4354) | ~ (0x41ec4354 | ~ 0x158a9143a) != 0x3fd3b5b6 ) goto L_100b6b408;  /* 0x100b68a7c */
    goto L_100b68a3c;  /* 0x100b68a7c */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b68a80 */
    /* 0x100b68ac0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x12bc) = 0x1;  /* 0x100b68af0 */
    uint64_t v16_8b40 = (0x97282d06 & ~ 0xa929800ded0600b4) | (0xa929800ded0600b4 & ~ 0x97282d06) ^ (0x97282d06 & ~ 0x9cb4cea3) | (0x9cb4cea3 & ~ 0x97282d06);  /* 0x100b68b40 */
    *(uint64_t *)(frame + 0x12ac) = (v16_8b40 < 0xcdd32d98 ? 1 : 0);  /* 0x100b68b4c */
    if ((v16_8b40 < 0xcdd32d98 ) goto L_100b68b60;  /* 0x100b68b5c */
    goto L_100b68b10;  /* 0x100b68b5c */
    *(uint64_t *)(frame + 0xfbc) = 0x1;  /* 0x100b68b6c */
    goto *(0x80086ed200b6a9cc);  /* unresolved indirect jump */  /* 0x100b68b7c */
    *(uint64_t *)(frame + 0x2efc) = ((0xa950f2b & ~ 0x8191c39c - 0x9599dbe2) - 0x34197b66 - 0xac30e164 + 0x34197b66 & 0x80180b == 0x49ae6244 ? 1 : 0);  /* 0x100b68bf0 */
    /* 0x100b68c2c: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x2eec) = ((0xffffffff364a56ba & ~ 0xffffffffac8a63f4) == 0x9307123a ? 1 : 0);  /* 0x100b68c50 */
    if (((0xffffffff364a56ba & ~ 0xffffffffac8a63f4) == 0x9307123a ) goto L_100b68c0c;  /* 0x100b68c60 */
    goto L_100b68c64;  /* 0x100b68c60 */
    id r_8c6c = objc_msgSend(0xb7c97d8d, t_7778);  /* 0x100b68c6c */
    /* 0x100b68c8c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2edc) = 0x1;  /* 0x100b68ca4 */
    goto L_100b68cb8;  /* dispatch[1] */  /* 0x100b68cb4 */
    *(uint64_t *)(frame + 0x2ecc) = 0x1;  /* 0x100b68d00 */
    goto L_100b68d14;  /* dispatch[1] */  /* 0x100b68d10 */
    *(uint64_t *)(frame + 0x2eac) = 0x0;  /* 0x100b68d6c */
    *(uint64_t *)(frame + 0x2e9c) = ((0x3ddf40f3 / 0x1ad0ba39) ^ 0x803a02 & 0x31c83e4e - 0x61024476 > 0x971cde00 ? 1 : 0);  /* 0x100b68db0 */
    if (((0x3ddf40f3 / 0x1ad0ba39) ^ 0x803a02 & 0x31c83e4e - 0x61024476 > 0x971cde00 ) goto L_100b653d8;  /* 0x100b68dc0 */
    goto L_100b68d90;  /* 0x100b68dc0 */
    *(uint64_t *)(frame + 0x60) = r_8c6c;  /* 0x100b68dc4 */
    *(uint64_t *)(frame + 0x2d4c) = 0;  /* 0x100b68de0 */
    uint64_t v15_8e24 = (0xf06f9e6 & ~ (0x30e25576 | ~ 0x538bd610 + 0x538bd610) + 0x1) | (0x30e25576 | ~ 0x538bd610 + 0x538bd610) + 0x1 & ~ 0xf06f9e6;  /* 0x100b68e24 */
    uint64_t v15_8e34 = (v15_8e24 ^ (0xf06f9e6 & ~ 0x20c9eb5b) | (0x20c9eb5b & ~ 0xf06f9e6)) | ~ (0x30e25576 | ~ 0x538bd610 + 0x538bd610) + 0x1 | ~ 0x20c9eb5b;  /* 0x100b68e34 */
    *(uint64_t *)(frame + 0x2d3c) = ((v15_8e34 | 0xd5951bc9) + 0xfe09b4ff - (0xfe09b4ff & (v15_8e34 | 0xd5951bc9)) > 0xff008744 ? 1 : 0);  /* 0x100b68e50 */
    uint64_t v15_8e58 = dispatch_table_101d33928[((v15_8e34 | 0xd5951bc9) + 0xfe09b4ff - (0xfe09b4ff & (v15_8e34 | 0xd5951bc9)) > 0xff008744 ? 1 : 0)];  /* 0x100b68e58 */
    goto *(v15_8e58);  /* unresolved indirect jump */  /* 0x100b68e60 */
    uint64_t v10_8ecc = (0xa091c13 & ~ 0x5a659ca9) << 0x1 - 0x506c80ba - 0x9a91f31e + 0xa91d9111 & ~ 0x2834fc92 * (0x2834fc92 & ~ (0xa091c13 & ~ 0x5a659ca9) << 0x1 - 0x506c80ba - 0x9a91f31e + 0xa91d9111);  /* 0x100b68ecc */
    uint64_t v8_8ed8 = (0xa091c13 & ~ 0x5a659ca9) << 0x1 - 0x506c80ba - 0x9a91f31e + 0xa91d9111 | 0x2834fc92 madd (0xa091c13 & ~ 0x5a659ca9) << 0x1 - 0x506c80ba - 0x9a91f31e + 0xa91d9111 & 0x2834fc92;  /* 0x100b68ed8 */
    *(uint64_t *)(frame + 0x281c) = (v8_8ed8 > 0xc5c69b64 ? 1 : 0);  /* 0x100b68eec */
    if ((v8_8ed8 > 0xc5c69b64 ) goto L_100b68f00;  /* 0x100b68efc */
    goto L_100b68f08;  /* 0x100b68efc */
    _objc_release(t_7778);  /* 0x100b68f04 */
    _objc_release(t_7778);  /* 0x100b68f2c */
    *(uint64_t *)(frame + 0x280c) = ((0x4ca19c37 ^ (0x4ca19c37 & ~ 0x12e2bc67) | (0x12e2bc67 & ~ 0x4ca19c37)) == 0x40675e59 ? 1 : 0);  /* 0x100b68f30 */
    uint64_t v8_8f38 = dispatch_table_101d33c68[((0x4ca19c37 ^ (0x4ca19c37 & ~ 0x12e2bc67) | (0x12e2bc67 & ~ 0x4ca19c37)) == 0x40675e59 ? 1 : 0)];  /* 0x100b68f38 */
    goto *(v8_8f38);  /* unresolved indirect jump */  /* 0x100b68f40 */
    _objc_release(t_7778);  /* 0x100b68f48 */
    /* 0x100b68f70: umull x8, w8, w9 */
    _objc_release(t_7778);  /* 0x100b68fa4 */
    *(uint64_t *)(frame + 0x144c) = ((0x4ca19c37 & ~ 0x4ca19c37) + 0xe8a2b934 > 0xf500735b ? 1 : 0);  /* 0x100b68fa8 */
    if (((0x4ca19c37 & ~ 0x4ca19c37) + 0xe8a2b934 > 0xf500735b ) goto L_100b68f4c;  /* 0x100b68fb8 */
    goto L_100b6d928;  /* 0x100b68fb8 */
    /* 0x100b68ff4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x332c) = ((0x438de8c / 0x872e194b) | 0xd51c5d76 >> 0x3e | 0xb80aaded > 0xb828667f ? 1 : 0);  /* 0x100b69018 */
    /* 0x100b69068: umull x15, w14, w12 */
    uint64_t v15_906c = (0x957fa74c & ~ 0x47c09d9f - 0x1683ee21f) | ~ 0x2cf1714e * (0x957fa74c & ~ 0x47c09d9f - 0x1683ee21f) & ~ 0x2cf1714e >> 0x20;  /* 0x100b6906c */
    uint64_t v14_9070 = (0x957fa74c & ~ 0x47c09d9f - 0x1683ee21f) | 0x2cf1714e madd (0x957fa74c & ~ 0x47c09d9f - 0x1683ee21f) & 0x2cf1714e - v15_906c;  /* 0x100b69070 */
    *(uint64_t *)(frame + 0x331c) = ((0xeda9f397 | ~ (v15_906c + v14_9070)) + (v15_906c + v14_9070) != 0xaf02ed8e ? 1 : 0);  /* 0x100b69088 */
    if (((0xeda9f397 | ~ (v15_906c + v14_9070)) + (v15_906c + v14_9070) != 0xaf02ed8e ) goto L_100b6b880;  /* 0x100b69098 */
    goto L_100b69034;  /* 0x100b69098 */
    id r_90ac = [*(uint64_t *)(frame + 0x68) copy:0x0];  /* 0x100b690ac */
    _objc_release(((0x4ca19c37 ^ (0x4ca19c37 & ~ 0x12e2bc67) | (0x12e2bc67 & ~ 0x4ca19c37)) == 0x40675e59 ? 1 : 0));  /* 0x100b690b8 */
    _objc_release(*(uint64_t *)(frame + 0x68));  /* 0x100b690c0 */
    goto L_100b6caf0;  /* 0x100b690c4 */
L_100b690c8:;
    *(uint64_t *)(frame + 0xe0c) = 0x1;  /* 0x100b69114 */
    goto L_100b69134;  /* dispatch[1] */  /* 0x100b69128 */
    _objc_release(((0x4ca19c37 ^ (0x4ca19c37 & ~ 0x12e2bc67) | (0x12e2bc67 & ~ 0x4ca19c37)) == 0x40675e59 ? 1 : 0));  /* 0x100b69130 */
    _objc_release(((0x4ca19c37 ^ (0x4ca19c37 & ~ 0x12e2bc67) | (0x12e2bc67 & ~ 0x4ca19c37)) == 0x40675e59 ? 1 : 0));  /* 0x100b69180 */
    *(uint64_t *)(frame + 0xdfc) = 0x0;  /* 0x100b69184 */
    goto L_100b69198;  /* dispatch[0] */  /* 0x100b69194 */
    _objc_release(t_64f4);  /* 0x100b6919c */
    goto L_100b6ab38;  /* 0x100b691a0 */
L_100b691a4:;
    uint64_t t_91b4 = sub_100a136f4(dispatch_table_101d34c58[0x0] + 0x1018dda70, 0x91, 0x0, t_85c4, 0x101d34448, 0x101d34458);  /* 0x100b691b4 */
    uint64_t t_91bc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_91b4);  /* 0x100b691bc */
    /* 0x100b691f4: umull x10, w10, w11 */
    /* 0x100b69210: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1d0c) = 0x1;  /* 0x100b69228 */
    *(uint64_t *)(frame + 0x1cfc) = 0x1;  /* 0x100b69274 */
    goto L_100b69288;  /* dispatch[1] */  /* 0x100b69284 */
    id r_9298 = objc_msgSend(*(uint64_t *)(frame + 0x68), *(uint64_t *)(frame + 0x48));  /* 0x100b69298 */
    *(uint64_t *)(frame + 0x1cec) = 0x0;  /* 0x100b692f8 */
    goto L_100b69314;  /* dispatch[0] */  /* 0x100b69308 */
    _objc_release(t_91bc);  /* 0x100b69310 */
    /* 0x100b69338: eon w8, w8, w26 */
    uint64_t v8_9340 = (0xad7853f9 / 0x1397386e) & ~ 0xea460738 + (0xad7853f9 / 0x1397386e) & ~ 0xea460738 - (0xad7853f9 / 0x1397386e) & ~ 0xea460738 & ~ 0x42e10556;  /* 0x100b69340 */
    _objc_release(t_91bc);  /* 0x100b69360 */
    *(uint64_t *)(frame + 0x1cdc) = ((v8_9340 & ~ (0x7e29abb6 ^ v8_9340)) < 0x978ee2d9 ? 1 : 0);  /* 0x100b69364 */
    if (((v8_9340 & ~ (0x7e29abb6 ^ v8_9340)) < 0x978ee2d9 ) goto L_100b653c4;  /* 0x100b6937c */
    goto L_100b69314;  /* 0x100b6937c */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b69380 */
    _objc_release(t_91bc);  /* 0x100b69388 */
    goto L_100b6947c;  /* 0x100b6938c */
L_100b69390:;
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100b69390 */
    *(uint64_t *)(frame + 0x157c) = 0x0;  /* 0x100b69404 */
    /* 0x100b69458: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x156c) = 0x0;  /* 0x100b69468 */
    goto L_100b6947c;  /* dispatch[0] */  /* 0x100b69478 */
L_100b6947c:;
    uint64_t v8_94c0 = (0xffffffffd350702d & ~ 0x60e14ac9) + 0x8ff16c94 & 0x3f218f7a + (0xffffffffd350702d & ~ 0x60e14ac9) + 0x8ff16c94 | 0x3f218f7a;  /* 0x100b694c0 */
    *(uint64_t *)(frame + 0x151c) = (v8_94c0 > 0x5518e541 ? 1 : 0);  /* 0x100b694d4 */
    if ((v8_94c0 > 0x5518e541 ) goto L_100b6fa6c;  /* 0x100b694e4 */
    goto L_100b6fa64;  /* 0x100b694e4 */
    _objc_release(t_91bc);  /* 0x100b694ec */
    /* 0x100b6950c: umull x8, w8, w9 */
    uint64_t v8_9538 = (0xea460738 & ~ 0x0) | (0x0 & ~ 0xea460738) ^ (0xea460738 & ~ 0x42e10556) | (0x42e10556 & ~ 0xea460738) | ~ (0x0 | ~ 0x42e10556);  /* 0x100b69538 */
    _objc_release(t_91bc);  /* 0x100b69550 */
    *(uint64_t *)(frame + 0x21cc) = (v8_9538 != 0x6fd931f9 ? 1 : 0);  /* 0x100b69554 */
    if ((v8_9538 != 0x6fd931f9 ) goto L_100b69568;  /* 0x100b69564 */
    goto L_100b694e8;  /* 0x100b69564 */
    uint64_t t_957c = sub_100a136f4(0x1018eb942, 0x91, t_7778, t_91bc, 0x101d34448, 0x101d34458);  /* 0x100b6957c */
    uint64_t t_9584 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_957c);  /* 0x100b69584 */
    /* 0x100b695dc: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x21ac) = 0x1;  /* 0x100b695f4 */
    goto L_100b6f508;  /* dispatch[1] */  /* 0x100b69604 */
    uint64_t t_9618 = sub_100a136f4(0x1fb51331d, 0x81, t_7778, t_91bc, 0x101d34448, 0x101d34458);  /* 0x100b69618 */
    uint64_t t_9620 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9618);  /* 0x100b69620 */
    *(uint64_t *)(frame + 0x306c) = ((0xf06b9431d4a148ac & ~ 0xad68f192) << 0x1 - 0xf06b943179c9b93e == 0x92b51d8 ? 1 : 0);  /* 0x100b696b8 */
    *(uint64_t *)(frame + 0x305c) = ((0xfbffffef & ~ 0xeb71f96a) < 0x47c9bffa ? 1 : 0);  /* 0x100b69700 */
    if (((0xfbffffef & ~ 0xeb71f96a) < 0x47c9bffa ) goto L_100b69714;  /* 0x100b69710 */
    goto L_100b696cc;  /* 0x100b69710 */
    [0x400800000000021e date:t_7778];  /* 0x100b69718 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100b69720 */
    *(uint64_t *)(frame + 0x304c) = 0x1;  /* 0x100b69774 */
    *(uint64_t *)(frame + 0x303c) = 0x1;  /* 0x100b697b4 */
    goto L_100b69790;  /* dispatch[1] */  /* 0x100b697c4 */
    *(uint64_t *)(frame + 0x301c) = ((0xde7bfc3a & ~ 0xce3a982a) & ~ 0x23eab54b - 0x75e7c042 | 0x1 > 0x108fb317 ? 1 : 0);  /* 0x100b6984c */
    if (((0xde7bfc3a & ~ 0xce3a982a) & ~ 0x23eab54b - 0x75e7c042 | 0x1 > 0x108fb317 ) goto L_100b69860;  /* 0x100b6985c */
    goto L_100b69860;  /* 0x100b6985c */
    uint64_t v13_9894 = (0x6c96436 & ~ 0x2a474985) | (0x2a474985 & ~ 0x6c96436) ^ (0x6c96436 & ~ 0x6772a419) | (0x6772a419 & ~ 0x6c96436) | ~ (0x2a474985 | ~ 0x6772a419);  /* 0x100b69894 */
    uint64_t v13_98d0 = (0x73efd6b7 & (v13_9894 | 0xbdbefb6f) madd (v13_9894 & 0xbdbefb6f) | ~ 0x59738114) | (v13_9894 | 0xbdbefb6f) madd (v13_9894 & 0xbdbefb6f) | ~ 0x59738114 & ~ 0x73efd6b7;  /* 0x100b698d0 */
    *(uint64_t *)(frame + 0x300c) = ((v13_98d0 ^ (0x73efd6b7 & ~ 0x5d466a28) | (0x5d466a28 & ~ 0x73efd6b7)) > 0x9c6f8f1b ? 1 : 0);  /* 0x100b698ec */
    if (((v13_98d0 ^ (0x73efd6b7 & ~ 0x5d466a28) | (0x5d466a28 & ~ 0x73efd6b7)) > 0x9c6f8f1b ) goto L_100b69860;  /* 0x100b698fc */
    goto L_100b69900;  /* 0x100b698fc */
    *(uint64_t *)(frame + 0x2fec) = ((0x2ced1b52 & ~ 0x42d1603fb3a04b7f) | 0x9300402d + 0xb47e4b7b & 0xada2d909 > 0x2fc6515b ? 1 : 0);  /* 0x100b69968 */
    *(uint64_t *)(frame + 0x2fdc) = ((0xbcd49016 | ~ 0x1c96db077 + 0x1c96db077) + 0x1 < 0x37dc7e34 ? 1 : 0);  /* 0x100b699b4 */
    if (((0xbcd49016 | ~ 0x1c96db077 + 0x1c96db077) + 0x1 < 0x37dc7e34 ) goto L_100b6998c;  /* 0x100b699c4 */
    goto L_100b699c8;  /* 0x100b699c4 */
    [0 timeIntervalSince1970:t_7778];  /* 0x100b699d0 */
    *(uint64_t *)(frame + 0x2fcc) = ((0x8d8e995c & ~ (0x1ebebfff7 & ~ 0x1aaabf057)) | (0x1ebebfff7 & ~ 0x1aaabf057) & ~ 0x8d8e995c < 0xfe125e2c ? 1 : 0);  /* 0x100b69a3c */
    uint64_t v9_9a44 = dispatch_table_101d337a8[((0x8d8e995c & ~ (0x1ebebfff7 & ~ 0x1aaabf057)) | (0x1ebebfff7 & ~ 0x1aaabf057) & ~ 0x8d8e995c < 0xfe125e2c ? 1 : 0)];  /* 0x100b69a44 */
    goto *(v9_9a44);  /* unresolved indirect jump */  /* 0x100b69a4c */
    /* 0x100b69a80: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x2fbc) = (0x686aad1c != (0x8b522b39 & ~ (0x422021 | ~ 0xa778b4a5)) - 0x0 + 0x0 ? 1 : 0);  /* 0x100b69aa0 */
    if ((0x686aad1c != (0x8b522b39 & ~ (0x422021 | ~ 0xa778b4a5)) - 0x0 + 0x0 ) goto L_100b69ab4;  /* 0x100b69ab0 */
    goto L_100b69a50;  /* 0x100b69ab0 */
    /* 0x100b69ab4: fcvtzs x8, d0 */
    *(uint64_t *)((sp - 0x3) - 0x10 - 0x10 + -0x10) = 0xa778b4a5;  /* 0x100b69ac0 */
    id r_9ad0 = objc_msgSend(t_91bc, t_9620);  /* 0x100b69ad0 */
    uint64_t t_9ad8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9ad0);  /* 0x100b69ad8 */
    *(uint64_t *)(frame + 0x68) = t_9ad8;  /* 0x100b69ae0 */
    _objc_release(0);  /* 0x100b69af0 */
    /* 0x100b69b40: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2f8c) = ((0x1492a7df / 0x244d190f) + 0xd516fed9 | 0xe7596c88 >> 0x3b > 0x2e0bb4a0 ? 1 : 0);  /* 0x100b69b58 */
    if (((0x1492a7df / 0x244d190f) + 0xd516fed9 | 0xe7596c88 >> 0x3b > 0x2e0bb4a0 ) goto L_100b69b70;  /* 0x100b69b6c */
    goto L_100b69b78;  /* 0x100b69b6c */
    _objc_release(t_9620);  /* 0x100b69b74 */
    uint64_t v9_9bac = (0x60ddcb5d & ~ 0x4567b4bd) | (0x4567b4bd & ~ 0x60ddcb5d) - 0xc6891b54 + 0x16b4444e6 | ~ 0xdcf7f477 * (0x60ddcb5d & ~ 0x4567b4bd) | (0x4567b4bd & ~ 0x60ddcb5d) - 0xc6891b54 + 0x16b4444e6 & ~ 0xdcf7f477;  /* 0x100b69bac */
    uint64_t v8_9bb8 = (0x60ddcb5d & ~ 0x4567b4bd) | (0x4567b4bd & ~ 0x60ddcb5d) - 0xc6891b54 + 0x16b4444e6 | 0xdcf7f477 madd (0x60ddcb5d & ~ 0x4567b4bd) | (0x4567b4bd & ~ 0x60ddcb5d) - 0xc6891b54 + 0x16b4444e6 & 0xdcf7f477;  /* 0x100b69bb8 */
    _objc_release(t_9620);  /* 0x100b69bdc */
    *(uint64_t *)(frame + 0x2f7c) = ((v8_9bb8 + 0x62ee6f73) > 0xbbcfd25d ? 1 : 0);  /* 0x100b69be0 */
    if (((v8_9bb8 + 0x62ee6f73) > 0xbbcfd25d ) goto L_100b69b78;  /* 0x100b69bf8 */
    goto L_100b69bfc;  /* 0x100b69bf8 */
    *(uint64_t *)(frame + 0x2f5c) = 0;  /* 0x100b69bfc */
    *(uint64_t *)(frame + 0x2f4c) = 0x1;  /* 0x100b69c04 */
    goto *(0x80086ed200b69c18);  /* unresolved indirect jump */  /* 0x100b69c14 */
    uint64_t t_9c18 = sub_100c3db8c(0, t_9620, *(uint64_t *)(frame + 0x88), t_91bc, 0x101d34448, 0x101d34458);  /* 0x100b69c18 */
    uint64_t t_9c20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9c18);  /* 0x100b69c20 */
    *(uint64_t *)(frame + 0x60) = t_9c20;  /* 0x100b69c28 */
    /* 0x100b69c5c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2f3c) = ((0x64dc419f / 0xb1d24601) >> 0x3c + 0x9455edc9 < 0x3c6d1512 ? 1 : 0);  /* 0x100b69c8c */
    /* 0x100b69cbc: eon w14, w14, w8 */
    /* 0x100b69ccc: umull x15, w14, w12 */
    uint64_t v14_9cd4 = (0xca8c2b21 | ~ 0x455ad277) & ~ 0x7154ff05 << 0x1 - (0xca8c2b21 | ~ 0x455ad277) - (0xca8c2b21 | ~ 0x455ad277) & ~ 0x7154ff05 << 0x1 >> 0x20;  /* 0x100b69cd4 */
    uint64_t v14_9ce0 = (0x1e2db23a | ~ (0xca8c2b21 | ~ 0x455ad277) & ~ 0x7154ff05 << 0x1 >> 0x20 + v14_9cd4) + (0xca8c2b21 | ~ 0x455ad277) & ~ 0x7154ff05 << 0x1 >> 0x20 + v14_9cd4;  /* 0x100b69ce0 */
    *(uint64_t *)(frame + 0x2f2c) = ((v14_9ce0 + 0x1) < 0xbc48b6ef ? 1 : 0);  /* 0x100b69cf0 */
    if (((v14_9ce0 + 0x1) < 0xbc48b6ef ) goto L_100b68b80;  /* 0x100b69d00 */
    goto L_100b69ca8;  /* 0x100b69d00 */
    *(uint64_t *)(frame + 0x70) = t_9c20;  /* 0x100b69d04 */
    goto L_100b6af88;  /* 0x100b69d08 */
L_100b69d0c:;
    *(uint64_t *)(frame + 0x70) = t_9c20;  /* 0x100b69d0c */
    uint64_t v9_9d54 = (0xecda0ba / 0x92648a9f) - 0x5c8c7b63 + 0x6529991b & 0xed24e57 + (0xecda0ba / 0x92648a9f) - 0x5c8c7b63 + 0x6529991b | 0xed24e57;  /* 0x100b69d54 */
    *(uint64_t *)(frame + 0x2e7c) = (v9_9d54 < 0x6186669b ? 1 : 0);  /* 0x100b69d6c */
    /* 0x100b69d98: umull x14, w14, w11 */
    uint64_t v14_9db4 = ((0x17c03a63 / 0x8dc34bdd) >> 0x3e & 0xceeb1a85 + (0x17c03a63 / 0x8dc34bdd) >> 0x3e | 0xceeb1a85 & 0xc9ad3317 == 0x91000f52 ? 1 : 0);  /* 0x100b69db4 */
    *(uint64_t *)(frame + 0x2e6c) = v14_9db4;  /* 0x100b69db8 */
    goto *(dispatch_101d338a8[v14_9db4]);  /* table 101d338a8, 64 entries; first: 0x100b66d70, 0x100b69d8c, 0x100b6ec00, 0x100b6ebf8, 0x100b6ec74, 0x100b6ebf8 ... */  /* 0x100b69dc8 */
    *(uint64_t *)(frame + 0x70) = t_9c20;  /* 0x100b69dcc */
    *(uint64_t *)(frame + 0x2e1c) = 0;  /* 0x100b69de0 */
    goto *(0x80086ed200b6ec00);  /* unresolved indirect jump */  /* 0x100b69df0 */
    *(uint64_t *)(frame + 0x70) = t_9c20;  /* 0x100b69df4 */
    *(uint64_t *)(frame + 0x25ac) = ((0x8e0010 | ~ 0x915ccc387608920) & 0x915ccc3df71ff6d & 0x1ade6114 == 0x49b7486c ? 1 : 0);  /* 0x100b69e70 */
    /* 0x100b69ea0: umull x14, w14, w11 */
    uint64_t v15_9eb4 = (0xc7203c13 / 0x30c1eca6) >> 0x3b | 0x7a71c7d4 & ~ 0xcf812826 * (0xcf812826 & ~ (0xc7203c13 / 0x30c1eca6) >> 0x3b | 0x7a71c7d4);  /* 0x100b69eb4 */
    uint64_t v14_9ec0 = (0xc7203c13 / 0x30c1eca6) >> 0x3b | 0x7a71c7d4 | 0xcf812826 madd (0xc7203c13 / 0x30c1eca6) >> 0x3b | 0x7a71c7d4 & 0xcf812826;  /* 0x100b69ec0 */
    *(uint64_t *)(frame + 0x259c) = (v14_9ec0 < 0xc7c44a33 ? 1 : 0);  /* 0x100b69ecc */
    if ((v14_9ec0 < 0xc7c44a33 ) goto L_100b6e908;  /* 0x100b69edc */
    goto L_100b69e94;  /* 0x100b69edc */
    uint64_t t_9ee4 = sub_100af464c(*(uint64_t *)(frame + 0x88), t_9620, *(uint64_t *)(frame + 0x88), t_91bc, 0x101d34448, 0x101d34458);  /* 0x100b69ee4 */
    uint64_t t_9eec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9ee4);  /* 0x100b69eec */
    *(uint64_t *)(frame + 0x1b8c) = 0x1;  /* 0x100b69f08 */
    *(uint64_t *)(frame + 0x1b7c) = ((0xf607bf8d | ~ 0xb43b2dfd99423e01 + 0xb43b2dfd99423e01) == 0xd21208eb ? 1 : 0);  /* 0x100b69f54 */
    if (((0xf607bf8d | ~ 0xb43b2dfd99423e01 + 0xb43b2dfd99423e01) == 0xd21208eb ) goto L_100b69f1c;  /* 0x100b69f64 */
    goto L_100b69f68;  /* 0x100b69f64 */
    *(uint64_t *)(frame + 0x1b4c) = 0x1;  /* 0x100b69fcc */
    *(uint64_t *)(frame + 0x1b3c) = 0x1;  /* 0x100b6a01c */
    goto L_100b69fe0;  /* dispatch[1] */  /* 0x100b6a02c */
    *(uint64_t *)(frame + 0x70) = t_9eec;  /* 0x100b6a034 */
    uint64_t v10_a098 = ((0xd055bb8b / 0x8dae714) | 0x568778d2 madd (0xd055bb8b / 0x8dae714) & 0x568778d2 | 0x9f36846 & 0x272ba36c == 0x1551ee47 ? 1 : 0);  /* 0x100b6a098 */
    *(uint64_t *)(frame + 0x368c) = v10_a098;  /* 0x100b6a0a0 */
    *(uint64_t *)(frame + 0x367c) = ((0x1d127263f & ~ 0xb3cbf94a) + 0x1dad25aa > 0xbdb93f83 ? 1 : 0);  /* 0x100b6a0e8 */
    if (((0x1d127263f & ~ 0xb3cbf94a) + 0x1dad25aa > 0xbdb93f83 ) goto L_100b6a0c0;  /* 0x100b6a0f8 */
    goto L_100b6beb0;  /* 0x100b6a0f8 */
    _objc_retain(t_9eec);  /* 0x100b6a100 */
    uint64_t v28_a154 = ((0xfb9beef3 | ~ 0xa4bb2992) + 0xb288648a | 0x58d5bce2 madd (0xfb9beef3 | ~ 0xa4bb2992) + 0xb288648a & 0x58d5bce2 < 0x67339209 ? 1 : 0);  /* 0x100b6a154 */
    _objc_retain(t_9eec);  /* 0x100b6a15c */
    *(uint64_t *)(frame + 0x225c) = v28_a154;  /* 0x100b6a160 */
    goto *(dispatch_101d34058[v28_a154]);  /* table 101d34058, 64 entries; first: 0x100b6a104, 0x100b6a174, 0x100b6a1fc, 0x100b6a1fc, 0x100b6a1fc, 0x100b6ae58 ... */  /* 0x100b6a170 */
    *(uint64_t *)(frame + 0x223c) = 0x1;  /* 0x100b6a1d8 */
    *(uint64_t *)(frame + 0x222c) = ((0x5eb88b80 / 0x8ae48bcc) + 0xded1f709 & 0xaee7a9ee + 0xa5eb2e2d != 0xe0ddad3a ? 1 : 0);  /* 0x100b6a21c */
    if (((0x5eb88b80 / 0x8ae48bcc) + 0xded1f709 & 0xaee7a9ee + 0xa5eb2e2d != 0xe0ddad3a ) goto L_100b6ae58;  /* 0x100b6a22c */
    goto L_100b6a1fc;  /* 0x100b6a22c */
    *(uint64_t *)(frame + 0x212c) = 0x0;  /* 0x100b6a288 */
    goto L_100b6a29c;  /* dispatch[0] */  /* 0x100b6a298 */
    *(uint64_t *)(frame + 0x58) = @selector(setObject:forKeyedSubscript:);  /* 0x100b6a2a4 */
    *(uint64_t *)(frame + 0x210c) = 0x0;  /* 0x100b6a300 */
    uint64_t v14_a34c = (0xe393462c / 0x6c509aad) | 0x5865137f madd (0xe393462c / 0x6c509aad) & 0x5865137f + 0x4eedb9e8 - (0xe393462c / 0x6c509aad) | 0x5865137f madd (0xe393462c / 0x6c509aad) & 0x5865137f & 0x4eedb9e8;  /* 0x100b6a34c */
    /* 0x100b6a350: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x20fc) = ((v14_a34c >> 0x3a) > 0xf518eb4e ? 1 : 0);  /* 0x100b6a360 */
    if (((v14_a34c >> 0x3a) > 0xf518eb4e ) goto L_100b6a31c;  /* 0x100b6a370 */
    goto L_100b6a374;  /* 0x100b6a370 */
    id r_a384 = [*(uint64_t *)(frame + 0x78) setObject:0xa4bb2992 forKeyedSubscript:t_9eec];  /* 0x100b6a384 */
    _objc_release(t_9eec);  /* 0x100b6a38c */
    _objc_release(0xa4bb2992);  /* 0x100b6a394 */
    *(uint64_t *)(frame + 0x20cc) = 0x0;  /* 0x100b6a3f0 */
    goto L_100b6e050;  /* dispatch[0] */  /* 0x100b6a400 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100b6a404 */
    uint64_t v8_a438 = (0x20085020 | ~ (0x359955a8 | ~ 0xe26cd874)) & ~ 0xcfa0fed6 - (0xcfa0fed6 & ~ (0x20085020 | ~ (0x359955a8 | ~ 0xe26cd874)));  /* 0x100b6a438 */
    *(uint64_t *)(frame + 0x184c) = ((v8_a438 ^ 0x31442924) - 0x2d026dc7 > 0x6987816e ? 1 : 0);  /* 0x100b6a464 */
    if (((v8_a438 ^ 0x31442924) - 0x2d026dc7 > 0x6987816e ) goto L_100b6f7e8;  /* 0x100b6a474 */
    goto L_100b6f7f0;  /* 0x100b6a474 */
    uint64_t v12_a490 = (dispatch_table_101d346d8[((v8_a438 ^ 0x31442924) - 0x2d026dc7 > 0x6987816e ? 1 : 0)]) + (0xcfa0fed6 & ~ (0x20085020 | ~ (0x359955a8 | ~ 0xe26cd874)));  /* 0x100b6a490 */
    *(uint64_t *)(frame + 0x27ec) = ((v12_a490 + 0x130741d8) + 0x1 | ~ 0x101d346d8 > 0xc705d0c9 ? 1 : 0);  /* 0x100b6a4b8 */
    if (((v12_a490 + 0x130741d8) + 0x1 | ~ 0x101d346d8 > 0xc705d0c9 ) goto L_100b6a4cc;  /* 0x100b6a4c8 */
    goto L_100b6a478;  /* 0x100b6a4c8 */
    uint64_t t_a4e0 = sub_100a136f4(0x1018e5a0d, 0x91, 0xa4bb2992, t_9eec, 0x101d34448, 0x101d34458);  /* 0x100b6a4e0 */
    uint64_t t_a4e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a4e0);  /* 0x100b6a4e8 */
    *(uint64_t *)(frame + 0x90) = t_a4e8;  /* 0x100b6a4ec */
    *(uint64_t *)(frame + 0x27dc) = ((0xa39e07d1 / 0x194465ff) | 0x54b7839a madd (0xa39e07d1 / 0x194465ff) & 0x54b7839a & 0x865466be == 0x97c67f78 ? 1 : 0);  /* 0x100b6a550 */
    *(uint64_t *)(frame + 0x27cc) = ((0xcefa017 & ~ 0x29d927bf) - (0x29d927bf & ~ 0xcefa017) ^ 0x3b0b611e + 0x54c272ea < 0x4639fed2 ? 1 : 0);  /* 0x100b6a594 */
    uint64_t v14_a59c = dispatch_table_101d33ca8[((0xcefa017 & ~ 0x29d927bf) - (0x29d927bf & ~ 0xcefa017) ^ 0x3b0b611e + 0x54c272ea < 0x4639fed2 ? 1 : 0)];  /* 0x100b6a59c */
    goto *(v14_a59c);  /* unresolved indirect jump */  /* 0x100b6a5a4 */
    uint64_t v12_a608 = (0x98a098fa | ~ 0xf7206722) + (0x778981aa & ~ (0x98a098fa | ~ 0xf7206722) - 0x778981aa) & 0x4f70fa0 | ~ 0x1d16dae5 * (0x98a098fa | ~ 0xf7206722) + (0x778981aa & ~ (0x98a098fa | ~ 0xf7206722) - 0x778981aa) & 0x4f70fa0 & ~ 0x1d16dae5;  /* 0x100b6a608 */
    uint64_t v10_a614 = (0x98a098fa | ~ 0xf7206722) + (0x778981aa & ~ (0x98a098fa | ~ 0xf7206722) - 0x778981aa) & 0x4f70fa0 | 0x1d16dae5 madd (0x98a098fa | ~ 0xf7206722) + (0x778981aa & ~ (0x98a098fa | ~ 0xf7206722) - 0x778981aa) & 0x4f70fa0 & 0x1d16dae5;  /* 0x100b6a614 */
    *(uint64_t *)(frame + 0x27ac) = (v10_a614 < 0x8d1e223a ? 1 : 0);  /* 0x100b6a628 */
    if ((v10_a614 < 0x8d1e223a ) goto L_100b6fcdc;  /* 0x100b6a638 */
    goto L_100b6fcdc;  /* 0x100b6a638 */
    *(uint64_t *)(frame + 0x70) = t_a4e8;  /* 0x100b6a63c */
    _objc_release(0x58d5bce2);  /* 0x100b6a644 */
    goto L_100b6dd24;  /* 0x100b6a648 */
L_100b6a64c:;
    *(uint64_t *)(frame + 0x1c9c) = ((0x1ae2e1e50 & ~ 0x2d38a547 - 0x33144d967) != 0x84860a78 ? 1 : 0);  /* 0x100b6a6b0 */
    *(uint64_t *)(frame + 0x1c8c) = 0x1;  /* 0x100b6a700 */
    goto L_100b6a714;  /* dispatch[1] */  /* 0x100b6a710 */
    *(uint64_t *)(frame + 0x38) = @selector(base64EncodedStringWithOptions:);  /* 0x100b6a714 */
    id r_a71c = [*(uint64_t *)(frame + 0x88) base64EncodedStringWithOptions:0x0];  /* 0x100b6a71c */
    uint64_t t_a724 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a71c);  /* 0x100b6a724 */
    uint64_t v12_a788 = (0x14b45215 & ~ 0xc756eebb) << 0x1 - 0xd3e2bcae | ~ 0x645fc36f * (0x14b45215 & ~ 0xc756eebb) << 0x1 - 0xd3e2bcae & ~ 0x645fc36f;  /* 0x100b6a788 */
    uint64_t v9_a794 = (0x14b45215 & ~ 0xc756eebb) << 0x1 - 0xd3e2bcae | 0x645fc36f madd (0x14b45215 & ~ 0xc756eebb) << 0x1 - 0xd3e2bcae & 0x645fc36f;  /* 0x100b6a794 */
    *(uint64_t *)(frame + 0x1c7c) = (v9_a794 == 0x9466fa86 ? 1 : 0);  /* 0x100b6a7a8 */
    *(uint64_t *)(frame + 0x1c6c) = 0x0;  /* 0x100b6a7ec */
    goto L_100b6a800;  /* dispatch[0] */  /* 0x100b6a7fc */
    uint64_t v9_a848 = (0x1205bd39 & ~ (0x58ac5bc7 / 0xb47ab37b) - 0xb10cb165 + 0xdfbf26ef) | (0x58ac5bc7 / 0xb47ab37b) - 0xb10cb165 + 0xdfbf26ef & ~ 0x1205bd39;  /* 0x100b6a848 */
    *(uint64_t *)(frame + 0x1c4c) = ((v9_a848 ^ 0x1784a221) * 0x8598061b > 0xdd8ea39 ? 1 : 0);  /* 0x100b6a874 */
    if (((v9_a848 ^ 0x1784a221) * 0x8598061b > 0xdd8ea39 ) goto L_100b6eb94;  /* 0x100b6a884 */
    goto L_100b6eb94;  /* 0x100b6a884 */
    __Unwind_Resume(t_a4e8, @selector(base64EncodedStringWithOptions:), 0x0);  /* 0x100b6a88c */
    *(uint64_t *)(frame + 0x324c) = 0x0;  /* 0x100b6a8d4 */
    goto L_100b6a8e8;  /* dispatch[0] */  /* 0x100b6a8e4 */
    /* 0x100b6a914: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x322c) = 0x0;  /* 0x100b6a93c */
    uint64_t v14_a97c = (0x880f13f0 & ~ 0x54838cdf - 0x880f13f0) + 0xdc8c9f2f + 0xbddddee9 - (0xbddddee9 & (0x880f13f0 & ~ 0x54838cdf - 0x880f13f0) + 0xdc8c9f2f);  /* 0x100b6a97c */
    /* 0x100b6a980: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x321c) = ((v14_a97c >> 0x3d) > 0x24e91310 ? 1 : 0);  /* 0x100b6a990 */
    if (((v14_a97c >> 0x3d) > 0x24e91310 ) goto L_100b6a958;  /* 0x100b6a9a0 */
    goto L_100b6a9a4;  /* 0x100b6a9a0 */
    *(uint64_t *)(frame + 0x320c) = (t_a724 == 0x0 ? 1 : 0);  /* 0x100b6a9b0 */
    if ((t_a724 == 0x0 ) goto L_100b690c8;  /* 0x100b6a9c0 */
    goto L_100b6832c;  /* 0x100b6a9c0 */
    _objc_release(0xa4bb2992);  /* 0x100b6a9c8 */
    /* 0x100b6a9f8: umull x8, w8, w9 */
    _objc_release(0xa4bb2992);  /* 0x100b6aa14 */
    *(uint64_t *)(frame + 0xfbc) = 0x0;  /* 0x100b6aa18 */
    goto L_100b6d928;  /* dispatch[0] */  /* 0x100b6aa28 */
    *(uint64_t *)(frame + 0x362c) = 0x0;  /* 0x100b6aaa8 */
    uint64_t v16_aaec = (0x57c8c6d2 & ~ (0x5468fd2c / 0x4420c200) + 0x238a826a - (0x5468fd2c / 0x4420c200) & 0x238a826a) | (0x5468fd2c / 0x4420c200) + 0x238a826a - (0x5468fd2c / 0x4420c200) & 0x238a826a & ~ 0x57c8c6d2;  /* 0x100b6aaec */
    *(uint64_t *)(frame + 0x361c) = ((v16_aaec ^ (0x57c8c6d2 & ~ 0x6973bf49) | (0x6973bf49 & ~ 0x57c8c6d2)) | 0x5cb0df89 == 0xa20776b ? 1 : 0);  /* 0x100b6ab04 */
    uint64_t v0_ab0c = dispatch_table_101d33388[((v16_aaec ^ (0x57c8c6d2 & ~ 0x6973bf49) | (0x6973bf49 & ~ 0x57c8c6d2)) | 0x5cb0df89 == 0xa20776b ? 1 : 0)];  /* 0x100b6ab0c */
    goto *(v0_ab0c);  /* unresolved indirect jump */  /* 0x100b6ab14 */
    uint64_t t_ab1c = sub_100a24cf8(a1, 0x6973bf49 & ~ 0x57c8c6d2, 0x0, t_9eec, 0x101d34448, 0x101d34458);  /* 0x100b6ab1c */
    *(uint64_t *)(frame + 0x68c) = t_ab1c;  /* 0x100b6ab20 */
    goto *(dispatch_101d33328[t_ab1c]);  /* table 101d33328, 64 entries; first: 0x100b6ab34, 0x100b6aba8, 0x100b6a0c0, 0x100b6a0c0, 0x100b6beb0, 0x100b6a0c0 ... */  /* 0x100b6ab30 */
L_100b6ab38:;
    *(uint64_t *)(frame + 0xd7c) = ((0x587bfbbe & ~ 0xf8731c2c) << 0x1 - 0xa008e792 | 0xfebd1c89 * 0x663a4786 > 0xd069f752 ? 1 : 0);  /* 0x100b6ab94 */
    uint64_t v8_ab9c = dispatch_table_101d34ca8[((0x587bfbbe & ~ 0xf8731c2c) << 0x1 - 0xa008e792 | 0xfebd1c89 * 0x663a4786 > 0xd069f752 ? 1 : 0)];  /* 0x100b6ab9c */
    goto *(v8_ab9c);  /* unresolved indirect jump */  /* 0x100b6aba4 */
    *(uint64_t *)(frame + 0x365c) = 0x0;  /* 0x100b6ac1c */
    goto L_100b6f8f0;  /* dispatch[0] */  /* 0x100b6ac2c */
    uint64_t v11_ac7c = ((0x635ca41f & ~ 0x76c6be5f) | (0x76c6be5f & ~ 0x635ca41f) ^ 0x8fbf56bb + 0x9f77ee89 - 0x7353841b - 0x9f77ee89 < 0xa179d0c9 ? 1 : 0);  /* 0x100b6ac7c */
    *(uint64_t *)(frame + 0x205c) = v11_ac7c;  /* 0x100b6ac80 */
    goto *(dispatch_101d34198[v11_ac7c]);  /* table 101d34198, 64 entries; first: 0x100b6ac94, 0x100b6ac30, 0x100b6aca0, 0x100b6aca0, 0x100b6aca0, 0x100b6acb4 ... */  /* 0x100b6ac90 */
    *(uint64_t *)(frame + 0x203c) = 0x1;  /* 0x100b6ac9c */
    *(uint64_t *)(frame + 0x202c) = 0x1;  /* 0x100b6aca0 */
    goto *(0x80086ed200b6acb4);  /* unresolved indirect jump */  /* 0x100b6acb0 */
    uint64_t t_acc4 = sub_100a136f4(0x1018e4e57, 0x81, 0x0, t_9eec, 0x101d34448, 0x101d34458);  /* 0x100b6acc4 */
    uint64_t t_accc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_acc4);  /* 0x100b6accc */
    *(uint64_t *)(frame + 0x200c) = 0x1;  /* 0x100b6ace0 */
    /* 0x100b6ad30: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1ffc) = ((0x793e24d8d2dd94 & ~ 0x793e24b957aa79) >> 0x3e < 0xef6eca38 ? 1 : 0);  /* 0x100b6ad40 */
    if (((0x793e24d8d2dd94 & ~ 0x793e24b957aa79) >> 0x3e < 0xef6eca38 ) goto L_100b6ad54;  /* 0x100b6ad50 */
    goto L_100b6ad04;  /* 0x100b6ad50 */
    [*(uint64_t *)(frame + 0x78) setObject:0x0 forKeyedSubscript:t_accc];  /* 0x100b6ad60 */
    *(uint64_t *)(frame + 0x1fec) = ((0xb6c8b9816769c7de | ~ 0xca6de75a) < 0xc44dc287 ? 1 : 0);  /* 0x100b6add0 */
    if (((0xb6c8b9816769c7de | ~ 0xca6de75a) < 0xc44dc287 ) goto L_100b6cf9c;  /* 0x100b6ade0 */
    goto L_100b6cfa4;  /* 0x100b6ade0 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100b6ade4 */
    *(uint64_t *)(frame + 0x177c) = 0x1;  /* 0x100b6ae34 */
    goto L_100b6f640;  /* dispatch[1] */  /* 0x100b6ae44 */
    id r_ae48 = [0 setObject:0x0 forKeyedSubscript:t_accc];  /* 0x100b6ae48 */
    uint64_t t_ae50 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ae48);  /* 0x100b6ae50 */
    *(uint64_t *)(frame + 0x78) = t_ae50;  /* 0x100b6ae54 */
    *(uint64_t *)(frame + 0x21ec) = 0x1;  /* 0x100b6aebc */
    goto L_100b694e8;  /* dispatch[1] */  /* 0x100b6aecc */
    *(uint64_t *)(frame + 0x70) = t_ae50;  /* 0x100b6aed0 */
    *(uint64_t *)(frame + 0x190c) = 0x1;  /* 0x100b6af1c */
    uint64_t v14_af58 = (0xe08c0c97 & ~ (0x82e4ba08 | ~ 0x80c5f1c8 + 0x80c5f1c8) + 0x1) | ~ (0xe08c0c97 | ~ (0x82e4ba08 | ~ 0x80c5f1c8 + 0x80c5f1c8) + 0x1);  /* 0x100b6af58 */
    *(uint64_t *)(frame + 0x18fc) = ((v14_af58 + 0xc82e888c) < 0x497d661c ? 1 : 0);  /* 0x100b6af68 */
    if (((v14_af58 + 0xc82e888c) < 0x497d661c ) goto L_100b6da0c;  /* 0x100b6af78 */
    goto L_100b6af38;  /* 0x100b6af78 */
    *(uint64_t *)(frame + 0x70) = t_ae50;  /* 0x100b6af7c */
    _objc_release(t_9c20);  /* 0x100b6af84 */
L_100b6af88:;
    uint64_t v8_afd8 = (0x9bb5fa45 / 0xf0e3d5d5) | 0x1ca0b28 & ~ 0xba72a97d << 0x1 - (0x9bb5fa45 / 0xf0e3d5d5) | 0x1ca0b28 ^ 0xba72a97d + 0x7f0c59ce;  /* 0x100b6afd8 */
    *(uint64_t *)(frame + 0xe4c) = (v8_afd8 < 0x249961fb ? 1 : 0);  /* 0x100b6afec */
    if ((v8_afd8 < 0x249961fb ) goto L_100b6f488;  /* 0x100b6affc */
    goto L_100b6f490;  /* 0x100b6affc */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100b6b000 */
    /* 0x100b6b034: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x318c) = 0x0;  /* 0x100b6b058 */
    /* 0x100b6b08c: umull x13, w13, w11 */
    uint64_t v14_b0a0 = (0x86c8fce8 & ~ 0x148bb8b2) << 0x1 - 0x9243445a >> 0x39 | ~ 0x417b3cef * (0x86c8fce8 & ~ 0x148bb8b2) << 0x1 - 0x9243445a >> 0x39 & ~ 0x417b3cef;  /* 0x100b6b0a0 */
    uint64_t v13_b0ac = (0x86c8fce8 & ~ 0x148bb8b2) << 0x1 - 0x9243445a >> 0x39 | 0x417b3cef madd (0x86c8fce8 & ~ 0x148bb8b2) << 0x1 - 0x9243445a >> 0x39 & 0x417b3cef;  /* 0x100b6b0ac */
    *(uint64_t *)(frame + 0x317c) = (v13_b0ac == 0xe32c0c7b ? 1 : 0);  /* 0x100b6b0b8 */
    if ((v13_b0ac == 0xe32c0c7b ) goto L_100b6b074;  /* 0x100b6b0c8 */
    goto L_100b6bda4;  /* 0x100b6b0c8 */
    [t_ae50 setObject:t_9620 forKeyedSubscript:0xae818959];  /* 0x100b6b0dc */
    uint64_t v10_b138 = (0xd4b64a20 & ~ 0x82e3f9ee) & ~ 0xcd556a7c - (0xd4b64a20 & ~ 0x82e3f9ee) & 0xcd556a7c | ~ 0x34721af4 * (0xd4b64a20 & ~ 0x82e3f9ee) & ~ 0xcd556a7c - (0xd4b64a20 & ~ 0x82e3f9ee) & 0xcd556a7c & ~ 0x34721af4;  /* 0x100b6b138 */
    uint64_t v8_b144 = (0xd4b64a20 & ~ 0x82e3f9ee) & ~ 0xcd556a7c - (0xd4b64a20 & ~ 0x82e3f9ee) & 0xcd556a7c | 0x34721af4 madd (0xd4b64a20 & ~ 0x82e3f9ee) & ~ 0xcd556a7c - (0xd4b64a20 & ~ 0x82e3f9ee) & 0xcd556a7c & 0x34721af4;  /* 0x100b6b144 */
    *(uint64_t *)(frame + 0x110c) = (v8_b144 == 0x845ff3d8 ? 1 : 0);  /* 0x100b6b158 */
    if ((v8_b144 == 0x845ff3d8 ) goto L_100b6b16c;  /* 0x100b6b168 */
    goto L_100b6b174;  /* 0x100b6b168 */
    _objc_release(0xae818959);  /* 0x100b6b170 */
    _objc_release(0xae818959);  /* 0x100b6b1cc */
    *(uint64_t *)(frame + 0x10fc) = 0x1;  /* 0x100b6b1d0 */
    goto L_100b6b174;  /* dispatch[1] */  /* 0x100b6b1e0 */
    *(uint64_t *)(frame + 0x10dc) = 0;  /* 0x100b6b1f4 */
    /* 0x100b6b228: umull x15, w14, w12 */
    uint64_t v14_b230 = (0xac7da5e9 / 0x1e6ab9) & ~ 0x2e7d250b - (0x2e7d250b & ~ (0xac7da5e9 / 0x1e6ab9)) - (0x2e7d250b & ~ (0xac7da5e9 / 0x1e6ab9)) >> 0x20;  /* 0x100b6b230 */
    uint64_t v14_b240 = (0xbdaee7e ^ (0x2e7d250b & ~ (0xac7da5e9 / 0x1e6ab9)) >> 0x20 + v14_b230) + (0xbdaee7e & (0x2e7d250b & ~ (0xac7da5e9 / 0x1e6ab9)) >> 0x20 + v14_b230);  /* 0x100b6b240 */
    *(uint64_t *)(frame + 0x10cc) = (v14_b240 > 0x871a4a43 ? 1 : 0);  /* 0x100b6b24c */
    if ((v14_b240 > 0x871a4a43 ) goto L_100b6b210;  /* 0x100b6b25c */
    goto L_100b6b260;  /* 0x100b6b25c */
    *(uint64_t *)(frame + 0x100c) = 0;  /* 0x100b6b270 */
    goto *(0x80086ed200b6ee20);  /* unresolved indirect jump */  /* 0x100b6b280 */
    uint64_t t_b298 = sub_100a136f4(0x1018e5b1f, 0x81, t_9620, 0xae818959, 0x101d34448, 0x101d34458);  /* 0x100b6b298 */
    uint64_t t_b2a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b298);  /* 0x100b6b2a0 */
    *(uint64_t *)(frame + 0x209c) = ((0x3fbe5ebf & ~ 0x80f50dc9) != 0x64423e55 ? 1 : 0);  /* 0x100b6b2fc */
    /* 0x100b6b334: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x208c) = 0x0;  /* 0x100b6b34c */
    goto L_100b6b360;  /* dispatch[0] */  /* 0x100b6b35c */
    id r_b370 = [t_ae50 setObject:0x8f2a9086 forKeyedSubscript:t_b2a0];  /* 0x100b6b370 */
    _objc_release(t_b2a0);  /* 0x100b6b378 */
    /* 0x100b6b3d8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x206c) = ((0x44022100 | ~ (0xcd123114 | ~ 0x99951e3c)) + 0xcd67b43e >> 0x3c < 0xde111eec ? 1 : 0);  /* 0x100b6b3f0 */
    if (((0x44022100 | ~ (0xcd123114 | ~ 0x99951e3c)) + 0xcd67b43e >> 0x3c < 0xde111eec ) goto L_100b6ac30;  /* 0x100b6b400 */
    goto L_100b6ac30;  /* 0x100b6b400 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100b6b404 */
    _objc_release(t_b2a0);  /* 0x100b6b40c */
    goto L_100b6d928;  /* 0x100b6b410 */
L_100b6b414:;
    [t_9620 dataUsingEncoding:0x4];  /* 0x100b6b428 */
    uint64_t t_b430 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100b6b430 */
    *(uint64_t *)(frame + 0x26cc) = 0x1;  /* 0x100b6b48c */
    *(uint64_t *)(frame + 0x26bc) = 0x0;  /* 0x100b6b4d8 */
    goto L_100b6b4b0;  /* dispatch[0] */  /* 0x100b6b4e8 */
    /* 0x100b6b518: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x269c) = ((0x9dd5a5b9 & ~ 0x0) + 0xeb8adb28 < 0x20383392 ? 1 : 0);  /* 0x100b6b548 */
    if (((0x9dd5a5b9 & ~ 0x0) + 0xeb8adb28 < 0x20383392 ) goto L_100b6fad4;  /* 0x100b6b558 */
    goto L_100b6fad8;  /* 0x100b6b558 */
    return t_b2a0;  /* 0x100b6b57c */
    /* 0x100b6b5e0: umull x8, w8, w9 */
    uint64_t v8_b5f4 = ((0x77feffff & ~ 0x366865b7) & 0xc27214a5 + (0x77feffff & ~ 0x366865b7) | 0xc27214a5 >> 0x1 >> 0x3c != 0xd1899682 ? 1 : 0);  /* 0x100b6b5f4 */
    *(uint64_t *)(frame + 0x1bbc) = v8_b5f4;  /* 0x100b6b5f8 */
    goto *(dispatch_101d344c8[v8_b5f4]);  /* table 101d344c8, 64 entries; first: 0x100b6f078, 0x100b6f080, 0x100b69ee0, 0x100b6f078, 0x100b69f1c, 0x100b69f1c ... */  /* 0x100b6b608 */
    uint64_t t_b620 = sub_100a136f4(0x1018e5fd8, 0x81, 0x4, t_b2a0, 0x101d34448, 0x101d34458);  /* 0x100b6b620 */
    uint64_t t_b628 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b620);  /* 0x100b6b628 */
    uint64_t v8_b694 = (0xfb0b69e6 & ~ 0x1d5d3ee9b64ef) | (0x1d5d3ee9b64ef & ~ 0xfb0b69e6) ^ 0x422c8eec | ~ (0x1d5d3ee9b64ef | ~ 0xb927e70a) * 0xf95bec67;  /* 0x100b6b694 */
    *(uint64_t *)(frame + 0x126c) = (v8_b694 != 0x1ab27ae0 ? 1 : 0);  /* 0x100b6b6a8 */
    /* 0x100b6b6ec: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x125c) = ((0xf314d350 & ~ 0xf32a6336) & 0xda1c61f7 + 0x56882800 >> 0x3a != 0x656ece83 ? 1 : 0);  /* 0x100b6b6fc */
    if (((0xf314d350 & ~ 0xf32a6336) & 0xda1c61f7 + 0x56882800 >> 0x3a != 0x656ece83 ) goto L_100b6b710;  /* 0x100b6b70c */
    goto L_100b6b6d4;  /* 0x100b6b70c */
    [t_ae50 setObject:0xa0c37a83 forKeyedSubscript:t_b628];  /* 0x100b6b720 */
    /* 0x100b6b778: umull x8, w8, w9 */
    uint64_t v8_b798 = ((0xdaad8471 & ~ 0xffffffffb21aacbb) | (0xffffffffb21aacbb & ~ 0xdaad8471) ^ 0xe35cd0e3 >> 0x3f + 0xd3ef6205 > 0x2e907036 ? 1 : 0);  /* 0x100b6b798 */
    *(uint64_t *)(frame + 0x123c) = v8_b798;  /* 0x100b6b79c */
    goto *(dispatch_101d349b8[v8_b798]);  /* table 101d349b8, 64 entries; first: 0x100b67f9c, 0x100b67fa4, 0x100b6800c, 0x100b67f9c, 0x100b6808c, 0x100b6808c ... */  /* 0x100b6b7ac */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100b6b7b0 */
    _objc_release(t_b628);  /* 0x100b6b7b8 */
    *(uint64_t *)(frame + 0x108c) = 0x0;  /* 0x100b6b820 */
    *(uint64_t *)(frame + 0x107c) = ((0xe4dfbcff & ~ 0xe49d30fe) + 0x9f4383ee ^ 0x4d9cf951 & 0x4576ce7f == 0x8e1cabb1 ? 1 : 0);  /* 0x100b6b86c */
    if (((0xe4dfbcff & ~ 0xe49d30fe) + 0x9f4383ee ^ 0x4d9cf951 & 0x4576ce7f == 0x8e1cabb1 ) goto L_100b6b844;  /* 0x100b6b87c */
    goto L_100b68b60;  /* 0x100b6b87c */
    /* 0x100b6b8e8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x330c) = ((0x6c1b9794 & ~ 0x122dbfa4474d846a) | (0x122dbfa4474d846a & ~ 0x6c1b9794) | ~ 0x80b77af0 >> 0x3c == 0xc0f3365d ? 1 : 0);  /* 0x100b6b900 */
    uint64_t v10_b908 = dispatch_table_101d33568[((0x6c1b9794 & ~ 0x122dbfa4474d846a) | (0x122dbfa4474d846a & ~ 0x6c1b9794) | ~ 0x80b77af0 >> 0x3c == 0xc0f3365d ? 1 : 0)];  /* 0x100b6b908 */
    goto *(v10_b908);  /* unresolved indirect jump */  /* 0x100b6b910 */
    /* 0x100b6b934: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x32fc) = 0x0;  /* 0x100b6b950 */
    goto L_100b6b914;  /* dispatch[0] */  /* 0x100b6b960 */
    /* 0x100b6b998: umull x10, w10, w11 */
    uint64_t v10_b9d0 = ((0x99d77277 | ~ 0xbd0c3e42) >> 0x37 | 0xfd43bd87 & ~ (0x99d77277 | ~ 0xbd0c3e42) >> 0x37 ^ 0xfd43bd87 | ~ 0x88ac3fb7 < 0x7dddd2c6 ? 1 : 0);  /* 0x100b6b9d0 */
    *(uint64_t *)(frame + 0x32dc) = v10_b9d0;  /* 0x100b6b9d4 */
    goto *(dispatch_101d33588[v10_b9d0]);  /* table 101d33588, 64 entries; first: 0x100b6b9e8, 0x100b6b9e8, 0x100b6b9e8, 0x100b6ba40, 0x100b6ba94, 0x100b6ba94 ... */  /* 0x100b6b9e4 */
    *(uint64_t *)(frame + 0x32cc) = ((0x5b97ac32 / 0xb63ba43c) - 0x5d6c9d6b - 0xadd19d62 + 0x5d6c9d6b | 0x9da478f6 != 0xa74e384b ? 1 : 0);  /* 0x100b6ba2c */
    uint64_t v10_ba34 = dispatch_table_101d33598[((0x5b97ac32 / 0xb63ba43c) - 0x5d6c9d6b - 0xadd19d62 + 0x5d6c9d6b | 0x9da478f6 != 0xa74e384b ? 1 : 0)];  /* 0x100b6ba34 */
    goto *(v10_ba34);  /* unresolved indirect jump */  /* 0x100b6ba3c */
    /* 0x100b6ba5c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x32ac) = 0x1;  /* 0x100b6ba8c */
    *(uint64_t *)(frame + 0x329c) = 0x1;  /* 0x100b6ba94 */
    goto *(0x80086ed200b6baa8);  /* unresolved indirect jump */  /* 0x100b6baa4 */
    uint64_t t_bab0 = sub_100af39f0(0x7f021cad, @selector(setObject:forKeyedSubscript:), 0xa0c37a83, t_b628, 0x101d34448, 0x101d34458);  /* 0x100b6bab0 */
    uint64_t t_bab8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bab0);  /* 0x100b6bab8 */
    *(uint64_t *)(frame + 0x88) = t_bab8;  /* 0x100b6babc */
    *(uint64_t *)(frame + 0x328c) = ((0xaebcfff0 & ~ 0x76544713) - (0x76544713 & ~ 0xaebcfff0) ^ 0x1b5bb279 - 0xc35733ab + 0x8ab40d2f < 0xe431427a ? 1 : 0);  /* 0x100b6bb18 */
    /* 0x100b6bb58: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x327c) = 0x0;  /* 0x100b6bb68 */
    goto L_100b6bb7c;  /* dispatch[0] */  /* 0x100b6bb78 */
    uint64_t v8_bba8 = (0x7940f9c1 & ~ 0x868bb935) | (0x868bb935 & ~ 0x7940f9c1) + (0x7940f9c1 & ~ 0x868bb935) | (0x868bb935 & ~ 0x7940f9c1) ^ 0xbd46931;  /* 0x100b6bba8 */
    uint64_t v8_bbc8 = (v8_bba8 - (0x7940f9c1 & ~ 0x868bb935) | (0x868bb935 & ~ 0x7940f9c1) & ~ 0xbd46931) + 0x7ece75a9 - 0x5c07178e - 0x7ece75a9;  /* 0x100b6bbc8 */
    *(uint64_t *)(frame + 0x325c) = (v8_bbc8 == 0x382eb180 ? 1 : 0);  /* 0x100b6bbdc */
    if ((v8_bbc8 == 0x382eb180 ) goto L_100b6a890;  /* 0x100b6bbec */
    goto L_100b6a890;  /* 0x100b6bbec */
    _objc_release(t_9620);  /* 0x100b6bbf4 */
    _objc_release(0x7f021cad);  /* 0x100b6bbfc */
    _objc_release(t_a4e8);  /* 0x100b6bc04 */
    _objc_release(*(uint64_t *)(frame + 0x98));  /* 0x100b6bc0c */
    _objc_release(0xbb2350b1);  /* 0x100b6bc14 */
    /* 0x100b6bc4c: umull x8, w8, w9 */
    uint64_t v8_bc58 = (0x448ad886 & ~ 0x45062aa8) << 0x1 - 0x18cf22e * 0x6d0d3a5d >> 0x3a + (0xa0c37a83 | ~ (0x448ad886 & ~ 0x45062aa8) << 0x1 - 0x18cf22e * 0x6d0d3a5d >> 0x3a);  /* 0x100b6bc58 */
    _objc_release(t_9620);  /* 0x100b6bc70 */
    _objc_release(0x7f021cad);  /* 0x100b6bc78 */
    _objc_release(t_a4e8);  /* 0x100b6bc80 */
    _objc_release(*(uint64_t *)(frame + 0x98));  /* 0x100b6bc88 */
    _objc_release(0xbb2350b1);  /* 0x100b6bc90 */
    *(uint64_t *)(frame + 0xf5c) = (v8_bc58 != 0x8548b4c2 ? 1 : 0);  /* 0x100b6bc94 */
    if ((v8_bc58 != 0x8548b4c2 ) goto L_100b6bcb0;  /* 0x100b6bcac */
    goto L_100b6bc18;  /* 0x100b6bcac */
    *(uint64_t *)(frame + 0xe8c) = 0x1;  /* 0x100b6bd14 */
    goto L_100b6e17c;  /* dispatch[1] */  /* 0x100b6bd28 */
    _objc_release(t_b628);  /* 0x100b6bd30 */
    _objc_release(t_b628);  /* 0x100b6bd8c */
    *(uint64_t *)(frame + 0x1bdc) = ((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ? 1 : 0);  /* 0x100b6bd90 */
    if (((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ) goto L_100b6b580;  /* 0x100b6bda0 */
    goto L_100b6bd34;  /* 0x100b6bda0 */
L_100b6bda4:;
    *(uint64_t *)(frame + 0xdac) = ((0x84696c76e77f97d8 & ~ 0x8434b239) << 0x1 - 0x84696c76634b25e1 == 0x96e463bc ? 1 : 0);  /* 0x100b6be1c */
    if (((0x84696c76e77f97d8 & ~ 0x8434b239) << 0x1 - 0x84696c76634b25e1 == 0x96e463bc ) goto L_100b6be34;  /* 0x100b6be30 */
    goto L_100b6be3c;  /* 0x100b6be30 */
    _objc_release(((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ? 1 : 0));  /* 0x100b6be38 */
    _objc_release(((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ? 1 : 0));  /* 0x100b6be98 */
    *(uint64_t *)(frame + 0xd9c) = ((0x90fe7ab5b127cb3b | ~ 0x1b899554) & 0x90fe7ab5bbafdf7f == 0xc66b596e ? 1 : 0);  /* 0x100b6be9c */
    if (((0x90fe7ab5b127cb3b | ~ 0x1b899554) & 0x90fe7ab5bbafdf7f == 0xc66b596e ) goto L_100b6be3c;  /* 0x100b6beac */
    goto L_100b6beb0;  /* 0x100b6beac */
    *(uint64_t *)(frame + 0xd5c) = 0x1;  /* 0x100b6bef4 */
    goto L_100b6fb70;  /* dispatch[1] */  /* 0x100b6bf08 */
    _objc_release(((0x90fe7ab5b127cb3b | ~ 0x1b899554) & 0x90fe7ab5bbafdf7f == 0xc66b596e ? 1 : 0));  /* 0x100b6bf10 */
    /* 0x100b6bf3c: umull x8, w8, w9 */
    _objc_release(((0x90fe7ab5b127cb3b | ~ 0x1b899554) & 0x90fe7ab5bbafdf7f == 0xc66b596e ? 1 : 0));  /* 0x100b6bf58 */
    *(uint64_t *)(frame + 0x17dc) = ((0xdaa1973b & ~ 0x2101868) | (0x2101868 & ~ 0xdaa1973b) >> 0x3f > 0x77d9b653 ? 1 : 0);  /* 0x100b6bf5c */
    if (((0xdaa1973b & ~ 0x2101868) | (0x2101868 & ~ 0xdaa1973b) >> 0x3f > 0x77d9b653 ) goto L_100b6bf14;  /* 0x100b6bf6c */
    goto L_100b6d928;  /* 0x100b6bf6c */
    _objc_release(0xdaa1973b);  /* 0x100b6bf74 */
    _objc_release(0xdaa1973b);  /* 0x100b6bf7c */
    *(uint64_t *)(frame + 0x19cc) = 0;  /* 0x100b6bf80 */
    goto *(0x80086ed200b6bf94);  /* unresolved indirect jump */  /* 0x100b6bf90 */
    uint64_t t_bf98 = sub_101043344(0, @selector(setObject:forKeyedSubscript:), 0xa0c37a83, t_b628, 0x101d34448, 0x101d34458);  /* 0x100b6bf98 */
    uint64_t t_bfa0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bf98);  /* 0x100b6bfa0 */
    *(uint64_t *)(frame + 0x19ac) = 0x0;  /* 0x100b6c01c */
    /* 0x100b6c054: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x199c) = 0x1;  /* 0x100b6c064 */
    goto L_100b6c078;  /* dispatch[1] */  /* 0x100b6c074 */
    id r_c080 = objc_msgSend(t_bfa0, 0);  /* 0x100b6c080 */
    *(uint64_t *)(frame + 0x196c) = (r_c080 == 0x0 ? 1 : 0);  /* 0x100b6c090 */
    if ((r_c080 == 0x0 ) goto L_100b690b4;  /* 0x100b6c0a0 */
    goto L_100b6c0a4;  /* 0x100b6c0a0 */
    *(uint64_t *)(frame + 0x129c) = 0x0;  /* 0x100b6c0f0 */
    goto L_100b6ef9c;  /* dispatch[0] */  /* 0x100b6c100 */
    *(uint64_t *)(frame + 0x70) = r_c080;  /* 0x100b6c104 */
    *(uint64_t *)(frame + 0x130c) = ((0xd81306bf & ~ 0x7c682568 - 0x17c8e2a96) < 0xf7e5c29b ? 1 : 0);  /* 0x100b6c174 */
    uint64_t v14_c1b0 = (0x3d78a80e & ~ (0xb1bb99ca & ~ 0xc703f214) ^ 0x568bb83e & ~ 0x6e45cb6e) + (0x3d78a80e | ~ (0xb1bb99ca & ~ 0xc703f214) ^ 0x568bb83e & ~ 0x6e45cb6e);  /* 0x100b6c1b0 */
    *(uint64_t *)(frame + 0x12fc) = (v14_c1b0 < 0x6b74c89 ? 1 : 0);  /* 0x100b6c1bc */
    if ((v14_c1b0 < 0x6b74c89 ) goto L_100b6c190;  /* 0x100b6c1cc */
    goto L_100b6d928;  /* 0x100b6c1cc */
    uint64_t v10_c230 = (0xe204b249 | ~ 0xe6afbb7f) + 0x7a59450 - (0x7a59450 & ~ (0xe204b249 | ~ 0xe6afbb7f)) + 0x6a31f7af + 0x1310ea63 - (0xe204b249 | ~ 0xe6afbb7f) + 0x7a59450 - (0x7a59450 & ~ (0xe204b249 | ~ 0xe6afbb7f)) + 0x6a31f7af & 0x1310ea63;  /* 0x100b6c230 */
    *(uint64_t *)(frame + 0x266c) = (v10_c230 > 0xc150b3f7 ? 1 : 0);  /* 0x100b6c244 */
    if ((v10_c230 > 0xc150b3f7 ) goto L_100b6c268;  /* 0x100b6c264 */
    goto L_100b674bc;  /* 0x100b6c264 */
    *(uint64_t *)(frame + 0x265c) = ((0x835ecb91 / 0x79ae8f11) | 0x60b79775 - 0xa117d8fb | 0x6fd7183e > 0x5a2db34f ? 1 : 0);  /* 0x100b6c29c */
    if (((0x835ecb91 / 0x79ae8f11) | 0x60b79775 - 0xa117d8fb | 0x6fd7183e > 0x5a2db34f ) goto L_100b6c2b0;  /* 0x100b6c2ac */
    goto L_100b6c268;  /* 0x100b6c2ac */
    uint64_t t_c2c0 = (uint64_t)_SecKeyCreateSignature(@selector(setObject:forKeyedSubscript:), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x50)), ((0xdaa1973b & ~ 0x2101868) | (0x2101868 & ~ 0xdaa1973b) >> 0x3f > 0x77d9b653 ? 1 : 0));  /* 0x100b6c2c0 */
    /* 0x100b6c318: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x264c) = ((0x26d4ea3e | ~ 0x8b3887aa) & 0xdb3b97eb + 0xb1698d06 >> 0x2 >> 0x3b == 0xdc72a2ea ? 1 : 0);  /* 0x100b6c330 */
    if (((0x26d4ea3e | ~ 0x8b3887aa) & 0xdb3b97eb + 0xb1698d06 >> 0x2 >> 0x3b == 0xdc72a2ea ) goto L_100b6c344;  /* 0x100b6c340 */
    goto L_100b6c344;  /* 0x100b6c340 */
    uint64_t v10_c374 = (0x15bdd041 | ~ 0xf63ab272 + 0xf63ab272) + 0x1 | 0xda8a6313 & ~ 0xd82d87de * (0xd82d87de & ~ (0x15bdd041 | ~ 0xf63ab272 + 0xf63ab272) + 0x1 | 0xda8a6313);  /* 0x100b6c374 */
    uint64_t v9_c380 = (0x15bdd041 | ~ 0xf63ab272 + 0xf63ab272) + 0x1 | 0xda8a6313 | 0xd82d87de madd (0x15bdd041 | ~ 0xf63ab272 + 0xf63ab272) + 0x1 | 0xda8a6313 & 0xd82d87de;  /* 0x100b6c380 */
    *(uint64_t *)(frame + 0x263c) = (v9_c380 != 0xcc2c9e76 ? 1 : 0);  /* 0x100b6c398 */
    if ((v9_c380 != 0xcc2c9e76 ) goto L_100b6c3ac;  /* 0x100b6c3a8 */
    goto L_100b6c344;  /* 0x100b6c3a8 */
    *(uint64_t *)(frame + 0x48) = t_c2c0;  /* 0x100b6c3ac */
    uint64_t v8_c408 = (0xccc9f216 & ~ 0x916821c17b943c00) | (0x916821c17b943c00 & ~ 0xccc9f216) ^ 0x792cd2a0 | ~ (0x916821c17b943c00 | ~ 0xb5e520b6);  /* 0x100b6c408 */
    *(uint64_t *)(frame + 0x260c) = ((v8_c408 | 0x4c2b15fe) madd (v8_c408 & 0x4c2b15fe) + 0xa40cc7d7 < 0x30e34602 ? 1 : 0);  /* 0x100b6c44c */
    *(uint64_t *)(frame + 0x25fc) = 0x1;  /* 0x100b6c48c */
    goto L_100b6c4a0;  /* dispatch[1] */  /* 0x100b6c49c */
    *(uint64_t *)(frame + 0x25ec) = ((*(uint64_t *)(((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ? 1 : 0))) == 0x0 ? 1 : 0);  /* 0x100b6c4a8 */
    uint64_t v8_c4b0 = dispatch_table_101d33df8[((*(uint64_t *)(((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ? 1 : 0))) == 0x0 ? 1 : 0)];  /* 0x100b6c4b0 */
    goto *(v8_c4b0);  /* unresolved indirect jump */  /* 0x100b6c4b8 */
    *(uint64_t *)(frame + 0x25dc) = 0x0;  /* 0x100b6c520 */
    *(uint64_t *)(frame + 0x25cc) = 0x1;  /* 0x100b6c55c */
    goto L_100b6c570;  /* dispatch[1] */  /* 0x100b6c56c */
    _CFRelease(*(uint64_t *)(((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ? 1 : 0)), *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x50)), ((0xdaa1973b & ~ 0x2101868) | (0x2101868 & ~ 0xdaa1973b) >> 0x3f > 0x77d9b653 ? 1 : 0));  /* 0x100b6c570 */
    uint64_t v9_c5cc = ((0x15ee46c3 & ~ (0xbfffffbb & ~ 0xbbbfb6bb) + 0xd68ab7c7) | (0xbfffffbb & ~ 0xbbbfb6bb) + 0xd68ab7c7 & ~ 0x15ee46c3 == 0xd00556a5 ? 1 : 0);  /* 0x100b6c5cc */
    *(uint64_t *)(frame + 0x23dc) = v9_c5cc;  /* 0x100b6c5d0 */
    /* 0x100b6c608: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x23cc) = (0x5520a780 < (0x2a695558 / 0x82b78649) & ~ 0x664b2e99 - 0x5fa1cb3f - 0x0 + 0x0 ? 1 : 0);  /* 0x100b6c620 */
    if ((0x5520a780 < (0x2a695558 / 0x82b78649) & ~ 0x664b2e99 - 0x5fa1cb3f - 0x0 + 0x0 ) goto L_100b6c5f0;  /* 0x100b6c630 */
    goto L_100b6c634;  /* 0x100b6c630 */
    id r_c63c = objc_msgSend(t_c2c0, t_9620);  /* 0x100b6c63c */
    /* 0x100b6c668: eon w11, w11, w12 */
    *(uint64_t *)(frame + 0x23bc) = ((0x3abee622 & ~ 0x79048156) ^ 0x106cd7 * 0x60094910 < 0xebed35c8 ? 1 : 0);  /* 0x100b6c6a0 */
    if (((0x3abee622 & ~ 0x79048156) ^ 0x106cd7 * 0x60094910 < 0xebed35c8 ) goto L_100b6c6b4;  /* 0x100b6c6b0 */
    goto L_100b6c6b4;  /* 0x100b6c6b0 */
    *(uint64_t *)(frame + 0x23ac) = ((0xffffffffb7beffbd & ~ 0xffffffffa3149abd) & 0xde049158 > 0x3f874ba4 ? 1 : 0);  /* 0x100b6c6fc */
    if (((0xffffffffb7beffbd & ~ 0xffffffffa3149abd) & 0xde049158 > 0x3f874ba4 ) goto L_100b6c6b4;  /* 0x100b6c70c */
    goto L_100b6c710;  /* 0x100b6c70c */
    *(uint64_t *)(frame + 0x238c) = (r_c63c == 0x0 ? 1 : 0);  /* 0x100b6c718 */
    if ((r_c63c == 0x0 ) goto L_100b6caec;  /* 0x100b6c728 */
    goto L_100b6c72c;  /* 0x100b6c728 */
    /* 0x100b6c758: umull x10, w10, w11 */
    uint64_t v10_c780 = (0xb6a4535a / 0x6cbd9dc4) >> 0x3f | 0x9b190cfc & ~ 0x3f505c88 << 0x1 - (0xb6a4535a / 0x6cbd9dc4) >> 0x3f | 0x9b190cfc ^ 0x3f505c88;  /* 0x100b6c780 */
    *(uint64_t *)(frame + 0x237c) = (v10_c780 != 0xc84033e0 ? 1 : 0);  /* 0x100b6c794 */
    if ((v10_c780 != 0xc84033e0 ) goto L_100b6c7a8;  /* 0x100b6c7a4 */
    goto L_100b6c7a8;  /* 0x100b6c7a4 */
    *(uint64_t *)(frame + 0x236c) = ((0xc234888 | (0x851fa8977358b757 & ~ 0x1c6359db) + 0xb3670f4c) == 0xc4a0a43a ? 1 : 0);  /* 0x100b6c7f4 */
    if (((0xc234888 | (0x851fa8977358b757 & ~ 0x1c6359db) + 0xb3670f4c) == 0xc4a0a43a ) goto L_100b6c7a8;  /* 0x100b6c804 */
    goto L_100b6c808;  /* 0x100b6c804 */
    *(uint64_t *)(frame + 0x234c) = 0x0;  /* 0x100b6c87c */
    /* 0x100b6c8ac: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x233c) = ((0xdeacf910 & ~ 0xefb32835) | (0xefb32835 & ~ 0xdeacf910) >> 0x3a & 0x2bb197b6 & 0x2 < 0xfcacfffe ? 1 : 0);  /* 0x100b6c8c4 */
    uint64_t v13_c8cc = dispatch_table_101d33fa8[((0xdeacf910 & ~ 0xefb32835) | (0xefb32835 & ~ 0xdeacf910) >> 0x3a & 0x2bb197b6 & 0x2 < 0xfcacfffe ? 1 : 0)];  /* 0x100b6c8cc */
    goto *(v13_c8cc);  /* unresolved indirect jump */  /* 0x100b6c8d4 */
    id r_c8dc = [a3 mutableCopy:((0xdaa1973b & ~ 0x2101868) | (0x2101868 & ~ 0xdaa1973b) >> 0x3f > 0x77d9b653 ? 1 : 0)];  /* 0x100b6c8dc */
    /* 0x100b6c910: umull x10, w10, w11 */
    /* 0x100b6c92c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x232c) = 0x0;  /* 0x100b6c944 */
    goto L_100b6c958;  /* dispatch[0] */  /* 0x100b6c954 */
    *(uint64_t *)(frame + 0x231c) = ((0xddd35a03 / 0x860454ad) & ~ (0x4383234 ^ (0xddd35a03 / 0x860454ad)) + 0xf69c749f | ~ 0x6a272669 < 0xaee60ed5 ? 1 : 0);  /* 0x100b6c998 */
    uint64_t v10_c9a0 = dispatch_table_101d33fc8[((0xddd35a03 / 0x860454ad) & ~ (0x4383234 ^ (0xddd35a03 / 0x860454ad)) + 0xf69c749f | ~ 0x6a272669 < 0xaee60ed5 ? 1 : 0)];  /* 0x100b6c9a0 */
    goto *(v10_c9a0);  /* unresolved indirect jump */  /* 0x100b6c9a8 */
    /* 0x100b6c9d0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x22fc) = ((0x10606838 & ~ 0xc99b1747) - 0x419a1144 == 0x991d15b0 ? 1 : 0);  /* 0x100b6ca14 */
    uint64_t v14_ca5c = ((0x354f886f | ~ (0x7250c609 & ~ 0xdcb458c7) - (0xdcb458c7 & ~ 0x7250c609) * 0xc0bf0950) & ~ 0x43788270 < 0x4cd72aa0 ? 1 : 0);  /* 0x100b6ca5c */
    *(uint64_t *)(frame + 0x22ec) = v14_ca5c;  /* 0x100b6ca60 */
    goto *(dispatch_101d33fe8[v14_ca5c]);  /* table 101d33fe8, 64 entries; first: 0x100b6ca74, 0x100b6ca38, 0x100b6ca90, 0x100b6cb6c, 0x100b6de9c, 0x100b6de9c ... */  /* 0x100b6ca70 */
    *(uint64_t *)(frame + 0x22dc) = (r_c8dc == 0x0 ? 1 : 0);  /* 0x100b6ca7c */
    if ((r_c8dc == 0x0 ) goto L_100b6cb6c;  /* 0x100b6ca8c */
    goto L_100b6ca90;  /* 0x100b6ca8c */
    /* 0x100b6cac0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x226c) = 0x1;  /* 0x100b6cad8 */
    goto L_100b6a104;  /* dispatch[1] */  /* 0x100b6cae8 */
L_100b6caf0:;
    *(uint64_t *)(frame + 0xf6c) = 0x1;  /* 0x100b6cb54 */
    goto L_100b6bbf0;  /* dispatch[1] */  /* 0x100b6cb68 */
    *(uint64_t *)(frame + 0x22bc) = ((0x17989b35 / 0x4352f4b2) & ~ (0x17989b35 / 0x4352f4b2) ^ 0xe1f25334 & 0xf44bb459 ^ 0x774020b8 > 0x1ee063fd ? 1 : 0);  /* 0x100b6cbc8 */
    uint64_t v9_cbd0 = dispatch_table_101d34008[((0x17989b35 / 0x4352f4b2) & ~ (0x17989b35 / 0x4352f4b2) ^ 0xe1f25334 & 0xf44bb459 ^ 0x774020b8 > 0x1ee063fd ? 1 : 0)];  /* 0x100b6cbd0 */
    goto *(v9_cbd0);  /* unresolved indirect jump */  /* 0x100b6cbd8 */
    *(uint64_t *)(frame + 0x70) = 0x4008000000000224;  /* 0x100b6cbdc */
    *(uint64_t *)(frame + 0x194c) = 0x0;  /* 0x100b6cc04 */
    *(uint64_t *)(frame + 0x193c) = ((0xd9ba3148 & ~ 0xebf9586a) - (0xebf9586a & ~ 0xd9ba3148) ^ 0x68e9da10 - 0xb9efdb89 * 0xd43f290a < 0x4bbbda2c ? 1 : 0);  /* 0x100b6cc50 */
    uint64_t v14_cc58 = dispatch_table_101d34668[((0xd9ba3148 & ~ 0xebf9586a) - (0xebf9586a & ~ 0xd9ba3148) ^ 0x68e9da10 - 0xb9efdb89 * 0xd43f290a < 0x4bbbda2c ? 1 : 0)];  /* 0x100b6cc58 */
    goto *(v14_cc58);  /* unresolved indirect jump */  /* 0x100b6cc60 */
    *(uint64_t *)(frame + 0x70) = 0x4008000000000224;  /* 0x100b6cc64 */
    /* 0x100b6cce4: umull x9, w9, w10 */
    uint64_t v9_cce8 = (0x9fb785b1 & ~ 0xe1fb3fd0dfc8) | (0xe1fb3fd0dfc8 & ~ 0x9fb785b1) ^ 0x7e4f16d8 | ~ (0xe1fb3fd0dfc8 | ~ 0xe1f89369) >> 0x3c;  /* 0x100b6cce8 */
    *(uint64_t *)(frame + 0x240c) = (v9_cce8 != 0xae450374 ? 1 : 0);  /* 0x100b6ccfc */
    *(uint64_t *)(frame + 0x23fc) = 0x1;  /* 0x100b6cd6c */
    goto L_100b6cd20;  /* dispatch[1] */  /* 0x100b6cd7c */
    *(uint64_t *)(frame + 0x70) = 0x4008000000000224;  /* 0x100b6cd80 */
    *(uint64_t *)(frame + 0x14ec) = ((0xc89ac6a8 / 0x4c6b1dd1) & 0x385772dc + (0xc89ac6a8 / 0x4c6b1dd1) | 0x385772dc & 0x13095e81 > 0x5726c074 ? 1 : 0);  /* 0x100b6cddc */
    *(uint64_t *)(frame + 0x14dc) = 0x1;  /* 0x100b6ce30 */
    goto L_100b6e758;  /* dispatch[1] */  /* 0x100b6ce40 */
    _objc_release(0x661aedda);  /* 0x100b6ce48 */
    /* 0x100b6ce74: umull x8, w8, w9 */
    _objc_release(0x661aedda);  /* 0x100b6ce9c */
    *(uint64_t *)(frame + 0x287c) = ((0x0 & ~ (0x58bd8fb2 / 0xcde515c)) | (0x58bd8fb2 / 0xcde515c) & ~ 0x0 >> 0x3f | 0xd3e36e20 == 0x8e67d82 ? 1 : 0);  /* 0x100b6cea0 */
    uint64_t v8_cea8 = dispatch_table_101d33c28[((0x0 & ~ (0x58bd8fb2 / 0xcde515c)) | (0x58bd8fb2 / 0xcde515c) & ~ 0x0 >> 0x3f | 0xd3e36e20 == 0x8e67d82 ? 1 : 0)];  /* 0x100b6cea8 */
    goto *(v8_cea8);  /* unresolved indirect jump */  /* 0x100b6ceb0 */
    uint64_t v11_cf04 = (0x84c2e270 | ~ 0x5ef7b5e2) & ~ 0x4c2a060 ^ 0x480c5400 | 0x91e2a297 & ~ 0xe3fc80c * (0xe3fc80c & ~ (0x84c2e270 | ~ 0x5ef7b5e2) & ~ 0x4c2a060 ^ 0x480c5400 | 0x91e2a297);  /* 0x100b6cf04 */
    uint64_t v9_cf10 = (0x84c2e270 | ~ 0x5ef7b5e2) & ~ 0x4c2a060 ^ 0x480c5400 | 0x91e2a297 | 0xe3fc80c madd (0x84c2e270 | ~ 0x5ef7b5e2) & ~ 0x4c2a060 ^ 0x480c5400 | 0x91e2a297 & 0xe3fc80c;  /* 0x100b6cf10 */
    *(uint64_t *)(frame + 0x285c) = (v9_cf10 > 0x1f133aba ? 1 : 0);  /* 0x100b6cf24 */
    uint64_t v15_cf70 = (0x5ccefff6 & ~ 0x5e53ab7e - 0x5f6c547e) + 0x7a75a188 | 0x2cb1b4e5 & ~ 0x5fd0f3fa * (0x5fd0f3fa & ~ (0x5ccefff6 & ~ 0x5e53ab7e - 0x5f6c547e) + 0x7a75a188 | 0x2cb1b4e5);  /* 0x100b6cf70 */
    uint64_t v14_cf7c = (0x5ccefff6 & ~ 0x5e53ab7e - 0x5f6c547e) + 0x7a75a188 | 0x2cb1b4e5 | 0x5fd0f3fa madd (0x5ccefff6 & ~ 0x5e53ab7e - 0x5f6c547e) + 0x7a75a188 | 0x2cb1b4e5 & 0x5fd0f3fa;  /* 0x100b6cf7c */
    *(uint64_t *)(frame + 0x284c) = (v14_cf7c > 0xe518761d ? 1 : 0);  /* 0x100b6cf88 */
    if ((v14_cf7c > 0xe518761d ) goto L_100b6cf48;  /* 0x100b6cf98 */
    goto L_100b68e64;  /* 0x100b6cf98 */
    _objc_release(0x0);  /* 0x100b6cfa0 */
    uint64_t v9_cfc4 = ((0x0 & ~ (0x58bd8fb2 / 0xcde515c)) | (0x58bd8fb2 / 0xcde515c) & ~ 0x0 >> 0x3f | 0xd3e36e20 == 0x8e67d82 ? 1 : 0) | ~ (0xf6e569 / 0xee62255e) * 0x8f2f4196;  /* 0x100b6cfc4 */
    _objc_release(0x0);  /* 0x100b6cfec */
    *(uint64_t *)(frame + 0x1fdc) = ((0xf6e569 / 0xee62255e) * 0x8f2f4196 + v9_cfc4 madd 0xc1458fe1 > 0xc1084ae6 ? 1 : 0);  /* 0x100b6cff0 */
    if (((0xf6e569 / 0xee62255e) * 0x8f2f4196 + v9_cfc4 madd 0xc1458fe1 > 0xc1084ae6 ) goto L_100b6cf9c;  /* 0x100b6d000 */
    goto L_100b67d14;  /* 0x100b6d000 */
    *(uint64_t *)(frame + 0x15cc) = 0x0;  /* 0x100b6d05c */
    goto L_100b6e8a4;  /* dispatch[0] */  /* 0x100b6d06c */
    *(uint64_t *)(frame + 0x2c7c) = ((0x267cfbdc / 0x7c149393) + 0x1ad43505 & 0xcabfb9a4 == 0x8231fc59 ? 1 : 0);  /* 0x100b6d0c4 */
    /* 0x100b6d0f8: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x2c6c) = 0x1;  /* 0x100b6d10c */
    goto L_100b6d120;  /* dispatch[1] */  /* 0x100b6d11c */
    uint64_t t_d130 = sub_100a136f4(0x1018de534, 0x81, ((0xdaa1973b & ~ 0x2101868) | (0x2101868 & ~ 0xdaa1973b) >> 0x3f > 0x77d9b653 ? 1 : 0), ((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ? 1 : 0), 0x101d34448, 0x101d34458);  /* 0x100b6d130 */
    uint64_t t_d138 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d130);  /* 0x100b6d138 */
    *(uint64_t *)(frame + 0x50) = t_d138;  /* 0x100b6d13c */
L_100b6d140:;
    id r_d14c = [a1 path:((0xdaa1973b & ~ 0x2101868) | (0x2101868 & ~ 0xdaa1973b) >> 0x3f > 0x77d9b653 ? 1 : 0)];  /* 0x100b6d14c */
    uint64_t t_d154 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d14c);  /* 0x100b6d154 */
    *(uint64_t *)(frame + 0x98) = t_d154;  /* 0x100b6d158 */
    /* 0x100b6d180: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2c5c) = ((0xcc367738 / 0x2c3fdeac) >> 0x3e | 0xc45be584 != 0x24e90c6b ? 1 : 0);  /* 0x100b6d1a4 */
    *(uint64_t *)(frame + 0x2c4c) = ((0x977af1e2 / 0xf02ec2ea) + 0x27ccc4fc - (0x27ccc4fc & (0x977af1e2 / 0xf02ec2ea)) | 0xed019dc1 != 0x82501ac0 ? 1 : 0);  /* 0x100b6d1e4 */
    uint64_t v13_d1ec = dispatch_table_101d339f8[((0x977af1e2 / 0xf02ec2ea) + 0x27ccc4fc - (0x27ccc4fc & (0x977af1e2 / 0xf02ec2ea)) | 0xed019dc1 != 0x82501ac0 ? 1 : 0)];  /* 0x100b6d1ec */
    goto *(v13_d1ec);  /* unresolved indirect jump */  /* 0x100b6d1f4 */
    *(uint64_t *)(frame + 0x70) = t_d154;  /* 0x100b6d1f8 */
    uint64_t v13_d250 = 0xa871d956 & ~ (0x4a6d2371 & ~ 0x64c664a5) | (0x64c664a5 & ~ 0x4a6d2371) ^ (0x4a6d2371 & ~ 0x7085f26f) | (0x7085f26f & ~ 0x4a6d2371);  /* 0x100b6d250 */
    uint64_t v14_d254 = (0x4a6d2371 & ~ 0x64c664a5) | (0x64c664a5 & ~ 0x4a6d2371) ^ (0x4a6d2371 & ~ 0x7085f26f) | (0x7085f26f & ~ 0x4a6d2371) & ~ 0xa871d956;  /* 0x100b6d254 */
    uint64_t v14_d25c = (0x4a6d2371 & ~ 0x64c664a5) | (0x64c664a5 & ~ 0x4a6d2371) ^ (0x4a6d2371 & ~ 0x7085f26f) | (0x7085f26f & ~ 0x4a6d2371) & 0xa871d956;  /* 0x100b6d25c */
    uint64_t v11_d260 = (0x4a6d2371 & ~ 0x64c664a5) | (0x64c664a5 & ~ 0x4a6d2371) ^ (0x4a6d2371 & ~ 0x7085f26f) | (0x7085f26f & ~ 0x4a6d2371) | 0xa871d956;  /* 0x100b6d260 */
    *(uint64_t *)(frame + 0x299c) = ((v11_d260 madd v14_d25c) - 0xcdfe1cd4 ^ 0x70b4e22 < 0x85ed9a50 ? 1 : 0);  /* 0x100b6d290 */
    *(uint64_t *)(frame + 0x298c) = ((0x8cfd41f21cebc873 & ~ 0x8cfd41f2a3f008cb) & 0xf4995945 > 0xea08482d ? 1 : 0);  /* 0x100b6d2e8 */
    if (((0x8cfd41f21cebc873 & ~ 0x8cfd41f2a3f008cb) & 0xf4995945 > 0xea08482d ) goto L_100b6d2a4;  /* 0x100b6d2f8 */
    goto L_100b6ee94;  /* 0x100b6d2f8 */
    _objc_release(((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ? 1 : 0));  /* 0x100b6d300 */
    uint64_t v9_d338 = (0x90aff414 & ~ 0x113f6a5f) - (0x113f6a5f & ~ 0x90aff414) | 0x97a30198 | ~ 0xcd2a2b40 * (0x90aff414 & ~ 0x113f6a5f) - (0x113f6a5f & ~ 0x90aff414) | 0x97a30198 & ~ 0xcd2a2b40;  /* 0x100b6d338 */
    uint64_t v8_d344 = (0x90aff414 & ~ 0x113f6a5f) - (0x113f6a5f & ~ 0x90aff414) | 0x97a30198 | 0xcd2a2b40 madd (0x90aff414 & ~ 0x113f6a5f) - (0x113f6a5f & ~ 0x90aff414) | 0x97a30198 & 0xcd2a2b40;  /* 0x100b6d344 */
    _objc_release(((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ? 1 : 0));  /* 0x100b6d378 */
    *(uint64_t *)(frame + 0xddc) = ((v8_d344 | 0xc6d9d011) madd (v8_d344 & 0xc6d9d011) != 0xf1f1b5df ? 1 : 0);  /* 0x100b6d37c */
    if (((v8_d344 | 0xc6d9d011) madd (v8_d344 & 0xc6d9d011) != 0xf1f1b5df ) goto L_100b6bda4;  /* 0x100b6d38c */
    goto L_100b6d2fc;  /* 0x100b6d38c */
    uint64_t t_d3a4 = sub_100a136f4(0x1018e5e45, 0x81, ((0xdaa1973b & ~ 0x2101868) | (0x2101868 & ~ 0xdaa1973b) >> 0x3f > 0x77d9b653 ? 1 : 0), ((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ? 1 : 0), 0x101d34448, 0x101d34458);  /* 0x100b6d3a4 */
    uint64_t t_d3ac = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d3a4);  /* 0x100b6d3ac */
    *(uint64_t *)(frame + 0x1c1c) = ((0x8f2e4f06 | ~ 0xa2eedacd) != 0xa243b646 ? 1 : 0);  /* 0x100b6d40c */
    *(uint64_t *)(frame + 0x1c0c) = ((0x435a5d9b & ~ (0xffffffffc2354ab7 | ~ 0xf9109762)) - 0x73e00bd - 0xdce91fe2 + 0x73e00bd > 0x59761a17 ? 1 : 0);  /* 0x100b6d454 */
    uint64_t v15_d45c = dispatch_table_101d34498[((0x435a5d9b & ~ (0xffffffffc2354ab7 | ~ 0xf9109762)) - 0x73e00bd - 0xdce91fe2 + 0x73e00bd > 0x59761a17 ? 1 : 0)];  /* 0x100b6d45c */
    goto *(v15_d45c);  /* unresolved indirect jump */  /* 0x100b6d464 */
    [t_ae50 setObject:0xc6d9d011 forKeyedSubscript:t_d3ac];  /* 0x100b6d47c */
    *(uint64_t *)(frame + 0x1bec) = 0x0;  /* 0x100b6d4e0 */
    goto L_100b6bd34;  /* dispatch[0] */  /* 0x100b6d4f0 */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100b6d4f4 */
    /* 0x100b6d544: umull x8, w8, w9 */
    uint64_t v8_d558 = ((0xfac3d65e / 0xdc69e029) * 0xb8b1bf27 | 0xde925b32 madd (0xfac3d65e / 0xdc69e029) * 0xb8b1bf27 & 0xde925b32 >> 0x3d > 0xff31940a ? 1 : 0);  /* 0x100b6d558 */
    *(uint64_t *)(frame + 0x14ac) = v8_d558;  /* 0x100b6d55c */
    goto *(dispatch_101d34898[v8_d558]);  /* table 101d34898, 64 entries; first: 0x100b6e6ec, 0x100b6e6e4, 0x100b6e6e4, 0x100b6e758, 0x100b68f44, 0x100b68f4c ... */  /* 0x100b6d56c */
    _objc_release(t_d3ac);  /* 0x100b6d574 */
    /* 0x100b6d5ac: umull x8, w8, w9 */
    _objc_release(t_d3ac);  /* 0x100b6d5c8 */
    *(uint64_t *)(frame + 0x161c) = 0x1;  /* 0x100b6d5cc */
    goto L_100b6d5e0;  /* dispatch[1] */  /* 0x100b6d5dc */
    *(uint64_t *)(frame + 0x15fc) = 0x0;  /* 0x100b6d640 */
    *(uint64_t *)(frame + 0x15ec) = 0x0;  /* 0x100b6d6a8 */
    goto L_100b6d004;  /* dispatch[0] */  /* 0x100b6d6b8 */
    uint64_t t_d6d0 = sub_100a136f4(0x1018e5c21, 0x81, 0xc6d9d011, t_d3ac, 0x101d34448, 0x101d34458);  /* 0x100b6d6d0 */
    uint64_t t_d6d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d6d0);  /* 0x100b6d6d8 */
    /* 0x100b6d738: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1f8c) = 0x0;  /* 0x100b6d75c */
    *(uint64_t *)(frame + 0x1f7c) = 0x1;  /* 0x100b6d764 */
    goto *(0x80086ed200b6d778);  /* unresolved indirect jump */  /* 0x100b6d774 */
    uint64_t v12_d7cc = (0x47706e29 | ~ 0xa0686a56 + 0xa0686a56) + 0x1 | ~ 0xc8378d8e * (0x47706e29 | ~ 0xa0686a56 + 0xa0686a56) + 0x1 & ~ 0xc8378d8e;  /* 0x100b6d7cc */
    uint64_t v10_d7d8 = (0x47706e29 | ~ 0xa0686a56 + 0xa0686a56) + 0x1 | 0xc8378d8e madd (0x47706e29 | ~ 0xa0686a56 + 0xa0686a56) + 0x1 & 0xc8378d8e;  /* 0x100b6d7d8 */
    *(uint64_t *)(frame + 0x1f4c) = (v10_d7d8 != 0xb313f093 ? 1 : 0);  /* 0x100b6d7ec */
    *(uint64_t *)(frame + 0x1f3c) = ((0x8a004400 & ~ 0x63c80098) << 0x1 - 0xe9c84498 == 0xa47ff11a ? 1 : 0);  /* 0x100b6d83c */
    if (((0x8a004400 & ~ 0x63c80098) << 0x1 - 0xe9c84498 == 0xa47ff11a ) goto L_100b6d810;  /* 0x100b6d84c */
    goto L_100b67a94;  /* 0x100b6d84c */
    *(uint64_t *)(frame + 0x70) = t_d6d8;  /* 0x100b6d850 */
    *(uint64_t *)(frame + 0x18cc) = ((0x78573895 / 0xca2bac2e) + 0x4be225bd | 0x1a12bc88 - 0xf1a62b3c - 0xa692d523 == 0x4ea3740e ? 1 : 0);  /* 0x100b6d8b4 */
    *(uint64_t *)(frame + 0x18bc) = 0x1;  /* 0x100b6d914 */
    goto L_100b6d928;  /* dispatch[1] */  /* 0x100b6d924 */
L_100b6d928:;
    uint64_t v8_d984 = (0x5d66a6d67dedfbc9 & ~ 0xb58da0d2) << 0x1 - 0x5d66a6d6c8605b1b & ~ (0x5d66a6d67dedfbc9 & ~ 0xb58da0d2) << 0x1 - 0x5d66a6d6c8605b1b ^ 0x3617b2d;  /* 0x100b6d984 */
    *(uint64_t *)(frame + 0xf9c) = (v8_d984 == 0x74d18b41 ? 1 : 0);  /* 0x100b6d998 */
    if ((v8_d984 == 0x74d18b41 ) goto L_100b6d9ac;  /* 0x100b6d9a8 */
    goto L_100b6d9b4;  /* 0x100b6d9a8 */
    _objc_release(t_ae50);  /* 0x100b6d9b0 */
    _objc_release(t_ae50);  /* 0x100b6d9f4 */
    *(uint64_t *)(frame + 0xf8c) = ((0x7d678ddc / 0xc8302999) + 0xc81393bf - (0xc81393bf & (0x7d678ddc / 0xc8302999)) | 0x96ffbf3d == 0x1e998333 ? 1 : 0);  /* 0x100b6d9f8 */
    uint64_t v8_da00 = dispatch_table_101d34b78[((0x7d678ddc / 0xc8302999) + 0xc81393bf - (0xc81393bf & (0x7d678ddc / 0xc8302999)) | 0x96ffbf3d == 0x1e998333 ? 1 : 0)];  /* 0x100b6da00 */
    goto *(v8_da00);  /* unresolved indirect jump */  /* 0x100b6da08 */
    _objc_release(t_c2c0);  /* 0x100b6da10 */
L_100b6da14:;
    *(uint64_t *)(frame + 0xf2c) = ((0x27d5f021 | ~ 0x9e92cd62) + 0x16e544ccb & 0xf70932d9 > 0x3b82c9f4 ? 1 : 0);  /* 0x100b6da74 */
    if (((0x27d5f021 | ~ 0x9e92cd62) + 0x16e544ccb & 0xf70932d9 > 0x3b82c9f4 ) goto L_100b6f710;  /* 0x100b6da84 */
    goto L_100b6f708;  /* 0x100b6da84 */
    uint64_t v12_dab4 = 0xffffffff690372fe & ~ (dispatch_table_101d34ba8[((0x27d5f021 | ~ 0x9e92cd62) + 0x16e544ccb & 0xf70932d9 > 0x3b82c9f4 ? 1 : 0)]);  /* 0x100b6dab4 */
    uint64_t v13_dab8 = 0xffffffff690372fe | ~ (dispatch_table_101d34ba8[((0x27d5f021 | ~ 0x9e92cd62) + 0x16e544ccb & 0xf70932d9 > 0x3b82c9f4 ? 1 : 0)]);  /* 0x100b6dab8 */
    uint64_t v13_dac4 = 0xffffffff690372fe & (dispatch_table_101d34ba8[((0x27d5f021 | ~ 0x9e92cd62) + 0x16e544ccb & 0xf70932d9 > 0x3b82c9f4 ? 1 : 0)]);  /* 0x100b6dac4 */
    uint64_t v11_dac8 = 0xffffffff690372fe | (dispatch_table_101d34ba8[((0x27d5f021 | ~ 0x9e92cd62) + 0x16e544ccb & 0xf70932d9 > 0x3b82c9f4 ? 1 : 0)]);  /* 0x100b6dac8 */
    *(uint64_t *)(frame + 0x1a7c) = ((v11_dac8 madd v13_dac4) > 0x97ab2f63 ? 1 : 0);  /* 0x100b6dae0 */
    if (((v11_dac8 madd v13_dac4) > 0x97ab2f63 ) goto L_100b6da88;  /* 0x100b6daf0 */
    goto L_100b6daf4;  /* 0x100b6daf0 */
    uint64_t v12_db54 = ((0xcaff448d | ~ 0xe684aedb + 0x132bafe97) + (0xcaff448d | ~ 0xe684aedb + 0x132bafe97) & 0xdb2b06b4 - 0xdb2b06b4 < 0xbdd02355 ? 1 : 0);  /* 0x100b6db54 */
    *(uint64_t *)(frame + 0x1a5c) = v12_db54;  /* 0x100b6db58 */
    uint64_t v16_db9c = (0x93e95f8b & ~ (0x53ae9c6b / 0x9e8ce72)) | (0x53ae9c6b / 0x9e8ce72) & ~ 0x93e95f8b ^ (0x93e95f8b & ~ 0x94b9eee1) | (0x94b9eee1 & ~ 0x93e95f8b);  /* 0x100b6db9c */
    *(uint64_t *)(frame + 0x1a4c) = ((0xb5159fd0 | ~ (v16_db9c | ~ (0x53ae9c6b / 0x9e8ce72) | ~ 0x94b9eee1) | ~ 0x337720bf) < 0xe8ece607 ? 1 : 0);  /* 0x100b6dbbc */
    uint64_t v0_dbc4 = dispatch_table_101d345b8[((0xb5159fd0 | ~ (v16_db9c | ~ (0x53ae9c6b / 0x9e8ce72) | ~ 0x94b9eee1) | ~ 0x337720bf) < 0xe8ece607 ? 1 : 0)];  /* 0x100b6dbc4 */
    goto *(v0_dbc4);  /* unresolved indirect jump */  /* 0x100b6dbcc */
    uint64_t t_dbe0 = sub_100a136f4(0x1018e5f47, 0x91, 0x94b9eee1 & ~ 0x93e95f8b, t_d3ac, 0x101d34448, 0x101d34458);  /* 0x100b6dbe0 */
    uint64_t t_dbe8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_dbe0);  /* 0x100b6dbe8 */
    /* 0x100b6dc3c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1a3c) = 0x0;  /* 0x100b6dc54 */
    /* 0x100b6dc88: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1a2c) = ((0xdf7feb6f & ~ 0xd36e26e) >> 0x3f | 0xa85dd394 < 0xa0baf7f6 ? 1 : 0);  /* 0x100b6dc9c */
    if (((0xdf7feb6f & ~ 0xd36e26e) >> 0x3f | 0xa85dd394 < 0xa0baf7f6 ) goto L_100b6dc70;  /* 0x100b6dcac */
    goto L_100b6dcb0;  /* 0x100b6dcac */
    [t_ae50 setObject:0xfab3bda2 forKeyedSubscript:t_dbe8];  /* 0x100b6dcc0 */
    /* 0x100b6dcf4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1a0c) = 0x0;  /* 0x100b6dd0c */
    goto L_100b6f9fc;  /* dispatch[0] */  /* 0x100b6dd1c */
    *(uint64_t *)(frame + 0x70) = 0;  /* 0x100b6dd20 */
L_100b6dd24:;
    *(uint64_t *)(frame + 0x134c) = ((0xb3862428 & ~ (0xb3deb5b9 & ~ 0xff872e28)) * 0xc2c0155a | 0x6117499e & 0xf9574f9e == 0x8b820ec3 ? 1 : 0);  /* 0x100b6dd84 */
    uint64_t v8_dd8c = dispatch_table_101d34918[((0xb3862428 & ~ (0xb3deb5b9 & ~ 0xff872e28)) * 0xc2c0155a | 0x6117499e & 0xf9574f9e == 0x8b820ec3 ? 1 : 0)];  /* 0x100b6dd8c */
    goto *(v8_dd8c);  /* unresolved indirect jump */  /* 0x100b6dd94 */
    /* 0x100b6ddbc: umull x9, w9, w10 */
    uint64_t v9_ddf0 = (0x7a611dae & ~ (0x5eb4c1a4 / 0x16e228d2) >> 0x3e + (0x5eb4c1a4 / 0x16e228d2) >> 0x3e ^ 0x0 - 0x49277ce3) | (0x5eb4c1a4 / 0x16e228d2) >> 0x3e + (0x5eb4c1a4 / 0x16e228d2) >> 0x3e ^ 0x0 - 0x49277ce3 & ~ 0x7a611dae;  /* 0x100b6ddf0 */
    uint64_t v9_de0c = (v9_ddf0 ^ 0xab2cdcb0) | ~ (0x5eb4c1a4 / 0x16e228d2) >> 0x3e + (0x5eb4c1a4 / 0x16e228d2) >> 0x3e ^ 0x0 - 0x49277ce3 | ~ 0xd14dc11e;  /* 0x100b6de0c */
    *(uint64_t *)(frame + 0x339c) = (v9_de0c == 0xb5ee667c ? 1 : 0);  /* 0x100b6de24 */
    uint64_t v15_de70 = (0x4fe51d5b & ~ 0x86681e5f) << 0x1 - 0xc98d0304 + 0x8149fa2d ^ 0x5e888930 | ~ 0xa14ed5e0 * (0x4fe51d5b & ~ 0x86681e5f) << 0x1 - 0xc98d0304 + 0x8149fa2d ^ 0x5e888930 & ~ 0xa14ed5e0;  /* 0x100b6de70 */
    uint64_t v14_de7c = (0x4fe51d5b & ~ 0x86681e5f) << 0x1 - 0xc98d0304 + 0x8149fa2d ^ 0x5e888930 | 0xa14ed5e0 madd (0x4fe51d5b & ~ 0x86681e5f) << 0x1 - 0xc98d0304 + 0x8149fa2d ^ 0x5e888930 & 0xa14ed5e0;  /* 0x100b6de7c */
    *(uint64_t *)(frame + 0x338c) = (v14_de7c > 0xe67b3c02 ? 1 : 0);  /* 0x100b6de88 */
    if ((v14_de7c > 0xe67b3c02 ) goto L_100b6b880;  /* 0x100b6de98 */
    goto L_100b6de44;  /* 0x100b6de98 */
    /* 0x100b6ded8: umull x9, w9, w10 */
    uint64_t v9_deec = ((0x4bbd9fe0 & ~ 0x410d13a0) & ~ 0xa14ed5e0 - (0xa14ed5e0 & ~ (0x4bbd9fe0 & ~ 0x410d13a0)) + 0x1fba2722 >> 0x3d < 0xa1aba67a ? 1 : 0);  /* 0x100b6deec */
    *(uint64_t *)(frame + 0x22ac) = v9_deec;  /* 0x100b6def0 */
    goto *(dispatch_101d34018[v9_deec]);  /* table 101d34018, 64 entries; first: 0x100b6de9c, 0x100b6df04, 0x100b6df8c, 0x100b6df8c, 0x100b6df8c, 0x100b6ae48 ... */  /* 0x100b6df00 */
    /* 0x100b6df5c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x228c) = 0x0;  /* 0x100b6df74 */
    *(uint64_t *)(frame + 0x227c) = 0x1;  /* 0x100b6dfb8 */
    goto L_100b6ae48;  /* dispatch[1] */  /* 0x100b6dfc8 */
    *(uint64_t *)(frame + 0x30bc) = 0;  /* 0x100b6dfd8 */
    /* 0x100b6e02c: umull x15, w15, w13 */
    uint64_t v15_e038 = ((0xf99a5d14 & ~ 0xce8cafae) | 0xc701b139 madd (0xf99a5d14 & ~ 0xce8cafae) & 0xc701b139 | 0x8c32ea0a >> 0x3f > 0xf41adcfe ? 1 : 0);  /* 0x100b6e038 */
    *(uint64_t *)(frame + 0x30ac) = v15_e038;  /* 0x100b6e03c */
    goto *(dispatch_101d33718[v15_e038]);  /* table 101d33718, 64 entries; first: 0x100b69608, 0x100b6dffc, 0x100b696cc, 0x100b696cc, 0x100b696cc, 0x100b69714 ... */  /* 0x100b6e04c */
    uint64_t v9_e094 = ((0x1db67c48 / 0x8171fdac) & ~ 0x7e9b - (0x7e9b & ~ (0x1db67c48 / 0x8171fdac)) + 0x3acb647b | 0x610d1f35 == 0x5019b31d ? 1 : 0);  /* 0x100b6e094 */
    *(uint64_t *)(frame + 0x20bc) = v9_e094;  /* 0x100b6e098 */
    goto *(dispatch_101d34158[v9_e094]);  /* table 101d34158, 64 entries; first: 0x100b6b284, 0x100b6e050, 0x100b6b328, 0x100b6b328, 0x100b6b360, 0x100b6b328 ... */  /* 0x100b6e0a8 */
    _objc_release(0xf012d18e);  /* 0x100b6e0b0 */
    _objc_release(0xf012d18e);  /* 0x100b6e0f4 */
    *(uint64_t *)(frame + 0x26dc) = ((0xfab3bda2 & ~ 0x3cfc23fe) | (0x3cfc23fe & ~ 0xfab3bda2) | 0x75f5fbd9 != 0xbfa8c9fc ? 1 : 0);  /* 0x100b6e0f8 */
    if (((0xfab3bda2 & ~ 0x3cfc23fe) | (0x3cfc23fe & ~ 0xfab3bda2) | 0x75f5fbd9 != 0xbfa8c9fc ) goto L_100b6b414;  /* 0x100b6e108 */
    goto L_100b6e0ac;  /* 0x100b6e108 */
    uint64_t v10_e120 = 0x1b1364be6a12e3f6 & ~ (dispatch_table_101d33d48[((0xfab3bda2 & ~ 0x3cfc23fe) | (0x3cfc23fe & ~ 0xfab3bda2) | 0x75f5fbd9 != 0xbfa8c9fc ? 1 : 0)]);  /* 0x100b6e120 */
    uint64_t v11_e124 = 0x1b1364be6a12e3f6 | ~ (dispatch_table_101d33d48[((0xfab3bda2 & ~ 0x3cfc23fe) | (0x3cfc23fe & ~ 0xfab3bda2) | 0x75f5fbd9 != 0xbfa8c9fc ? 1 : 0)]);  /* 0x100b6e124 */
    uint64_t v11_e130 = 0x1b1364be6a12e3f6 & (dispatch_table_101d33d48[((0xfab3bda2 & ~ 0x3cfc23fe) | (0x3cfc23fe & ~ 0xfab3bda2) | 0x75f5fbd9 != 0xbfa8c9fc ? 1 : 0)]);  /* 0x100b6e130 */
    uint64_t v9_e134 = 0x1b1364be6a12e3f6 | (dispatch_table_101d33d48[((0xfab3bda2 & ~ 0x3cfc23fe) | (0x3cfc23fe & ~ 0xfab3bda2) | 0x75f5fbd9 != 0xbfa8c9fc ? 1 : 0)]);  /* 0x100b6e134 */
    *(uint64_t *)(frame + 0x30dc) = ((v9_e134 madd v11_e130) | 0x729627e9 == 0xb6a5d7bd ? 1 : 0);  /* 0x100b6e158 */
    if (((v9_e134 madd v11_e130) | 0x729627e9 == 0xb6a5d7bd ) goto L_100b6e10c;  /* 0x100b6e168 */
    goto L_100b6dfcc;  /* 0x100b6e168 */
    _objc_release(t_d6d8);  /* 0x100b6e170 */
    _objc_release(((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ? 1 : 0));  /* 0x100b6e178 */
    uint64_t v8_e1b0 = 0xba4c88d6fdfe77ff ^ ((0xfab3bda2 & ~ 0x3cfc23fe) | (0x3cfc23fe & ~ 0xfab3bda2) | 0x75f5fbd9 != 0xbfa8c9fc ? 1 : 0) + 0xba4c88d6fdfe77ff;  /* 0x100b6e1b0 */
    uint64_t v8_e1b4 = v8_e1b0 - (0xba4c88d6fdfe77ff & ~ ((0xfab3bda2 & ~ 0x3cfc23fe) | (0x3cfc23fe & ~ 0xfab3bda2) | 0x75f5fbd9 != 0xbfa8c9fc ? 1 : 0));  /* 0x100b6e1b4 */
    _objc_release(t_d6d8);  /* 0x100b6e1cc */
    _objc_release(((0x871b2760 & ~ 0x3a85074) - (0x3a85074 & ~ 0x871b2760) < 0x34c10f60 ? 1 : 0));  /* 0x100b6e1d4 */
    *(uint64_t *)(frame + 0xe7c) = (v8_e1b4 > 0xb2e67cea ? 1 : 0);  /* 0x100b6e1d8 */
    if ((v8_e1b4 > 0xb2e67cea ) goto L_100b690c8;  /* 0x100b6e1e8 */
    goto L_100b6e16c;  /* 0x100b6e1e8 */
    _objc_release(((0xfab3bda2 & ~ 0x3cfc23fe) | (0x3cfc23fe & ~ 0xfab3bda2) | 0x75f5fbd9 != 0xbfa8c9fc ? 1 : 0));  /* 0x100b6e1f0 */
    uint64_t v8_e21c = (0xdd94d4a4 & ~ 0x2f988d38 - 0xdd94d4a4 + 0xf20c599c) + (v8_e1b4 > 0xb2e67cea ? 1 : 0) - (v8_e1b4 > 0xb2e67cea ? 1 : 0) & (0xdd94d4a4 & ~ 0x2f988d38 - 0xdd94d4a4 + 0xf20c599c);  /* 0x100b6e21c */
    _objc_release(((0xfab3bda2 & ~ 0x3cfc23fe) | (0x3cfc23fe & ~ 0xfab3bda2) | 0x75f5fbd9 != 0xbfa8c9fc ? 1 : 0));  /* 0x100b6e24c */
    *(uint64_t *)(frame + 0x1f0c) = ((v8_e21c | 0x93086fa4) ^ 0x7a855e64 < 0x2624e8f7 ? 1 : 0);  /* 0x100b6e250 */
    if (((v8_e21c | 0x93086fa4) ^ 0x7a855e64 < 0x2624e8f7 ) goto L_100b6e1ec;  /* 0x100b6e260 */
    goto L_100b6e264;  /* 0x100b6e260 */
    uint64_t v8_e2c8 = (0x502ee00c / 0x3fbc7d81) ^ 0xc9db864d + 0x87e6387d - (0x502ee00c / 0x3fbc7d81) ^ 0xc9db864d & 0x87e6387d & ~ 0x5d18a08c << 0x1;  /* 0x100b6e2c8 */
    uint64_t v8_e2cc = v8_e2c8 - (0x502ee00c / 0x3fbc7d81) ^ 0xc9db864d + 0x87e6387d - (0x502ee00c / 0x3fbc7d81) ^ 0xc9db864d & 0x87e6387d ^ 0x5d18a08c;  /* 0x100b6e2cc */
    *(uint64_t *)(frame + 0x1eec) = (v8_e2cc > 0x95fe7a8f ? 1 : 0);  /* 0x100b6e2e0 */
    if ((v8_e2cc > 0x95fe7a8f ) goto L_100b6e2fc;  /* 0x100b6e2f0 */
    goto L_100b6e2f4;  /* 0x100b6e2f0 */
    _objc_release(t_d6d8);  /* 0x100b6e2f8 */
    _objc_release(t_d6d8);  /* 0x100b6e33c */
    *(uint64_t *)(frame + 0x1edc) = ((0xd0020d44 & ~ 0x57f0eed6) - 0xf597f9e5 - 0xb652a23e + 0x173598357 < 0x60121b41 ? 1 : 0);  /* 0x100b6e340 */
    if (((0xd0020d44 & ~ 0x57f0eed6) - 0xf597f9e5 - 0xb652a23e + 0x173598357 < 0x60121b41 ) goto L_100b66dd8;  /* 0x100b6e358 */
    goto L_100b6e2fc;  /* 0x100b6e358 */
    *(uint64_t *)(frame + 0x218c) = 0x0;  /* 0x100b6e3b8 */
    *(uint64_t *)(frame + 0x217c) = ((0x29611673 & ~ 0xc99a1831) | (0xc99a1831 & ~ 0x29611673) & 0xbc0e3cc < 0xc83971c9 ? 1 : 0);  /* 0x100b6e404 */
    if (((0x29611673 & ~ 0xc99a1831) | (0xc99a1831 & ~ 0x29611673) & 0xbc0e3cc < 0xc83971c9 ) goto L_100b6e418;  /* 0x100b6e414 */
    goto L_100b6e3dc;  /* 0x100b6e414 */
    uint64_t t_e428 = sub_100a136f4(0x1018e5a9e, 0x81, 0xfab3bda2, t_dbe8, 0x101d34448, 0x101d34458);  /* 0x100b6e428 */
    uint64_t t_e430 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e428);  /* 0x100b6e430 */
    *(uint64_t *)(frame + 0x216c) = 0x0;  /* 0x100b6e490 */
    *(uint64_t *)(frame + 0x215c) = 0x0;  /* 0x100b6e4c8 */
    goto L_100b6e4dc;  /* dispatch[0] */  /* 0x100b6e4d8 */
    *(uint64_t *)(frame + 0x213c) = 0x1;  /* 0x100b6e4f0 */
    goto *(0x80086ed200b6a230);  /* unresolved indirect jump */  /* 0x100b6e500 */
    *(uint64_t *)(frame + 0x70) = t_e430;  /* 0x100b6e504 */
    *(uint64_t *)(frame + 0x188c) = ((0xab40d5a1 / 0x5a22d7f4) - 0x16e130d8 - 0x104ef79a != 0x278e33da ? 1 : 0);  /* 0x100b6e550 */
    /* 0x100b6e590: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x187c) = 0x1;  /* 0x100b6e5a0 */
    goto L_100b6f418;  /* dispatch[1] */  /* 0x100b6e5b0 */
    *(uint64_t *)(frame + 0x1d6c) = ((0xb6feacdc | ~ 0x101c69000) | ~ (0x101c69000 | ~ 0xb6feacdc) | ~ 0xc0169e16 != 0xa834a419 ? 1 : 0);  /* 0x100b6e5fc */
    uint64_t v10_e604 = dispatch_table_101d34398[((0xb6feacdc | ~ 0x101c69000) | ~ (0x101c69000 | ~ 0xb6feacdc) | ~ 0xc0169e16 != 0xa834a419 ? 1 : 0)];  /* 0x100b6e604 */
    goto *(v10_e604);  /* unresolved indirect jump */  /* 0x100b6e60c */
    *(uint64_t *)(frame + 0x1d4c) = ((0xbfbef1c2 & ~ (0x997a941 / 0x50011b5f)) | (0x997a941 / 0x50011b5f) & ~ 0xbfbef1c2 + 0xf1388ad5 > 0x4036de9c ? 1 : 0);  /* 0x100b6e668 */
    uint64_t v16_e6ac = 0x1465b5df & ~ (0x6db42b81 & ~ 0x93c26727 - 0x16c2a7827) & ~ 0x3bbe722d << 0x1 - (0x6db42b81 & ~ 0x93c26727 - 0x16c2a7827) ^ 0x3bbe722d;  /* 0x100b6e6ac */
    uint64_t v17_e6b0 = (0x6db42b81 & ~ 0x93c26727 - 0x16c2a7827) & ~ 0x3bbe722d << 0x1 - (0x6db42b81 & ~ 0x93c26727 - 0x16c2a7827) ^ 0x3bbe722d & ~ 0x1465b5df;  /* 0x100b6e6b0 */
    uint64_t v17_e6b8 = (0x6db42b81 & ~ 0x93c26727 - 0x16c2a7827) & ~ 0x3bbe722d << 0x1 - (0x6db42b81 & ~ 0x93c26727 - 0x16c2a7827) ^ 0x3bbe722d & 0x1465b5df;  /* 0x100b6e6b8 */
    uint64_t v15_e6bc = (0x6db42b81 & ~ 0x93c26727 - 0x16c2a7827) & ~ 0x3bbe722d << 0x1 - (0x6db42b81 & ~ 0x93c26727 - 0x16c2a7827) ^ 0x3bbe722d | 0x1465b5df;  /* 0x100b6e6bc */
    *(uint64_t *)(frame + 0x1d3c) = ((v15_e6bc madd v17_e6b8) ^ 0x9eb87f17 < 0x2c774dba ? 1 : 0);  /* 0x100b6e6d0 */
    if (((v15_e6bc madd v17_e6b8) ^ 0x9eb87f17 < 0x2c774dba ) goto L_100b6e684;  /* 0x100b6e6e0 */
    goto L_100b691a4;  /* 0x100b6e6e0 */
    _objc_release(t_e430);  /* 0x100b6e6e8 */
    _objc_release(t_e430);  /* 0x100b6e740 */
    *(uint64_t *)(frame + 0x149c) = 0x1;  /* 0x100b6e744 */
    goto L_100b6e758;  /* dispatch[1] */  /* 0x100b6e754 */
    /* 0x100b6e77c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x146c) = 0x1;  /* 0x100b6e7c8 */
    goto L_100b68f4c;  /* dispatch[1] */  /* 0x100b6e7d8 */
    /* 0x100b6e808: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x174c) = ((0x75679cd9 & ~ (0x6ba7985e / 0xff478268) >> 0x3e) + 0x368a8d0f > 0x6f6f653a ? 1 : 0);  /* 0x100b6e840 */
    *(uint64_t *)(frame + 0x173c) = 0x1;  /* 0x100b6e888 */
    goto L_100b6d928;  /* dispatch[1] */  /* 0x100b6e898 */
    _objc_release(t_d6d8);  /* 0x100b6e8a0 */
    _objc_release(t_d6d8);  /* 0x100b6e8e8 */
    *(uint64_t *)(frame + 0x15bc) = 0x0;  /* 0x100b6e8ec */
    goto L_100b6e89c;  /* dispatch[0] */  /* 0x100b6e8fc */
    _objc_release(t_a4e8);  /* 0x100b6e904 */
    *(uint64_t *)(frame + 0xeec) = ((0x3f0b911b | ~ 0x10e902d6 + 0x10e902d6) == 0xd8abae68 ? 1 : 0);  /* 0x100b6e974 */
    if (((0x3f0b911b | ~ 0x10e902d6 + 0x10e902d6) == 0xd8abae68 ) goto L_100b6f97c;  /* 0x100b6e984 */
    goto L_100b6f984;  /* 0x100b6e984 */
    _objc_release(0x1);  /* 0x100b6e98c */
    /* 0x100b6e9c0: umull x8, w8, w9 */
    _objc_release(0x1);  /* 0x100b6e9fc */
    *(uint64_t *)(frame + 0x270c) = 0x1;  /* 0x100b6ea00 */
    goto L_100b6e988;  /* dispatch[1] */  /* 0x100b6ea10 */
    *(uint64_t *)(frame + 0x1fac) = ((0x71088fdf | dispatch_table_101d33d28[0x1]) & 0xe013efb5 - 0x1cc12e0b < 0xc338c0e9 ? 1 : 0);  /* 0x100b6ea4c */
    if (((0x71088fdf | dispatch_table_101d33d28[0x1]) & 0xe013efb5 - 0x1cc12e0b < 0xc338c0e9 ) goto L_100b6d6bc;  /* 0x100b6ea5c */
    goto L_100b6ea14;  /* 0x100b6ea5c */
    uint64_t v12_ea98 = (0x1cc12e0b | ~ 0x30fc771b66ebb2e + 0x30fc771b66ebb2e) + 0x1 & dispatch_table_101d33d28[0x1] & (dispatch_table_101d34218[((0x71088fdf | dispatch_table_101d33d28[0x1]) & 0xe013efb5 - 0x1cc12e0b < 0xc338c0e9 ? 1 : 0)]);  /* 0x100b6ea98 */
    uint64_t v11_ea9c = (0x1cc12e0b | ~ 0x30fc771b66ebb2e + 0x30fc771b66ebb2e) + 0x1 & dispatch_table_101d33d28[0x1] + (dispatch_table_101d34218[((0x71088fdf | dispatch_table_101d33d28[0x1]) & 0xe013efb5 - 0x1cc12e0b < 0xc338c0e9 ? 1 : 0)]);  /* 0x100b6ea9c */
    *(uint64_t *)(frame + 0x2c9c) = ((v11_ea9c - v12_ea98) == 0xd28f383 ? 1 : 0);  /* 0x100b6eab4 */
    if (((v11_ea9c - v12_ea98) == 0xd28f383 ) goto L_100b6ea60;  /* 0x100b6eac4 */
    goto L_100b6d070;  /* 0x100b6eac4 */
    _objc_release(t_d138);  /* 0x100b6eacc */
    _objc_release(t_d138);  /* 0x100b6eb1c */
    *(uint64_t *)(frame + 0xeac) = ((0x1 | ~ 0xfffffffffdabe1ff + 0xfffffffffdabe1ff) - 0xaae489f8 + 0x1 < 0x46a6f2e ? 1 : 0);  /* 0x100b6eb20 */
    if (((0x1 | ~ 0xfffffffffdabe1ff + 0xfffffffffdabe1ff) - 0xaae489f8 + 0x1 < 0x46a6f2e ) goto L_100b6ead0;  /* 0x100b6eb30 */
    goto L_100b6af80;  /* 0x100b6eb30 */
    uint64_t v10_eb54 = 0x1ca62f3e7c116dd4 | (dispatch_table_101d34bf8[((0x1 | ~ 0xfffffffffdabe1ff + 0xfffffffffdabe1ff) - 0xaae489f8 + 0x1 < 0x46a6f2e ? 1 : 0)]);  /* 0x100b6eb54 */
    uint64_t v9_eb5c = 0x1ca62f3e7c116dd4 & ~ (dispatch_table_101d34bf8[((0x1 | ~ 0xfffffffffdabe1ff + 0xfffffffffdabe1ff) - 0xaae489f8 + 0x1 < 0x46a6f2e ? 1 : 0)]);  /* 0x100b6eb5c */
    *(uint64_t *)(frame + 0x335c) = ((v10_eb54 & ~ v9_eb5c) * 0x6ffead66 > 0x1c563138 ? 1 : 0);  /* 0x100b6eb80 */
    if (((v10_eb54 & ~ v9_eb5c) * 0x6ffead66 > 0x1c563138 ) goto L_100b68fbc;  /* 0x100b6eb90 */
    goto L_100b6eb34;  /* 0x100b6eb90 */
    uint64_t v10_ebc8 = 0x151f71a8d & (dispatch_table_101d34bf8[((0x1 | ~ 0xfffffffffdabe1ff + 0xfffffffffdabe1ff) - 0xaae489f8 + 0x1 < 0x46a6f2e ? 1 : 0)]);  /* 0x100b6ebc8 */
    uint64_t v9_ebcc = dispatch_table_101d34bf8[((0x1 | ~ 0xfffffffffdabe1ff + 0xfffffffffdabe1ff) - 0xaae489f8 + 0x1 < 0x46a6f2e ? 1 : 0)] + 0x151f71a8d;  /* 0x100b6ebcc */
    *(uint64_t *)(frame + 0x1c3c) = ((v9_ebcc - v10_ebc8) > 0xc204f877 ? 1 : 0);  /* 0x100b6ebe4 */
    if (((v9_ebcc - v10_ebc8) > 0xc204f877 ) goto L_100b6eb94;  /* 0x100b6ebf4 */
    goto L_100b6d390;  /* 0x100b6ebf4 */
    _objc_release(0x1);  /* 0x100b6ebfc */
    uint64_t v21_ec54 = ((0xaae489f8 & ~ 0x1f3ff6df3) | (0x1f3ff6df3 & ~ 0xaae489f8) ^ (0xaae489f8 & ~ 0x1) | (0x1 & ~ 0xaae489f8) < 0xa2b16ef1 ? 1 : 0);  /* 0x100b6ec54 */
    _objc_release(0x1);  /* 0x100b6ec5c */
    *(uint64_t *)(frame + 0x2e0c) = v21_ec54;  /* 0x100b6ec60 */
    goto *(dispatch_101d338c8[v21_ec54]);  /* table 101d338c8, 64 entries; first: 0x100b6ec74, 0x100b6ebf8, 0x100b6eca0, 0x100b6eca0, 0x100b6eca0, 0x100b65340 ... */  /* 0x100b6ec70 */
    *(uint64_t *)(frame + 0x2dec) = 0;  /* 0x100b6ec84 */
    *(uint64_t *)(frame + 0x2ddc) = 0x1;  /* 0x100b6ecd8 */
    goto L_100b65340;  /* dispatch[1] */  /* 0x100b6ece8 */
    _objc_release(a3);  /* 0x100b6ecf0 */
    _objc_release(v21_ec54);  /* 0x100b6ecf8 */
    _objc_release(a1);  /* 0x100b6ed00 */
    _objc_release(a0);  /* 0x100b6ed08 */
    _objc_autoreleaseReturnValue(0xaae489f8);  /* 0x100b6ed10 */
    /* 0x100b6ed30: umull x8, w8, w9 */
    _objc_release(a3);  /* 0x100b6ed68 */
    _objc_release(v21_ec54);  /* 0x100b6ed70 */
    _objc_release(a1);  /* 0x100b6ed78 */
    _objc_release(a0);  /* 0x100b6ed80 */
    _objc_autoreleaseReturnValue(0xaae489f8);  /* 0x100b6ed88 */
    *(uint64_t *)(frame + 0xd6c) = ((0x1 & ~ 0x71df1847 - 0x1 + 0x71df1846) < 0xb0cf4754 ? 1 : 0);  /* 0x100b6ed8c */
    if (((0x1 & ~ 0x71df1847 - 0x1 + 0x71df1846) < 0xb0cf4754 ) goto L_100b6b55c;  /* 0x100b6ed9c */
    goto L_100b6ecec;  /* 0x100b6ed9c */
    _objc_release(t_a4e8);  /* 0x100b6eda4 */
    uint64_t v9_edd8 = (0x5996ef87 & ~ ((0x1 & ~ 0x71df1847 - 0x1 + 0x71df1846) < 0xb0cf4754 ? 1 : 0)) * ((0x1 & ~ 0x71df1847 - 0x1 + 0x71df1846) < 0xb0cf4754 ? 1 : 0) & ~ 0x5996ef87;  /* 0x100b6edd8 */
    uint64_t v8_ede4 = (0x5996ef87 | ((0x1 & ~ 0x71df1847 - 0x1 + 0x71df1846) < 0xb0cf4754 ? 1 : 0)) madd (0x5996ef87 & ((0x1 & ~ 0x71df1847 - 0x1 + 0x71df1846) < 0xb0cf4754 ? 1 : 0));  /* 0x100b6ede4 */
    _objc_release(t_a4e8);  /* 0x100b6ee08 */
    *(uint64_t *)(frame + 0x24bc) = ((v8_ede4 + (0x1 | ~ v8_ede4)) + 0x1 > 0xe3d18b87 ? 1 : 0);  /* 0x100b6ee0c */
    if (((v8_ede4 + (0x1 | ~ v8_ede4)) + 0x1 > 0xe3d18b87 ) goto L_100b6eda0;  /* 0x100b6ee1c */
    goto L_100b6e908;  /* 0x100b6ee1c */
    /* 0x100b6ee3c: umull x10, w10, w11 */
    uint64_t v10_ee6c = (0x0 | (dispatch_table_101d33eb8[((v8_ede4 + (0x1 | ~ v8_ede4)) + 0x1 > 0xe3d18b87 ? 1 : 0)])) & ~ (0x0 & ~ (dispatch_table_101d33eb8[((v8_ede4 + (0x1 | ~ v8_ede4)) + 0x1 > 0xe3d18b87 ? 1 : 0)]));  /* 0x100b6ee6c */
    *(uint64_t *)(frame + 0xffc) = (v10_ee6c > 0xe06a50c4 ? 1 : 0);  /* 0x100b6ee80 */
    if ((v10_ee6c > 0xe06a50c4 ) goto L_100b6ee20;  /* 0x100b6ee90 */
    goto L_100b6909c;  /* 0x100b6ee90 */
    /* 0x100b6eef0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xebc) = ((0xc9ca6082 | ~ (0xcdcfe69b | ~ 0x6259e39)) + 0xc59a1a9 >> 0x3e != 0x9057752 ? 1 : 0);  /* 0x100b6ef08 */
    if (((0xc9ca6082 | ~ (0xcdcfe69b | ~ 0x6259e39)) + 0xc59a1a9 >> 0x3e != 0x9057752 ) goto L_100b6ead0;  /* 0x100b6ef18 */
    goto L_100b6eac8;  /* 0x100b6ef18 */
    uint64_t t_ef20 = (uint64_t)_objc_retain(v21_ec54);  /* 0x100b6ef20 */
    _objc_retain(a3);  /* 0x100b6ef28 */
    uint64_t v26_ef74 = ((0x19a089bb | ~ (0xac9088 | (0xc9ecbabf & ~ 0x14bd9188))) & ~ (0xac9088 | (0xc9ecbabf & ~ 0x14bd9188)) & ~ 0x19a089bb == 0xff7fcd06 ? 1 : 0);  /* 0x100b6ef74 */
    uint64_t t_ef7c = (uint64_t)_objc_retain(v21_ec54);  /* 0x100b6ef7c */
    _objc_retain(a3);  /* 0x100b6ef84 */
    *(uint64_t *)(frame + 0x69c) = v26_ef74;  /* 0x100b6ef88 */
    goto *(dispatch_101d33318[v26_ef74]);  /* table 101d33318, 64 entries; first: 0x100b6ab18, 0x100b6ef2c, 0x100b6ab34, 0x100b6aba8, 0x100b6a0c0, 0x100b6a0c0 ... */  /* 0x100b6ef98 */
    uint64_t v10_efcc = (dispatch_table_101d33318[v26_ef74] & ~ 0x37b761c06d1a0d30) | (0x37b761c06d1a0d30 & ~ dispatch_table_101d33318[v26_ef74]);  /* 0x100b6efcc */
    /* 0x100b6efe0: umull x10, w10, w11 */
    uint64_t v10_efe4 = (v10_efcc ^ (dispatch_table_101d33318[v26_ef74] & ~ 0xff7fcd06) | (0xff7fcd06 & ~ dispatch_table_101d33318[v26_ef74])) >> 0x36;  /* 0x100b6efe4 */
    *(uint64_t *)(frame + 0x128c) = (v10_efe4 < 0x4e2d717c ? 1 : 0);  /* 0x100b6eff8 */
    if ((v10_efe4 < 0x4e2d717c ) goto L_100b6b60c;  /* 0x100b6f008 */
    goto L_100b6ef9c;  /* 0x100b6f008 */
    _objc_release(v21_ec54);  /* 0x100b6f010 */
    _objc_release(v21_ec54);  /* 0x100b6f060 */
    *(uint64_t *)(frame + 0x1cbc) = 0x1;  /* 0x100b6f064 */
    goto L_100b6a64c;  /* dispatch[1] */  /* 0x100b6f074 */
    _objc_release(v21_ec54);  /* 0x100b6f07c */
    uint64_t v8_f0b4 = (v26_ef74 & ~ 0x3b579f0) | (0x3b579f0 & ~ v26_ef74) ^ (v26_ef74 & ~ 0xd94d3f6a) | (0xd94d3f6a & ~ v26_ef74) | ~ (0x3b579f0 | ~ 0xd94d3f6a);  /* 0x100b6f0b4 */
    uint64_t v8_f0c8 = (v8_f0b4 + (v8_f0b4 ^ 0x14bd9188)) - (v8_f0b4 & ~ 0x14bd9188) + ((v8_ede4 + (0x1 | ~ v8_ede4)) + 0x1 > 0xe3d18b87 ? 1 : 0);  /* 0x100b6f0c8 */
    _objc_release(v21_ec54);  /* 0x100b6f0f0 */
    *(uint64_t *)(frame + 0x1bac) = ((v8_f0c8 - 0xf6d1b3b9) - ((v8_ede4 + (0x1 | ~ v8_ede4)) + 0x1 > 0xe3d18b87 ? 1 : 0) == 0x1cf23a33 ? 1 : 0);  /* 0x100b6f0f4 */
    uint64_t v8_f0fc = dispatch_table_101d344d8[((v8_f0c8 - 0xf6d1b3b9) - ((v8_ede4 + (0x1 | ~ v8_ede4)) + 0x1 > 0xe3d18b87 ? 1 : 0) == 0x1cf23a33 ? 1 : 0)];  /* 0x100b6f0fc */
    goto *(v8_f0fc);  /* unresolved indirect jump */  /* 0x100b6f104 */
    /* 0x100b6f134: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x119c) = ((0x3d65618b / 0x29308528) & v8_f0fc + 0xb9a3539e >> 0x3c != 0xa8526b0b ? 1 : 0);  /* 0x100b6f14c */
    if (((0x3d65618b / 0x29308528) & v8_f0fc + 0xb9a3539e >> 0x3c != 0xa8526b0b ) goto L_100b6f160;  /* 0x100b6f15c */
    goto L_100b6f108;  /* 0x100b6f15c */
    uint64_t v11_f1ac = (0x439dbf6a & ~ 0x7e37a7cc) - (0x7e37a7cc & ~ 0x439dbf6a) - 0x212b3332 - 0x1 | 0x25d81a20 - (0x439dbf6a & ~ 0x7e37a7cc) - (0x7e37a7cc & ~ 0x439dbf6a) - 0x212b3332;  /* 0x100b6f1ac */
    *(uint64_t *)(frame + 0x117c) = (v11_f1ac != 0x7fc44f70 ? 1 : 0);  /* 0x100b6f1c0 */
    *(uint64_t *)(frame + 0x116c) = ((0x94c51781 & ~ 0xe4a23f57 - 0x94c51781 + 0x16ec5ad06) > 0xe756c4f5 ? 1 : 0);  /* 0x100b6f208 */
    if (((0x94c51781 & ~ 0xe4a23f57 - 0x94c51781 + 0x16ec5ad06) > 0xe756c4f5 ) goto L_100b6f1dc;  /* 0x100b6f218 */
    goto L_100b6f21c;  /* 0x100b6f218 */
    uint64_t t_f230 = sub_100a136f4(0x1018e6059, 0x81, 0xfab3bda2, t_dbe8, 0x101d34448, 0x101d34458);  /* 0x100b6f230 */
    uint64_t t_f238 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f230);  /* 0x100b6f238 */
    *(uint64_t *)(frame + 0x115c) = ((0x64b11004 | ~ 0xcfc9eebd) & ~ 0x1b4cea70 * 0x88b03092 < 0x2299f409 ? 1 : 0);  /* 0x100b6f294 */
    *(uint64_t *)(frame + 0x114c) = ((0xff7fdeff & ~ 0xa3858cf9) != 0xdc913d05 ? 1 : 0);  /* 0x100b6f2d0 */
    if (((0xff7fdeff & ~ 0xa3858cf9) != 0xdc913d05 ) goto L_100b6f2e4;  /* 0x100b6f2e0 */
    goto L_100b6f2b0;  /* 0x100b6f2e0 */
    uint64_t v9_f334 = (0x9adf3d49 & ~ 0x6bedacdd) - (0x6bedacdd & ~ 0x9adf3d49) | 0x3080c008 & 0xb0f3c02f & ~ 0xc0870665 << 0x1 - (0x9adf3d49 & ~ 0x6bedacdd) - (0x6bedacdd & ~ 0x9adf3d49) | 0x3080c008 & 0xb0f3c02f ^ 0xc0870665;  /* 0x100b6f334 */
    *(uint64_t *)(frame + 0x112c) = (v9_f334 == 0x554c6ff3 ? 1 : 0);  /* 0x100b6f348 */
    *(uint64_t *)(frame + 0x111c) = 0x0;  /* 0x100b6f394 */
    goto L_100b6b0cc;  /* dispatch[0] */  /* 0x100b6f3a4 */
    uint64_t t_f3a8 = sub_10171d980(t_f238, 0x81, 0xfab3bda2, t_dbe8, 0x101d34448, 0x101d34458);  /* 0x100b6f3a8 */
    uint64_t v25_f3fc = ((0x54070391 / 0xb5e530e6) + 0x10b42a45 | t_f238 madd (0x54070391 / 0xb5e530e6) + 0x10b42a45 & t_f238 | 0xcbd9d17e > 0xfe354fbc ? 1 : 0);  /* 0x100b6f3fc */
    uint64_t t_f400 = sub_10171d980(t_f3a8, 0x81, 0xfab3bda2, t_dbe8, 0x101d34448, 0x101d34458);  /* 0x100b6f400 */
    *(uint64_t *)(frame + 0x33bc) = v25_f3fc;  /* 0x100b6f404 */
    goto *(dispatch_101d334f8[v25_f3fc]);  /* table 101d334f8, 64 entries; first: 0x100b6dd98, 0x100b6f3a8, 0x100b6de44, 0x100b6de44, 0x100b6de44, 0x100b6b880 ... */  /* 0x100b6f414 */
    /* 0x100b6f45c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17ec) = ((0x20100000 & ~ 0x5bd7fedb) - 0xcf6bf742 >> 0x3e == 0xf34f7ee8 ? 1 : 0);  /* 0x100b6f474 */
    if (((0x20100000 & ~ 0x5bd7fedb) - 0xcf6bf742 >> 0x3e == 0xf34f7ee8 ) goto L_100b6bf0c;  /* 0x100b6f484 */
    goto L_100b6bf14;  /* 0x100b6f484 */
    _objc_release(t_9ad8);  /* 0x100b6f48c */
    uint64_t v8_f4d8 = (v25_f3fc & ~ 0x3bfa7ba9f4a0f909) | (0x3bfa7ba9f4a0f909 & ~ v25_f3fc) ^ (v25_f3fc & ~ 0xe362755c) | (0xe362755c & ~ v25_f3fc);  /* 0x100b6f4d8 */
    _objc_release(t_9ad8);  /* 0x100b6f4f0 */
    *(uint64_t *)(frame + 0xe3c) = (v8_f4d8 > 0xa7470ed4 ? 1 : 0);  /* 0x100b6f4f4 */
    if ((v8_f4d8 > 0xa7470ed4 ) goto L_100b66d70;  /* 0x100b6f504 */
    goto L_100b6f488;  /* 0x100b6f504 */
    uint64_t v14_f538 = (dispatch_table_101d34c38[(v8_f4d8 > 0xa7470ed4 ? 1 : 0)]) & ~ (0x3f3be37a / 0x6c791ba4) | (v25_f3fc & ~ 0xe362755c) madd (0x3f3be37a / 0x6c791ba4) & (v25_f3fc & ~ 0xe362755c);  /* 0x100b6f538 */
    uint64_t v12_f53c = (0x3f3be37a / 0x6c791ba4) | (v25_f3fc & ~ 0xe362755c) madd (0x3f3be37a / 0x6c791ba4) & (v25_f3fc & ~ 0xe362755c) & ~ (dispatch_table_101d34c38[(v8_f4d8 > 0xa7470ed4 ? 1 : 0)]);  /* 0x100b6f53c */
    uint64_t v14_f54c = (dispatch_table_101d34c38[(v8_f4d8 > 0xa7470ed4 ? 1 : 0)]) & ~ (0xe362755c & ~ v25_f3fc) | (0xe362755c & ~ v25_f3fc) & ~ (dispatch_table_101d34c38[(v8_f4d8 > 0xa7470ed4 ? 1 : 0)]);  /* 0x100b6f54c */
    uint64_t v13_f554 = (0x3f3be37a / 0x6c791ba4) | (v25_f3fc & ~ 0xe362755c) madd (0x3f3be37a / 0x6c791ba4) & (v25_f3fc & ~ 0xe362755c) | ~ (0xe362755c & ~ v25_f3fc);  /* 0x100b6f554 */
    uint64_t v13_f568 = (v14_f538 | v12_f53c) ^ v14_f54c | ~ v13_f554 | ~ 0xa7470ed4 * (v14_f538 | v12_f53c) ^ v14_f54c | ~ v13_f554 & ~ 0xa7470ed4;  /* 0x100b6f568 */
    uint64_t v12_f574 = (v14_f538 | v12_f53c) ^ v14_f54c | ~ v13_f554 | 0xa7470ed4 madd (v14_f538 | v12_f53c) ^ v14_f54c | ~ v13_f554 & 0xa7470ed4;  /* 0x100b6f574 */
    *(uint64_t *)(frame + 0x21ac) = (v12_f574 != 0xde08b32a ? 1 : 0);  /* 0x100b6f588 */
    if ((v12_f574 != 0xde08b32a ) goto L_100b6e35c;  /* 0x100b6f598 */
    goto L_100b6f508;  /* 0x100b6f598 */
    *(uint64_t *)(frame + 0x98) = 0xa7470ed4;  /* 0x100b6f59c */
    *(uint64_t *)(frame + 0x27fc) = 0x1;  /* 0x100b6f620 */
    goto L_100b6a478;  /* dispatch[1] */  /* 0x100b6f634 */
    _objc_release(0xe362755c);  /* 0x100b6f63c */
    _objc_release(0xe362755c);  /* 0x100b6f688 */
    *(uint64_t *)(frame + 0x176c) = ((0x1d8087fed0be6810 & ~ (v25_f3fc ^ 0x1d8087fed0be6810)) | 0xb66f42e1 + 0xc5f7fd9f > 0xec84205a ? 1 : 0);  /* 0x100b6f68c */
    uint64_t v8_f694 = dispatch_table_101d34748[((0x1d8087fed0be6810 & ~ (v25_f3fc ^ 0x1d8087fed0be6810)) | 0xb66f42e1 + 0xc5f7fd9f > 0xec84205a ? 1 : 0)];  /* 0x100b6f694 */
    goto *(v8_f694);  /* unresolved indirect jump */  /* 0x100b6f69c */
    _objc_release(0xa7470ed4);  /* 0x100b6f6a4 */
    _objc_release(0xa7470ed4);  /* 0x100b6f6f0 */
    *(uint64_t *)(frame + 0x2dac) = ((v25_f3fc + 0x1a060510) & ~ 0xe362755c << 0x1 - (v25_f3fc + 0x1a060510) ^ 0xe362755c | 0x302cacc2 > 0xf9f8dec5 ? 1 : 0);  /* 0x100b6f6f4 */
    uint64_t v8_f6fc = dispatch_table_101d33908[((v25_f3fc + 0x1a060510) & ~ 0xe362755c << 0x1 - (v25_f3fc + 0x1a060510) ^ 0xe362755c | 0x302cacc2 > 0xf9f8dec5 ? 1 : 0)];  /* 0x100b6f6fc */
    goto *(v8_f6fc);  /* unresolved indirect jump */  /* 0x100b6f704 */
    _objc_release(*(uint64_t *)(frame + 0x40));  /* 0x100b6f70c */
    uint64_t v26_f75c = ((0xcba872a3 & ~ 0x569487f4) | (0x569487f4 & ~ 0xcba872a3) | 0xe40037ad - v25_f3fc - 0xe362755c + (v25_f3fc + 0x11a911de) > 0xa7c3e52d ? 1 : 0);  /* 0x100b6f75c */
    _objc_release(*(uint64_t *)(frame + 0x40));  /* 0x100b6f764 */
    *(uint64_t *)(frame + 0xf1c) = v26_f75c;  /* 0x100b6f768 */
    goto *(dispatch_101d34bb8[v26_f75c]);  /* table 101d34bb8, 64 entries; first: 0x100b6e900, 0x100b6f708, 0x100b6f984, 0x100b6f97c, 0x100b6f97c, 0x100b6ee94 ... */  /* 0x100b6f778 */
    *(uint64_t *)(frame + 0x6ac) = 0x0;  /* 0x100b6f7d4 */
    goto L_100b6ef2c;  /* dispatch[0] */  /* 0x100b6f7e4 */
    _objc_release(0xa9a60e41);  /* 0x100b6f7ec */
    _objc_release(0xa9a60e41);  /* 0x100b6f7f4 */
    *(uint64_t *)(frame + 0x183c) = 0x1;  /* 0x100b6f7fc */
    goto *(0x80086ed200b6f810);  /* unresolved indirect jump */  /* 0x100b6f80c */
    *(uint64_t *)(frame + 0x181c) = ((0xfd29d3dd | ~ 0x11a4980d20735ce + 0x11a4980d20735ce) + 0x1 < 0xafbb95d0 ? 1 : 0);  /* 0x100b6f888 */
    /* 0x100b6f8bc: umull x15, w15, w11 */
    /* 0x100b6f8cc: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x180c) = 0x1;  /* 0x100b6f8dc */
    goto L_100b6f418;  /* dispatch[1] */  /* 0x100b6f8ec */
    /* 0x100b6f924: umull x13, w12, w13 */
    uint64_t v12_f92c = (0xba33186a & ~ 0x1841d990) | (0x1841d990 & ~ 0xba33186a) ^ (0xba33186a & ~ 0x4dc33650) | (0x4dc33650 & ~ 0xba33186a) - 0x0;  /* 0x100b6f92c */
    uint64_t v12_f950 = (0x101c69000 & ~ (v12_f92c + 0x0)) | (v12_f92c + 0x0) >> 0x1e & ~ 0x101c69000 ^ (0x101c69000 & ~ 0xe69983eb) | (0xe69983eb & ~ 0x101c69000);  /* 0x100b6f950 */
    *(uint64_t *)(frame + 0x364c) = ((v12_f950 & 0x101c69000) != 0x7ed7b068 ? 1 : 0);  /* 0x100b6f968 */
    if (((v12_f950 & 0x101c69000) != 0x7ed7b068 ) goto L_100b6aa2c;  /* 0x100b6f978 */
    goto L_100b6f8f0;  /* 0x100b6f978 */
    _objc_release(0xa7470ed4);  /* 0x100b6f980 */
    /* 0x100b6f9a0: umull x8, w8, w9 */
    /* 0x100b6f9c0: umull x8, w8, w9 */
    _objc_release(0xa7470ed4);  /* 0x100b6f9dc */
    *(uint64_t *)(frame + 0xedc) = ((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ? 1 : 0);  /* 0x100b6f9e0 */
    if (((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ) goto L_100b6ee94;  /* 0x100b6f9f0 */
    goto L_100b6f97c;  /* 0x100b6f9f0 */
    _objc_release(((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ? 1 : 0));  /* 0x100b6f9f8 */
    uint64_t v28_fa44 = ((0x9da84f75 / 0x39e47616) & ~ v26_f75c | ~ (0x9da84f75 / 0x39e47616) | ~ v26_f75c ^ 0xdb41dedc + 0xd0cf562f < 0x11454aae ? 1 : 0);  /* 0x100b6fa44 */
    _objc_release(((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ? 1 : 0));  /* 0x100b6fa4c */
    *(uint64_t *)(frame + 0x19fc) = v28_fa44;  /* 0x100b6fa50 */
    goto *(dispatch_101d345f8[v28_fa44]);  /* table 101d345f8, 64 entries; first: 0x100b66b94, 0x100b6f9f4, 0x100b6bf70, 0x100b6bf78, 0x100b6bf94, 0x100b6bf70 ... */  /* 0x100b6fa60 */
    _objc_release(v21_ec54);  /* 0x100b6fa68 */
    /* 0x100b6fa94: umull x8, w8, w9 */
    _objc_release(v21_ec54);  /* 0x100b6fabc */
    *(uint64_t *)(frame + 0x151c) = ((0x7e4e4c13 / 0xe97a7d58) * 0xfa1707fd >> 0x3d | 0x62cc8541 == 0xc4059509 ? 1 : 0);  /* 0x100b6fac0 */
    if (((0x7e4e4c13 / 0xe97a7d58) * 0xfa1707fd >> 0x3d | 0x62cc8541 == 0xc4059509 ) goto L_100b6fa64;  /* 0x100b6fad0 */
    goto L_100b6d928;  /* 0x100b6fad0 */
    *(uint64_t *)(v28_fa44) = 0;  /* 0x100b6fad4 */
    uint64_t v11_fb0c = 0x6b25c0cd5059799 & (dispatch_table_101d34868[((0x7e4e4c13 / 0xe97a7d58) * 0xfa1707fd >> 0x3d | 0x62cc8541 == 0xc4059509 ? 1 : 0)]);  /* 0x100b6fb0c */
    uint64_t v10_fb10 = 0x6b25c0cd5059799 | (dispatch_table_101d34868[((0x7e4e4c13 / 0xe97a7d58) * 0xfa1707fd >> 0x3d | 0x62cc8541 == 0xc4059509 ? 1 : 0)]);  /* 0x100b6fb10 */
    /* 0x100b6fb20: umull x10, w10, w11 */
    *(uint64_t *)(v28_fa44) = 0;  /* 0x100b6fb38 */
    *(uint64_t *)(frame + 0x268c) = ((v11_fb0c + v10_fb10) >> 0x3a > 0x7627ba01 ? 1 : 0);  /* 0x100b6fb3c */
    if (((v11_fb0c + v10_fb10) >> 0x3a > 0x7627ba01 ) goto L_100b6fad4;  /* 0x100b6fb4c */
    goto L_100b6c1d0;  /* 0x100b6fb4c */
    _objc_release(a3);  /* 0x100b6fb54 */
    _objc_release(v21_ec54);  /* 0x100b6fb5c */
    _objc_release(a1);  /* 0x100b6fb64 */
    _objc_release(a0);  /* 0x100b6fb6c */
    /* 0x100b6fbb0: umull x8, w8, w9 */
    _objc_release(a3);  /* 0x100b6fbd8 */
    _objc_release(v21_ec54);  /* 0x100b6fbe0 */
    _objc_release(a1);  /* 0x100b6fbe8 */
    _objc_release(a0);  /* 0x100b6fbf0 */
    *(uint64_t *)(frame + 0xd4c) = 0x0;  /* 0x100b6fbf4 */
    goto L_100b6a888;  /* dispatch[0] */  /* 0x100b6fc04 */
    _objc_retain(a1);  /* 0x100b6fc0c */
    uint64_t v26_fc44 = ((0x3211000 | ((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ? 1 : 0) | 0x4ddfb536 + 0x0) == 0xe3df4035 ? 1 : 0);  /* 0x100b6fc44 */
    _objc_retain(a1);  /* 0x100b6fc4c */
    *(uint64_t *)(frame + 0x6cc) = v26_fc44;  /* 0x100b6fc50 */
    goto *(dispatch_101d332f8[v26_fc44]);  /* table 101d332f8, 64 entries; first: 0x100b6f77c, 0x100b6fc08, 0x100b6ef2c, 0x100b6ef1c, 0x100b6ab18, 0x100b6ef2c ... */  /* 0x100b6fc60 */
    _objc_release(v21_ec54);  /* 0x100b6fc68 */
    /* 0x100b6fc98: umull x8, w8, w9 */
    _objc_release(v21_ec54);  /* 0x100b6fcc0 */
    *(uint64_t *)(frame + 0x2a2c) = 0x0;  /* 0x100b6fcc4 */
    goto L_100b6f59c;  /* dispatch[0] */  /* 0x100b6fcd8 */
    uint64_t v11_fd04 = dispatch_table_101d33b68[0x0] & ~ ((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ? 1 : 0) + (0xe7eeca3a & ~ 0x47b120bc) | 0x7127822f;  /* 0x100b6fd04 */
    uint64_t v12_fd08 = ((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ? 1 : 0) + (0xe7eeca3a & ~ 0x47b120bc) | 0x7127822f & ~ dispatch_table_101d33b68[0x0];  /* 0x100b6fd08 */
    uint64_t v12_fd10 = ((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ? 1 : 0) + (0xe7eeca3a & ~ 0x47b120bc) | 0x7127822f & dispatch_table_101d33b68[0x0];  /* 0x100b6fd10 */
    uint64_t v10_fd14 = ((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ? 1 : 0) + (0xe7eeca3a & ~ 0x47b120bc) | 0x7127822f | dispatch_table_101d33b68[0x0];  /* 0x100b6fd14 */
    *(uint64_t *)(frame + 0x279c) = ((v10_fd14 madd v12_fd10) > 0x7c21b25f ? 1 : 0);  /* 0x100b6fd2c */
    if (((v10_fd14 madd v12_fd10) > 0x7c21b25f ) goto L_100b6fcdc;  /* 0x100b6fd3c */
    goto L_100b6757c;  /* 0x100b6fd3c */
    _objc_release(0x0);  /* 0x100b6fd44 */
    uint64_t v9_fd80 = (0x19ce611b | ~ ((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ? 1 : 0)) * (0x19ce611b & ~ ((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ? 1 : 0));  /* 0x100b6fd80 */
    uint64_t v8_fd8c = (0x19ce611b | ((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ? 1 : 0)) madd (0x19ce611b & ((0xa9a60e41 & ~ 0xa9a60e41 - 0xa9a60e41 + 0x0) >> 0x3c < 0xdce7ba14 ? 1 : 0));  /* 0x100b6fd8c */
    _objc_release(0x0);  /* 0x100b6fda4 */
    *(uint64_t *)(frame + 0x133c) = (v8_fd8c != 0xc2bf5cfb ? 1 : 0);  /* 0x100b6fda8 */
    if ((v8_fd8c != 0xc2bf5cfb ) goto L_100b6d928;  /* 0x100b6fdb8 */
    goto L_100b6fd40;  /* 0x100b6fdb8 */
}

// ---- 0x100b6fdbc..0x100b73568 (3563 insns) ----
uint64_t sub_100b6fdbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x490];
    uint64_t r_1150;
    uint64_t r_11c4;
    uint64_t r_14d8;
    uint64_t r_1608;
    uint64_t r_2f14;
    uint64_t r_2f9c;
    uint64_t r_3214;
    uint64_t r_33cc;
    uint64_t t_3330;
    uint64_t t_3394;
    uint64_t t_339c;
    uint64_t v0_2598;
    uint64_t v0_f3c;
    uint64_t v10_1314;
    uint64_t v10_2170;
    uint64_t v10_237c;
    uint64_t v11_2b18;
    uint64_t v11_fe6c;
    uint64_t v13_1dd4;
    uint64_t v13_2dd0;
    uint64_t v15_18d8;
    uint64_t v15_27d4;
    uint64_t v15_27fc;
    uint64_t v15_2940;
    uint64_t v16_100c;
    uint64_t v16_1bfc;
    uint64_t v16_1c2c;
    uint64_t v16_2570;
    uint64_t v16_31ec;
    uint64_t v16_b50;
    uint64_t v16_de4;
    uint64_t v17_16c8;
    uint64_t v17_1c14;
    uint64_t v17_2564;
    uint64_t v17_b44;
    uint64_t v17_d68;
    uint64_t v1_19e0;
    uint64_t v1_1a00;
    uint64_t v1_1c18;
    uint64_t v8_156c;
    uint64_t v8_1f44;
    uint64_t v8_217c;
    uint64_t v8_2b24;
    uint64_t v8_2f68;
    uint64_t v8_33b0;
    uint64_t v9_120c;
    uint64_t v9_1328;
    uint64_t v9_3178;
    uint64_t v9_354c;
    uint64_t v9_fe70;
L_100b6fdbc:;
    *(uint64_t *)(frame + 0x9c) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100b6fdf4 */
    *(uint64_t *)(frame + 0x1094) = 0x101d34ce8;  /* 0x100b6fe04 */
    uint64_t v11_fe6c = (0x23e949e4 & ~ 0x8002d88) | 0x8002408 | 0x41da58ae madd (0x23e949e4 & ~ 0x8002d88) | 0x8002408 & 0x41da58ae & 0xc74b639c;  /* 0x100b6fe6c */
    uint64_t v9_fe70 = (0x23e949e4 & ~ 0x8002d88) | 0x8002408 | 0x41da58ae madd (0x23e949e4 & ~ 0x8002d88) | 0x8002408 & 0x41da58ae + 0xc74b639c;  /* 0x100b6fe70 */
    *(uint64_t *)(frame + 0x90) = ((v9_fe70 - v11_fe6c) < 0xd8b34d1a ? 1 : 0);  /* 0x100b6fe88 */
    *(uint64_t *)(frame + 0x1084) = 0x101d34cf8;  /* 0x100b6fea0 */
    *(uint64_t *)(frame + 0x1074) = 0x101c73840;  /* 0x100b6fea4 */
    *(uint64_t *)(frame + 0x70) = 0xa79c;  /* 0x100b6feac */
    *(uint64_t *)(frame + 0x1064) = 0x101d34d08;  /* 0x100b6feb8 */
    *(uint64_t *)(frame + 0x1054) = 0x101d34d18;  /* 0x100b6fec4 */
    *(uint64_t *)(frame + 0x1044) = 0x101c73840;  /* 0x100b6fec8 */
    *(uint64_t *)(frame + 0x40) = 0xa79f;  /* 0x100b6fed0 */
    *(uint64_t *)(frame + 0x1034) = 0x101d34d28;  /* 0x100b6fedc */
    *(uint64_t *)(frame + 0x1024) = 0x101d34d38;  /* 0x100b6fee8 */
    *(uint64_t *)(frame + 0x1014) = 0x101d34d48;  /* 0x100b6fef4 */
    *(uint64_t *)(frame + 0x1004) = 0x101d34d58;  /* 0x100b6ff00 */
    *(uint64_t *)(frame + 0xff4) = 0x101d34d68;  /* 0x100b6ff0c */
    *(uint64_t *)(frame + 0xfe4) = 0x101c73840;  /* 0x100b6ff10 */
    *(uint64_t *)(frame + 0xfe0) = 0xa7a5;  /* 0x100b6ff18 */
    *(uint64_t *)(frame + 0xfd4) = 0x101d34d78;  /* 0x100b6ff24 */
    *(uint64_t *)(frame + 0xfc4) = 0x101d34d88;  /* 0x100b6ff30 */
    *(uint64_t *)(frame + 0xfb4) = 0x101c73840;  /* 0x100b6ff34 */
    *(uint64_t *)(frame + 0xfb0) = 0xa7a8;  /* 0x100b6ff3c */
    *(uint64_t *)(frame + 0xfa4) = 0x101d34d98;  /* 0x100b6ff48 */
    *(uint64_t *)(frame + 0xf94) = 0x101d34da8;  /* 0x100b6ff54 */
    *(uint64_t *)(frame + 0xf84) = 0x101c73840;  /* 0x100b6ff58 */
    *(uint64_t *)(frame + 0xf80) = 0xa7ab;  /* 0x100b6ff60 */
    *(uint64_t *)(frame + 0xf74) = 0x101d34db8;  /* 0x100b6ff6c */
    *(uint64_t *)(frame + 0xf64) = 0x101d34dc8;  /* 0x100b6ff78 */
    *(uint64_t *)(frame + 0xf54) = 0x101c73840;  /* 0x100b6ff7c */
    *(uint64_t *)(frame + 0xf50) = 0xa7ae;  /* 0x100b6ff84 */
    *(uint64_t *)(frame + 0xf44) = 0x101d34dd8;  /* 0x100b6ff90 */
    *(uint64_t *)(frame + 0xf34) = 0x101d34de8;  /* 0x100b6ff9c */
    *(uint64_t *)(frame + 0xf24) = 0x101c73840;  /* 0x100b6ffa0 */
    *(uint64_t *)(frame + 0xf20) = 0xa7b1;  /* 0x100b6ffa8 */
    *(uint64_t *)(frame + 0xf14) = 0x101d34df8;  /* 0x100b6ffb4 */
    *(uint64_t *)(frame + 0xf04) = 0x101d34e08;  /* 0x100b6ffc0 */
    *(uint64_t *)(frame + 0xef4) = 0x101d34e18;  /* 0x100b6ffcc */
    *(uint64_t *)(frame + 0xee4) = 0x101d34e28;  /* 0x100b6ffd8 */
    *(uint64_t *)(frame + 0xed4) = 0x101c73840;  /* 0x100b6ffdc */
    *(uint64_t *)(frame + 0xed0) = 0xa7b7;  /* 0x100b6ffe4 */
    *(uint64_t *)(frame + 0xec4) = 0x101d34e38;  /* 0x100b6fff0 */
    *(uint64_t *)(frame + 0xeb4) = 0x101d34e48;  /* 0x100b6fffc */
    *(uint64_t *)(frame + 0xea4) = 0x101d34e58;  /* 0x100b70008 */
    *(uint64_t *)(frame + 0xe94) = 0x101c73840;  /* 0x100b7000c */
    *(uint64_t *)(frame + 0xe90) = 0xa7bc;  /* 0x100b70014 */
    *(uint64_t *)(frame + 0xe84) = 0x101c73840;  /* 0x100b70018 */
    *(uint64_t *)(frame + 0xe80) = 0xa7be;  /* 0x100b70020 */
    *(uint64_t *)(frame + 0xe74) = 0x101d34e68;  /* 0x100b7002c */
    *(uint64_t *)(frame + 0xe64) = 0x101d34e78;  /* 0x100b70038 */
    *(uint64_t *)(frame + 0xe54) = 0x101d34e88;  /* 0x100b70044 */
    *(uint64_t *)(frame + 0xe44) = 0x101c73840;  /* 0x100b70048 */
    *(uint64_t *)(frame + 0xe40) = 0xa7c2;  /* 0x100b70050 */
    *(uint64_t *)(frame + 0xe34) = 0x101d34e98;  /* 0x100b7005c */
    *(uint64_t *)(frame + 0xe24) = 0x101d34ea8;  /* 0x100b70068 */
    *(uint64_t *)(frame + 0xe14) = 0x101d34eb8;  /* 0x100b70074 */
    *(uint64_t *)(frame + 0xe04) = 0x101d34ec8;  /* 0x100b70080 */
    *(uint64_t *)(frame + 0xdf4) = 0x101d34ed8;  /* 0x100b7008c */
    *(uint64_t *)(frame + 0xde4) = 0x101d34ee8;  /* 0x100b70098 */
    *(uint64_t *)(frame + 0xdd4) = 0x101d34ef8;  /* 0x100b700a4 */
    *(uint64_t *)(frame + 0xdc4) = 0x101c73840;  /* 0x100b700a8 */
    *(uint64_t *)(frame + 0xdc0) = 0xa7cd;  /* 0x100b700b0 */
    *(uint64_t *)(frame + 0xdb4) = 0x101d34f08;  /* 0x100b700bc */
    *(uint64_t *)(frame + 0xda4) = 0x101c73840;  /* 0x100b700c0 */
    *(uint64_t *)(frame + 0xda0) = 0xa7cf;  /* 0x100b700c8 */
    *(uint64_t *)(frame + 0xd94) = 0x101c73840;  /* 0x100b700cc */
    *(uint64_t *)(frame + 0xd90) = 0xa870;  /* 0x100b700d4 */
    *(uint64_t *)(frame + 0xd84) = 0x101d34f18;  /* 0x100b700e0 */
    *(uint64_t *)(frame + 0xd74) = 0x101d34f28;  /* 0x100b700ec */
    *(uint64_t *)(frame + 0xd64) = 0x101c73840;  /* 0x100b700f0 */
    *(uint64_t *)(frame + 0xd60) = 0xa7d3;  /* 0x100b700f8 */
    *(uint64_t *)(frame + 0xd54) = 0x101c73840;  /* 0x100b700fc */
    *(uint64_t *)(frame + 0xd50) = 0xa7d4;  /* 0x100b70104 */
    *(uint64_t *)(frame + 0xd44) = 0x101c73840;  /* 0x100b70108 */
    *(uint64_t *)(frame + 0xd40) = 0xa7d6;  /* 0x100b70110 */
    *(uint64_t *)(frame + 0xd34) = 0x101d34f38;  /* 0x100b7011c */
    *(uint64_t *)(frame + 0xd24) = 0x101d34f48;  /* 0x100b70128 */
    *(uint64_t *)(frame + 0xd14) = 0x101d34f58;  /* 0x100b70134 */
    *(uint64_t *)(frame + 0xd04) = 0x101d34f68;  /* 0x100b70140 */
    *(uint64_t *)(frame + 0xcf4) = 0x101c73840;  /* 0x100b70144 */
    *(uint64_t *)(frame + 0xcf0) = 0xa7dc;  /* 0x100b7014c */
    *(uint64_t *)(frame + 0xce4) = 0x101c73840;  /* 0x100b70150 */
    *(uint64_t *)(frame + 0xce0) = 0xa7dd;  /* 0x100b70158 */
    *(uint64_t *)(frame + 0xcd4) = 0x101d34f78;  /* 0x100b70164 */
    *(uint64_t *)(frame + 0xcc4) = 0x101d34f88;  /* 0x100b70170 */
    *(uint64_t *)(frame + 0xcb4) = 0x101d34f98;  /* 0x100b7017c */
    *(uint64_t *)(frame + 0xca4) = 0x101d34fa8;  /* 0x100b70188 */
    *(uint64_t *)(frame + 0xc94) = 0x101d34fb8;  /* 0x100b70194 */
    *(uint64_t *)(frame + 0xc84) = 0x101c73840;  /* 0x100b70198 */
    *(uint64_t *)(frame + 0xc80) = 0xa7e3;  /* 0x100b701a0 */
    *(uint64_t *)(frame + 0xc74) = 0x101d34fc8;  /* 0x100b701ac */
    *(uint64_t *)(frame + 0xc64) = 0x101d34fd8;  /* 0x100b701b8 */
    *(uint64_t *)(frame + 0xc54) = 0x101c73840;  /* 0x100b701bc */
    *(uint64_t *)(frame + 0xc50) = 0xa7e6;  /* 0x100b701c4 */
    *(uint64_t *)(frame + 0xc44) = 0x101d34fe8;  /* 0x100b701d0 */
    *(uint64_t *)(frame + 0xc34) = 0x101d34ff8;  /* 0x100b701dc */
    *(uint64_t *)(frame + 0xc24) = 0x101d35008;  /* 0x100b701e8 */
    *(uint64_t *)(frame + 0xc14) = 0x101d35018;  /* 0x100b701f4 */
    *(uint64_t *)(frame + 0xc04) = 0x101c73840;  /* 0x100b701f8 */
    *(uint64_t *)(frame + 0xc00) = 0xa7ec;  /* 0x100b70200 */
    *(uint64_t *)(frame + 0xbf4) = 0x101d35028;  /* 0x100b7020c */
    *(uint64_t *)(frame + 0xbe4) = 0x101d35038;  /* 0x100b70218 */
    *(uint64_t *)(frame + 0xbd4) = 0x101d35048;  /* 0x100b70224 */
    *(uint64_t *)(frame + 0xbc4) = 0x101d35058;  /* 0x100b70230 */
    *(uint64_t *)(frame + 0xbb4) = 0x101d35068;  /* 0x100b7023c */
    *(uint64_t *)(frame + 0xba4) = 0x101c73840;  /* 0x100b70240 */
    *(uint64_t *)(frame + 0xba0) = 0xa7f2;  /* 0x100b70248 */
    *(uint64_t *)(frame + 0xb94) = 0x101d35078;  /* 0x100b70254 */
    *(uint64_t *)(frame + 0xb84) = 0x101d35088;  /* 0x100b70260 */
    *(uint64_t *)(frame + 0xb74) = 0x101c73840;  /* 0x100b70264 */
    *(uint64_t *)(frame + 0xb70) = 0xa7f6;  /* 0x100b7026c */
    *(uint64_t *)(frame + 0xb64) = 0x101d35098;  /* 0x100b70278 */
    *(uint64_t *)(frame + 0xb54) = 0x101d350a8;  /* 0x100b70284 */
    *(uint64_t *)(frame + 0xb44) = 0x101d350b8;  /* 0x100b70290 */
    *(uint64_t *)(frame + 0xb34) = 0x101c73840;  /* 0x100b70294 */
    *(uint64_t *)(frame + 0xb30) = 0xa7fa;  /* 0x100b7029c */
    *(uint64_t *)(frame + 0xb24) = 0x101c73840;  /* 0x100b702a0 */
    *(uint64_t *)(frame + 0xb20) = 0xa870;  /* 0x100b702a4 */
    *(uint64_t *)(frame + 0xb14) = 0x101c73840;  /* 0x100b702a8 */
    *(uint64_t *)(frame + 0xb10) = 0xa7fc;  /* 0x100b702b0 */
    *(uint64_t *)(frame + 0xb04) = 0x101d350c8;  /* 0x100b702bc */
    *(uint64_t *)(frame + 0xaf4) = 0x101d350d8;  /* 0x100b702c8 */
    *(uint64_t *)(frame + 0xae4) = 0x101c73840;  /* 0x100b702cc */
    *(uint64_t *)(frame + 0xae0) = 0xa870;  /* 0x100b702d0 */
    *(uint64_t *)(frame + 0xad4) = 0x101c73840;  /* 0x100b702d4 */
    *(uint64_t *)(frame + 0xad0) = 0xa800;  /* 0x100b702dc */
    *(uint64_t *)(frame + 0xac4) = 0x101d350e8;  /* 0x100b702f0 */
    *(uint64_t *)(frame + 0xab4) = 0x101d350f8;  /* 0x100b702f4 */
    *(uint64_t *)(frame + 0xaa4) = 0x101c73840;  /* 0x100b702f8 */
    *(uint64_t *)(frame + 0xaa0) = 0xa803;  /* 0x100b70308 */
    *(uint64_t *)(frame + 0xa94) = 0x101d35108;  /* 0x100b7030c */
    *(uint64_t *)(frame + 0xa84) = 0x101d35118;  /* 0x100b70320 */
    *(uint64_t *)(frame + 0xa74) = 0x101d35128;  /* 0x100b70324 */
    *(uint64_t *)(frame + 0xa64) = 0x101d35138;  /* 0x100b70330 */
    *(uint64_t *)(frame + 0xa54) = 0x101c73840;  /* 0x100b70334 */
    *(uint64_t *)(frame + 0xa50) = 0xa809;  /* 0x100b7033c */
    *(uint64_t *)(frame + 0xa44) = 0x101d35148;  /* 0x100b70350 */
    *(uint64_t *)(frame + 0xa34) = 0x101d35158;  /* 0x100b70354 */
    *(uint64_t *)(frame + 0xa24) = 0x101d35168;  /* 0x100b70368 */
    *(uint64_t *)(frame + 0xa14) = 0x101d35178;  /* 0x100b7036c */
    *(uint64_t *)(frame + 0xa04) = 0x101d35188;  /* 0x100b70380 */
    *(uint64_t *)(frame + 0x9f4) = 0x101d35198;  /* 0x100b70384 */
    *(uint64_t *)(frame + 0x9e4) = 0x101d351a8;  /* 0x100b70390 */
    *(uint64_t *)(frame + 0x9d4) = 0x101c73840;  /* 0x100b70394 */
    *(uint64_t *)(frame + 0x9d0) = 0xa812;  /* 0x100b7039c */
    *(uint64_t *)(frame + 0x9c4) = 0x101d351b8;  /* 0x100b703b0 */
    *(uint64_t *)(frame + 0x9b4) = 0x101d351c8;  /* 0x100b703b4 */
    *(uint64_t *)(frame + 0x9a4) = 0x101d351d8;  /* 0x100b703c0 */
    *(uint64_t *)(frame + 0x994) = 0x101c73840;  /* 0x100b703c4 */
    *(uint64_t *)(frame + 0x990) = 0xa816;  /* 0x100b703cc */
    *(uint64_t *)(frame + 0x984) = 0x101d351e8;  /* 0x100b703e0 */
    *(uint64_t *)(frame + 0x974) = 0x101d351f8;  /* 0x100b703e4 */
    *(uint64_t *)(frame + 0x964) = 0x101c73840;  /* 0x100b703e8 */
    *(uint64_t *)(frame + 0x960) = 0xa819;  /* 0x100b703f8 */
    *(uint64_t *)(frame + 0x954) = 0x101d35208;  /* 0x100b703fc */
    *(uint64_t *)(frame + 0x944) = 0x101d35218;  /* 0x100b70410 */
    *(uint64_t *)(frame + 0x934) = 0x101d35228;  /* 0x100b70414 */
    *(uint64_t *)(frame + 0x924) = 0x101d35238;  /* 0x100b70420 */
    *(uint64_t *)(frame + 0x914) = 0x101c73840;  /* 0x100b70424 */
    *(uint64_t *)(frame + 0x910) = 0xa81f;  /* 0x100b7042c */
    *(uint64_t *)(frame + 0x904) = 0x101d35248;  /* 0x100b70438 */
    *(uint64_t *)(frame + 0x8f4) = 0x101c73840;  /* 0x100b7043c */
    *(uint64_t *)(frame + 0x8f0) = 0xa821;  /* 0x100b70444 */
    *(uint64_t *)(frame + 0x8e4) = 0x101d35258;  /* 0x100b70458 */
    *(uint64_t *)(frame + 0x8d4) = 0x101d35268;  /* 0x100b7045c */
    *(uint64_t *)(frame + 0x8c4) = 0x101c73840;  /* 0x100b70460 */
    *(uint64_t *)(frame + 0x8c0) = 0xa824;  /* 0x100b70470 */
    *(uint64_t *)(frame + 0x8b4) = 0x101d35278;  /* 0x100b70474 */
    *(uint64_t *)(frame + 0x8a4) = 0x101d35288;  /* 0x100b70488 */
    *(uint64_t *)(frame + 0x894) = 0x101d35298;  /* 0x100b7048c */
    *(uint64_t *)(frame + 0x884) = 0x101c73840;  /* 0x100b70490 */
    *(uint64_t *)(frame + 0x880) = 0xa828;  /* 0x100b704a0 */
    *(uint64_t *)(frame + 0x874) = 0x101d352a8;  /* 0x100b704a4 */
    *(uint64_t *)(frame + 0x864) = 0x101d352b8;  /* 0x100b704b0 */
    *(uint64_t *)(frame + 0x854) = 0x101c73840;  /* 0x100b704b4 */
    *(uint64_t *)(frame + 0x850) = 0xa82b;  /* 0x100b704bc */
    *(uint64_t *)(frame + 0x844) = 0x101c73840;  /* 0x100b704c0 */
    *(uint64_t *)(frame + 0x840) = 0xa82c;  /* 0x100b704c8 */
    *(uint64_t *)(frame + 0x834) = 0x101c73840;  /* 0x100b704cc */
    *(uint64_t *)(frame + 0x830) = 0xa869;  /* 0x100b704d4 */
    *(uint64_t *)(frame + 0x824) = 0x101c73840;  /* 0x100b704d8 */
    *(uint64_t *)(frame + 0x820) = 0xa82e;  /* 0x100b704e0 */
    *(uint64_t *)(frame + 0x814) = 0x101c73840;  /* 0x100b704e4 */
    *(uint64_t *)(frame + 0x810) = 0xa86a;  /* 0x100b704ec */
    *(uint64_t *)(frame + 0x800) = 0xa830;  /* 0x100b704f4 */
    *(uint64_t *)(frame + 0x804) = 0x101c73840;  /* 0x100b70500 */
    *(uint64_t *)(frame + 0x7f4) = 0x101d352c8;  /* 0x100b70504 */
    *(uint64_t *)(frame + 0x7e4) = 0x101d352d8;  /* 0x100b70510 */
    *(uint64_t *)(frame + 0x7d0) = 0xa833;  /* 0x100b70518 */
    *(uint64_t *)(frame + 0x7c4) = 0x101d352e8;  /* 0x100b70524 */
    *(uint64_t *)(frame + 0x7d4) = 0x101c73840;  /* 0x100b70530 */
    *(uint64_t *)(frame + 0x7b4) = 0x101d352f8;  /* 0x100b70534 */
    *(uint64_t *)(frame + 0x7a4) = 0x101c73840;  /* 0x100b70538 */
    *(uint64_t *)(frame + 0x7a0) = 0xa86a;  /* 0x100b7053c */
    *(uint64_t *)(frame + 0x794) = 0x101d35308;  /* 0x100b70548 */
    *(uint64_t *)(frame + 0x784) = 0x101d35318;  /* 0x100b70554 */
    *(uint64_t *)(frame + 0x774) = 0x101d35328;  /* 0x100b70560 */
    *(uint64_t *)(frame + 0x764) = 0x101d35338;  /* 0x100b7056c */
    *(uint64_t *)(frame + 0x754) = 0x101c73840;  /* 0x100b70570 */
    *(uint64_t *)(frame + 0x750) = 0xa83c;  /* 0x100b70578 */
    *(uint64_t *)(frame + 0x744) = 0x101d35348;  /* 0x100b70584 */
    *(uint64_t *)(frame + 0x734) = 0x101d35358;  /* 0x100b70590 */
    *(uint64_t *)(frame + 0x724) = 0x101d35368;  /* 0x100b7059c */
    *(uint64_t *)(frame + 0x714) = 0x101c73840;  /* 0x100b705a0 */
    *(uint64_t *)(frame + 0x710) = 0xa840;  /* 0x100b705a8 */
    *(uint64_t *)(frame + 0x704) = 0x101d35378;  /* 0x100b705b4 */
    *(uint64_t *)(frame + 0x6f4) = 0x101d35388;  /* 0x100b705c0 */
    *(uint64_t *)(frame + 0x6e4) = 0x101c73840;  /* 0x100b705c4 */
    *(uint64_t *)(frame + 0x6e0) = 0xa843;  /* 0x100b705cc */
    *(uint64_t *)(frame + 0x6d4) = 0x101d35398;  /* 0x100b705d8 */
    *(uint64_t *)(frame + 0x6c4) = 0x101d353a8;  /* 0x100b705e4 */
    *(uint64_t *)(frame + 0x6b4) = 0x101d353b8;  /* 0x100b705f0 */
    *(uint64_t *)(frame + 0x6a4) = 0x101d353c8;  /* 0x100b705fc */
    *(uint64_t *)(frame + 0x694) = 0x101d353d8;  /* 0x100b70608 */
    *(uint64_t *)(frame + 0x684) = 0x101c73840;  /* 0x100b7060c */
    *(uint64_t *)(frame + 0x680) = 0xa849;  /* 0x100b70614 */
    *(uint64_t *)(frame + 0x674) = 0x101d353e8;  /* 0x100b70620 */
    *(uint64_t *)(frame + 0x664) = 0x101d353f8;  /* 0x100b7062c */
    *(uint64_t *)(frame + 0x654) = 0x101c73840;  /* 0x100b70630 */
    *(uint64_t *)(frame + 0x650) = 0xa84c;  /* 0x100b70638 */
    *(uint64_t *)(frame + 0x644) = 0x101d35408;  /* 0x100b70644 */
    *(uint64_t *)(frame + 0x634) = 0x101d35418;  /* 0x100b70650 */
    *(uint64_t *)(frame + 0x624) = 0x101d35428;  /* 0x100b7065c */
    *(uint64_t *)(frame + 0x614) = 0x101c73840;  /* 0x100b70660 */
    *(uint64_t *)(frame + 0x610) = 0xa850;  /* 0x100b70668 */
    *(uint64_t *)(frame + 0x604) = 0x101c73840;  /* 0x100b7066c */
    *(uint64_t *)(frame + 0x600) = 0xa851;  /* 0x100b70674 */
    *(uint64_t *)(frame + 0x5f4) = 0x101d35438;  /* 0x100b70680 */
    *(uint64_t *)(frame + 0x5e4) = 0x101d35448;  /* 0x100b7068c */
    *(uint64_t *)(frame + 0x5d4) = 0x101c73840;  /* 0x100b70690 */
    *(uint64_t *)(frame + 0x5d0) = 0xa869;  /* 0x100b70694 */
    *(uint64_t *)(frame + 0x5c4) = 0x101d35458;  /* 0x100b706a0 */
    *(uint64_t *)(frame + 0x5b4) = 0x101d35468;  /* 0x100b706ac */
    *(uint64_t *)(frame + 0x5a4) = 0x101d35478;  /* 0x100b706b8 */
    *(uint64_t *)(frame + 0x594) = 0x101d35488;  /* 0x100b706c4 */
    *(uint64_t *)(frame + 0x584) = 0x101c73840;  /* 0x100b706c8 */
    *(uint64_t *)(frame + 0x580) = 0xa85a;  /* 0x100b706d0 */
    *(uint64_t *)(frame + 0x574) = 0x101d35498;  /* 0x100b706dc */
    *(uint64_t *)(frame + 0x564) = 0x101d354a8;  /* 0x100b706e8 */
    *(uint64_t *)(frame + 0x554) = 0x101d354b8;  /* 0x100b706f4 */
    *(uint64_t *)(frame + 0x544) = 0x101c73840;  /* 0x100b706f8 */
    *(uint64_t *)(frame + 0x540) = 0xa85f;  /* 0x100b70700 */
    *(uint64_t *)(frame + 0x534) = 0x101d354c8;  /* 0x100b7070c */
    *(uint64_t *)(frame + 0x524) = 0x101d354d8;  /* 0x100b70718 */
    *(uint64_t *)(frame + 0x514) = 0x101d354e8;  /* 0x100b70724 */
    *(uint64_t *)(frame + 0x504) = 0x101d354f8;  /* 0x100b70730 */
    *(uint64_t *)(frame + 0x4f4) = 0x101d35508;  /* 0x100b7073c */
    *(uint64_t *)(frame + 0x4e4) = 0x101c73840;  /* 0x100b70740 */
    *(uint64_t *)(frame + 0x4e0) = 0xa865;  /* 0x100b70748 */
    *(uint64_t *)(frame + 0x4d4) = 0x101c73840;  /* 0x100b7074c */
    *(uint64_t *)(frame + 0x4d0) = 0xa866;  /* 0x100b70754 */
    *(uint64_t *)(frame + 0x4c4) = 0x101d35518;  /* 0x100b70760 */
    *(uint64_t *)(frame + 0x4b4) = 0x101d35528;  /* 0x100b7076c */
    *(uint64_t *)(frame + 0x4a4) = 0x101c73840;  /* 0x100b70770 */
    *(uint64_t *)(frame + 0x4a0) = 0xa869;  /* 0x100b70774 */
    *(uint64_t *)(frame + 0x494) = 0x101c73840;  /* 0x100b70778 */
    *(uint64_t *)(frame + 0x490) = 0xa86d;  /* 0x100b70788 */
    *(uint64_t *)(frame + 0x484) = 0x101d35538;  /* 0x100b7078c */
    *(uint64_t *)(frame + 0x474) = 0x101d35548;  /* 0x100b70798 */
    *(uint64_t *)(frame + 0x464) = 0x101c73840;  /* 0x100b7079c */
    *(uint64_t *)(frame + 0x460) = 0xa870;  /* 0x100b707a0 */
    *(uint64_t *)(frame + 0x454) = 0x101d35558;  /* 0x100b707ac */
    *(uint64_t *)(frame + 0x444) = 0x101d35568;  /* 0x100b707b8 */
    *(uint64_t *)(frame + 0x434) = 0x101d35578;  /* 0x100b707c4 */
    *(uint64_t *)(frame + 0x424) = 0x101d35588;  /* 0x100b707d0 */
    *(uint64_t *)(frame + 0x414) = 0x101c73840;  /* 0x100b707d4 */
    *(uint64_t *)(frame + 0x410) = 0xa79a;  /* 0x100b707dc */
    *(uint64_t *)(frame + 0x404) = 0x101c73840;  /* 0x100b707e0 */
    *(uint64_t *)(frame + 0x400) = 0xa79d;  /* 0x100b707e8 */
    *(uint64_t *)(frame + 0x3f4) = 0x101c73840;  /* 0x100b707ec */
    *(uint64_t *)(frame + 0x3f0) = 0xa7a0;  /* 0x100b707f4 */
    *(uint64_t *)(frame + 0x3e4) = 0x101c73840;  /* 0x100b707f8 */
    *(uint64_t *)(frame + 0x3e0) = 0xa7a3;  /* 0x100b70800 */
    *(uint64_t *)(frame + 0x3d4) = 0x101c73840;  /* 0x100b70804 */
    *(uint64_t *)(frame + 0x3d0) = 0xa7a6;  /* 0x100b7080c */
    *(uint64_t *)(frame + 0x3c4) = 0x101c73840;  /* 0x100b70810 */
    *(uint64_t *)(frame + 0x3c0) = 0xa7a9;  /* 0x100b70818 */
    *(uint64_t *)(frame + 0x3b4) = 0x101c73840;  /* 0x100b7081c */
    *(uint64_t *)(frame + 0x3b0) = 0xa7ac;  /* 0x100b70824 */
    *(uint64_t *)(frame + 0x3a4) = 0x101c73840;  /* 0x100b70828 */
    *(uint64_t *)(frame + 0x3a0) = 0xa7af;  /* 0x100b70830 */
    *(uint64_t *)(frame + 0x394) = 0x101c73840;  /* 0x100b70834 */
    *(uint64_t *)(frame + 0x390) = 0xa7b2;  /* 0x100b7083c */
    *(uint64_t *)(frame + 0x384) = 0x101c73840;  /* 0x100b70840 */
    *(uint64_t *)(frame + 0x380) = 0xa7b5;  /* 0x100b70848 */
    *(uint64_t *)(frame + 0x374) = 0x101c73840;  /* 0x100b7084c */
    *(uint64_t *)(frame + 0x370) = 0xa7b8;  /* 0x100b70854 */
    *(uint64_t *)(frame + 0x364) = 0x101c73840;  /* 0x100b70858 */
    *(uint64_t *)(frame + 0x360) = 0xa7bf;  /* 0x100b70860 */
    *(uint64_t *)(frame + 0x354) = 0x101c73840;  /* 0x100b70864 */
    *(uint64_t *)(frame + 0x350) = 0xa7c3;  /* 0x100b7086c */
    *(uint64_t *)(frame + 0x344) = 0x101c73840;  /* 0x100b70870 */
    *(uint64_t *)(frame + 0x340) = 0xa7c6;  /* 0x100b70878 */
    *(uint64_t *)(frame + 0x334) = 0x101c73840;  /* 0x100b7087c */
    *(uint64_t *)(frame + 0x330) = 0xa7cb;  /* 0x100b70884 */
    *(uint64_t *)(frame + 0x324) = 0x101c73840;  /* 0x100b70888 */
    *(uint64_t *)(frame + 0x320) = 0xa7d1;  /* 0x100b70890 */
    *(uint64_t *)(frame + 0x314) = 0x101c73840;  /* 0x100b70894 */
    *(uint64_t *)(frame + 0x310) = 0xa7d7;  /* 0x100b7089c */
    *(uint64_t *)(frame + 0x304) = 0x101c73840;  /* 0x100b708a0 */
    *(uint64_t *)(frame + 0x300) = 0xa7da;  /* 0x100b708a8 */
    *(uint64_t *)(frame + 0x2f4) = 0x101c73840;  /* 0x100b708ac */
    *(uint64_t *)(frame + 0x2f0) = 0xa7de;  /* 0x100b708b4 */
    *(uint64_t *)(frame + 0x2e4) = 0x101c73840;  /* 0x100b708b8 */
    *(uint64_t *)(frame + 0x2e0) = 0xa7e1;  /* 0x100b708c0 */
    *(uint64_t *)(frame + 0x2d4) = 0x101c73840;  /* 0x100b708c4 */
    *(uint64_t *)(frame + 0x2d0) = 0xa7e4;  /* 0x100b708cc */
    *(uint64_t *)(frame + 0x2c4) = 0x101c73840;  /* 0x100b708d0 */
    *(uint64_t *)(frame + 0x2c0) = 0xa7e7;  /* 0x100b708d8 */
    *(uint64_t *)(frame + 0x2b4) = 0x101c73840;  /* 0x100b708dc */
    *(uint64_t *)(frame + 0x2b0) = 0xa7ea;  /* 0x100b708e4 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c73840;  /* 0x100b708e8 */
    *(uint64_t *)(frame + 0x2a0) = 0xa7ed;  /* 0x100b708f0 */
    *(uint64_t *)(frame + 0x294) = 0x101c73840;  /* 0x100b708f4 */
    *(uint64_t *)(frame + 0x290) = 0xa7f0;  /* 0x100b708fc */
    *(uint64_t *)(frame + 0x284) = 0x101c73840;  /* 0x100b70900 */
    *(uint64_t *)(frame + 0x280) = 0xa7f3;  /* 0x100b70908 */
    *(uint64_t *)(frame + 0x274) = 0x101c73840;  /* 0x100b7090c */
    *(uint64_t *)(frame + 0x270) = 0xa7f7;  /* 0x100b70914 */
    *(uint64_t *)(frame + 0x264) = 0x101c73840;  /* 0x100b70918 */
    *(uint64_t *)(frame + 0x260) = 0xa7fd;  /* 0x100b70920 */
    *(uint64_t *)(frame + 0x254) = 0x101c73840;  /* 0x100b70924 */
    *(uint64_t *)(frame + 0x250) = 0xa801;  /* 0x100b7092c */
    *(uint64_t *)(frame + 0x244) = 0x101c73840;  /* 0x100b70930 */
    *(uint64_t *)(frame + 0x240) = 0xa804;  /* 0x100b70938 */
    *(uint64_t *)(frame + 0x234) = 0x101c73840;  /* 0x100b7093c */
    *(uint64_t *)(frame + 0x230) = 0xa807;  /* 0x100b70944 */
    *(uint64_t *)(frame + 0x224) = 0x101c73840;  /* 0x100b70948 */
    *(uint64_t *)(frame + 0x220) = 0xa80a;  /* 0x100b70950 */
    *(uint64_t *)(frame + 0x214) = 0x101c73840;  /* 0x100b70954 */
    *(uint64_t *)(frame + 0x210) = 0xa80d;  /* 0x100b7095c */
    *(uint64_t *)(frame + 0x204) = 0x101c73840;  /* 0x100b70960 */
    *(uint64_t *)(frame + 0x200) = 0xa810;  /* 0x100b70968 */
    *(uint64_t *)(frame + 0x1f4) = 0x101c73840;  /* 0x100b7096c */
    *(uint64_t *)(frame + 0x1f0) = 0xa813;  /* 0x100b70974 */
    *(uint64_t *)(frame + 0x1e4) = 0x101c73840;  /* 0x100b70978 */
    *(uint64_t *)(frame + 0x1e0) = 0xa817;  /* 0x100b70980 */
    *(uint64_t *)(frame + 0x1d4) = 0x101c73840;  /* 0x100b70984 */
    *(uint64_t *)(frame + 0x1d0) = 0xa81a;  /* 0x100b7098c */
    *(uint64_t *)(frame + 0x1c4) = 0x101c73840;  /* 0x100b70990 */
    *(uint64_t *)(frame + 0x1c0) = 0xa81d;  /* 0x100b70998 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c73840;  /* 0x100b7099c */
    *(uint64_t *)(frame + 0x1b0) = 0xa822;  /* 0x100b709a4 */
    *(uint64_t *)(frame + 0x1a4) = 0x101c73840;  /* 0x100b709a8 */
    *(uint64_t *)(frame + 0x1a0) = 0xa826;  /* 0x100b709b0 */
    *(uint64_t *)(frame + 0x194) = 0x101c73840;  /* 0x100b709b4 */
    *(uint64_t *)(frame + 0x190) = 0xa829;  /* 0x100b709bc */
    *(uint64_t *)(frame + 0x184) = 0x101c73840;  /* 0x100b709c0 */
    *(uint64_t *)(frame + 0x180) = 0xa831;  /* 0x100b709c8 */
    *(uint64_t *)(frame + 0x174) = 0x101c73840;  /* 0x100b709cc */
    *(uint64_t *)(frame + 0x170) = 0xa834;  /* 0x100b709d4 */
    *(uint64_t *)(frame + 0x164) = 0x101c73840;  /* 0x100b709d8 */
    *(uint64_t *)(frame + 0x160) = 0xa837;  /* 0x100b709e0 */
    *(uint64_t *)(frame + 0x154) = 0x101c73840;  /* 0x100b709e4 */
    *(uint64_t *)(frame + 0x150) = 0xa83a;  /* 0x100b709ec */
    *(uint64_t *)(frame + 0x144) = 0x101c73840;  /* 0x100b709f0 */
    *(uint64_t *)(frame + 0x140) = 0xa83d;  /* 0x100b709f8 */
    *(uint64_t *)(frame + 0x134) = 0x101c73840;  /* 0x100b709fc */
    *(uint64_t *)(frame + 0x130) = 0xa841;  /* 0x100b70a04 */
    *(uint64_t *)(frame + 0x124) = 0x101c73840;  /* 0x100b70a08 */
    *(uint64_t *)(frame + 0x120) = 0xa844;  /* 0x100b70a10 */
    *(uint64_t *)(frame + 0x114) = 0x101c73840;  /* 0x100b70a14 */
    *(uint64_t *)(frame + 0x110) = 0xa847;  /* 0x100b70a1c */
    *(uint64_t *)(frame + 0x104) = 0x101c73840;  /* 0x100b70a20 */
    *(uint64_t *)(frame + 0x100) = 0xa84a;  /* 0x100b70a28 */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x100b70a2c */
    *(uint64_t *)(frame + 0xf0) = 0xa84d;  /* 0x100b70a34 */
    *(uint64_t *)(frame + 0xe4) = 0x101c73840;  /* 0x100b70a38 */
    *(uint64_t *)(frame + 0xe0) = 0xa852;  /* 0x100b70a40 */
    *(uint64_t *)(frame + 0xd4) = 0x101c73840;  /* 0x100b70a44 */
    *(uint64_t *)(frame + 0xd0) = 0xa855;  /* 0x100b70a4c */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100b70a50 */
    *(uint64_t *)(frame + 0xc0) = 0xa858;  /* 0x100b70a58 */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x100b70a5c */
    *(uint64_t *)(frame + 0xb0) = 0xa85b;  /* 0x100b70a64 */
    *(uint64_t *)(frame + 0xa4) = 0x101c73840;  /* 0x100b70a68 */
    *(uint64_t *)(frame + 0xa0) = 0xa860;  /* 0x100b70a70 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100b70a74 */
    *(uint64_t *)(frame + 0x90) = 0xa863;  /* 0x100b70a7c */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100b70a80 */
    *(uint64_t *)(frame + 0x80) = 0xa867;  /* 0x100b70a88 */
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100b70a8c */
    *(uint64_t *)(frame + 0x70) = 0xa86b;  /* 0x100b70a94 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100b70aa0 */
    *(uint64_t *)(frame + 0x60) = 0xa86e;  /* 0x100b70aa8 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100b70aac */
    *(uint64_t *)(frame + 0x50) = 0xa871;  /* 0x100b70ab4 */
    if (((v9_fe70 - v11_fe6c) < 0xd8b34d1a ) goto L_100b73460;  /* 0x100b70abc */
    goto L_100b7345c;  /* 0x100b70abc */
L_100b70ac4:;
    *(uint64_t *)(frame + 0x480) = 0x1;  /* 0x100b70ad0 */
    *(uint64_t *)(frame + 0x470) = 0x1;  /* 0x100b70b1c */
    goto L_100b717d8;  /* dispatch[1] */  /* 0x100b70b2c */
    uint64_t v17_b44 = (*(uint32_t *)(0x5180820 + 0x724)) + 0x72425269 & 0x1f1e18e8 * (0x101c69000 & ~ (*(uint32_t *)(0x5180820 + 0x724)) + 0x72425269);  /* 0x100b70b44 */
    uint64_t v16_b50 = (*(uint32_t *)(0x5180820 + 0x724)) + 0x72425269 | 0x101c69000 madd (*(uint32_t *)(0x5180820 + 0x724)) + 0x72425269 & 0x101c69000;  /* 0x100b70b50 */
    /* 0x100b70b54: umull x16, w16, w13 */
    *(uint64_t *)(frame + 0x6f0) = ((v16_b50 >> 0x3f) | dispatch_table_101d35548[0x1] > 0x101d35548 ? 1 : 0);  /* 0x100b70b68 */
    if (((v16_b50 >> 0x3f) | dispatch_table_101d35548[0x1] > 0x101d35548 ) goto L_100b70b30;  /* 0x100b70b78 */
    goto L_100b70b7c;  /* 0x100b70b78 */
    *(uint64_t *)(frame + 0x6d0) = 0x1;  /* 0x100b70bb8 */
    *(uint64_t *)(frame + 0x6c0) = ((0x869af115 & ~ 0x45988a374152) ^ 0xcf8d2f91 > 0x2d3198a9 ? 1 : 0);  /* 0x100b70c1c */
    if (((0x869af115 & ~ 0x45988a374152) ^ 0xcf8d2f91 > 0x2d3198a9 ) goto L_100b70c30;  /* 0x100b70c2c */
    goto L_100b70be4;  /* 0x100b70c2c */
    *(uint64_t *)(frame + 0x6b0) = 0x0;  /* 0x100b70c38 */
    goto L_100b70c4c;  /* dispatch[0] */  /* 0x100b70c48 */
    *(uint64_t *)(frame + 0x6a0) = 0x1;  /* 0x100b70c50 */
    goto *(0x8008691900b70c64);  /* unresolved indirect jump */  /* 0x100b70c60 */
L_100b70c64:;
    /* ldr x8, [x230] (untracked base) */
    /* ldr w10, [x23 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x690) = 0x1;  /* 0x100b70c84 */
    goto *(0x8008691900b70ce8);  /* unresolved indirect jump */  /* 0x100b70c94 */
    /* ldr x8, [x230] (untracked base) */
    if (x0 != 0x64ff9b00000000) goto L_100b70c64;  /* 0x100b70cac */
L_100b70cb0:;
    /* ldr x8, [x230] (untracked base) */
    /* ldr w10, [x23 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x690) = 0x1;  /* 0x100b70cd4 */
    goto *(0x8008691900b70ce8);  /* unresolved indirect jump */  /* 0x100b70ce4 */
    *(uint64_t *)(frame + 0x670) = 0;  /* 0x100b70cf8 */
    goto *(0x8008691900b70d34);  /* unresolved indirect jump */  /* 0x100b70d30 */
    /* 0x100b70d58: umull x17, w17, w13 */
    uint64_t v17_d68 = ((0x4332b00d & ~ 0xf0975b37) | 0xb0854b32 ^ (0x4332b00d & ~ 0xa5236ec9) | 0xa4014ec0 >> 0x3b madd 0x2227f735 < 0x2a81f230 ? 1 : 0);  /* 0x100b70d68 */
    *(uint64_t *)(frame + 0x660) = v17_d68;  /* 0x100b70d6c */
    goto *(dispatch_101d353f8[v17_d68]);  /* table 101d353f8, 64 entries; first: 0x100b70d80, 0x100b70d34, 0x100b70db4, 0x100b70db4, 0x100b70db4, 0x100b70e04 ... */  /* 0x100b70d7c */
    *(uint64_t *)(frame + 0x640) = 0;  /* 0x100b70d90 */
    uint64_t v16_de4 = (0xeba26081 & ~ 0x24d3fc08) | 0x340bd1ca | 0xdd27f561 madd (0xeba26081 & ~ 0x24d3fc08) | 0x340bd1ca & 0xdd27f561 + 0x9cb644d1;  /* 0x100b70de4 */
    *(uint64_t *)(frame + 0x630) = (v16_de4 > 0x539c54e3 ? 1 : 0);  /* 0x100b70df0 */
    if ((v16_de4 > 0x539c54e3 ) goto L_100b70e04;  /* 0x100b70e00 */
    goto L_100b70db4;  /* 0x100b70e00 */
    *(uint64_t *)(frame + 0x620) = (((x0 ^ 0x9bff6400) | x0 != 0x0 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x100b70e10 */
    if ((((x0 ^ 0x9bff6400) | x0 != 0x0 ? 1 : 0) == 0x0 ) goto L_100b70e24;  /* 0x100b70e20 */
    goto L_100b71e88;  /* 0x100b70e20 */
    /* ldr w8, [x23 + 0xc] (untracked base) */
    *(uint64_t *)(frame + 0x5f0) = 0x1;  /* 0x100b70ed0 */
    goto L_100b70efc;  /* dispatch[1] */  /* 0x100b70ef8 */
    *(uint64_t *)(frame + 0x5e0) = ((0x7fc6c144 | ~ 0xc36f584e9a632ea8) & ~ (0x7fc6c144 & ~ 0xc36f584e9a632ea8) != 0xf338a5cf ? 1 : 0);  /* 0x100b70f34 */
    uint64_t v0_f3c = dispatch_table_101d35448[((0x7fc6c144 | ~ 0xc36f584e9a632ea8) & ~ (0x7fc6c144 & ~ 0xc36f584e9a632ea8) != 0xf338a5cf ? 1 : 0)];  /* 0x100b70f3c */
    goto *(v0_f3c);  /* unresolved indirect jump */  /* 0x100b70f44 */
    *(uint64_t *)(frame + 0xfd0) = 0;  /* 0x100b70f68 */
    goto *(0x8008691900b70fd0);  /* unresolved indirect jump */  /* 0x100b70f88 */
    *(uint8_t *)(0x101c49d00) = 0x10001ffdd;  /* 0x100b70f98 */
    *(uint8_t *)(0x101c49d00 + 0x1) = 0x0;  /* 0x100b70fa8 */
    *(uint8_t *)(0x101c49d00 + 0x2) = (0x34 & ~ 0xa6) | 0x82 ^ 0x6d;  /* 0x100b70fcc */
    uint64_t v16_100c = (0xba0c0775 | ~ (0xad7d7913 | ~ 0x53f4cd54)) madd (0xba0c0775 & ~ (0xad7d7913 | ~ 0x53f4cd54)) ^ 0x355903bd + (0xba0c0775 | ~ (0xad7d7913 | ~ 0x53f4cd54)) madd (0xba0c0775 & ~ (0xad7d7913 | ~ 0x53f4cd54)) & 0x355903bd;  /* 0x100b7100c */
    *(uint8_t *)(0x101c49d00) = 0x10001ffdd;  /* 0x100b7102c */
    *(uint8_t *)(0x101c49d00 + 0x1) = 0x0;  /* 0x100b7103c */
    *(uint8_t *)(0x101c49d00 + 0x2) = 0xff;  /* 0x100b7104c */
    *(uint64_t *)(frame + 0xfc0) = (v16_100c > 0xc0f8eff6 ? 1 : 0);  /* 0x100b71054 */
    if ((v16_100c > 0xc0f8eff6 ) goto L_100b70fd0;  /* 0x100b71064 */
    goto L_100b71068;  /* 0x100b71064 */
    *(uint64_t *)(frame + 0xfa0) = ((0x97cd591e & ~ 0x1573aadc0) > 0xd5e82560 ? 1 : 0);  /* 0x100b710b4 */
    if (((0x97cd591e & ~ 0x1573aadc0) > 0xd5e82560 ) goto L_100b710cc;  /* 0x100b710c8 */
    goto L_100b710d0;  /* 0x100b710c8 */
    *(uint8_t *)(0x101c49000 + 0xd03) = 0xffffffff;  /* 0x100b710cc */
    *(uint8_t *)(0x101c49000 + 0xd03) = 0xffffffff;  /* 0x100b710d0 */
    *(uint64_t *)(frame + 0xf90) = 0;  /* 0x100b710d4 */
    goto *(0x8008691900b72ad8);  /* unresolved indirect jump */  /* 0x100b710e4 */
    *(uint64_t *)(frame + 0xdb0) = (v0_f3c == 0x0 ? 1 : 0);  /* 0x100b710f4 */
    if ((v0_f3c == 0x0 ) goto L_100b73080;  /* 0x100b71104 */
    goto L_100b71108;  /* 0x100b71104 */
    *(uint64_t *)(frame + 0xd80) = 0x1;  /* 0x100b7110c */
    goto *(0x8008691900b71128);  /* unresolved indirect jump */  /* 0x100b71120 */
    _objc_retainAutorelease(*(uint64_t *)(frame + 0x44), (x0 == (*(uint32_t *)(a0)) ? 1 : 0), dispatch_table_101d34d88[(v16_100c > 0xc0f8eff6 ? 1 : 0)]);  /* 0x100b71124 */
    _objc_retainAutorelease(0, (x0 == (*(uint32_t *)(a0)) ? 1 : 0), dispatch_table_101d34d88[(v16_100c > 0xc0f8eff6 ? 1 : 0)]);  /* 0x100b71128 */
    *(uint64_t *)(frame + 0xd70) = 0;  /* 0x100b7112c */
    goto *(0x8008691900b71140);  /* unresolved indirect jump */  /* 0x100b7113c */
    id r_1150 = objc_msgSend(*(uint64_t *)(frame + 0x44), x27);  /* 0x100b71150 */
    *(uint64_t *)(frame + 0x2c) = r_1150;  /* 0x100b71154 */
    _objc_retainAutorelease(x20, x27, dispatch_table_101d34d88[(v16_100c > 0xc0f8eff6 ? 1 : 0)]);  /* 0x100b7115c */
    *(uint64_t *)(frame + 0xd30) = 0x1;  /* 0x100b71168 */
    /* 0x100b71198: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xd20) = 0x0;  /* 0x100b711a8 */
    goto L_100b711bc;  /* dispatch[0] */  /* 0x100b711b8 */
    id r_11c4 = objc_msgSend(x20, x27);  /* 0x100b711c4 */
    uint64_t v9_120c = (0x17c7173f & ~ 0x49aa219f) + (0x17c7173f & ~ 0x49aa219f) & 0x5bce72f5 - 0x5bce72f5 + 0x1911121b - (0x17c7173f & ~ 0x49aa219f) + (0x17c7173f & ~ 0x49aa219f) & 0x5bce72f5 - 0x5bce72f5 & 0x1911121b;  /* 0x100b7120c */
    *(uint64_t *)(frame + 0xd10) = ((v9_120c | 0x83e349af) madd (v9_120c & 0x83e349af) > 0x4bf44d04 ? 1 : 0);  /* 0x100b71254 */
    if (((v9_120c | 0x83e349af) madd (v9_120c & 0x83e349af) > 0x4bf44d04 ) goto L_100b71280;  /* 0x100b7127c */
    goto L_100b71280;  /* 0x100b7127c */
    /* 0x100b7128c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xd00) = 0x1;  /* 0x100b712ac */
    goto L_100b712c0;  /* dispatch[1] */  /* 0x100b712bc */
    /* 0x100b712c8: ccmp x0, #0, #4, ne */
    /* 0x100b712f8: umull x9, w9, w10 */
    uint64_t v10_1314 = (0x5f7c1892 & ~ 0x3278178f) << 0x1 - 0x6d040f1d >> 0x3a & ~ 0x59d86e9e * (0x5f7c1892 & ~ 0x3278178f) << 0x1 - 0x6d040f1d >> 0x3a & 0x1e;  /* 0x100b71314 */
    uint64_t v9_1328 = (0x5f7c1892 & ~ 0x3278178f) << 0x1 - 0x6d040f1d >> 0x3a | 0xa6279161 madd (0x5f7c1892 & ~ 0x3278178f) << 0x1 - 0x6d040f1d >> 0x3a & 0xffffffe1;  /* 0x100b71328 */
    *(uint64_t *)(frame + 0xcd0) = ((v9_1328 & 0x48fbb3b6) | (v9_1328 & ~ 0x48fbb3b6) < 0xb922fd6a ? 1 : 0);  /* 0x100b71354 */
    *(uint64_t *)(frame + 0xcc0) = 0x0;  /* 0x100b7137c */
    goto L_100b71390;  /* dispatch[0] */  /* 0x100b7138c */
    *(uint64_t *)(frame + 0xcb0) = (r_1150 != 0x0 ? 1 : 0);  /* 0x100b71394 */
    if ((r_1150 != 0x0 ) goto L_100b713a8;  /* 0x100b713a4 */
    goto L_100b73080;  /* 0x100b713a4 */
    *(uint64_t *)(frame + 0x24) = r_11c4;  /* 0x100b713a8 */
    *(uint64_t *)(frame + 0xca0) = 0x1;  /* 0x100b7141c */
    goto L_100b71438;  /* dispatch[1] */  /* 0x100b71434 */
    _strlen(x21);  /* 0x100b7143c */
    *(uint64_t *)(frame + 0xc90) = 0x1;  /* 0x100b71440 */
    goto *(0x8008691900b71454);  /* unresolved indirect jump */  /* 0x100b71450 */
    *(uint64_t *)(frame + 0xc70) = ((0x9dcca615 / 0x329a56a9) != 0xd6388014 ? 1 : 0);  /* 0x100b7147c */
    if (((0x9dcca615 / 0x329a56a9) != 0xd6388014 ) goto L_100b7149c;  /* 0x100b71498 */
    goto L_100b7149c;  /* 0x100b71498 */
    *(uint64_t *)(frame + 0xc60) = 0x1;  /* 0x100b7149c */
    goto *(0x8008691900b714b0);  /* unresolved indirect jump */  /* 0x100b714ac */
    *(uint64_t *)(frame + 0xc40) = 0;  /* 0x100b714b0 */
    *(uint64_t *)(frame + 0xc30) = 0;  /* 0x100b714b8 */
    goto *(0x8008691900b714cc);  /* unresolved indirect jump */  /* 0x100b714c8 */
    id r_14d8 = objc_msgSend(*(uint64_t *)(frame + 0x44), 0x1);  /* 0x100b714d8 */
    *(uint64_t *)(frame + 0xc20) = 0;  /* 0x100b714dc */
    goto *(0x8008691900b714f4);  /* unresolved indirect jump */  /* 0x100b714f0 */
    *(uint64_t *)(frame + 0xc10) = 0x1;  /* 0x100b714f4 */
    goto *(0x8008691900b71508);  /* unresolved indirect jump */  /* 0x100b71504 */
    uint64_t v8_156c = ((0x65520f3c | ~ 0x43fe7a4d + 0x898ad3ad) | 0x33426ea9 madd (0x65520f3c | ~ 0x43fe7a4d + 0x898ad3ad) & 0x33426ea9 != 0x44b96cb2 ? 1 : 0);  /* 0x100b7156c */
    *(uint64_t *)(frame + 0xbf0) = v8_156c;  /* 0x100b71570 */
    *(uint64_t *)(frame + 0xbe0) = 0;  /* 0x100b71574 */
    goto *(0x8008691900b71588);  /* unresolved indirect jump */  /* 0x100b71584 */
    *(uint64_t *)(frame + 0xbd0) = (0 == r_14d8 ? 1 : 0);  /* 0x100b71594 */
    if ((0 == r_14d8 ) goto L_100b715a8;  /* 0x100b715a4 */
    goto L_100b73080;  /* 0x100b715a4 */
    *(uint64_t *)(frame + 0xbc0) = 0x1;  /* 0x100b715ac */
    goto *(0x8008691900b715c0);  /* unresolved indirect jump */  /* 0x100b715bc */
    _strlen(x21);  /* 0x100b715c4 */
    *(uint64_t *)(frame + 0xbb0) = 0;  /* 0x100b715c8 */
    goto *(0x8008691900b715dc);  /* unresolved indirect jump */  /* 0x100b715d8 */
    *(uint64_t *)(frame + 0xb90) = 0x1;  /* 0x100b715e4 */
    *(uint64_t *)(frame + 0xb80) = 0x1;  /* 0x100b715e8 */
    goto *(0x8008691900b715fc);  /* unresolved indirect jump */  /* 0x100b715f8 */
    id r_1608 = objc_msgSend(x20, 0x1);  /* 0x100b71608 */
    /* 0x100b71644: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb60) = ((0xa0e0e300 & ~ (0xa5e7f302 & ~ 0xfaf8e334)) + 0xd0ea7671 >> 0x3e > 0xadfc663a ? 1 : 0);  /* 0x100b7165c */
    uint64_t v17_16c8 = (0x72ab75cb & ~ 0xefdffdf5) | 0x8d548834 ^ 0x48822009 | 0xa535cff6 & (0x72ab75cb & ~ 0xefdffdf5) | 0x8d548834 ^ 0x21000c32 | 0x5aca3009;  /* 0x100b716c8 */
    *(uint64_t *)(frame + 0xb50) = (v17_16c8 < 0xd17f6c0b ? 1 : 0);  /* 0x100b716d4 */
    if ((v17_16c8 < 0xd17f6c0b ) goto L_100b716a0;  /* 0x100b716e4 */
    goto L_100b716e8;  /* 0x100b716e4 */
    *(uint64_t *)(frame + 0xb40) = (0 == r_1608 ? 1 : 0);  /* 0x100b716f4 */
    if ((0 == r_1608 ) goto L_100b71708;  /* 0x100b71704 */
    goto L_100b73080;  /* 0x100b71704 */
    *(uint64_t *)(frame + 0xac0) = 0;  /* 0x100b71710 */
    goto *(0x8008691900b732cc);  /* unresolved indirect jump */  /* 0x100b71724 */
    *(uint64_t *)(frame + 0x430) = 0x1;  /* 0x100b71738 */
    goto *(0x8008691900b725e0);  /* unresolved indirect jump */  /* 0x100b7174c */
    *(uint64_t *)(frame + 0xb00) = 0x1;  /* 0x100b717bc */
    *(uint64_t *)(frame + 0xaf0) = 0x1;  /* 0x100b717c4 */
    goto *(0x8008691900b717d8);  /* unresolved indirect jump */  /* 0x100b717d4 */
    *(uint64_t *)(frame + 0x430) = 0x1;  /* 0x100b717e4 */
    goto *(0x8008691900b725e0);  /* unresolved indirect jump */  /* 0x100b717f8 */
    _inet_pton(0x1e, r_11c4, x26);  /* 0x100b71808 */
    *(uint64_t *)(frame + 0x5a0) = 0x1;  /* 0x100b71870 */
    goto L_100b718ac;  /* dispatch[1] */  /* 0x100b718a8 */
    uint64_t v15_18d8 = ((0x74a86a9 & ~ (0x4a2f9aa & ~ 0xe1920697 - 0xe1100615)) | ~ (0x74a86a9 | ~ (0x4a2f9aa & ~ 0xe1920697 - 0xe1100615)) == 0x983858ed ? 1 : 0);  /* 0x100b718d8 */
    *(uint64_t *)(frame + 0x590) = v15_18d8;  /* 0x100b718dc */
    goto *(dispatch_101d35488[v15_18d8]);  /* table 101d35488, 64 entries; first: 0x100b718f0, 0x100b718ac, 0x100b7192c, 0x100b7192c, 0x100b71940, 0x100b7192c ... */  /* 0x100b718ec */
    *(uint64_t *)(frame + 0x570) = 0x1;  /* 0x100b71928 */
    *(uint64_t *)(frame + 0x560) = 0;  /* 0x100b7192c */
    goto *(0x8008691900b71940);  /* unresolved indirect jump */  /* 0x100b7193c */
    *(uint64_t *)(frame + 0x550) = (0 == 0x1 ? 1 : 0);  /* 0x100b7194c */
    if ((0 == 0x1 ) goto L_100b71960;  /* 0x100b7195c */
    goto L_100b71e88;  /* 0x100b7195c */
    _inet_pton(0x1e, r_1150, 0x1c0a378c);  /* 0x100b7196c */
    *(uint64_t *)(frame + 0x530) = 0x1;  /* 0x100b7197c */
    uint64_t v1_19e0 = (0x4d5f700e & ~ (0x9bb06456 & ~ 0x736c6a2b - 0x9bb06456 + 0xe8dc0e7d)) | (0x9bb06456 & ~ 0x736c6a2b - 0x9bb06456 + 0xe8dc0e7d) & 0xb2a08ff1;  /* 0x100b719e0 */
    *(uint64_t *)(frame + 0x520) = ((v1_19e0 ^ 0xe18147c1) | (0x9bb06456 & ~ 0x736c6a2b - 0x9bb06456 + 0xe8dc0e7d) & 0xacde37cf != 0x129907b ? 1 : 0);  /* 0x100b719f8 */
    uint64_t v1_1a00 = dispatch_table_101d354d8[((v1_19e0 ^ 0xe18147c1) | (0x9bb06456 & ~ 0x736c6a2b - 0x9bb06456 + 0xe8dc0e7d) & 0xacde37cf != 0x129907b ? 1 : 0)];  /* 0x100b71a00 */
    goto *(v1_1a00);  /* unresolved indirect jump */  /* 0x100b71a08 */
    *(uint64_t *)(frame + 0x510) = (0 == 0x1 ? 1 : 0);  /* 0x100b71a18 */
    if ((0 == 0x1 ) goto L_100b71a2c;  /* 0x100b71a28 */
    goto L_100b71e88;  /* 0x100b71a28 */
    /* 0x100b71a50: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x500) = 0x0;  /* 0x100b71a7c */
    goto L_100b71ab8;  /* dispatch[0] */  /* 0x100b71a8c */
    /* ldp x8, [x260] (untracked base) */
    /* 0x100b71a9c: ccmp x9, x11, #0, eq */
    *(uint64_t *)(frame + 0x4f0) = 0;  /* 0x100b71aa4 */
    goto *(0x8008691900b71ae0);  /* unresolved indirect jump */  /* 0x100b71ab4 */
    /* ldp x8, [x260] (untracked base) */
    /* 0x100b71ac4: ccmp x9, x11, #0, eq */
    *(uint64_t *)(frame + 0x4f0) = 0;  /* 0x100b71acc */
    goto *(0x8008691900b71ae0);  /* unresolved indirect jump */  /* 0x100b71adc */
    *(uint64_t *)(frame + 0x4c0) = 0;  /* 0x100b71af0 */
    *(uint64_t *)(frame + 0x4b0) = 0x0;  /* 0x100b71b3c */
    goto L_100b71e88;  /* dispatch[0] */  /* 0x100b71b4c */
    *(uint64_t *)(frame + 0xf30) = 0x0;  /* 0x100b71b6c */
    goto L_100b71b80;  /* dispatch[0] */  /* 0x100b71b7c */
    *(uint64_t *)(frame + 0xf10) = ((0xbb84729b | ~ 0x1c1a9b7ff + 0x1c1a9b7ff) | 0x1 > 0x9d2ca4b4 ? 1 : 0);  /* 0x100b71bd0 */
    if (((0xbb84729b | ~ 0x1c1a9b7ff + 0x1c1a9b7ff) | 0x1 > 0x9d2ca4b4 ) goto L_100b7332c;  /* 0x100b71be4 */
    goto L_100b7333c;  /* 0x100b71be4 */
    uint64_t v16_1bfc = (*(uint32_t *)(0xb755cb5f + 0x680)) & (*(uint32_t *)(dispatch_table_101d34de8[0x0] + 0x684)) | ~ (*(uint32_t *)(0xb755cb5f + 0x680)) | ~ (*(uint32_t *)(dispatch_table_101d34de8[0x0] + 0x684));  /* 0x100b71bfc */
    uint64_t v17_1c14 = (v16_1bfc + 0x101d34de8) & dispatch_table_101d35528[0x0] << 0x1 - (v16_1bfc + 0x101d34de8) ^ 0x414eb89a & (dispatch_table_101d34df8[((0xbb84729b | ~ 0x1c1a9b7ff + 0x1c1a9b7ff) | 0x1 > 0x9d2ca4b4 ? 1 : 0)]);  /* 0x100b71c14 */
    uint64_t v1_1c18 = (v16_1bfc + 0x101d34de8) & dispatch_table_101d35528[0x0] << 0x1 - (v16_1bfc + 0x101d34de8) ^ 0x414eb89a | (dispatch_table_101d34df8[((0xbb84729b | ~ 0x1c1a9b7ff + 0x1c1a9b7ff) | 0x1 > 0x9d2ca4b4 ? 1 : 0)]);  /* 0x100b71c18 */
    uint64_t v16_1c2c = (v16_1bfc + 0x101d34de8) & dispatch_table_101d35528[0x0] << 0x1 - (v16_1bfc + 0x101d34de8) ^ 0x414eb89a | 0x101d34df8 madd (v16_1bfc + 0x101d34de8) & dispatch_table_101d35528[0x0] << 0x1 - (v16_1bfc + 0x101d34de8) ^ 0x414eb89a & 0x101d34df8;  /* 0x100b71c2c */
    *(uint64_t *)(frame + 0x9e0) = (v16_1c2c != 0x101d35528 ? 1 : 0);  /* 0x100b71c38 */
    if ((v16_1c2c != 0x101d35528 ) goto L_100b71c4c;  /* 0x100b71c48 */
    goto L_100b71be8;  /* 0x100b71c48 */
    *(uint64_t *)(frame + 0x9c0) = 0x1;  /* 0x100b71c58 */
    *(uint64_t *)(frame + 0x9b0) = 0x0;  /* 0x100b71ca4 */
    goto L_100b71c7c;  /* dispatch[0] */  /* 0x100b71cb4 */
    *(uint64_t *)(frame + 0x9a0) = (0 == 0x1 ? 1 : 0);  /* 0x100b71cc0 */
    if ((0 == 0x1 ) goto L_100b71ee4;  /* 0x100b71cd0 */
    goto L_100b71cd4;  /* 0x100b71cd0 */
    /* 0x100b71cfc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x790) = 0x1;  /* 0x100b71d20 */
    *(uint64_t *)(frame + 0x780) = 0x1;  /* 0x100b71d60 */
    goto L_100b71d74;  /* dispatch[1] */  /* 0x100b71d70 */
    _inet_pton(0x1e, r_1150, 0x1c0a378c);  /* 0x100b71d80 */
    uint64_t v13_1dd4 = dispatch_table_101d35328[((0xfb27583c & ~ (0x616927c9 | ~ (0xf60b6ba0 | ~ 0xd2584a20)) + 0xad78f953) >= 0xc0b18367 ? 1 : 0)];  /* 0x100b71dd4 */
    *(uint64_t *)(frame + 0x770) = ((0xfb27583c & ~ (0x616927c9 | ~ (0xf60b6ba0 | ~ 0xd2584a20)) + 0xad78f953) >= 0xc0b18367 ? 1 : 0);  /* 0x100b71dd8 */
    goto *(v13_1dd4);  /* unresolved indirect jump */  /* 0x100b71e00 */
    *(uint64_t *)(frame + 0x760) = 0x0;  /* 0x100b71e38 */
    goto L_100b71e4c;  /* dispatch[0] */  /* 0x100b71e48 */
    *(uint64_t *)(frame + 0x740) = 0x1;  /* 0x100b71e50 */
    *(uint64_t *)(frame + 0x730) = 0x1;  /* 0x100b71e54 */
    goto *(0x8008691900b71e68);  /* unresolved indirect jump */  /* 0x100b71e64 */
    *(uint64_t *)(frame + 0x720) = (0 == 0x1 ? 1 : 0);  /* 0x100b71e74 */
    if ((0 == 0x1 ) goto L_100b72304;  /* 0x100b71e84 */
    goto L_100b71e88;  /* 0x100b71e84 */
    /* 0x100b71eb4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x450) = 0x0;  /* 0x100b71ed0 */
    goto L_100b730e0;  /* dispatch[0] */  /* 0x100b71ee0 */
    uint64_t v8_1f44 = ((0x57dbdefd | ~ (0x5f529c16 & ~ 0xff5ffdbd - 0xa00d61a9)) - (0x51188cf1 | ~ (0x5f529c16 & ~ 0xff5ffdbd - 0xa00d61a9)) == 0xd949fb30 ? 1 : 0);  /* 0x100b71f44 */
    *(uint64_t *)(frame + 0x980) = v8_1f44;  /* 0x100b71f48 */
    goto *(dispatch_101d351e8[v8_1f44]);  /* table 101d351e8, 64 entries; first: 0x100b71f64, 0x100b71f60, 0x100b71f7c, 0x100b71f64, 0x100b72018, 0x100b72018 ... */  /* 0x100b71f5c */
    *(uint64_t *)((sp - 0x1) - 0x10) = 0;  /* 0x100b71f60 */
    *(uint64_t *)((sp - 0x1) - 0x10 + 0x8) = 0;  /* 0x100b71f60 */
    *(uint64_t *)((sp - 0x1) - 0x10) = 0;  /* 0x100b71f64 */
    *(uint64_t *)((sp - 0x1) - 0x10 + 0x8) = 0;  /* 0x100b71f64 */
    *(uint64_t *)(frame + 0x970) = 0;  /* 0x100b71f68 */
    goto *(0x8008691900b71f7c);  /* unresolved indirect jump */  /* 0x100b71f78 */
    *(uint64_t *)(frame + 0x950) = ((0xde7176fe & ~ 0x25c5c9ebb56ae691) | 0x210a8001 > 0x39cf79b6 ? 1 : 0);  /* 0x100b71fec */
    *(uint64_t *)(frame + 0x940) = 0x1;  /* 0x100b72034 */
    goto L_100b72048;  /* dispatch[1] */  /* 0x100b72044 */
    _inet_ntop(0x2, x24, (sp - 0x1) - 0x10);  /* 0x100b72058 */
    *(uint64_t *)(frame + 0x930) = ((0x6004d1b & ~ 0x7518aa28) & 0xb7428e4f ^ 0xbf23625 * 0x82a44547 != 0xdcfa456c ? 1 : 0);  /* 0x100b720b0 */
    if (((0x6004d1b & ~ 0x7518aa28) & 0xb7428e4f ^ 0xbf23625 * 0x82a44547 != 0xdcfa456c ) goto L_100b720dc;  /* 0x100b720d8 */
    goto L_100b720dc;  /* 0x100b720d8 */
    /* 0x100b720e8: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x920) = 0x1;  /* 0x100b720fc */
    goto L_100b72110;  /* dispatch[1] */  /* 0x100b7210c */
    *(uint64_t *)(frame + 0x900) = (0 == 0x0 ? 1 : 0);  /* 0x100b7211c */
    if ((0 == 0x0 ) goto L_100b722a8;  /* 0x100b7212c */
    goto L_100b72130;  /* 0x100b7212c */
    _strcmp(0x1c0a378c, (sp - 0x1) - 0x10);  /* 0x100b72138 */
    uint64_t v10_2170 = (0xeb68eae & ~ 0xe785ab0d) | ~ (0xeb68eae | ~ 0xe785ab0d) & 0x1bee12d7 * (0xe411ed28 & ~ (0xeb68eae & ~ 0xe785ab0d) | ~ (0xeb68eae | ~ 0xe785ab0d));  /* 0x100b72170 */
    uint64_t v8_217c = (0xeb68eae & ~ 0xe785ab0d) | ~ (0xeb68eae | ~ 0xe785ab0d) | 0xe411ed28 madd (0xeb68eae & ~ 0xe785ab0d) | ~ (0xeb68eae | ~ 0xe785ab0d) & 0xe411ed28;  /* 0x100b7217c */
    /* 0x100b72188: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x8e0) = ((v8_217c >> 0x3c) ^ 0x57f03ade < 0x6f449f0d ? 1 : 0);  /* 0x100b721ac */
    if (((v8_217c >> 0x3c) ^ 0x57f03ade < 0x6f449f0d ) goto L_100b721c0;  /* 0x100b721bc */
    goto L_100b721c0;  /* 0x100b721bc */
    *(uint64_t *)(frame + 0x8d0) = 0;  /* 0x100b721c0 */
    goto *(0x8008691900b721d4);  /* unresolved indirect jump */  /* 0x100b721d0 */
    *(uint64_t *)(frame + 0x8b0) = (0 == 0x0 ? 1 : 0);  /* 0x100b721e0 */
    if ((0 == 0x0 ) goto L_100b721f4;  /* 0x100b721f0 */
    goto L_100b722a8;  /* 0x100b721f0 */
    *(uint64_t *)(frame + 0x8a0) = 0x1;  /* 0x100b721f8 */
    goto *(0x8008691900b72234);  /* unresolved indirect jump */  /* 0x100b72230 */
    /* 0x100b72240: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x890) = 0x1;  /* 0x100b7225c */
    goto L_100b72270;  /* dispatch[1] */  /* 0x100b7226c */
    *(uint64_t *)(frame + 0x870) = 0x1;  /* 0x100b72274 */
    goto *(0x8008691900b72288);  /* unresolved indirect jump */  /* 0x100b72284 */
    /* ldr w8, [x240] (untracked base) */
    *(uint64_t *)(frame + 0x860) = 0;  /* 0x100b72294 */
    goto *(0x8008691900b722a8);  /* unresolved indirect jump */  /* 0x100b722a4 */
    /* 0x100b722d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x450) = 0x0;  /* 0x100b722f0 */
    goto L_100b730e0;  /* dispatch[0] */  /* 0x100b72300 */
    /* 0x100b72320: ccmp x11, x9, #0, eq */
    uint64_t v10_237c = (0x920a5fca & ~ 0xbb870320) | 0x29850020 ^ (0x920a5fca & ~ 0x669ef423) | 0x6494a021 | ~ 0x9619cfda & (0x9619cfda | ~ (0x920a5fca & ~ 0xbb870320) | 0x29850020 ^ (0x920a5fca & ~ 0x669ef423) | 0x6494a021);  /* 0x100b7237c */
    *(uint64_t *)(frame + 0x700) = ((0xb6f8fd82 | ~ v10_237c) madd (0xb6f8fd82 & ~ v10_237c) + 0xc3eaad4f > 0xb5a50d3f ? 1 : 0);  /* 0x100b723c4 */
    if (((0xb6f8fd82 | ~ v10_237c) madd (0xb6f8fd82 & ~ v10_237c) + 0xc3eaad4f > 0xb5a50d3f ) goto L_100b70b30;  /* 0x100b723fc */
    goto L_100b70b30;  /* 0x100b723fc */
    *(uint64_t *)(frame + 0x7f0) = 0x0;  /* 0x100b7245c */
    *(uint64_t *)(frame + 0x7e0) = 0x1;  /* 0x100b724b8 */
    goto L_100b724cc;  /* dispatch[1] */  /* 0x100b724c8 */
    *(uint64_t *)(frame + 0x7c0) = 0x0;  /* 0x100b72518 */
    uint64_t v17_2564 = (0x90b836b6 & ~ 0x562d57c) - (0x562d57c & ~ 0x90b836b6) | 0xc19b890 * (0x90b836b6 & ~ 0x562d57c) - (0x562d57c & ~ 0x90b836b6) & 0xc19b890;  /* 0x100b72564 */
    uint64_t v16_2570 = (0x90b836b6 & ~ 0x562d57c) - (0x562d57c & ~ 0x90b836b6) | 0xf3e6476f madd (0x90b836b6 & ~ 0x562d57c) - (0x562d57c & ~ 0x90b836b6) & 0xf3e6476f;  /* 0x100b72570 */
    *(uint64_t *)(frame + 0x7b0) = ((v16_2570 ^ 0x27c1b2e9) + (v16_2570 ^ 0xa32725f7) - (v16_2570 ^ 0x27c1b2e9) & 0x7b1968e1 < 0xd1083052 ? 1 : 0);  /* 0x100b72590 */
    uint64_t v0_2598 = dispatch_table_101d352f8[((v16_2570 ^ 0x27c1b2e9) + (v16_2570 ^ 0xa32725f7) - (v16_2570 ^ 0x27c1b2e9) & 0x7b1968e1 < 0xd1083052 ? 1 : 0)];  /* 0x100b72598 */
    goto *(v0_2598);  /* unresolved indirect jump */  /* 0x100b725a0 */
    goto L_100b70ac4;  /* 0x100b725a4 */
L_100b725a8:;
    *(uint64_t *)(frame + 0x430) = 0x1;  /* 0x100b725b8 */
    goto *(0x8008691900b725e0);  /* unresolved indirect jump */  /* 0x100b725cc */
    _objc_release(x20);  /* 0x100b725d4 */
    _objc_release(x21);  /* 0x100b725dc */
    _objc_release(x20);  /* 0x100b72648 */
    _objc_release(x21);  /* 0x100b72650 */
    *(uint64_t *)(frame + 0x420) = 0x1;  /* 0x100b72654 */
    goto L_100b72668;  /* dispatch[1] */  /* 0x100b72664 */
    __Unwind_Resume(v0_2598, (sp - 0x1) - 0x10, (sp - 0x1) - 0x10);  /* 0x100b7266c */
    *(uint64_t *)(frame + 0xa90) = 0x0;  /* 0x100b726d0 */
    goto L_100b734e8;  /* dispatch[0] */  /* 0x100b726e0 */
    _inet_pton(0x2, x21, v0_2598);  /* 0x100b726f4 */
    *(uint64_t *)(frame + 0xa70) = ((0x2530daf4 | ~ 0xa7cb5463a58f8513) < 0x1fd5cc47 ? 1 : 0);  /* 0x100b72774 */
    if (((0x2530daf4 | ~ 0xa7cb5463a58f8513) < 0x1fd5cc47 ) goto L_100b727b8;  /* 0x100b727b4 */
    goto L_100b727b8;  /* 0x100b727b4 */
    uint64_t v15_27d4 = (0xb4aaacfb | ~ 0x222f45f6) | ~ (0x222f45f6 | ~ 0xb4aaacfb) + (0xf3375 | ~ (0xb4aaacfb | ~ 0x222f45f6) | ~ (0x222f45f6 | ~ 0xb4aaacfb));  /* 0x100b727d4 */
    *(uint64_t *)(frame + 0xa60) = ((v15_27d4 + 0x1) & 0x800cb10 | (0xc290348a | ~ (v15_27d4 + 0x1)) & 0xd7d534af < 0x67c534c6 ? 1 : 0);  /* 0x100b727f4 */
    uint64_t v15_27fc = dispatch_table_101d35138[((v15_27d4 + 0x1) & 0x800cb10 | (0xc290348a | ~ (v15_27d4 + 0x1)) & 0xd7d534af < 0x67c534c6 ? 1 : 0)];  /* 0x100b727fc */
    goto *(v15_27fc);  /* unresolved indirect jump */  /* 0x100b72804 */
    *(uint64_t *)(frame + 0xa40) = ((0xfffffffb & ~ 0x81a2617f) | (0x81a2617f & ~ 0xfffffffb) >= 0xbc5ababd ? 1 : 0);  /* 0x100b72878 */
    *(uint64_t *)(frame + 0xa30) = 0x1;  /* 0x100b728bc */
    goto L_100b728d0;  /* dispatch[1] */  /* 0x100b728cc */
    *(uint64_t *)(frame + 0xa20) = (0 == 0x1 ? 1 : 0);  /* 0x100b728d8 */
    if ((0 == 0x1 ) goto L_100b72960;  /* 0x100b728e8 */
    goto L_100b728ec;  /* 0x100b728e8 */
    *(uint64_t *)(frame + 0x5c0) = 0;  /* 0x100b728f4 */
    uint64_t v15_2940 = (0x88f42774 / 0x175ea6eb) & 0xe6b21c0c ^ 0xc711b5e3 + (0x88f42774 / 0x175ea6eb) & 0xe6b21c0c ^ 0x67075cde - (0x88f42774 / 0x175ea6eb) & 0xe6b21c0c ^ 0xc711b5e3 & 0x47a114c2;  /* 0x100b72940 */
    *(uint64_t *)(frame + 0x5b0) = (v15_2940 == 0x85724633 ? 1 : 0);  /* 0x100b7294c */
    if ((v15_2940 == 0x85724633 ) goto L_100b72920;  /* 0x100b7295c */
    goto L_100b717fc;  /* 0x100b7295c */
    *(uint64_t *)(frame + 0xa10) = 0x0;  /* 0x100b729dc */
    *(uint64_t *)(frame + 0xa00) = 0x1;  /* 0x100b729e4 */
    goto *(0x8008691900b729f8);  /* unresolved indirect jump */  /* 0x100b729f4 */
    _inet_pton(0x2, r_1150, 0x1);  /* 0x100b72a04 */
    *(uint64_t *)(frame + 0x9f0) = 0x1;  /* 0x100b72a1c */
    goto *(0x8008691900b71be8);  /* unresolved indirect jump */  /* 0x100b72a54 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x3de62f2d + 0x510)) / 0x1eea0d7a == 0xd3806d95 ? 1 : 0);  /* 0x100b72a6c */
    if (((*(uint32_t *)(0x3de62f2d + 0x510)) / 0x1eea0d7a == 0xd3806d95 ) goto L_100b72a58;  /* 0x100b72a7c */
    goto L_100b72a80;  /* 0x100b72a7c */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x100b72aa4 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x100b72aa8 */
    goto *(0x8008691900b72abc);  /* unresolved indirect jump */  /* 0x100b72ab8 */
    *(uint64_t *)(frame + 0x10) = 0x0;  /* 0x100b72ac4 */
    goto L_100b72ad8;  /* dispatch[0] */  /* 0x100b72ad4 */
    uint64_t v11_2b18 = (0x7cc39492 / 0x7fa2844c) + (0xc6c88384 | ~ (0x7cc39492 / 0x7fa2844c)) + 0x1 & 0x49c7bff5 * (0x3638400a & ~ (0x7cc39492 / 0x7fa2844c) + (0xc6c88384 | ~ (0x7cc39492 / 0x7fa2844c)) + 0x1);  /* 0x100b72b18 */
    uint64_t v8_2b24 = (0x7cc39492 / 0x7fa2844c) + (0xc6c88384 | ~ (0x7cc39492 / 0x7fa2844c)) + 0x1 | 0x3638400a madd (0x7cc39492 / 0x7fa2844c) + (0xc6c88384 | ~ (0x7cc39492 / 0x7fa2844c)) + 0x1 & 0x3638400a;  /* 0x100b72b24 */
    *(uint64_t *)(frame + 0xf70) = (v8_2b24 == 0x67a1ee90 ? 1 : 0);  /* 0x100b72b38 */
    if ((v8_2b24 == 0x67a1ee90 ) goto L_100b72b4c;  /* 0x100b72b48 */
    goto L_100b72b54;  /* 0x100b72b48 */
    *(uint64_t *)(0x101c69000) = 0x1;  /* 0x100b72b50 */
    *(uint64_t *)(0x101c69000) = 0x1;  /* 0x100b72ba0 */
    *(uint64_t *)(frame + 0xf60) = 0x1;  /* 0x100b72bc4 */
    goto L_100b72b54;  /* dispatch[1] */  /* 0x100b72bd4 */
    *(uint64_t *)(frame + 0x34) = (sp - 0x1) - 0x10 - 0x10;  /* 0x100b72bd8 */
    *(uint64_t *)(frame + 0x3c) = 0x8008691900b71be8;  /* 0x100b72bd8 */
    *(uint64_t *)(frame + 0x44) = 0;  /* 0x100b72bdc */
    *(uint64_t *)(frame + 0xf40) = 0;  /* 0x100b72be0 */
    goto *(0x8008691900b71b50);  /* unresolved indirect jump */  /* 0x100b72c00 */
    *(uint64_t *)(frame + 0x0) = ((0x7db39b00 | ~ 0x3ca07ab2) & 0x7db3fbb2 != 0xadb739e3 ? 1 : 0);  /* 0x100b72c3c */
    if (((0x7db39b00 | ~ 0x3ca07ab2) & 0x7db3fbb2 != 0xadb739e3 ) goto L_100b72d14;  /* 0x100b72c5c */
    goto L_100b72c60;  /* 0x100b72c5c */
    *(uint8_t *)(0x101c49cf8) = 0x16;  /* 0x100b72c74 */
    *(uint8_t *)(0x101c49cf8 + 0x1) = 0x0;  /* 0x100b72c80 */
    *(uint8_t *)(0x101c49cf8 + 0x2) = (0x9 & ~ 0x62) | 0x62 ^ 0x6b;  /* 0x100b72ca4 */
    *(uint8_t *)(0x101c49cf8 + 0x3) = 0x26;  /* 0x100b72cbc */
    *(uint8_t *)(0x101c49cf8 + 0x4) = 0x42 | (0xbd & ~ 0x42);  /* 0x100b72cdc */
    *(uint8_t *)(0x101c49cf8 + 0x5) = 0xff & (0xde | ~ 0xde);  /* 0x100b72cfc */
    *(uint8_t *)(0x101c49cf8 + 0x6) = 0x0;  /* 0x100b72d04 */
    *(uint8_t *)(0x101c49cf8 + 0x7) = 0x44444400;  /* 0x100b72d10 */
    *(uint8_t *)(0x101c49cf8) = 0x16;  /* 0x100b72d58 */
    *(uint8_t *)(0x101c49cf8 + 0x1) = 0x0;  /* 0x100b72d64 */
    *(uint8_t *)(0x101c49cf8 + 0x2) = 0x0;  /* 0x100b72d74 */
    *(uint8_t *)(0x101c49cf8 + 0x3) = 0x26;  /* 0x100b72d8c */
    *(uint8_t *)(0x101c49cf8 + 0x4) = 0x0;  /* 0x100b72d9c */
    *(uint8_t *)(0x101c49cf8 + 0x5) = 0x0;  /* 0x100b72dac */
    *(uint8_t *)(0x101c49cf8 + 0x6) = 0x0;  /* 0x100b72db4 */
    *(uint8_t *)(0x101c49cf8 + 0x7) = 0x44444400;  /* 0x100b72dc0 */
    *(uint64_t *)(frame + 0xff0) = ((0x1094c43 / 0xac1e80a6) + 0xa1d57c1c - (0x1094c43 / 0xac1e80a6) & 0xa1d57c1c == 0xacace5a2 ? 1 : 0);  /* 0x100b72dc8 */
    uint64_t v13_2dd0 = dispatch_table_101d34d68[((0x1094c43 / 0xac1e80a6) + 0xa1d57c1c - (0x1094c43 / 0xac1e80a6) & 0xa1d57c1c == 0xacace5a2 ? 1 : 0)];  /* 0x100b72dd0 */
    goto *(v13_2dd0);  /* unresolved indirect jump */  /* 0x100b72dd8 */
    *(uint64_t *)(frame + 0x2c) = @selector(length);  /* 0x100b72de8 */
    [0 length:0x1];  /* 0x100b72dec */
    *(uint64_t *)(frame + 0xe70) = 0x0;  /* 0x100b72e58 */
    *(uint64_t *)(frame + 0xe60) = 0x0;  /* 0x100b72ebc */
    goto L_100b72ed0;  /* dispatch[0] */  /* 0x100b72ecc */
    *(uint64_t *)(frame + 0xe50) = (0 == 0x0 ? 1 : 0);  /* 0x100b72edc */
    if ((0 == 0x0 ) goto L_100b73080;  /* 0x100b72eec */
    goto L_100b72ef0;  /* 0x100b72eec */
    *(uint64_t *)(frame + 0xe30) = 0x1;  /* 0x100b72ef8 */
    *(uint64_t *)(frame + 0xe20) = 0x1;  /* 0x100b72efc */
    goto *(0x8008691900b72f10);  /* unresolved indirect jump */  /* 0x100b72f0c */
    id r_2f14 = objc_msgSend(*(uint64_t *)(0 + 0x650), v0_2598);  /* 0x100b72f14 */
    uint64_t v8_2f68 = (0x38aa020a & ~ (0xb403555e & ~ 0x10467075) + 0xd3aff5c5 + (0xb6c9d609 | ~ (0xb403555e & ~ 0x10467075))) | (0xb403555e & ~ 0x10467075) + 0xd3aff5c5 + (0xb6c9d609 | ~ (0xb403555e & ~ 0x10467075)) & 0xc755fdf5;  /* 0x100b72f68 */
    *(uint64_t *)(frame + 0xe10) = (v8_2f68 == 0xf8193462 ? 1 : 0);  /* 0x100b72f7c */
    *(uint64_t *)(frame + 0xe00) = 0;  /* 0x100b72f80 */
    goto *(0x8008691900b72f94);  /* unresolved indirect jump */  /* 0x100b72f90 */
    id r_2f9c = objc_msgSend(x20, x21);  /* 0x100b72f9c */
    *(uint64_t *)(frame + 0xdf0) = r_2f9c;  /* 0x100b72fa4 */
    goto *(dispatch_101d34ed8[r_2f9c]);  /* table 101d34ed8, 64 entries; first: 0x100b73080, 0x100b72fb8, 0x100b7302c, 0x100b7302c, 0x100b7302c, 0x100b710e8 ... */  /* 0x100b72fb4 */
    [x20 length:r_2f14];  /* 0x100b72fc0 */
    /* 0x100b72ff0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xde0) = 0x0;  /* 0x100b73014 */
    goto L_100b7302c;  /* dispatch[0] */  /* 0x100b73028 */
    *(uint64_t *)(frame + 0xdd0) = 0x1;  /* 0x100b7302c */
    goto *(0x8008691900b710e8);  /* unresolved indirect jump */  /* 0x100b7303c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100b7307c;  /* 0x100b73054 */
L_100b73058:;
    return v0_2598;  /* 0x100b73078 */
L_100b7307c:;
    ___stack_chk_fail(v0_2598, @selector(length), r_2f14);  /* 0x100b7307c */
    /* 0x100b730ac: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x450) = 0x0;  /* 0x100b730c8 */
    goto L_100b730e0;  /* dispatch[0] */  /* 0x100b730dc */
    _objc_release(x20);  /* 0x100b730e4 */
    _objc_release(x21);  /* 0x100b730ec */
    _objc_release(x20);  /* 0x100b730f4 */
    _objc_release(x21);  /* 0x100b730fc */
    *(uint64_t *)(frame + 0x440) = 0;  /* 0x100b73100 */
    goto *(0x8008691900b73040);  /* unresolved indirect jump */  /* 0x100b73110 */
    /* 0x100b73138: umull x9, w9, w10 */
    uint64_t v9_3178 = (0x8df52dfc / 0x7c3e3985) >> 0x3c | 0x91ef4964 | 0x4912b0ac madd (0x8df52dfc / 0x7c3e3985) >> 0x3c | 0x91ef4964 & 0x4912b0ac;  /* 0x100b73178 */
    *(uint64_t *)(frame + 0xec0) = (v9_3178 < 0xf70be1f ? 1 : 0);  /* 0x100b7319c */
    uint64_t v16_31ec = (0x98c465a9 & ~ 0x527643091e4d4848) | 0x6090840 ^ 0x6b4442b2 + (0xb0e931e0 & ~ (0x98c465a9 & ~ 0x527643091e4d4848) | 0x6090840 ^ 0x6b4442b2 ^ 0xb0e931e0 - 0xb0e931e0);  /* 0x100b731ec */
    *(uint64_t *)(frame + 0xeb0) = (v16_31ec > 0xa0b69940 ? 1 : 0);  /* 0x100b731f8 */
    if ((v16_31ec > 0xa0b69940 ) goto L_100b731c0;  /* 0x100b73208 */
    goto L_100b7320c;  /* 0x100b73208 */
    id r_3214 = objc_msgSend(0, x21);  /* 0x100b73214 */
    *(uint64_t *)(frame + 0xea0) = r_3214;  /* 0x100b7321c */
    goto *(dispatch_101d34e58[r_3214]);  /* table 101d34e58, 64 entries; first: 0x100b73080, 0x100b72ddc, 0x100b72e7c, 0x100b72e7c, 0x100b72ed0, 0x100b72e7c ... */  /* 0x100b7322c */
    /* 0x100b73278: umull x9, w9, w11 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x100b7329c */
    goto L_100b72a58;  /* dispatch[1] */  /* 0x100b732bc */
    *(uint64_t *)(0x0) = 0;  /* 0x100b732c0 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10) = 0;  /* 0x100b732c4 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100b732c8 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0;  /* 0x100b732c8 */
    /* 0x100b732e8: umull x8, w8, w9 */
    *(uint64_t *)(0x0) = 0;  /* 0x100b7330c */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10) = 0;  /* 0x100b73310 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100b73314 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0;  /* 0x100b73314 */
    *(uint64_t *)(frame + 0xab0) = 0x0;  /* 0x100b73318 */
    goto L_100b72670;  /* dispatch[0] */  /* 0x100b73328 */
    uint64_t t_3330 = (uint64_t)_objc_retain(0x0);  /* 0x100b73330 */
    _objc_retain(x21);  /* 0x100b73338 */
    uint64_t t_3394 = (uint64_t)_objc_retain(0x0);  /* 0x100b73394 */
    uint64_t t_339c = (uint64_t)_objc_retain(x21);  /* 0x100b7339c */
    *(uint64_t *)(frame + 0xf00) = ((0x8df40f44 | ~ 0x40fa7299120ce180 + 0x40fa7299120ce180) madd 0x51b4350f == 0xa53864ab ? 1 : 0);  /* 0x100b733a8 */
    uint64_t v8_33b0 = dispatch_table_101d34e08[((0x8df40f44 | ~ 0x40fa7299120ce180 + 0x40fa7299120ce180) madd 0x51b4350f == 0xa53864ab ? 1 : 0)];  /* 0x100b733b0 */
    goto *(v8_33b0);  /* unresolved indirect jump */  /* 0x100b733b8 */
    id r_33cc = [0x4008000000000214 class:r_2f14];  /* 0x100b733cc */
    *(uint64_t *)(frame + 0xef0) = ((0x2493c438 & ~ 0x148acb5e2 - 0x482c31c2) == 0x530fe8e8 ? 1 : 0);  /* 0x100b73428 */
    if (((0x2493c438 & ~ 0x148acb5e2 - 0x482c31c2) == 0x530fe8e8 ) goto L_100b73448;  /* 0x100b73444 */
    goto L_100b73448;  /* 0x100b73444 */
    *(uint64_t *)(frame + 0xee0) = 0x1;  /* 0x100b73448 */
    goto *(0x8008691900b73114);  /* unresolved indirect jump */  /* 0x100b73458 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x100b734d4 */
    goto L_100b7345c;  /* dispatch[0] */  /* 0x100b734e4 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100b734e8 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0;  /* 0x100b734e8 */
    uint64_t v9_354c = ((0xfaf88351 | (*(uint32_t *)(0xdb6c3bc7))) madd (0xfaf88351 & (*(uint32_t *)(0xdb6c3bc7))) + 0xf2560c78 < 0xdb3501dd ? 1 : 0);  /* 0x100b7354c */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10) = 0;  /* 0x100b73550 */
    *(uint64_t *)((sp - 0x1) - 0x10 - 0x10 - 0x10 - 0x10 - 0x10 + 0x8) = 0;  /* 0x100b73550 */
    *(uint64_t *)(frame + 0xa80) = v9_354c;  /* 0x100b73554 */
    goto *(dispatch_101d35118[v9_354c]);  /* table 101d35118, 64 entries; first: 0x100b734e8, 0x100b726e4, 0x100b727b8, 0x100b727b8, 0x100b72808, 0x100b727b8 ... */  /* 0x100b73564 */
}
