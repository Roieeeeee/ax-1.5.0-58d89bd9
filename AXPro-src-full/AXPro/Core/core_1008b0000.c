// C / non-method helpers around 0x1008b0000 (1 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1008bfbdc..0x1008ce648 (15003 insns) ----
uint64_t sub_1008bfbdc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1030];
    uint64_t r_3bb8;
    uint64_t r_3ea8;
    uint64_t r_4dd0;
    uint64_t r_50b8;
    uint64_t r_54d8;
    uint64_t r_5578;
    uint64_t r_5778;
    uint64_t r_5a70;
    uint64_t r_5b0c;
    uint64_t r_60dc;
    uint64_t r_6118;
    uint64_t r_65dc;
    uint64_t r_6c00;
    uint64_t r_7208;
    uint64_t r_752c;
    uint64_t r_7ea0;
    uint64_t r_8624;
    uint64_t r_8960;
    uint64_t r_8ef0;
    uint64_t r_90c4;
    uint64_t r_930c;
    uint64_t r_a020;
    uint64_t r_a96c;
    uint64_t r_acfc;
    uint64_t r_bce4;
    uint64_t r_c030;
    uint64_t r_c96c;
    uint64_t t_3574;
    uint64_t t_357c;
    uint64_t t_3a30;
    uint64_t t_3a38;
    uint64_t t_3bc0;
    uint64_t t_3c94;
    uint64_t t_3dc0;
    uint64_t t_3dc8;
    uint64_t t_3eb0;
    uint64_t t_3f54;
    uint64_t t_44a4;
    uint64_t t_44ac;
    uint64_t t_47e4;
    uint64_t t_4b38;
    uint64_t t_4d2c;
    uint64_t t_4d34;
    uint64_t t_4dd8;
    uint64_t t_5780;
    uint64_t t_5b14;
    uint64_t t_5cc0;
    uint64_t t_5cc8;
    uint64_t t_6120;
    uint64_t t_6510;
    uint64_t t_6518;
    uint64_t t_65e4;
    uint64_t t_6cc0;
    uint64_t t_6f74;
    uint64_t t_6f7c;
    uint64_t t_7210;
    uint64_t t_7220;
    uint64_t t_7404;
    uint64_t t_740c;
    uint64_t t_7534;
    uint64_t t_7780;
    uint64_t t_7828;
    uint64_t t_7830;
    uint64_t t_7c48;
    uint64_t t_8538;
    uint64_t t_8540;
    uint64_t t_862c;
    uint64_t t_873c;
    uint64_t t_8968;
    uint64_t t_8b08;
    uint64_t t_8fc4;
    uint64_t t_8fcc;
    uint64_t t_90cc;
    uint64_t t_9298;
    uint64_t t_92a0;
    uint64_t t_9314;
    uint64_t t_a028;
    uint64_t t_a3c0;
    uint64_t t_a484;
    uint64_t t_a48c;
    uint64_t t_ac48;
    uint64_t t_ac50;
    uint64_t t_b1a8;
    uint64_t t_b1b0;
    uint64_t t_b74c;
    uint64_t t_b754;
    uint64_t t_b8ac;
    uint64_t t_b978;
    uint64_t t_b988;
    uint64_t t_b990;
    uint64_t t_bcc4;
    uint64_t t_bccc;
    uint64_t t_c038;
    uint64_t t_c754;
    uint64_t t_c75c;
    uint64_t t_c974;
    uint64_t t_d210;
    uint64_t t_d264;
    uint64_t t_dc78;
    uint64_t t_dc80;
    uint64_t t_dd60;
    uint64_t t_ddbc;
    uint64_t t_ddc4;
    uint64_t v10_311c;
    uint64_t v10_3124;
    uint64_t v10_3b28;
    uint64_t v10_408c;
    uint64_t v10_4848;
    uint64_t v10_4b9c;
    uint64_t v10_5108;
    uint64_t v10_5378;
    uint64_t v10_6edc;
    uint64_t v10_7388;
    uint64_t v10_7590;
    uint64_t v10_8a60;
    uint64_t v10_8e00;
    uint64_t v10_a2ec;
    uint64_t v10_b5f0;
    uint64_t v10_bb60;
    uint64_t v10_c09c;
    uint64_t v10_c280;
    uint64_t v10_c498;
    uint64_t v10_cdb4;
    uint64_t v10_d068;
    uint64_t v10_d1a8;
    uint64_t v10_d32c;
    uint64_t v10_e0e4;
    uint64_t v10_e4d0;
    uint64_t v10_e4dc;
    uint64_t v10_e5dc;
    uint64_t v11_2c38;
    uint64_t v11_2dcc;
    uint64_t v11_4678;
    uint64_t v11_4cf4;
    uint64_t v11_53f0;
    uint64_t v11_5968;
    uint64_t v11_6fe4;
    uint64_t v11_758c;
    uint64_t v11_80ac;
    uint64_t v11_a6d8;
    uint64_t v11_b21c;
    uint64_t v11_cda8;
    uint64_t v11_cfb0;
    uint64_t v11_cfd0;
    uint64_t v11_d05c;
    uint64_t v11_d330;
    uint64_t v11_d33c;
    uint64_t v11_e5e4;
    uint64_t v12_7b7c;
    uint64_t v12_7b8c;
    uint64_t v12_b5e4;
    uint64_t v12_e178;
    uint64_t v12_e5e8;
    uint64_t v13_2b90;
    uint64_t v13_52f4;
    uint64_t v13_52fc;
    uint64_t v13_6024;
    uint64_t v13_8a04;
    uint64_t v13_a76c;
    uint64_t v13_a7b8;
    uint64_t v13_bef0;
    uint64_t v13_e15c;
    uint64_t v14_3744;
    uint64_t v14_3ab8;
    uint64_t v14_3b8c;
    uint64_t v14_3c6c;
    uint64_t v14_4488;
    uint64_t v14_48ac;
    uint64_t v14_4e80;
    uint64_t v14_52f0;
    uint64_t v14_555c;
    uint64_t v14_5768;
    uint64_t v14_5be4;
    uint64_t v14_5e1c;
    uint64_t v14_6768;
    uint64_t v14_69f4;
    uint64_t v14_71f0;
    uint64_t v14_74fc;
    uint64_t v14_8ad8;
    uint64_t v14_93e0;
    uint64_t v14_93e8;
    uint64_t v14_9e30;
    uint64_t v14_bbb0;
    uint64_t v14_be14;
    uint64_t v14_c938;
    uint64_t v14_ce84;
    uint64_t v14_d0bc;
    uint64_t v14_e160;
    uint64_t v15_3730;
    uint64_t v15_48a4;
    uint64_t v15_5a30;
    uint64_t v15_7954;
    uint64_t v15_8ac0;
    uint64_t v15_8ad0;
    uint64_t v15_9098;
    uint64_t v15_9264;
    uint64_t v15_a95c;
    uint64_t v15_b048;
    uint64_t v15_bba4;
    uint64_t v15_cc08;
    uint64_t v15_ce78;
    uint64_t v15_d630;
    uint64_t v15_e164;
    uint64_t v16_2f18;
    uint64_t v16_3734;
    uint64_t v16_3740;
    uint64_t v16_8ad4;
    uint64_t v16_908c;
    uint64_t v16_e168;
    uint64_t v21_d9a8;
    uint64_t v22_e4f8;
    uint64_t v23_da2c;
    uint64_t v26_801c;
    uint64_t v27_8bdc;
    uint64_t v8_3128;
    uint64_t v8_3148;
    uint64_t v8_33f4;
    uint64_t v8_3560;
    uint64_t v8_37d4;
    uint64_t v8_3854;
    uint64_t v8_4098;
    uint64_t v8_42f8;
    uint64_t v8_4520;
    uint64_t v8_4584;
    uint64_t v8_4920;
    uint64_t v8_4b20;
    uint64_t v8_4ba0;
    uint64_t v8_4c7c;
    uint64_t v8_5228;
    uint64_t v8_5294;
    uint64_t v8_6168;
    uint64_t v8_6228;
    uint64_t v8_6860;
    uint64_t v8_6944;
    uint64_t v8_6ae4;
    uint64_t v8_6dc4;
    uint64_t v8_72f0;
    uint64_t v8_7aa0;
    uint64_t v8_7af0;
    uint64_t v8_7d84;
    uint64_t v8_7dd4;
    uint64_t v8_7f0c;
    uint64_t v8_827c;
    uint64_t v8_8b84;
    uint64_t v8_8e04;
    uint64_t v8_8e44;
    uint64_t v8_9768;
    uint64_t v8_9934;
    uint64_t v8_9a64;
    uint64_t v8_9bc4;
    uint64_t v8_a2f0;
    uint64_t v8_a424;
    uint64_t v8_aaac;
    uint64_t v8_ab40;
    uint64_t v8_af68;
    uint64_t v8_b73c;
    uint64_t v8_c158;
    uint64_t v8_c1d8;
    uint64_t v8_c288;
    uint64_t v8_c400;
    uint64_t v8_c9c4;
    uint64_t v8_ccc0;
    uint64_t v8_cefc;
    uint64_t v8_d244;
    uint64_t v8_d2c8;
    uint64_t v8_d7b8;
    uint64_t v8_dabc;
    uint64_t v8_db0c;
    uint64_t v8_db7c;
    uint64_t v8_dbfc;
    uint64_t v8_dc54;
    uint64_t v8_dd20;
    uint64_t v8_ddd8;
    uint64_t v8_de4c;
    uint64_t v8_de84;
    uint64_t v8_de94;
    uint64_t v8_df80;
    uint64_t v8_e034;
    uint64_t v8_e0a4;
    uint64_t v8_e0f0;
    uint64_t v8_e26c;
    uint64_t v8_e2d0;
    uint64_t v8_e4e0;
    uint64_t v8_e550;
    uint64_t v8_e598;
    uint64_t v8_e5e0;
    uint64_t v8_e60c;
    uint64_t v8_e63c;
    uint64_t v9_3118;
    uint64_t v9_35cc;
    uint64_t v9_42ec;
    uint64_t v9_4fb8;
    uint64_t v9_5918;
    uint64_t v9_63bc;
    uint64_t v9_6fc8;
    uint64_t v9_6ff0;
    uint64_t v9_70c0;
    uint64_t v9_7594;
    uint64_t v9_8e1c;
    uint64_t v9_a584;
    uint64_t v9_aaa8;
    uint64_t v9_b220;
    uint64_t v9_be78;
    uint64_t v9_d100;
    uint64_t v9_d248;
    uint64_t v9_d2cc;
    uint64_t v9_d340;
    uint64_t v9_db78;
    uint64_t v9_dc00;
    uint64_t v9_dc20;
    uint64_t v9_dd14;
    uint64_t v9_de80;
    uint64_t v9_de90;
    uint64_t v9_df84;
    uint64_t v9_e2c4;
    uint64_t v9_e4cc;
    uint64_t v9_e544;
L_1008bfbdc:;
    *(uint64_t *)(frame + 0x50) = a3;  /* 0x1008bfc08 */
    *(uint64_t *)(frame + 0x88) = a2;  /* 0x1008bfc0c */
    *(uint64_t *)(frame + 0x3c20) = 0x101c37ea8;  /* 0x1008bfc24 */
    *(uint64_t *)(frame + 0xc1c) = ((0x93d379f4 / 0x200490fb) & 0x5675d600 + 0x280c301b | 0x8745713d > 0x1b635852 ? 1 : 0);  /* 0x1008bfc70 */
    *(uint64_t *)(frame + 0x3c10) = 0x101c37eb8;  /* 0x1008bfc80 */
    *(uint64_t *)(frame + 0x3c00) = 0x101a2a2e0;  /* 0x1008bfc8c */
    *(uint64_t *)(frame + 0xbfc) = 0x208fe;  /* 0x1008bfc9c */
    *(uint64_t *)(frame + 0x3bf0) = 0x101c37ec8;  /* 0x1008bfca8 */
    *(uint64_t *)(frame + 0x3be0) = 0x101c37ed8;  /* 0x1008bfcb4 */
    *(uint64_t *)(frame + 0x3bd0) = 0x101a2a2e0;  /* 0x1008bfcb8 */
    *(uint64_t *)(frame + 0xbcc) = 0x20901;  /* 0x1008bfcc0 */
    *(uint64_t *)(frame + 0x3bc0) = 0x101c37ee8;  /* 0x1008bfccc */
    *(uint64_t *)(frame + 0x3bb0) = 0x101c37ef8;  /* 0x1008bfcd8 */
    *(uint64_t *)(frame + 0x3ba0) = 0x101a2a2e0;  /* 0x1008bfcdc */
    *(uint64_t *)(frame + 0xb9c) = 0x20905;  /* 0x1008bfce4 */
    *(uint64_t *)(frame + 0x3b90) = 0x101a2a2e0;  /* 0x1008bfce8 */
    *(uint64_t *)(frame + 0xb8c) = 0x20906;  /* 0x1008bfcf0 */
    *(uint64_t *)(frame + 0x3b80) = 0x101c37f08;  /* 0x1008bfcfc */
    *(uint64_t *)(frame + 0x3b70) = 0x101c37f18;  /* 0x1008bfd08 */
    *(uint64_t *)(frame + 0x3b60) = 0x101a2a2e0;  /* 0x1008bfd0c */
    *(uint64_t *)(frame + 0x3b5c) = 0x2090a;  /* 0x1008bfd14 */
    *(uint64_t *)(frame + 0x3b50) = 0x101c37f28;  /* 0x1008bfd20 */
    *(uint64_t *)(frame + 0x3b40) = 0x101a2a2e0;  /* 0x1008bfd24 */
    *(uint64_t *)(frame + 0x3b3c) = 0x2090c;  /* 0x1008bfd2c */
    *(uint64_t *)(frame + 0x3b30) = 0x101c37f38;  /* 0x1008bfd38 */
    *(uint64_t *)(frame + 0x3b20) = 0x101c37f48;  /* 0x1008bfd44 */
    *(uint64_t *)(frame + 0x3b10) = 0x101a2a2e0;  /* 0x1008bfd48 */
    *(uint64_t *)(frame + 0x3b0c) = 0x20c12;  /* 0x1008bfd50 */
    *(uint64_t *)(frame + 0x3b00) = 0x101a2a2e0;  /* 0x1008bfd54 */
    *(uint64_t *)(frame + 0x3afc) = 0x20910;  /* 0x1008bfd5c */
    *(uint64_t *)(frame + 0x3af0) = 0x101c37f58;  /* 0x1008bfd68 */
    *(uint64_t *)(frame + 0x3ae0) = 0x101c37f68;  /* 0x1008bfd74 */
    *(uint64_t *)(frame + 0x3ad0) = 0x101a2a2e0;  /* 0x1008bfd78 */
    *(uint64_t *)(frame + 0x3acc) = 0x20c0f;  /* 0x1008bfd80 */
    *(uint64_t *)(frame + 0x3ac0) = 0x101c37f78;  /* 0x1008bfd8c */
    *(uint64_t *)(frame + 0x3ab0) = 0x101c37f88;  /* 0x1008bfd98 */
    *(uint64_t *)(frame + 0x3aa0) = 0x101c37f98;  /* 0x1008bfda4 */
    *(uint64_t *)(frame + 0x3a90) = 0x101c37fa8;  /* 0x1008bfdb0 */
    *(uint64_t *)(frame + 0x3a80) = 0x101a2a2e0;  /* 0x1008bfdb4 */
    *(uint64_t *)(frame + 0x3a7c) = 0x20919;  /* 0x1008bfdbc */
    *(uint64_t *)(frame + 0x3a70) = 0x101c37fb8;  /* 0x1008bfdc8 */
    *(uint64_t *)(frame + 0x3a60) = 0x101c37fc8;  /* 0x1008bfdd4 */
    *(uint64_t *)(frame + 0x3a50) = 0x101a2a2e0;  /* 0x1008bfdd8 */
    *(uint64_t *)(frame + 0x3a4c) = 0x2091c;  /* 0x1008bfde0 */
    *(uint64_t *)(frame + 0x3a40) = 0x101c37fd8;  /* 0x1008bfdec */
    *(uint64_t *)(frame + 0x3a30) = 0x101c37fe8;  /* 0x1008bfdf8 */
    *(uint64_t *)(frame + 0x3a20) = 0x101c37ff8;  /* 0x1008bfe04 */
    *(uint64_t *)(frame + 0x3a10) = 0x101c38008;  /* 0x1008bfe10 */
    *(uint64_t *)(frame + 0x3a00) = 0x101c38018;  /* 0x1008bfe1c */
    *(uint64_t *)(frame + 0x39f0) = 0x101a2a2e0;  /* 0x1008bfe20 */
    *(uint64_t *)(frame + 0x39ec) = 0x20922;  /* 0x1008bfe28 */
    *(uint64_t *)(frame + 0x39e0) = 0x101a2a2e0;  /* 0x1008bfe2c */
    *(uint64_t *)(frame + 0x39dc) = 0x20927;  /* 0x1008bfe34 */
    *(uint64_t *)(frame + 0x39d0) = 0x101a2a2e0;  /* 0x1008bfe38 */
    *(uint64_t *)(frame + 0x39cc) = 0x20924;  /* 0x1008bfe40 */
    *(uint64_t *)(frame + 0x39c0) = 0x101c38028;  /* 0x1008bfe4c */
    *(uint64_t *)(frame + 0x39b0) = 0x101c38038;  /* 0x1008bfe58 */
    *(uint64_t *)(frame + 0x39a0) = 0x101a2a2e0;  /* 0x1008bfe5c */
    *(uint64_t *)(frame + 0x399c) = 0x20927;  /* 0x1008bfe68 */
    *(uint64_t *)(frame + 0x3990) = 0x101c38048;  /* 0x1008bfe6c */
    *(uint64_t *)(frame + 0x3980) = 0x101c38058;  /* 0x1008bfe78 */
    *(uint64_t *)(frame + 0x3970) = 0x101a2a2e0;  /* 0x1008bfe7c */
    *(uint64_t *)(frame + 0x396c) = 0x2092a;  /* 0x1008bfe84 */
    *(uint64_t *)(frame + 0x3960) = 0x101c38068;  /* 0x1008bfe98 */
    *(uint64_t *)(frame + 0x3950) = 0x101c38078;  /* 0x1008bfe9c */
    *(uint64_t *)(frame + 0x3940) = 0x101a2a2e0;  /* 0x1008bfea0 */
    *(uint64_t *)(frame + 0x393c) = 0x2092d;  /* 0x1008bfeb0 */
    *(uint64_t *)(frame + 0x3930) = 0x101c38088;  /* 0x1008bfeb4 */
    *(uint64_t *)(frame + 0x3920) = 0x101c38098;  /* 0x1008bfec0 */
    *(uint64_t *)(frame + 0x3910) = 0x101a2a2e0;  /* 0x1008bfec4 */
    *(uint64_t *)(frame + 0x390c) = 0x20931;  /* 0x1008bfecc */
    *(uint64_t *)(frame + 0x3900) = 0x101c380a8;  /* 0x1008bfee0 */
    *(uint64_t *)(frame + 0x38f0) = 0x101c380b8;  /* 0x1008bfee4 */
    *(uint64_t *)(frame + 0x38e0) = 0x101a2a2e0;  /* 0x1008bfee8 */
    *(uint64_t *)(frame + 0x38dc) = 0x20934;  /* 0x1008bfef8 */
    *(uint64_t *)(frame + 0x38d0) = 0x101c380c8;  /* 0x1008bfefc */
    *(uint64_t *)(frame + 0x38c0) = 0x101c380d8;  /* 0x1008bff10 */
    *(uint64_t *)(frame + 0x38b0) = 0x101c380e8;  /* 0x1008bff14 */
    *(uint64_t *)(frame + 0x38a0) = 0x101c380f8;  /* 0x1008bff20 */
    *(uint64_t *)(frame + 0x3890) = 0x101a2a2e0;  /* 0x1008bff24 */
    *(uint64_t *)(frame + 0x388c) = 0x2093a;  /* 0x1008bff2c */
    *(uint64_t *)(frame + 0x3880) = 0x101c38108;  /* 0x1008bff40 */
    *(uint64_t *)(frame + 0x3870) = 0x101c38118;  /* 0x1008bff44 */
    *(uint64_t *)(frame + 0x3860) = 0x101a2a2e0;  /* 0x1008bff48 */
    *(uint64_t *)(frame + 0x385c) = 0x2093d;  /* 0x1008bff58 */
    *(uint64_t *)(frame + 0x3850) = 0x101c38128;  /* 0x1008bff5c */
    *(uint64_t *)(frame + 0x3840) = 0x101c38138;  /* 0x1008bff70 */
    *(uint64_t *)(frame + 0x3830) = 0x101c38148;  /* 0x1008bff74 */
    *(uint64_t *)(frame + 0x3820) = 0x101c38158;  /* 0x1008bff80 */
    *(uint64_t *)(frame + 0x3810) = 0x101a2a2e0;  /* 0x1008bff84 */
    *(uint64_t *)(frame + 0x380c) = 0x20943;  /* 0x1008bff8c */
    *(uint64_t *)(frame + 0x3800) = 0x101c38168;  /* 0x1008bffa0 */
    *(uint64_t *)(frame + 0x37f0) = 0x101c38178;  /* 0x1008bffa4 */
    *(uint64_t *)(frame + 0x37e0) = 0x101a2a2e0;  /* 0x1008bffa8 */
    *(uint64_t *)(frame + 0x37dc) = 0x20946;  /* 0x1008bffb8 */
    *(uint64_t *)(frame + 0x37d0) = 0x101c38188;  /* 0x1008bffbc */
    *(uint64_t *)(frame + 0x37c0) = 0x101a2a2e0;  /* 0x1008bffc0 */
    *(uint64_t *)(frame + 0x37bc) = 0x20948;  /* 0x1008bffd0 */
    *(uint64_t *)(frame + 0x37b0) = 0x101c38198;  /* 0x1008bffd4 */
    *(uint64_t *)(frame + 0x37a0) = 0x101c381a8;  /* 0x1008bffe0 */
    *(uint64_t *)(frame + 0x3790) = 0x101a2a2e0;  /* 0x1008bffe4 */
    *(uint64_t *)(frame + 0x378c) = 0x2094c;  /* 0x1008bffec */
    *(uint64_t *)(frame + 0x3780) = 0x101c381b8;  /* 0x1008c0000 */
    *(uint64_t *)(frame + 0x3770) = 0x101c381c8;  /* 0x1008c0004 */
    *(uint64_t *)(frame + 0x3760) = 0x101c381d8;  /* 0x1008c0018 */
    *(uint64_t *)(frame + 0x3750) = 0x101c381e8;  /* 0x1008c001c */
    *(uint64_t *)(frame + 0x3740) = 0x101a2a2e0;  /* 0x1008c0020 */
    *(uint64_t *)(frame + 0x373c) = 0x20952;  /* 0x1008c0028 */
    *(uint64_t *)(frame + 0x3730) = 0x101a2a2e0;  /* 0x1008c002c */
    *(uint64_t *)(frame + 0x372c) = 0x20953;  /* 0x1008c0034 */
    *(uint64_t *)(frame + 0x3720) = 0x101c381f8;  /* 0x1008c0048 */
    *(uint64_t *)(frame + 0x3710) = 0x101c38208;  /* 0x1008c004c */
    *(uint64_t *)(frame + 0x3700) = 0x101c38218;  /* 0x1008c0060 */
    *(uint64_t *)(frame + 0x36f0) = 0x101c38228;  /* 0x1008c0064 */
    *(uint64_t *)(frame + 0x36e0) = 0x101c38238;  /* 0x1008c0070 */
    *(uint64_t *)(frame + 0x36d0) = 0x101a2a2e0;  /* 0x1008c0074 */
    *(uint64_t *)(frame + 0x36cc) = 0x20959;  /* 0x1008c007c */
    *(uint64_t *)(frame + 0x36c0) = 0x101a2a2e0;  /* 0x1008c0080 */
    *(uint64_t *)(frame + 0x36bc) = 0x2098f;  /* 0x1008c0090 */
    *(uint64_t *)(frame + 0x36b0) = 0x101c38248;  /* 0x1008c0094 */
    *(uint64_t *)(frame + 0x36a0) = 0x101c38258;  /* 0x1008c00a0 */
    *(uint64_t *)(frame + 0x3690) = 0x101a2a2e0;  /* 0x1008c00a4 */
    *(uint64_t *)(frame + 0x368c) = 0x2095d;  /* 0x1008c00ac */
    *(uint64_t *)(frame + 0x3680) = 0x101c38268;  /* 0x1008c00c0 */
    *(uint64_t *)(frame + 0x3670) = 0x101c38278;  /* 0x1008c00c4 */
    *(uint64_t *)(frame + 0x3660) = 0x101a2a2e0;  /* 0x1008c00c8 */
    *(uint64_t *)(frame + 0x365c) = 0x20961;  /* 0x1008c00d8 */
    *(uint64_t *)(frame + 0x3650) = 0x101c38288;  /* 0x1008c00dc */
    *(uint64_t *)(frame + 0x3640) = 0x101c38298;  /* 0x1008c00f0 */
    *(uint64_t *)(frame + 0x3630) = 0x101c382a8;  /* 0x1008c00f4 */
    *(uint64_t *)(frame + 0x3620) = 0x101c382b8;  /* 0x1008c0100 */
    *(uint64_t *)(frame + 0x3610) = 0x101a2a2e0;  /* 0x1008c0104 */
    *(uint64_t *)(frame + 0x360c) = 0x20967;  /* 0x1008c010c */
    *(uint64_t *)(frame + 0x3600) = 0x101c382c8;  /* 0x1008c0120 */
    *(uint64_t *)(frame + 0x35f0) = 0x101c382d8;  /* 0x1008c0124 */
    *(uint64_t *)(frame + 0x35e0) = 0x101a2a2e0;  /* 0x1008c0128 */
    *(uint64_t *)(frame + 0x35dc) = 0x2096a;  /* 0x1008c0138 */
    *(uint64_t *)(frame + 0x35d0) = 0x101c382e8;  /* 0x1008c013c */
    *(uint64_t *)(frame + 0x35c0) = 0x101c382f8;  /* 0x1008c0150 */
    *(uint64_t *)(frame + 0x35b0) = 0x101c38308;  /* 0x1008c0154 */
    *(uint64_t *)(frame + 0x35a0) = 0x101c38318;  /* 0x1008c0168 */
    *(uint64_t *)(frame + 0x3590) = 0x101c38328;  /* 0x1008c016c */
    *(uint64_t *)(frame + 0x3580) = 0x101a2a2e0;  /* 0x1008c0170 */
    *(uint64_t *)(frame + 0x357c) = 0x20970;  /* 0x1008c0180 */
    *(uint64_t *)(frame + 0x3570) = 0x101c38338;  /* 0x1008c0184 */
    *(uint64_t *)(frame + 0x3560) = 0x101c38348;  /* 0x1008c0198 */
    *(uint64_t *)(frame + 0x3550) = 0x101c38358;  /* 0x1008c019c */
    *(uint64_t *)(frame + 0x3540) = 0x101c38368;  /* 0x1008c01a8 */
    *(uint64_t *)(frame + 0x3530) = 0x101a2a2e0;  /* 0x1008c01ac */
    *(uint64_t *)(frame + 0x352c) = 0x20976;  /* 0x1008c01b4 */
    *(uint64_t *)(frame + 0x3520) = 0x101c38378;  /* 0x1008c01c8 */
    *(uint64_t *)(frame + 0x3510) = 0x101c38388;  /* 0x1008c01cc */
    *(uint64_t *)(frame + 0x3500) = 0x101a2a2e0;  /* 0x1008c01d0 */
    *(uint64_t *)(frame + 0x34fc) = 0x2097a;  /* 0x1008c01e0 */
    *(uint64_t *)(frame + 0x34f0) = 0x101c38398;  /* 0x1008c01e4 */
    *(uint64_t *)(frame + 0x34e0) = 0x101c383a8;  /* 0x1008c01f0 */
    *(uint64_t *)(frame + 0x34d0) = 0x101a2a2e0;  /* 0x1008c01f4 */
    *(uint64_t *)(frame + 0x34cc) = 0x2097d;  /* 0x1008c01fc */
    *(uint64_t *)(frame + 0x34c0) = 0x101c383b8;  /* 0x1008c0210 */
    *(uint64_t *)(frame + 0x34b0) = 0x101c383c8;  /* 0x1008c0214 */
    *(uint64_t *)(frame + 0x34a0) = 0x101a2a2e0;  /* 0x1008c0218 */
    *(uint64_t *)(frame + 0x349c) = 0x20986;  /* 0x1008c0228 */
    *(uint64_t *)(frame + 0x3490) = 0x101c383d8;  /* 0x1008c022c */
    *(uint64_t *)(frame + 0x3480) = 0x101c383e8;  /* 0x1008c0238 */
    *(uint64_t *)(frame + 0x3470) = 0x101a2a2e0;  /* 0x1008c023c */
    *(uint64_t *)(frame + 0x346c) = 0x20983;  /* 0x1008c0244 */
    *(uint64_t *)(frame + 0x3460) = 0x101c383f8;  /* 0x1008c0258 */
    *(uint64_t *)(frame + 0x3450) = 0x101c38408;  /* 0x1008c025c */
    *(uint64_t *)(frame + 0x3440) = 0x101a2a2e0;  /* 0x1008c0260 */
    *(uint64_t *)(frame + 0x343c) = 0x20986;  /* 0x1008c0264 */
    *(uint64_t *)(frame + 0x3430) = 0x101c38418;  /* 0x1008c0270 */
    *(uint64_t *)(frame + 0x3420) = 0x101c38428;  /* 0x1008c027c */
    *(uint64_t *)(frame + 0x3410) = 0x101a2a2e0;  /* 0x1008c0280 */
    *(uint64_t *)(frame + 0x340c) = 0x2098f;  /* 0x1008c0284 */
    *(uint64_t *)(frame + 0x3400) = 0x101c38438;  /* 0x1008c0290 */
    *(uint64_t *)(frame + 0x33f0) = 0x101c38448;  /* 0x1008c029c */
    *(uint64_t *)(frame + 0x33e0) = 0x101a2a2e0;  /* 0x1008c02a0 */
    *(uint64_t *)(frame + 0x33dc) = 0x2098c;  /* 0x1008c02a8 */
    *(uint64_t *)(frame + 0x33d0) = 0x101c38458;  /* 0x1008c02b4 */
    *(uint64_t *)(frame + 0x33c0) = 0x101c38468;  /* 0x1008c02c0 */
    *(uint64_t *)(frame + 0x33b0) = 0x101a2a2e0;  /* 0x1008c02c4 */
    *(uint64_t *)(frame + 0x33ac) = 0x20992;  /* 0x1008c02cc */
    *(uint64_t *)(frame + 0x33a0) = 0x101c38478;  /* 0x1008c02d8 */
    *(uint64_t *)(frame + 0x3390) = 0x101c38488;  /* 0x1008c02e4 */
    *(uint64_t *)(frame + 0x3380) = 0x101a2a2e0;  /* 0x1008c02e8 */
    *(uint64_t *)(frame + 0x337c) = 0x20992;  /* 0x1008c02ec */
    *(uint64_t *)(frame + 0x3370) = 0x101c38498;  /* 0x1008c0300 */
    *(uint64_t *)(frame + 0x3360) = 0x101c384a8;  /* 0x1008c0304 */
    *(uint64_t *)(frame + 0x3350) = 0x101c384b8;  /* 0x1008c0318 */
    *(uint64_t *)(frame + 0x3340) = 0x101c384c8;  /* 0x1008c031c */
    *(uint64_t *)(frame + 0x3330) = 0x101a2a2e0;  /* 0x1008c0320 */
    *(uint64_t *)(frame + 0x332c) = 0x20998;  /* 0x1008c0330 */
    *(uint64_t *)(frame + 0x3320) = 0x101c384d8;  /* 0x1008c0334 */
    *(uint64_t *)(frame + 0x3310) = 0x101c384e8;  /* 0x1008c0348 */
    *(uint64_t *)(frame + 0x3300) = 0x101c384f8;  /* 0x1008c034c */
    *(uint64_t *)(frame + 0x32f0) = 0x101a2a2e0;  /* 0x1008c0350 */
    *(uint64_t *)(frame + 0x32ec) = 0x2099d;  /* 0x1008c0358 */
    *(uint64_t *)(frame + 0x32e0) = 0x101a2a2e0;  /* 0x1008c035c */
    *(uint64_t *)(frame + 0x32dc) = 0x2099e;  /* 0x1008c0364 */
    *(uint64_t *)(frame + 0x32d0) = 0x101c38508;  /* 0x1008c0370 */
    *(uint64_t *)(frame + 0x32c0) = 0x101a2a2e0;  /* 0x1008c0374 */
    *(uint64_t *)(frame + 0x32bc) = 0x209a0;  /* 0x1008c037c */
    *(uint64_t *)(frame + 0x32b0) = 0x101c38518;  /* 0x1008c0390 */
    *(uint64_t *)(frame + 0x32a0) = 0x101c38528;  /* 0x1008c0394 */
    *(uint64_t *)(frame + 0x3290) = 0x101c38538;  /* 0x1008c03a8 */
    *(uint64_t *)(frame + 0x3280) = 0x101c38548;  /* 0x1008c03ac */
    *(uint64_t *)(frame + 0x3270) = 0x101a2a2e0;  /* 0x1008c03b0 */
    *(uint64_t *)(frame + 0x326c) = 0x209a6;  /* 0x1008c03c0 */
    *(uint64_t *)(frame + 0x3260) = 0x101c38558;  /* 0x1008c03c4 */
    *(uint64_t *)(frame + 0x3250) = 0x101c38568;  /* 0x1008c03d8 */
    *(uint64_t *)(frame + 0x3240) = 0x101c38578;  /* 0x1008c03dc */
    *(uint64_t *)(frame + 0x3230) = 0x101c38588;  /* 0x1008c03e8 */
    *(uint64_t *)(frame + 0x3220) = 0x101a2a2e0;  /* 0x1008c03ec */
    *(uint64_t *)(frame + 0x321c) = 0x209ac;  /* 0x1008c03f4 */
    *(uint64_t *)(frame + 0x3210) = 0x101c38598;  /* 0x1008c0408 */
    *(uint64_t *)(frame + 0x3200) = 0x101c385a8;  /* 0x1008c040c */
    *(uint64_t *)(frame + 0x31f0) = 0x101a2a2e0;  /* 0x1008c0410 */
    *(uint64_t *)(frame + 0x31ec) = 0x209b0;  /* 0x1008c0420 */
    *(uint64_t *)(frame + 0x31e0) = 0x101c385b8;  /* 0x1008c0424 */
    *(uint64_t *)(frame + 0x31d0) = 0x101c385c8;  /* 0x1008c0430 */
    *(uint64_t *)(frame + 0x31c0) = 0x101a2a2e0;  /* 0x1008c0434 */
    *(uint64_t *)(frame + 0x31bc) = 0x209b3;  /* 0x1008c043c */
    *(uint64_t *)(frame + 0x31b0) = 0x101c385d8;  /* 0x1008c0450 */
    *(uint64_t *)(frame + 0x31a0) = 0x101c385e8;  /* 0x1008c0454 */
    *(uint64_t *)(frame + 0x3190) = 0x101c385f8;  /* 0x1008c0468 */
    *(uint64_t *)(frame + 0x3180) = 0x101c38608;  /* 0x1008c046c */
    *(uint64_t *)(frame + 0x3170) = 0x101c38618;  /* 0x1008c0480 */
    *(uint64_t *)(frame + 0x3160) = 0x101c38628;  /* 0x1008c0484 */
    *(uint64_t *)(frame + 0x3150) = 0x101c38638;  /* 0x1008c0490 */
    *(uint64_t *)(frame + 0x3140) = 0x101a2a2e0;  /* 0x1008c0494 */
    *(uint64_t *)(frame + 0x313c) = 0x209bc;  /* 0x1008c049c */
    *(uint64_t *)(frame + 0x3130) = 0x101c38648;  /* 0x1008c04b0 */
    *(uint64_t *)(frame + 0x3120) = 0x101c38658;  /* 0x1008c04b4 */
    *(uint64_t *)(frame + 0x3110) = 0x101a2a2e0;  /* 0x1008c04b8 */
    *(uint64_t *)(frame + 0x310c) = 0x209bf;  /* 0x1008c04c0 */
    *(uint64_t *)(frame + 0x3100) = 0x101a2a2e0;  /* 0x1008c04c4 */
    *(uint64_t *)(frame + 0x30fc) = 0x20c02;  /* 0x1008c04cc */
    *(uint64_t *)(frame + 0x30f0) = 0x101c38668;  /* 0x1008c04e0 */
    *(uint64_t *)(frame + 0x30e0) = 0x101c38678;  /* 0x1008c04e4 */
    *(uint64_t *)(frame + 0x30d0) = 0x101a2a2e0;  /* 0x1008c04e8 */
    *(uint64_t *)(frame + 0x30cc) = 0x209c4;  /* 0x1008c04f8 */
    *(uint64_t *)(frame + 0x30c0) = 0x101c38688;  /* 0x1008c04fc */
    *(uint64_t *)(frame + 0x30b0) = 0x101c38698;  /* 0x1008c0508 */
    *(uint64_t *)(frame + 0x30a0) = 0x101a2a2e0;  /* 0x1008c050c */
    *(uint64_t *)(frame + 0x309c) = 0x209c7;  /* 0x1008c0514 */
    *(uint64_t *)(frame + 0x3090) = 0x101c386a8;  /* 0x1008c0558 */
    *(uint64_t *)(frame + 0x285c) = 0x20a56;  /* 0x1008c0568 */
    *(uint64_t *)(frame + 0x2830) = 0x101a2a2e0;  /* 0x1008c056c */
    *(uint64_t *)(frame + 0x2850) = 0x101c38bd8;  /* 0x1008c0578 */
    *(uint64_t *)(frame + 0x2840) = 0x101c38be8;  /* 0x1008c0584 */
    *(uint64_t *)(frame + 0x2870) = 0x101c38bc8;  /* 0x1008c0598 */
    *(uint64_t *)(frame + 0x2860) = 0x101a2a2e0;  /* 0x1008c059c */
    *(uint64_t *)(frame + 0x3080) = 0x101c386b8;  /* 0x1008c05a0 */
    *(uint64_t *)(frame + 0x288c) = 0x20a52;  /* 0x1008c05a8 */
    *(uint64_t *)(frame + 0x2880) = 0x101c38bb8;  /* 0x1008c05b4 */
    *(uint64_t *)(frame + 0x3070) = 0x101c386c8;  /* 0x1008c05b8 */
    *(uint64_t *)(frame + 0x28d0) = 0x101c38b78;  /* 0x1008c05bc */
    *(uint64_t *)(frame + 0x28a0) = 0x101c38ba8;  /* 0x1008c05c8 */
    *(uint64_t *)(frame + 0x2890) = 0x101a2a2e0;  /* 0x1008c05cc */
    *(uint64_t *)(frame + 0x28c0) = 0x101c38b88;  /* 0x1008c05d8 */
    *(uint64_t *)(frame + 0x28b0) = 0x101c38b98;  /* 0x1008c05e4 */
    *(uint64_t *)(frame + 0x28f0) = 0x101c38b68;  /* 0x1008c05f0 */
    *(uint64_t *)(frame + 0x28e0) = 0x101a2a2e0;  /* 0x1008c05f4 */
    *(uint64_t *)(frame + 0x28dc) = 0x20a4c;  /* 0x1008c05fc */
    *(uint64_t *)(frame + 0x3060) = 0x101a2a2e0;  /* 0x1008c0600 */
    *(uint64_t *)(frame + 0x290c) = 0x20a49;  /* 0x1008c0608 */
    *(uint64_t *)(frame + 0x2900) = 0x101c38b58;  /* 0x1008c0614 */
    *(uint64_t *)(frame + 0x29e0) = 0x101c38aa8;  /* 0x1008c0618 */
    *(uint64_t *)(frame + 0x2930) = 0x101c38b38;  /* 0x1008c061c */
    *(uint64_t *)(frame + 0x2920) = 0x101c38b48;  /* 0x1008c0628 */
    *(uint64_t *)(frame + 0x2910) = 0x101a2a2e0;  /* 0x1008c062c */
    *(uint64_t *)(frame + 0x29b0) = 0x101c38ac8;  /* 0x1008c0638 */
    *(uint64_t *)(frame + 0x2940) = 0x101a2a2e0;  /* 0x1008c063c */
    *(uint64_t *)(frame + 0x293c) = 0x20a46;  /* 0x1008c0644 */
    *(uint64_t *)(frame + 0x2960) = 0x101c38b18;  /* 0x1008c0650 */
    *(uint64_t *)(frame + 0x2950) = 0x101c38b28;  /* 0x1008c065c */
    *(uint64_t *)(frame + 0x2980) = 0x101c38af8;  /* 0x1008c0668 */
    *(uint64_t *)(frame + 0x2970) = 0x101c38b08;  /* 0x1008c0674 */
    *(uint64_t *)(frame + 0x29a0) = 0x101c38ad8;  /* 0x1008c0680 */
    *(uint64_t *)(frame + 0x2990) = 0x101c38ae8;  /* 0x1008c068c */
    *(uint64_t *)(frame + 0x29d0) = 0x101c38ab8;  /* 0x1008c0698 */
    *(uint64_t *)(frame + 0x29c0) = 0x101a2a2e0;  /* 0x1008c069c */
    *(uint64_t *)(frame + 0x29bc) = 0x20a3d;  /* 0x1008c06a4 */
    *(uint64_t *)(frame + 0x2a1c) = 0x20a36;  /* 0x1008c06b0 */
    *(uint64_t *)(frame + 0x29f0) = 0x101a2a2e0;  /* 0x1008c06b4 */
    *(uint64_t *)(frame + 0x29ec) = 0x20a3a;  /* 0x1008c06bc */
    *(uint64_t *)(frame + 0x2a10) = 0x101c38a88;  /* 0x1008c06c8 */
    *(uint64_t *)(frame + 0x2a00) = 0x101c38a98;  /* 0x1008c06d4 */
    *(uint64_t *)(frame + 0x2a5c) = 0x20a32;  /* 0x1008c06dc */
    *(uint64_t *)(frame + 0x2a30) = 0x101c38a78;  /* 0x1008c06e8 */
    *(uint64_t *)(frame + 0x2a20) = 0x101a2a2e0;  /* 0x1008c06ec */
    *(uint64_t *)(frame + 0x2a50) = 0x101c38a58;  /* 0x1008c06f8 */
    *(uint64_t *)(frame + 0x2a40) = 0x101c38a68;  /* 0x1008c0704 */
    *(uint64_t *)(frame + 0x2a70) = 0x101c38a48;  /* 0x1008c0718 */
    *(uint64_t *)(frame + 0x2a60) = 0x101a2a2e0;  /* 0x1008c071c */
    *(uint64_t *)(frame + 0x2a90) = 0x101c38a28;  /* 0x1008c0728 */
    *(uint64_t *)(frame + 0x2a80) = 0x101c38a38;  /* 0x1008c0734 */
    *(uint64_t *)(frame + 0x2ab0) = 0x101c38a08;  /* 0x1008c0740 */
    *(uint64_t *)(frame + 0x2aa0) = 0x101c38a18;  /* 0x1008c074c */
    *(uint64_t *)(frame + 0x305c) = 0x209cb;  /* 0x1008c0750 */
    *(uint64_t *)(frame + 0x2acc) = 0x20a29;  /* 0x1008c0758 */
    *(uint64_t *)(frame + 0x2ac0) = 0x101c389f8;  /* 0x1008c0764 */
    *(uint64_t *)(frame + 0x2b40) = 0x101c38998;  /* 0x1008c0768 */
    *(uint64_t *)(frame + 0x2af0) = 0x101c389d8;  /* 0x1008c076c */
    *(uint64_t *)(frame + 0x2ae0) = 0x101c389e8;  /* 0x1008c0778 */
    *(uint64_t *)(frame + 0x2ad0) = 0x101a2a2e0;  /* 0x1008c077c */
    *(uint64_t *)(frame + 0x2b30) = 0x101c389a8;  /* 0x1008c0788 */
    *(uint64_t *)(frame + 0x2b00) = 0x101a2a2e0;  /* 0x1008c078c */
    *(uint64_t *)(frame + 0x2afc) = 0x20a26;  /* 0x1008c0794 */
    *(uint64_t *)(frame + 0x2b20) = 0x101c389b8;  /* 0x1008c07a0 */
    *(uint64_t *)(frame + 0x2b10) = 0x101c389c8;  /* 0x1008c07ac */
    *(uint64_t *)(frame + 0x3050) = 0x101a2a2e0;  /* 0x1008c07b0 */
    *(uint64_t *)(frame + 0x2b7c) = 0x20a1d;  /* 0x1008c07b8 */
    *(uint64_t *)(frame + 0x2b50) = 0x101a2a2e0;  /* 0x1008c07bc */
    *(uint64_t *)(frame + 0x2b4c) = 0x20a20;  /* 0x1008c07c4 */
    *(uint64_t *)(frame + 0x2b70) = 0x101c38978;  /* 0x1008c07d0 */
    *(uint64_t *)(frame + 0x2b60) = 0x101c38988;  /* 0x1008c07dc */
    *(uint64_t *)(frame + 0x2be0) = 0x101c38918;  /* 0x1008c07e4 */
    *(uint64_t *)(frame + 0x2b90) = 0x101c38968;  /* 0x1008c07f0 */
    *(uint64_t *)(frame + 0x2b80) = 0x101a2a2e0;  /* 0x1008c07f4 */
    *(uint64_t *)(frame + 0x2bb0) = 0x101c38948;  /* 0x1008c0800 */
    *(uint64_t *)(frame + 0x2ba0) = 0x101c38958;  /* 0x1008c080c */
    *(uint64_t *)(frame + 0x2bd0) = 0x101c38928;  /* 0x1008c0818 */
    *(uint64_t *)(frame + 0x2bc0) = 0x101c38938;  /* 0x1008c0824 */
    *(uint64_t *)(frame + 0x2c3c) = 0x20c05;  /* 0x1008c0830 */
    *(uint64_t *)(frame + 0x2bf0) = 0x101a2a2e0;  /* 0x1008c0834 */
    *(uint64_t *)(frame + 0x2bec) = 0x20a13;  /* 0x1008c083c */
    *(uint64_t *)(frame + 0x2c10) = 0x101c388f8;  /* 0x1008c0848 */
    *(uint64_t *)(frame + 0x2c00) = 0x101c38908;  /* 0x1008c0854 */
    *(uint64_t *)(frame + 0x2c30) = 0x101c388d8;  /* 0x1008c0860 */
    *(uint64_t *)(frame + 0x2c20) = 0x101c388e8;  /* 0x1008c086c */
    *(uint64_t *)(frame + 0x2c60) = 0x101c388b8;  /* 0x1008c0874 */
    *(uint64_t *)(frame + 0x2c50) = 0x101c388c8;  /* 0x1008c0880 */
    *(uint64_t *)(frame + 0x2c40) = 0x101a2a2e0;  /* 0x1008c0884 */
    *(uint64_t *)(frame + 0x2c9c) = 0x20a07;  /* 0x1008c0894 */
    *(uint64_t *)(frame + 0x2c70) = 0x101a2a2e0;  /* 0x1008c0898 */
    *(uint64_t *)(frame + 0x2c6c) = 0x20a0a;  /* 0x1008c089c */
    *(uint64_t *)(frame + 0x2c90) = 0x101c38898;  /* 0x1008c08a8 */
    *(uint64_t *)(frame + 0x2c80) = 0x101c388a8;  /* 0x1008c08b4 */
    *(uint64_t *)(frame + 0x2d0c) = 0x20a07;  /* 0x1008c08b8 */
    *(uint64_t *)(frame + 0x2cc0) = 0x101c38878;  /* 0x1008c08bc */
    *(uint64_t *)(frame + 0x2cb0) = 0x101c38888;  /* 0x1008c08c8 */
    *(uint64_t *)(frame + 0x2ca0) = 0x101a2a2e0;  /* 0x1008c08cc */
    *(uint64_t *)(frame + 0x2ce0) = 0x101c38868;  /* 0x1008c08d8 */
    *(uint64_t *)(frame + 0x2cd0) = 0x101a2a2e0;  /* 0x1008c08dc */
    *(uint64_t *)(frame + 0x2ccc) = 0x20a04;  /* 0x1008c08e4 */
    *(uint64_t *)(frame + 0x2d00) = 0x101a2a2e0;  /* 0x1008c08e8 */
    *(uint64_t *)(frame + 0x2cfc) = 0x20a01;  /* 0x1008c08f0 */
    *(uint64_t *)(frame + 0x2cf0) = 0x101c38858;  /* 0x1008c08fc */
    *(uint64_t *)(frame + 0x2d20) = 0x101a2a2e0;  /* 0x1008c0908 */
    *(uint64_t *)(frame + 0x2d1c) = 0x209ff;  /* 0x1008c0910 */
    *(uint64_t *)(frame + 0x2d10) = 0x101a2a2e0;  /* 0x1008c0914 */
    *(uint64_t *)(frame + 0x2d50) = 0x101c38838;  /* 0x1008c0918 */
    *(uint64_t *)(frame + 0x2d40) = 0x101c38848;  /* 0x1008c0924 */
    *(uint64_t *)(frame + 0x2d30) = 0x101a2a2e0;  /* 0x1008c0928 */
    *(uint64_t *)(frame + 0x2d2c) = 0x20a0a;  /* 0x1008c092c */
    *(uint64_t *)(frame + 0x2d6c) = 0x20c05;  /* 0x1008c0938 */
    *(uint64_t *)(frame + 0x2d60) = 0x101a2a2e0;  /* 0x1008c093c */
    *(uint64_t *)(frame + 0x2d5c) = 0x209fb;  /* 0x1008c0944 */
    *(uint64_t *)(frame + 0x2d90) = 0x101c38818;  /* 0x1008c094c */
    *(uint64_t *)(frame + 0x2d80) = 0x101c38828;  /* 0x1008c0958 */
    *(uint64_t *)(frame + 0x2d70) = 0x101a2a2e0;  /* 0x1008c095c */
    *(uint64_t *)(frame + 0x2dac) = 0x20c06;  /* 0x1008c0968 */
    *(uint64_t *)(frame + 0x2da0) = 0x101a2a2e0;  /* 0x1008c096c */
    *(uint64_t *)(frame + 0x2d9c) = 0x209f7;  /* 0x1008c0974 */
    *(uint64_t *)(frame + 0x2dd0) = 0x101c387f8;  /* 0x1008c097c */
    *(uint64_t *)(frame + 0x2dc0) = 0x101c38808;  /* 0x1008c0988 */
    *(uint64_t *)(frame + 0x2db0) = 0x101a2a2e0;  /* 0x1008c098c */
    *(uint64_t *)(frame + 0x2e0c) = 0x209f0;  /* 0x1008c099c */
    *(uint64_t *)(frame + 0x2de0) = 0x101a2a2e0;  /* 0x1008c09a0 */
    *(uint64_t *)(frame + 0x2ddc) = 0x209f3;  /* 0x1008c09a4 */
    *(uint64_t *)(frame + 0x2e00) = 0x101c387d8;  /* 0x1008c09b0 */
    *(uint64_t *)(frame + 0x2df0) = 0x101c387e8;  /* 0x1008c09bc */
    *(uint64_t *)(frame + 0x2e30) = 0x101c387b8;  /* 0x1008c09c4 */
    *(uint64_t *)(frame + 0x2e20) = 0x101c387c8;  /* 0x1008c09d0 */
    *(uint64_t *)(frame + 0x2e10) = 0x101a2a2e0;  /* 0x1008c09d4 */
    *(uint64_t *)(frame + 0x2ea0) = 0x101a2a2e0;  /* 0x1008c09d8 */
    *(uint64_t *)(frame + 0x2e50) = 0x101c387a8;  /* 0x1008c09e4 */
    *(uint64_t *)(frame + 0x2e40) = 0x101a2a2e0;  /* 0x1008c09e8 */
    *(uint64_t *)(frame + 0x2e3c) = 0x209ed;  /* 0x1008c09ec */
    *(uint64_t *)(frame + 0x2e6c) = 0x209ea;  /* 0x1008c09f8 */
    *(uint64_t *)(frame + 0x2e60) = 0x101c38798;  /* 0x1008c0a04 */
    *(uint64_t *)(frame + 0x2e9c) = 0x209e7;  /* 0x1008c0a08 */
    *(uint64_t *)(frame + 0x2e90) = 0x101c38778;  /* 0x1008c0a0c */
    *(uint64_t *)(frame + 0x2e80) = 0x101c38788;  /* 0x1008c0a18 */
    *(uint64_t *)(frame + 0x2e70) = 0x101a2a2e0;  /* 0x1008c0a1c */
    *(uint64_t *)(frame + 0x304c) = 0x20c0f;  /* 0x1008c0a20 */
    *(uint64_t *)(frame + 0x2ee0) = 0x101a2a2e0;  /* 0x1008c0a24 */
    *(uint64_t *)(frame + 0x2edc) = 0x209e3;  /* 0x1008c0a2c */
    *(uint64_t *)(frame + 0x2eb0) = 0x101a2a2e0;  /* 0x1008c0a30 */
    *(uint64_t *)(frame + 0x2eac) = 0x209ed;  /* 0x1008c0a34 */
    *(uint64_t *)(frame + 0x2ed0) = 0x101c38758;  /* 0x1008c0a40 */
    *(uint64_t *)(frame + 0x2ec0) = 0x101c38768;  /* 0x1008c0a4c */
    *(uint64_t *)(frame + 0x2f00) = 0x101c38748;  /* 0x1008c0a5c */
    *(uint64_t *)(frame + 0x2ef0) = 0x101a2a2e0;  /* 0x1008c0a60 */
    *(uint64_t *)(frame + 0x2eec) = 0x209ed;  /* 0x1008c0a64 */
    *(uint64_t *)(frame + 0x2f20) = 0x101a2a2e0;  /* 0x1008c0a68 */
    *(uint64_t *)(frame + 0x2f1c) = 0x209df;  /* 0x1008c0a70 */
    *(uint64_t *)(frame + 0x2f10) = 0x101c38738;  /* 0x1008c0a7c */
    *(uint64_t *)(frame + 0x2f9c) = 0x209d7;  /* 0x1008c0a80 */
    *(uint64_t *)(frame + 0x2f40) = 0x101c38728;  /* 0x1008c0a8c */
    *(uint64_t *)(frame + 0x2f30) = 0x101a2a2e0;  /* 0x1008c0a90 */
    *(uint64_t *)(frame + 0x2f2c) = 0x209f0;  /* 0x1008c0a94 */
    *(uint64_t *)(frame + 0x2f60) = 0x101a2a2e0;  /* 0x1008c0a98 */
    *(uint64_t *)(frame + 0x2f5c) = 0x209db;  /* 0x1008c0aa0 */
    *(uint64_t *)(frame + 0x2f50) = 0x101c38718;  /* 0x1008c0aac */
    *(uint64_t *)(frame + 0x2f90) = 0x101c386f8;  /* 0x1008c0ab0 */
    *(uint64_t *)(frame + 0x2f80) = 0x101c38708;  /* 0x1008c0abc */
    *(uint64_t *)(frame + 0x2f70) = 0x101a2a2e0;  /* 0x1008c0ac0 */
    *(uint64_t *)(frame + 0x2f6c) = 0x209f0;  /* 0x1008c0ac4 */
    *(uint64_t *)(frame + 0x2fe0) = 0x101a2a2e0;  /* 0x1008c0ac8 */
    *(uint64_t *)(frame + 0x2fac) = 0x209f3;  /* 0x1008c0ad8 */
    *(uint64_t *)(frame + 0x2fa0) = 0x101a2a2e0;  /* 0x1008c0adc */
    *(uint64_t *)(frame + 0x2fdc) = 0x209d3;  /* 0x1008c0ae0 */
    *(uint64_t *)(frame + 0x2fd0) = 0x101c386d8;  /* 0x1008c0ae4 */
    *(uint64_t *)(frame + 0x2fc0) = 0x101c386e8;  /* 0x1008c0af0 */
    *(uint64_t *)(frame + 0x2fb0) = 0x101a2a2e0;  /* 0x1008c0af4 */
    *(uint64_t *)(frame + 0x300c) = 0x20c06;  /* 0x1008c0af8 */
    *(uint64_t *)(frame + 0x3000) = 0x101a2a2e0;  /* 0x1008c0afc */
    *(uint64_t *)(frame + 0x2ffc) = 0x209d1;  /* 0x1008c0b04 */
    *(uint64_t *)(frame + 0x2ff0) = 0x101a2a2e0;  /* 0x1008c0b08 */
    *(uint64_t *)(frame + 0x2fec) = 0x209f3;  /* 0x1008c0b0c */
    *(uint64_t *)(frame + 0x3040) = 0x101a2a2e0;  /* 0x1008c0b10 */
    *(uint64_t *)(frame + 0x3020) = 0x101a2a2e0;  /* 0x1008c0b18 */
    *(uint64_t *)(frame + 0x301c) = 0x209cf;  /* 0x1008c0b20 */
    *(uint64_t *)(frame + 0x3010) = 0x101a2a2e0;  /* 0x1008c0b24 */
    *(uint64_t *)(frame + 0x303c) = 0x209cd;  /* 0x1008c0b28 */
    *(uint64_t *)(frame + 0x3030) = 0x101a2a2e0;  /* 0x1008c0b2c */
    *(uint64_t *)(frame + 0x302c) = 0x20c09;  /* 0x1008c0b34 */
    *(uint64_t *)(frame + 0x282c) = 0x20a5a;  /* 0x1008c0b3c */
    *(uint64_t *)(frame + 0x2820) = 0x101c38bf8;  /* 0x1008c0b48 */
    *(uint64_t *)(frame + 0x2810) = 0x101c38c08;  /* 0x1008c0b54 */
    *(uint64_t *)(frame + 0x2800) = 0x101a2a2e0;  /* 0x1008c0b58 */
    *(uint64_t *)(frame + 0x27fc) = 0x20a5d;  /* 0x1008c0b60 */
    *(uint64_t *)(frame + 0x27f0) = 0x101c38c18;  /* 0x1008c0b6c */
    *(uint64_t *)(frame + 0x27e0) = 0x101c38c28;  /* 0x1008c0b78 */
    *(uint64_t *)(frame + 0x27d0) = 0x101c38c38;  /* 0x1008c0b84 */
    *(uint64_t *)(frame + 0x27c0) = 0x101c38c48;  /* 0x1008c0b90 */
    *(uint64_t *)(frame + 0x27b0) = 0x101a2a2e0;  /* 0x1008c0b94 */
    *(uint64_t *)(frame + 0x27ac) = 0x20a63;  /* 0x1008c0b9c */
    *(uint64_t *)(frame + 0x27a0) = 0x101a2a2e0;  /* 0x1008c0ba0 */
    *(uint64_t *)(frame + 0x279c) = 0x20a65;  /* 0x1008c0ba8 */
    *(uint64_t *)(frame + 0x2790) = 0x101c38c58;  /* 0x1008c0bb4 */
    *(uint64_t *)(frame + 0x2780) = 0x101c38c68;  /* 0x1008c0bc0 */
    *(uint64_t *)(frame + 0x2770) = 0x101c38c78;  /* 0x1008c0bcc */
    *(uint64_t *)(frame + 0x2760) = 0x101c38c88;  /* 0x1008c0bd8 */
    *(uint64_t *)(frame + 0x2750) = 0x101a2a2e0;  /* 0x1008c0bdc */
    *(uint64_t *)(frame + 0x274c) = 0x20a6b;  /* 0x1008c0be4 */
    *(uint64_t *)(frame + 0x2740) = 0x101a2a2e0;  /* 0x1008c0be8 */
    *(uint64_t *)(frame + 0x273c) = 0x20a6c;  /* 0x1008c0bf0 */
    *(uint64_t *)(frame + 0x2730) = 0x101c38c98;  /* 0x1008c0bfc */
    *(uint64_t *)(frame + 0x2720) = 0x101c38ca8;  /* 0x1008c0c08 */
    *(uint64_t *)(frame + 0x2710) = 0x101a2a2e0;  /* 0x1008c0c0c */
    *(uint64_t *)(frame + 0x270c) = 0x20a70;  /* 0x1008c0c14 */
    *(uint64_t *)(frame + 0x2700) = 0x101c38cb8;  /* 0x1008c0c20 */
    *(uint64_t *)(frame + 0x26f0) = 0x101c38cc8;  /* 0x1008c0c2c */
    *(uint64_t *)(frame + 0x26e0) = 0x101c38cd8;  /* 0x1008c0c38 */
    *(uint64_t *)(frame + 0x26d0) = 0x101c38ce8;  /* 0x1008c0c44 */
    *(uint64_t *)(frame + 0x26c0) = 0x101a2a2e0;  /* 0x1008c0c48 */
    *(uint64_t *)(frame + 0x26bc) = 0x20a76;  /* 0x1008c0c50 */
    *(uint64_t *)(frame + 0x26b0) = 0x101c38cf8;  /* 0x1008c0c5c */
    *(uint64_t *)(frame + 0x26a0) = 0x101c38d08;  /* 0x1008c0c68 */
    *(uint64_t *)(frame + 0x2690) = 0x101a2a2e0;  /* 0x1008c0c6c */
    *(uint64_t *)(frame + 0x268c) = 0x20a7a;  /* 0x1008c0c74 */
    *(uint64_t *)(frame + 0x2680) = 0x101c38d18;  /* 0x1008c0c80 */
    *(uint64_t *)(frame + 0x2670) = 0x101c38d28;  /* 0x1008c0c8c */
    *(uint64_t *)(frame + 0x2660) = 0x101a2a2e0;  /* 0x1008c0c90 */
    *(uint64_t *)(frame + 0x265c) = 0x20a7d;  /* 0x1008c0c98 */
    *(uint64_t *)(frame + 0x2650) = 0x101c38d38;  /* 0x1008c0ca4 */
    *(uint64_t *)(frame + 0x2640) = 0x101c38d48;  /* 0x1008c0cb0 */
    *(uint64_t *)(frame + 0x2630) = 0x101c38d58;  /* 0x1008c0cbc */
    *(uint64_t *)(frame + 0x2620) = 0x101c38d68;  /* 0x1008c0cc8 */
    *(uint64_t *)(frame + 0x2610) = 0x101a2a2e0;  /* 0x1008c0ccc */
    *(uint64_t *)(frame + 0x260c) = 0x20a83;  /* 0x1008c0cd4 */
    *(uint64_t *)(frame + 0x2600) = 0x101c38d78;  /* 0x1008c0ce0 */
    *(uint64_t *)(frame + 0x25f0) = 0x101c38d88;  /* 0x1008c0cec */
    *(uint64_t *)(frame + 0x25e0) = 0x101c38d98;  /* 0x1008c0cf8 */
    *(uint64_t *)(frame + 0x25d0) = 0x101c38da8;  /* 0x1008c0d04 */
    *(uint64_t *)(frame + 0x25c0) = 0x101a2a2e0;  /* 0x1008c0d08 */
    *(uint64_t *)(frame + 0x25bc) = 0x20a89;  /* 0x1008c0d10 */
    *(uint64_t *)(frame + 0x25b0) = 0x101c38db8;  /* 0x1008c0d1c */
    *(uint64_t *)(frame + 0x25a0) = 0x101c38dc8;  /* 0x1008c0d28 */
    *(uint64_t *)(frame + 0x2590) = 0x101c38dd8;  /* 0x1008c0d34 */
    *(uint64_t *)(frame + 0x2580) = 0x101c38de8;  /* 0x1008c0d40 */
    *(uint64_t *)(frame + 0x2570) = 0x101a2a2e0;  /* 0x1008c0d44 */
    *(uint64_t *)(frame + 0x256c) = 0x20a8f;  /* 0x1008c0d4c */
    *(uint64_t *)(frame + 0x2560) = 0x101c38df8;  /* 0x1008c0d58 */
    *(uint64_t *)(frame + 0x2550) = 0x101c38e08;  /* 0x1008c0d64 */
    *(uint64_t *)(frame + 0x2540) = 0x101a2a2e0;  /* 0x1008c0d68 */
    *(uint64_t *)(frame + 0x253c) = 0x20a92;  /* 0x1008c0d70 */
    *(uint64_t *)(frame + 0x2530) = 0x101c38e18;  /* 0x1008c0d7c */
    *(uint64_t *)(frame + 0x2520) = 0x101c38e28;  /* 0x1008c0d88 */
    *(uint64_t *)(frame + 0x2510) = 0x101a2a2e0;  /* 0x1008c0d8c */
    *(uint64_t *)(frame + 0x250c) = 0x20a96;  /* 0x1008c0d94 */
    *(uint64_t *)(frame + 0x2500) = 0x101c38e38;  /* 0x1008c0da0 */
    *(uint64_t *)(frame + 0x24f0) = 0x101c38e48;  /* 0x1008c0dac */
    *(uint64_t *)(frame + 0x24e0) = 0x101a2a2e0;  /* 0x1008c0db0 */
    *(uint64_t *)(frame + 0x24dc) = 0x20a9a;  /* 0x1008c0db8 */
    *(uint64_t *)(frame + 0x24d0) = 0x101a2a2e0;  /* 0x1008c0dbc */
    *(uint64_t *)(frame + 0x24cc) = 0x20a9c;  /* 0x1008c0dc4 */
    *(uint64_t *)(frame + 0x24c0) = 0x101c38e58;  /* 0x1008c0dd0 */
    *(uint64_t *)(frame + 0x24b0) = 0x101c38e68;  /* 0x1008c0ddc */
    *(uint64_t *)(frame + 0x24a0) = 0x101a2a2e0;  /* 0x1008c0de0 */
    *(uint64_t *)(frame + 0x249c) = 0x20a9f;  /* 0x1008c0de8 */
    *(uint64_t *)(frame + 0x2490) = 0x101c38e78;  /* 0x1008c0df4 */
    *(uint64_t *)(frame + 0x2480) = 0x101c38e88;  /* 0x1008c0e00 */
    *(uint64_t *)(frame + 0x2470) = 0x101c38e98;  /* 0x1008c0e0c */
    *(uint64_t *)(frame + 0x2460) = 0x101c38ea8;  /* 0x1008c0e18 */
    *(uint64_t *)(frame + 0x2450) = 0x101a2a2e0;  /* 0x1008c0e1c */
    *(uint64_t *)(frame + 0x244c) = 0x20aa5;  /* 0x1008c0e24 */
    *(uint64_t *)(frame + 0x2440) = 0x101c38eb8;  /* 0x1008c0e30 */
    *(uint64_t *)(frame + 0x2430) = 0x101c38ec8;  /* 0x1008c0e3c */
    *(uint64_t *)(frame + 0x2420) = 0x101c38ed8;  /* 0x1008c0e48 */
    *(uint64_t *)(frame + 0x2410) = 0x101c38ee8;  /* 0x1008c0e54 */
    *(uint64_t *)(frame + 0x2400) = 0x101a2a2e0;  /* 0x1008c0e58 */
    *(uint64_t *)(frame + 0x23fc) = 0x20aab;  /* 0x1008c0e60 */
    *(uint64_t *)(frame + 0x23f0) = 0x101c38ef8;  /* 0x1008c0e6c */
    *(uint64_t *)(frame + 0x23e0) = 0x101c38f08;  /* 0x1008c0e78 */
    *(uint64_t *)(frame + 0x23d0) = 0x101a2a2e0;  /* 0x1008c0e7c */
    *(uint64_t *)(frame + 0x23cc) = 0x20aae;  /* 0x1008c0e84 */
    *(uint64_t *)(frame + 0x23c0) = 0x101c38f18;  /* 0x1008c0e90 */
    *(uint64_t *)(frame + 0x23b0) = 0x101c38f28;  /* 0x1008c0e9c */
    *(uint64_t *)(frame + 0x23a0) = 0x101c38f38;  /* 0x1008c0ea8 */
    *(uint64_t *)(frame + 0x2390) = 0x101a2a2e0;  /* 0x1008c0eac */
    *(uint64_t *)(frame + 0x238c) = 0x20ab2;  /* 0x1008c0eb4 */
    *(uint64_t *)(frame + 0x2380) = 0x101a2a2e0;  /* 0x1008c0eb8 */
    *(uint64_t *)(frame + 0x237c) = 0x20ab4;  /* 0x1008c0ec0 */
    *(uint64_t *)(frame + 0x2370) = 0x101c38f48;  /* 0x1008c0ecc */
    *(uint64_t *)(frame + 0x2360) = 0x101c38f58;  /* 0x1008c0ed8 */
    *(uint64_t *)(frame + 0x2350) = 0x101a2a2e0;  /* 0x1008c0edc */
    *(uint64_t *)(frame + 0x234c) = 0x20ab8;  /* 0x1008c0ee4 */
    *(uint64_t *)(frame + 0x2340) = 0x101a2a2e0;  /* 0x1008c0ee8 */
    *(uint64_t *)(frame + 0x233c) = 0x20ab9;  /* 0x1008c0ef0 */
    *(uint64_t *)(frame + 0x2330) = 0x101c38f68;  /* 0x1008c0efc */
    *(uint64_t *)(frame + 0x2320) = 0x101c38f78;  /* 0x1008c0f08 */
    *(uint64_t *)(frame + 0x2310) = 0x101c38f88;  /* 0x1008c0f14 */
    *(uint64_t *)(frame + 0x2300) = 0x101a2a2e0;  /* 0x1008c0f18 */
    *(uint64_t *)(frame + 0x22fc) = 0x20abd;  /* 0x1008c0f20 */
    *(uint64_t *)(frame + 0x22f0) = 0x101c38f98;  /* 0x1008c0f2c */
    *(uint64_t *)(frame + 0x22e0) = 0x101c38fa8;  /* 0x1008c0f38 */
    *(uint64_t *)(frame + 0x22d0) = 0x101a2a2e0;  /* 0x1008c0f3c */
    *(uint64_t *)(frame + 0x22cc) = 0x20ac1;  /* 0x1008c0f44 */
    *(uint64_t *)(frame + 0x22c0) = 0x101c38fb8;  /* 0x1008c0f50 */
    *(uint64_t *)(frame + 0x22b0) = 0x101c38fc8;  /* 0x1008c0f5c */
    *(uint64_t *)(frame + 0x22a0) = 0x101c38fd8;  /* 0x1008c0f68 */
    *(uint64_t *)(frame + 0x2290) = 0x101c38fe8;  /* 0x1008c0f74 */
    *(uint64_t *)(frame + 0x2280) = 0x101a2a2e0;  /* 0x1008c0f78 */
    *(uint64_t *)(frame + 0x227c) = 0x20ac7;  /* 0x1008c0f80 */
    *(uint64_t *)(frame + 0x2270) = 0x101c38ff8;  /* 0x1008c0f8c */
    *(uint64_t *)(frame + 0x2260) = 0x101c39008;  /* 0x1008c0f98 */
    *(uint64_t *)(frame + 0x2250) = 0x101a2a2e0;  /* 0x1008c0f9c */
    *(uint64_t *)(frame + 0x224c) = 0x20aca;  /* 0x1008c0fa4 */
    *(uint64_t *)(frame + 0x2240) = 0x101c39018;  /* 0x1008c0fb0 */
    *(uint64_t *)(frame + 0x2230) = 0x101c39028;  /* 0x1008c0fbc */
    *(uint64_t *)(frame + 0x2220) = 0x101c39038;  /* 0x1008c0fc8 */
    *(uint64_t *)(frame + 0x2210) = 0x101c39048;  /* 0x1008c0fd4 */
    *(uint64_t *)(frame + 0x2200) = 0x101c39058;  /* 0x1008c0fe0 */
    *(uint64_t *)(frame + 0x21f0) = 0x101a2a2e0;  /* 0x1008c0fe4 */
    *(uint64_t *)(frame + 0x21ec) = 0x20ad0;  /* 0x1008c0fec */
    *(uint64_t *)(frame + 0x21e0) = 0x101c39068;  /* 0x1008c0ff8 */
    *(uint64_t *)(frame + 0x21d0) = 0x101c39078;  /* 0x1008c1004 */
    *(uint64_t *)(frame + 0x21c0) = 0x101c39088;  /* 0x1008c1010 */
    *(uint64_t *)(frame + 0x21b0) = 0x101c39098;  /* 0x1008c101c */
    *(uint64_t *)(frame + 0x21a0) = 0x101a2a2e0;  /* 0x1008c1020 */
    *(uint64_t *)(frame + 0x219c) = 0x20ad6;  /* 0x1008c1028 */
    *(uint64_t *)(frame + 0x2190) = 0x101c390a8;  /* 0x1008c1034 */
    *(uint64_t *)(frame + 0x2180) = 0x101c390b8;  /* 0x1008c1040 */
    *(uint64_t *)(frame + 0x2170) = 0x101c390c8;  /* 0x1008c104c */
    *(uint64_t *)(frame + 0x2160) = 0x101c390d8;  /* 0x1008c1058 */
    *(uint64_t *)(frame + 0x2150) = 0x101a2a2e0;  /* 0x1008c105c */
    *(uint64_t *)(frame + 0x214c) = 0x20adc;  /* 0x1008c1064 */
    *(uint64_t *)(frame + 0x2140) = 0x101c390e8;  /* 0x1008c1070 */
    *(uint64_t *)(frame + 0x2130) = 0x101c390f8;  /* 0x1008c107c */
    *(uint64_t *)(frame + 0x2120) = 0x101a2a2e0;  /* 0x1008c1080 */
    *(uint64_t *)(frame + 0x211c) = 0x20adf;  /* 0x1008c1088 */
    *(uint64_t *)(frame + 0x2110) = 0x101c39108;  /* 0x1008c1094 */
    *(uint64_t *)(frame + 0x2100) = 0x101c39118;  /* 0x1008c10a0 */
    *(uint64_t *)(frame + 0x20f0) = 0x101c39128;  /* 0x1008c10ac */
    *(uint64_t *)(frame + 0x20e0) = 0x101a2a2e0;  /* 0x1008c10b0 */
    *(uint64_t *)(frame + 0x20dc) = 0x20ae4;  /* 0x1008c10b8 */
    *(uint64_t *)(frame + 0x20d0) = 0x101c39138;  /* 0x1008c10c4 */
    *(uint64_t *)(frame + 0x20c0) = 0x101c39148;  /* 0x1008c10d0 */
    *(uint64_t *)(frame + 0x20b0) = 0x101a2a2e0;  /* 0x1008c10d4 */
    *(uint64_t *)(frame + 0x20ac) = 0x20ae7;  /* 0x1008c10dc */
    *(uint64_t *)(frame + 0x20a0) = 0x101a2a2e0;  /* 0x1008c10e0 */
    *(uint64_t *)(frame + 0x209c) = 0x20ae8;  /* 0x1008c10e8 */
    *(uint64_t *)(frame + 0x2090) = 0x101c39158;  /* 0x1008c10f4 */
    *(uint64_t *)(frame + 0x2080) = 0x101c39168;  /* 0x1008c1100 */
    *(uint64_t *)(frame + 0x2070) = 0x101c39178;  /* 0x1008c110c */
    *(uint64_t *)(frame + 0x2060) = 0x101c39188;  /* 0x1008c1118 */
    *(uint64_t *)(frame + 0x2050) = 0x101c39198;  /* 0x1008c1124 */
    *(uint64_t *)(frame + 0x2040) = 0x101a2a2e0;  /* 0x1008c1128 */
    *(uint64_t *)(frame + 0x203c) = 0x20aee;  /* 0x1008c1130 */
    *(uint64_t *)(frame + 0x2030) = 0x101c391a8;  /* 0x1008c113c */
    *(uint64_t *)(frame + 0x2020) = 0x101c391b8;  /* 0x1008c1148 */
    *(uint64_t *)(frame + 0x2010) = 0x101a2a2e0;  /* 0x1008c114c */
    *(uint64_t *)(frame + 0x200c) = 0x20af1;  /* 0x1008c1154 */
    *(uint64_t *)(frame + 0x2000) = 0x101c391c8;  /* 0x1008c1160 */
    *(uint64_t *)(frame + 0x1ff0) = 0x101c391d8;  /* 0x1008c116c */
    *(uint64_t *)(frame + 0x1fe0) = 0x101a2a2e0;  /* 0x1008c1170 */
    *(uint64_t *)(frame + 0x1fdc) = 0x20af4;  /* 0x1008c1178 */
    *(uint64_t *)(frame + 0x1fd0) = 0x101c391e8;  /* 0x1008c1184 */
    *(uint64_t *)(frame + 0x1fc0) = 0x101c391f8;  /* 0x1008c1190 */
    *(uint64_t *)(frame + 0x1fb0) = 0x101c39208;  /* 0x1008c119c */
    *(uint64_t *)(frame + 0x1fa0) = 0x101a2a2e0;  /* 0x1008c11a0 */
    *(uint64_t *)(frame + 0x1f9c) = 0x20af8;  /* 0x1008c11a8 */
    *(uint64_t *)(frame + 0x1f90) = 0x101c39218;  /* 0x1008c11b4 */
    *(uint64_t *)(frame + 0x1f80) = 0x101c39228;  /* 0x1008c11c0 */
    *(uint64_t *)(frame + 0x1f70) = 0x101a2a2e0;  /* 0x1008c11c4 */
    *(uint64_t *)(frame + 0x1f6c) = 0x20afb;  /* 0x1008c11cc */
    *(uint64_t *)(frame + 0x1f60) = 0x101c39238;  /* 0x1008c11d8 */
    *(uint64_t *)(frame + 0x1f50) = 0x101c39248;  /* 0x1008c11e4 */
    *(uint64_t *)(frame + 0x1f40) = 0x101a2a2e0;  /* 0x1008c11e8 */
    *(uint64_t *)(frame + 0x1f3c) = 0x20afe;  /* 0x1008c11f0 */
    *(uint64_t *)(frame + 0x1f30) = 0x101c39258;  /* 0x1008c11fc */
    *(uint64_t *)(frame + 0x1f20) = 0x101c39268;  /* 0x1008c1208 */
    *(uint64_t *)(frame + 0x1f10) = 0x101a2a2e0;  /* 0x1008c120c */
    *(uint64_t *)(frame + 0x1f0c) = 0x20b01;  /* 0x1008c1214 */
    *(uint64_t *)(frame + 0x1f00) = 0x101c39278;  /* 0x1008c1220 */
    *(uint64_t *)(frame + 0x1ef0) = 0x101c39288;  /* 0x1008c122c */
    *(uint64_t *)(frame + 0x1ee0) = 0x101a2a2e0;  /* 0x1008c1230 */
    *(uint64_t *)(frame + 0x1edc) = 0x20b04;  /* 0x1008c1238 */
    *(uint64_t *)(frame + 0x1ed0) = 0x101c39298;  /* 0x1008c1244 */
    *(uint64_t *)(frame + 0x1ec0) = 0x101c392a8;  /* 0x1008c1250 */
    *(uint64_t *)(frame + 0x1eb0) = 0x101a2a2e0;  /* 0x1008c1254 */
    *(uint64_t *)(frame + 0x1eac) = 0x20b08;  /* 0x1008c125c */
    *(uint64_t *)(frame + 0x1ea0) = 0x101a2a2e0;  /* 0x1008c1260 */
    *(uint64_t *)(frame + 0x1e9c) = 0x20b93;  /* 0x1008c1268 */
    *(uint64_t *)(frame + 0x1e90) = 0x101a2a2e0;  /* 0x1008c126c */
    *(uint64_t *)(frame + 0x1e8c) = 0x20b0a;  /* 0x1008c1274 */
    *(uint64_t *)(frame + 0x1e80) = 0x101a2a2e0;  /* 0x1008c1278 */
    *(uint64_t *)(frame + 0x1e7c) = 0x20b90;  /* 0x1008c127c */
    *(uint64_t *)(frame + 0x1e70) = 0x101a2a2e0;  /* 0x1008c1280 */
    *(uint64_t *)(frame + 0x1e6c) = 0x20b0c;  /* 0x1008c1290 */
    *(uint64_t *)(frame + 0x1e60) = 0x101c392b8;  /* 0x1008c1294 */
    *(uint64_t *)(frame + 0x1e50) = 0x101c392c8;  /* 0x1008c12a8 */
    *(uint64_t *)(frame + 0x1e40) = 0x101c392d8;  /* 0x1008c12ac */
    *(uint64_t *)(frame + 0x1e30) = 0x101c392e8;  /* 0x1008c12c0 */
    *(uint64_t *)(frame + 0x1e20) = 0x101c392f8;  /* 0x1008c12c4 */
    *(uint64_t *)(frame + 0x1e10) = 0x101a2a2e0;  /* 0x1008c12c8 */
    *(uint64_t *)(frame + 0x1e0c) = 0x20b12;  /* 0x1008c12d8 */
    *(uint64_t *)(frame + 0x1e00) = 0x101c39308;  /* 0x1008c12dc */
    *(uint64_t *)(frame + 0x1df0) = 0x101c39318;  /* 0x1008c12e8 */
    *(uint64_t *)(frame + 0x1de0) = 0x101a2a2e0;  /* 0x1008c12ec */
    *(uint64_t *)(frame + 0x1ddc) = 0x20b90;  /* 0x1008c12f0 */
    *(uint64_t *)(frame + 0x1dd0) = 0x101a2a2e0;  /* 0x1008c12f4 */
    *(uint64_t *)(frame + 0x1dcc) = 0x20b16;  /* 0x1008c12fc */
    *(uint64_t *)(frame + 0x1dc0) = 0x101c39328;  /* 0x1008c1308 */
    *(uint64_t *)(frame + 0x1db0) = 0x101c39338;  /* 0x1008c1314 */
    *(uint64_t *)(frame + 0x1da0) = 0x101a2a2e0;  /* 0x1008c1318 */
    *(uint64_t *)(frame + 0x1d9c) = 0x20b1e;  /* 0x1008c1320 */
    *(uint64_t *)(frame + 0x1d90) = 0x101a2a2e0;  /* 0x1008c1324 */
    *(uint64_t *)(frame + 0x1d8c) = 0x20b1a;  /* 0x1008c132c */
    *(uint64_t *)(frame + 0x1d80) = 0x101a2a2e0;  /* 0x1008c1330 */
    *(uint64_t *)(frame + 0x1d7c) = 0x20b1b;  /* 0x1008c1338 */
    *(uint64_t *)(frame + 0x1d70) = 0x101c39348;  /* 0x1008c1344 */
    *(uint64_t *)(frame + 0x1d60) = 0x101c39358;  /* 0x1008c1350 */
    *(uint64_t *)(frame + 0x1d50) = 0x101a2a2e0;  /* 0x1008c1354 */
    *(uint64_t *)(frame + 0x1d4c) = 0x20b1e;  /* 0x1008c1358 */
    *(uint64_t *)(frame + 0x1d40) = 0x101c39368;  /* 0x1008c1364 */
    *(uint64_t *)(frame + 0x1d30) = 0x101c39378;  /* 0x1008c1370 */
    *(uint64_t *)(frame + 0x1d20) = 0x101a2a2e0;  /* 0x1008c1374 */
    *(uint64_t *)(frame + 0x1d1c) = 0x20b90;  /* 0x1008c1378 */
    *(uint64_t *)(frame + 0x1d10) = 0x101a2a2e0;  /* 0x1008c137c */
    *(uint64_t *)(frame + 0x1d0c) = 0x20b22;  /* 0x1008c1384 */
    *(uint64_t *)(frame + 0x1d00) = 0x101a2a2e0;  /* 0x1008c1388 */
    *(uint64_t *)(frame + 0x1cfc) = 0x20b2a;  /* 0x1008c1390 */
    *(uint64_t *)(frame + 0x1cf0) = 0x101a2a2e0;  /* 0x1008c1394 */
    *(uint64_t *)(frame + 0x1cec) = 0x20b24;  /* 0x1008c139c */
    *(uint64_t *)(frame + 0x1ce0) = 0x101c39388;  /* 0x1008c13b0 */
    *(uint64_t *)(frame + 0x1cd0) = 0x101c39398;  /* 0x1008c13b4 */
    *(uint64_t *)(frame + 0x1cc0) = 0x101a2a2e0;  /* 0x1008c13b8 */
    *(uint64_t *)(frame + 0x1cbc) = 0x20b27;  /* 0x1008c13c8 */
    *(uint64_t *)(frame + 0x1cb0) = 0x101c393a8;  /* 0x1008c13cc */
    *(uint64_t *)(frame + 0x1ca0) = 0x101c393b8;  /* 0x1008c13d8 */
    *(uint64_t *)(frame + 0x1c90) = 0x101a2a2e0;  /* 0x1008c13dc */
    *(uint64_t *)(frame + 0x1c8c) = 0x20b2a;  /* 0x1008c13e0 */
    *(uint64_t *)(frame + 0x1c80) = 0x101c393c8;  /* 0x1008c13ec */
    *(uint64_t *)(frame + 0x1c70) = 0x101c393d8;  /* 0x1008c13f8 */
    *(uint64_t *)(frame + 0x1c60) = 0x101a2a2e0;  /* 0x1008c13fc */
    *(uint64_t *)(frame + 0x1c5c) = 0x20b90;  /* 0x1008c1428 */
    *(uint64_t *)(frame + 0x10f0) = 0x101a2a2e0;  /* 0x1008c142c */
    *(uint64_t *)(frame + 0xf00) = 0x101c39bd8;  /* 0x1008c1438 */
    *(uint64_t *)(frame + 0xe80) = 0x101a2a2e0;  /* 0x1008c143c */
    *(uint64_t *)(frame + 0x8bc) = 0x20a3e;  /* 0x1008c1444 */
    *(uint64_t *)(frame + 0x8b0) = 0x101a2a2e0;  /* 0x1008c1448 */
    *(uint64_t *)(frame + 0x8ac) = 0x20a41;  /* 0x1008c1450 */
    *(uint64_t *)(frame + 0x8a0) = 0x101a2a2e0;  /* 0x1008c1454 */
    *(uint64_t *)(frame + 0x8dc) = 0x20a37;  /* 0x1008c145c */
    *(uint64_t *)(frame + 0x8d0) = 0x101a2a2e0;  /* 0x1008c1460 */
    *(uint64_t *)(frame + 0x8cc) = 0x20a3b;  /* 0x1008c1468 */
    *(uint64_t *)(frame + 0x8c0) = 0x101a2a2e0;  /* 0x1008c146c */
    *(uint64_t *)(frame + 0x8fc) = 0x20a30;  /* 0x1008c1474 */
    *(uint64_t *)(frame + 0x8f0) = 0x101a2a2e0;  /* 0x1008c1478 */
    *(uint64_t *)(frame + 0x8ec) = 0x20a33;  /* 0x1008c1480 */
    *(uint64_t *)(frame + 0x8e0) = 0x101a2a2e0;  /* 0x1008c1484 */
    *(uint64_t *)(frame + 0x91c) = 0x20a2a;  /* 0x1008c148c */
    *(uint64_t *)(frame + 0x910) = 0x101a2a2e0;  /* 0x1008c1490 */
    *(uint64_t *)(frame + 0x90c) = 0x20a2d;  /* 0x1008c1498 */
    *(uint64_t *)(frame + 0x900) = 0x101a2a2e0;  /* 0x1008c149c */
    *(uint64_t *)(frame + 0x93c) = 0x20a24;  /* 0x1008c14a4 */
    *(uint64_t *)(frame + 0x930) = 0x101a2a2e0;  /* 0x1008c14a8 */
    *(uint64_t *)(frame + 0x92c) = 0x20a27;  /* 0x1008c14b0 */
    *(uint64_t *)(frame + 0x920) = 0x101a2a2e0;  /* 0x1008c14b4 */
    *(uint64_t *)(frame + 0x95c) = 0x20a1e;  /* 0x1008c14bc */
    *(uint64_t *)(frame + 0x950) = 0x101a2a2e0;  /* 0x1008c14c0 */
    *(uint64_t *)(frame + 0x94c) = 0x20a21;  /* 0x1008c14c8 */
    *(uint64_t *)(frame + 0x940) = 0x101a2a2e0;  /* 0x1008c14cc */
    *(uint64_t *)(frame + 0x97c) = 0x20a17;  /* 0x1008c14d4 */
    *(uint64_t *)(frame + 0x970) = 0x101a2a2e0;  /* 0x1008c14d8 */
    *(uint64_t *)(frame + 0x96c) = 0x20a1b;  /* 0x1008c14e0 */
    *(uint64_t *)(frame + 0x960) = 0x101a2a2e0;  /* 0x1008c14e4 */
    *(uint64_t *)(frame + 0x99c) = 0x20a11;  /* 0x1008c14ec */
    *(uint64_t *)(frame + 0x990) = 0x101a2a2e0;  /* 0x1008c14f0 */
    *(uint64_t *)(frame + 0x98c) = 0x20a14;  /* 0x1008c14f8 */
    *(uint64_t *)(frame + 0x980) = 0x101a2a2e0;  /* 0x1008c14fc */
    *(uint64_t *)(frame + 0x9bc) = 0x20a0b;  /* 0x1008c1504 */
    *(uint64_t *)(frame + 0x9b0) = 0x101a2a2e0;  /* 0x1008c1508 */
    *(uint64_t *)(frame + 0x9ac) = 0x20a0e;  /* 0x1008c1510 */
    *(uint64_t *)(frame + 0x9a0) = 0x101a2a2e0;  /* 0x1008c1514 */
    *(uint64_t *)(frame + 0x9dc) = 0x20a05;  /* 0x1008c151c */
    *(uint64_t *)(frame + 0x9d0) = 0x101a2a2e0;  /* 0x1008c1520 */
    *(uint64_t *)(frame + 0x9cc) = 0x20a08;  /* 0x1008c1528 */
    *(uint64_t *)(frame + 0x9c0) = 0x101a2a2e0;  /* 0x1008c152c */
    *(uint64_t *)(frame + 0x9fc) = 0x209fc;  /* 0x1008c1534 */
    *(uint64_t *)(frame + 0x9f0) = 0x101a2a2e0;  /* 0x1008c1538 */
    *(uint64_t *)(frame + 0x9ec) = 0x20a02;  /* 0x1008c1540 */
    *(uint64_t *)(frame + 0x9e0) = 0x101a2a2e0;  /* 0x1008c1544 */
    *(uint64_t *)(frame + 0xa1c) = 0x209f4;  /* 0x1008c154c */
    *(uint64_t *)(frame + 0xa10) = 0x101a2a2e0;  /* 0x1008c1550 */
    *(uint64_t *)(frame + 0xa0c) = 0x209f8;  /* 0x1008c1558 */
    *(uint64_t *)(frame + 0xa00) = 0x101a2a2e0;  /* 0x1008c155c */
    *(uint64_t *)(frame + 0xa3c) = 0x209ee;  /* 0x1008c1564 */
    *(uint64_t *)(frame + 0xa30) = 0x101a2a2e0;  /* 0x1008c1568 */
    *(uint64_t *)(frame + 0xa2c) = 0x209f1;  /* 0x1008c1570 */
    *(uint64_t *)(frame + 0xa20) = 0x101a2a2e0;  /* 0x1008c1574 */
    *(uint64_t *)(frame + 0xa5c) = 0x209e8;  /* 0x1008c157c */
    *(uint64_t *)(frame + 0xa50) = 0x101a2a2e0;  /* 0x1008c1580 */
    *(uint64_t *)(frame + 0xa4c) = 0x209eb;  /* 0x1008c1588 */
    *(uint64_t *)(frame + 0xa40) = 0x101a2a2e0;  /* 0x1008c158c */
    *(uint64_t *)(frame + 0xa7c) = 0x209e0;  /* 0x1008c1594 */
    *(uint64_t *)(frame + 0xa70) = 0x101a2a2e0;  /* 0x1008c1598 */
    *(uint64_t *)(frame + 0xa6c) = 0x209e4;  /* 0x1008c15a0 */
    *(uint64_t *)(frame + 0xa60) = 0x101a2a2e0;  /* 0x1008c15a4 */
    *(uint64_t *)(frame + 0xa9c) = 0x209d8;  /* 0x1008c15ac */
    *(uint64_t *)(frame + 0xa90) = 0x101a2a2e0;  /* 0x1008c15b0 */
    *(uint64_t *)(frame + 0xa8c) = 0x209dc;  /* 0x1008c15b8 */
    *(uint64_t *)(frame + 0xa80) = 0x101a2a2e0;  /* 0x1008c15bc */
    *(uint64_t *)(frame + 0xabc) = 0x209c8;  /* 0x1008c15c4 */
    *(uint64_t *)(frame + 0xab0) = 0x101a2a2e0;  /* 0x1008c15c8 */
    *(uint64_t *)(frame + 0xaac) = 0x209d4;  /* 0x1008c15d0 */
    *(uint64_t *)(frame + 0xaa0) = 0x101a2a2e0;  /* 0x1008c15d4 */
    *(uint64_t *)(frame + 0xadc) = 0x209c2;  /* 0x1008c15dc */
    *(uint64_t *)(frame + 0xad0) = 0x101a2a2e0;  /* 0x1008c15e0 */
    *(uint64_t *)(frame + 0xacc) = 0x209c5;  /* 0x1008c15e8 */
    *(uint64_t *)(frame + 0xac0) = 0x101a2a2e0;  /* 0x1008c15ec */
    *(uint64_t *)(frame + 0xafc) = 0x209ba;  /* 0x1008c15f4 */
    *(uint64_t *)(frame + 0xaf0) = 0x101a2a2e0;  /* 0x1008c15f8 */
    *(uint64_t *)(frame + 0xaec) = 0x209bd;  /* 0x1008c1600 */
    *(uint64_t *)(frame + 0xae0) = 0x101a2a2e0;  /* 0x1008c1604 */
    *(uint64_t *)(frame + 0xb1c) = 0x209b4;  /* 0x1008c160c */
    *(uint64_t *)(frame + 0xb10) = 0x101a2a2e0;  /* 0x1008c1610 */
    *(uint64_t *)(frame + 0xb0c) = 0x209b7;  /* 0x1008c1618 */
    *(uint64_t *)(frame + 0xb00) = 0x101a2a2e0;  /* 0x1008c161c */
    *(uint64_t *)(frame + 0xb3c) = 0x209ad;  /* 0x1008c1624 */
    *(uint64_t *)(frame + 0xb30) = 0x101a2a2e0;  /* 0x1008c1628 */
    *(uint64_t *)(frame + 0xb2c) = 0x209b1;  /* 0x1008c1630 */
    *(uint64_t *)(frame + 0xb20) = 0x101a2a2e0;  /* 0x1008c1634 */
    *(uint64_t *)(frame + 0xb5c) = 0x209a7;  /* 0x1008c163c */
    *(uint64_t *)(frame + 0xb50) = 0x101a2a2e0;  /* 0x1008c1640 */
    *(uint64_t *)(frame + 0xb4c) = 0x209aa;  /* 0x1008c1648 */
    *(uint64_t *)(frame + 0xb40) = 0x101a2a2e0;  /* 0x1008c164c */
    *(uint64_t *)(frame + 0xb7c) = 0x209a1;  /* 0x1008c1654 */
    *(uint64_t *)(frame + 0xb70) = 0x101a2a2e0;  /* 0x1008c1658 */
    *(uint64_t *)(frame + 0xb6c) = 0x209a4;  /* 0x1008c1660 */
    *(uint64_t *)(frame + 0xb60) = 0x101a2a2e0;  /* 0x1008c1664 */
    *(uint64_t *)(frame + 0xb9c) = 0x20996;  /* 0x1008c166c */
    *(uint64_t *)(frame + 0xb90) = 0x101a2a2e0;  /* 0x1008c1670 */
    *(uint64_t *)(frame + 0xb8c) = 0x20999;  /* 0x1008c1678 */
    *(uint64_t *)(frame + 0xb80) = 0x101a2a2e0;  /* 0x1008c167c */
    *(uint64_t *)(frame + 0xbbc) = 0x20990;  /* 0x1008c1684 */
    *(uint64_t *)(frame + 0xbb0) = 0x101a2a2e0;  /* 0x1008c1688 */
    *(uint64_t *)(frame + 0xbac) = 0x20993;  /* 0x1008c1690 */
    *(uint64_t *)(frame + 0xba0) = 0x101a2a2e0;  /* 0x1008c1694 */
    *(uint64_t *)(frame + 0xbdc) = 0x2098a;  /* 0x1008c169c */
    *(uint64_t *)(frame + 0xbd0) = 0x101a2a2e0;  /* 0x1008c16a0 */
    *(uint64_t *)(frame + 0xbcc) = 0x2098d;  /* 0x1008c16a8 */
    *(uint64_t *)(frame + 0xbc0) = 0x101a2a2e0;  /* 0x1008c16ac */
    *(uint64_t *)(frame + 0xbfc) = 0x20984;  /* 0x1008c16b4 */
    *(uint64_t *)(frame + 0xbf0) = 0x101a2a2e0;  /* 0x1008c16b8 */
    *(uint64_t *)(frame + 0xbec) = 0x20987;  /* 0x1008c16c0 */
    *(uint64_t *)(frame + 0xbe0) = 0x101a2a2e0;  /* 0x1008c16c4 */
    *(uint64_t *)(frame + 0xc1c) = 0x2097e;  /* 0x1008c16cc */
    *(uint64_t *)(frame + 0xc10) = 0x101a2a2e0;  /* 0x1008c16d0 */
    *(uint64_t *)(frame + 0xc0c) = 0x20981;  /* 0x1008c16d8 */
    *(uint64_t *)(frame + 0xc00) = 0x101a2a2e0;  /* 0x1008c16dc */
    *(uint64_t *)(frame + 0xc3c) = 0x20978;  /* 0x1008c16e4 */
    *(uint64_t *)(frame + 0xc30) = 0x101a2a2e0;  /* 0x1008c16e8 */
    *(uint64_t *)(frame + 0xc2c) = 0x2097b;  /* 0x1008c16f0 */
    *(uint64_t *)(frame + 0xc20) = 0x101a2a2e0;  /* 0x1008c16f4 */
    *(uint64_t *)(frame + 0xc5c) = 0x20971;  /* 0x1008c16fc */
    *(uint64_t *)(frame + 0xc50) = 0x101a2a2e0;  /* 0x1008c1700 */
    *(uint64_t *)(frame + 0xc4c) = 0x20974;  /* 0x1008c1708 */
    *(uint64_t *)(frame + 0xc40) = 0x101a2a2e0;  /* 0x1008c170c */
    *(uint64_t *)(frame + 0xc7c) = 0x2096b;  /* 0x1008c1714 */
    *(uint64_t *)(frame + 0xc70) = 0x101a2a2e0;  /* 0x1008c1718 */
    *(uint64_t *)(frame + 0xc6c) = 0x2096e;  /* 0x1008c1720 */
    *(uint64_t *)(frame + 0xc60) = 0x101a2a2e0;  /* 0x1008c1724 */
    *(uint64_t *)(frame + 0xc9c) = 0x20965;  /* 0x1008c172c */
    *(uint64_t *)(frame + 0xc90) = 0x101a2a2e0;  /* 0x1008c1730 */
    *(uint64_t *)(frame + 0xc8c) = 0x20968;  /* 0x1008c1738 */
    *(uint64_t *)(frame + 0xc80) = 0x101a2a2e0;  /* 0x1008c173c */
    *(uint64_t *)(frame + 0xcbc) = 0x2095e;  /* 0x1008c1744 */
    *(uint64_t *)(frame + 0xcb0) = 0x101a2a2e0;  /* 0x1008c1748 */
    *(uint64_t *)(frame + 0xcac) = 0x20962;  /* 0x1008c1750 */
    *(uint64_t *)(frame + 0xca0) = 0x101a2a2e0;  /* 0x1008c1754 */
    *(uint64_t *)(frame + 0xcdc) = 0x20957;  /* 0x1008c175c */
    *(uint64_t *)(frame + 0xcd0) = 0x101a2a2e0;  /* 0x1008c1760 */
    *(uint64_t *)(frame + 0xccc) = 0x2095b;  /* 0x1008c1768 */
    *(uint64_t *)(frame + 0xcc0) = 0x101a2a2e0;  /* 0x1008c176c */
    *(uint64_t *)(frame + 0xcfc) = 0x20950;  /* 0x1008c1774 */
    *(uint64_t *)(frame + 0xcf0) = 0x101a2a2e0;  /* 0x1008c1778 */
    *(uint64_t *)(frame + 0xcec) = 0x20954;  /* 0x1008c1780 */
    *(uint64_t *)(frame + 0xce0) = 0x101a2a2e0;  /* 0x1008c1784 */
    *(uint64_t *)(frame + 0xd1c) = 0x20949;  /* 0x1008c178c */
    *(uint64_t *)(frame + 0xd10) = 0x101a2a2e0;  /* 0x1008c1790 */
    *(uint64_t *)(frame + 0xd0c) = 0x2094d;  /* 0x1008c1798 */
    *(uint64_t *)(frame + 0xd00) = 0x101a2a2e0;  /* 0x1008c179c */
    *(uint64_t *)(frame + 0xd3c) = 0x20941;  /* 0x1008c17a4 */
    *(uint64_t *)(frame + 0xd30) = 0x101a2a2e0;  /* 0x1008c17a8 */
    *(uint64_t *)(frame + 0xd2c) = 0x20944;  /* 0x1008c17b0 */
    *(uint64_t *)(frame + 0xd20) = 0x101a2a2e0;  /* 0x1008c17b4 */
    *(uint64_t *)(frame + 0xd5c) = 0x2093b;  /* 0x1008c17bc */
    *(uint64_t *)(frame + 0xd50) = 0x101a2a2e0;  /* 0x1008c17c0 */
    *(uint64_t *)(frame + 0xd4c) = 0x2093e;  /* 0x1008c17c8 */
    *(uint64_t *)(frame + 0xd40) = 0x101a2a2e0;  /* 0x1008c17cc */
    *(uint64_t *)(frame + 0xd7c) = 0x20935;  /* 0x1008c17d4 */
    *(uint64_t *)(frame + 0xd70) = 0x101a2a2e0;  /* 0x1008c17d8 */
    *(uint64_t *)(frame + 0xd6c) = 0x20938;  /* 0x1008c17e0 */
    *(uint64_t *)(frame + 0xd60) = 0x101a2a2e0;  /* 0x1008c17e4 */
    *(uint64_t *)(frame + 0xd9c) = 0x2092e;  /* 0x1008c17ec */
    *(uint64_t *)(frame + 0xd90) = 0x101a2a2e0;  /* 0x1008c17f0 */
    *(uint64_t *)(frame + 0xd8c) = 0x20932;  /* 0x1008c17f8 */
    *(uint64_t *)(frame + 0xd80) = 0x101a2a2e0;  /* 0x1008c17fc */
    *(uint64_t *)(frame + 0xdbc) = 0x20928;  /* 0x1008c1804 */
    *(uint64_t *)(frame + 0xdb0) = 0x101a2a2e0;  /* 0x1008c1808 */
    *(uint64_t *)(frame + 0xdac) = 0x2092b;  /* 0x1008c1810 */
    *(uint64_t *)(frame + 0xda0) = 0x101a2a2e0;  /* 0x1008c1814 */
    *(uint64_t *)(frame + 0xddc) = 0x20920;  /* 0x1008c181c */
    *(uint64_t *)(frame + 0xdd0) = 0x101a2a2e0;  /* 0x1008c1820 */
    *(uint64_t *)(frame + 0xdcc) = 0x20925;  /* 0x1008c1828 */
    *(uint64_t *)(frame + 0xdc0) = 0x101a2a2e0;  /* 0x1008c182c */
    *(uint64_t *)(frame + 0xdfc) = 0x2091a;  /* 0x1008c1834 */
    *(uint64_t *)(frame + 0xdf0) = 0x101a2a2e0;  /* 0x1008c1838 */
    *(uint64_t *)(frame + 0xdec) = 0x2091d;  /* 0x1008c1840 */
    *(uint64_t *)(frame + 0xde0) = 0x101a2a2e0;  /* 0x1008c1844 */
    *(uint64_t *)(frame + 0xe1c) = 0x20914;  /* 0x1008c184c */
    *(uint64_t *)(frame + 0xe10) = 0x101a2a2e0;  /* 0x1008c1850 */
    *(uint64_t *)(frame + 0xe0c) = 0x20917;  /* 0x1008c1858 */
    *(uint64_t *)(frame + 0xe00) = 0x101a2a2e0;  /* 0x1008c185c */
    *(uint64_t *)(frame + 0xe3c) = 0x2090d;  /* 0x1008c1864 */
    *(uint64_t *)(frame + 0xe30) = 0x101a2a2e0;  /* 0x1008c1868 */
    *(uint64_t *)(frame + 0xe2c) = 0x20911;  /* 0x1008c1870 */
    *(uint64_t *)(frame + 0xe20) = 0x101a2a2e0;  /* 0x1008c1874 */
    *(uint64_t *)(frame + 0xe5c) = 0x20902;  /* 0x1008c187c */
    *(uint64_t *)(frame + 0xe50) = 0x101a2a2e0;  /* 0x1008c1880 */
    *(uint64_t *)(frame + 0xe4c) = 0x20908;  /* 0x1008c1888 */
    *(uint64_t *)(frame + 0xe40) = 0x101a2a2e0;  /* 0x1008c188c */
    *(uint64_t *)(frame + 0xe7c) = 0x208fc;  /* 0x1008c1894 */
    *(uint64_t *)(frame + 0xe70) = 0x101a2a2e0;  /* 0x1008c1898 */
    *(uint64_t *)(frame + 0xe6c) = 0x208ff;  /* 0x1008c18a0 */
    *(uint64_t *)(frame + 0xe60) = 0x101a2a2e0;  /* 0x1008c18a4 */
    *(uint64_t *)(frame + 0xedc) = 0x20c0f;  /* 0x1008c18ac */
    *(uint64_t *)(frame + 0xe90) = 0x101a2a2e0;  /* 0x1008c18b8 */
    *(uint64_t *)(frame + 0xe8c) = 0x20c12;  /* 0x1008c18bc */
    *(uint64_t *)(frame + 0xeb0) = 0x101c39c18;  /* 0x1008c18c8 */
    *(uint64_t *)(frame + 0xea0) = 0x101c39c28;  /* 0x1008c18d4 */
    *(uint64_t *)(frame + 0xed0) = 0x101c39bf8;  /* 0x1008c18e0 */
    *(uint64_t *)(frame + 0xec0) = 0x101c39c08;  /* 0x1008c18ec */
    *(uint64_t *)(frame + 0xef0) = 0x101c39be8;  /* 0x1008c18f8 */
    *(uint64_t *)(frame + 0xee0) = 0x101a2a2e0;  /* 0x1008c1904 */
    *(uint64_t *)(frame + 0xf20) = 0x101c39bc8;  /* 0x1008c190c */
    *(uint64_t *)(frame + 0xf10) = 0x101a2a2e0;  /* 0x1008c1918 */
    *(uint64_t *)(frame + 0xf0c) = 0x20c09;  /* 0x1008c191c */
    *(uint64_t *)(frame + 0xf70) = 0x101c39b98;  /* 0x1008c1920 */
    *(uint64_t *)(frame + 0xf40) = 0x101a2a2e0;  /* 0x1008c1924 */
    *(uint64_t *)(frame + 0xf3c) = 0x20c06;  /* 0x1008c1928 */
    *(uint64_t *)(frame + 0xf30) = 0x101c39bb8;  /* 0x1008c1934 */
    *(uint64_t *)(frame + 0xf60) = 0x101c39ba8;  /* 0x1008c1940 */
    *(uint64_t *)(frame + 0xf50) = 0x101a2a2e0;  /* 0x1008c1944 */
    *(uint64_t *)(frame + 0xf4c) = 0x20c0c;  /* 0x1008c194c */
    *(uint64_t *)(frame + 0xf80) = 0x101a2a2e0;  /* 0x1008c1960 */
    *(uint64_t *)(frame + 0xf7c) = 0x20c05;  /* 0x1008c1964 */
    *(uint64_t *)(frame + 0xfa0) = 0x101c39b78;  /* 0x1008c1970 */
    *(uint64_t *)(frame + 0xf90) = 0x101c39b88;  /* 0x1008c197c */
    *(uint64_t *)(frame + 0xfd0) = 0x101c39b58;  /* 0x1008c1980 */
    *(uint64_t *)(frame + 0xfc0) = 0x101c39b68;  /* 0x1008c198c */
    *(uint64_t *)(frame + 0xfb0) = 0x101a2a2e0;  /* 0x1008c1990 */
    *(uint64_t *)(frame + 0xfac) = 0x20bff;  /* 0x1008c1994 */
    *(uint64_t *)(frame + 0xfe0) = 0x101a2a2e0;  /* 0x1008c19a8 */
    *(uint64_t *)(frame + 0xfdc) = 0x20c02;  /* 0x1008c19ac */
    *(uint64_t *)(frame + 0x1000) = 0x101c39b38;  /* 0x1008c19b8 */
    *(uint64_t *)(frame + 0xff0) = 0x101c39b48;  /* 0x1008c19c4 */
    *(uint64_t *)(frame + 0x1030) = 0x101c39b18;  /* 0x1008c19c8 */
    *(uint64_t *)(frame + 0x1020) = 0x101c39b28;  /* 0x1008c19cc */
    *(uint64_t *)(frame + 0x1010) = 0x101a2a2e0;  /* 0x1008c19d0 */
    *(uint64_t *)(frame + 0x100c) = 0x20bf9;  /* 0x1008c19dc */
    *(uint64_t *)(frame + 0x1040) = 0x101a2a2e0;  /* 0x1008c19e8 */
    *(uint64_t *)(frame + 0x103c) = 0x20bf6;  /* 0x1008c19f4 */
    *(uint64_t *)(frame + 0x105c) = 0x20bf4;  /* 0x1008c19fc */
    *(uint64_t *)(frame + 0x1050) = 0x101a2a2e0;  /* 0x1008c1a00 */
    *(uint64_t *)(frame + 0x104c) = 0x20bf5;  /* 0x1008c1a0c */
    *(uint64_t *)(frame + 0x109c) = 0x20bf0;  /* 0x1008c1a10 */
    *(uint64_t *)(frame + 0x1090) = 0x101a2a2e0;  /* 0x1008c1a14 */
    *(uint64_t *)(frame + 0x1070) = 0x101c39b08;  /* 0x1008c1a20 */
    *(uint64_t *)(frame + 0x1060) = 0x101a2a2e0;  /* 0x1008c1a24 */
    *(uint64_t *)(frame + 0x108c) = 0x20bf1;  /* 0x1008c1a30 */
    *(uint64_t *)(frame + 0x1080) = 0x101c39af8;  /* 0x1008c1a3c */
    *(uint64_t *)(frame + 0x1c50) = 0x101a2a2e0;  /* 0x1008c1a40 */
    *(uint64_t *)(frame + 0x10b0) = 0x101c39ae8;  /* 0x1008c1a50 */
    *(uint64_t *)(frame + 0x10a0) = 0x101a2a2e0;  /* 0x1008c1a54 */
    *(uint64_t *)(frame + 0x10d0) = 0x101c39ac8;  /* 0x1008c1a60 */
    *(uint64_t *)(frame + 0x10c0) = 0x101c39ad8;  /* 0x1008c1a6c */
    *(uint64_t *)(frame + 0x10fc) = 0x20be9;  /* 0x1008c1a70 */
    *(uint64_t *)(frame + 0x10ec) = 0x20bea;  /* 0x1008c1a78 */
    *(uint64_t *)(frame + 0x10e0) = 0x101c39ab8;  /* 0x1008c1a84 */
    *(uint64_t *)(frame + 0x1140) = 0x101c39a78;  /* 0x1008c1a8c */
    *(uint64_t *)(frame + 0x1110) = 0x101c39aa8;  /* 0x1008c1a98 */
    *(uint64_t *)(frame + 0x1100) = 0x101a2a2e0;  /* 0x1008c1a9c */
    *(uint64_t *)(frame + 0x1130) = 0x101c39a88;  /* 0x1008c1aa8 */
    *(uint64_t *)(frame + 0x1120) = 0x101c39a98;  /* 0x1008c1ab4 */
    *(uint64_t *)(frame + 0x115c) = 0x20be2;  /* 0x1008c1ac0 */
    *(uint64_t *)(frame + 0x1150) = 0x101a2a2e0;  /* 0x1008c1ac4 */
    *(uint64_t *)(frame + 0x114c) = 0x20be3;  /* 0x1008c1acc */
    *(uint64_t *)(frame + 0x11a0) = 0x101c39a38;  /* 0x1008c1ad4 */
    *(uint64_t *)(frame + 0x1170) = 0x101c39a68;  /* 0x1008c1ae0 */
    *(uint64_t *)(frame + 0x1160) = 0x101a2a2e0;  /* 0x1008c1ae4 */
    *(uint64_t *)(frame + 0x1190) = 0x101c39a48;  /* 0x1008c1af0 */
    *(uint64_t *)(frame + 0x1180) = 0x101c39a58;  /* 0x1008c1afc */
    *(uint64_t *)(frame + 0x11b0) = 0x101a2a2e0;  /* 0x1008c1b08 */
    *(uint64_t *)(frame + 0x11ac) = 0x20bdc;  /* 0x1008c1b14 */
    *(uint64_t *)(frame + 0x11d0) = 0x101c39a18;  /* 0x1008c1b20 */
    *(uint64_t *)(frame + 0x11c0) = 0x101c39a28;  /* 0x1008c1b2c */
    *(uint64_t *)(frame + 0x12dc) = 0x20bc9;  /* 0x1008c1b30 */
    *(uint64_t *)(frame + 0x1230) = 0x101c399c8;  /* 0x1008c1b34 */
    *(uint64_t *)(frame + 0x11e0) = 0x101a2a2e0;  /* 0x1008c1b38 */
    *(uint64_t *)(frame + 0x11dc) = 0x20bd9;  /* 0x1008c1b44 */
    *(uint64_t *)(frame + 0x1200) = 0x101c399f8;  /* 0x1008c1b50 */
    *(uint64_t *)(frame + 0x11f0) = 0x101c39a08;  /* 0x1008c1b5c */
    *(uint64_t *)(frame + 0x1220) = 0x101c399d8;  /* 0x1008c1b68 */
    *(uint64_t *)(frame + 0x1210) = 0x101c399e8;  /* 0x1008c1b74 */
    *(uint64_t *)(frame + 0x126c) = 0x20bd0;  /* 0x1008c1b7c */
    *(uint64_t *)(frame + 0x1240) = 0x101a2a2e0;  /* 0x1008c1b80 */
    *(uint64_t *)(frame + 0x123c) = 0x20bd3;  /* 0x1008c1b8c */
    *(uint64_t *)(frame + 0x1260) = 0x101c399a8;  /* 0x1008c1b98 */
    *(uint64_t *)(frame + 0x1250) = 0x101c399b8;  /* 0x1008c1ba4 */
    *(uint64_t *)(frame + 0x127c) = 0x20bfc;  /* 0x1008c1bb8 */
    *(uint64_t *)(frame + 0x1270) = 0x101a2a2e0;  /* 0x1008c1bbc */
    *(uint64_t *)(frame + 0x12d0) = 0x101c39968;  /* 0x1008c1bc0 */
    *(uint64_t *)(frame + 0x12a0) = 0x101c39988;  /* 0x1008c1bc4 */
    *(uint64_t *)(frame + 0x1290) = 0x101c39998;  /* 0x1008c1bd0 */
    *(uint64_t *)(frame + 0x1280) = 0x101a2a2e0;  /* 0x1008c1bd4 */
    *(uint64_t *)(frame + 0x12c0) = 0x101c39978;  /* 0x1008c1be0 */
    *(uint64_t *)(frame + 0x12b0) = 0x101a2a2e0;  /* 0x1008c1be4 */
    *(uint64_t *)(frame + 0x12ac) = 0x20bcc;  /* 0x1008c1bec */
    *(uint64_t *)(frame + 0x1320) = 0x101a2a2e0;  /* 0x1008c1bf0 */
    *(uint64_t *)(frame + 0x12ec) = 0x20bfc;  /* 0x1008c1c00 */
    *(uint64_t *)(frame + 0x12e0) = 0x101a2a2e0;  /* 0x1008c1c04 */
    *(uint64_t *)(frame + 0x131c) = 0x20bc5;  /* 0x1008c1c08 */
    *(uint64_t *)(frame + 0x1310) = 0x101c39948;  /* 0x1008c1c0c */
    *(uint64_t *)(frame + 0x1300) = 0x101c39958;  /* 0x1008c1c18 */
    *(uint64_t *)(frame + 0x12f0) = 0x101a2a2e0;  /* 0x1008c1c1c */
    *(uint64_t *)(frame + 0x1340) = 0x101a2a2e0;  /* 0x1008c1c24 */
    *(uint64_t *)(frame + 0x133c) = 0x20bc3;  /* 0x1008c1c2c */
    *(uint64_t *)(frame + 0x1330) = 0x101a2a2e0;  /* 0x1008c1c30 */
    *(uint64_t *)(frame + 0x132c) = 0x20bff;  /* 0x1008c1c34 */
    *(uint64_t *)(frame + 0x1380) = 0x101a2a2e0;  /* 0x1008c1c38 */
    *(uint64_t *)(frame + 0x137c) = 0x20bbf;  /* 0x1008c1c44 */
    *(uint64_t *)(frame + 0x1350) = 0x101a2a2e0;  /* 0x1008c1c48 */
    *(uint64_t *)(frame + 0x134c) = 0x20bff;  /* 0x1008c1c4c */
    *(uint64_t *)(frame + 0x1370) = 0x101c39928;  /* 0x1008c1c58 */
    *(uint64_t *)(frame + 0x1360) = 0x101c39938;  /* 0x1008c1c64 */
    *(uint64_t *)(frame + 0x13c0) = 0x101a2a2e0;  /* 0x1008c1c68 */
    *(uint64_t *)(frame + 0x13bc) = 0x20bbb;  /* 0x1008c1c74 */
    *(uint64_t *)(frame + 0x1390) = 0x101a2a2e0;  /* 0x1008c1c78 */
    *(uint64_t *)(frame + 0x138c) = 0x20bff;  /* 0x1008c1c7c */
    *(uint64_t *)(frame + 0x13b0) = 0x101c39908;  /* 0x1008c1c88 */
    *(uint64_t *)(frame + 0x13a0) = 0x101c39918;  /* 0x1008c1c94 */
    *(uint64_t *)(frame + 0x13d0) = 0x101a2a2e0;  /* 0x1008c1ca8 */
    *(uint64_t *)(frame + 0x13cc) = 0x20c05;  /* 0x1008c1cac */
    *(uint64_t *)(frame + 0x13f0) = 0x101c398e8;  /* 0x1008c1cb8 */
    *(uint64_t *)(frame + 0x13e0) = 0x101c398f8;  /* 0x1008c1cc4 */
    *(uint64_t *)(frame + 0x1c4c) = 0x20b2e;  /* 0x1008c1cc8 */
    *(uint64_t *)(frame + 0x1430) = 0x101c398b8;  /* 0x1008c1ccc */
    *(uint64_t *)(frame + 0x1400) = 0x101a2a2e0;  /* 0x1008c1cd0 */
    *(uint64_t *)(frame + 0x13fc) = 0x20bb7;  /* 0x1008c1cdc */
    *(uint64_t *)(frame + 0x1420) = 0x101c398c8;  /* 0x1008c1ce8 */
    *(uint64_t *)(frame + 0x1410) = 0x101c398d8;  /* 0x1008c1cf4 */
    *(uint64_t *)(frame + 0x1440) = 0x101a2a2e0;  /* 0x1008c1d00 */
    *(uint64_t *)(frame + 0x143c) = 0x20bb3;  /* 0x1008c1d0c */
    *(uint64_t *)(frame + 0x1590) = 0x101c397b8;  /* 0x1008c1d10 */
    *(uint64_t *)(frame + 0x14a0) = 0x101c39868;  /* 0x1008c1d14 */
    *(uint64_t *)(frame + 0x1450) = 0x101a2a2e0;  /* 0x1008c1d18 */
    *(uint64_t *)(frame + 0x144c) = 0x20bb2;  /* 0x1008c1d24 */
    *(uint64_t *)(frame + 0x1470) = 0x101c39898;  /* 0x1008c1d30 */
    *(uint64_t *)(frame + 0x1460) = 0x101c398a8;  /* 0x1008c1d3c */
    *(uint64_t *)(frame + 0x1490) = 0x101c39878;  /* 0x1008c1d48 */
    *(uint64_t *)(frame + 0x1480) = 0x101c39888;  /* 0x1008c1d54 */
    *(uint64_t *)(frame + 0x1500) = 0x101c39818;  /* 0x1008c1d60 */
    *(uint64_t *)(frame + 0x14b0) = 0x101a2a2e0;  /* 0x1008c1d64 */
    *(uint64_t *)(frame + 0x14ac) = 0x20bab;  /* 0x1008c1d6c */
    *(uint64_t *)(frame + 0x14d0) = 0x101c39848;  /* 0x1008c1d78 */
    *(uint64_t *)(frame + 0x14c0) = 0x101c39858;  /* 0x1008c1d84 */
    *(uint64_t *)(frame + 0x14f0) = 0x101c39828;  /* 0x1008c1d90 */
    *(uint64_t *)(frame + 0x14e0) = 0x101c39838;  /* 0x1008c1d9c */
    *(uint64_t *)(frame + 0x1540) = 0x101c397e8;  /* 0x1008c1da8 */
    *(uint64_t *)(frame + 0x1510) = 0x101a2a2e0;  /* 0x1008c1dac */
    *(uint64_t *)(frame + 0x150c) = 0x20ba4;  /* 0x1008c1db4 */
    *(uint64_t *)(frame + 0x1530) = 0x101c397f8;  /* 0x1008c1dc0 */
    *(uint64_t *)(frame + 0x1520) = 0x101c39808;  /* 0x1008c1dcc */
    *(uint64_t *)(frame + 0x1560) = 0x101a2a2e0;  /* 0x1008c1dd0 */
    *(uint64_t *)(frame + 0x155c) = 0x20b9e;  /* 0x1008c1dd8 */
    *(uint64_t *)(frame + 0x1550) = 0x101c397d8;  /* 0x1008c1de4 */
    *(uint64_t *)(frame + 0x1580) = 0x101c397c8;  /* 0x1008c1df0 */
    *(uint64_t *)(frame + 0x1570) = 0x101a2a2e0;  /* 0x1008c1df4 */
    *(uint64_t *)(frame + 0x156c) = 0x20b9c;  /* 0x1008c1dfc */
    *(uint64_t *)(frame + 0x1c40) = 0x101a2a2e0;  /* 0x1008c1e00 */
    *(uint64_t *)(frame + 0x15cc) = 0x20bfc;  /* 0x1008c1e04 */
    *(uint64_t *)(frame + 0x15a0) = 0x101a2a2e0;  /* 0x1008c1e08 */
    *(uint64_t *)(frame + 0x159c) = 0x20b99;  /* 0x1008c1e14 */
    *(uint64_t *)(frame + 0x15c0) = 0x101c39798;  /* 0x1008c1e20 */
    *(uint64_t *)(frame + 0x15b0) = 0x101c397a8;  /* 0x1008c1e2c */
    *(uint64_t *)(frame + 0x15f0) = 0x101c39778;  /* 0x1008c1e34 */
    *(uint64_t *)(frame + 0x15e0) = 0x101c39788;  /* 0x1008c1e40 */
    *(uint64_t *)(frame + 0x15d0) = 0x101a2a2e0;  /* 0x1008c1e44 */
    *(uint64_t *)(frame + 0x1620) = 0x101c39758;  /* 0x1008c1e48 */
    *(uint64_t *)(frame + 0x1610) = 0x101c39768;  /* 0x1008c1e54 */
    *(uint64_t *)(frame + 0x1600) = 0x101a2a2e0;  /* 0x1008c1e58 */
    *(uint64_t *)(frame + 0x15fc) = 0x20b93;  /* 0x1008c1e5c */
    *(uint64_t *)(frame + 0x163c) = 0x20b8f;  /* 0x1008c1e6c */
    *(uint64_t *)(frame + 0x1630) = 0x101a2a2e0;  /* 0x1008c1e70 */
    *(uint64_t *)(frame + 0x162c) = 0x20b90;  /* 0x1008c1e74 */
    *(uint64_t *)(frame + 0x1660) = 0x101c39738;  /* 0x1008c1e7c */
    *(uint64_t *)(frame + 0x1650) = 0x101c39748;  /* 0x1008c1e88 */
    *(uint64_t *)(frame + 0x1640) = 0x101a2a2e0;  /* 0x1008c1e8c */
    *(uint64_t *)(frame + 0x169c) = 0x20b89;  /* 0x1008c1e9c */
    *(uint64_t *)(frame + 0x1670) = 0x101a2a2e0;  /* 0x1008c1ea0 */
    *(uint64_t *)(frame + 0x166c) = 0x20b8c;  /* 0x1008c1ea4 */
    *(uint64_t *)(frame + 0x1690) = 0x101c39718;  /* 0x1008c1eb0 */
    *(uint64_t *)(frame + 0x1680) = 0x101c39728;  /* 0x1008c1ebc */
    *(uint64_t *)(frame + 0x1720) = 0x101c39698;  /* 0x1008c1ec4 */
    *(uint64_t *)(frame + 0x16b0) = 0x101c39708;  /* 0x1008c1ed0 */
    *(uint64_t *)(frame + 0x16a0) = 0x101a2a2e0;  /* 0x1008c1ed4 */
    *(uint64_t *)(frame + 0x16d0) = 0x101c396e8;  /* 0x1008c1ee0 */
    *(uint64_t *)(frame + 0x16c0) = 0x101c396f8;  /* 0x1008c1eec */
    *(uint64_t *)(frame + 0x16f0) = 0x101c396c8;  /* 0x1008c1ef8 */
    *(uint64_t *)(frame + 0x16e0) = 0x101c396d8;  /* 0x1008c1f04 */
    *(uint64_t *)(frame + 0x1710) = 0x101c396a8;  /* 0x1008c1f10 */
    *(uint64_t *)(frame + 0x1700) = 0x101c396b8;  /* 0x1008c1f1c */
    *(uint64_t *)(frame + 0x1740) = 0x101c39688;  /* 0x1008c1f28 */
    *(uint64_t *)(frame + 0x1730) = 0x101a2a2e0;  /* 0x1008c1f2c */
    *(uint64_t *)(frame + 0x172c) = 0x20b80;  /* 0x1008c1f34 */
    *(uint64_t *)(frame + 0x1760) = 0x101a2a2e0;  /* 0x1008c1f38 */
    *(uint64_t *)(frame + 0x175c) = 0x20b7d;  /* 0x1008c1f40 */
    *(uint64_t *)(frame + 0x1750) = 0x101c39678;  /* 0x1008c1f4c */
    *(uint64_t *)(frame + 0x17fc) = 0x20b73;  /* 0x1008c1f5c */
    *(uint64_t *)(frame + 0x1770) = 0x101a2a2e0;  /* 0x1008c1f60 */
    *(uint64_t *)(frame + 0x176c) = 0x20b86;  /* 0x1008c1f64 */
    *(uint64_t *)(frame + 0x1790) = 0x101c39658;  /* 0x1008c1f70 */
    *(uint64_t *)(frame + 0x1780) = 0x101c39668;  /* 0x1008c1f7c */
    *(uint64_t *)(frame + 0x17b0) = 0x101c39638;  /* 0x1008c1f88 */
    *(uint64_t *)(frame + 0x17a0) = 0x101c39648;  /* 0x1008c1f94 */
    *(uint64_t *)(frame + 0x17d0) = 0x101c39618;  /* 0x1008c1fa0 */
    *(uint64_t *)(frame + 0x17c0) = 0x101c39628;  /* 0x1008c1fac */
    *(uint64_t *)(frame + 0x17f0) = 0x101c395f8;  /* 0x1008c1fb8 */
    *(uint64_t *)(frame + 0x17e0) = 0x101c39608;  /* 0x1008c1fc4 */
    *(uint64_t *)(frame + 0x1810) = 0x101c395e8;  /* 0x1008c1fd8 */
    *(uint64_t *)(frame + 0x1800) = 0x101a2a2e0;  /* 0x1008c1fdc */
    *(uint64_t *)(frame + 0x1c3c) = 0x20b36;  /* 0x1008c1fe0 */
    *(uint64_t *)(frame + 0x182c) = 0x20b70;  /* 0x1008c1fe8 */
    *(uint64_t *)(frame + 0x1820) = 0x101c395d8;  /* 0x1008c1ff4 */
    *(uint64_t *)(frame + 0x1860) = 0x101c395a8;  /* 0x1008c1ff8 */
    *(uint64_t *)(frame + 0x1850) = 0x101c395b8;  /* 0x1008c1ffc */
    *(uint64_t *)(frame + 0x1840) = 0x101c395c8;  /* 0x1008c2008 */
    *(uint64_t *)(frame + 0x1830) = 0x101a2a2e0;  /* 0x1008c200c */
    *(uint64_t *)(frame + 0x1870) = 0x101a2a2e0;  /* 0x1008c201c */
    *(uint64_t *)(frame + 0x186c) = 0x20b6c;  /* 0x1008c2024 */
    *(uint64_t *)(frame + 0x18a0) = 0x101c39588;  /* 0x1008c2028 */
    *(uint64_t *)(frame + 0x1890) = 0x101c39598;  /* 0x1008c2034 */
    *(uint64_t *)(frame + 0x1880) = 0x101a2a2e0;  /* 0x1008c2038 */
    *(uint64_t *)(frame + 0x187c) = 0x20b79;  /* 0x1008c203c */
    *(uint64_t *)(frame + 0x18e0) = 0x101a2a2e0;  /* 0x1008c2040 */
    *(uint64_t *)(frame + 0x18dc) = 0x20b65;  /* 0x1008c2048 */
    *(uint64_t *)(frame + 0x18b0) = 0x101a2a2e0;  /* 0x1008c204c */
    *(uint64_t *)(frame + 0x18ac) = 0x20b68;  /* 0x1008c2054 */
    *(uint64_t *)(frame + 0x18d0) = 0x101c39568;  /* 0x1008c2060 */
    *(uint64_t *)(frame + 0x18c0) = 0x101c39578;  /* 0x1008c206c */
    *(uint64_t *)(frame + 0x1900) = 0x101c39558;  /* 0x1008c207c */
    *(uint64_t *)(frame + 0x18f0) = 0x101a2a2e0;  /* 0x1008c2080 */
    *(uint64_t *)(frame + 0x18ec) = 0x20b79;  /* 0x1008c2084 */
    *(uint64_t *)(frame + 0x1920) = 0x101a2a2e0;  /* 0x1008c2088 */
    *(uint64_t *)(frame + 0x191c) = 0x20b61;  /* 0x1008c2090 */
    *(uint64_t *)(frame + 0x1910) = 0x101c39548;  /* 0x1008c209c */
    *(uint64_t *)(frame + 0x1950) = 0x101c39528;  /* 0x1008c20a0 */
    *(uint64_t *)(frame + 0x1940) = 0x101c39538;  /* 0x1008c20ac */
    *(uint64_t *)(frame + 0x1930) = 0x101a2a2e0;  /* 0x1008c20b0 */
    *(uint64_t *)(frame + 0x192c) = 0x20b86;  /* 0x1008c20b4 */
    *(uint64_t *)(frame + 0x1970) = 0x101a2a2e0;  /* 0x1008c20b8 */
    *(uint64_t *)(frame + 0x196c) = 0x20b5c;  /* 0x1008c20c0 */
    *(uint64_t *)(frame + 0x1960) = 0x101a2a2e0;  /* 0x1008c20c4 */
    *(uint64_t *)(frame + 0x195c) = 0x20b5d;  /* 0x1008c20cc */
    *(uint64_t *)(frame + 0x19bc) = 0x20b89;  /* 0x1008c20d0 */
    *(uint64_t *)(frame + 0x1990) = 0x101c39518;  /* 0x1008c20dc */
    *(uint64_t *)(frame + 0x1980) = 0x101a2a2e0;  /* 0x1008c20e0 */
    *(uint64_t *)(frame + 0x197c) = 0x20b86;  /* 0x1008c20e4 */
    *(uint64_t *)(frame + 0x19b0) = 0x101a2a2e0;  /* 0x1008c20e8 */
    *(uint64_t *)(frame + 0x19ac) = 0x20b58;  /* 0x1008c20f0 */
    *(uint64_t *)(frame + 0x19a0) = 0x101c39508;  /* 0x1008c20fc */
    *(uint64_t *)(frame + 0x19d0) = 0x101a2a2e0;  /* 0x1008c2108 */
    *(uint64_t *)(frame + 0x19cc) = 0x20b56;  /* 0x1008c2110 */
    *(uint64_t *)(frame + 0x19c0) = 0x101a2a2e0;  /* 0x1008c2114 */
    *(uint64_t *)(frame + 0x1a4c) = 0x20b4e;  /* 0x1008c2118 */
    *(uint64_t *)(frame + 0x19f0) = 0x101c394f8;  /* 0x1008c2124 */
    *(uint64_t *)(frame + 0x19e0) = 0x101a2a2e0;  /* 0x1008c2128 */
    *(uint64_t *)(frame + 0x19dc) = 0x20b8c;  /* 0x1008c212c */
    *(uint64_t *)(frame + 0x1a10) = 0x101a2a2e0;  /* 0x1008c2130 */
    *(uint64_t *)(frame + 0x1a0c) = 0x20b52;  /* 0x1008c2138 */
    *(uint64_t *)(frame + 0x1a00) = 0x101c394e8;  /* 0x1008c2144 */
    *(uint64_t *)(frame + 0x1a40) = 0x101c394c8;  /* 0x1008c2148 */
    *(uint64_t *)(frame + 0x1a30) = 0x101c394d8;  /* 0x1008c2154 */
    *(uint64_t *)(frame + 0x1a20) = 0x101a2a2e0;  /* 0x1008c2158 */
    *(uint64_t *)(frame + 0x1a1c) = 0x20b8f;  /* 0x1008c215c */
    *(uint64_t *)(frame + 0x1a60) = 0x101a2a2e0;  /* 0x1008c216c */
    *(uint64_t *)(frame + 0x1a5c) = 0x20b90;  /* 0x1008c2170 */
    *(uint64_t *)(frame + 0x1a50) = 0x101a2a2e0;  /* 0x1008c2174 */
    *(uint64_t *)(frame + 0x1ad0) = 0x101a2a2e0;  /* 0x1008c2178 */
    *(uint64_t *)(frame + 0x1a80) = 0x101c394b8;  /* 0x1008c2184 */
    *(uint64_t *)(frame + 0x1a70) = 0x101a2a2e0;  /* 0x1008c2188 */
    *(uint64_t *)(frame + 0x1a6c) = 0x20b4c;  /* 0x1008c218c */
    *(uint64_t *)(frame + 0x1a9c) = 0x20b49;  /* 0x1008c2198 */
    *(uint64_t *)(frame + 0x1a90) = 0x101c394a8;  /* 0x1008c21a4 */
    *(uint64_t *)(frame + 0x1acc) = 0x20b46;  /* 0x1008c21a8 */
    *(uint64_t *)(frame + 0x1ac0) = 0x101c39488;  /* 0x1008c21ac */
    *(uint64_t *)(frame + 0x1ab0) = 0x101c39498;  /* 0x1008c21b8 */
    *(uint64_t *)(frame + 0x1aa0) = 0x101a2a2e0;  /* 0x1008c21bc */
    *(uint64_t *)(frame + 0x1c30) = 0x101a2a2e0;  /* 0x1008c21c0 */
    *(uint64_t *)(frame + 0x1af0) = 0x101a2a2e0;  /* 0x1008c21c4 */
    *(uint64_t *)(frame + 0x1aec) = 0x20b44;  /* 0x1008c21cc */
    *(uint64_t *)(frame + 0x1ae0) = 0x101a2a2e0;  /* 0x1008c21d0 */
    *(uint64_t *)(frame + 0x1adc) = 0x20b4c;  /* 0x1008c21d4 */
    *(uint64_t *)(frame + 0x1b0c) = 0x20b42;  /* 0x1008c21e4 */
    *(uint64_t *)(frame + 0x1b00) = 0x101a2a2e0;  /* 0x1008c21e8 */
    *(uint64_t *)(frame + 0x1afc) = 0x20b90;  /* 0x1008c21ec */
    *(uint64_t *)(frame + 0x1b30) = 0x101c39468;  /* 0x1008c21f4 */
    *(uint64_t *)(frame + 0x1b20) = 0x101c39478;  /* 0x1008c2200 */
    *(uint64_t *)(frame + 0x1b10) = 0x101a2a2e0;  /* 0x1008c2204 */
    *(uint64_t *)(frame + 0x1b50) = 0x101c39458;  /* 0x1008c2210 */
    *(uint64_t *)(frame + 0x1b40) = 0x101a2a2e0;  /* 0x1008c2214 */
    *(uint64_t *)(frame + 0x1b3c) = 0x20b3f;  /* 0x1008c221c */
    *(uint64_t *)(frame + 0x1b70) = 0x101a2a2e0;  /* 0x1008c2220 */
    *(uint64_t *)(frame + 0x1b6c) = 0x20b3c;  /* 0x1008c2228 */
    *(uint64_t *)(frame + 0x1b60) = 0x101c39448;  /* 0x1008c2234 */
    *(uint64_t *)(frame + 0x1ba0) = 0x101c39428;  /* 0x1008c2238 */
    *(uint64_t *)(frame + 0x1b90) = 0x101c39438;  /* 0x1008c2244 */
    *(uint64_t *)(frame + 0x1b80) = 0x101a2a2e0;  /* 0x1008c2248 */
    *(uint64_t *)(frame + 0x1b7c) = 0x20b42;  /* 0x1008c224c */
    *(uint64_t *)(frame + 0x1c2c) = 0x20b30;  /* 0x1008c2250 */
    *(uint64_t *)(frame + 0x1bc0) = 0x101a2a2e0;  /* 0x1008c2254 */
    *(uint64_t *)(frame + 0x1bbc) = 0x20b90;  /* 0x1008c2258 */
    *(uint64_t *)(frame + 0x1bb0) = 0x101a2a2e0;  /* 0x1008c225c */
    *(uint64_t *)(frame + 0x1bac) = 0x20b38;  /* 0x1008c2264 */
    *(uint64_t *)(frame + 0x1bfc) = 0x20b33;  /* 0x1008c2274 */
    *(uint64_t *)(frame + 0x1bd0) = 0x101a2a2e0;  /* 0x1008c2278 */
    *(uint64_t *)(frame + 0x1bcc) = 0x20b36;  /* 0x1008c227c */
    *(uint64_t *)(frame + 0x1bf0) = 0x101c39408;  /* 0x1008c2288 */
    *(uint64_t *)(frame + 0x1be0) = 0x101c39418;  /* 0x1008c2294 */
    *(uint64_t *)(frame + 0x1c20) = 0x101c393e8;  /* 0x1008c2298 */
    *(uint64_t *)(frame + 0x1c10) = 0x101c393f8;  /* 0x1008c229c */
    *(uint64_t *)(frame + 0x1c00) = 0x101a2a2e0;  /* 0x1008c22a0 */
    *(uint64_t *)(frame + 0x89c) = 0x20a44;  /* 0x1008c22a8 */
    *(uint64_t *)(frame + 0x890) = 0x101a2a2e0;  /* 0x1008c22ac */
    *(uint64_t *)(frame + 0x88c) = 0x20a47;  /* 0x1008c22b4 */
    *(uint64_t *)(frame + 0x880) = 0x101a2a2e0;  /* 0x1008c22b8 */
    *(uint64_t *)(frame + 0x87c) = 0x20a4a;  /* 0x1008c22c0 */
    *(uint64_t *)(frame + 0x870) = 0x101a2a2e0;  /* 0x1008c22c4 */
    *(uint64_t *)(frame + 0x86c) = 0x20a4d;  /* 0x1008c22cc */
    *(uint64_t *)(frame + 0x860) = 0x101a2a2e0;  /* 0x1008c22d0 */
    *(uint64_t *)(frame + 0x85c) = 0x20a50;  /* 0x1008c22d8 */
    *(uint64_t *)(frame + 0x850) = 0x101a2a2e0;  /* 0x1008c22dc */
    *(uint64_t *)(frame + 0x84c) = 0x20a53;  /* 0x1008c22e4 */
    *(uint64_t *)(frame + 0x840) = 0x101a2a2e0;  /* 0x1008c22e8 */
    *(uint64_t *)(frame + 0x83c) = 0x20a57;  /* 0x1008c22f0 */
    *(uint64_t *)(frame + 0x830) = 0x101a2a2e0;  /* 0x1008c22f4 */
    *(uint64_t *)(frame + 0x82c) = 0x20a5b;  /* 0x1008c22fc */
    *(uint64_t *)(frame + 0x820) = 0x101a2a2e0;  /* 0x1008c2300 */
    *(uint64_t *)(frame + 0x81c) = 0x20a5e;  /* 0x1008c2308 */
    *(uint64_t *)(frame + 0x810) = 0x101a2a2e0;  /* 0x1008c230c */
    *(uint64_t *)(frame + 0x80c) = 0x20a61;  /* 0x1008c2314 */
    *(uint64_t *)(frame + 0x800) = 0x101a2a2e0;  /* 0x1008c2318 */
    *(uint64_t *)(frame + 0x7fc) = 0x20a66;  /* 0x1008c2320 */
    *(uint64_t *)(frame + 0x7f0) = 0x101a2a2e0;  /* 0x1008c2324 */
    *(uint64_t *)(frame + 0x7ec) = 0x20a69;  /* 0x1008c232c */
    *(uint64_t *)(frame + 0x7e0) = 0x101a2a2e0;  /* 0x1008c2330 */
    *(uint64_t *)(frame + 0x7dc) = 0x20a6d;  /* 0x1008c2338 */
    *(uint64_t *)(frame + 0x7d0) = 0x101a2a2e0;  /* 0x1008c233c */
    *(uint64_t *)(frame + 0x7cc) = 0x20a71;  /* 0x1008c2344 */
    *(uint64_t *)(frame + 0x7c0) = 0x101a2a2e0;  /* 0x1008c2348 */
    *(uint64_t *)(frame + 0x7bc) = 0x20a74;  /* 0x1008c2350 */
    *(uint64_t *)(frame + 0x7b0) = 0x101a2a2e0;  /* 0x1008c2354 */
    *(uint64_t *)(frame + 0x7ac) = 0x20a77;  /* 0x1008c235c */
    *(uint64_t *)(frame + 0x7a0) = 0x101a2a2e0;  /* 0x1008c2360 */
    *(uint64_t *)(frame + 0x79c) = 0x20a7b;  /* 0x1008c2368 */
    *(uint64_t *)(frame + 0x790) = 0x101a2a2e0;  /* 0x1008c236c */
    *(uint64_t *)(frame + 0x78c) = 0x20a7e;  /* 0x1008c2374 */
    *(uint64_t *)(frame + 0x780) = 0x101a2a2e0;  /* 0x1008c2378 */
    *(uint64_t *)(frame + 0x77c) = 0x20a81;  /* 0x1008c2380 */
    *(uint64_t *)(frame + 0x770) = 0x101a2a2e0;  /* 0x1008c2384 */
    *(uint64_t *)(frame + 0x76c) = 0x20a84;  /* 0x1008c238c */
    *(uint64_t *)(frame + 0x760) = 0x101a2a2e0;  /* 0x1008c2390 */
    *(uint64_t *)(frame + 0x75c) = 0x20a87;  /* 0x1008c2398 */
    *(uint64_t *)(frame + 0x750) = 0x101a2a2e0;  /* 0x1008c239c */
    *(uint64_t *)(frame + 0x74c) = 0x20a8a;  /* 0x1008c23a4 */
    *(uint64_t *)(frame + 0x740) = 0x101a2a2e0;  /* 0x1008c23a8 */
    *(uint64_t *)(frame + 0x73c) = 0x20a8d;  /* 0x1008c23b0 */
    *(uint64_t *)(frame + 0x730) = 0x101a2a2e0;  /* 0x1008c23b4 */
    *(uint64_t *)(frame + 0x72c) = 0x20a90;  /* 0x1008c23bc */
    *(uint64_t *)(frame + 0x720) = 0x101a2a2e0;  /* 0x1008c23c0 */
    *(uint64_t *)(frame + 0x71c) = 0x20a94;  /* 0x1008c23c8 */
    *(uint64_t *)(frame + 0x710) = 0x101a2a2e0;  /* 0x1008c23cc */
    *(uint64_t *)(frame + 0x70c) = 0x20a97;  /* 0x1008c23d4 */
    *(uint64_t *)(frame + 0x700) = 0x101a2a2e0;  /* 0x1008c23d8 */
    *(uint64_t *)(frame + 0x6fc) = 0x20a9d;  /* 0x1008c23e0 */
    *(uint64_t *)(frame + 0x6f0) = 0x101a2a2e0;  /* 0x1008c23e4 */
    *(uint64_t *)(frame + 0x6ec) = 0x20aa0;  /* 0x1008c23ec */
    *(uint64_t *)(frame + 0x6e0) = 0x101a2a2e0;  /* 0x1008c23f0 */
    *(uint64_t *)(frame + 0x6dc) = 0x20aa3;  /* 0x1008c23f8 */
    *(uint64_t *)(frame + 0x6d0) = 0x101a2a2e0;  /* 0x1008c23fc */
    *(uint64_t *)(frame + 0x6cc) = 0x20aa6;  /* 0x1008c2404 */
    *(uint64_t *)(frame + 0x6c0) = 0x101a2a2e0;  /* 0x1008c2408 */
    *(uint64_t *)(frame + 0x6bc) = 0x20aa9;  /* 0x1008c2410 */
    *(uint64_t *)(frame + 0x6b0) = 0x101a2a2e0;  /* 0x1008c2414 */
    *(uint64_t *)(frame + 0x6ac) = 0x20aac;  /* 0x1008c241c */
    *(uint64_t *)(frame + 0x6a0) = 0x101a2a2e0;  /* 0x1008c2420 */
    *(uint64_t *)(frame + 0x69c) = 0x20aaf;  /* 0x1008c2428 */
    *(uint64_t *)(frame + 0x690) = 0x101a2a2e0;  /* 0x1008c242c */
    *(uint64_t *)(frame + 0x68c) = 0x20ab5;  /* 0x1008c2434 */
    *(uint64_t *)(frame + 0x680) = 0x101a2a2e0;  /* 0x1008c2438 */
    *(uint64_t *)(frame + 0x67c) = 0x20aba;  /* 0x1008c2440 */
    *(uint64_t *)(frame + 0x670) = 0x101a2a2e0;  /* 0x1008c2444 */
    *(uint64_t *)(frame + 0x66c) = 0x20abe;  /* 0x1008c244c */
    *(uint64_t *)(frame + 0x660) = 0x101a2a2e0;  /* 0x1008c2450 */
    *(uint64_t *)(frame + 0x65c) = 0x20ac2;  /* 0x1008c2458 */
    *(uint64_t *)(frame + 0x650) = 0x101a2a2e0;  /* 0x1008c245c */
    *(uint64_t *)(frame + 0x64c) = 0x20ac5;  /* 0x1008c2464 */
    *(uint64_t *)(frame + 0x640) = 0x101a2a2e0;  /* 0x1008c2468 */
    *(uint64_t *)(frame + 0x63c) = 0x20ac8;  /* 0x1008c2470 */
    *(uint64_t *)(frame + 0x630) = 0x101a2a2e0;  /* 0x1008c2474 */
    *(uint64_t *)(frame + 0x62c) = 0x20acb;  /* 0x1008c247c */
    *(uint64_t *)(frame + 0x620) = 0x101a2a2e0;  /* 0x1008c2480 */
    *(uint64_t *)(frame + 0x61c) = 0x20ace;  /* 0x1008c2488 */
    *(uint64_t *)(frame + 0x610) = 0x101a2a2e0;  /* 0x1008c248c */
    *(uint64_t *)(frame + 0x60c) = 0x20ad1;  /* 0x1008c2494 */
    *(uint64_t *)(frame + 0x600) = 0x101a2a2e0;  /* 0x1008c2498 */
    *(uint64_t *)(frame + 0x5fc) = 0x20ad4;  /* 0x1008c24a0 */
    *(uint64_t *)(frame + 0x5f0) = 0x101a2a2e0;  /* 0x1008c24a4 */
    *(uint64_t *)(frame + 0x5ec) = 0x20ad7;  /* 0x1008c24ac */
    *(uint64_t *)(frame + 0x5e0) = 0x101a2a2e0;  /* 0x1008c24b0 */
    *(uint64_t *)(frame + 0x5dc) = 0x20ada;  /* 0x1008c24b8 */
    *(uint64_t *)(frame + 0x5d0) = 0x101a2a2e0;  /* 0x1008c24bc */
    *(uint64_t *)(frame + 0x5cc) = 0x20add;  /* 0x1008c24c4 */
    *(uint64_t *)(frame + 0x5c0) = 0x101a2a2e0;  /* 0x1008c24c8 */
    *(uint64_t *)(frame + 0x5bc) = 0x20ae0;  /* 0x1008c24d0 */
    *(uint64_t *)(frame + 0x5b0) = 0x101a2a2e0;  /* 0x1008c24d4 */
    *(uint64_t *)(frame + 0x5ac) = 0x20ae5;  /* 0x1008c24dc */
    *(uint64_t *)(frame + 0x5a0) = 0x101a2a2e0;  /* 0x1008c24e0 */
    *(uint64_t *)(frame + 0x59c) = 0x20ae9;  /* 0x1008c24e8 */
    *(uint64_t *)(frame + 0x590) = 0x101a2a2e0;  /* 0x1008c24ec */
    *(uint64_t *)(frame + 0x58c) = 0x20aec;  /* 0x1008c24f4 */
    *(uint64_t *)(frame + 0x580) = 0x101a2a2e0;  /* 0x1008c24f8 */
    *(uint64_t *)(frame + 0x57c) = 0x20aef;  /* 0x1008c2500 */
    *(uint64_t *)(frame + 0x570) = 0x101a2a2e0;  /* 0x1008c2504 */
    *(uint64_t *)(frame + 0x56c) = 0x20af2;  /* 0x1008c250c */
    *(uint64_t *)(frame + 0x560) = 0x101a2a2e0;  /* 0x1008c2510 */
    *(uint64_t *)(frame + 0x55c) = 0x20af6;  /* 0x1008c2518 */
    *(uint64_t *)(frame + 0x550) = 0x101a2a2e0;  /* 0x1008c251c */
    *(uint64_t *)(frame + 0x54c) = 0x20af9;  /* 0x1008c2524 */
    *(uint64_t *)(frame + 0x540) = 0x101a2a2e0;  /* 0x1008c2528 */
    *(uint64_t *)(frame + 0x53c) = 0x20afc;  /* 0x1008c2530 */
    *(uint64_t *)(frame + 0x530) = 0x101a2a2e0;  /* 0x1008c2534 */
    *(uint64_t *)(frame + 0x52c) = 0x20aff;  /* 0x1008c253c */
    *(uint64_t *)(frame + 0x520) = 0x101a2a2e0;  /* 0x1008c2540 */
    *(uint64_t *)(frame + 0x51c) = 0x20b02;  /* 0x1008c2548 */
    *(uint64_t *)(frame + 0x510) = 0x101a2a2e0;  /* 0x1008c254c */
    *(uint64_t *)(frame + 0x50c) = 0x20b05;  /* 0x1008c2554 */
    *(uint64_t *)(frame + 0x500) = 0x101a2a2e0;  /* 0x1008c2558 */
    *(uint64_t *)(frame + 0x4fc) = 0x20b0d;  /* 0x1008c2560 */
    *(uint64_t *)(frame + 0x4f0) = 0x101a2a2e0;  /* 0x1008c2564 */
    *(uint64_t *)(frame + 0x4ec) = 0x20b10;  /* 0x1008c256c */
    *(uint64_t *)(frame + 0x4e0) = 0x101a2a2e0;  /* 0x1008c2570 */
    *(uint64_t *)(frame + 0x4dc) = 0x20b13;  /* 0x1008c2578 */
    *(uint64_t *)(frame + 0x4d0) = 0x101a2a2e0;  /* 0x1008c257c */
    *(uint64_t *)(frame + 0x4cc) = 0x20b17;  /* 0x1008c2584 */
    *(uint64_t *)(frame + 0x4c0) = 0x101a2a2e0;  /* 0x1008c2588 */
    *(uint64_t *)(frame + 0x4bc) = 0x20b1c;  /* 0x1008c2590 */
    *(uint64_t *)(frame + 0x4b0) = 0x101a2a2e0;  /* 0x1008c2594 */
    *(uint64_t *)(frame + 0x4ac) = 0x20b1f;  /* 0x1008c259c */
    *(uint64_t *)(frame + 0x4a0) = 0x101a2a2e0;  /* 0x1008c25a0 */
    *(uint64_t *)(frame + 0x49c) = 0x20b25;  /* 0x1008c25a8 */
    *(uint64_t *)(frame + 0x490) = 0x101a2a2e0;  /* 0x1008c25ac */
    *(uint64_t *)(frame + 0x48c) = 0x20b28;  /* 0x1008c25b4 */
    *(uint64_t *)(frame + 0x480) = 0x101a2a2e0;  /* 0x1008c25b8 */
    *(uint64_t *)(frame + 0x47c) = 0x20b2b;  /* 0x1008c25c0 */
    *(uint64_t *)(frame + 0x470) = 0x101a2a2e0;  /* 0x1008c25c4 */
    *(uint64_t *)(frame + 0x46c) = 0x20b31;  /* 0x1008c25cc */
    *(uint64_t *)(frame + 0x460) = 0x101a2a2e0;  /* 0x1008c25d0 */
    *(uint64_t *)(frame + 0x45c) = 0x20b34;  /* 0x1008c25d8 */
    *(uint64_t *)(frame + 0x450) = 0x101a2a2e0;  /* 0x1008c25dc */
    *(uint64_t *)(frame + 0x44c) = 0x20b39;  /* 0x1008c25e4 */
    *(uint64_t *)(frame + 0x440) = 0x101a2a2e0;  /* 0x1008c25e8 */
    *(uint64_t *)(frame + 0x43c) = 0x20b3d;  /* 0x1008c25f0 */
    *(uint64_t *)(frame + 0x430) = 0x101a2a2e0;  /* 0x1008c25f4 */
    *(uint64_t *)(frame + 0x42c) = 0x20b40;  /* 0x1008c25fc */
    *(uint64_t *)(frame + 0x420) = 0x101a2a2e0;  /* 0x1008c2600 */
    *(uint64_t *)(frame + 0x41c) = 0x20b47;  /* 0x1008c2608 */
    *(uint64_t *)(frame + 0x410) = 0x101a2a2e0;  /* 0x1008c260c */
    *(uint64_t *)(frame + 0x40c) = 0x20b4a;  /* 0x1008c2614 */
    *(uint64_t *)(frame + 0x400) = 0x101a2a2e0;  /* 0x1008c2618 */
    *(uint64_t *)(frame + 0x3fc) = 0x20b4f;  /* 0x1008c2620 */
    *(uint64_t *)(frame + 0x3f0) = 0x101a2a2e0;  /* 0x1008c2624 */
    *(uint64_t *)(frame + 0x3ec) = 0x20b53;  /* 0x1008c262c */
    *(uint64_t *)(frame + 0x3e0) = 0x101a2a2e0;  /* 0x1008c2630 */
    *(uint64_t *)(frame + 0x3dc) = 0x20b59;  /* 0x1008c2638 */
    *(uint64_t *)(frame + 0x3d0) = 0x101a2a2e0;  /* 0x1008c263c */
    *(uint64_t *)(frame + 0x3cc) = 0x20b5e;  /* 0x1008c2644 */
    *(uint64_t *)(frame + 0x3c0) = 0x101a2a2e0;  /* 0x1008c2648 */
    *(uint64_t *)(frame + 0x3bc) = 0x20b62;  /* 0x1008c2650 */
    *(uint64_t *)(frame + 0x3b0) = 0x101a2a2e0;  /* 0x1008c2654 */
    *(uint64_t *)(frame + 0x3ac) = 0x20b66;  /* 0x1008c265c */
    *(uint64_t *)(frame + 0x3a0) = 0x101a2a2e0;  /* 0x1008c2660 */
    *(uint64_t *)(frame + 0x39c) = 0x20b69;  /* 0x1008c2668 */
    *(uint64_t *)(frame + 0x390) = 0x101a2a2e0;  /* 0x1008c266c */
    *(uint64_t *)(frame + 0x38c) = 0x20b6d;  /* 0x1008c2674 */
    *(uint64_t *)(frame + 0x380) = 0x101a2a2e0;  /* 0x1008c2678 */
    *(uint64_t *)(frame + 0x37c) = 0x20b71;  /* 0x1008c2680 */
    *(uint64_t *)(frame + 0x370) = 0x101a2a2e0;  /* 0x1008c2684 */
    *(uint64_t *)(frame + 0x36c) = 0x20b74;  /* 0x1008c268c */
    *(uint64_t *)(frame + 0x360) = 0x101a2a2e0;  /* 0x1008c2690 */
    *(uint64_t *)(frame + 0x35c) = 0x20b77;  /* 0x1008c2698 */
    *(uint64_t *)(frame + 0x350) = 0x101a2a2e0;  /* 0x1008c269c */
    *(uint64_t *)(frame + 0x34c) = 0x20b7a;  /* 0x1008c26a4 */
    *(uint64_t *)(frame + 0x340) = 0x101a2a2e0;  /* 0x1008c26a8 */
    *(uint64_t *)(frame + 0x33c) = 0x20b7e;  /* 0x1008c26b0 */
    *(uint64_t *)(frame + 0x330) = 0x101a2a2e0;  /* 0x1008c26b4 */
    *(uint64_t *)(frame + 0x32c) = 0x20b81;  /* 0x1008c26bc */
    *(uint64_t *)(frame + 0x320) = 0x101a2a2e0;  /* 0x1008c26c0 */
    *(uint64_t *)(frame + 0x31c) = 0x20b84;  /* 0x1008c26c8 */
    *(uint64_t *)(frame + 0x310) = 0x101a2a2e0;  /* 0x1008c26cc */
    *(uint64_t *)(frame + 0x30c) = 0x20b87;  /* 0x1008c26d4 */
    *(uint64_t *)(frame + 0x300) = 0x101a2a2e0;  /* 0x1008c26d8 */
    *(uint64_t *)(frame + 0x2fc) = 0x20b8a;  /* 0x1008c26e0 */
    *(uint64_t *)(frame + 0x2f0) = 0x101a2a2e0;  /* 0x1008c26e4 */
    *(uint64_t *)(frame + 0x2ec) = 0x20b8d;  /* 0x1008c26ec */
    *(uint64_t *)(frame + 0x2e0) = 0x101a2a2e0;  /* 0x1008c26f0 */
    *(uint64_t *)(frame + 0x2dc) = 0x20b91;  /* 0x1008c26f8 */
    *(uint64_t *)(frame + 0x2d0) = 0x101a2a2e0;  /* 0x1008c26fc */
    *(uint64_t *)(frame + 0x2cc) = 0x20b94;  /* 0x1008c2704 */
    *(uint64_t *)(frame + 0x2c0) = 0x101a2a2e0;  /* 0x1008c2708 */
    *(uint64_t *)(frame + 0x2bc) = 0x20b97;  /* 0x1008c2710 */
    *(uint64_t *)(frame + 0x2b0) = 0x101a2a2e0;  /* 0x1008c2714 */
    *(uint64_t *)(frame + 0x2ac) = 0x20b9a;  /* 0x1008c2720 */
    *(uint64_t *)(frame + 0x2a0) = 0x101a2a2e0;  /* 0x1008c2724 */
    *(uint64_t *)(frame + 0x29c) = 0x20b9f;  /* 0x1008c272c */
    *(uint64_t *)(frame + 0x290) = 0x101a2a2e0;  /* 0x1008c2730 */
    *(uint64_t *)(frame + 0x28c) = 0x20ba2;  /* 0x1008c2738 */
    *(uint64_t *)(frame + 0x280) = 0x101a2a2e0;  /* 0x1008c273c */
    *(uint64_t *)(frame + 0x27c) = 0x20ba5;  /* 0x1008c2744 */
    *(uint64_t *)(frame + 0x270) = 0x101a2a2e0;  /* 0x1008c2748 */
    *(uint64_t *)(frame + 0x26c) = 0x20ba9;  /* 0x1008c2750 */
    *(uint64_t *)(frame + 0x260) = 0x101a2a2e0;  /* 0x1008c2754 */
    *(uint64_t *)(frame + 0x25c) = 0x20bac;  /* 0x1008c275c */
    *(uint64_t *)(frame + 0x250) = 0x101a2a2e0;  /* 0x1008c2760 */
    *(uint64_t *)(frame + 0x24c) = 0x20bb0;  /* 0x1008c2768 */
    *(uint64_t *)(frame + 0x240) = 0x101a2a2e0;  /* 0x1008c276c */
    *(uint64_t *)(frame + 0x23c) = 0x20bb4;  /* 0x1008c2778 */
    *(uint64_t *)(frame + 0x230) = 0x101a2a2e0;  /* 0x1008c277c */
    *(uint64_t *)(frame + 0x22c) = 0x20bb8;  /* 0x1008c2788 */
    *(uint64_t *)(frame + 0x220) = 0x101a2a2e0;  /* 0x1008c278c */
    *(uint64_t *)(frame + 0x21c) = 0x20bbc;  /* 0x1008c2798 */
    *(uint64_t *)(frame + 0x210) = 0x101a2a2e0;  /* 0x1008c279c */
    *(uint64_t *)(frame + 0x20c) = 0x20bc0;  /* 0x1008c27a4 */
    *(uint64_t *)(frame + 0x200) = 0x101a2a2e0;  /* 0x1008c27a8 */
    *(uint64_t *)(frame + 0x1fc) = 0x20bc6;  /* 0x1008c27b0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101a2a2e0;  /* 0x1008c27b4 */
    *(uint64_t *)(frame + 0x1ec) = 0x20bca;  /* 0x1008c27bc */
    *(uint64_t *)(frame + 0x1e0) = 0x101a2a2e0;  /* 0x1008c27c0 */
    *(uint64_t *)(frame + 0x1dc) = 0x20bcd;  /* 0x1008c27c8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101a2a2e0;  /* 0x1008c27cc */
    *(uint64_t *)(frame + 0x1cc) = 0x20bd1;  /* 0x1008c27d8 */
    *(uint64_t *)(frame + 0x1c0) = 0x101a2a2e0;  /* 0x1008c27dc */
    *(uint64_t *)(frame + 0x1bc) = 0x20bd4;  /* 0x1008c27e8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101a2a2e0;  /* 0x1008c27ec */
    *(uint64_t *)(frame + 0x1ac) = 0x20bd7;  /* 0x1008c27f8 */
    *(uint64_t *)(frame + 0x1a0) = 0x101a2a2e0;  /* 0x1008c27fc */
    *(uint64_t *)(frame + 0x19c) = 0x20bda;  /* 0x1008c2808 */
    *(uint64_t *)(frame + 0x190) = 0x101a2a2e0;  /* 0x1008c280c */
    *(uint64_t *)(frame + 0x18c) = 0x20bdd;  /* 0x1008c2818 */
    *(uint64_t *)(frame + 0x180) = 0x101a2a2e0;  /* 0x1008c281c */
    *(uint64_t *)(frame + 0x17c) = 0x20be0;  /* 0x1008c2824 */
    *(uint64_t *)(frame + 0x170) = 0x101a2a2e0;  /* 0x1008c2828 */
    *(uint64_t *)(frame + 0x16c) = 0x20be4;  /* 0x1008c2830 */
    *(uint64_t *)(frame + 0x160) = 0x101a2a2e0;  /* 0x1008c2834 */
    *(uint64_t *)(frame + 0x15c) = 0x20be7;  /* 0x1008c283c */
    *(uint64_t *)(frame + 0x150) = 0x101a2a2e0;  /* 0x1008c2840 */
    *(uint64_t *)(frame + 0x14c) = 0x20beb;  /* 0x1008c2848 */
    *(uint64_t *)(frame + 0x140) = 0x101a2a2e0;  /* 0x1008c284c */
    *(uint64_t *)(frame + 0x13c) = 0x20bee;  /* 0x1008c2854 */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x1008c2858 */
    *(uint64_t *)(frame + 0x12c) = 0x20bf2;  /* 0x1008c2864 */
    *(uint64_t *)(frame + 0x120) = 0x101a2a2e0;  /* 0x1008c2868 */
    *(uint64_t *)(frame + 0x11c) = 0x20bf7;  /* 0x1008c2874 */
    *(uint64_t *)(frame + 0x110) = 0x101a2a2e0;  /* 0x1008c2878 */
    *(uint64_t *)(frame + 0x10c) = 0x20bfa;  /* 0x1008c2884 */
    *(uint64_t *)(frame + 0x100) = 0x101a2a2e0;  /* 0x1008c2888 */
    *(uint64_t *)(frame + 0xfc) = 0x20bfd;  /* 0x1008c2894 */
    *(uint64_t *)(frame + 0xf0) = 0x101a2a2e0;  /* 0x1008c2898 */
    *(uint64_t *)(frame + 0xec) = 0x20c00;  /* 0x1008c28a0 */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x1008c28a4 */
    *(uint64_t *)(frame + 0xdc) = 0x20c03;  /* 0x1008c28ac */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x1008c28b0 */
    *(uint64_t *)(frame + 0xcc) = 0x20c07;  /* 0x1008c28b8 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x1008c28bc */
    *(uint64_t *)(frame + 0xbc) = 0x20c0a;  /* 0x1008c28c4 */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x1008c28c8 */
    *(uint64_t *)(frame + 0xac) = 0x20c0d;  /* 0x1008c28d0 */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x1008c28d4 */
    *(uint64_t *)(frame + 0x9c) = 0x20c10;  /* 0x1008c28dc */
    if (((0x93d379f4 / 0x200490fb) & 0x5675d600 + 0x280c301b | 0x8745713d > 0x1b635852 ) goto L_1008ccac4;  /* 0x1008c28e4 */
    goto L_1008ccab4;  /* 0x1008c28e4 */
    /* 0x1008c28f0: ccmp x8, #0, #4, eq */
    *(uint64_t *)(frame + 0x142c) = 0x1;  /* 0x1008c2948 */
    goto L_1008c2960;  /* dispatch[1] */  /* 0x1008c295c */
    *(uint64_t *)(frame + 0x141c) = ((0xeb437f13 | ~ 0x6e1f3d44) ^ 0xa1f0b13b - 0x6a5c008a + 0x8b559dc2 > 0xd6125d9b ? 1 : 0);  /* 0x1008c29ac */
    if (((0xeb437f13 | ~ 0x6e1f3d44) ^ 0xa1f0b13b - 0x6a5c008a + 0x8b559dc2 > 0xd6125d9b ) goto L_1008c2960;  /* 0x1008c29bc */
    goto L_1008c29c0;  /* 0x1008c29bc */
    *(uint64_t *)(frame + 0x140c) = 0x0 csinc 0;  /* 0x1008c29c4 */
    goto *(dispatch_101c398d8[0x0 csinc 0]);  /* table 101c398d8, 64 entries; first: 0x1008c29d8, 0x1008c4b60, 0x1008cbc6c, 0x1008cbc6c, 0x1008cbc6c, 0x1008ccf30 ... */  /* 0x1008c29d4 */
    _os_unfair_lock_lock(0x10207b1d0, 0x20b4e, 0x101c39528);  /* 0x1008c29e0 */
    /* 0x1008c29ec: ldaprb w8, [x8] */
    /* 0x1008c2a50: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x125c) = 0x1;  /* 0x1008c2a68 */
    goto L_1008c2a80;  /* dispatch[1] */  /* 0x1008c2a7c */
    *(uint64_t *)(frame + 0x124c) = 0x0;  /* 0x1008c2adc */
    goto L_1008c2a80;  /* dispatch[0] */  /* 0x1008c2aec */
    /* 0x1008c2b34: umull x11, w11, w13 */
    *(uint64_t *)(frame + 0x122c) = ((0x55abe74a / 0x15a724cd) + 0x11b035644 >> 0x3e < 0x95af4fe0 ? 1 : 0);  /* 0x1008c2b4c */
    if (((0x55abe74a / 0x15a724cd) + 0x11b035644 >> 0x3e < 0x95af4fe0 ) goto L_1008c2b60;  /* 0x1008c2b5c */
    goto L_1008c2b60;  /* 0x1008c2b5c */
    uint64_t v13_2b90 = (0x7ffbfbef & ~ 0x9b0a174d) - (0x9b0a174d & ~ 0x7ffbfbef) | 0x73753d80 & ~ (0x7ffbfbef & ~ 0x9b0a174d) - (0x9b0a174d & ~ 0x7ffbfbef) ^ 0x73753d80;  /* 0x1008c2b90 */
    *(uint64_t *)(frame + 0x121c) = ((v13_2b90 & 0x7f3912b6) == 0x34fdb98b ? 1 : 0);  /* 0x1008c2bb0 */
    if (((v13_2b90 & 0x7f3912b6) == 0x34fdb98b ) goto L_1008c2b60;  /* 0x1008c2bc0 */
    goto L_1008c2bc4;  /* 0x1008c2bc0 */
    *(uint64_t *)(frame + 0x120c) = (0x10207b1e8 | ((*(uint64_t *)(0x10207b000 + 0x1d8)) != a3 ? 1 : 0)) & 0x1;  /* 0x1008c2bcc */
    *(uint64_t *)(frame + 0x50) = 0x10207b1e8 | ((*(uint64_t *)(0x10207b000 + 0x1d8)) != a3 ? 1 : 0);  /* 0x1008c2bd4 */
    goto *(dispatch_101c399e8[(0x10207b1e8 | ((*(uint64_t *)(0x10207b000 + 0x1d8)) != a3 ? 1 : 0)) & 0x1]);  /* table 101c399e8, 64 entries; first: 0x1008c2be8, 0x1008c842c, 0x1008c2c14, 0x1008c2c10, 0x1008c2c74, 0x1008c2c14 ... */  /* 0x1008c2be4 */
    *(uint64_t *)(frame + 0x11fc) = 0;  /* 0x1008c2bf8 */
    goto *(0x8008d612008c2c14);  /* unresolved indirect jump */  /* 0x1008c2c0c */
    *(uint8_t *)(0x10207b000 + 0x1e9) = 0;  /* 0x1008c2c10 */
    uint64_t v11_2c38 = (0x87441c & ~ 0xbdfc53fb) | (0xbdfc53fb & ~ 0x87441c) & ~ (0x12050d25 ^ (0x87441c & ~ 0xbdfc53fb) | (0xbdfc53fb & ~ 0x87441c));  /* 0x1008c2c38 */
    /* 0x1008c2c44: umull x11, w11, w12 */
    *(uint8_t *)(0x10207b000 + 0x1e9) = 0;  /* 0x1008c2c5c */
    *(uint64_t *)(frame + 0x11ec) = ((v11_2c38 >> 0x3c) > 0x4202d32c ? 1 : 0);  /* 0x1008c2c60 */
    if (((v11_2c38 >> 0x3c) > 0x4202d32c ) goto L_1008c2c14;  /* 0x1008c2c70 */
    goto L_1008c2c74;  /* 0x1008c2c70 */
    *(uint64_t *)(frame + 0x11cc) = 0x1;  /* 0x1008c2cbc */
    goto L_1008ca894;  /* dispatch[1] */  /* 0x1008c2cd4 */
    _objc_release(x28);  /* 0x1008c2cdc */
    /* 0x1008c2cfc: umull x8, w8, w9 */
    _objc_release(x28);  /* 0x1008c2d2c */
    *(uint64_t *)(frame + 0xe9c) = ((0x1 & ~ 0x1) | 0x58ed6268 < 0x7585cea6 ? 1 : 0);  /* 0x1008c2d30 */
    if (((0x1 & ~ 0x1) | 0x58ed6268 < 0x7585cea6 ) goto L_1008c2d44;  /* 0x1008c2d40 */
    goto L_1008c2cd8;  /* 0x1008c2d40 */
    _objc_release(a2);  /* 0x1008c2d48 */
    _objc_release(*(uint64_t *)(frame + 0x68));  /* 0x1008c2d50 */
    _objc_release(*(uint64_t *)(frame + 0x78));  /* 0x1008c2d58 */
    __Unwind_Resume(0x10207b1e8 | ((*(uint64_t *)(0x10207b000 + 0x1d8)) != a3 ? 1 : 0), 0x20b4e, 0x101c39528);  /* 0x1008c2d60 */
    uint64_t v11_2dcc = ((0xf3248a5a & ~ 0x8395cdf2) | 0x9145a0 ^ 0xea92e2d4 + (0xf3248a5a & ~ 0x8395cdf2) | 0x9145a0 & 0xea92e2d4 == 0xa82c89f9 ? 1 : 0);  /* 0x1008c2dcc */
    *(uint64_t *)(frame + 0x35fc) = v11_2dcc;  /* 0x1008c2dd0 */
    goto *(dispatch_101c382c8[v11_2dcc]);  /* table 101c382c8, 64 entries; first: 0x1008c2de4, 0x1008c2de4, 0x1008c2de4, 0x1008c2e44, 0x1008c2edc, 0x1008c2edc ... */  /* 0x1008c2de0 */
    *(uint64_t *)(frame + 0x35ec) = ((0xffffffffd54cea57 & ~ 0xe5332b9d - 0xffffffff05ccac21) * 0xd8f3d60b > 0x64e4456c ? 1 : 0);  /* 0x1008c2e30 */
    if (((0xffffffffd54cea57 & ~ 0xe5332b9d - 0xffffffff05ccac21) * 0xd8f3d60b > 0x64e4456c ) goto L_1008c2e44;  /* 0x1008c2e40 */
    goto L_1008c2de4;  /* 0x1008c2e40 */
    *(uint64_t *)(frame + 0x35cc) = 0x0;  /* 0x1008c2ec0 */
    /* 0x1008c2f00: umull x16, w16, w14 */
    uint64_t v16_2f18 = (0x7393adcd & ~ (0xeeafe67b & ~ 0xa8aee659) + 0xca0441dc - 0xa140ab5c - 0xca0441dc >> 0x1 >> 0x3d) | (0xeeafe67b & ~ 0xa8aee659) + 0xca0441dc - 0xa140ab5c - 0xca0441dc >> 0x1 >> 0x3d & ~ 0x7393adcd;  /* 0x1008c2f18 */
    *(uint64_t *)(frame + 0x35bc) = ((v16_2f18 ^ (0x7393adcd & ~ 0xae48bc52) | (0xae48bc52 & ~ 0x7393adcd)) > 0x1af7a41a ? 1 : 0);  /* 0x1008c2f2c */
    if (((v16_2f18 ^ (0x7393adcd & ~ 0xae48bc52) | (0xae48bc52 & ~ 0x7393adcd)) > 0x1af7a41a ) goto L_1008c2f40;  /* 0x1008c2f3c */
    goto L_1008c2edc;  /* 0x1008c2f3c */
    *(uint64_t *)(frame + 0x35ac) = ((*(uint64_t *)(frame + 0x18)) == 0x0 ? 1 : 0);  /* 0x1008c2f4c */
    if (((*(uint64_t *)(frame + 0x18)) == 0x0 ) goto L_1008c2fd0;  /* 0x1008c2f5c */
    goto L_1008c2f60;  /* 0x1008c2f5c */
    *(uint64_t *)(frame + 0x348c) = 0x1;  /* 0x1008c2fb8 */
    goto L_1008cc3d4;  /* dispatch[1] */  /* 0x1008c2fcc */
    *(uint64_t *)(frame + 0x359c) = 0x0;  /* 0x1008c3054 */
    goto L_1008ce128;  /* dispatch[0] */  /* 0x1008c3064 */
    *(uint64_t *)(frame + 0x315c) = ((0xc890f373 & ~ 0x79b47784) + 0x12794b41 ^ 0xb7d5b8ab > 0xb2e4195b ? 1 : 0);  /* 0x1008c30d0 */
    if (((0xc890f373 & ~ 0x79b47784) + 0x12794b41 ^ 0xb7d5b8ab > 0xb2e4195b ) goto L_1008c30ec;  /* 0x1008c30e0 */
    goto L_1008c30e4;  /* 0x1008c30e0 */
    _objc_release(((0x1 & ~ 0x1) | 0x58ed6268 < 0x7585cea6 ? 1 : 0));  /* 0x1008c30e8 */
    uint64_t v9_3118 = 0x342d34f5 & ~ (0x7481d550 & ~ 0x1cb45bd3) | (0x1cb45bd3 & ~ 0x7481d550) ^ (0x7481d550 & ~ 0x74f237e6) | (0x74f237e6 & ~ 0x7481d550);  /* 0x1008c3118 */
    uint64_t v10_311c = (0x7481d550 & ~ 0x1cb45bd3) | (0x1cb45bd3 & ~ 0x7481d550) ^ (0x7481d550 & ~ 0x74f237e6) | (0x74f237e6 & ~ 0x7481d550) & ~ 0x342d34f5;  /* 0x1008c311c */
    uint64_t v10_3124 = (0x7481d550 & ~ 0x1cb45bd3) | (0x1cb45bd3 & ~ 0x7481d550) ^ (0x7481d550 & ~ 0x74f237e6) | (0x74f237e6 & ~ 0x7481d550) & 0x342d34f5;  /* 0x1008c3124 */
    uint64_t v8_3128 = (0x7481d550 & ~ 0x1cb45bd3) | (0x1cb45bd3 & ~ 0x7481d550) ^ (0x7481d550 & ~ 0x74f237e6) | (0x74f237e6 & ~ 0x7481d550) | 0x342d34f5;  /* 0x1008c3128 */
    uint64_t v8_3148 = (v8_3128 madd v10_3124) ^ 0x7d739ba7 + (v8_3128 madd v10_3124) ^ 0x7d739ba7 ^ 0x8fcc5f01 - (v8_3128 madd v10_3124) ^ 0x7d739ba7 & ~ 0x8fcc5f01;  /* 0x1008c3148 */
    _objc_release(((0x1 & ~ 0x1) | 0x58ed6268 < 0x7585cea6 ? 1 : 0));  /* 0x1008c3160 */
    *(uint64_t *)(frame + 0x314c) = (v8_3148 > 0x87d9fd13 ? 1 : 0);  /* 0x1008c3164 */
    if ((v8_3148 > 0x87d9fd13 ) goto L_1008c3178;  /* 0x1008c3174 */
    goto L_1008c30ec;  /* 0x1008c3174 */
    /* 0x1008c31c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x312c) = ((0x12cb96b6 | ~ 0xd9f8ae3c) - 0x134c7e21 | 0x1 >> 0x3e < 0xcf8ce5d8 ? 1 : 0);  /* 0x1008c31d8 */
    if (((0x12cb96b6 | ~ 0xd9f8ae3c) - 0x134c7e21 | 0x1 >> 0x3e < 0xcf8ce5d8 ) goto L_1008cdb64;  /* 0x1008c31e8 */
    goto L_1008cdb5c;  /* 0x1008c31e8 */
    *(uint64_t *)(frame + 0xeac) = 0;  /* 0x1008c31f4 */
    goto *(0x8008d612008c2ce0);  /* unresolved indirect jump */  /* 0x1008c3208 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c320c */
    /* 0x1008c3238: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1b5c) = 0x0;  /* 0x1008c3250 */
    goto L_1008c326c;  /* dispatch[0] */  /* 0x1008c3260 */
    _objc_release(0x4de1b2b2);  /* 0x1008c3268 */
    _objc_release(0x4de1b2b2);  /* 0x1008c32b4 */
    *(uint64_t *)(frame + 0x1b4c) = 0x0;  /* 0x1008c32b8 */
    goto L_1008c32cc;  /* dispatch[0] */  /* 0x1008c32c8 */
    *(uint64_t *)(frame + 0x1b2c) = 0x1;  /* 0x1008c334c */
    /* 0x1008c3390: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x1b1c) = 0x1;  /* 0x1008c33ac */
    goto L_1008c6e34;  /* dispatch[1] */  /* 0x1008c33bc */
    _objc_release(a0);  /* 0x1008c33c4 */
    uint64_t v8_33f4 = (0x43116a42 & ~ 0x2c6d5022) << 0x1 - 0x6f7c3a60 & ~ 0x4de1b2b2 | ~ (0x43116a42 & ~ 0x2c6d5022) << 0x1 - 0x6f7c3a60 | ~ 0x4de1b2b2;  /* 0x1008c33f4 */
    /* 0x1008c3400: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x1008c341c */
    *(uint64_t *)(frame + 0x12bc) = ((v8_33f4 >> 0x3e) < 0xe6daaf4b ? 1 : 0);  /* 0x1008c3420 */
    if (((v8_33f4 >> 0x3e) < 0xe6daaf4b ) goto L_1008c3434;  /* 0x1008c3430 */
    goto L_1008c33c8;  /* 0x1008c3430 */
    *(uint64_t *)(frame + 0x129c) = ((0x29d1e31e & ~ 0xc8772f7b) - (0xc8772f7b & ~ 0x29d1e31e) | 0x36c29bf9 == 0xacae9b7d ? 1 : 0);  /* 0x1008c346c */
    *(uint64_t *)(frame + 0x128c) = 0;  /* 0x1008c3470 */
    goto *(0x8008d612008cc588);  /* unresolved indirect jump */  /* 0x1008c3484 */
    *(uint64_t *)(frame + 0x1e3c) = ((*(uint64_t *)(frame + 0x38)) == 0x0 ? 1 : 0);  /* 0x1008c3494 */
    if (((*(uint64_t *)(frame + 0x38)) == 0x0 ) goto L_1008c34a8;  /* 0x1008c34a4 */
    goto L_1008ccf3c;  /* 0x1008c34a4 */
    /* 0x1008c34c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e2c) = 0x0;  /* 0x1008c34f4 */
    goto L_1008c68e0;  /* dispatch[0] */  /* 0x1008c3504 */
    _objc_retain(0);  /* 0x1008c3508 */
    /* 0x1008c3534: umull x8, w8, w9 */
    _objc_retain(0);  /* 0x1008c3554 */
    *(uint64_t *)(frame + 0x391c) = ((0x5133ead0 & ~ 0xcd9082e9) | (0xcd9082e9 & ~ 0x5133ead0) + 0x2c6d5022 >> 0x3d + 0x4de1b2b2 != 0x6d21dfe4 ? 1 : 0);  /* 0x1008c3558 */
    uint64_t v8_3560 = dispatch_table_101c38098[((0x5133ead0 & ~ 0xcd9082e9) | (0xcd9082e9 & ~ 0x5133ead0) + 0x2c6d5022 >> 0x3d + 0x4de1b2b2 != 0x6d21dfe4 ? 1 : 0)];  /* 0x1008c3560 */
    goto *(v8_3560);  /* unresolved indirect jump */  /* 0x1008c3568 */
    *(uint64_t *)(frame + 0x58) = x28;  /* 0x1008c356c */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x1008c356c */
    uint64_t t_3574 = sub_1008cec94(*(uint64_t *)(frame + 0x78), 0xae48bc52 & ~ 0x7393adcd, 0x101c39528, 0x101c39558, 0x101c39778, 0x101c39a38);  /* 0x1008c3574 */
    uint64_t t_357c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3574);  /* 0x1008c357c */
    *(uint64_t *)(frame + 0x70) = t_357c;  /* 0x1008c3580 */
    uint64_t v9_35cc = (0x3c2e65ab / 0xf8fa4b6b) + 0x86f5dfd4 & ~ (0x3c2e65ab / 0xf8fa4b6b) + 0x86f5dfd4 ^ 0xb8691fc3 ^ 0x535441e5 + (0x3c2e65ab / 0xf8fa4b6b) + 0x86f5dfd4 & ~ (0x3c2e65ab / 0xf8fa4b6b) + 0x86f5dfd4 ^ 0xb8691fc3 & 0x535441e5;  /* 0x1008c35cc */
    *(uint64_t *)(frame + 0x38fc) = (v9_35cc > 0x8f5603c2 ? 1 : 0);  /* 0x1008c35e0 */
    if ((v9_35cc > 0x8f5603c2 ) goto L_1008cd0d4;  /* 0x1008c35f0 */
    goto L_1008cd0d4;  /* 0x1008c35f0 */
    *(uint64_t *)(frame + 0x50) = t_357c;  /* 0x1008c35f4 */
    goto L_1008c51b4;  /* 0x1008c35f8 */
L_1008c35fc:;
    _objc_release(0x2c6d5022);  /* 0x1008c3600 */
    *(uint64_t *)(frame + 0x161c) = ((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ? 1 : 0);  /* 0x1008c3648 */
    if (((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ) goto L_1008cda54;  /* 0x1008c3658 */
    goto L_1008cda4c;  /* 0x1008c3658 */
    [0 appendData:0x4de1b2b2];  /* 0x1008c3668 */
    /* 0x1008c36d4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x298c) = 0x1;  /* 0x1008c36ec */
    uint64_t v15_3730 = (0x25ebf1ce5eaeddfd & ~ 0x25ebf1ce4226cdfd) | 0x89f21e8 madd (0x25ebf1ce5eaeddfd & ~ 0x25ebf1ce4226cdfd) & 0x89f21e8 & ~ 0xb4cc5549;  /* 0x1008c3730 */
    uint64_t v16_3734 = (0x25ebf1ce5eaeddfd & ~ 0x25ebf1ce4226cdfd) | 0x89f21e8 madd (0x25ebf1ce5eaeddfd & ~ 0x25ebf1ce4226cdfd) & 0x89f21e8 | ~ 0xb4cc5549;  /* 0x1008c3734 */
    uint64_t v16_3740 = (0x25ebf1ce5eaeddfd & ~ 0x25ebf1ce4226cdfd) | 0x89f21e8 madd (0x25ebf1ce5eaeddfd & ~ 0x25ebf1ce4226cdfd) & 0x89f21e8 & 0xb4cc5549;  /* 0x1008c3740 */
    uint64_t v14_3744 = (0x25ebf1ce5eaeddfd & ~ 0x25ebf1ce4226cdfd) | 0x89f21e8 madd (0x25ebf1ce5eaeddfd & ~ 0x25ebf1ce4226cdfd) & 0x89f21e8 | 0xb4cc5549;  /* 0x1008c3744 */
    *(uint64_t *)(frame + 0x297c) = ((v14_3744 madd v16_3740) > 0x55eaea86 ? 1 : 0);  /* 0x1008c3754 */
    if (((v14_3744 madd v16_3740) > 0x55eaea86 ) goto L_1008c3768;  /* 0x1008c3764 */
    goto L_1008c3700;  /* 0x1008c3764 */
    *(uint64_t *)(frame + 0x296c) = ((*(uint64_t *)(frame + 0x38)) == 0x0 ? 1 : 0);  /* 0x1008c3774 */
    if (((*(uint64_t *)(frame + 0x38)) == 0x0 ) goto L_1008c3788;  /* 0x1008c3784 */
    goto L_1008c3924;  /* 0x1008c3784 */
    uint64_t v8_37d4 = ((0x714b58bf & ~ (0x699af483 / 0xd1f241f2)) | (0x699af483 / 0xd1f241f2) & ~ 0x714b58bf * 0xd169a850 ^ 0x39ce9b06 < 0x45970287 ? 1 : 0);  /* 0x1008c37d4 */
    *(uint64_t *)(frame + 0x295c) = v8_37d4;  /* 0x1008c37d8 */
    goto *(dispatch_101c38b18[v8_37d4]);  /* table 101c38b18, 64 entries; first: 0x1008c37ec, 0x1008c37f4, 0x1008c3860, 0x1008c37f4, 0x1008c38dc, 0x1008c38dc ... */  /* 0x1008c37e8 */
    _objc_release(0x4de1b2b2);  /* 0x1008c37f0 */
    _objc_release(0x4de1b2b2);  /* 0x1008c3848 */
    *(uint64_t *)(frame + 0x294c) = ((0xc51531a5 | ~ 0x9716e747) & ~ (0xc51531a5 & ~ 0x9716e747) madd 0x1e57fdcf ^ 0x7744f725 < 0x2cc1be04 ? 1 : 0);  /* 0x1008c384c */
    uint64_t v8_3854 = dispatch_table_101c38b28[((0xc51531a5 | ~ 0x9716e747) & ~ (0xc51531a5 & ~ 0x9716e747) madd 0x1e57fdcf ^ 0x7744f725 < 0x2cc1be04 ? 1 : 0)];  /* 0x1008c3854 */
    goto *(v8_3854);  /* unresolved indirect jump */  /* 0x1008c385c */
    /* 0x1008c38a0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x292c) = ((0xd1058978 & ~ 0x6b52be38) & 0x86705b89 >> 0x3e < 0x3a297b35 ? 1 : 0);  /* 0x1008c38b8 */
    /* 0x1008c38e8: umull x15, w14, w11 */
    /* 0x1008c3900: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x291c) = 0x0;  /* 0x1008c3910 */
    goto L_1008c3924;  /* dispatch[0] */  /* 0x1008c3920 */
    *(uint64_t *)(frame + 0x28fc) = 0x0;  /* 0x1008c396c */
    goto L_1008c3988;  /* dispatch[0] */  /* 0x1008c3984 */
    *(uint64_t *)(frame + 0x28ec) = 0;  /* 0x1008c3990 */
    goto *(0x8008d612008c39c0);  /* unresolved indirect jump */  /* 0x1008c39a0 */
    *(uint64_t *)(frame + 0x28ec) = 0;  /* 0x1008c39ac */
    goto *(0x8008d612008c39c0);  /* unresolved indirect jump */  /* 0x1008c39bc */
    *(uint64_t *)(frame + 0x28cc) = 0x1;  /* 0x1008c39d4 */
    *(uint64_t *)(frame + 0x28bc) = ((0x80c68900 & ~ 0x585b8dac + 0x1cc38003) | 0x521ce450 == 0x50c702b8 ? 1 : 0);  /* 0x1008c3a18 */
    if (((0x80c68900 & ~ 0x585b8dac + 0x1cc38003) | 0x521ce450 == 0x50c702b8 ) goto L_1008c39f0;  /* 0x1008c3a28 */
    goto L_1008c3a2c;  /* 0x1008c3a28 */
    uint64_t t_3a30 = sub_1001b04a0(0x1018dfa0c, 0x81, 0x4de1b2b2, 0x101c39558, 0x101c39778, 0x101c39a38);  /* 0x1008c3a30 */
    uint64_t t_3a38 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3a30);  /* 0x1008c3a38 */
    *(uint64_t *)(frame + 0x28ac) = 0;  /* 0x1008c3a58 */
    *(uint64_t *)(frame + 0x289c) = ((0xfb7f61cd955f28e4 & ~ 0x80222379) << 0x1 - 0xfb7f61cd157d0b9d | ~ 0xde66d093 > 0x4068a80e ? 1 : 0);  /* 0x1008c3ab0 */
    uint64_t v14_3ab8 = dispatch_table_101c38ba8[((0xfb7f61cd955f28e4 & ~ 0x80222379) << 0x1 - 0xfb7f61cd157d0b9d | ~ 0xde66d093 > 0x4068a80e ? 1 : 0)];  /* 0x1008c3ab8 */
    goto *(v14_3ab8);  /* unresolved indirect jump */  /* 0x1008c3ac0 */
    uint64_t v10_3b28 = (0x922c7453 / 0xff80a0aa) ^ 0xb8c6052f | 0x53abcda2 madd (0x922c7453 / 0xff80a0aa) ^ 0xb8c6052f & 0x53abcda2 * 0x36ade71e;  /* 0x1008c3b28 */
    *(uint64_t *)(frame + 0x287c) = (v10_3b28 > 0x5adb12f5 ? 1 : 0);  /* 0x1008c3b3c */
    uint64_t v14_3b8c = (0xb3dced59 / 0xae9b80a1) * 0xb4928bee | 0x28909a8d madd (0xb3dced59 / 0xae9b80a1) * 0xb4928bee & 0x28909a8d | 0xa122f7f & ~ (0xb3dced59 / 0xae9b80a1) * 0xb4928bee | 0x28909a8d madd (0xb3dced59 / 0xae9b80a1) * 0xb4928bee & 0x28909a8d ^ 0xa122f7f;  /* 0x1008c3b8c */
    *(uint64_t *)(frame + 0x286c) = (v14_3b8c > 0xbadafdd ? 1 : 0);  /* 0x1008c3b98 */
    if ((v14_3b8c > 0xbadafdd ) goto L_1008c3b5c;  /* 0x1008c3ba8 */
    goto L_1008c3bac;  /* 0x1008c3ba8 */
    id r_3bb8 = objc_msgSend(((0x5133ead0 & ~ 0xcd9082e9) | (0xcd9082e9 & ~ 0x5133ead0) + 0x2c6d5022 >> 0x3d + 0x4de1b2b2 != 0x6d21dfe4 ? 1 : 0), *(uint64_t *)(frame + 0x40));  /* 0x1008c3bb8 */
    uint64_t t_3bc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3bb8);  /* 0x1008c3bc0 */
    *(uint64_t *)(frame + 0x284c) = 0x0;  /* 0x1008c3c18 */
    /* 0x1008c3c4c: umull x15, w14, w12 */
    uint64_t v14_3c6c = (0x9778a5d2 ^ (0x11bd0943 / 0x501e4ac6) + 0x52a4aee9 - 0x0 + 0x0) + (0x11bd0943 / 0x501e4ac6) + 0x52a4aee9 - 0x0 + 0x0 - (0x11bd0943 / 0x501e4ac6) + 0x52a4aee9 - 0x0 + 0x0 >> 0x1b & ~ 0x9778a5d2;  /* 0x1008c3c6c */
    *(uint64_t *)(frame + 0x283c) = (v14_3c6c == 0x6475e7ad ? 1 : 0);  /* 0x1008c3c78 */
    if ((v14_3c6c == 0x6475e7ad ) goto L_1008c3c3c;  /* 0x1008c3c88 */
    goto L_1008c3c8c;  /* 0x1008c3c88 */
    uint64_t t_3c94 = sub_10086cf50(a0, t_3bc0, t_3a38, 0x101c39558, 0x101c39778, 0x101c39a38);  /* 0x1008c3c94 */
    _objc_release(t_3bc0);  /* 0x1008c3c9c */
    _objc_release(t_3a38);  /* 0x1008c3ca4 */
    /* 0x1008c3cc4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x281c) = 0x0;  /* 0x1008c3cf4 */
    goto L_1008c3d08;  /* dispatch[0] */  /* 0x1008c3d04 */
    *(uint64_t *)(frame + 0x280c) = 0;  /* 0x1008c3d08 */
    goto *(0x8008d612008c3d1c);  /* unresolved indirect jump */  /* 0x1008c3d18 */
    *(uint64_t *)(frame + 0x27ec) = 0x1;  /* 0x1008c3d5c */
    *(uint64_t *)(frame + 0x27dc) = ((0xe3274289 / 0xed0922a9) ^ 0xc0535549 | 0x3ba8aa34 == 0xdd4643ee ? 1 : 0);  /* 0x1008c3d9c */
    if (((0xe3274289 / 0xed0922a9) ^ 0xc0535549 | 0x3ba8aa34 == 0xdd4643ee ) goto L_1008c3d80;  /* 0x1008c3dac */
    goto L_1008c3db0;  /* 0x1008c3dac */
    uint64_t t_3dc0 = sub_1001b04a0(0x1018df5b4, 0x81, t_3a38, 0x101c39558, 0x101c39778, 0x101c39a38);  /* 0x1008c3dc0 */
    uint64_t t_3dc8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3dc0);  /* 0x1008c3dc8 */
    *(uint64_t *)(frame + 0x27cc) = 0x0;  /* 0x1008c3e4c */
    *(uint64_t *)(frame + 0x27bc) = 0x1;  /* 0x1008c3e88 */
    goto L_1008c3e9c;  /* dispatch[1] */  /* 0x1008c3e98 */
    id r_3ea8 = objc_msgSend(((0x5133ead0 & ~ 0xcd9082e9) | (0xcd9082e9 & ~ 0x5133ead0) + 0x2c6d5022 >> 0x3d + 0x4de1b2b2 != 0x6d21dfe4 ? 1 : 0), *(uint64_t *)(frame + 0x40));  /* 0x1008c3ea8 */
    uint64_t t_3eb0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3ea8);  /* 0x1008c3eb0 */
    *(uint64_t *)(frame + 0x278c) = ((0x8627884349d7fde3 & ~ (0x8627884349d7edc0 & ~ 0x401799a3)) == 0x33799940 ? 1 : 0);  /* 0x1008c3f34 */
    *(uint64_t *)(frame + 0x277c) = 0;  /* 0x1008c3f38 */
    goto *(0x8008d612008c3f4c);  /* unresolved indirect jump */  /* 0x1008c3f48 */
    uint64_t t_3f54 = sub_10086cf50(((0x5133ead0 & ~ 0xcd9082e9) | (0xcd9082e9 & ~ 0x5133ead0) + 0x2c6d5022 >> 0x3d + 0x4de1b2b2 != 0x6d21dfe4 ? 1 : 0), t_3eb0, t_3dc8, 0x101c39558, 0x101c39778, 0x101c39a38);  /* 0x1008c3f54 */
    *(uint64_t *)(frame + 0x276c) = ((0xe730987d & ~ 0xbd030037 - 0x1416430c7) ^ 0x199aad0d + 0xba088a65 < 0xe479420 ? 1 : 0);  /* 0x1008c3fbc */
    if (((0xe730987d & ~ 0xbd030037 - 0x1416430c7) ^ 0x199aad0d + 0xba088a65 < 0xe479420 ) goto L_1008c3fd0;  /* 0x1008c3fcc */
    goto L_1008c3fd8;  /* 0x1008c3fcc */
    _objc_release(t_3eb0);  /* 0x1008c3fd4 */
    _objc_release(t_3eb0);  /* 0x1008c4024 */
    *(uint64_t *)(frame + 0x275c) = 0x0;  /* 0x1008c4028 */
    goto L_1008c3fd8;  /* dispatch[0] */  /* 0x1008c4038 */
    _objc_release(t_3dc8);  /* 0x1008c4040 */
    uint64_t v10_408c = (0xc9fba880 / 0x1c3096ac) | 0xaacfec83 madd (0xc9fba880 / 0x1c3096ac) & 0xaacfec83 | ~ 0x28d014c5 * (0xc9fba880 / 0x1c3096ac) | 0xaacfec83 madd (0xc9fba880 / 0x1c3096ac) & 0xaacfec83 & ~ 0x28d014c5;  /* 0x1008c408c */
    uint64_t v8_4098 = (0xc9fba880 / 0x1c3096ac) | 0xaacfec83 madd (0xc9fba880 / 0x1c3096ac) & 0xaacfec83 | 0x28d014c5 madd (0xc9fba880 / 0x1c3096ac) | 0xaacfec83 madd (0xc9fba880 / 0x1c3096ac) & 0xaacfec83 & 0x28d014c5;  /* 0x1008c4098 */
    *(uint64_t *)(frame + 0x272c) = ((v8_4098 | ~ 0x8951eb4f) == 0x3cffea86 ? 1 : 0);  /* 0x1008c40bc */
    if (((v8_4098 | ~ 0x8951eb4f) == 0x3cffea86 ) goto L_1008c84c0;  /* 0x1008c40d0 */
    goto L_1008c84c0;  /* 0x1008c40d0 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c40d4 */
    *(uint64_t *)(frame + 0x1cdc) = 0x1;  /* 0x1008c4150 */
    goto L_1008c7fd0;  /* dispatch[1] */  /* 0x1008c4160 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c4164 */
    goto L_1008c8120;  /* 0x1008c4168 */
L_1008c416c:;
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c416c */
    _objc_release(t_3eb0);  /* 0x1008c4174 */
    *(uint64_t *)(frame + 0x1d6c) = ((0xdaabdb9c / 0x514283c8) + 0xf5e74c07 | 0x63e9e861 == 0x961c4bd3 ? 1 : 0);  /* 0x1008c41c4 */
    /* 0x1008c41fc: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x1d5c) = 0x0;  /* 0x1008c420c */
    goto L_1008c4240;  /* dispatch[0] */  /* 0x1008c421c */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c4220 */
    *(uint64_t *)(frame + 0x1dbc) = 0;  /* 0x1008c4224 */
    *(uint64_t *)(frame + 0x1dac) = 0x1;  /* 0x1008c422c */
    goto *(0x8008d612008c4240);  /* unresolved indirect jump */  /* 0x1008c423c */
    *(uint64_t *)(frame + 0x1d3c) = 0x1;  /* 0x1008c42a0 */
    goto L_1008c42bc;  /* dispatch[1] */  /* 0x1008c42b0 */
    _objc_release(t_3dc8);  /* 0x1008c42b8 */
    uint64_t v9_42ec = (0x94f20abf | ~ (0x14085915a | ~ 0x7b8574b5)) & ~ 0x82c30724 * (0x82c30724 & ~ (0x94f20abf | ~ (0x14085915a | ~ 0x7b8574b5)));  /* 0x1008c42ec */
    uint64_t v8_42f8 = (0x94f20abf | ~ (0x14085915a | ~ 0x7b8574b5)) | 0x82c30724 madd (0x94f20abf | ~ (0x14085915a | ~ 0x7b8574b5)) & 0x82c30724;  /* 0x1008c42f8 */
    _objc_release(t_3dc8);  /* 0x1008c4310 */
    *(uint64_t *)(frame + 0x1d2c) = (v8_42f8 > 0x7bd43b3d ? 1 : 0);  /* 0x1008c4314 */
    if ((v8_42f8 > 0x7bd43b3d ) goto L_1008c42bc;  /* 0x1008c4324 */
    goto L_1008ccf3c;  /* 0x1008c4324 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c4328 */
    *(uint64_t *)(frame + 0x1e5c) = 0x0;  /* 0x1008c4390 */
    *(uint64_t *)(frame + 0x1e4c) = 0;  /* 0x1008c4394 */
    goto *(0x8008d612008c3488);  /* unresolved indirect jump */  /* 0x1008c43a4 */
    *(uint64_t *)(frame + 0x3b4c) = (0 == 0x20 ? 1 : 0);  /* 0x1008c43b4 */
    if ((0 == 0x20 ) goto L_1008c43c8;  /* 0x1008c43c4 */
    goto L_1008c6a9c;  /* 0x1008c43c4 */
    *(uint64_t *)(frame + 0x3abc) = 0x0;  /* 0x1008c4424 */
    /* 0x1008c4470: eon w14, w14, w9 */
    uint64_t v14_4488 = ((0x9c3cb8538d9cb400 | ~ 0x2af4ed36) & ~ 0x1302bdb2 << 0x1 - (0x9c3cb8538d9cb400 | ~ 0x2af4ed36) & 0xc558c641 > 0x1a7d216a ? 1 : 0);  /* 0x1008c4488 */
    *(uint64_t *)(frame + 0x3aac) = v14_4488;  /* 0x1008c448c */
    goto *(dispatch_101c37f88[v14_4488]);  /* table 101c37f88, 64 entries; first: 0x1008c4440, 0x1008c44a0, 0x1008c4554, 0x1008c4554, 0x1008c4554, 0x1008c45c8 ... */  /* 0x1008c449c */
    uint64_t t_44a4 = sub_100238df0(0, t_3eb0, t_3dc8, 0x101c39558, 0x101c39778, 0x101c39a38);  /* 0x1008c44a4 */
    uint64_t t_44ac = (uint64_t)_objc_retainAutoreleasedReturnValue(t_44a4);  /* 0x1008c44ac */
    *(uint64_t *)(frame + 0x80) = t_44ac;  /* 0x1008c44b0 */
    uint64_t v8_4520 = (0x6987c739 / 0xdb0662c0) | 0x620ce45a madd (0x6987c739 / 0xdb0662c0) & 0x620ce45a & ~ 0xf1c34a68 << 0x1 - (0x6987c739 / 0xdb0662c0) | 0x620ce45a madd (0x6987c739 / 0xdb0662c0) & 0x620ce45a ^ 0xf1c34a68;  /* 0x1008c4520 */
    *(uint64_t *)(frame + 0x3a9c) = ((v8_4520 + 0xde09bb3d) > 0x153f5c8d ? 1 : 0);  /* 0x1008c4540 */
    if (((v8_4520 + 0xde09bb3d) > 0x153f5c8d ) goto L_1008c4554;  /* 0x1008c4550 */
    goto L_1008c4554;  /* 0x1008c4550 */
    uint64_t v8_4584 = (0x2bebcee1 & ~ 0xad55dffe) | (0xad55dffe & ~ 0x2bebcee1) ^ (0x2bebcee1 & ~ 0x301e56a9) | (0x301e56a9 & ~ 0x2bebcee1) + 0x7c260318;  /* 0x1008c4584 */
    *(uint64_t *)(frame + 0x3a8c) = ((v8_4584 - 0xf7bd97db) - 0x7c260318 & 0x4dc320fc < 0xc12ec1c7 ? 1 : 0);  /* 0x1008c45b4 */
    if (((v8_4584 - 0xf7bd97db) - 0x7c260318 & 0x4dc320fc < 0xc12ec1c7 ) goto L_1008c45c8;  /* 0x1008c45c4 */
    goto L_1008c4554;  /* 0x1008c45c4 */
    *(uint64_t *)(frame + 0x3a6c) = 0x1;  /* 0x1008c4620 */
    goto L_1008c4634;  /* dispatch[1] */  /* 0x1008c4630 */
    uint64_t v11_4678 = ((0x883bd35f & ~ (0x9bd7fbfa | ~ 0x35ebb541) + 0x7d7b50ac) | ~ (0x883bd35f | ~ (0x9bd7fbfa | ~ 0x35ebb541) + 0x7d7b50ac) != 0x46375431 ? 1 : 0);  /* 0x1008c4678 */
    *(uint64_t *)(frame + 0x3a5c) = v11_4678;  /* 0x1008c467c */
    goto *(dispatch_101c37fc8[v11_4678]);  /* table 101c37fc8, 64 entries; first: 0x1008c4634, 0x1008c4690, 0x1008c46c4, 0x1008c46c4, 0x1008c4704, 0x1008c46c4 ... */  /* 0x1008c468c */
    *(uint64_t *)(frame + 0x3a3c) = 0x1;  /* 0x1008c46a4 */
    *(uint64_t *)(frame + 0x3a2c) = ((0x3743f683 & ~ 0xd0fb1fc0 - 0x11efcdfc6) == 0x45d6c891 ? 1 : 0);  /* 0x1008c46f0 */
    if (((0x3743f683 & ~ 0xd0fb1fc0 - 0x11efcdfc6) == 0x45d6c891 ) goto L_1008c46c4;  /* 0x1008c4700 */
    goto L_1008c4704;  /* 0x1008c4700 */
    *(uint64_t *)(frame + 0x3a1c) = 0x0;  /* 0x1008c470c */
    goto L_1008c4720;  /* dispatch[0] */  /* 0x1008c471c */
    *(uint64_t *)(frame + 0x3a0c) = 0x0;  /* 0x1008c4780 */
    goto L_1008c4794;  /* dispatch[0] */  /* 0x1008c4790 */
L_1008c4794:;
    /* 0x1008c47cc: umull x8, w8, w9 */
    uint64_t t_47e4 = sub_10171a8a8(t_44ac, t_3eb0, t_3dc8, 0x101c39558, 0x101c39778, 0x101c39a38);  /* 0x1008c47e4 */
    *(uint64_t *)(frame + 0x39fc) = ((0x1b2c39de & ~ 0x1707bcbbd - 0x1b2c39de + 0x16b57f263) >> 0x3e > 0x31334383 ? 1 : 0);  /* 0x1008c47e8 */
    if (((0x1b2c39de & ~ 0x1707bcbbd - 0x1b2c39de + 0x16b57f263) >> 0x3e > 0x31334383 ) goto L_1008c4794;  /* 0x1008c47f8 */
    goto L_1008c48d0;  /* 0x1008c47f8 */
    /* 0x1008c4840: eon w10, w10, w12 */
    uint64_t v10_4848 = (0x6727ffcb48059db0 | ~ 0x3d10428f) + (0x6727ffcb48059db0 | ~ 0x3d10428f) - (0x6727ffcb48059db0 | ~ 0x3d10428f) & ~ 0x5406378c;  /* 0x1008c4848 */
    *(uint64_t *)(frame + 0x39bc) = ((v10_4848 + 0x17db64a) == 0xbd658f61 ? 1 : 0);  /* 0x1008c486c */
    uint64_t v15_48a4 = (0x4ce51ec0 / 0xa3b93b65) + 0x5ecb7164 & ~ 0xa815e4c8 - (0xa815e4c8 & ~ (0x4ce51ec0 / 0xa3b93b65) + 0x5ecb7164) | 0x587d5883;  /* 0x1008c48a4 */
    uint64_t v14_48ac = (0x4ce51ec0 / 0xa3b93b65) + 0x5ecb7164 & ~ 0xa815e4c8 - (0xa815e4c8 & ~ (0x4ce51ec0 / 0xa3b93b65) + 0x5ecb7164) & ~ 0x587d5883;  /* 0x1008c48ac */
    *(uint64_t *)(frame + 0x39ac) = ((v14_48ac | ~ v15_48a4) != 0xd1d261b8 ? 1 : 0);  /* 0x1008c48bc */
    if (((v14_48ac | ~ v15_48a4) != 0xd1d261b8 ) goto L_1008c48d0;  /* 0x1008c48cc */
    goto L_1008c4888;  /* 0x1008c48cc */
    /* 0x1008c48fc: umull x8, w8, w9 */
    uint64_t v8_4920 = ((0x30b771f1 | ~ (0xb2417f06 | ~ 0x901e5d99)) >> 0x3e + (0x30b771f1 | ~ (0xb2417f06 | ~ 0x901e5d99)) >> 0x3e ^ 0xe82f6483 < 0xf4074576 ? 1 : 0);  /* 0x1008c4920 */
    *(uint64_t *)(frame + 0x398c) = v8_4920;  /* 0x1008c4924 */
    goto *(dispatch_101c38048[v8_4920]);  /* table 101c38048, 64 entries; first: 0x1008c4938, 0x1008c4938, 0x1008c4938, 0x1008c4990, 0x1008c4a04, 0x1008c4a54 ... */  /* 0x1008c4934 */
    /* 0x1008c4954: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x397c) = 0x1;  /* 0x1008c497c */
    goto L_1008c4990;  /* dispatch[1] */  /* 0x1008c498c */
    *(uint64_t *)(frame + 0x395c) = ((0xafeecfe6 | ~ 0x612e80e6) ^ 0x6ddc4d76 + 0x3b0f927a < 0x24d14867 ? 1 : 0);  /* 0x1008c49e4 */
    if (((0xafeecfe6 | ~ 0x612e80e6) ^ 0x6ddc4d76 + 0x3b0f927a < 0x24d14867 ) goto L_1008c4a54;  /* 0x1008c4a00 */
    goto L_1008c4a04;  /* 0x1008c4a00 */
    *(uint64_t *)(frame + 0x394c) = 0x1;  /* 0x1008c4a40 */
    goto L_1008c4aa4;  /* dispatch[1] */  /* 0x1008c4a50 */
    *(uint64_t *)(frame + 0x394c) = 0x1;  /* 0x1008c4a90 */
    goto L_1008c4aa4;  /* dispatch[1] */  /* 0x1008c4aa0 */
    uint64_t v8_4b20 = ((0xed4cb8f3 & ~ 0x2576f9fd4321a7b4) | (0x2576f9fd4321a7b4 & ~ 0xed4cb8f3) ^ 0x34edaa78 * 0x7788af93 < 0xe788f13d ? 1 : 0);  /* 0x1008c4b20 */
    *(uint64_t *)(frame + 0x392c) = v8_4b20;  /* 0x1008c4b24 */
    goto *(dispatch_101c38088[v8_4b20]);  /* table 101c38088, 64 entries; first: 0x1008c3508, 0x1008c350c, 0x1008c3508, 0x1008c356c, 0x1008cd0d4, 0x1008cd0d4 ... */  /* 0x1008c4b34 */
    uint64_t t_4b38 = sub_10171a8a8(0, t_3eb0, t_3dc8, 0x101c39558, 0x101c39778, 0x101c39a38);  /* 0x1008c4b38 */
    goto L_1008c4794;  /* 0x1008c4b3c */
L_1008c4b40:;
    *(uint64_t *)(frame + 0x50) = t_4b38;  /* 0x1008c4b40 */
    *(uint64_t *)(frame + 0xeac) = 0;  /* 0x1008c4b4c */
    goto *(0x8008d612008c2ce0);  /* unresolved indirect jump */  /* 0x1008c4b5c */
    uint64_t v10_4b9c = (0x883040a & ~ 0xd7f40113) | (0xd7f40113 & ~ 0x883040a) ^ (0x883040a & ~ 0xcc082b15) | (0xcc082b15 & ~ 0x883040a) & 0x1e67aa95;  /* 0x1008c4b9c */
    uint64_t v8_4ba0 = (0x883040a & ~ 0xd7f40113) | (0xd7f40113 & ~ 0x883040a) ^ (0x883040a & ~ 0xcc082b15) | (0xcc082b15 & ~ 0x883040a) + 0x1e67aa95;  /* 0x1008c4ba0 */
    *(uint64_t *)(frame + 0xffc) = ((v8_4ba0 - v10_4b9c) | 0xb244216 * 0xaca4b4e9 < 0x1123bc9f ? 1 : 0);  /* 0x1008c4bd0 */
    if (((v8_4ba0 - v10_4b9c) | 0xb244216 * 0xaca4b4e9 < 0x1123bc9f ) goto L_1008c4bec;  /* 0x1008c4be8 */
    goto L_1008c4c0c;  /* 0x1008c4be8 */
    _objc_release((v8_42f8 > 0x7bd43b3d ? 1 : 0));  /* 0x1008c4bf0 */
    _objc_release(((0x1b2c39de & ~ 0x1707bcbbd - 0x1b2c39de + 0x16b57f263) >> 0x3e > 0x31334383 ? 1 : 0));  /* 0x1008c4bf8 */
    _objc_release(0x901a1042);  /* 0x1008c4c00 */
    _objc_release(0x342d34f5);  /* 0x1008c4c08 */
    /* 0x1008c4c3c: umull x8, w8, w9 */
    _objc_release((v8_42f8 > 0x7bd43b3d ? 1 : 0));  /* 0x1008c4c58 */
    _objc_release(((0x1b2c39de & ~ 0x1707bcbbd - 0x1b2c39de + 0x16b57f263) >> 0x3e > 0x31334383 ? 1 : 0));  /* 0x1008c4c60 */
    _objc_release(0x901a1042);  /* 0x1008c4c68 */
    _objc_release(0x342d34f5);  /* 0x1008c4c70 */
    *(uint64_t *)(frame + 0xfec) = ((0x317ee237 & ~ 0x33eb0b5) | (0x33eb0b5 & ~ 0x317ee237) * 0x28a1c768 >> 0x3e == 0x692b57f6 ? 1 : 0);  /* 0x1008c4c74 */
    uint64_t v8_4c7c = dispatch_table_101c39b48[((0x317ee237 & ~ 0x33eb0b5) | (0x33eb0b5 & ~ 0x317ee237) * 0x28a1c768 >> 0x3e == 0x692b57f6 ? 1 : 0)];  /* 0x1008c4c7c */
    goto *(v8_4c7c);  /* unresolved indirect jump */  /* 0x1008c4c84 */
    uint64_t v11_4cf4 = (0x10438fb7 / 0x4b2ed8a) | 0x748d79da madd (0x10438fb7 / 0x4b2ed8a) & 0x748d79da - 0x59ae67d0 + (0x10438fb7 / 0x4b2ed8a) | 0x748d79da madd (0x10438fb7 / 0x4b2ed8a) & 0x748d79da - 0x59ae67d0 & 0xbdb6f8f5 - 0xbdb6f8f5;  /* 0x1008c4cf4 */
    *(uint64_t *)(frame + 0x23ec) = (v11_4cf4 != 0x3f8425ac ? 1 : 0);  /* 0x1008c4d08 */
    if ((v11_4cf4 != 0x3f8425ac ) goto L_1008ccf94;  /* 0x1008c4d18 */
    goto L_1008ccf94;  /* 0x1008c4d18 */
    uint64_t t_4d2c = sub_1001b04a0(0x1a6170c50, 0x81, t_3dc8, 0x101c39558, 0x101c39778, 0x101c39a38);  /* 0x1008c4d2c */
    uint64_t t_4d34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4d2c);  /* 0x1008c4d34 */
    *(uint64_t *)(frame + 0x354c) = 0x1;  /* 0x1008c4d68 */
    /* 0x1008c4d9c: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x353c) = 0x0;  /* 0x1008c4db0 */
    goto L_1008c4dc4;  /* dispatch[0] */  /* 0x1008c4dc0 */
    id r_4dd0 = objc_msgSend(t_44ac, *(uint64_t *)(frame + 0x40));  /* 0x1008c4dd0 */
    uint64_t t_4dd8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4dd0);  /* 0x1008c4dd8 */
    *(uint64_t *)(frame + 0x351c) = ((0x126255127 & ~ 0xdafea50f) << 0x1 - 0x1fcdbf428 == 0x64cb7302 ? 1 : 0);  /* 0x1008c4e1c */
    /* 0x1008c4e68: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x350c) = ((0x53f35fc5 & ~ (0x51a25f81 & ~ 0x53f157c5)) + 0x388fa46f ^ 0x86d92d >> 0x3e == 0x37c24f6e ? 1 : 0);  /* 0x1008c4e78 */
    uint64_t v14_4e80 = dispatch_table_101c38388[((0x53f35fc5 & ~ (0x51a25f81 & ~ 0x53f157c5)) + 0x388fa46f ^ 0x86d92d >> 0x3e == 0x37c24f6e ? 1 : 0)];  /* 0x1008c4e80 */
    goto *(v14_4e80);  /* unresolved indirect jump */  /* 0x1008c4e88 */
    /* 0x1008c4eb4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x34ec) = ((0xba09cb1e / 0x5cd608c5) + 0x16ea0c1b >> 0x3d * 0xc992cd17 != 0x49e56646 ? 1 : 0);  /* 0x1008c4ed8 */
    if (((0xba09cb1e / 0x5cd608c5) + 0x16ea0c1b >> 0x3d * 0xc992cd17 != 0x49e56646 ) goto L_1008cd764;  /* 0x1008c4ee8 */
    goto L_1008cd75c;  /* 0x1008c4ee8 */
    *(uint64_t *)(frame + 0x50) = t_4dd8;  /* 0x1008c4eec */
    /* 0x1008c4f54: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2e8c) = ((0xf7ffffff & ~ 0xd69b9f16) >> 0x3d < 0x1a077859 ? 1 : 0);  /* 0x1008c4f6c */
    if (((0xf7ffffff & ~ 0xd69b9f16) >> 0x3d < 0x1a077859 ) goto L_1008ce5ac;  /* 0x1008c4f7c */
    goto L_1008ce5a4;  /* 0x1008c4f7c */
    *(uint64_t *)(frame + 0x50) = t_4dd8;  /* 0x1008c4f80 */
    uint64_t v9_4fb8 = (0x9369015b & ~ (0xf6dfe2c8 & ~ 0x852debac) | ~ (0xf6dfe2c8 | ~ 0x852debac)) | (0xf6dfe2c8 & ~ 0x852debac) | ~ (0xf6dfe2c8 | ~ 0x852debac) & ~ 0x9369015b;  /* 0x1008c4fb8 */
    *(uint64_t *)(frame + 0x2ecc) = ((v9_4fb8 ^ 0xa26ac09d) | 0x19853b60 + 0x9e42834b > 0x4ffb0df2 ? 1 : 0);  /* 0x1008c4ff0 */
    *(uint64_t *)(frame + 0x2ebc) = ((0x420000 | ~ (0x40420800 | ~ 0x235ef6ae)) < 0xc87c9a04 ? 1 : 0);  /* 0x1008c5040 */
    if (((0x420000 | ~ (0x40420800 | ~ 0x235ef6ae)) < 0xc87c9a04 ) goto L_1008cb668;  /* 0x1008c5050 */
    goto L_1008c5014;  /* 0x1008c5050 */
    *(uint64_t *)(frame + 0x2a6c) = ((*(uint32_t *)(0x235ef6ae + 0xbec)) - 0x335a4995 | 0xb8e3d996 != 0x417fd75d ? 1 : 0);  /* 0x1008c507c */
    if (((*(uint32_t *)(0x235ef6ae + 0xbec)) - 0x335a4995 | 0xb8e3d996 != 0x417fd75d ) goto L_1008c5618;  /* 0x1008c508c */
    goto L_1008c55dc;  /* 0x1008c508c */
    *(uint64_t *)(frame + 0x147c) = (t_4dd8 == 0x20 ? 1 : 0);  /* 0x1008c509c */
    if ((t_4dd8 == 0x20 ) goto L_1008c50b0;  /* 0x1008c50ac */
    goto L_1008c4b60;  /* 0x1008c50ac */
    id r_50b8 = objc_msgSend(0x89ddc039, *(uint64_t *)(frame + 0x30));  /* 0x1008c50b8 */
    uint64_t v10_5108 = (0x8fba9acb & ~ 0x9b2926a3) | (0x9b2926a3 & ~ 0x8fba9acb) ^ (0x8fba9acb & ~ 0xd0bf9cee) | (0xd0bf9cee & ~ 0x8fba9acb) | ~ (0x9b2926a3 | ~ 0xd0bf9cee);  /* 0x1008c5108 */
    *(uint64_t *)(frame + 0x146c) = ((v10_5108 + 0xe80970e8) | ~ 0xdb889a04 + 0xbfd3530 < 0xb4f5d9fb ? 1 : 0);  /* 0x1008c5148 */
    if (((v10_5108 + 0xe80970e8) | ~ 0xdb889a04 + 0xbfd3530 < 0xb4f5d9fb ) goto L_1008c515c;  /* 0x1008c5158 */
    goto L_1008c515c;  /* 0x1008c5158 */
    *(uint64_t *)(frame + 0x145c) = ((0x13cdd723 | ~ (0xfafebff7 & ~ 0x108caec5)) == 0x6aebaf18 ? 1 : 0);  /* 0x1008c51a0 */
    if (((0x13cdd723 | ~ (0xfafebff7 & ~ 0x108caec5)) == 0x6aebaf18 ) goto L_1008c515c;  /* 0x1008c51b0 */
    goto L_1008c28e8;  /* 0x1008c51b0 */
L_1008c51b4:;
    uint64_t v8_5228 = ((0x68c5bac1 & ~ 0x1acbe7e6b) | (0x1acbe7e6b & ~ 0x68c5bac1) ^ 0xed165910 madd 0xbfa8e2d9 - 0xa4a49d53 == 0x39866b9 ? 1 : 0);  /* 0x1008c5228 */
    *(uint64_t *)(frame + 0xefc) = v8_5228;  /* 0x1008c522c */
    goto *(dispatch_101c39bd8[v8_5228]);  /* table 101c39bd8, 64 entries; first: 0x1008c5258, 0x1008c5248, 0x1008c5258, 0x1008c31ec, 0x1008c6b04, 0x1008c6b24 ... */  /* 0x1008c5244 */
    _objc_release(0x492e1d10);  /* 0x1008c524c */
    _objc_release(0x89ddc039);  /* 0x1008c5254 */
    uint64_t v8_5294 = (0xaef48012 & ~ 0x1e0576f1112981f4) | (0x1e0576f1112981f4 & ~ 0xaef48012) ^ (0xaef48012 & ~ 0xd1f487f4) | (0xd1f487f4 & ~ 0xaef48012);  /* 0x1008c5294 */
    _objc_release(0x492e1d10);  /* 0x1008c52b4 */
    _objc_release(0x89ddc039);  /* 0x1008c52bc */
    *(uint64_t *)(frame + 0xeec) = ((v8_5294 | ~ (0x1e0576f1112981f4 | ~ 0xd1f487f4)) > 0x56446594 ? 1 : 0);  /* 0x1008c52c0 */
    if (((v8_5294 | ~ (0x1e0576f1112981f4 | ~ 0xd1f487f4)) > 0x56446594 ) goto L_1008c31ec;  /* 0x1008c52d0 */
    goto L_1008c5258;  /* 0x1008c52d0 */
    *(uint64_t *)(0x16a58bf0) = (0xaef48012 & ~ 0xd1f487f4) | (0xd1f487f4 & ~ 0xaef48012);  /* 0x1008c52d4 */
    uint64_t v14_52f0 = (*(uint32_t *)((0xd1f487f4 & ~ 0xaef48012) + 0xbb0)) + (*(uint32_t *)((0xaef48012 & ~ 0xd1f487f4) + 0xbac)) ^ 0xf348f8ee & 0x56446594;  /* 0x1008c52f0 */
    uint64_t v13_52f4 = (*(uint32_t *)((0xd1f487f4 & ~ 0xaef48012) + 0xbb0)) + (*(uint32_t *)((0xaef48012 & ~ 0xd1f487f4) + 0xbac)) ^ 0xf348f8ee + 0x56446594;  /* 0x1008c52f4 */
    uint64_t v13_52fc = (v13_52f4 - v14_52f0) | (dispatch_table_101c39be8[((v8_5294 | ~ (0x1e0576f1112981f4 | ~ 0xd1f487f4)) > 0x56446594 ? 1 : 0)]);  /* 0x1008c52fc */
    *(uint64_t *)(0x16a58bf0) = (0xaef48012 & ~ 0xd1f487f4) | (0xd1f487f4 & ~ 0xaef48012);  /* 0x1008c5310 */
    *(uint64_t *)(frame + 0x2b0c) = (v13_52fc != 0x8e37be95 ? 1 : 0);  /* 0x1008c5314 */
    if ((v13_52fc != 0x8e37be95 ) goto L_1008c5328;  /* 0x1008c5324 */
    goto L_1008c52d4;  /* 0x1008c5324 */
    uint64_t v10_5378 = (0x97761933 / 0x8b36394f) ^ 0x85f962eb + (0x97761933 / 0x8b36394f) & 0x85f962eb | ~ 0x89a8e2b7 & (0x89808016 | ~ (0x97761933 / 0x8b36394f) ^ 0x85f962eb + (0x97761933 / 0x8b36394f) & 0x85f962eb);  /* 0x1008c5378 */
    *(uint64_t *)(frame + 0x2aec) = ((0xc9c29056 & ~ v10_5378) < 0xe861e7d1 ? 1 : 0);  /* 0x1008c5398 */
    if (((0xc9c29056 & ~ v10_5378) < 0xe861e7d1 ) goto L_1008c53b8;  /* 0x1008c53b0 */
    goto L_1008c53b4;  /* 0x1008c53b0 */
    *(uint64_t *)(0x901a1042) = *(uint32_t *)(frame + 0x18);  /* 0x1008c53b4 */
    uint64_t v11_53f0 = (0x68d77744 & ~ (0x7fbfb4df & ~ (0x5fbd145a & ~ 0x6d1ab4c5)) & 0xe043134d - 0xccb8eb25) | (0x7fbfb4df & ~ (0x5fbd145a & ~ 0x6d1ab4c5)) & 0xe043134d - 0xccb8eb25 & ~ 0x68d77744;  /* 0x1008c53f0 */
    *(uint64_t *)(0x901a1042) = *(uint32_t *)(frame + 0x18);  /* 0x1008c5404 */
    *(uint64_t *)(frame + 0x2adc) = (v11_53f0 < 0x409742f2 ? 1 : 0);  /* 0x1008c5408 */
    if ((v11_53f0 < 0x409742f2 ) goto L_1008c53b8;  /* 0x1008c5418 */
    goto L_1008c541c;  /* 0x1008c5418 */
    *(uint64_t *)(frame + 0x2abc) = 0x0;  /* 0x1008c5470 */
    *(uint64_t *)(frame + 0x2aac) = 0x0;  /* 0x1008c54b4 */
    goto L_1008c548c;  /* dispatch[0] */  /* 0x1008c54c4 */
    id r_54d8 = objc_msgSend(*(uint64_t *)(frame + 0x48), 0xaef48012);  /* 0x1008c54d8 */
    *(uint64_t *)(frame + 0x2a9c) = 0x1;  /* 0x1008c5508 */
    *(uint64_t *)(frame + 0x2a8c) = ((0x880a4100 & ~ 0xc05ce672) - (0xc05ce672 & ~ 0x880a4100) & 0x1fe6acf6 ^ 0xd643fc62 < 0xdbc21238 ? 1 : 0);  /* 0x1008c5554 */
    uint64_t v14_555c = dispatch_table_101c38a28[((0x880a4100 & ~ 0xc05ce672) - (0xc05ce672 & ~ 0x880a4100) & 0x1fe6acf6 ^ 0xd643fc62 < 0xdbc21238 ? 1 : 0)];  /* 0x1008c555c */
    goto *(v14_555c);  /* unresolved indirect jump */  /* 0x1008c5564 */
    id r_5578 = objc_msgSend(*(uint64_t *)(frame + 0x48), 0xaef48012);  /* 0x1008c5578 */
    *(uint64_t *)(frame + 0x2a7c) = ((0xebef565e & ~ 0x686a545a) | 0x4d9e05f0 + 0xdfd8794 > 0x35e50d44 ? 1 : 0);  /* 0x1008c55c0 */
    if (((0xebef565e & ~ 0x686a545a) | 0x4d9e05f0 + 0xdfd8794 > 0x35e50d44 ) goto L_1008c5054;  /* 0x1008c55d8 */
    goto L_1008c55dc;  /* 0x1008c55d8 */
    *(uint64_t *)(frame + 0x2a6c) = 0x1;  /* 0x1008c5604 */
    goto L_1008c5618;  /* dispatch[1] */  /* 0x1008c5614 */
    /* 0x1008c5658: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2a4c) = ((0xdf7fa7ff | ~ 0x2c8da6f0) & 0xffffa7ff | 0xea6006f7 >> 0x3e == 0x2fb4cd36 ? 1 : 0);  /* 0x1008c5670 */
    *(uint64_t *)(frame + 0x2a3c) = 0;  /* 0x1008c5678 */
    goto *(0x8008d612008c568c);  /* unresolved indirect jump */  /* 0x1008c5688 */
    *(uint64_t *)(frame + 0x2a2c) = 0x0;  /* 0x1008c5698 */
    goto L_1008c5868;  /* dispatch[0] */  /* 0x1008c56a8 */
    *(uint64_t *)(frame + 0x2a0c) = ((0x2436c967 / 0xeadd4d91) ^ 0x956b91c + 0xa3e785b1 | ~ 0x3b923813 != 0xab2f4706 ? 1 : 0);  /* 0x1008c5708 */
    /* 0x1008c5750: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x29fc) = ((0xaa6eba75 & ~ 0x5ae918 - 0x154a30de2) | 0xa6ea8e69 + 0xda210e59 >> 0x1 >> 0x3d > 0x8fa430f8 ? 1 : 0);  /* 0x1008c5760 */
    uint64_t v14_5768 = dispatch_table_101c38a98[((0xaa6eba75 & ~ 0x5ae918 - 0x154a30de2) | 0xa6ea8e69 + 0xda210e59 >> 0x1 >> 0x3d > 0x8fa430f8 ? 1 : 0)];  /* 0x1008c5768 */
    goto *(v14_5768);  /* unresolved indirect jump */  /* 0x1008c5770 */
    id r_5778 = objc_msgSend(0x4008000000000211, 0xd1f487f4);  /* 0x1008c5778 */
    uint64_t t_5780 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5778);  /* 0x1008c5780 */
    *(uint64_t *)(frame + 0x29dc) = 0x0;  /* 0x1008c580c */
    *(uint64_t *)(frame + 0x29cc) = ((0xfffffffffffbfaff & ~ 0xffffffff045bf0f2) != 0xae8f41ef ? 1 : 0);  /* 0x1008c5854 */
    if (((0xfffffffffffbfaff & ~ 0xffffffff045bf0f2) != 0xae8f41ef ) goto L_1008c5868;  /* 0x1008c5864 */
    goto L_1008c582c;  /* 0x1008c5864 */
    /* 0x1008c5894: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x29ac) = (0x1b5b328 != (0x38b1e92c & ~ 0x9e5c9ca2) - 0x0 + 0x0 ? 1 : 0);  /* 0x1008c58b4 */
    if ((0x1b5b328 != (0x38b1e92c & ~ 0x9e5c9ca2) - 0x0 + 0x0 ) goto L_1008c58c8;  /* 0x1008c58c4 */
    goto L_1008c58c8;  /* 0x1008c58c4 */
    *(uint64_t *)(frame + 0x299c) = ((0xf27afe005cd85464 & ~ 0xa6f2867a) - (0xa6f2867a & ~ 0xf27afe005cd85464) + 0xb9055b3c < 0x115f862d ? 1 : 0);  /* 0x1008c5910 */
    uint64_t v9_5918 = dispatch_table_101c38ad8[((0xf27afe005cd85464 & ~ 0xa6f2867a) - (0xa6f2867a & ~ 0xf27afe005cd85464) + 0xb9055b3c < 0x115f862d ? 1 : 0)];  /* 0x1008c5918 */
    goto *(v9_5918);  /* unresolved indirect jump */  /* 0x1008c5920 */
    /* 0x1008c5944: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x151c) = ((*(uint32_t *)(v9_5918 + 0x21c)) / 0x8c8704 & 0xed9bd962 >> 0x3f + 0xa6f2867a == 0x4f2c6701 ? 1 : 0);  /* 0x1008c5960 */
    uint64_t v11_5968 = dispatch_table_101c39808[((*(uint32_t *)(v9_5918 + 0x21c)) / 0x8c8704 & 0xed9bd962 >> 0x3f + 0xa6f2867a == 0x4f2c6701 ? 1 : 0)];  /* 0x1008c5968 */
    goto *(v11_5968);  /* unresolved indirect jump */  /* 0x1008c5970 */
    *(uint64_t *)(frame + 0x14fc) = 0x1;  /* 0x1008c59e4 */
    uint64_t v15_5a30 = ((0x3f801c69 & ~ 0x1a376e93 - 0x65378f63) + 0xee6e34d7 - 0x7c9ca5bd - 0xee6e34d7 & 0x2c574ad6 - 0xf49dcffb == 0x973ff865 ? 1 : 0);  /* 0x1008c5a30 */
    *(uint64_t *)(frame + 0x14ec) = v15_5a30;  /* 0x1008c5a34 */
    goto *(dispatch_101c39828[v15_5a30]);  /* table 101c39828, 64 entries; first: 0x1008c5a48, 0x1008c5a00, 0x1008c4b60, 0x1008c5a68, 0x1008c7b38, 0x1008c7b38 ... */  /* 0x1008c5a44 */
    *(uint64_t *)(frame + 0x14dc) = ((*(uint64_t *)(frame + 0x48)) == 0x20 ? 1 : 0);  /* 0x1008c5a54 */
    if (((*(uint64_t *)(frame + 0x48)) == 0x20 ) goto L_1008c5a68;  /* 0x1008c5a64 */
    goto L_1008c4b60;  /* 0x1008c5a64 */
    id r_5a70 = objc_msgSend(t_5780, *(uint64_t *)(frame + 0x30));  /* 0x1008c5a70 */
    /* 0x1008c5ab0: umull x13, w12, w13 */
    *(uint64_t *)(frame + 0x14cc) = 0x0;  /* 0x1008c5aec */
    goto L_1008c7b38;  /* dispatch[0] */  /* 0x1008c5afc */
    id r_5b0c = objc_msgSend(t_44ac, *(uint64_t *)(frame + 0x40));  /* 0x1008c5b0c */
    uint64_t t_5b14 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5b0c);  /* 0x1008c5b14 */
    /* 0x1008c5b88: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x323c) = 0x0;  /* 0x1008c5ba0 */
    uint64_t v14_5be4 = (0xa0b03e1 & ~ (0x9389ba89 & ~ 0xe1a508b5) << 0x1 - 0x722cb23c) & ~ (0x9389ba89 & ~ 0xe1a508b5) << 0x1 - 0x722cb23c & ~ 0xa0b03e1;  /* 0x1008c5be4 */
    *(uint64_t *)(frame + 0x322c) = ((v14_5be4 ^ 0x6e9d5af1) > 0xb25ca33c ? 1 : 0);  /* 0x1008c5bf4 */
    if (((v14_5be4 ^ 0x6e9d5af1) > 0xb25ca33c ) goto L_1008c5bbc;  /* 0x1008c5c04 */
    goto L_1008c5c08;  /* 0x1008c5c04 */
    *(uint64_t *)(frame + 0x320c) = 0x1;  /* 0x1008c5c60 */
    *(uint64_t *)(frame + 0x31fc) = ((0x10c080be & ~ 0x90951fbb - 0x91161fc3) != 0x4147f2ff ? 1 : 0);  /* 0x1008c5ca8 */
    if (((0x10c080be & ~ 0x90951fbb - 0x91161fc3) != 0x4147f2ff ) goto L_1008c5cbc;  /* 0x1008c5cb8 */
    goto L_1008c5c7c;  /* 0x1008c5cb8 */
    uint64_t t_5cc0 = sub_10062cba4(t_5b14, *(uint64_t *)(frame + 0x40), 0x0, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c5cc0 */
    uint64_t t_5cc8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5cc0);  /* 0x1008c5cc8 */
    /* 0x1008c5d0c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x31dc) = 0x1;  /* 0x1008c5d30 */
    goto L_1008cd300;  /* dispatch[1] */  /* 0x1008c5d40 */
    *(uint64_t *)(frame + 0x50) = t_5cc8;  /* 0x1008c5d44 */
    *(uint64_t *)(frame + 0x2c8c) = 0x1;  /* 0x1008c5d5c */
    goto *(0x8008d612008c81a4);  /* unresolved indirect jump */  /* 0x1008c5d6c */
    *(uint64_t *)(frame + 0x50) = t_5cc8;  /* 0x1008c5d70 */
    *(uint64_t *)(frame + 0x2d4c) = 0x0;  /* 0x1008c5dc8 */
    uint64_t v14_5e1c = (0x5868b6b2 & ~ 0x7b55ad73) | (0x7b55ad73 & ~ 0x5868b6b2) ^ (0x5868b6b2 & ~ 0xe85881ea) | (0xe85881ea & ~ 0x5868b6b2) | ~ (0x7b55ad73 | ~ 0xe85881ea);  /* 0x1008c5e1c */
    *(uint64_t *)(frame + 0x2d3c) = ((v14_5e1c & 0x20a18508) | 0xdd5e59f7 < 0x933c9674 ? 1 : 0);  /* 0x1008c5e30 */
    if (((v14_5e1c & 0x20a18508) | 0xdd5e59f7 < 0x933c9674 ) goto L_1008c5df0;  /* 0x1008c5e40 */
    goto L_1008c8208;  /* 0x1008c5e40 */
    *(uint64_t *)(frame + 0x2c8c) = 0x1;  /* 0x1008c5e58 */
    goto *(0x8008d612008c81a4);  /* unresolved indirect jump */  /* 0x1008c5e68 */
    /* 0x1008c5e90: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x226c) = ((0x7b275bd7 & ~ 0x616079aa) != 0x183e08f7 ? 1 : 0);  /* 0x1008c5ec4 */
    if (((0x7b275bd7 & ~ 0x616079aa) != 0x183e08f7 ) goto L_1008c5ee0;  /* 0x1008c5edc */
    goto L_1008c5f38;  /* 0x1008c5edc */
    /* 0x1008c5f00: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x225c) = 0x1;  /* 0x1008c5f24 */
    goto L_1008c5f90;  /* dispatch[1] */  /* 0x1008c5f34 */
    /* 0x1008c5f58: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x225c) = 0x1;  /* 0x1008c5f7c */
    goto L_1008c5f90;  /* dispatch[1] */  /* 0x1008c5f8c */
    *(uint64_t *)(frame + 0x223c) = 0x1;  /* 0x1008c5fe4 */
    uint64_t v13_6024 = ((0xfdff93ef | ~ (0x3780a0f4 / 0x29fd7cec) & 0x7b8772d0 | (0x3780a0f4 / 0x29fd7cec) & ~ 0x7b8772d0) < 0xfc51817b ? 1 : 0);  /* 0x1008c6024 */
    *(uint64_t *)(frame + 0x222c) = v13_6024;  /* 0x1008c6028 */
    goto *(dispatch_101c39028[v13_6024]);  /* table 101c39028, 64 entries; first: 0x1008c603c, 0x1008c6000, 0x1008ca31c, 0x1008c6068, 0x1008cb074, 0x1008cb074 ... */  /* 0x1008c6038 */
    *(uint64_t *)(frame + 0x221c) = 0x0;  /* 0x1008c604c */
    goto L_1008ca31c;  /* dispatch[0] */  /* 0x1008c6064 */
    /* 0x1008c6098: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x220c) = ((0x4ddff79f & ~ 0xbcfd324d) >> 0x3f * 0xf595ee74 != 0x8fe41aa ? 1 : 0);  /* 0x1008c60bc */
    if (((0x4ddff79f & ~ 0xbcfd324d) >> 0x3f * 0xf595ee74 != 0x8fe41aa ) goto L_1008cb074;  /* 0x1008c60cc */
    goto L_1008cb074;  /* 0x1008c60cc */
    *(uint64_t *)(frame + 0x50) = 0x5868b6b2 & ~ 0xe85881ea;  /* 0x1008c60d0 */
    goto L_1008cb514;  /* 0x1008c60d4 */
L_1008c60d8:;
    id r_60dc = objc_msgSend(0x5868b6b2 & ~ 0xe85881ea, 0x901a1042);  /* 0x1008c60dc */
    *(uint64_t *)(frame + 0x15bc) = 0x1;  /* 0x1008c60f0 */
    goto *(0x8008d612008caafc);  /* unresolved indirect jump */  /* 0x1008c6108 */
    id r_6118 = objc_msgSend(t_44ac, 0x2ec0d9ed);  /* 0x1008c6118 */
    uint64_t t_6120 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6118);  /* 0x1008c6120 */
    uint64_t v8_6168 = (0x35ff5db0 & ~ 0x8762ad55) - (0x8762ad55 & ~ 0x35ff5db0) + (0x35ff5db0 & ~ 0x8762ad55) - (0x8762ad55 & ~ 0x35ff5db0) ^ 0x61667d81;  /* 0x1008c6168 */
    /* 0x1008c6178: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x375c) = ((v8_6168 - (0x35ff5db0 & ~ 0x8762ad55) - (0x8762ad55 & ~ 0x35ff5db0) & ~ 0x61667d81) >> 0x3f > 0x59cd3420 ? 1 : 0);  /* 0x1008c6190 */
    *(uint64_t *)(frame + 0x374c) = ((0x69feb184 / 0xef07faad) madd 0xcd8fa018 & 0x12f53060 != 0xdcb21587 ? 1 : 0);  /* 0x1008c61d8 */
    if (((0x69feb184 / 0xef07faad) madd 0xcd8fa018 & 0x12f53060 != 0xdcb21587 ) goto L_1008c61ec;  /* 0x1008c61e8 */
    goto L_1008c61bc;  /* 0x1008c61e8 */
    uint64_t v8_6228 = (0xf5efce30 / 0x58939591) + (0xf5efce30 / 0x58939591) & 0x6bda6a8e - 0x6bda6a8e & 0xe59c1bac + (0xf5efce30 / 0x58939591) + (0xf5efce30 / 0x58939591) & 0x6bda6a8e - 0x6bda6a8e | 0xe59c1bac;  /* 0x1008c6228 */
    /* 0x1008c6234: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x371c) = ((v8_6228 >> 0x3e) > 0xe8726eb ? 1 : 0);  /* 0x1008c6254 */
    *(uint64_t *)(frame + 0x370c) = 0x0;  /* 0x1008c6298 */
    goto L_1008c62ac;  /* dispatch[0] */  /* 0x1008c62a8 */
    *(uint64_t *)(frame + 0x36fc) = (t_6120 == 0x0 ? 1 : 0);  /* 0x1008c62b4 */
    if ((t_6120 == 0x0 ) goto L_1008c6350;  /* 0x1008c62c8 */
    goto L_1008c62cc;  /* 0x1008c62c8 */
    *(uint64_t *)(frame + 0x36ec) = ((0x5582b705 & ~ 0x399e5644) - (0x399e5644 & ~ 0x5582b705) != 0x66f1f30c ? 1 : 0);  /* 0x1008c633c */
    if (((0x5582b705 & ~ 0x399e5644) - (0x399e5644 & ~ 0x5582b705) != 0x66f1f30c ) goto L_1008ce21c;  /* 0x1008c634c */
    goto L_1008ce214;  /* 0x1008c634c */
    uint64_t v9_63bc = (0x97261b95 & ~ 0x1ea713436) | (0x1ea713436 & ~ 0x97261b95) ^ 0x2b6a4983 + (0x97261b95 & ~ 0x1ea713436) | (0x1ea713436 & ~ 0x97261b95) ^ 0xa020082 & 0x8a83b4ca - 0x8a83b4ca;  /* 0x1008c63bc */
    *(uint64_t *)(frame + 0x36ac) = (v9_63bc < 0x2292660a ? 1 : 0);  /* 0x1008c63d0 */
    if ((v9_63bc < 0x2292660a ) goto L_1008c63e4;  /* 0x1008c63e0 */
    goto L_1008c63e4;  /* 0x1008c63e0 */
    *(uint64_t *)(frame + 0x369c) = ((0x3a08ac08 & ~ 0x8326c18 - 0x6c436c18) ^ 0x194fe5da > 0xf37beac0 ? 1 : 0);  /* 0x1008c6424 */
    if (((0x3a08ac08 & ~ 0x8326c18 - 0x6c436c18) ^ 0x194fe5da > 0xf37beac0 ) goto L_1008c63e4;  /* 0x1008c6434 */
    goto L_1008c6438;  /* 0x1008c6434 */
    /* 0x1008c6464: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x367c) = ((0xc0200081 & ~ 0x0) != 0x9dae05c9 ? 1 : 0);  /* 0x1008c6488 */
    /* 0x1008c64dc: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x366c) = ((0x5225281673b5fff0 & ~ 0x5225281671b1baf0) ^ 0x434f521d >> 0x3e > 0x7a025800 ? 1 : 0);  /* 0x1008c64ec */
    if (((0x5225281673b5fff0 & ~ 0x5225281671b1baf0) ^ 0x434f521d >> 0x3e > 0x7a025800 ) goto L_1008c64ac;  /* 0x1008c64fc */
    goto L_1008c6500;  /* 0x1008c64fc */
    uint64_t t_6510 = sub_1001b04a0(0x1018dfc10, 0x81, *(uint64_t *)(frame + 0x38), 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c6510 */
    uint64_t t_6518 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6510);  /* 0x1008c6518 */
    *(uint64_t *)(frame + 0x364c) = 0x1;  /* 0x1008c6568 */
    /* 0x1008c65a0: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x363c) = 0x1;  /* 0x1008c65b8 */
    goto L_1008c6594;  /* dispatch[1] */  /* 0x1008c65c8 */
    *(uint64_t *)(frame + 0x10) = t_6518;  /* 0x1008c65d4 */
    id r_65dc = objc_msgSend(t_44ac, *(uint64_t *)(frame + 0x40));  /* 0x1008c65dc */
    uint64_t t_65e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_65dc);  /* 0x1008c65e4 */
    *(uint64_t *)(frame + 0x18) = t_65e4;  /* 0x1008c65e8 */
    *(uint64_t *)(frame + 0x362c) = ((0xe4f5cc9c & ~ 0x50feb598 - 0x1990145a0) madd 0xb5aa026f < 0xe7bf40c6 ? 1 : 0);  /* 0x1008c6640 */
    *(uint64_t *)(frame + 0x361c) = 0x1;  /* 0x1008c6684 */
    goto L_1008c665c;  /* dispatch[1] */  /* 0x1008c6694 */
    *(uint64_t *)(frame + 0x50) = t_65e4;  /* 0x1008c6698 */
    /* 0x1008c66d8: umull x12, w11, w12 */
    /* 0x1008c671c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2f0c) = 0x1;  /* 0x1008c6734 */
    uint64_t v14_6768 = (0xffffffff3066c43f & ~ 0x96f53e85) - (0x96f53e85 & ~ 0xffffffff3066c43f) & 0xfe6d1589 + (0xffffffff3066c43f & ~ 0x96f53e85) - (0x96f53e85 & ~ 0xffffffff3066c43f) | 0xfe6d1589;  /* 0x1008c6768 */
    *(uint64_t *)(frame + 0x2efc) = ((v14_6768 & ~ 0xb6964727) - (0xb6964727 & ~ v14_6768) != 0x213b868a ? 1 : 0);  /* 0x1008c6780 */
    if (((v14_6768 & ~ 0xb6964727) - (0xb6964727 & ~ v14_6768) != 0x213b868a ) goto L_1008cb668;  /* 0x1008c6790 */
    goto L_1008c6748;  /* 0x1008c6790 */
    *(uint64_t *)(frame + 0x50) = t_65e4;  /* 0x1008c6794 */
    *(uint64_t *)(frame + 0x2f4c) = 0x0;  /* 0x1008c67e0 */
    *(uint64_t *)(frame + 0x2f3c) = 0;  /* 0x1008c67e4 */
    goto *(0x8008d612008cc600);  /* unresolved indirect jump */  /* 0x1008c67f4 */
    *(uint64_t *)(frame + 0x50) = t_65e4;  /* 0x1008c67f8 */
    uint64_t v8_6860 = (0xce5337ea & ~ 0x7ffabdda) | (0x7ffabdda & ~ 0xce5337ea) ^ 0x80b25b02 | ~ (0x7ffabdda | ~ 0x43e56c34) | 0xf0d20dc ^ 0x9be88e9c;  /* 0x1008c6860 */
    *(uint64_t *)(frame + 0x2f8c) = (v8_6860 < 0xf9502085 ? 1 : 0);  /* 0x1008c6874 */
    /* 0x1008c68b4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2f7c) = ((0x940d1127 / 0xbb524d38) & 0x226f65af ^ 0xef24d520 >> 0x3a == 0x3128e920 ? 1 : 0);  /* 0x1008c68c4 */
    if (((0x940d1127 / 0xbb524d38) & 0x226f65af ^ 0xef24d520 >> 0x3a == 0x3128e920 ) goto L_1008c68a0;  /* 0x1008c68d4 */
    goto L_1008cc600;  /* 0x1008c68d4 */
    _objc_release(0xfab81fcc);  /* 0x1008c68dc */
    /* 0x1008c6910: umull x8, w8, w9 */
    _objc_release(0xfab81fcc);  /* 0x1008c6938 */
    *(uint64_t *)(frame + 0x1e1c) = ((0xf013649 & ~ 0xae26125a) | (0xae26125a & ~ 0xf013649) + 0xf16de0b0 >> 0x3f | 0xbb3ea2d0 < 0xfb938377 ? 1 : 0);  /* 0x1008c693c */
    uint64_t v8_6944 = dispatch_table_101c392f8[((0xf013649 & ~ 0xae26125a) | (0xae26125a & ~ 0xf013649) + 0xf16de0b0 >> 0x3f | 0xbb3ea2d0 < 0xfb938377 ? 1 : 0)];  /* 0x1008c6944 */
    goto *(v8_6944);  /* unresolved indirect jump */  /* 0x1008c694c */
    *(uint64_t *)(frame + 0x1dfc) = ((0x4ea409ba / 0xcc2ab77d) & ~ (0x4ea409ba / 0xcc2ab77d) ^ 0xadd78400 ^ 0x2865e40d * 0x1cb0b4bc > 0x1eb592b1 ? 1 : 0);  /* 0x1008c69ac */
    uint64_t v14_69f4 = (0xdbfb5bed & ~ 0xc9125a8c) + (0x21c6155 & ~ (0xdbfb5bed & ~ 0xc9125a8c) ^ 0x21c6155 - 0x21c6155) + 0xa008b41 - (0xa008b41 & (0xdbfb5bed & ~ 0xc9125a8c) + (0x21c6155 & ~ (0xdbfb5bed & ~ 0xc9125a8c) ^ 0x21c6155 - 0x21c6155));  /* 0x1008c69f4 */
    /* 0x1008c69f8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1dec) = ((v14_69f4 >> 0x3f) == 0x7d7efe6d ? 1 : 0);  /* 0x1008c6a08 */
    if (((v14_69f4 >> 0x3f) == 0x7d7efe6d ) goto L_1008c69c8;  /* 0x1008c6a18 */
    goto L_1008ccf3c;  /* 0x1008c6a18 */
    *(uint64_t *)(frame + 0x30bc) = 0x0;  /* 0x1008c6a88 */
    goto L_1008ce4ac;  /* dispatch[0] */  /* 0x1008c6a98 */
    uint64_t v8_6ae4 = ((0x393f9c43 / 0x665a1f7b) + 0x6e1cd188 & ~ 0xd11b3864 - (0xd11b3864 & ~ (0x393f9c43 / 0x665a1f7b) + 0x6e1cd188) != 0x18916a55 ? 1 : 0);  /* 0x1008c6ae4 */
    *(uint64_t *)(frame + 0xecc) = v8_6ae4;  /* 0x1008c6ae8 */
    goto *(dispatch_101c39bf8[v8_6ae4]);  /* table 101c39bf8, 64 entries; first: 0x1008c6b04, 0x1008c6b24, 0x1008c6b24, 0x1008c6bd4, 0x1008c2ce0, 0x1008c2cd8 ... */  /* 0x1008c6b00 */
    _objc_release(0x549f4d0e);  /* 0x1008c6b08 */
    _objc_release(0x0);  /* 0x1008c6b10 */
    _objc_release(0xcddb7ee1);  /* 0x1008c6b18 */
    _objc_release(0x16a58bf0);  /* 0x1008c6b20 */
    /* 0x1008c6b74: umull x9, w8, w9 */
    _objc_release(0x549f4d0e);  /* 0x1008c6ba4 */
    _objc_release(0x0);  /* 0x1008c6bac */
    _objc_release(0xcddb7ee1);  /* 0x1008c6bb4 */
    _objc_release(0x16a58bf0);  /* 0x1008c6bbc */
    *(uint64_t *)(frame + 0xebc) = 0x1;  /* 0x1008c6bc0 */
    goto L_1008c6bd4;  /* dispatch[1] */  /* 0x1008c6bd0 */
    return ((0xf013649 & ~ 0xae26125a) | (0xae26125a & ~ 0xf013649) + 0xf16de0b0 >> 0x3f | 0xbb3ea2d0 < 0xfb938377 ? 1 : 0) & 0x1;  /* 0x1008c6bf4 */
    id r_6c00 = objc_msgSend(0xe38467, *(uint64_t *)(frame + 0x40));  /* 0x1008c6c00 */
    /* 0x1008c6c34: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x318c) = 0x0;  /* 0x1008c6c4c */
    *(uint64_t *)(frame + 0x317c) = 0x1;  /* 0x1008c6c90 */
    goto L_1008c6ca4;  /* dispatch[1] */  /* 0x1008c6ca0 */
    *(uint64_t *)(frame + 0x316c) = r_6c00;  /* 0x1008c6ca4 */
    goto *(dispatch_101c38618[r_6c00]);  /* table 101c38618, 64 entries; first: 0x1008c3068, 0x1008c6cb8, 0x1008c30e4, 0x1008c30ec, 0x1008c30ec, 0x1008c3178 ... */  /* 0x1008c6cb4 */
    uint64_t t_6cc0 = sub_1008d8078(*(uint64_t *)(frame + 0x90), t_357c, 0, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c6cc0 */
    *(uint64_t *)(frame + 0x48) = t_6cc0;  /* 0x1008c6cc4 */
    *(uint64_t *)(frame + 0x30ec) = ((0xc981041122afe140 & ~ 0xb4a3c3c) >= 0xc8cc9f64 ? 1 : 0);  /* 0x1008c6d40 */
    if (((0xc981041122afe140 & ~ 0xb4a3c3c) >= 0xc8cc9f64 ) goto L_1008ce408;  /* 0x1008c6d50 */
    goto L_1008ce410;  /* 0x1008c6d50 */
    *(uint64_t *)(frame + 0x50) = t_6cc0;  /* 0x1008c6d54 */
    *(uint64_t *)(frame + 0x2cec) = ((0xca66838a & ~ (0x602c5140 & ~ 0xee8300bd)) - 0x86eea880 - 0x2d34171a + 0x86eea880 < 0xb72864bf ? 1 : 0);  /* 0x1008c6dbc */
    uint64_t v8_6dc4 = dispatch_table_101c38858[((0xca66838a & ~ (0x602c5140 & ~ 0xee8300bd)) - 0x86eea880 - 0x2d34171a + 0x86eea880 < 0xb72864bf ? 1 : 0)];  /* 0x1008c6dc4 */
    goto *(v8_6dc4);  /* unresolved indirect jump */  /* 0x1008c6dcc */
    *(uint64_t *)(frame + 0x37fc) = 0x1;  /* 0x1008c6e20 */
    goto L_1008cb4ac;  /* dispatch[1] */  /* 0x1008c6e30 */
    _objc_release(((0xf013649 & ~ 0xae26125a) | (0xae26125a & ~ 0xf013649) + 0xf16de0b0 >> 0x3f | 0xbb3ea2d0 < 0xfb938377 ? 1 : 0));  /* 0x1008c6e38 */
    *(uint64_t *)(frame + 0x161c) = ((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ? 1 : 0);  /* 0x1008c6e80 */
    if (((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ) goto L_1008cda54;  /* 0x1008c6e90 */
    goto L_1008cda4c;  /* 0x1008c6e90 */
    uint64_t v10_6edc = (0xebeb34c1 & ~ 0x162a3a43) | (0x162a3a43 & ~ 0xebeb34c1) ^ (0xebeb34c1 & ~ 0xa1c50f22) | (0xa1c50f22 & ~ 0xebeb34c1) | ~ (0x162a3a43 | ~ 0xa1c50f22);  /* 0x1008c6edc */
    *(uint64_t *)(frame + 0x37ac) = ((v10_6edc + 0xb9d6fa9e) ^ 0x116b959d + 0xedb8ba58 < 0x61a4c21 ? 1 : 0);  /* 0x1008c6f14 */
    *(uint64_t *)(frame + 0x379c) = ((0x5788080d & ~ (0xffffffff5f8ed90f & ~ 0xf7992aad)) == 0xb33086c1 ? 1 : 0);  /* 0x1008c6f50 */
    if (((0x5788080d & ~ (0xffffffff5f8ed90f & ~ 0xf7992aad)) == 0xb33086c1 ) goto L_1008c6f28;  /* 0x1008c6f60 */
    goto L_1008c6f64;  /* 0x1008c6f60 */
    uint64_t t_6f74 = sub_1001b04a0(0x1018dfb8f, 0x81, 0, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c6f74 */
    uint64_t t_6f7c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6f74);  /* 0x1008c6f7c */
    *(uint64_t *)(frame + 0x38) = t_6f7c;  /* 0x1008c6f80 */
    /* 0x1008c6fac: eon w11, w9, w10 */
    uint64_t v9_6fc8 = (0xcb8c06cf | ~ (0x6e1e350d | ~ 0x76d478d3)) & ~ 0x101a26000 + (0xcb8c06cf | ~ (0x6e1e350d | ~ 0x76d478d3)) & ~ 0x101a26000 ^ 0xd3d1213e;  /* 0x1008c6fc8 */
    uint64_t v11_6fe4 = (v9_6fc8 - (0xcb8c06cf | ~ (0x6e1e350d | ~ 0x76d478d3)) & ~ 0x101a26000 & ~ 0xd3d1213e) | ~ 0x9bb2d06b * (v9_6fc8 - (0xcb8c06cf | ~ (0x6e1e350d | ~ 0x76d478d3)) & ~ 0x101a26000 & ~ 0xd3d1213e) & ~ 0x9bb2d06b;  /* 0x1008c6fe4 */
    uint64_t v9_6ff0 = (v9_6fc8 - (0xcb8c06cf | ~ (0x6e1e350d | ~ 0x76d478d3)) & ~ 0x101a26000 & ~ 0xd3d1213e) | 0x9bb2d06b madd (v9_6fc8 - (0xcb8c06cf | ~ (0x6e1e350d | ~ 0x76d478d3)) & ~ 0x101a26000 & ~ 0xd3d1213e) & 0x9bb2d06b;  /* 0x1008c6ff0 */
    *(uint64_t *)(frame + 0x377c) = (v9_6ff0 < 0x703c2aa8 ? 1 : 0);  /* 0x1008c7004 */
    *(uint64_t *)(frame + 0x376c) = 0x1;  /* 0x1008c7064 */
    goto L_1008c610c;  /* dispatch[1] */  /* 0x1008c7074 */
    *(uint64_t *)(frame + 0x50) = t_6f7c;  /* 0x1008c7078 */
    uint64_t v9_70c0 = (0xbe6eb7f5 & ~ (0xae99c45a / 0xf2cbfb34) * 0x11918ab8) | (0xae99c45a / 0xf2cbfb34) * 0x11918ab8 & ~ 0xbe6eb7f5 + 0x7fcbf0da;  /* 0x1008c70c0 */
    *(uint64_t *)(frame + 0x2fcc) = (v9_70c0 > 0xf63bf882 ? 1 : 0);  /* 0x1008c70d8 */
    /* 0x1008c7100: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x2fbc) = ((0x10 & ~ (0x7f | ~ 0x9e778a46)) < 0x74651b23 ? 1 : 0);  /* 0x1008c711c */
    if (((0x10 & ~ (0x7f | ~ 0x9e778a46)) < 0x74651b23 ) goto L_1008cc6bc;  /* 0x1008c712c */
    goto L_1008c70f4;  /* 0x1008c712c */
    *(uint64_t *)(frame + 0x24fc) = ((0xe3b5173a & ~ 0x457eacaa) << 0x1 - 0xa6cbbb90 - 0x133c5e16 & 0x4f050e60 != 0xe0e9e858 ? 1 : 0);  /* 0x1008c7188 */
    /* 0x1008c71d8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x24ec) = ((0xb0770091 & ~ 0x33d8149781a82800) | (0x33d8149781a82800 & ~ 0xb0770091) >> 0x3c > 0xc39af3c9 ? 1 : 0);  /* 0x1008c71e8 */
    uint64_t v14_71f0 = dispatch_table_101c38e48[((0xb0770091 & ~ 0x33d8149781a82800) | (0x33d8149781a82800 & ~ 0xb0770091) >> 0x3c > 0xc39af3c9 ? 1 : 0)];  /* 0x1008c71f0 */
    goto *(v14_71f0);  /* unresolved indirect jump */  /* 0x1008c71f8 */
    id r_7208 = objc_msgSend(0xe38467, *(uint64_t *)(frame + 0x40));  /* 0x1008c7208 */
    uint64_t t_7210 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7208);  /* 0x1008c7210 */
    uint64_t t_7220 = sub_10086cf50(0x75a7a68d, t_7210, 0x91360394, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c7220 */
    _objc_release(t_7210);  /* 0x1008c7228 */
    /* 0x1008c7270: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x24bc) = 0x0;  /* 0x1008c7288 */
    goto L_1008c72a4;  /* dispatch[0] */  /* 0x1008c7298 */
    _objc_release(0x91360394);  /* 0x1008c72a0 */
    uint64_t v8_72f0 = (0x1f701f28 & ~ 0x166f139e5) | (0x166f139e5 & ~ 0x1f701f28) ^ (0x1f701f28 & ~ 0x18dea102) | (0x18dea102 & ~ 0x1f701f28) | ~ (0x166f139e5 | ~ 0x18dea102);  /* 0x1008c72f0 */
    _objc_release(0x91360394);  /* 0x1008c7308 */
    *(uint64_t *)(frame + 0x24ac) = (v8_72f0 != 0x21f3a3bf ? 1 : 0);  /* 0x1008c730c */
    if ((v8_72f0 != 0x21f3a3bf ) goto L_1008c7320;  /* 0x1008c731c */
    goto L_1008c72a4;  /* 0x1008c731c */
    uint64_t v10_7388 = ((0x67bfd485 & ~ 0xffffffffc9dfcfd7) | (0xffffffffc9dfcfd7 & ~ 0x67bfd485) ^ 0xf38807dd + 0x83cce0f5 > 0x3947eb52 ? 1 : 0);  /* 0x1008c7388 */
    *(uint64_t *)(frame + 0x248c) = v10_7388;  /* 0x1008c738c */
    *(uint64_t *)(frame + 0x247c) = 0x1;  /* 0x1008c73dc */
    goto L_1008c73f0;  /* dispatch[1] */  /* 0x1008c73ec */
    uint64_t t_7404 = sub_1001b04a0(0x1018dfb0e, 0x81, 0x91360394, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c7404 */
    uint64_t t_740c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7404);  /* 0x1008c740c */
    *(uint64_t *)(frame + 0x246c) = 0x0;  /* 0x1008c7440 */
    /* 0x1008c746c: mneg w14, w14, w12 */
    *(uint64_t *)(frame + 0x245c) = ((0xd8a06138 / 0x1edeef16 + 0x48d96d4d) - 0x58bec0cc != 0x544daafd ? 1 : 0);  /* 0x1008c747c */
    if (((0xd8a06138 / 0x1edeef16 + 0x48d96d4d) - 0x58bec0cc != 0x544daafd ) goto L_1008c7490;  /* 0x1008c748c */
    goto L_1008c745c;  /* 0x1008c748c */
    *(uint64_t *)(frame + 0x243c) = 0x0;  /* 0x1008c74c4 */
    uint64_t v14_74fc = (0xc4e16fa6 / 0xf7088e06) - 0xb6bfae92 ^ 0xc0403ad3 | 0x7850cdca & ~ (0xc4e16fa6 / 0xf7088e06) - 0xb6bfae92 ^ 0xc0403ad3 & 0x7850cdca;  /* 0x1008c74fc */
    *(uint64_t *)(frame + 0x242c) = (v14_74fc > 0x248ad3e5 ? 1 : 0);  /* 0x1008c7508 */
    if ((v14_74fc > 0x248ad3e5 ) goto L_1008c751c;  /* 0x1008c7518 */
    goto L_1008c74e0;  /* 0x1008c7518 */
    id r_752c = objc_msgSend(0x91360394, 0xcddb7ee1);  /* 0x1008c752c */
    uint64_t t_7534 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_752c);  /* 0x1008c7534 */
    uint64_t v11_758c = (0x51bc6e4f & ~ (0x27ad5468 / 0x98f87f30)) | (0x27ad5468 / 0x98f87f30) & ~ 0x51bc6e4f ^ 0x802080e0 | 0x7f8b7a1f & ~ 0x56b64cc2;  /* 0x1008c758c */
    uint64_t v10_7590 = (0x51bc6e4f & ~ (0x27ad5468 / 0x98f87f30)) | (0x27ad5468 / 0x98f87f30) & ~ 0x51bc6e4f ^ 0x802080e0 | 0x7f8b7a1f ^ 0x56b64cc2;  /* 0x1008c7590 */
    uint64_t v9_7594 = (0x51bc6e4f & ~ (0x27ad5468 / 0x98f87f30)) | (0x27ad5468 / 0x98f87f30) & ~ 0x51bc6e4f ^ 0x802080e0 | 0x7f8b7a1f + v10_7590;  /* 0x1008c7594 */
    *(uint64_t *)(frame + 0x241c) = ((v9_7594 - v11_758c) > 0xf6dc991c ? 1 : 0);  /* 0x1008c75b0 */
    *(uint64_t *)(frame + 0x240c) = 0x1;  /* 0x1008c7600 */
    goto L_1008c75d0;  /* dispatch[1] */  /* 0x1008c7610 */
    *(uint64_t *)(frame + 0x50) = t_7534;  /* 0x1008c7614 */
    /* 0x1008c7640: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1a3c) = ((0xb7beec13 | ~ 0xffffffff72d29fcf + 0xffffffff72d29fcf) + 0x1 > 0x7b092737 ? 1 : 0);  /* 0x1008c7678 */
    *(uint64_t *)(frame + 0x1a2c) = ((0x77ad47c6 / 0xef2c48eb) + 0x68097b32 & ~ 0xee2b6137 + 0x88df9275 < 0x42e0c91f ? 1 : 0);  /* 0x1008c76c4 */
    if (((0x77ad47c6 / 0xef2c48eb) + 0x68097b32 & ~ 0xee2b6137 + 0x88df9275 < 0x42e0c91f ) goto L_1008c769c;  /* 0x1008c76d4 */
    goto L_1008c99b0;  /* 0x1008c76d4 */
    *(uint64_t *)(frame + 0x50) = t_7534;  /* 0x1008c76d8 */
    *(uint64_t *)(frame + 0x1abc) = 0x1;  /* 0x1008c7740 */
    goto L_1008cdcf8;  /* dispatch[1] */  /* 0x1008c7750 */
    *(uint64_t *)(frame + 0x50) = t_7534;  /* 0x1008c7754 */
    goto L_1008c88f4;  /* 0x1008c7758 */
L_1008c775c:;
    *(uint64_t *)(frame + 0x32fc) = (t_7534 == 0x0 ? 1 : 0);  /* 0x1008c7768 */
    if ((t_7534 == 0x0 ) goto L_1008ce070;  /* 0x1008c7778 */
    goto L_1008c777c;  /* 0x1008c7778 */
    uint64_t t_7780 = sub_100257698(t_44ac, 0xcddb7ee1, t_740c, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c7780 */
    *(uint64_t *)(frame + 0x32cc) = (t_357c == 0x0 ? 0 : t_7780);  /* 0x1008c7794 */
    goto *(dispatch_101c38508[(t_357c == 0x0 ? 0 : t_7780)]);  /* table 101c38508, 64 entries; first: 0x1008ce070, 0x1008c77a8, 0x1008c7804, 0x1008c7804, 0x1008c7818, 0x1008c7804 ... */  /* 0x1008c77a4 */
    *(uint64_t *)(frame + 0x32ac) = 0x1;  /* 0x1008c7800 */
    *(uint64_t *)(frame + 0x329c) = 0;  /* 0x1008c7804 */
    goto *(0x8008d612008c7818);  /* unresolved indirect jump */  /* 0x1008c7814 */
    uint64_t t_7828 = sub_1001b04a0(0x1018e028c, 0x91, t_740c, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c7828 */
    uint64_t t_7830 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7828);  /* 0x1008c7830 */
    *(uint64_t *)(frame + 0x328c) = 0x1;  /* 0x1008c7854 */
    /* 0x1008c7880: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x327c) = 0x1;  /* 0x1008c789c */
    goto L_1008c78b0;  /* dispatch[1] */  /* 0x1008c78ac */
    *(uint64_t *)(frame + 0x325c) = 0x1;  /* 0x1008c78fc */
    /* 0x1008c793c: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x324c) = ((0x57ad96a2 / 0x56388f3e) + 0x6c4352cb - 0x2e6338a8 - 0x6c4352cb + 0xf714b287 >> 0x3e != 0xf8146f19 ? 1 : 0);  /* 0x1008c794c */
    uint64_t v15_7954 = dispatch_table_101c38568[((0x57ad96a2 / 0x56388f3e) + 0x6c4352cb - 0x2e6338a8 - 0x6c4352cb + 0xf714b287 >> 0x3e != 0xf8146f19 ? 1 : 0)];  /* 0x1008c7954 */
    goto *(v15_7954);  /* unresolved indirect jump */  /* 0x1008c795c */
    *(uint64_t *)(frame + 0x1ecc) = 0x1;  /* 0x1008c79c0 */
    /* 0x1008c79f4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1ebc) = ((0x0 & ~ 0x91c0abb5) + 0x15196458 - 0xce5990fd - 0x15196458 > 0xfffb577 ? 1 : 0);  /* 0x1008c7a18 */
    if (((0x0 & ~ 0x91c0abb5) + 0x15196458 - 0xce5990fd - 0x15196458 > 0xfffb577 ) goto L_1008c60d8;  /* 0x1008c7a28 */
    goto L_1008c79e8;  /* 0x1008c7a28 */
    /* 0x1008c7a74: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x16bc) = ((0x24b333e3 & ~ 0x61efe35a) | (0x61efe35a & ~ 0x24b333e3) * 0xdc224a3e >> 0x3d + 0x54416f33 > 0x1d3ed7e2 ? 1 : 0);  /* 0x1008c7a98 */
    uint64_t v8_7aa0 = dispatch_table_101c396f8[((0x24b333e3 & ~ 0x61efe35a) | (0x61efe35a & ~ 0x24b333e3) * 0xdc224a3e >> 0x3d + 0x54416f33 > 0x1d3ed7e2 ? 1 : 0)];  /* 0x1008c7aa0 */
    goto *(v8_7aa0);  /* unresolved indirect jump */  /* 0x1008c7aa8 */
    _objc_release(t_7830);  /* 0x1008c7ab0 */
    uint64_t v8_7af0 = (0xf031314b & ~ 0x4ccaf5b0) | (0x4ccaf5b0 & ~ 0xf031314b) | ~ 0xa87d4317 - 0x42621b28 - 0xc08481c9 + 0x42621b28 * 0x9de79136;  /* 0x1008c7af0 */
    _objc_release(t_7830);  /* 0x1008c7b08 */
    *(uint64_t *)(frame + 0x16ac) = (v8_7af0 != 0xfd775807 ? 1 : 0);  /* 0x1008c7b0c */
    if ((v8_7af0 != 0xfd775807 ) goto L_1008c7b20;  /* 0x1008c7b1c */
    goto L_1008c7ab4;  /* 0x1008c7b1c */
    *(uint64_t *)(frame + 0x168c) = 0x1;  /* 0x1008c7b24 */
    goto *(0x8008d612008ccc1c);  /* unresolved indirect jump */  /* 0x1008c7b34 */
    /* 0x1008c7b60: umull x12, w12, w13 */
    uint64_t v12_7b7c = (0x8008d612008ccc1c & ~ (0xf031314b & ~ 0x4ccaf5b0 - 0x6341c1b7) - 0x101a26000 + (0xf031314b & ~ 0x4ccaf5b0) >> 0x3e) | (0xf031314b & ~ 0x4ccaf5b0 - 0x6341c1b7) - 0x101a26000 + (0xf031314b & ~ 0x4ccaf5b0) >> 0x3e & ~ 0x8008d612008ccc1c;  /* 0x1008c7b7c */
    uint64_t v12_7b8c = (v12_7b7c ^ (0x8008d612008ccc1c & ~ 0xfd775807) | (0xfd775807 & ~ 0x8008d612008ccc1c)) | ~ (0xf031314b & ~ 0x4ccaf5b0 - 0x6341c1b7) - 0x101a26000 + (0xf031314b & ~ 0x4ccaf5b0) >> 0x3e | ~ 0xfd775807;  /* 0x1008c7b8c */
    *(uint64_t *)(frame + 0x14bc) = (v12_7b8c == 0xf2afa815 ? 1 : 0);  /* 0x1008c7ba0 */
    if ((v12_7b8c == 0xf2afa815 ) goto L_1008c7b38;  /* 0x1008c7bb0 */
    goto L_1008c7bb4;  /* 0x1008c7bb0 */
    *(uint64_t *)(frame + 0x149c) = 0;  /* 0x1008c7bb4 */
    *(uint64_t *)(frame + 0x148c) = 0x1;  /* 0x1008c7bbc */
    goto *(0x8008d612008c5090);  /* unresolved indirect jump */  /* 0x1008c7bcc */
    *(uint64_t *)(frame + 0x37cc) = 0x0;  /* 0x1008c7bd8 */
    goto L_1008c7bf0;  /* dispatch[0] */  /* 0x1008c7bec */
    /* 0x1008c7c18: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x33fc) = 0x1;  /* 0x1008c7c30 */
    goto L_1008c7c4c;  /* dispatch[1] */  /* 0x1008c7c40 */
    uint64_t t_7c48 = (uint64_t)_objc_retain(0x42621b28);  /* 0x1008c7c48 */
    _objc_retain(0x42621b28);  /* 0x1008c7c50 */
    *(uint64_t *)(frame + 0x33ec) = 0x1;  /* 0x1008c7c58 */
    goto *(0x8008d612008c7c6c);  /* unresolved indirect jump */  /* 0x1008c7c68 */
    *(uint64_t *)(frame + 0x33cc) = ((0x6c45fb7a6cbe8a31 & ~ 0xf7ffa9f0) << 0x1 - 0x6c45fb7a9b4123c1 & 0xa2f0b2ca + 0x73c76ce0 < 0x1cf14379 ? 1 : 0);  /* 0x1008c7ce0 */
    *(uint64_t *)(frame + 0x33bc) = 0x0;  /* 0x1008c7d24 */
    goto L_1008cc510;  /* dispatch[0] */  /* 0x1008c7d34 */
    _objc_release(*(uint64_t *)((v8_7af0 != 0xfd775807 ? 1 : 0) + 0x1a8));  /* 0x1008c7d40 */
    _objc_storeStrong(0x10207b180, t_7534);  /* 0x1008c7d50 */
    uint64_t v8_7d84 = (0xb9d3a2ff | ~ 0x3d47aa27) | ~ (0x3d47aa27 | ~ 0xb9d3a2ff) + 0xc08481c9 + (t_740c - (t_740c & ~ (0xb9d3a2ff | ~ 0x3d47aa27) | ~ (0x3d47aa27 | ~ 0xb9d3a2ff) ^ t_740c));  /* 0x1008c7d84 */
    _objc_release(*(uint64_t *)((v8_7af0 != 0xfd775807 ? 1 : 0) + 0x1a8));  /* 0x1008c7db8 */
    _objc_storeStrong(0x10207b180, t_7534);  /* 0x1008c7dc8 */
    *(uint64_t *)(frame + 0x110c) = ((v8_7d84 - 0x421bdc0d) - 0xc08481c9 & ~ (0x549f4d0e ^ (v8_7d84 - 0x421bdc0d) - 0xc08481c9) > 0x47ce491b ? 1 : 0);  /* 0x1008c7dcc */
    uint64_t v8_7dd4 = dispatch_table_101c39aa8[((v8_7d84 - 0x421bdc0d) - 0xc08481c9 & ~ (0x549f4d0e ^ (v8_7d84 - 0x421bdc0d) - 0xc08481c9) > 0x47ce491b ? 1 : 0)];  /* 0x1008c7dd4 */
    goto *(v8_7dd4);  /* unresolved indirect jump */  /* 0x1008c7de4 */
    _objc_storeStrong(0x10207b188, 0x42621b28);  /* 0x1008c7df4 */
    *(uint64_t *)(frame + 0x10dc) = ((0xbc89c30a3b0e390 & ~ 0xe4909409) < 0xd1df1d2d ? 1 : 0);  /* 0x1008c7e40 */
    *(uint64_t *)(frame + 0x10cc) = ((0x75819d43 | ~ 0x46b835 + 0x46b835) - 0x463829fe madd 0xf6bea258 > 0xba4ceaf ? 1 : 0);  /* 0x1008c7e88 */
    if (((0x75819d43 | ~ 0x46b835 + 0x46b835) - 0x463829fe madd 0xf6bea258 > 0xba4ceaf ) goto L_1008c7e9c;  /* 0x1008c7e98 */
    goto L_1008c7e68;  /* 0x1008c7e98 */
    id r_7ea0 = objc_msgSend(0xa87d4317, t_6cc0);  /* 0x1008c7ea0 */
    *(uint64_t *)(frame + 0x10bc) = ((0x803f6c62 / 0x65842fa0) + 0xae3a72a2 - 0xa0732b6e - 0xae3a72a2 madd 0xdd6700e < 0x998518f ? 1 : 0);  /* 0x1008c7f04 */
    uint64_t v8_7f0c = dispatch_table_101c39ad8[((0x803f6c62 / 0x65842fa0) + 0xae3a72a2 - 0xa0732b6e - 0xae3a72a2 madd 0xdd6700e < 0x998518f ? 1 : 0)];  /* 0x1008c7f0c */
    goto *(v8_7f0c);  /* unresolved indirect jump */  /* 0x1008c7f20 */
    *(uint64_t *)(frame + 0x331c) = ((0x9844328a & ~ (0xecfb4b68 / 0x103fc29b) + 0x47378bc2) | ~ 0x9e4eb2ab != 0x9b4c4e37 ? 1 : 0);  /* 0x1008c7f7c */
    *(uint64_t *)(frame + 0x330c) = 0x0;  /* 0x1008c7fbc */
    goto L_1008c775c;  /* dispatch[0] */  /* 0x1008c7fcc */
    _objc_release(0xc08481c9);  /* 0x1008c7fd4 */
    /* 0x1008c8004: eon w9, w22, w9 */
    uint64_t v26_801c = ((0x1210328e | ~ 0x8e44339b) | ~ 0x9e54339f & ~ (0x1210328e | ~ 0x8e44339b) | ~ 0x9e54339f + 0x42621b28 == 0xef7cd02f ? 1 : 0);  /* 0x1008c801c */
    _objc_release(0xc08481c9);  /* 0x1008c8024 */
    *(uint64_t *)(frame + 0x1ccc) = v26_801c;  /* 0x1008c8028 */
    goto *(dispatch_101c39398[v26_801c]);  /* table 101c39398, 64 entries; first: 0x1008c803c, 0x1008c7fd0, 0x1008c80d4, 0x1008c80d4, 0x1008c80d4, 0x1008c8120 ... */  /* 0x1008c8038 */
    uint64_t v11_80ac = (0xfa719152 / 0xb75657d7) | 0x2372f7a madd (0xfa719152 / 0xb75657d7) & 0x2372f7a & 0x8cab36a4 + 0x6fa90a27 - 0x48bb3bcf - 0x6fa90a27;  /* 0x1008c80ac */
    *(uint64_t *)(frame + 0x1cac) = (v11_80ac > 0xbb255c86 ? 1 : 0);  /* 0x1008c80c0 */
    *(uint64_t *)(frame + 0x1c9c) = ((0xd2f2e82b7fb060 & ~ 0xd2f2e89f2287ec) < 0xe6d252bb ? 1 : 0);  /* 0x1008c810c */
    if (((0xd2f2e82b7fb060 & ~ 0xd2f2e89f2287ec) < 0xe6d252bb ) goto L_1008c8120;  /* 0x1008c811c */
    goto L_1008c80d4;  /* 0x1008c811c */
L_1008c8120:;
    *(uint64_t *)(frame + 0x1c7c) = 0x1;  /* 0x1008c8188 */
    goto L_1008ce284;  /* dispatch[1] */  /* 0x1008c8198 */
    _objc_release(0x42621b28);  /* 0x1008c81a0 */
    /* 0x1008c81c0: umull x8, w8, w9 */
    _objc_release(0x42621b28);  /* 0x1008c81f0 */
    *(uint64_t *)(frame + 0x2c7c) = ((0xffffffff1d2d6903 & ~ 0xa87d4317) | ~ 0xffffffffbd7d6b17 < 0xc280ae54 ? 1 : 0);  /* 0x1008c81f4 */
    if (((0xffffffff1d2d6903 & ~ 0xa87d4317) | ~ 0xffffffffbd7d6b17 < 0xc280ae54 ) goto L_1008c8208;  /* 0x1008c8204 */
    goto L_1008c819c;  /* 0x1008c8204 */
    uint64_t v8_827c = ((0xa741c81e & ~ 0xf1d5bf66) | (0xf1d5bf66 & ~ 0xa741c81e) ^ 0x3f8682bc | ~ (0xf1d5bf66 | ~ 0x98c74aa2) + 0x14a9b9f5 < 0xd40b1f2 ? 1 : 0);  /* 0x1008c827c */
    *(uint64_t *)(frame + 0x2c5c) = v8_827c;  /* 0x1008c8280 */
    goto *(dispatch_101c388b8[v8_827c]);  /* table 101c388b8, 64 entries; first: 0x1008c829c, 0x1008c8294, 0x1008c829c, 0x1008ccf30, 0x1008cd53c, 0x1008cd53c ... */  /* 0x1008c8290 */
    _objc_release(r_7ea0);  /* 0x1008c8298 */
    _objc_release(r_7ea0);  /* 0x1008c82dc */
    *(uint64_t *)(frame + 0x2c4c) = ((0xfdfdfbfd & ~ (0x6de57039 & ~ 0xb89dbbed)) + 0x8286d06a > 0x2395eea2 ? 1 : 0);  /* 0x1008c82e0 */
    if (((0xfdfdfbfd & ~ (0x6de57039 & ~ 0xb89dbbed)) + 0x8286d06a > 0x2395eea2 ) goto L_1008ccf30;  /* 0x1008c82f0 */
    goto L_1008c829c;  /* 0x1008c82f0 */
    _objc_release(0x6becb36f);  /* 0x1008c82f8 */
    _objc_release(0x6becb36f);  /* 0x1008c8348 */
    *(uint64_t *)(frame + 0x18bc) = ((r_7ea0 + 0x183456675) - (r_7ea0 & 0x183456675) & 0xca7c85d1 < 0x5d6f19e3 ? 1 : 0);  /* 0x1008c834c */
    if (((r_7ea0 + 0x183456675) - (r_7ea0 & 0x183456675) & 0xca7c85d1 < 0x5d6f19e3 ) goto L_1008c82fc;  /* 0x1008c835c */
    goto L_1008c8360;  /* 0x1008c835c */
    /* 0x1008c83b4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x189c) = ((0xffffffff90af6ff7 & ~ 0xffffffff80874bd3) * 0xb6ddfde8 >> 0x34 != 0xb274a7a3 ? 1 : 0);  /* 0x1008c83cc */
    *(uint64_t *)(frame + 0x188c) = 0x1;  /* 0x1008c8418 */
    goto L_1008ca1d4;  /* dispatch[1] */  /* 0x1008c8428 */
    _os_unfair_lock_unlock(0x10207b1d0, t_6cc0, t_740c);  /* 0x1008c843c */
    *(uint64_t *)(frame + 0x102c) = 0;  /* 0x1008c8458 */
    /* 0x1008c849c: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x101c) = 0x1;  /* 0x1008c84ac */
    goto L_1008c4b60;  /* dispatch[1] */  /* 0x1008c84bc */
    /* 0x1008c84e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x271c) = ((0x7b855f05 | ~ 0xc752d388 + 0xc752d388) + 0x1 >> 0x3e madd 0x44517deb < 0x9ed0a4be ? 1 : 0);  /* 0x1008c8510 */
    if (((0x7b855f05 | ~ 0xc752d388 + 0xc752d388) + 0x1 >> 0x3e madd 0x44517deb < 0x9ed0a4be ) goto L_1008c8524;  /* 0x1008c8520 */
    goto L_1008c84c0;  /* 0x1008c8520 */
    uint64_t t_8538 = sub_1001b04a0(0x1018e028c, 0x91, t_740c, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c8538 */
    uint64_t t_8540 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8538);  /* 0x1008c8540 */
    *(uint64_t *)(frame + 0x26fc) = 0x1;  /* 0x1008c85a8 */
    *(uint64_t *)(frame + 0x26ec) = 0x0;  /* 0x1008c8604 */
    goto L_1008c85d4;  /* dispatch[0] */  /* 0x1008c8614 */
    id r_8624 = objc_msgSend(0x42621b28, *(uint64_t *)(frame + 0x40));  /* 0x1008c8624 */
    uint64_t t_862c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8624);  /* 0x1008c862c */
    *(uint64_t *)(frame + 0x26dc) = 0x1;  /* 0x1008c867c */
    *(uint64_t *)(frame + 0x26cc) = 0x1;  /* 0x1008c8684 */
    goto *(0x8008d612008c8698);  /* unresolved indirect jump */  /* 0x1008c8694 */
    *(uint64_t *)(frame + 0x26ac) = ((0x12010 & ~ 0x4f999788 - 0x4f99d7a8) * 0xa4cbcd42 > 0x98594b70 ? 1 : 0);  /* 0x1008c86e8 */
    *(uint64_t *)(frame + 0x269c) = 0x0;  /* 0x1008c8720 */
    goto L_1008c8734;  /* dispatch[0] */  /* 0x1008c8730 */
    uint64_t t_873c = sub_10086cf50(0xa87d4317, t_862c, t_8540, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c873c */
    _objc_release(t_862c);  /* 0x1008c8744 */
    *(uint64_t *)(frame + 0x267c) = ((0xff7beb7e & ~ 0xaf550c8a) + 0xcd47cbd6 > 0xd079ece2 ? 1 : 0);  /* 0x1008c8794 */
    if (((0xff7beb7e & ~ 0xaf550c8a) + 0xcd47cbd6 > 0xd079ece2 ) goto L_1008ccc7c;  /* 0x1008c87a4 */
    goto L_1008ccc84;  /* 0x1008c87a4 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c87a8 */
    /* 0x1008c87c8: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x1c1c) = ((0xc94f7525 & ~ 0x13623cf95) ^ 0x10008009 & 0x500a8409 > 0x7c3b88a3 ? 1 : 0);  /* 0x1008c880c */
    if (((0xc94f7525 & ~ 0x13623cf95) ^ 0x10008009 & 0x500a8409 > 0x7c3b88a3 ) goto L_1008c8820;  /* 0x1008c881c */
    goto L_1008c8828;  /* 0x1008c881c */
    _objc_release(0xf8817532);  /* 0x1008c8824 */
    _objc_release(0xf8817532);  /* 0x1008c8874 */
    *(uint64_t *)(frame + 0x1c0c) = 0x1;  /* 0x1008c8878 */
    goto L_1008c8828;  /* dispatch[1] */  /* 0x1008c8888 */
    *(uint64_t *)(frame + 0x1bec) = ((0x42013000 & ~ 0xcd34518e) - (0xcd34518e & ~ 0x42013000) * 0x27a3b205 == 0x52af1c29 ? 1 : 0);  /* 0x1008c88d0 */
    *(uint64_t *)(frame + 0x1bdc) = 0x1;  /* 0x1008c88d8 */
    goto *(0x8008d612008c35fc);  /* unresolved indirect jump */  /* 0x1008c88e8 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c88ec */
    goto L_1008c35fc;  /* 0x1008c88f0 */
L_1008c88f4:;
    _objc_release(t_8540);  /* 0x1008c88f8 */
    *(uint64_t *)(frame + 0x161c) = ((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ? 1 : 0);  /* 0x1008c8940 */
    if (((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ) goto L_1008cda54;  /* 0x1008c8950 */
    goto L_1008cda4c;  /* 0x1008c8950 */
    id r_8960 = objc_msgSend(0x42621b28, *(uint64_t *)(frame + 0x40));  /* 0x1008c8960 */
    uint64_t t_8968 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8960);  /* 0x1008c8968 */
    *(uint64_t *)(frame + 0x25dc) = 0x1;  /* 0x1008c89b4 */
    *(uint64_t *)(frame + 0x25cc) = ((0x86e38c73 & ~ 0x92c46b0e) + 0xfcf4774e + (0x92c46b0e & ~ 0x86e38c73) + 0x6d9ee4c8 > 0xae25093e ? 1 : 0);  /* 0x1008c89fc */
    uint64_t v13_8a04 = dispatch_table_101c38da8[((0x86e38c73 & ~ 0x92c46b0e) + 0xfcf4774e + (0x92c46b0e & ~ 0x86e38c73) + 0x6d9ee4c8 > 0xae25093e ? 1 : 0)];  /* 0x1008c8a04 */
    goto *(v13_8a04);  /* unresolved indirect jump */  /* 0x1008c8a0c */
    uint64_t v10_8a60 = (0x2dae5f68 & ~ 0x7effaecf) | (0x7effaecf & ~ 0x2dae5f68) + (0x2dae5f68 & ~ 0x7effaecf) | (0x7effaecf & ~ 0x2dae5f68) & 0xa26c2ddd - 0xa26c2ddd;  /* 0x1008c8a60 */
    /* 0x1008c8a6c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x25ac) = ((v10_8a60 >> 0x3d) == 0x2d8f11ac ? 1 : 0);  /* 0x1008c8a84 */
    uint64_t v15_8ac0 = (0xefeffdff & ~ (0xcee679b0 & ~ 0x6dc994df)) & ~ 0x70546039 * (0x70546039 & ~ (0xefeffdff & ~ (0xcee679b0 & ~ 0x6dc994df)));  /* 0x1008c8ac0 */
    uint64_t v15_8ad0 = (0xefeffdff & ~ (0xcee679b0 & ~ 0x6dc994df)) | 0x70546039 madd (0xefeffdff & ~ (0xcee679b0 & ~ 0x6dc994df)) & 0x70546039 & ~ 0x594e4854;  /* 0x1008c8ad0 */
    uint64_t v16_8ad4 = (0xefeffdff & ~ (0xcee679b0 & ~ 0x6dc994df)) | 0x70546039 madd (0xefeffdff & ~ (0xcee679b0 & ~ 0x6dc994df)) & 0x70546039 ^ 0x594e4854;  /* 0x1008c8ad4 */
    uint64_t v14_8ad8 = (0xefeffdff & ~ (0xcee679b0 & ~ 0x6dc994df)) | 0x70546039 madd (0xefeffdff & ~ (0xcee679b0 & ~ 0x6dc994df)) & 0x70546039 + v16_8ad4;  /* 0x1008c8ad8 */
    *(uint64_t *)(frame + 0x259c) = ((v14_8ad8 - v15_8ad0) | 0x5511cc28 < 0xbb4e3dc9 ? 1 : 0);  /* 0x1008c8aec */
    if (((v14_8ad8 - v15_8ad0) | 0x5511cc28 < 0xbb4e3dc9 ) goto L_1008c8b00;  /* 0x1008c8afc */
    goto L_1008c8aa0;  /* 0x1008c8afc */
    uint64_t t_8b08 = sub_10086cf50(0x1, t_8968, 0x91360394, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c8b08 */
    *(uint64_t *)(frame + 0x258c) = ((0x2766f883 & ~ 0xfaf7356f) | (0xfaf7356f & ~ 0x2766f883) | 0xff2bac7b ^ 0xd9c51b91 > 0x737600bf ? 1 : 0);  /* 0x1008c8b7c */
    uint64_t v8_8b84 = dispatch_table_101c38dd8[((0x2766f883 & ~ 0xfaf7356f) | (0xfaf7356f & ~ 0x2766f883) | 0xff2bac7b ^ 0xd9c51b91 > 0x737600bf ? 1 : 0)];  /* 0x1008c8b84 */
    goto *(v8_8b84);  /* unresolved indirect jump */  /* 0x1008c8b8c */
    _objc_release(t_8968);  /* 0x1008c8b94 */
    uint64_t v27_8bdc = ((0xf9907886 / 0x5dd73f68) - 0x6010203f - 0x8584f53f + 0xa2f6cd80 - 0xa351a6dc - 0x42e6ad41 + 0xeba93343 > 0xeefc455c ? 1 : 0);  /* 0x1008c8bdc */
    _objc_release(t_8968);  /* 0x1008c8be4 */
    *(uint64_t *)(frame + 0x257c) = v27_8bdc;  /* 0x1008c8be8 */
    goto *(dispatch_101c38de8[v27_8bdc]);  /* table 101c38de8, 64 entries; first: 0x1008c8bfc, 0x1008c8b98, 0x1008cdbdc, 0x1008cdbe4, 0x1008cdbdc, 0x1008cdc60 ... */  /* 0x1008c8bf8 */
    *(uint64_t *)(frame + 0x255c) = 0x1;  /* 0x1008c8c58 */
    goto L_1008cdbe4;  /* dispatch[1] */  /* 0x1008c8c68 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c8c6c */
    *(uint64_t *)(frame + 0x1b9c) = 0x1;  /* 0x1008c8cd8 */
    /* 0x1008c8d18: umull x16, w15, w13 */
    *(uint64_t *)(frame + 0x1b8c) = 0x0;  /* 0x1008c8d30 */
    goto L_1008c6e34;  /* dispatch[0] */  /* 0x1008c8d40 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c8d44 */
    *(uint64_t *)(frame + 0x18cc) = 0x0;  /* 0x1008c8da0 */
    goto L_1008c82fc;  /* dispatch[0] */  /* 0x1008c8db0 */
    _objc_release(0x42e6ad41);  /* 0x1008c8db8 */
    uint64_t v10_8e00 = 0x24a1ca58 & ~ (0x39a87f03 | ~ (0x55d63ce7 & ~ 0x4f90573f)) madd (0x39a87f03 & ~ (0x55d63ce7 & ~ 0x4f90573f)) + 0x5bfb46be;  /* 0x1008c8e00 */
    uint64_t v8_8e04 = (0x39a87f03 | ~ (0x55d63ce7 & ~ 0x4f90573f)) madd (0x39a87f03 & ~ (0x55d63ce7 & ~ 0x4f90573f)) + 0x5bfb46be & ~ 0x24a1ca58;  /* 0x1008c8e04 */
    uint64_t v9_8e1c = (0x39a87f03 | ~ (0x55d63ce7 & ~ 0x4f90573f)) madd (0x39a87f03 & ~ (0x55d63ce7 & ~ 0x4f90573f)) + 0x5bfb46be | ~ 0x24ef7690;  /* 0x1008c8e1c */
    _objc_release(0x42e6ad41);  /* 0x1008c8e38 */
    *(uint64_t *)(frame + 0x1f7c) = ((v10_8e00 | v8_8e04) ^ (0x24a1ca58 & ~ 0x24ef7690) | (0x24ef7690 & ~ 0x24a1ca58) | ~ v9_8e1c > 0x1ca5dd9f ? 1 : 0);  /* 0x1008c8e3c */
    uint64_t v8_8e44 = dispatch_table_101c39228[((v10_8e00 | v8_8e04) ^ (0x24a1ca58 & ~ 0x24ef7690) | (0x24ef7690 & ~ 0x24a1ca58) | ~ v9_8e1c > 0x1ca5dd9f ? 1 : 0)];  /* 0x1008c8e44 */
    goto *(v8_8e44);  /* unresolved indirect jump */  /* 0x1008c8e4c */
    /* 0x1008c8e74: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1f5c) = ((0x7b69e8c / 0x233c1153) >> 0x3f | 0xc9a2f600 < 0xe7aa67d9 ? 1 : 0);  /* 0x1008c8e9c */
    *(uint64_t *)(frame + 0x1f4c) = 0x0;  /* 0x1008c8ed4 */
    goto L_1008ca298;  /* dispatch[0] */  /* 0x1008c8ee4 */
    id r_8ef0 = objc_msgSend(a2, v27_8bdc);  /* 0x1008c8ef0 */
    *(uint64_t *)(frame + 0x111c) = ((0x6ee6baee & ~ 0x8a0669f13de5fff) | (0x8a0669f13de5fff & ~ 0x6ee6baee) < 0xc08fb773 ? 1 : 0);  /* 0x1008c8f90 */
    if (((0x6ee6baee & ~ 0x8a0669f13de5fff) | (0x8a0669f13de5fff & ~ 0x6ee6baee) < 0xc08fb773 ) goto L_1008c7d54;  /* 0x1008c8fa8 */
    goto L_1008c7d38;  /* 0x1008c8fa8 */
    uint64_t t_8fc4 = sub_1001b04a0(0x1018dfb8f, 0x81, 0x91360394, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c8fc4 */
    uint64_t t_8fcc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8fc4);  /* 0x1008c8fcc */
    *(uint64_t *)(frame + 0x236c) = ((0x120ca9f90f36c8a8 | ~ 0x32597a54) & (0x10191a54 & ~ 0x120ca9f90f36c8a8) | ~ 0x32597a54 >= 0x85742497 ? 1 : 0);  /* 0x1008c9040 */
    uint64_t v16_908c = (0xffffffff9295597e & ~ 0x619e2825) | ~ (0xffffffff9295597e | ~ 0x619e2825) + 0x5cb3b763 | ~ 0x28316030 * (0xffffffff9295597e & ~ 0x619e2825) | ~ (0xffffffff9295597e | ~ 0x619e2825) + 0x5cb3b763 & ~ 0x28316030;  /* 0x1008c908c */
    uint64_t v15_9098 = (0xffffffff9295597e & ~ 0x619e2825) | ~ (0xffffffff9295597e | ~ 0x619e2825) + 0x5cb3b763 | 0x28316030 madd (0xffffffff9295597e & ~ 0x619e2825) | ~ (0xffffffff9295597e | ~ 0x619e2825) + 0x5cb3b763 & 0x28316030;  /* 0x1008c9098 */
    *(uint64_t *)(frame + 0x235c) = (v15_9098 != 0xb6bf612e ? 1 : 0);  /* 0x1008c90a4 */
    if ((v15_9098 != 0xb6bf612e ) goto L_1008c90b8;  /* 0x1008c90b4 */
    goto L_1008c905c;  /* 0x1008c90b4 */
    *(uint64_t *)(frame + 0x0) = t_8fcc;  /* 0x1008c90c0 */
    id r_90c4 = objc_msgSend(r_8ef0, 0x10207b000);  /* 0x1008c90c4 */
    uint64_t t_90cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_90c4);  /* 0x1008c90cc */
    *(uint64_t *)(frame + 0x232c) = ((0x5fbbdfbe & ~ 0x91b1602) + 0xb1791955 | ~ 0xb1a2ecae >= 0x64d7b817 ? 1 : 0);  /* 0x1008c9128 */
    /* 0x1008c916c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x231c) = 0x0;  /* 0x1008c917c */
    goto L_1008c9190;  /* dispatch[0] */  /* 0x1008c918c */
    *(uint64_t *)(frame + 0x230c) = (t_90cc == 0x0 ? 1 : 0);  /* 0x1008c91a0 */
    if ((t_90cc == 0x0 ) goto L_1008c91b8;  /* 0x1008c91b4 */
    goto L_1008ca31c;  /* 0x1008c91b4 */
    /* 0x1008c9208: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x22ec) = 0x1;  /* 0x1008c9220 */
    uint64_t v15_9264 = (0xb35ebc73 & ~ 0x696da6a1 - 0x18d91d745 + 0xebd96102) ^ 0xdb5b515 + (0xb35ebc73 & ~ 0x696da6a1 - 0x18d91d745 + 0xebd96102) & 0xdb5b515;  /* 0x1008c9264 */
    *(uint64_t *)(frame + 0x22dc) = ((v15_9264 + 0xc211f1c) > 0xe854855a ? 1 : 0);  /* 0x1008c9274 */
    if (((v15_9264 + 0xc211f1c) > 0xe854855a ) goto L_1008c9240;  /* 0x1008c9284 */
    goto L_1008c9288;  /* 0x1008c9284 */
    uint64_t t_9298 = sub_1001b04a0(0x1018dfc10, 0x81, t_8fcc, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008c9298 */
    uint64_t t_92a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9298);  /* 0x1008c92a0 */
    *(uint64_t *)(frame + 0x22bc) = 0;  /* 0x1008c92b0 */
    /* 0x1008c92dc: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x22ac) = 0x1;  /* 0x1008c92ec */
    goto L_1008c9300;  /* dispatch[1] */  /* 0x1008c92fc */
    id r_930c = objc_msgSend(t_90cc, 0x10207b000);  /* 0x1008c930c */
    uint64_t t_9314 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_930c);  /* 0x1008c9314 */
    *(uint64_t *)(frame + 0x229c) = 0x1;  /* 0x1008c939c */
    uint64_t v14_93e0 = (0x6ffdbf60 & ~ 0xeecb8396) | 0x35cc88a8 madd (0x6ffdbf60 & ~ 0xeecb8396) & 0x35cc88a8 + (0x6ffdbf60 & ~ 0xeecb8396) | 0x35cc88a8 madd (0x6ffdbf60 & ~ 0xeecb8396) & 0x35cc88a8 ^ 0xfc025594;  /* 0x1008c93e0 */
    uint64_t v14_93e8 = (v14_93e0 - (0x6ffdbf60 & ~ 0xeecb8396) | 0x35cc88a8 madd (0x6ffdbf60 & ~ 0xeecb8396) & 0x35cc88a8 & ~ 0xfc025594) | 0x85e0b85b;  /* 0x1008c93e8 */
    *(uint64_t *)(frame + 0x228c) = (v14_93e8 != 0x4cdd4b72 ? 1 : 0);  /* 0x1008c93f4 */
    if ((v14_93e8 != 0x4cdd4b72 ) goto L_1008c5e6c;  /* 0x1008c9404 */
    goto L_1008c93b0;  /* 0x1008c9404 */
    *(uint64_t *)(frame + 0x50) = t_9314;  /* 0x1008c9408 */
    _objc_release(t_92a0);  /* 0x1008c9410 */
    /* 0x1008c9460: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x194c) = (0xd55ab0fa < (0x1100008 | ~ 0xaa097c1) + (0x9deeb84e & ~ (0x1100008 | ~ 0xaa097c1) - 0x9deeb84e) - 0x0 + 0x0 ? 1 : 0);  /* 0x1008c9480 */
    *(uint64_t *)(frame + 0x193c) = 0x0;  /* 0x1008c94c8 */
    goto L_1008c7a2c;  /* dispatch[0] */  /* 0x1008c94d8 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c94dc */
    *(uint64_t *)(frame + 0x199c) = 0x0;  /* 0x1008c953c */
    *(uint64_t *)(frame + 0x198c) = 0;  /* 0x1008c9544 */
    goto *(0x8008d612008c7a2c);  /* unresolved indirect jump */  /* 0x1008c9554 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c9558 */
    *(uint64_t *)(frame + 0x168c) = 0x1;  /* 0x1008c9560 */
    goto *(0x8008d612008ccc1c);  /* unresolved indirect jump */  /* 0x1008c9570 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c9574 */
    /* 0x1008c95c0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x19fc) = 0x0;  /* 0x1008c95d8 */
    *(uint64_t *)(frame + 0x19ec) = 0x1;  /* 0x1008c9628 */
    goto L_1008cbf10;  /* dispatch[1] */  /* 0x1008c9638 */
    *(uint64_t *)(frame + 0x205c) = 0x1;  /* 0x1008c96ac */
    goto L_1008c96c0;  /* dispatch[1] */  /* 0x1008c96bc */
    _objc_release(t_9314);  /* 0x1008c96c4 */
    /* 0x1008c96f8: umull x8, w8, w9 */
    _objc_release(t_9314);  /* 0x1008c9714 */
    *(uint64_t *)(frame + 0x204c) = 0x0;  /* 0x1008c9718 */
    goto L_1008c972c;  /* dispatch[0] */  /* 0x1008c9728 */
    uint64_t v8_9768 = (0x78659787 / 0xeadaa873) + (0x78659787 / 0xeadaa873) ^ 0x2d27b3f1 - (0x78659787 / 0xeadaa873) & ~ 0x2d27b3f1 + 0x7756bbd6;  /* 0x1008c9768 */
    *(uint64_t *)(frame + 0x202c) = ((v8_9768 + 0xde71ff4f) - (v8_9768 & 0xde71ff4f) < 0xab2bc6a0 ? 1 : 0);  /* 0x1008c9790 */
    if (((v8_9768 + 0xde71ff4f) - (v8_9768 & 0xde71ff4f) < 0xab2bc6a0 ) goto L_1008ce1b8;  /* 0x1008c97a0 */
    goto L_1008ce1b0;  /* 0x1008c97a0 */
    _objc_release(*(uint64_t *)(0x5bc1f4b + 0x190));  /* 0x1008c97ac */
    _objc_release(*(uint64_t *)(0x5bc1f4b + 0x190));  /* 0x1008c97fc */
    *(uint64_t *)(frame + 0x10ac) = ((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0);  /* 0x1008c9804 */
    if (((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ) goto L_1008c9818;  /* 0x1008c9814 */
    goto L_1008c97a4;  /* 0x1008c9814 */
    *(uint64_t *)(0x10207b000 + 0x228) = t_65e4;  /* 0x1008c9820 */
    *(uint64_t *)(0x10207b000 + 0x1ec) = 0;  /* 0x1008c9828 */
    _objc_retain(0x0);  /* 0x1008c983c */
    *(uint64_t *)(frame + 0x107c) = 0x0;  /* 0x1008c98a4 */
    goto L_1008c98c8;  /* dispatch[0] */  /* 0x1008c98b8 */
    _objc_release(0x7608b1b0);  /* 0x1008c98c4 */
    /* 0x1008c9908: umull x8, w8, w9 */
    _objc_release(0x7608b1b0);  /* 0x1008c9928 */
    *(uint64_t *)(frame + 0x106c) = ((0xfeff5e6d & ~ (0xb2d81e61 & ~ 0xdcef4a2c)) + 0xd1c5f649 ^ 0x262a81e8 >> 0x3f != 0xa2abc8c4 ? 1 : 0);  /* 0x1008c992c */
    uint64_t v8_9934 = dispatch_table_101c39b08[((0xfeff5e6d & ~ (0xb2d81e61 & ~ 0xdcef4a2c)) + 0xd1c5f649 ^ 0x262a81e8 >> 0x3f != 0xa2abc8c4 ? 1 : 0)];  /* 0x1008c9934 */
    goto *(v8_9934);  /* unresolved indirect jump */  /* 0x1008c993c */
    _objc_release(v27_8bdc);  /* 0x1008c9944 */
    /* 0x1008c9964: umull x8, w8, w9 */
    _objc_release(v27_8bdc);  /* 0x1008c9998 */
    *(uint64_t *)(frame + 0x164c) = ((0x3ae886b0 / 0x6334d000) >> 0x3e | 0x5a7c28cd * 0xd7a0ddb != 0x282328d ? 1 : 0);  /* 0x1008c999c */
    if (((0x3ae886b0 / 0x6334d000) >> 0x3e | 0x5a7c28cd * 0xd7a0ddb != 0x282328d ) goto L_1008c99b0;  /* 0x1008c99ac */
    goto L_1008c9940;  /* 0x1008c99ac */
    _objc_release(((0xfeff5e6d & ~ (0xb2d81e61 & ~ 0xdcef4a2c)) + 0xd1c5f649 ^ 0x262a81e8 >> 0x3f != 0xa2abc8c4 ? 1 : 0));  /* 0x1008c99b4 */
    *(uint64_t *)(frame + 0x161c) = ((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ? 1 : 0);  /* 0x1008c99fc */
    if (((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ) goto L_1008cda54;  /* 0x1008c9a0c */
    goto L_1008cda4c;  /* 0x1008c9a0c */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008c9a10 */
    uint64_t v8_9a64 = ((0xb9206542 | ~ 0x2e3fe72f + 0xa59880f0) | 0x3a647059 madd (0xb9206542 | ~ 0x2e3fe72f + 0xa59880f0) & 0x3a647059 > 0xbc9893ab ? 1 : 0);  /* 0x1008c9a64 */
    *(uint64_t *)(frame + 0x185c) = v8_9a64;  /* 0x1008c9a68 */
    *(uint64_t *)(frame + 0x184c) = 0x1;  /* 0x1008c9aa8 */
    goto L_1008c9abc;  /* dispatch[1] */  /* 0x1008c9ab8 */
    *(uint64_t *)(frame + 0x183c) = 0x0;  /* 0x1008c9abc */
    goto L_1008c9ad0;  /* dispatch[0] */  /* 0x1008c9acc */
    *(uint64_t *)(frame + 0x17bc) = 0x0;  /* 0x1008c9b30 */
    *(uint64_t *)(frame + 0x17ac) = 0;  /* 0x1008c9b34 */
    goto *(0x8008d612008c9b48);  /* unresolved indirect jump */  /* 0x1008c9b44 */
    *(uint64_t *)(frame + 0x179c) = 0x0;  /* 0x1008c9b48 */
    goto L_1008c9e5c;  /* dispatch[0] */  /* 0x1008c9b58 */
    _objc_release(0x7608b1b0);  /* 0x1008c9b60 */
    *(uint64_t *)(frame + 0x174c) = 0;  /* 0x1008c9b74 */
    goto *(0x8008d612008c9b90);  /* unresolved indirect jump */  /* 0x1008c9b84 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x1008c9b8c */
    uint64_t v8_9bc4 = (0x38fe6d7b & ~ 0x6aaf502e) | (0x6aaf502e & ~ 0x38fe6d7b) ^ (0x38fe6d7b & ~ 0xa61a0dbc) | (0xa61a0dbc & ~ 0x38fe6d7b) | ~ (0x6aaf502e | ~ 0xa61a0dbc);  /* 0x1008c9bc4 */
    /* 0x1008c9bd0: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x1008c9bfc */
    *(uint64_t *)(frame + 0x173c) = ((v8_9bc4 >> 0x3b) - 0xb20415e4 | 0x1d664c52 > 0xb7ba8c58 ? 1 : 0);  /* 0x1008c9c00 */
    if (((v8_9bc4 >> 0x3b) - 0xb20415e4 | 0x1d664c52 > 0xb7ba8c58 ) goto L_1008c9b90;  /* 0x1008c9c10 */
    goto L_1008c9c14;  /* 0x1008c9c10 */
    *(uint64_t *)(frame + 0x171c) = ((0x7392a4f8e7c00000 | ~ 0x31ca3e87) + 0x9c3b7344 > 0x40f51c ? 1 : 0);  /* 0x1008c9c90 */
    /* 0x1008c9cbc: umull x16, w15, w12 */
    *(uint64_t *)(frame + 0x170c) = 0x0;  /* 0x1008c9ce4 */
    goto L_1008c9cf8;  /* dispatch[0] */  /* 0x1008c9cf4 */
    *(uint64_t *)(frame + 0x16fc) = (v27_8bdc == 0x0 ? 1 : 0);  /* 0x1008c9d00 */
    if ((v27_8bdc == 0x0 ) goto L_1008c7a2c;  /* 0x1008c9d10 */
    goto L_1008cbf10;  /* 0x1008c9d10 */
    _objc_release(0x10207b000);  /* 0x1008c9d18 */
    *(uint64_t *)(frame + 0x181c) = 0x1;  /* 0x1008c9d6c */
    goto L_1008c9d88;  /* dispatch[1] */  /* 0x1008c9d7c */
    _objc_release(((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0));  /* 0x1008c9d84 */
    _objc_release(((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0));  /* 0x1008c9d8c */
    *(uint64_t *)(frame + 0x180c) = 0;  /* 0x1008c9d90 */
    goto *(0x8008d612008c9da4);  /* unresolved indirect jump */  /* 0x1008c9da0 */
    *(uint64_t *)(frame + 0x17ec) = 0x0;  /* 0x1008c9dd4 */
    /* 0x1008c9e24: umull x14, w14, w12 */
    uint64_t v14_9e30 = ((0x879b3968 / 0x2f69b802) | 0x9d06331c madd (0x879b3968 / 0x2f69b802) & 0x9d06331c * 0x3d5851df >> 0x3c > 0x75909a86 ? 1 : 0);  /* 0x1008c9e30 */
    *(uint64_t *)(frame + 0x17dc) = v14_9e30;  /* 0x1008c9e34 */
    goto *(dispatch_101c39608[v14_9e30]);  /* table 101c39608, 64 entries; first: 0x1008c9e48, 0x1008c9df8, 0x1008c9e5c, 0x1008c9b5c, 0x1008c9b34, 0x1008c9b34 ... */  /* 0x1008c9e44 */
    *(uint64_t *)(frame + 0x17cc) = 0x38fe6d7b;  /* 0x1008c9e48 */
    goto *(dispatch_101c39618[0x38fe6d7b]);  /* table 101c39618, 64 entries; first: 0x1008c9e5c, 0x1008c9b5c, 0x1008c9b34, 0x1008c9b34, 0x1008c9b48, 0x1008c9b34 ... */  /* 0x1008c9e58 */
    *(uint64_t *)(frame + 0x16ec) = 0x0;  /* 0x1008c9ed4 */
    /* 0x1008c9f08: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x16dc) = ((0x0 & ~ 0x52dcc9fd) << 0x1 - 0x52dcc9fd != 0x8a3df632 ? 1 : 0);  /* 0x1008c9f28 */
    if (((0x0 & ~ 0x52dcc9fd) << 0x1 - 0x52dcc9fd != 0x8a3df632 ) goto L_1008c9f3c;  /* 0x1008c9f38 */
    goto L_1008c9ef8;  /* 0x1008c9f38 */
    *(uint64_t *)(frame + 0x16cc) = (v27_8bdc == 0x0 ? 1 : 0);  /* 0x1008c9f44 */
    if ((v27_8bdc == 0x0 ) goto L_1008c7a2c;  /* 0x1008c9f54 */
    goto L_1008cbf10;  /* 0x1008c9f54 */
    *(uint64_t *)(frame + 0x218c) = ((0xa3445ec9 & ~ 0x9fdc984d) - (0x9fdc984d & ~ 0xa3445ec9) < 0x6d59ac64 ? 1 : 0);  /* 0x1008c9fb8 */
    *(uint64_t *)(frame + 0x217c) = 0x1;  /* 0x1008ca000 */
    goto L_1008c9fdc;  /* dispatch[1] */  /* 0x1008ca010 */
    id r_a020 = objc_msgSend(0x91360394, 0x10207b000);  /* 0x1008ca020 */
    uint64_t t_a028 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a020);  /* 0x1008ca028 */
    *(uint64_t *)(frame + 0x216c) = 0x1;  /* 0x1008ca088 */
    *(uint64_t *)(frame + 0x215c) = ((0xbfdd7fbf & ~ 0x875d77a3) != 0x3f07455 ? 1 : 0);  /* 0x1008ca0c0 */
    if (((0xbfdd7fbf & ~ 0x875d77a3) != 0x3f07455 ) goto L_1008ca0d4;  /* 0x1008ca0d0 */
    goto L_1008ca09c;  /* 0x1008ca0d0 */
    *(uint64_t *)(frame + 0x213c) = 0x0;  /* 0x1008ca15c */
    /* 0x1008ca198: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x212c) = ((0x0 | ~ (0x0 | ~ 0x4916a5c9)) - 0x7abd8612 + 0x12c55a56a == 0x6629807e ? 1 : 0);  /* 0x1008ca1c0 */
    if (((0x0 | ~ (0x0 | ~ 0x4916a5c9)) - 0x7abd8612 + 0x12c55a56a == 0x6629807e ) goto L_1008ca184;  /* 0x1008ca1d0 */
    goto L_1008ca31c;  /* 0x1008ca1d0 */
    *(uint64_t *)(frame + 0x178c) = 0x1;  /* 0x1008ca1d8 */
    goto *(0x8008d612008cd140);  /* unresolved indirect jump */  /* 0x1008ca1e8 */
    /* 0x1008ca268: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1f8c) = ((0x323172f68c0801a3 | ~ 0xbae9b1b5) >> 0x3e != 0xc11bfb95 ? 1 : 0);  /* 0x1008ca280 */
    if (((0x323172f68c0801a3 | ~ 0xbae9b1b5) >> 0x3e != 0xc11bfb95 ) goto L_1008c8dbc;  /* 0x1008ca294 */
    goto L_1008c8db4;  /* 0x1008ca294 */
    uint64_t v10_a2ec = 0x7f917001 & ~ (0xbf30b4b2 / 0x549cfbbe) & 0xfc488ec1 & 0x48080041 | ~ (0xbf30b4b2 / 0x549cfbbe) & 0xfc488ec1 | ~ 0xb5f2bea6;  /* 0x1008ca2ec */
    uint64_t v8_a2f0 = (0xbf30b4b2 / 0x549cfbbe) & 0xfc488ec1 & 0x48080041 | ~ (0xbf30b4b2 / 0x549cfbbe) & 0xfc488ec1 | ~ 0xb5f2bea6 & ~ 0x7f917001;  /* 0x1008ca2f0 */
    *(uint64_t *)(frame + 0x1f2c) = ((v10_a2ec | v8_a2f0) != 0x17fe3f0e ? 1 : 0);  /* 0x1008ca308 */
    if (((v10_a2ec | v8_a2f0) != 0x17fe3f0e ) goto L_1008cde60;  /* 0x1008ca318 */
    goto L_1008cde58;  /* 0x1008ca318 */
    *(uint64_t *)(frame + 0x210c) = ((0x114a47c4 / 0x6f9d6188) ^ 0x7ac2420e * 0x15217f7e < 0xe497ef27 ? 1 : 0);  /* 0x1008ca364 */
    *(uint64_t *)(frame + 0x20fc) = 0x0;  /* 0x1008ca3a4 */
    goto L_1008ca3b8;  /* dispatch[0] */  /* 0x1008ca3b4 */
    uint64_t t_a3c0 = sub_10086cf50(t_6cc0, t_a028, ((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0), 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008ca3c0 */
    *(uint64_t *)(frame + 0x20ec) = 0x1;  /* 0x1008ca3c4 */
    goto L_1008ca3d8;  /* dispatch[1] */  /* 0x1008ca3d4 */
    _objc_release(t_a028);  /* 0x1008ca3dc */
    uint64_t v8_a424 = (0x8a76fa52 & ~ (0x2fc4e7ae / 0x4e3eefe3) & ~ 0x4055f4c4 | ~ (0x2fc4e7ae / 0x4e3eefe3) | ~ 0x4055f4c4) | ~ (0x2fc4e7ae / 0x4e3eefe3) & ~ 0x4055f4c4 | ~ (0x2fc4e7ae / 0x4e3eefe3) | ~ 0x4055f4c4 | ~ 0x8a76fa52;  /* 0x1008ca424 */
    *(uint64_t *)(frame + 0x20cc) = ((v8_a424 | 0x7038ee87) madd (v8_a424 & 0x7038ee87) == 0x8d09777c ? 1 : 0);  /* 0x1008ca45c */
    if (((v8_a424 | 0x7038ee87) madd (v8_a424 & 0x7038ee87) == 0x8d09777c ) goto L_1008cb6d8;  /* 0x1008ca46c */
    goto L_1008cb6e0;  /* 0x1008ca46c */
    uint64_t t_a484 = sub_1001b04a0(0x1018e0a09, 0x81, ((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0), 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008ca484 */
    uint64_t t_a48c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a484);  /* 0x1008ca48c */
    /* 0x1008ca4bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x262c) = 0x0;  /* 0x1008ca4e0 */
    *(uint64_t *)(frame + 0x261c) = ((0xcfdcd54c / 0x74fb39d8) + 0xdf99d0ee ^ 0x5c4e647c < 0xaf3db1cd ? 1 : 0);  /* 0x1008ca520 */
    if (((0xcfdcd54c / 0x74fb39d8) + 0xdf99d0ee ^ 0x5c4e647c < 0xaf3db1cd ) goto L_1008ca534;  /* 0x1008ca530 */
    goto L_1008ca504;  /* 0x1008ca530 */
    uint64_t v9_a584 = (0x24a0ce21 / 0x9f1bc6c7) & ~ 0x1f61b4b5 ^ 0x9fbf10b4 + (0x24a0ce21 / 0x9f1bc6c7) & ~ 0x1f61b4b5 ^ 0x4040c100 | 0x25b22e5b;  /* 0x1008ca584 */
    *(uint64_t *)(frame + 0x25fc) = (v9_a584 != 0x1fcd857e ? 1 : 0);  /* 0x1008ca59c */
    *(uint64_t *)(frame + 0x25ec) = 0x1;  /* 0x1008ca5dc */
    goto L_1008ca5c0;  /* dispatch[1] */  /* 0x1008ca5ec */
    _objc_release(0x5f9faf78);  /* 0x1008ca5f4 */
    _objc_release(((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0));  /* 0x1008ca5fc */
    /* 0x1008ca610: eon w8, w8, w9 */
    /* 0x1008ca630: umull x8, w8, w9 */
    _objc_release(0x5f9faf78);  /* 0x1008ca64c */
    _objc_release(((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0));  /* 0x1008ca654 */
    *(uint64_t *)(frame + 0x335c) = ((0x2b55b710 | ~ t_a48c) - 0xce2e3de + 0x3b7b3c3c >> 0x3e > 0xe5c1b9ee ? 1 : 0);  /* 0x1008ca658 */
    if (((0x2b55b710 | ~ t_a48c) - 0xce2e3de + 0x3b7b3c3c >> 0x3e > 0xe5c1b9ee ) goto L_1008ca600;  /* 0x1008ca668 */
    goto L_1008ca66c;  /* 0x1008ca668 */
    [t_44ac count:((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0)];  /* 0x1008ca680 */
    uint64_t v11_a6d8 = (0x9545e0f1 & ~ 0x433abb90) | (0x433abb90 & ~ 0x9545e0f1) ^ (0x9545e0f1 & ~ 0x3b8af877) | (0x3b8af877 & ~ 0x9545e0f1) | ~ (0x433abb90 | ~ 0x3b8af877);  /* 0x1008ca6d8 */
    *(uint64_t *)(frame + 0x334c) = ((v11_a6d8 & 0x8fb1aaf1) ^ 0x76bd02f9 + 0x57ce5963 < 0xd6b3598a ? 1 : 0);  /* 0x1008ca710 */
    if (((v11_a6d8 & 0x8fb1aaf1) ^ 0x76bd02f9 + 0x57ce5963 < 0xd6b3598a ) goto L_1008ca72c;  /* 0x1008ca728 */
    goto L_1008ca778;  /* 0x1008ca728 */
    *(uint64_t *)(frame + 0x333c) = ((0x7ef4b15d / 0x7eeab39c + 0xccae1ea) - 0xe478d36a - 0xb23378d + 0x176ce5d43 < 0xcba58383 ? 1 : 0);  /* 0x1008ca764 */
    uint64_t v13_a76c = dispatch_table_101c384c8[((0x7ef4b15d / 0x7eeab39c + 0xccae1ea) - 0xe478d36a - 0xb23378d + 0x176ce5d43 < 0xcba58383 ? 1 : 0)];  /* 0x1008ca76c */
    goto *(v13_a76c);  /* unresolved indirect jump */  /* 0x1008ca774 */
    *(uint64_t *)(frame + 0x333c) = ((0x7ef4b15d / 0x7eeab39c + 0xccae1ea) - 0xe478d36a - 0xb23378d + 0x176ce5d43 < 0xcba58383 ? 1 : 0);  /* 0x1008ca7b0 */
    uint64_t v13_a7b8 = dispatch_table_101c384c8[((0x7ef4b15d / 0x7eeab39c + 0xccae1ea) - 0xe478d36a - 0xb23378d + 0x176ce5d43 < 0xcba58383 ? 1 : 0)];  /* 0x1008ca7b8 */
    goto *(v13_a7b8);  /* unresolved indirect jump */  /* 0x1008ca7c0 */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008ca7c4 */
    *(uint64_t *)(frame + 0x2d8c) = 0x0;  /* 0x1008ca828 */
    /* 0x1008ca86c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x2d7c) = 0x0;  /* 0x1008ca87c */
    goto L_1008ccf30;  /* dispatch[0] */  /* 0x1008ca88c */
    *(uint64_t *)(0x101a26000 + 0x1e0) = 0;  /* 0x1008ca890 */
    *(uint64_t *)(0x101a26000 + 0x1e0) = 0;  /* 0x1008ca8e0 */
    *(uint64_t *)(frame + 0x11bc) = 0x1;  /* 0x1008ca8e4 */
    goto L_1008ca890;  /* dispatch[1] */  /* 0x1008ca8f4 */
    *(uint64_t *)(frame + 0x119c) = 0;  /* 0x1008ca908 */
    *(uint64_t *)(frame + 0x118c) = ((0xbd2ab624 / 0x9ef7ac40) + 0xb9450da8 & 0x109e7668 - 0xc8ef9585 - 0x541ace4 + 0xc8ef9585 > 0xcad86857 ? 1 : 0);  /* 0x1008ca954 */
    uint64_t v15_a95c = dispatch_table_101c39a48[((0xbd2ab624 / 0x9ef7ac40) + 0xb9450da8 & 0x109e7668 - 0xc8ef9585 - 0x541ace4 + 0xc8ef9585 > 0xcad86857 ? 1 : 0)];  /* 0x1008ca95c */
    goto *(v15_a95c);  /* unresolved indirect jump */  /* 0x1008ca964 */
    id r_a96c = objc_msgSend(0, v27_8bdc);  /* 0x1008ca96c */
    /* 0x1008ca9b4: umull x13, w13, w14 */
    /* 0x1008ca9d0: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x117c) = 0x0;  /* 0x1008ca9e8 */
    goto L_1008ca9fc;  /* dispatch[0] */  /* 0x1008ca9f8 */
    *(uint64_t *)(frame + 0x116c) = 0x0;  /* 0x1008caa4c */
    goto L_1008caa60;  /* dispatch[0] */  /* 0x1008caa5c */
    *(uint64_t *)(0x10207b000 + 0x1a0) = r_a96c;  /* 0x1008caa60 */
    uint64_t v9_aaa8 = (0x9d6acc8 & ~ 0xfb663975) | (0xfb663975 & ~ 0x9d6acc8) ^ (0x9d6acc8 & ~ 0xf271b05b) | (0xf271b05b & ~ 0x9d6acc8) ^ 0x8cff7415;  /* 0x1008caaa8 */
    uint64_t v8_aaac = (0x9d6acc8 & ~ 0xfb663975) | (0xfb663975 & ~ 0x9d6acc8) ^ (0x9d6acc8 & ~ 0xf271b05b) | (0xf271b05b & ~ 0x9d6acc8) & ~ v9_aaa8;  /* 0x1008caaac */
    *(uint64_t *)(frame + 0x113c) = ((v8_aaac + 0xbd529f96) ^ 0x1e3e87fd > 0x32a85c8c ? 1 : 0);  /* 0x1008caad8 */
    if (((v8_aaac + 0xbd529f96) ^ 0x1e3e87fd > 0x32a85c8c ) goto L_1008cc2bc;  /* 0x1008caae8 */
    goto L_1008cc2b4;  /* 0x1008caae8 */
    _objc_release(((0xfeff5e6d & ~ (0xb2d81e61 & ~ 0xdcef4a2c)) + 0xd1c5f649 ^ 0x262a81e8 >> 0x3f != 0xa2abc8c4 ? 1 : 0));  /* 0x1008caaf0 */
    _objc_release(0x5f9faf78);  /* 0x1008caaf8 */
    /* 0x1008cab30: umull x8, w8, w9 */
    uint64_t v8_ab40 = (0xaff5a7cb & ~ 0x20332a40) << 0x1 - 0x8fc68d8b + 0xc3e2975a >> 0x3d & ~ t_a48c - (t_a48c & ~ (0xaff5a7cb & ~ 0x20332a40) << 0x1 - 0x8fc68d8b + 0xc3e2975a >> 0x3d);  /* 0x1008cab40 */
    _objc_release(((0xfeff5e6d & ~ (0xb2d81e61 & ~ 0xdcef4a2c)) + 0xd1c5f649 ^ 0x262a81e8 >> 0x3f != 0xa2abc8c4 ? 1 : 0));  /* 0x1008cab58 */
    _objc_release(0x5f9faf78);  /* 0x1008cab60 */
    *(uint64_t *)(frame + 0x15ac) = (v8_ab40 != 0x67b198c6 ? 1 : 0);  /* 0x1008cab64 */
    if ((v8_ab40 != 0x67b198c6 ) goto L_1008cab78;  /* 0x1008cab74 */
    goto L_1008caaec;  /* 0x1008cab74 */
    *(uint64_t *)(frame + 0x158c) = 0x0;  /* 0x1008cabb4 */
    goto L_1008cabd4;  /* dispatch[0] */  /* 0x1008cabc8 */
    _objc_release((v8_ab40 != 0x67b198c6 ? 1 : 0));  /* 0x1008cabd0 */
    /* 0x1008cac08: umull x8, w8, w9 */
    _objc_release((v8_ab40 != 0x67b198c6 ? 1 : 0));  /* 0x1008cac24 */
    *(uint64_t *)(frame + 0x157c) = 0x1;  /* 0x1008cac28 */
    goto L_1008cac3c;  /* dispatch[1] */  /* 0x1008cac38 */
    uint64_t t_ac48 = sub_100260b64((v8_ab40 != 0x67b198c6 ? 1 : 0), 0xce2e3de, ((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0), 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008cac48 */
    uint64_t t_ac50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ac48);  /* 0x1008cac50 */
    *(uint64_t *)(frame + 0x154c) = 0x0;  /* 0x1008cac90 */
    *(uint64_t *)(frame + 0x153c) = 0x0;  /* 0x1008cace4 */
    goto L_1008cacf8;  /* dispatch[0] */  /* 0x1008cacf4 */
    id r_acfc = objc_msgSend(t_ac50, *(uint64_t *)(frame + 0x30));  /* 0x1008cacfc */
    /* 0x1008cad24: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x152c) = 0x1;  /* 0x1008cad54 */
    goto L_1008cad70;  /* dispatch[1] */  /* 0x1008cad6c */
    /* 0x1008cad90: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x151c) = ((0xb47c8e58 / 0xfc1fb4d9) & 0xed9bd962 >> 0x3f + 0x2603b1df == 0x4f2c6701 ? 1 : 0);  /* 0x1008cadac */
    if (((0xb47c8e58 / 0xfc1fb4d9) & 0xed9bd962 >> 0x3f + 0x2603b1df == 0x4f2c6701 ) goto L_1008c5924;  /* 0x1008cadbc */
    goto L_1008c5974;  /* 0x1008cadbc */
    *(uint64_t *)(frame + 0x50) = r_acfc;  /* 0x1008cadc0 */
    *(uint64_t *)(frame + 0x130c) = 0x1;  /* 0x1008cae20 */
    *(uint64_t *)(frame + 0x12fc) = 0x1;  /* 0x1008cae7c */
    goto L_1008cc588;  /* dispatch[1] */  /* 0x1008cae90 */
    *(uint64_t *)(frame + 0x50) = r_acfc;  /* 0x1008cae94 */
    *(uint64_t *)(frame + 0x12cc) = 0x1;  /* 0x1008caf0c */
    goto L_1008c33c0;  /* dispatch[1] */  /* 0x1008caf1c */
    _objc_release(0xce2e3de);  /* 0x1008caf24 */
    uint64_t v8_af68 = (0xd1c40dc8 / 0xfa22d373) + 0xa80651ce | 0x926a432b madd (0xd1c40dc8 / 0xfa22d373) + 0xa80651ce & 0x926a432b * 0x79a71a1e;  /* 0x1008caf68 */
    _objc_release(0xce2e3de);  /* 0x1008caf80 */
    *(uint64_t *)(frame + 0xf1c) = (v8_af68 < 0xa2fa864d ? 1 : 0);  /* 0x1008caf84 */
    if ((v8_af68 < 0xa2fa864d ) goto L_1008caf20;  /* 0x1008caf94 */
    goto L_1008c51b4;  /* 0x1008caf94 */
    *(uint64_t *)(frame + 0x208c) = ((0x2818f56e & ~ 0x218bb0fe) | (0xa1ffb1ff & ~ 0x2818f56e) & 0x83a29e11 < 0x57edc785 ? 1 : 0);  /* 0x1008caff8 */
    /* 0x1008cb030: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x207c) = ((0x529a3984 / 0xded72ec9) - 0xc99c9f7c - 0xbb6367dd + 0xc99c9f7c - 0x5f3ddd6f >> 0x3a > 0x1376fd2e ? 1 : 0);  /* 0x1008cb040 */
    uint64_t v15_b048 = dispatch_table_101c39168[((0x529a3984 / 0xded72ec9) - 0xc99c9f7c - 0xbb6367dd + 0xc99c9f7c - 0x5f3ddd6f >> 0x3a > 0x1376fd2e ? 1 : 0)];  /* 0x1008cb048 */
    goto *(v15_b048);  /* unresolved indirect jump */  /* 0x1008cb050 */
    *(uint64_t *)(frame + 0x206c) = 0xce2e3de;  /* 0x1008cb054 */
    goto *(dispatch_101c39178[0xce2e3de]);  /* table 101c39178, 64 entries; first: 0x1008ccea4, 0x1008c963c, 0x1008c96c8, 0x1008c96c0, 0x1008c972c, 0x1008c96c8 ... */  /* 0x1008cb070 */
    *(uint64_t *)(frame + 0x21fc) = 0x1;  /* 0x1008cb0b0 */
    goto L_1008cb0c4;  /* dispatch[1] */  /* 0x1008cb0c0 */
    *(uint64_t *)(frame + 0x21dc) = 0x1;  /* 0x1008cb128 */
    /* 0x1008cb154: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x21cc) = 0x0;  /* 0x1008cb180 */
    goto L_1008cb194;  /* dispatch[0] */  /* 0x1008cb190 */
    uint64_t t_b1a8 = sub_1001b04a0(0x1018dfc91, 0x81, ((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0), 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008cb1a8 */
    uint64_t t_b1b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b1a8);  /* 0x1008cb1b0 */
    uint64_t v11_b21c = (0x6791f60 & ~ 0x6cff3eb7) | (0x6cff3eb7 & ~ 0x6791f60) ^ 0xc9e4f64d | ~ (0x6cff3eb7 | ~ 0xcf9de92d) - 0x14a28de8 & 0xeb1fc94e;  /* 0x1008cb21c */
    uint64_t v9_b220 = (0x6791f60 & ~ 0x6cff3eb7) | (0x6cff3eb7 & ~ 0x6791f60) ^ 0xc9e4f64d | ~ (0x6cff3eb7 | ~ 0xcf9de92d) - 0x14a28de8 | 0xeb1fc94e;  /* 0x1008cb220 */
    *(uint64_t *)(frame + 0x21bc) = ((v11_b21c + v9_b220) < 0xfec9ea4 ? 1 : 0);  /* 0x1008cb238 */
    *(uint64_t *)(frame + 0x21ac) = 0x1;  /* 0x1008cb290 */
    goto L_1008cb25c;  /* dispatch[1] */  /* 0x1008cb2a0 */
    *(uint64_t *)(frame + 0x50) = t_b1b0;  /* 0x1008cb2a4 */
    /* 0x1008cb2e4: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x190c) = 0x0;  /* 0x1008cb304 */
    *(uint64_t *)(frame + 0x18fc) = 0x0;  /* 0x1008cb36c */
    goto L_1008ca1d4;  /* dispatch[0] */  /* 0x1008cb37c */
    *(uint64_t *)(frame + 0x50) = t_b1b0;  /* 0x1008cb380 */
    *(uint64_t *)(frame + 0x13ac) = ((0x8005800 & ~ 0x8bcd607) << 0x1 - 0xbc8e07 + 0xafb0a72a < 0x5aa33c6e ? 1 : 0);  /* 0x1008cb3f0 */
    *(uint64_t *)(frame + 0x139c) = ((0x668e0ab7 & ~ 0xaef62594) - 0x88702500 != 0x6c627e39 ? 1 : 0);  /* 0x1008cb448 */
    if (((0x668e0ab7 & ~ 0xaef62594) - 0x88702500 != 0x6c627e39 ) goto L_1008cdfd4;  /* 0x1008cb458 */
    goto L_1008cb414;  /* 0x1008cb458 */
    *(uint64_t *)(((0xfeff5e6d & ~ (0xb2d81e61 & ~ 0xdcef4a2c)) + 0xd1c5f649 ^ 0x262a81e8 >> 0x3f != 0xa2abc8c4 ? 1 : 0)) = 0x36fea815;  /* 0x1008cb494 */
    *(uint64_t *)(frame + 0x2b0c) = 0x1;  /* 0x1008cb498 */
    goto L_1008c5328;  /* dispatch[1] */  /* 0x1008cb4a8 */
    /* 0x1008cb4c8: umull x10, w9, w10 */
    /* 0x1008cb4e8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x37ec) = 0x1;  /* 0x1008cb500 */
    goto L_1008c7bd0;  /* dispatch[1] */  /* 0x1008cb510 */
L_1008cb514:;
    /* 0x1008cb558: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf2c) = 0x1;  /* 0x1008cb570 */
    goto L_1008caf28;  /* dispatch[1] */  /* 0x1008cb584 */
    uint64_t v12_b5e4 = (0xc42b0b34 / 0xc9d2c796) + 0x8857bbe6 ^ 0xb78aa8ef + (0xc42b0b34 / 0xc9d2c796) + 0x8857bbe6 & 0xb78aa8ef & ~ 0x789d08f3 * (0x789d08f3 & ~ (0xc42b0b34 / 0xc9d2c796) + 0x8857bbe6 ^ 0xb78aa8ef + (0xc42b0b34 / 0xc9d2c796) + 0x8857bbe6 & 0xb78aa8ef);  /* 0x1008cb5e4 */
    uint64_t v10_b5f0 = (0xc42b0b34 / 0xc9d2c796) + 0x8857bbe6 ^ 0xb78aa8ef + (0xc42b0b34 / 0xc9d2c796) + 0x8857bbe6 & 0xb78aa8ef | 0x789d08f3 madd (0xc42b0b34 / 0xc9d2c796) + 0x8857bbe6 ^ 0xb78aa8ef + (0xc42b0b34 / 0xc9d2c796) + 0x8857bbe6 & 0xb78aa8ef & 0x789d08f3;  /* 0x1008cb5f0 */
    *(uint64_t *)(frame + 0x2e5c) = (v10_b5f0 < 0x8bf45803 ? 1 : 0);  /* 0x1008cb608 */
    /* 0x1008cb634: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x2e4c) = ((0xac237b06 & ~ 0x4a9d0fc3) < 0x87fd288f ? 1 : 0);  /* 0x1008cb654 */
    if (((0xac237b06 & ~ 0x4a9d0fc3) < 0x87fd288f ) goto L_1008cb668;  /* 0x1008cb664 */
    goto L_1008cb624;  /* 0x1008cb664 */
    *(uint64_t *)(frame + 0x2e2c) = 0x0;  /* 0x1008cb6c4 */
    goto L_1008ce528;  /* dispatch[0] */  /* 0x1008cb6d4 */
    _objc_release(t_b1b0);  /* 0x1008cb6dc */
    _objc_release(t_b1b0);  /* 0x1008cb730 */
    *(uint64_t *)(frame + 0x20bc) = ((0x368997b3e3d0bb18 & ~ t_ac50) << 0x1 - (0x368997b3e3d0bb18 ^ t_ac50) & 0xad16057 == 0xeab9c12e ? 1 : 0);  /* 0x1008cb734 */
    uint64_t v8_b73c = dispatch_table_101c39148[((0x368997b3e3d0bb18 & ~ t_ac50) << 0x1 - (0x368997b3e3d0bb18 ^ t_ac50) & 0xad16057 == 0xeab9c12e ? 1 : 0)];  /* 0x1008cb73c */
    goto *(v8_b73c);  /* unresolved indirect jump */  /* 0x1008cb744 */
    uint64_t t_b74c = sub_1006a6650(0x20, 0x81, ((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0), 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008cb74c */
    uint64_t t_b754 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b74c);  /* 0x1008cb754 */
    *(uint64_t *)(frame + 0x38) = t_b754;  /* 0x1008cb758 */
    *(uint64_t *)(frame + 0x2c0c) = ((0x2235020c | ~ (0xdd477ba6 | ~ 0x97bdf7ff)) & 0x3eb77a0e * 0x6a1dbcc6 < 0x71bcce0 ? 1 : 0);  /* 0x1008cb7b8 */
    *(uint64_t *)(frame + 0x2bfc) = 0x1;  /* 0x1008cb7fc */
    goto L_1008cb810;  /* dispatch[1] */  /* 0x1008cb80c */
    *(uint64_t *)(frame + 0x2bdc) = 0x0;  /* 0x1008cb84c */
    /* 0x1008cb880: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x2bcc) = 0x1;  /* 0x1008cb898 */
    goto L_1008cb8ac;  /* dispatch[1] */  /* 0x1008cb8a8 */
    uint64_t t_b8ac = (uint64_t)_mach_continuous_time(t_b754, 0x81, ((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0));  /* 0x1008cb8ac */
    *(uint64_t *)(frame + 0x2bbc) = 0x1;  /* 0x1008cb90c */
    *(uint64_t *)(frame + 0x2bac) = 0x1;  /* 0x1008cb964 */
    goto L_1008cb978;  /* dispatch[1] */  /* 0x1008cb974 */
    uint64_t t_b978 = (uint64_t)_getpid();  /* 0x1008cb978 */
    *(uint64_t *)(frame + 0x18) = t_b978;  /* 0x1008cb97c */
    uint64_t t_b988 = sub_10025d77c(t_44ac, t_b754, ((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0), 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008cb988 */
    uint64_t t_b990 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b988);  /* 0x1008cb990 */
    *(uint64_t *)(frame + 0x8) = t_b990;  /* 0x1008cb994 */
    *(uint64_t *)(frame + 0x10) = t_b8ac;  /* 0x1008cb994 */
    *(uint64_t *)(frame + 0x2b9c) = ((0x76e4707a & ~ 0x364ea9fa) | 0x8cdccb0e < 0x2528a6b5 ? 1 : 0);  /* 0x1008cb9ec */
    /* 0x1008cba30: umull x14, w14, w11 */
    /* 0x1008cba50: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2b8c) = 0x0;  /* 0x1008cba60 */
    goto L_1008cba74;  /* dispatch[0] */  /* 0x1008cba70 */
    *(uint64_t *)(frame + 0x2b6c) = 0x1;  /* 0x1008cbacc */
    goto L_1008cdd6c;  /* dispatch[1] */  /* 0x1008cbae4 */
    *(uint64_t *)(frame + 0x50) = t_b990;  /* 0x1008cbae8 */
    goto L_1008cdfd4;  /* 0x1008cbaec */
L_1008cbaf0:;
    *(uint64_t *)(frame + 0x50) = t_b990;  /* 0x1008cbaf0 */
    uint64_t v10_bb60 = ((0x11030e53 / 0x675fa2f) | 0xd199a539 madd (0x11030e53 / 0x675fa2f) & 0xd199a539 | 0x59618a00 & 0x5d758e2d > 0x51d46232 ? 1 : 0);  /* 0x1008cbb60 */
    *(uint64_t *)(frame + 0x136c) = v10_bb60;  /* 0x1008cbb64 */
    uint64_t v15_bba4 = (0x73919ef & ~ 0xf9d8f419 - 0x73919ef + 0xfee1edf6) & 0x5da5c38a & ~ 0x2aff01a4 * (0x2aff01a4 & ~ (0x73919ef & ~ 0xf9d8f419 - 0x73919ef + 0xfee1edf6) & 0x5da5c38a);  /* 0x1008cbba4 */
    uint64_t v14_bbb0 = (0x73919ef & ~ 0xf9d8f419 - 0x73919ef + 0xfee1edf6) & 0x5da5c38a | 0x2aff01a4 madd (0x73919ef & ~ 0xf9d8f419 - 0x73919ef + 0xfee1edf6) & 0x5da5c38a & 0x2aff01a4;  /* 0x1008cbbb0 */
    *(uint64_t *)(frame + 0x135c) = ((v14_bbb0 | 0x79d2697f) madd (v14_bbb0 & 0x79d2697f) == 0x9526ab0d ? 1 : 0);  /* 0x1008cbbd4 */
    if (((v14_bbb0 | 0x79d2697f) madd (v14_bbb0 & 0x79d2697f) == 0x9526ab0d ) goto L_1008cbb80;  /* 0x1008cbbe4 */
    goto L_1008cdfd4;  /* 0x1008cbbe4 */
    *(uint64_t *)(frame + 0x50) = t_b990;  /* 0x1008cbbe8 */
    *(uint64_t *)(frame + 0x13ec) = 0x1;  /* 0x1008cbc48 */
    /* 0x1008cbc90: umull x16, w15, w13 */
    *(uint64_t *)(frame + 0x13dc) = 0x1;  /* 0x1008cbca8 */
    goto L_1008ccf30;  /* dispatch[1] */  /* 0x1008cbcb8 */
    uint64_t t_bcc4 = sub_100ad5ca4(((0x368997b3e3d0bb18 & ~ t_ac50) << 0x1 - (0x368997b3e3d0bb18 ^ t_ac50) & 0xad16057 == 0xeab9c12e ? 1 : 0), t_b1b0, ((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0), 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008cbcc4 */
    uint64_t t_bccc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_bcc4);  /* 0x1008cbccc */
    id r_bce4 = objc_msgSend(t_bccc, 0x88a9a741);  /* 0x1008cbce4 */
    *(uint64_t *)(frame + 0x3b7c) = ((0x5264aa2 & ~ 0x288e9312 - 0x5264aa2 + 0x2da8d9b0) * 0xa0067d30 == 0xeb4887b3 ? 1 : 0);  /* 0x1008cbd3c */
    if (((0x5264aa2 & ~ 0x288e9312 - 0x5264aa2 + 0x2da8d9b0) * 0xa0067d30 == 0xeb4887b3 ) goto L_1008cbd50;  /* 0x1008cbd4c */
    goto L_1008cbd50;  /* 0x1008cbd4c */
    *(uint64_t *)(frame + 0x3b6c) = 0x0;  /* 0x1008cbd90 */
    goto L_1008c43a8;  /* dispatch[0] */  /* 0x1008cbda0 */
    *(uint64_t *)(frame + 0x50) = r_bce4;  /* 0x1008cbda4 */
    *(uint64_t *)(frame + 0x58) = t_bccc;  /* 0x1008cbda4 */
    *(uint64_t *)(frame + 0x3aec) = 0x1;  /* 0x1008cbdc0 */
    uint64_t v14_be14 = ((0xd6cfd01 | ~ 0x17aa8f3b) & 0x1feeff3b + 0x88c3970a - (0xd6cfd01 | ~ 0x17aa8f3b) & 0x1feeff3b & 0x88c3970a == 0xdae3edef ? 1 : 0);  /* 0x1008cbe14 */
    *(uint64_t *)(frame + 0x3adc) = v14_be14;  /* 0x1008cbe18 */
    goto *(dispatch_101c37f68[v14_be14]);  /* table 101c37f68, 64 entries; first: 0x1008c31ec, 0x1008cbddc, 0x1008c4440, 0x1008c4440, 0x1008c4440, 0x1008c44a0 ... */  /* 0x1008cbe28 */
    *(uint64_t *)(frame + 0x50) = r_bce4;  /* 0x1008cbe30 */
    uint64_t v9_be78 = (0xdf633517 & ~ 0x37dbf4ae) | (0x37dbf4ae & ~ 0xdf633517) ^ (0xdf633517 & ~ 0xad94d3be) | (0xad94d3be & ~ 0xdf633517) | ~ (0x37dbf4ae | ~ 0xad94d3be);  /* 0x1008cbe78 */
    *(uint64_t *)(frame + 0x3b2c) = ((v9_be78 ^ 0x9ac69d1c) + (v9_be78 & 0x9ac69d1c) madd 0xca12ea81 > 0x1bc9817c ? 1 : 0);  /* 0x1008cbeb4 */
    uint64_t v13_bef0 = (0x378294e0 & ~ 0x2f9acc4 - 0x378294e0 + 0x86b59195) & ~ (0x6350d38e ^ (0x378294e0 & ~ 0x2f9acc4 - 0x378294e0 + 0x86b59195));  /* 0x1008cbef0 */
    *(uint64_t *)(frame + 0x3b1c) = (v13_bef0 == 0x8b0677ec ? 1 : 0);  /* 0x1008cbefc */
    if ((v13_bef0 == 0x8b0677ec ) goto L_1008cbed0;  /* 0x1008cbf0c */
    goto L_1008c2d44;  /* 0x1008cbf0c */
    *(uint64_t *)(frame + 0x165c) = ((0x770ac32c / 0xe6fbb379) * 0xba917cc3 & 0x7e1579e0 - 0xc6c8b3f8 < 0x9197dc6a ? 1 : 0);  /* 0x1008cbf58 */
    if (((0x770ac32c / 0xe6fbb379) * 0xba917cc3 & 0x7e1579e0 - 0xc6c8b3f8 < 0x9197dc6a ) goto L_1008c9948;  /* 0x1008cbf68 */
    goto L_1008c9940;  /* 0x1008cbf68 */
    *(uint64_t *)(frame + 0x2b3c) = 0x1;  /* 0x1008cbfa4 */
    goto L_1008cbfb8;  /* dispatch[1] */  /* 0x1008cbfb4 */
    *(uint64_t *)(frame + 0x2b2c) = ((0x1f7e27feb & ~ 0xe5240a34) << 0x1 - 0x112c675df == 0x86dcf474 ? 1 : 0);  /* 0x1008cc00c */
    if (((0x1f7e27feb & ~ 0xe5240a34) << 0x1 - 0x112c675df == 0x86dcf474 ) goto L_1008cbfb8;  /* 0x1008cc01c */
    goto L_1008cc020;  /* 0x1008cc01c */
    id r_c030 = objc_msgSend(r_bce4, 0x6ccc5f6b);  /* 0x1008cc030 */
    uint64_t t_c038 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c030);  /* 0x1008cc038 */
    *(uint64_t *)(frame + 0x48) = t_c038;  /* 0x1008cc03c */
    uint64_t v10_c09c = (0xf24584 & ~ (0x1dfe46b6c0f583a0 & ~ 0x47198d4e) - (0x47198d4e & ~ 0x1dfe46b6c0f583a0)) | (0x1dfe46b6c0f583a0 & ~ 0x47198d4e) - (0x47198d4e & ~ 0x1dfe46b6c0f583a0) & ~ 0xf24584;  /* 0x1008cc09c */
    *(uint64_t *)(frame + 0x2b1c) = ((v10_c09c + (v10_c09c & 0x80e699a3 - 0x80e699a3)) < 0x9897fd69 ? 1 : 0);  /* 0x1008cc0c4 */
    if (((v10_c09c + (v10_c09c & 0x80e699a3 - 0x80e699a3)) < 0x9897fd69 ) goto L_1008cb45c;  /* 0x1008cc0e4 */
    goto L_1008c52d4;  /* 0x1008cc0e4 */
    *(uint64_t *)(frame + 0x50) = t_c038;  /* 0x1008cc0e8 */
    goto L_1008cdac8;  /* 0x1008cc0ec */
L_1008cc0f0:;
    *(uint64_t *)(frame + 0x339c) = ((0x60a1b29b & ~ 0x67df8895) - (0x67df8895 & ~ 0x60a1b29b) - 0xe99aa0c5 - 0x1a040b3c + 0x15b9f84b4 > 0x7cbd87bc ? 1 : 0);  /* 0x1008cc150 */
    uint64_t v8_c158 = dispatch_table_101c38478[((0x60a1b29b & ~ 0x67df8895) - (0x67df8895 & ~ 0x60a1b29b) - 0xe99aa0c5 - 0x1a040b3c + 0x15b9f84b4 > 0x7cbd87bc ? 1 : 0)];  /* 0x1008cc158 */
    goto *(v8_c158);  /* unresolved indirect jump */  /* 0x1008cc168 */
    *(uint64_t *)(frame + 0xbec) = 0x1;  /* 0x1008cc180 */
    goto *(0x8008d612008cc19c);  /* unresolved indirect jump */  /* 0x1008cc190 */
    _objc_retain(t_ac50);  /* 0x1008cc198 */
    uint64_t v8_c1d8 = (0x7c74cc54 & ~ 0x62a1d9c0) | ~ (0x7c74cc54 | ~ 0x62a1d9c0) + 0x5f0cf1a9 - 0x354c9ed0 - 0x5f0cf1a9 & 0x96710ce3 + 0x725628e3;  /* 0x1008cc1d8 */
    _objc_retain(t_ac50);  /* 0x1008cc1f0 */
    *(uint64_t *)(frame + 0xbdc) = (v8_c1d8 > 0xe034f564 ? 1 : 0);  /* 0x1008cc1f4 */
    if ((v8_c1d8 > 0xe034f564 ) goto L_1008cc208;  /* 0x1008cc204 */
    goto L_1008cc19c;  /* 0x1008cc204 */
    uint64_t v10_c280 = (0x87096fa & ~ 0xf8cbb88b) | (0xf8cbb88b & ~ 0x87096fa) ^ 0x8212000 | ~ (0xf8cbb88b | ~ 0x6041b47b) | 0xe0565eb1 & 0x3cb1b89d;  /* 0x1008cc280 */
    uint64_t v8_c288 = (0x87096fa & ~ 0xf8cbb88b) | (0xf8cbb88b & ~ 0x87096fa) ^ 0x8212000 | ~ (0xf8cbb88b | ~ 0x6041b47b) | 0xe0565eb1 + (v10_c280 - 0x3cb1b89d);  /* 0x1008cc288 */
    *(uint64_t *)(frame + 0xbbc) = (v8_c288 > 0xe9dfa700 ? 1 : 0);  /* 0x1008cc29c */
    if ((v8_c288 > 0xe9dfa700 ) goto L_1008cd20c;  /* 0x1008cc2b0 */
    goto L_1008cd21c;  /* 0x1008cc2b0 */
    _objc_release(0xc2e6480d);  /* 0x1008cc2b8 */
    _objc_release(0xc2e6480d);  /* 0x1008cc2d0 */
    *(uint64_t *)(frame + 0x112c) = 0x0;  /* 0x1008cc2d4 */
    goto L_1008cc2b4;  /* dispatch[0] */  /* 0x1008cc2e4 */
    /* 0x1008cc340: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2cbc) = 0x0;  /* 0x1008cc364 */
    *(uint64_t *)(frame + 0x2cac) = ((0x841200d & ~ 0x33fb386 - 0x13bfb398) > 0x136c0fd5 ? 1 : 0);  /* 0x1008cc3bc */
    if (((0x841200d & ~ 0x33fb386 - 0x13bfb398) > 0x136c0fd5 ) goto L_1008cc378;  /* 0x1008cc3cc */
    goto L_1008c5e44;  /* 0x1008cc3cc */
    _objc_retain(0);  /* 0x1008cc3d0 */
    uint64_t v8_c400 = (0x5cc123c6 & ~ (0x0 & ~ 0x9bdf670fa53c482a - 0x0 + 0x9bdf670fa53c482a)) | (0x0 & ~ 0x9bdf670fa53c482a - 0x0 + 0x9bdf670fa53c482a) & ~ 0x5cc123c6;  /* 0x1008cc400 */
    _objc_retain(0);  /* 0x1008cc420 */
    *(uint64_t *)(frame + 0x347c) = ((v8_c400 + 0x3674d243) > 0x457c52c0 ? 1 : 0);  /* 0x1008cc424 */
    if (((v8_c400 + 0x3674d243) > 0x457c52c0 ) goto L_1008cc3d0;  /* 0x1008cc434 */
    goto L_1008cc438;  /* 0x1008cc434 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x1008cc438 */
    uint64_t v10_c498 = (0x668d9c72 & ~ 0x2008a091) | (0x2008a091 & ~ 0x668d9c72) + 0x7ab3bf6 + (0x668d9c72 & ~ 0x2008a091) | (0x2008a091 & ~ 0x668d9c72) + 0x7ab3bf6 & 0xef292c3e - 0xef292c3e;  /* 0x1008cc498 */
    *(uint64_t *)(frame + 0x345c) = (v10_c498 > 0xd94b5db4 ? 1 : 0);  /* 0x1008cc4ac */
    /* 0x1008cc4e0: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x344c) = 0x1;  /* 0x1008cc4fc */
    goto L_1008cd8b4;  /* dispatch[1] */  /* 0x1008cc50c */
    *(uint64_t *)(frame + 0x336c) = ((0x1783c7e5d & ~ 0x8e3ddeef - 0x36e3e1f0f) + 0xb96b15e9 < 0xb78991b2 ? 1 : 0);  /* 0x1008cc570 */
    if (((0x1783c7e5d & ~ 0x8e3ddeef - 0x36e3e1f0f) + 0xb96b15e9 < 0xb78991b2 ) goto L_1008ca5f0;  /* 0x1008cc584 */
    goto L_1008ca600;  /* 0x1008cc584 */
    *(uint64_t *)(frame + 0xfcc) = 0x1;  /* 0x1008cc5ec */
    goto L_1008cdf44;  /* dispatch[1] */  /* 0x1008cc5fc */
    *(uint64_t *)(frame + 0x2dfc) = 0x0;  /* 0x1008cc644 */
    goto L_1008cc660;  /* dispatch[0] */  /* 0x1008cc654 */
    _objc_release(t_b754);  /* 0x1008cc65c */
    _objc_release(t_b754);  /* 0x1008cc6a4 */
    *(uint64_t *)(frame + 0x2dec) = ((0x7c47e304 / 0x49d70a06) + 0x95002400 | 0x4d9bccc8 * 0x13c34c3a > 0xc574cf3f ? 1 : 0);  /* 0x1008cc6a8 */
    if (((0x7c47e304 / 0x49d70a06) + 0x95002400 | 0x4d9bccc8 * 0x13c34c3a > 0xc574cf3f ) goto L_1008cc6bc;  /* 0x1008cc6b8 */
    goto L_1008cc660;  /* 0x1008cc6b8 */
    *(uint64_t *)(frame + 0x2dcc) = ((0xee1cf133 & ~ 0x70601205) ^ 0x1ed3ff72 madd 0xb86ae774 < 0xd36acfe9 ? 1 : 0);  /* 0x1008cc704 */
    if (((0xee1cf133 & ~ 0x70601205) ^ 0x1ed3ff72 madd 0xb86ae774 < 0xd36acfe9 ) goto L_1008cddec;  /* 0x1008cc718 */
    goto L_1008cdde4;  /* 0x1008cc718 */
    *(uint64_t *)(frame + 0x239c) = (v27_8bdc == 0x0 ? 1 : 0);  /* 0x1008cc72c */
    if ((v27_8bdc == 0x0 ) goto L_1008c8fac;  /* 0x1008cc740 */
    goto L_1008ca31c;  /* 0x1008cc740 */
    uint64_t t_c754 = sub_1001b04a0(dispatch_table_101c38f38[(v27_8bdc == 0x0 ? 1 : 0)] + 0x1018dda70, 0x81, ((0x77cebb88 & ~ 0x9fff1ebf) | ~ 0x10207b000 > 0x18d71a1 ? 1 : 0), 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008cc754 */
    uint64_t t_c75c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c754);  /* 0x1008cc75c */
    /* 0x1008cc79c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x38ac) = 0x1;  /* 0x1008cc7c0 */
    *(uint64_t *)(frame + 0x389c) = ((0xfeacd7ef | ~ 0x43cc87ac) ^ 0x59fd7f51 | 0xad26cce0 > 0x5ed0457e ? 1 : 0);  /* 0x1008cc800 */
    if (((0xfeacd7ef | ~ 0x43cc87ac) ^ 0x59fd7f51 | 0xad26cce0 > 0x5ed0457e ) goto L_1008cc814;  /* 0x1008cc810 */
    goto L_1008cc7dc;  /* 0x1008cc810 */
    *(uint64_t *)(frame + 0x387c) = 0x1;  /* 0x1008cc820 */
    goto *(0x8008d612008cc834);  /* unresolved indirect jump */  /* 0x1008cc830 */
    *(uint64_t *)(frame + 0x386c) = ((0xc3e89fd & ~ 0x4a291204) | (0x4a291204 & ~ 0xc3e89fd) != 0x740ad05b ? 1 : 0);  /* 0x1008cc884 */
    if (((0xc3e89fd & ~ 0x4a291204) | (0x4a291204 & ~ 0xc3e89fd) != 0x740ad05b ) goto L_1008cc898;  /* 0x1008cc894 */
    goto L_1008cc834;  /* 0x1008cc894 */
    /* 0x1008cc8e0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x384c) = ((0xe3c5f295 / 0x7a919b8d) ^ 0x3808608c | 0x47f30973 >> 0x3f < 0x7622bb7f ? 1 : 0);  /* 0x1008cc8fc */
    uint64_t v14_c938 = (0x7745c9b7 & ~ 0x188a9425) - (0x188a9425 & ~ 0x7745c9b7) & ~ 0xe6b757bc - (0xe6b757bc & ~ (0x7745c9b7 & ~ 0x188a9425) - (0x188a9425 & ~ 0x7745c9b7));  /* 0x1008cc938 */
    /* 0x1008cc93c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x383c) = ((v14_c938 >> 0x3e) != 0xa277da3 ? 1 : 0);  /* 0x1008cc94c */
    if (((v14_c938 >> 0x3e) != 0xa277da3 ) goto L_1008cc960;  /* 0x1008cc95c */
    goto L_1008cc918;  /* 0x1008cc95c */
    *(uint64_t *)(frame + 0x48) = t_c75c;  /* 0x1008cc968 */
    id r_c96c = objc_msgSend(t_44ac, 0x4d9bccc8);  /* 0x1008cc96c */
    uint64_t t_c974 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c96c);  /* 0x1008cc974 */
    uint64_t v8_c9c4 = (0x77ffffbf & ~ (0x677d4329 & ~ 0x1197bf9f)) & ~ 0x411d677d - (0x411d677d & ~ (0x77ffffbf & ~ (0x677d4329 & ~ 0x1197bf9f)));  /* 0x1008cc9c4 */
    *(uint64_t *)(frame + 0x382c) = (v8_c9c4 > 0xf7a83bc3 ? 1 : 0);  /* 0x1008cc9d8 */
    *(uint64_t *)(frame + 0x381c) = 0x1;  /* 0x1008cc9e0 */
    goto *(0x8008d612008c6dd0);  /* unresolved indirect jump */  /* 0x1008cc9f0 */
    *(uint64_t *)(frame + 0x50) = t_c974;  /* 0x1008cc9f4 */
    *(uint64_t *)(frame + 0x2dcc) = ((0xee1cf133 & ~ 0x70601205) ^ 0x1ed3ff72 madd 0xb86ae774 < 0xd36acfe9 ? 1 : 0);  /* 0x1008cca40 */
    if (((0xee1cf133 & ~ 0x70601205) ^ 0x1ed3ff72 madd 0xb86ae774 < 0xd36acfe9 ) goto L_1008cddec;  /* 0x1008cca54 */
    goto L_1008cdde4;  /* 0x1008cca54 */
    _objc_release(t_b754);  /* 0x1008cca5c */
    _objc_release(t_b754);  /* 0x1008cca9c */
    *(uint64_t *)(frame + 0x15dc) = ((0x531a6e31 & ~ 0x1e81a2f9) != 0x2be10c46 ? 1 : 0);  /* 0x1008ccaa0 */
    if (((0x531a6e31 & ~ 0x1e81a2f9) != 0x2be10c46 ) goto L_1008cc588;  /* 0x1008ccab0 */
    goto L_1008cca60;  /* 0x1008ccab0 */
    *(uint64_t *)(frame + 0xc0c) = 0x1;  /* 0x1008ccb1c */
    goto L_1008ccab4;  /* dispatch[1] */  /* 0x1008ccb2c */
    *(uint64_t *)(frame + 0x38cc) = 0x0;  /* 0x1008ccbb4 */
    /* 0x1008ccbf0: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x38bc) = ((0xf9ea0008 & ~ 0xffffffff8043290c - 0xf9ea0008 + 0xffffffff79a92904) & 0xecf4b9f7 >> 0x3a > 0xb42e690b ? 1 : 0);  /* 0x1008ccc00 */
    uint64_t v15_cc08 = dispatch_table_101c380d8[((0xf9ea0008 & ~ 0xffffffff8043290c - 0xf9ea0008 + 0xffffffff79a92904) & 0xecf4b9f7 >> 0x3a > 0xb42e690b ? 1 : 0)];  /* 0x1008ccc08 */
    goto *(v15_cc08);  /* unresolved indirect jump */  /* 0x1008ccc10 */
    _objc_release(t_8fcc);  /* 0x1008ccc18 */
    _objc_release(t_8fcc);  /* 0x1008ccc64 */
    *(uint64_t *)(frame + 0x167c) = 0x1;  /* 0x1008ccc68 */
    goto L_1008cbf10;  /* dispatch[1] */  /* 0x1008ccc78 */
    _objc_release(0x1);  /* 0x1008ccc80 */
    uint64_t v8_ccc0 = (0x8e464bb1 & ~ 0x85b9a12e) & ~ (0x85b9a12e & ~ 0x8e464bb1) + 0x85bc687 | 0x51e72784 & ((0x531a6e31 & ~ 0x1e81a2f9) != 0x2be10c46 ? 1 : 0);  /* 0x1008cccc0 */
    _objc_release(0x1);  /* 0x1008cccd8 */
    *(uint64_t *)(frame + 0x266c) = (v8_ccc0 > 0xc92db93f ? 1 : 0);  /* 0x1008cccdc */
    if ((v8_ccc0 > 0xc92db93f ) goto L_1008ccc7c;  /* 0x1008cccec */
    goto L_1008cccf0;  /* 0x1008cccec */
    *(uint64_t *)(frame + 0x264c) = 0x0;  /* 0x1008ccd58 */
    goto L_1008ccd6c;  /* dispatch[0] */  /* 0x1008ccd68 */
    uint64_t v11_cda8 = (0x58a1fcff2c834e6e & ~ 0xd72005ea) << 0x1 - 0x58a1fcfffba34b84 ^ 0xca4280ae | ~ 0x3ec640cb * (0x58a1fcff2c834e6e & ~ 0xd72005ea) << 0x1 - 0x58a1fcfffba34b84 ^ 0xca4280ae & ~ 0x3ec640cb;  /* 0x1008ccda8 */
    uint64_t v10_cdb4 = (0x58a1fcff2c834e6e & ~ 0xd72005ea) << 0x1 - 0x58a1fcfffba34b84 ^ 0xca4280ae | 0x3ec640cb madd (0x58a1fcff2c834e6e & ~ 0xd72005ea) << 0x1 - 0x58a1fcfffba34b84 ^ 0xca4280ae & 0x3ec640cb;  /* 0x1008ccdb4 */
    *(uint64_t *)(frame + 0x263c) = (v10_cdb4 > 0x87f1b46e ? 1 : 0);  /* 0x1008ccdc8 */
    if ((v10_cdb4 > 0x87f1b46e ) goto L_1008ca470;  /* 0x1008ccdd8 */
    goto L_1008ccd6c;  /* 0x1008ccdd8 */
    *(uint64_t *)(frame + 0x1ffc) = 0x0;  /* 0x1008cce24 */
    /* 0x1008cce64: umull x14, w14, w12 */
    uint64_t v15_ce78 = (0xeb1c1d58 & ~ 0xfd793ef0 - 0x101814100) * 0xd195d575 >> 0x3b | ~ 0x89618e4a * (0xeb1c1d58 & ~ 0xfd793ef0 - 0x101814100) * 0xd195d575 >> 0x3b & ~ 0x89618e4a;  /* 0x1008cce78 */
    uint64_t v14_ce84 = (0xeb1c1d58 & ~ 0xfd793ef0 - 0x101814100) * 0xd195d575 >> 0x3b | 0x89618e4a madd (0xeb1c1d58 & ~ 0xfd793ef0 - 0x101814100) * 0xd195d575 >> 0x3b & 0x89618e4a;  /* 0x1008cce84 */
    *(uint64_t *)(frame + 0x1fec) = (v14_ce84 > 0xd70dde33 ? 1 : 0);  /* 0x1008cce90 */
    if ((v14_ce84 > 0xd70dde33 ) goto L_1008cce48;  /* 0x1008ccea0 */
    goto L_1008ccea4;  /* 0x1008ccea0 */
    *(uint64_t *)(frame + 0x1fcc) = ((frame + 0xc30) - 0x10 - 0x10 - 0x10 - 0x10 == 0x0 ? 1 : 0);  /* 0x1008cceac */
    if (((frame + 0xc30) - 0x10 - 0x10 - 0x10 - 0x10 == 0x0 ) goto L_1008ccec0;  /* 0x1008ccebc */
    goto L_1008ca298;  /* 0x1008ccebc */
    uint64_t v8_cefc = (0x78307898 & ~ 0xff73fce9 - 0xff73fd09) - 0xf7cf86b9 & ~ (0x78307898 & ~ 0xff73fce9 - 0xff73fd09) - 0xf7cf86b9 ^ 0xbe8e13ef;  /* 0x1008ccefc */
    *(uint64_t *)(frame + 0x1fbc) = ((v8_cefc | 0x1e46f606) == 0x4d0b25d1 ? 1 : 0);  /* 0x1008ccf1c */
    if (((v8_cefc | 0x1e46f606) == 0x4d0b25d1 ) goto L_1008ce300;  /* 0x1008ccf2c */
    goto L_1008ce308;  /* 0x1008ccf2c */
    _objc_release(0);  /* 0x1008ccf34 */
    goto L_1008cb514;  /* 0x1008ccf38 */
L_1008ccf3c:;
    *(uint64_t *)(frame + 0x161c) = ((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ? 1 : 0);  /* 0x1008ccf80 */
    if (((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ) goto L_1008cda54;  /* 0x1008ccf90 */
    goto L_1008cda4c;  /* 0x1008ccf90 */
    uint64_t v11_cfb0 = (0xbd64bfb7 & ~ (dispatch_table_101c39758[((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ? 1 : 0)])) - (dispatch_table_101c39758[((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ? 1 : 0)]) & ~ 0xbd64bfb7;  /* 0x1008ccfb0 */
    uint64_t v11_cfd0 = (v11_cfb0 + (0x101c39758 & ~ (v11_cfb0 ^ 0x101c39758) - 0x101c39758)) & ~ (0x78307898 & ~ 0xff73fce9) | ~ (v11_cfb0 + (0x101c39758 & ~ (v11_cfb0 ^ 0x101c39758) - 0x101c39758)) | (0x78307898 & ~ 0xff73fce9);  /* 0x1008ccfd0 */
    *(uint64_t *)(frame + 0x23dc) = (v11_cfd0 >= 0xdb95562b ? 1 : 0);  /* 0x1008ccfe4 */
    if ((v11_cfd0 >= 0xdb95562b ) goto L_1008ccf94;  /* 0x1008ccff4 */
    goto L_1008ccff8;  /* 0x1008ccff4 */
    uint64_t v11_d05c = (0x135cc1ab9 & ~ 0x2e5df7a) | ~ (0x135cc1ab9 | ~ 0x2e5df7a) & ~ 0x33e274fd * (0x135cc1ab9 & ~ 0x2e5df7a) | ~ (0x135cc1ab9 | ~ 0x2e5df7a) & 0x33e274fd;  /* 0x1008cd05c */
    uint64_t v10_d068 = (0x33e274fd | ~ (0x135cc1ab9 & ~ 0x2e5df7a) | ~ (0x135cc1ab9 | ~ 0x2e5df7a)) madd (0x33e274fd & ~ (0x135cc1ab9 & ~ 0x2e5df7a) | ~ (0x135cc1ab9 | ~ 0x2e5df7a));  /* 0x1008cd068 */
    *(uint64_t *)(frame + 0x23bc) = (v10_d068 != 0xb5aa8c6f ? 1 : 0);  /* 0x1008cd07c */
    uint64_t v14_d0bc = ((0xffffffffd959f75f & ~ 0x9a31ca16) | 0x6e94fe4 - (0xffffffffd959f75f & ~ 0x9a31ca16) & 0x5a06bc54 > 0x32561b04 ? 1 : 0);  /* 0x1008cd0bc */
    *(uint64_t *)(frame + 0x23ac) = v14_d0bc;  /* 0x1008cd0c0 */
    goto *(dispatch_101c38f28[v14_d0bc]);  /* table 101c38f28, 64 entries; first: 0x1008cc71c, 0x1008cd098, 0x1008ca31c, 0x1008c8fac, 0x1008c905c, 0x1008c905c ... */  /* 0x1008cd0d0 */
    uint64_t v9_d100 = (0xe246260b / 0x3962ec4a) + (0xe246260b / 0x3962ec4a) ^ 0x9a31ca16 - (0xe246260b / 0x3962ec4a) & ~ 0x9a31ca16 * 0x693e217;  /* 0x1008cd100 */
    /* 0x1008cd10c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x38ec) = ((v9_d100 >> 0x3e) == 0x487f0d7f ? 1 : 0);  /* 0x1008cd124 */
    if (((v9_d100 >> 0x3e) == 0x487f0d7f ) goto L_1008cd0d4;  /* 0x1008cd134 */
    goto L_1008ccb30;  /* 0x1008cd134 */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x1008cd13c */
    _objc_release(*(uint64_t *)(frame + 0x28));  /* 0x1008cd144 */
    *(uint64_t *)(frame + 0x177c) = 0;  /* 0x1008cd14c */
    goto *(0x8008d612008c7a2c);  /* unresolved indirect jump */  /* 0x1008cd15c */
    uint64_t v10_d1a8 = ((0x5ae31958 & ~ (0x78e78d98 / 0x1bf51e9f) & 0xcfaffe60) | (0x78e78d98 / 0x1bf51e9f) & 0xcfaffe60 & ~ 0x5ae31958 == 0x3ecc09da ? 1 : 0);  /* 0x1008cd1a8 */
    *(uint64_t *)(frame + 0x1a8c) = v10_d1a8;  /* 0x1008cd1b0 */
    /* 0x1008cd1e4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1a7c) = 0x0;  /* 0x1008cd1f8 */
    goto L_1008c88f4;  /* dispatch[0] */  /* 0x1008cd208 */
    uint64_t t_d210 = (uint64_t)_objc_retain(0x0);  /* 0x1008cd210 */
    _objc_retain(((v8_c400 + 0x3674d243) > 0x457c52c0 ? 1 : 0));  /* 0x1008cd218 */
    uint64_t v8_d244 = (v8_ccc0 > 0xc92db93f ? 1 : 0) | ~ (0x3e155d21 | ~ 0x12509ae9) & ~ 0x0 & ((0x531a6e31 & ~ 0x1e81a2f9) != 0x2be10c46 ? 1 : 0);  /* 0x1008cd244 */
    uint64_t v9_d248 = (v8_ccc0 > 0xc92db93f ? 1 : 0) | ~ (0x3e155d21 | ~ 0x12509ae9) & ~ 0x0 & ~ ((0x531a6e31 & ~ 0x1e81a2f9) != 0x2be10c46 ? 1 : 0);  /* 0x1008cd248 */
    uint64_t t_d264 = (uint64_t)_objc_retain(0x0);  /* 0x1008cd264 */
    _objc_retain(((v8_c400 + 0x3674d243) > 0x457c52c0 ? 1 : 0));  /* 0x1008cd26c */
    *(uint64_t *)(frame + 0xbac) = ((v9_d248 - v8_d244) != 0xc0172cc3 ? 1 : 0);  /* 0x1008cd270 */
    if (((v9_d248 - v8_d244) != 0xc0172cc3 ) goto L_1008cbcbc;  /* 0x1008cd280 */
    goto L_1008cd20c;  /* 0x1008cd280 */
    _objc_release(t_b754);  /* 0x1008cd288 */
    uint64_t v8_d2c8 = ((0x531a6e31 & ~ 0x1e81a2f9) != 0x2be10c46 ? 1 : 0) & ~ (0xd44ace52 / 0x79ad0e11) * 0x63596954 | 0xb1176824 | (0xd44ace52 / 0x79ad0e11) * 0x63596954 | 0xb1176824 & ~ ((0x531a6e31 & ~ 0x1e81a2f9) != 0x2be10c46 ? 1 : 0);  /* 0x1008cd2c8 */
    uint64_t v9_d2cc = ((0x531a6e31 & ~ 0x1e81a2f9) != 0x2be10c46 ? 1 : 0) & ~ 0x0 | (0x0 & ~ ((0x531a6e31 & ~ 0x1e81a2f9) != 0x2be10c46 ? 1 : 0));  /* 0x1008cd2cc */
    _objc_release(t_b754);  /* 0x1008cd2e8 */
    *(uint64_t *)(frame + 0xf8c) = ((v8_d2c8 ^ v9_d2cc) < 0x69f34efe ? 1 : 0);  /* 0x1008cd2ec */
    if (((v8_d2c8 ^ v9_d2cc) < 0x69f34efe ) goto L_1008ccf30;  /* 0x1008cd2fc */
    goto L_1008cd284;  /* 0x1008cd2fc */
    uint64_t v10_d32c = (0x7e9c31cd / 0x3c2dea77) * 0xe54b001f & 0xf17caf52 & ~ (dispatch_table_101c39b88[((v8_d2c8 ^ v9_d2cc) < 0x69f34efe ? 1 : 0)]);  /* 0x1008cd32c */
    uint64_t v11_d330 = (0x7e9c31cd / 0x3c2dea77) * 0xe54b001f & 0xf17caf52 | ~ (dispatch_table_101c39b88[((v8_d2c8 ^ v9_d2cc) < 0x69f34efe ? 1 : 0)]);  /* 0x1008cd330 */
    uint64_t v11_d33c = (0x7e9c31cd / 0x3c2dea77) * 0xe54b001f & 0xf17caf52 & (dispatch_table_101c39b88[((v8_d2c8 ^ v9_d2cc) < 0x69f34efe ? 1 : 0)]);  /* 0x1008cd33c */
    uint64_t v9_d340 = (0x7e9c31cd / 0x3c2dea77) * 0xe54b001f & 0xf17caf52 | (dispatch_table_101c39b88[((v8_d2c8 ^ v9_d2cc) < 0x69f34efe ? 1 : 0)]);  /* 0x1008cd340 */
    *(uint64_t *)(frame + 0x31cc) = ((v9_d340 madd v11_d33c) != 0x6d043a7f ? 1 : 0);  /* 0x1008cd358 */
    if (((v9_d340 madd v11_d33c) != 0x6d043a7f ) goto L_1008cd36c;  /* 0x1008cd368 */
    goto L_1008cd300;  /* 0x1008cd368 */
    *(uint64_t *)(frame + 0x31ac) = 0x0;  /* 0x1008cd3f4 */
    *(uint64_t *)(frame + 0x319c) = 0x0;  /* 0x1008cd44c */
    goto L_1008c6bf8;  /* dispatch[0] */  /* 0x1008cd45c */
    *(uint64_t *)(frame + 0x50) = 0;  /* 0x1008cd460 */
    *(uint64_t *)(frame + 0x161c) = ((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ? 1 : 0);  /* 0x1008cd4a8 */
    if (((0xdd7ff192 / 0x775538cc) + 0x6352a447 | 0xad5ab447 > 0x6d736dc6 ) goto L_1008cda54;  /* 0x1008cd4b8 */
    goto L_1008cda4c;  /* 0x1008cd4b8 */
    *(uint64_t *)(frame + 0x2c2c) = 0x1;  /* 0x1008cd520 */
    *(uint64_t *)(frame + 0x2c1c) = 0x1;  /* 0x1008cd57c */
    goto L_1008cd53c;  /* dispatch[1] */  /* 0x1008cd58c */
    *(uint64_t *)(frame + 0x356c) = ((0x28a5091346a1a15 | ~ 0x6b7aa2df) + 0xb4bc7b1c > 0x66b64a44 ? 1 : 0);  /* 0x1008cd5e0 */
    uint64_t v15_d630 = ((0xf399db0a & ~ (0xfc6ea21e / 0x5c645218)) & ~ (0xfc6ea21e / 0x5c645218) & ~ 0xf399db0a * 0xd1b8200d | 0x7161ca38 != 0x40bfe680 ? 1 : 0);  /* 0x1008cd630 */
    *(uint64_t *)(frame + 0x355c) = v15_d630;  /* 0x1008cd634 */
    goto *(dispatch_101c38348[v15_d630]);  /* table 101c38348, 64 entries; first: 0x1008cd604, 0x1008c4d1c, 0x1008c4d90, 0x1008c4d90, 0x1008c4dc4, 0x1008c4d90 ... */  /* 0x1008cd644 */
    _objc_release(0x91360394);  /* 0x1008cd64c */
    _objc_release(((v8_d2c8 ^ v9_d2cc) < 0x69f34efe ? 1 : 0));  /* 0x1008cd654 */
    /* 0x1008cd674: umull x8, w8, w9 */
    _objc_release(0x91360394);  /* 0x1008cd69c */
    _objc_release(((v8_d2c8 ^ v9_d2cc) < 0x69f34efe ? 1 : 0));  /* 0x1008cd6a4 */
    *(uint64_t *)(frame + 0x338c) = 0x0;  /* 0x1008cd6a8 */
    goto L_1008cc510;  /* dispatch[0] */  /* 0x1008cd6b8 */
    _objc_release((frame + 0xc30) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1008cd6c0 */
    _objc_release((frame + 0xc30) - 0x10 - 0x10 - 0x10);  /* 0x1008cd6c8 */
    _objc_release(((v9_d248 - v8_d244) != 0xc0172cc3 ? 1 : 0));  /* 0x1008cd6d0 */
    _objc_release(((v8_d2c8 ^ v9_d2cc) < 0x69f34efe ? 1 : 0));  /* 0x1008cd6d8 */
    /* 0x1008cd704: umull x8, w8, w9 */
    _objc_release((frame + 0xc30) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1008cd72c */
    _objc_release((frame + 0xc30) - 0x10 - 0x10 - 0x10);  /* 0x1008cd734 */
    _objc_release(((v9_d248 - v8_d244) != 0xc0172cc3 ? 1 : 0));  /* 0x1008cd73c */
    _objc_release(((v8_d2c8 ^ v9_d2cc) < 0x69f34efe ? 1 : 0));  /* 0x1008cd744 */
    *(uint64_t *)(frame + 0xf5c) = 0x0;  /* 0x1008cd748 */
    goto L_1008c6a9c;  /* dispatch[0] */  /* 0x1008cd758 */
    _objc_release(((v8_d2c8 ^ v9_d2cc) < 0x69f34efe ? 1 : 0));  /* 0x1008cd760 */
    _objc_release(((v8_d2c8 ^ v9_d2cc) < 0x69f34efe ? 1 : 0));  /* 0x1008cd7ac */
    *(uint64_t *)(frame + 0x34dc) = ((0x42b787f & ~ 0xda134716) | (0xda134716 & ~ 0x42b787f) ^ 0x82806011 | 0x5c1a90ee != 0x89e1da9b ? 1 : 0);  /* 0x1008cd7b0 */
    uint64_t v8_d7b8 = dispatch_table_101c383a8[((0x42b787f & ~ 0xda134716) | (0xda134716 & ~ 0x42b787f) ^ 0x82806011 | 0x5c1a90ee != 0x89e1da9b ? 1 : 0)];  /* 0x1008cd7b8 */
    goto *(v8_d7b8);  /* unresolved indirect jump */  /* 0x1008cd7c0 */
    *(uint64_t *)(frame + 0x34bc) = 0x0;  /* 0x1008cd840 */
    /* 0x1008cd890: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x34ac) = 0x1;  /* 0x1008cd8a0 */
    goto L_1008cd8b4;  /* dispatch[1] */  /* 0x1008cd8b0 */
    *(uint64_t *)(frame + 0x342c) = 0x1;  /* 0x1008cd934 */
    goto L_1008cd95c;  /* dispatch[1] */  /* 0x1008cd948 */
    _objc_release(((v9_d248 - v8_d244) != 0xc0172cc3 ? 1 : 0));  /* 0x1008cd950 */
    _objc_release((frame + 0xc30) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1008cd958 */
    uint64_t v21_d9a8 = ((0x37efaffe & ~ 0x1b3a30cc) - (0x1b3a30cc & ~ 0x37efaffe) + 0xb572790 - 0x1c4ccfd2 - 0xb572790 | 0xa2c86a49 > 0xebf9cf29 ? 1 : 0);  /* 0x1008cd9a8 */
    _objc_release(((v9_d248 - v8_d244) != 0xc0172cc3 ? 1 : 0));  /* 0x1008cd9b0 */
    _objc_release((frame + 0xc30) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1008cd9b8 */
    *(uint64_t *)(frame + 0x341c) = v21_d9a8;  /* 0x1008cd9bc */
    goto *(dispatch_101c38428[v21_d9a8]);  /* table 101c38428, 64 entries; first: 0x1008cc0f0, 0x1008cd95c, 0x1008c7c44, 0x1008c7c4c, 0x1008c7c4c, 0x1008c7c6c ... */  /* 0x1008cd9cc */
    _objc_release((frame + 0xc30) - 0x10 - 0x10 - 0x10);  /* 0x1008cd9d4 */
    uint64_t v23_da2c = ((0x91360394 | ~ (0x3002b7bd3c5fdfd2 | ~ v21_d9a8)) madd (0x91360394 & ~ (0x3002b7bd3c5fdfd2 | ~ v21_d9a8)) > 0xd2840c0 ? 1 : 0);  /* 0x1008cda2c */
    _objc_release((frame + 0xc30) - 0x10 - 0x10 - 0x10);  /* 0x1008cda34 */
    *(uint64_t *)(frame + 0x1eec) = v23_da2c;  /* 0x1008cda38 */
    goto *(dispatch_101c39288[v23_da2c]);  /* table 101c39288, 64 entries; first: 0x1008cd9d0, 0x1008c7960, 0x1008c79e8, 0x1008c79e8, 0x1008c79e8, 0x1008c60d8 ... */  /* 0x1008cda48 */
    _objc_release(t_c75c);  /* 0x1008cda50 */
    /* 0x1008cda7c: umull x9, w8, w9 */
    _objc_release(t_c75c);  /* 0x1008cdab0 */
    *(uint64_t *)(frame + 0x160c) = ((0x91360394 & ~ 0xbca4d097) | (0xbca4d097 & ~ 0x91360394) - 0x0 + 0x0 >> 0x1e * 0x256ef687 < 0x6aed0b24 ? 1 : 0);  /* 0x1008cdab4 */
    uint64_t v8_dabc = dispatch_table_101c39768[((0x91360394 & ~ 0xbca4d097) | (0xbca4d097 & ~ 0x91360394) - 0x0 + 0x0 >> 0x1e * 0x256ef687 < 0x6aed0b24 ? 1 : 0)];  /* 0x1008cdabc */
    goto *(v8_dabc);  /* unresolved indirect jump */  /* 0x1008cdac4 */
L_1008cdac8:;
    uint64_t v8_db0c = (0x6b34e2ec & ~ 0x581b12a) | (0x581b12a & ~ 0x6b34e2ec) ^ (0x6b34e2ec & ~ 0xad15fb55) | (0xad15fb55 & ~ 0x6b34e2ec) | ~ (0x581b12a | ~ 0xad15fb55);  /* 0x1008cdb0c */
    *(uint64_t *)(frame + 0x15ec) = ((0x5d8c8795 | ~ (v8_db0c & ~ 0xdf673eea)) * 0x78950cdb < 0x6b94e6b7 ? 1 : 0);  /* 0x1008cdb48 */
    if (((0x5d8c8795 | ~ (v8_db0c & ~ 0xdf673eea)) * 0x78950cdb < 0x6b94e6b7 ) goto L_1008cca58;  /* 0x1008cdb58 */
    goto L_1008cca60;  /* 0x1008cdb58 */
    _objc_release(v23_da2c);  /* 0x1008cdb60 */
    uint64_t v9_db78 = 0x7494a00 | ~ ((0x91360394 & ~ 0xbca4d097) | (0xbca4d097 & ~ 0x91360394) - 0x0 + 0x0 >> 0x1e * 0x256ef687 < 0x6aed0b24 ? 1 : 0);  /* 0x1008cdb78 */
    uint64_t v8_db7c = 0x7494a00 & ~ ((0x91360394 & ~ 0xbca4d097) | (0xbca4d097 & ~ 0x91360394) - 0x0 + 0x0 >> 0x1e * 0x256ef687 < 0x6aed0b24 ? 1 : 0);  /* 0x1008cdb7c */
    _objc_release(v23_da2c);  /* 0x1008cdbb0 */
    *(uint64_t *)(frame + 0x311c) = ((0x805a9963 | ~ (v9_db78 & ~ v8_db7c)) & 0x9b7edf6b < 0x671be959 ? 1 : 0);  /* 0x1008cdbb4 */
    if (((0x805a9963 | ~ (v9_db78 & ~ v8_db7c)) & 0x9b7edf6b < 0x671be959 ) goto L_1008cdb5c;  /* 0x1008cdbc4 */
    goto L_1008cdbc8;  /* 0x1008cdbc4 */
    _objc_release(0xc8403a2a);  /* 0x1008cdbcc */
    goto L_1008ce070;  /* 0x1008cdbd8 */
L_1008cdbdc:;
    _objc_release(0x0);  /* 0x1008cdbe0 */
    uint64_t v8_dbfc = 0x1008c204 & ((0x91360394 & ~ 0xbca4d097) | (0xbca4d097 & ~ 0x91360394) - 0x0 + 0x0 >> 0x1e * 0x256ef687 < 0x6aed0b24 ? 1 : 0);  /* 0x1008cdbfc */
    uint64_t v9_dc00 = 0x1008c204 & ~ ((0x91360394 & ~ 0xbca4d097) | (0xbca4d097 & ~ 0x91360394) - 0x0 + 0x0 >> 0x1e * 0x256ef687 < 0x6aed0b24 ? 1 : 0);  /* 0x1008cdc00 */
    uint64_t v9_dc20 = (v23_da2c & ~ ((0x805a9963 | ~ (v9_db78 & ~ v8_db7c)) & 0x9b7edf6b < 0x671be959 ? 1 : 0)) | ((0x805a9963 | ~ (v9_db78 & ~ v8_db7c)) & 0x9b7edf6b < 0x671be959 ? 1 : 0) & ~ v23_da2c;  /* 0x1008cdc20 */
    _objc_release(0x0);  /* 0x1008cdc48 */
    *(uint64_t *)(frame + 0x254c) = ((v23_da2c & (v8_dbfc | v9_dc00)) | (v8_dbfc | v9_dc00) & ~ v23_da2c ^ v9_dc20 + 0x7b75e7ae < 0xfef3e4e5 ? 1 : 0);  /* 0x1008cdc4c */
    uint64_t v8_dc54 = dispatch_table_101c38e08[((v23_da2c & (v8_dbfc | v9_dc00)) | (v8_dbfc | v9_dc00) & ~ v23_da2c ^ v9_dc20 + 0x7b75e7ae < 0xfef3e4e5 ? 1 : 0)];  /* 0x1008cdc54 */
    goto *(v8_dc54);  /* unresolved indirect jump */  /* 0x1008cdc5c */
    uint64_t t_dc78 = sub_1001b04a0(0x1018e0d0f, 0x91, t_c75c, 0x4, 0x101c39778, 0x101c39a38);  /* 0x1008cdc78 */
    uint64_t t_dc80 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_dc78);  /* 0x1008cdc80 */
    *(uint64_t *)(frame + 0x252c) = 0;  /* 0x1008cdc98 */
    /* 0x1008cdcc4: eon w13, w13, w8 */
    *(uint64_t *)(frame + 0x251c) = ((0xe53ff912 & ~ 0xffffffff9d94aa5c - 0xe53ff912 + 0xffffffff9d94aa5c) == 0x96e39a9b ? 1 : 0);  /* 0x1008cdcdc */
    if (((0xe53ff912 & ~ 0xffffffff9d94aa5c - 0xe53ff912 + 0xffffffff9d94aa5c) == 0x96e39a9b ) goto L_1008cdcb0;  /* 0x1008cdcec */
    goto L_1008c7130;  /* 0x1008cdcec */
    _objc_release(((0x91360394 & ~ 0xbca4d097) | (0xbca4d097 & ~ 0x91360394) - 0x0 + 0x0 >> 0x1e * 0x256ef687 < 0x6aed0b24 ? 1 : 0));  /* 0x1008cdcf4 */
    uint64_t v9_dd14 = (0xabf1f7f1 & ~ ((0x805a9963 | ~ (v9_db78 & ~ v8_db7c)) & 0x9b7edf6b < 0x671be959 ? 1 : 0)) * ((0x805a9963 | ~ (v9_db78 & ~ v8_db7c)) & 0x9b7edf6b < 0x671be959 ? 1 : 0) & ~ 0xabf1f7f1;  /* 0x1008cdd14 */
    uint64_t v8_dd20 = (0xabf1f7f1 | ((0x805a9963 | ~ (v9_db78 & ~ v8_db7c)) & 0x9b7edf6b < 0x671be959 ? 1 : 0)) madd (0xabf1f7f1 & ((0x805a9963 | ~ (v9_db78 & ~ v8_db7c)) & 0x9b7edf6b < 0x671be959 ? 1 : 0));  /* 0x1008cdd20 */
    _objc_release(((0x91360394 & ~ 0xbca4d097) | (0xbca4d097 & ~ 0x91360394) - 0x0 + 0x0 >> 0x1e * 0x256ef687 < 0x6aed0b24 ? 1 : 0));  /* 0x1008cdd44 */
    *(uint64_t *)(frame + 0x1aac) = ((v8_dd20 * 0xbd5d686b) != 0xb5c1ddbe ? 1 : 0);  /* 0x1008cdd48 */
    if (((v8_dd20 * 0xbd5d686b) != 0xb5c1ddbe ) goto L_1008cd160;  /* 0x1008cdd58 */
    goto L_1008cdcf0;  /* 0x1008cdd58 */
    uint64_t t_dd60 = (uint64_t)_objc_retain(((0x805a9963 | ~ (v9_db78 & ~ v8_db7c)) & 0x9b7edf6b < 0x671be959 ? 1 : 0));  /* 0x1008cdd60 */
    _objc_retain(((v8_dd20 * 0xbd5d686b) != 0xb5c1ddbe ? 1 : 0));  /* 0x1008cdd68 */
    uint64_t t_ddbc = (uint64_t)_objc_retain(((0x805a9963 | ~ (v9_db78 & ~ v8_db7c)) & 0x9b7edf6b < 0x671be959 ? 1 : 0));  /* 0x1008cddbc */
    uint64_t t_ddc4 = (uint64_t)_objc_retain(((v8_dd20 * 0xbd5d686b) != 0xb5c1ddbe ? 1 : 0));  /* 0x1008cddc4 */
    *(uint64_t *)(frame + 0x2b5c) = ((0xead4a2f0 & ~ 0xed5dc173) | (0xed5dc173 & ~ 0xead4a2f0) + 0x29144431 | ~ t_dc80 | 0xa1a85a12 == 0x8ed52dae ? 1 : 0);  /* 0x1008cddd0 */
    uint64_t v8_ddd8 = dispatch_table_101c38988[((0xead4a2f0 & ~ 0xed5dc173) | (0xed5dc173 & ~ 0xead4a2f0) + 0x29144431 | ~ t_dc80 | 0xa1a85a12 == 0x8ed52dae ? 1 : 0)];  /* 0x1008cddd8 */
    goto *(v8_ddd8);  /* unresolved indirect jump */  /* 0x1008cdde0 */
    _objc_release(((0xead4a2f0 & ~ 0xed5dc173) | (0xed5dc173 & ~ 0xead4a2f0) + 0x29144431 | ~ t_dc80 | 0xa1a85a12 == 0x8ed52dae ? 1 : 0));  /* 0x1008cdde8 */
    _objc_release(((0xead4a2f0 & ~ 0xed5dc173) | (0xed5dc173 & ~ 0xead4a2f0) + 0x29144431 | ~ t_dc80 | 0xa1a85a12 == 0x8ed52dae ? 1 : 0));  /* 0x1008cde40 */
    *(uint64_t *)(frame + 0x2dbc) = ((0x2682ca3e & ~ 0x81612e3f) - (0x81612e3f & ~ 0x2682ca3e) + 0x8978be1e & 0xf272b505 + 0x75ea071d > 0x8375af04 ? 1 : 0);  /* 0x1008cde44 */
    uint64_t v8_de4c = dispatch_table_101c38808[((0x2682ca3e & ~ 0x81612e3f) - (0x81612e3f & ~ 0x2682ca3e) + 0x8978be1e & 0xf272b505 + 0x75ea071d > 0x8375af04 ? 1 : 0)];  /* 0x1008cde4c */
    goto *(v8_de4c);  /* unresolved indirect jump */  /* 0x1008cde54 */
    _objc_release((frame + 0xc30) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1008cde5c */
    uint64_t v9_de80 = (0x5259a78e / 0xd66d7420) & 0xe6119d88 ^ ((0xead4a2f0 & ~ 0xed5dc173) | (0xed5dc173 & ~ 0xead4a2f0) + 0x29144431 | ~ t_dc80 | 0xa1a85a12 == 0x8ed52dae ? 1 : 0);  /* 0x1008cde80 */
    uint64_t v8_de84 = (0x5259a78e / 0xd66d7420) & 0xe6119d88 & ~ ((0xead4a2f0 & ~ 0xed5dc173) | (0xed5dc173 & ~ 0xead4a2f0) + 0x29144431 | ~ t_dc80 | 0xa1a85a12 == 0x8ed52dae ? 1 : 0);  /* 0x1008cde84 */
    uint64_t v9_de90 = (v8_de84 << 0x1) - v9_de80 | ~ ((0x2682ca3e & ~ 0x81612e3f) - (0x81612e3f & ~ 0x2682ca3e) + 0x8978be1e & 0xf272b505 + 0x75ea071d > 0x8375af04 ? 1 : 0);  /* 0x1008cde90 */
    uint64_t v8_de94 = (v8_de84 << 0x1) - v9_de80 & ~ ((0x2682ca3e & ~ 0x81612e3f) - (0x81612e3f & ~ 0x2682ca3e) + 0x8978be1e & 0xf272b505 + 0x75ea071d > 0x8375af04 ? 1 : 0);  /* 0x1008cde94 */
    _objc_release((frame + 0xc30) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x1008cdeb0 */
    *(uint64_t *)(frame + 0x1f1c) = ((v8_de94 | ~ v9_de90) < 0xaaf81127 ? 1 : 0);  /* 0x1008cdeb4 */
    if (((v8_de94 | ~ v9_de90) < 0xaaf81127 ) goto L_1008cdec8;  /* 0x1008cdec4 */
    goto L_1008cde58;  /* 0x1008cdec4 */
    /* 0x1008cdefc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1efc) = 0x0;  /* 0x1008cdf20 */
    goto L_1008cd9d8;  /* dispatch[0] */  /* 0x1008cdf30 */
    _objc_release(*(uint64_t *)(frame + 0x20));  /* 0x1008cdf38 */
    _objc_release(t_b990);  /* 0x1008cdf40 */
    uint64_t v8_df80 = ((v8_dd20 * 0xbd5d686b) != 0xb5c1ddbe ? 1 : 0) & ~ (0xf99934 & ~ 0xab0d17dc - 0xacee281c) - 0x5f0de519 + 0xfec08df7 | (0xf99934 & ~ 0xab0d17dc - 0xacee281c) - 0x5f0de519 + 0xfec08df7 & ~ ((v8_dd20 * 0xbd5d686b) != 0xb5c1ddbe ? 1 : 0);  /* 0x1008cdf80 */
    uint64_t v9_df84 = ((v8_dd20 * 0xbd5d686b) != 0xb5c1ddbe ? 1 : 0) & ~ 0x82fcd951 | (0x82fcd951 & ~ ((v8_dd20 * 0xbd5d686b) != 0xb5c1ddbe ? 1 : 0));  /* 0x1008cdf84 */
    /* 0x1008cdf98: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(frame + 0x20));  /* 0x1008cdfb4 */
    _objc_release(t_b990);  /* 0x1008cdfbc */
    *(uint64_t *)(frame + 0xfbc) = ((v8_df80 ^ v9_df84) >> 0x1 >> 0x3d > 0x594376e8 ? 1 : 0);  /* 0x1008cdfc0 */
    if (((v8_df80 ^ v9_df84) >> 0x1 >> 0x3d > 0x594376e8 ) goto L_1008cdf34;  /* 0x1008cdfd0 */
    goto L_1008cdfd4;  /* 0x1008cdfd0 */
L_1008cdfd4:;
    uint64_t v8_e034 = ((0xe9f195bd & ~ (0x49013a08 & ~ 0xde371b68)) | (0x49013a08 & ~ 0xde371b68) & ~ 0xe9f195bd + 0xe5dc25ed > 0x2d1852d5 ? 1 : 0);  /* 0x1008ce034 */
    *(uint64_t *)(frame + 0xf9c) = v8_e034;  /* 0x1008ce038 */
    goto *(dispatch_101c39b78[v8_e034]);  /* table 101c39b78, 64 entries; first: 0x1008cd284, 0x1008cd28c, 0x1008cd284, 0x1008ccf30, 0x1008cd6bc, 0x1008cd6dc ... */  /* 0x1008ce048 */
    *(uint64_t *)(frame + 0x306c) = t_c75c;  /* 0x1008ce054 */
    goto *(dispatch_101c386c8[t_c75c]);  /* table 101c386c8, 64 entries; first: 0x1008ce070, 0x1008cd4bc, 0x1008c70f4, 0x1008c70f4, 0x1008c70f4, 0x1008cc6bc ... */  /* 0x1008ce06c */
L_1008ce070:;
    uint64_t v8_e0a4 = (0x3d4bfbd5 & ~ (0xa7ff7f8f & ~ (0xa1b55f07 & ~ 0x27fa7d8e))) | (0xa7ff7f8f & ~ (0xa1b55f07 & ~ 0x27fa7d8e)) & ~ 0x3d4bfbd5;  /* 0x1008ce0a4 */
    uint64_t v10_e0e4 = (v8_e0a4 ^ 0x79f735a3) | ~ (0xa7ff7f8f & ~ (0xa1b55f07 & ~ 0x27fa7d8e)) | ~ 0x44bcce76 + 0x3d511b90 | ~ 0xe549180d * (v8_e0a4 ^ 0x79f735a3) | ~ (0xa7ff7f8f & ~ (0xa1b55f07 & ~ 0x27fa7d8e)) | ~ 0x44bcce76 + 0x3d511b90 & ~ 0xe549180d;  /* 0x1008ce0e4 */
    uint64_t v8_e0f0 = (v8_e0a4 ^ 0x79f735a3) | ~ (0xa7ff7f8f & ~ (0xa1b55f07 & ~ 0x27fa7d8e)) | ~ 0x44bcce76 + 0x3d511b90 | 0xe549180d madd (v8_e0a4 ^ 0x79f735a3) | ~ (0xa7ff7f8f & ~ (0xa1b55f07 & ~ 0x27fa7d8e)) | ~ 0x44bcce76 + 0x3d511b90 & 0xe549180d;  /* 0x1008ce0f0 */
    *(uint64_t *)(frame + 0xf6c) = (v8_e0f0 != 0xd0706174 ? 1 : 0);  /* 0x1008ce104 */
    if ((v8_e0f0 != 0xd0706174 ) goto L_1008cd6dc;  /* 0x1008ce124 */
    goto L_1008cd6bc;  /* 0x1008ce124 */
    /* 0x1008ce158: eon w12, w12, w13 */
    uint64_t v13_e15c = (dispatch_table_101c39b98[(v8_e0f0 != 0xd0706174 ? 1 : 0)]) & ~ (v10_e0e4 & ~ 0x9153b369) | (0x9153b369 & ~ v10_e0e4) ^ (v10_e0e4 & ~ 0x101c39b98) | (0x101c39b98 & ~ v10_e0e4);  /* 0x1008ce15c */
    uint64_t v14_e160 = (v10_e0e4 & ~ 0x9153b369) | (0x9153b369 & ~ v10_e0e4) ^ (v10_e0e4 & ~ 0x101c39b98) | (0x101c39b98 & ~ v10_e0e4) & ~ (dispatch_table_101c39b98[(v8_e0f0 != 0xd0706174 ? 1 : 0)]);  /* 0x1008ce160 */
    uint64_t v15_e164 = (dispatch_table_101c39b98[(v8_e0f0 != 0xd0706174 ? 1 : 0)]) & ~ (v8_e0a4 ^ 0x79f735a3) | ~ (0xa7ff7f8f & ~ (0xa1b55f07 & ~ 0x27fa7d8e)) | ~ 0x44bcce76 + 0x3d511b90 & 0xe549180d;  /* 0x1008ce164 */
    uint64_t v16_e168 = (v8_e0a4 ^ 0x79f735a3) | ~ (0xa7ff7f8f & ~ (0xa1b55f07 & ~ 0x27fa7d8e)) | ~ 0x44bcce76 + 0x3d511b90 & 0xe549180d & ~ (dispatch_table_101c39b98[(v8_e0f0 != 0xd0706174 ? 1 : 0)]);  /* 0x1008ce168 */
    uint64_t v12_e178 = (v10_e0e4 & ~ 0x9153b369) | (0x9153b369 & ~ v10_e0e4) | ~ (v8_e0a4 ^ 0x79f735a3) | ~ (0xa7ff7f8f & ~ (0xa1b55f07 & ~ 0x27fa7d8e)) | ~ 0x44bcce76 + 0x3d511b90 & 0xe549180d;  /* 0x1008ce178 */
    *(uint64_t *)(frame + 0x358c) = ((v13_e15c | v14_e160) ^ (v15_e164 | v16_e168) | ~ v12_e178 * 0x608ace8 < 0x6222784f ? 1 : 0);  /* 0x1008ce19c */
    if (((v13_e15c | v14_e160) ^ (v15_e164 | v16_e168) | ~ v12_e178 * 0x608ace8 < 0x6222784f ) goto L_1008ce128;  /* 0x1008ce1ac */
    goto L_1008cd590;  /* 0x1008ce1ac */
    _objc_release(((v8_dd20 * 0xbd5d686b) != 0xb5c1ddbe ? 1 : 0));  /* 0x1008ce1b4 */
    _objc_release(((v8_dd20 * 0xbd5d686b) != 0xb5c1ddbe ? 1 : 0));  /* 0x1008ce1fc */
    *(uint64_t *)(frame + 0x201c) = 0x0;  /* 0x1008ce200 */
    goto L_1008ccddc;  /* dispatch[0] */  /* 0x1008ce210 */
    _objc_retain(0x0);  /* 0x1008ce218 */
    _objc_retain(0x0);  /* 0x1008ce260 */
    *(uint64_t *)(frame + 0x36dc) = ((0x8683839e | ~ 0xa6739489) & (0xa6739489 | ~ 0x8683839e) | ~ 0x0 & 0x95851119 | ~ 0x545c2c1f >= 0x423ff8c4 ? 1 : 0);  /* 0x1008ce264 */
    uint64_t v8_e26c = dispatch_table_101c38238[((0x8683839e | ~ 0xa6739489) & (0xa6739489 | ~ 0x8683839e) | ~ 0x0 & 0x95851119 | ~ 0x545c2c1f >= 0x423ff8c4 ? 1 : 0)];  /* 0x1008ce26c */
    goto *(v8_e26c);  /* unresolved indirect jump */  /* 0x1008ce278 */
    _objc_release(0x0);  /* 0x1008ce280 */
    uint64_t v9_e2c4 = (0x97474a6 & ~ 0xebd7a5d2 - 0xec18461a) ^ 0x25f01751 + 0x54d6b0d0 & ~ 0x545c2c1f * (0x545c2c1f & ~ (0x97474a6 & ~ 0xebd7a5d2 - 0xec18461a) ^ 0x25f01751 + 0x54d6b0d0);  /* 0x1008ce2c4 */
    uint64_t v8_e2d0 = (0x97474a6 & ~ 0xebd7a5d2 - 0xec18461a) ^ 0x25f01751 + 0x54d6b0d0 | 0x545c2c1f madd (0x97474a6 & ~ 0xebd7a5d2 - 0xec18461a) ^ 0x25f01751 + 0x54d6b0d0 & 0x545c2c1f;  /* 0x1008ce2d0 */
    _objc_release(0x0);  /* 0x1008ce2e8 */
    *(uint64_t *)(frame + 0x1c6c) = (v8_e2d0 < 0x6dc18d58 ? 1 : 0);  /* 0x1008ce2ec */
    if ((v8_e2d0 < 0x6dc18d58 ) goto L_1008ce27c;  /* 0x1008ce2fc */
    goto L_1008ccf3c;  /* 0x1008ce2fc */
    _objc_release(0x0);  /* 0x1008ce304 */
    _objc_release(0x0);  /* 0x1008ce348 */
    *(uint64_t *)(frame + 0x1fac) = ((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ? 1 : 0);  /* 0x1008ce34c */
    if (((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ) goto L_1008ca1ec;  /* 0x1008ce35c */
    goto L_1008ce300;  /* 0x1008ce35c */
    *(uint64_t *)(frame + 0x308c) = 0x0;  /* 0x1008ce39c */
    *(uint64_t *)(frame + 0x307c) = 0x0;  /* 0x1008ce3f4 */
    goto L_1008ce04c;  /* dispatch[0] */  /* 0x1008ce404 */
    _objc_release(((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ? 1 : 0));  /* 0x1008ce40c */
    _objc_release(((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ? 1 : 0));  /* 0x1008ce414 */
    *(uint64_t *)(frame + 0x30dc) = 0;  /* 0x1008ce418 */
    goto *(0x8008d612008c6a1c);  /* unresolved indirect jump */  /* 0x1008ce428 */
    _objc_release(((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ? 1 : 0));  /* 0x1008ce430 */
    /* 0x1008ce450: umull x8, w8, w9 */
    _objc_release(((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ? 1 : 0));  /* 0x1008ce484 */
    *(uint64_t *)(frame + 0x2cdc) = ((v8_e2d0 < 0x6dc18d58 ? 1 : 0) + 0x13053615 + 0x0 == 0x6817960e ? 1 : 0);  /* 0x1008ce488 */
    if (((v8_e2d0 < 0x6dc18d58 ? 1 : 0) + 0x13053615 + 0x0 == 0x6817960e ) goto L_1008ce42c;  /* 0x1008ce498 */
    goto L_1008cc2e8;  /* 0x1008ce498 */
    _objc_release(((v8_dd20 * 0xbd5d686b) != 0xb5c1ddbe ? 1 : 0));  /* 0x1008ce4a0 */
    _objc_release(0x0);  /* 0x1008ce4a8 */
    uint64_t v9_e4cc = (0xb572790 | ~ 0xcc7b485265b30b17 + 0xcc7b485265b30b17) + 0x1 & ~ ((v8_e2d0 < 0x6dc18d58 ? 1 : 0) + 0x13053615 + 0x0 == 0x6817960e ? 1 : 0);  /* 0x1008ce4cc */
    uint64_t v10_e4d0 = (0xb572790 | ~ 0xcc7b485265b30b17 + 0xcc7b485265b30b17) + 0x1 | ~ ((v8_e2d0 < 0x6dc18d58 ? 1 : 0) + 0x13053615 + 0x0 == 0x6817960e ? 1 : 0);  /* 0x1008ce4d0 */
    uint64_t v10_e4dc = (0xb572790 | ~ 0xcc7b485265b30b17 + 0xcc7b485265b30b17) + 0x1 & ((v8_e2d0 < 0x6dc18d58 ? 1 : 0) + 0x13053615 + 0x0 == 0x6817960e ? 1 : 0);  /* 0x1008ce4dc */
    uint64_t v8_e4e0 = (0xb572790 | ~ 0xcc7b485265b30b17 + 0xcc7b485265b30b17) + 0x1 | ((v8_e2d0 < 0x6dc18d58 ? 1 : 0) + 0x13053615 + 0x0 == 0x6817960e ? 1 : 0);  /* 0x1008ce4e0 */
    uint64_t v22_e4f8 = ((v8_e4e0 madd v10_e4dc) | ((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ? 1 : 0) < 0xc97de6e5 ? 1 : 0);  /* 0x1008ce4f8 */
    _objc_release(((v8_dd20 * 0xbd5d686b) != 0xb5c1ddbe ? 1 : 0));  /* 0x1008ce500 */
    _objc_release(0x0);  /* 0x1008ce508 */
    *(uint64_t *)(frame + 0x30ac) = v22_e4f8;  /* 0x1008ce50c */
    goto *(dispatch_101c38698[v22_e4f8]);  /* table 101c38698, 64 entries; first: 0x1008ce360, 0x1008ce49c, 0x1008ce3b8, 0x1008ce3b8, 0x1008ce04c, 0x1008ce3b8 ... */  /* 0x1008ce51c */
    _objc_release(t_b8ac);  /* 0x1008ce524 */
    uint64_t v9_e544 = (0x67a3ce4d & ~ ((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ? 1 : 0)) * ((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ? 1 : 0) & ~ 0x67a3ce4d;  /* 0x1008ce544 */
    uint64_t v8_e550 = (0x67a3ce4d | ((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ? 1 : 0)) madd (0x67a3ce4d & ((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ? 1 : 0));  /* 0x1008ce550 */
    _objc_release(t_b8ac);  /* 0x1008ce58c */
    *(uint64_t *)(frame + 0x2e1c) = ((v8_e550 & ~ (v22_e4f8 ^ v8_e550)) | 0x0 madd (v8_e550 & ~ (v22_e4f8 ^ v8_e550)) & 0x0 == 0x4514efdf ? 1 : 0);  /* 0x1008ce590 */
    uint64_t v8_e598 = dispatch_table_101c387c8[((v8_e550 & ~ (v22_e4f8 ^ v8_e550)) | 0x0 madd (v8_e550 & ~ (v22_e4f8 ^ v8_e550)) & 0x0 == 0x4514efdf ? 1 : 0)];  /* 0x1008ce598 */
    goto *(v8_e598);  /* unresolved indirect jump */  /* 0x1008ce5a0 */
    _objc_release(v22_e4f8);  /* 0x1008ce5a8 */
    uint64_t v10_e5dc = ((v8_e550 & ~ (v22_e4f8 ^ v8_e550)) | 0x0 madd (v8_e550 & ~ (v22_e4f8 ^ v8_e550)) & 0x0 == 0x4514efdf ? 1 : 0) & ~ 0x4b81b8fbe3fd3bfe;  /* 0x1008ce5dc */
    uint64_t v8_e5e0 = 0x4b81b8fbe3fd3bfe & ~ ((v8_e550 & ~ (v22_e4f8 ^ v8_e550)) | 0x0 madd (v8_e550 & ~ (v22_e4f8 ^ v8_e550)) & 0x0 == 0x4514efdf ? 1 : 0);  /* 0x1008ce5e0 */
    uint64_t v11_e5e4 = ((v8_e550 & ~ (v22_e4f8 ^ v8_e550)) | 0x0 madd (v8_e550 & ~ (v22_e4f8 ^ v8_e550)) & 0x0 == 0x4514efdf ? 1 : 0) & ~ (frame + 0xc30) - 0x10 - 0x10 - 0x10;  /* 0x1008ce5e4 */
    uint64_t v12_e5e8 = (frame + 0xc30) - 0x10 - 0x10 - 0x10 & ~ ((v8_e550 & ~ (v22_e4f8 ^ v8_e550)) | 0x0 madd (v8_e550 & ~ (v22_e4f8 ^ v8_e550)) & 0x0 == 0x4514efdf ? 1 : 0);  /* 0x1008ce5e8 */
    uint64_t v8_e60c = (v10_e5dc | v8_e5e0) ^ (v11_e5e4 | v12_e5e8) | ~ (0x4b81b8fbe3fd3bfe | ~ (frame + 0xc30) - 0x10 - 0x10 - 0x10) & ~ 0x0 | ~ (v10_e5dc | v8_e5e0) ^ (v11_e5e4 | v12_e5e8) | ~ (0x4b81b8fbe3fd3bfe | ~ (frame + 0xc30) - 0x10 - 0x10 - 0x10) | 0x0;  /* 0x1008ce60c */
    _objc_release(v22_e4f8);  /* 0x1008ce630 */
    *(uint64_t *)(frame + 0x2e7c) = ((v8_e60c + ((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ? 1 : 0)) != 0xed69675a ? 1 : 0);  /* 0x1008ce634 */
    uint64_t v8_e63c = dispatch_table_101c38788[((v8_e60c + ((0x830c3918 / 0x47854dec) ^ 0x3e13049e * 0xbff6dbb6 < 0x95738b34 ? 1 : 0)) != 0xed69675a ? 1 : 0)];  /* 0x1008ce63c */
    goto *(v8_e63c);  /* unresolved indirect jump */  /* 0x1008ce644 */
}
