// C / non-method helpers around 0x1014c0000 (2 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1014ca008..0x1014ca178 (92 insns) ----
uint64_t sub_1014ca008(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t t_a0e8;
    uint64_t t_a148;
    uint64_t v23_a13c;
L_1014ca008:;
    *(uint64_t *)(frame + 0x24) = 0x101ffd2e0;  /* 0x1014ca044 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1014ca0b0 */
    *(uint64_t *)(frame + 0x14) = 0x101ffd2f0;  /* 0x1014ca0c0 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x1014ca0cc */
    *(uint64_t *)(frame + 0x0) = 0xba7;  /* 0x1014ca0d4 */
    goto L_1014ca0ec;  /* dispatch[1] */  /* 0x1014ca0dc */
    uint64_t t_a0e8 = sub_1014b4364(a0, a1, a2, a3, a4, a5);  /* 0x1014ca0e8 */
    /* 0x1014ca108: umull x8, w8, w9 */
    uint64_t v23_a13c = ((0x0 & ~ 0x623b0dfa - 0x623b0dfa) | 0x579c8af5 & ~ (0x0 & ~ 0x623b0dfa - 0x623b0dfa) & ~ 0x579c8af5 < 0xfe058a7b ? 1 : 0);  /* 0x1014ca13c */
    uint64_t t_a148 = sub_1014b4364(a0, a1, a2, a3, a4, a5);  /* 0x1014ca148 */
    *(uint64_t *)(frame + 0x10) = v23_a13c;  /* 0x1014ca14c */
    goto *(dispatch_101ffd2f0[v23_a13c]);  /* table 101ffd2f0, 64 entries; first: 0x1014ca0ec, 0x1014ca160, 0x1014db134, 0x1014db130, 0x1014db130, 0x1014d93d8 ... */  /* 0x1014ca15c */
    return t_a148;  /* 0x1014ca174 */
}

// ---- 0x1014ca178..0x1014db520 (17642 insns) ----
uint64_t sub_1014ca178(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb50];
    uint64_t t_1098;
    uint64_t t_1100;
    uint64_t t_17a4;
    uint64_t t_1f08;
    uint64_t t_207c;
    uint64_t t_208;
    uint64_t t_240;
    uint64_t t_25c8;
    uint64_t t_25d8;
    uint64_t t_25e0;
    uint64_t t_25f8;
    uint64_t t_260c;
    uint64_t t_261c;
    uint64_t t_2624;
    uint64_t t_263c;
    uint64_t t_266c;
    uint64_t t_3350;
    uint64_t t_3360;
    uint64_t t_38b0;
    uint64_t t_3910;
    uint64_t t_392c;
    uint64_t t_3938;
    uint64_t t_3b2c;
    uint64_t t_3b3c;
    uint64_t t_3b44;
    uint64_t t_3b5c;
    uint64_t t_3b74;
    uint64_t t_4150;
    uint64_t t_454;
    uint64_t t_460;
    uint64_t t_4788;
    uint64_t t_4858;
    uint64_t t_48b4;
    uint64_t t_4e20;
    uint64_t t_514;
    uint64_t t_5178;
    uint64_t t_5450;
    uint64_t t_5648;
    uint64_t t_56b8;
    uint64_t t_574;
    uint64_t t_5c54;
    uint64_t t_5cec;
    uint64_t t_608;
    uint64_t t_614;
    uint64_t t_6194;
    uint64_t t_660;
    uint64_t t_66c;
    uint64_t t_66c8;
    uint64_t t_678c;
    uint64_t t_6798;
    uint64_t t_67e0;
    uint64_t t_67ec;
    uint64_t t_6838;
    uint64_t t_6848;
    uint64_t t_6850;
    uint64_t t_6868;
    uint64_t t_6880;
    uint64_t t_6a4c;
    uint64_t t_6d0c;
    uint64_t t_70d4;
    uint64_t t_7710;
    uint64_t t_771c;
    uint64_t t_7720;
    uint64_t t_772c;
    uint64_t t_777c;
    uint64_t t_778c;
    uint64_t t_7794;
    uint64_t t_77ac;
    uint64_t t_77c4;
    uint64_t t_7a34;
    uint64_t t_7aa8;
    uint64_t t_7ae8;
    uint64_t t_82d4;
    uint64_t t_91a4;
    uint64_t t_9210;
    uint64_t t_9968;
    uint64_t t_9970;
    uint64_t t_9f54;
    uint64_t t_9f60;
    uint64_t t_9fb8;
    uint64_t t_a140;
    uint64_t t_a14c;
    uint64_t t_a194;
    uint64_t t_a1a0;
    uint64_t t_a3e4;
    uint64_t t_a3f4;
    uint64_t t_a3fc;
    uint64_t t_a414;
    uint64_t t_a46c;
    uint64_t t_a47c;
    uint64_t t_a484;
    uint64_t t_a49c;
    uint64_t t_ab34;
    uint64_t t_ab40;
    uint64_t t_aba8;
    uint64_t t_abb4;
    uint64_t t_aca0;
    uint64_t t_acd8;
    uint64_t t_aeb8;
    uint64_t t_aecc;
    uint64_t t_af84;
    uint64_t t_affc;
    uint64_t t_b08;
    uint64_t t_b254;
    uint64_t t_b2b0;
    uint64_t t_b318;
    uint64_t t_b324;
    uint64_t t_c9c;
    uint64_t t_ca64;
    uint64_t t_cab8;
    uint64_t t_cac;
    uint64_t t_cb4;
    uint64_t t_ccc;
    uint64_t t_cd5c;
    uint64_t t_cd74;
    uint64_t t_cdd0;
    uint64_t t_cfb0;
    uint64_t t_d058;
    uint64_t t_d0bc;
    uint64_t t_d17c;
    uint64_t t_d28;
    uint64_t t_d334;
    uint64_t t_d38;
    uint64_t t_d40;
    uint64_t t_d55c;
    uint64_t t_d568;
    uint64_t t_d58;
    uint64_t t_d88;
    uint64_t t_db2c;
    uint64_t t_dea8;
    uint64_t t_e090;
    uint64_t t_ed80;
    uint64_t t_f090;
    uint64_t t_f0b0;
    uint64_t t_f5c;
    uint64_t t_f968;
    uint64_t t_f9d0;
    uint64_t t_fc0;
    uint64_t t_fe94;
    uint64_t t_fee0;
    uint64_t t_ff78;
    uint64_t v0_204;
    uint64_t v0_2a50;
    uint64_t v0_2ab4;
    uint64_t v0_2ad8;
    uint64_t v0_2b44;
    uint64_t v0_45c;
    uint64_t v0_510;
    uint64_t v0_570;
    uint64_t v0_610;
    uint64_t v0_668;
    uint64_t v0_70bc;
    uint64_t v0_864c;
    uint64_t v0_8664;
    uint64_t v0_87cc;
    uint64_t v0_87e8;
    uint64_t v0_87fc;
    uint64_t v0_883c;
    uint64_t v0_8858;
    uint64_t v0_8e9c;
    uint64_t v0_8ea8;
    uint64_t v0_8ec0;
    uint64_t v0_8ed4;
    uint64_t v0_8ee4;
    uint64_t v0_8ef0;
    uint64_t v0_8f04;
    uint64_t v0_8f3c;
    uint64_t v0_8f70;
    uint64_t v0_8f90;
    uint64_t v0_8fbc;
    uint64_t v0_8fe4;
    uint64_t v0_9794;
    uint64_t v0_f498;
    uint64_t v10_11d4;
    uint64_t v10_1200;
    uint64_t v10_15e8;
    uint64_t v10_1648;
    uint64_t v10_16a0;
    uint64_t v10_2160;
    uint64_t v10_2448;
    uint64_t v10_2468;
    uint64_t v10_2514;
    uint64_t v10_2524;
    uint64_t v10_257c;
    uint64_t v10_2d14;
    uint64_t v10_2d1c;
    uint64_t v10_42bc;
    uint64_t v10_43a4;
    uint64_t v10_43b4;
    uint64_t v10_4818;
    uint64_t v10_50c4;
    uint64_t v10_50cc;
    uint64_t v10_53e8;
    uint64_t v10_55f4;
    uint64_t v10_5b40;
    uint64_t v10_6d80;
    uint64_t v10_71cc;
    uint64_t v10_71ec;
    uint64_t v10_7964;
    uint64_t v10_7990;
    uint64_t v10_7b04;
    uint64_t v10_7b50;
    uint64_t v10_7b54;
    uint64_t v10_7bbc;
    uint64_t v10_7f48;
    uint64_t v10_8478;
    uint64_t v10_93bc;
    uint64_t v10_9754;
    uint64_t v10_9aac;
    uint64_t v10_9da8;
    uint64_t v10_9ee0;
    uint64_t v10_9efc;
    uint64_t v10_a1d4;
    uint64_t v10_a5a4;
    uint64_t v10_a8d0;
    uint64_t v10_ac40;
    uint64_t v10_afb8;
    uint64_t v10_b4b4;
    uint64_t v10_cbf0;
    uint64_t v10_cff0;
    uint64_t v10_d248;
    uint64_t v10_d760;
    uint64_t v10_d874;
    uint64_t v10_d89c;
    uint64_t v10_e17c;
    uint64_t v10_e354;
    uint64_t v10_e838;
    uint64_t v10_e840;
    uint64_t v10_ea30;
    uint64_t v10_ecf0;
    uint64_t v10_ed04;
    uint64_t v10_f254;
    uint64_t v10_f278;
    uint64_t v10_f3b0;
    uint64_t v10_f3d4;
    uint64_t v10_f5e8;
    uint64_t v10_f638;
    uint64_t v10_f654;
    uint64_t v10_f6ac;
    uint64_t v10_faf8;
    uint64_t v10_fb00;
    uint64_t v10_fb0c;
    uint64_t v10_fb80;
    uint64_t v10_fb8c;
    uint64_t v10_fba4;
    uint64_t v10_fbb0;
    uint64_t v11_10;
    uint64_t v11_1b8;
    uint64_t v11_21c8;
    uint64_t v11_2228;
    uint64_t v11_24c4;
    uint64_t v11_2500;
    uint64_t v11_28;
    uint64_t v11_4408;
    uint64_t v11_4418;
    uint64_t v11_4440;
    uint64_t v11_44a0;
    uint64_t v11_44b0;
    uint64_t v11_4530;
    uint64_t v11_4584;
    uint64_t v11_4594;
    uint64_t v11_45b4;
    uint64_t v11_7070;
    uint64_t v11_71d0;
    uint64_t v11_7c;
    uint64_t v11_8474;
    uint64_t v11_8594;
    uint64_t v11_85ac;
    uint64_t v11_85c0;
    uint64_t v11_85dc;
    uint64_t v11_85f0;
    uint64_t v11_8604;
    uint64_t v11_861c;
    uint64_t v11_9114;
    uint64_t v11_912c;
    uint64_t v11_9144;
    uint64_t v11_93ec;
    uint64_t v11_9774;
    uint64_t v11_9af8;
    uint64_t v11_9cf0;
    uint64_t v11_a838;
    uint64_t v11_a854;
    uint64_t v11_a8c4;
    uint64_t v11_ac44;
    uint64_t v11_ac50;
    uint64_t v11_adbc;
    uint64_t v11_b194;
    uint64_t v11_b46c;
    uint64_t v11_cf08;
    uint64_t v11_cf6c;
    uint64_t v11_dd04;
    uint64_t v11_ebec;
    uint64_t v11_f66c;
    uint64_t v11_f6d0;
    uint64_t v11_fcc8;
    uint64_t v11_ff9c;
    uint64_t v11_ffcc;
    uint64_t v12_1bb8;
    uint64_t v12_1c2c;
    uint64_t v12_1c74;
    uint64_t v12_1ce4;
    uint64_t v12_2c;
    uint64_t v12_3474;
    uint64_t v12_34e4;
    uint64_t v12_4;
    uint64_t v12_60;
    uint64_t v12_68;
    uint64_t v12_84;
    uint64_t v12_84b0;
    uint64_t v12_85bc;
    uint64_t v12_85d4;
    uint64_t v12_85ec;
    uint64_t v12_8f10;
    uint64_t v12_8f1c;
    uint64_t v12_8f28;
    uint64_t v12_8f38;
    uint64_t v12_8f50;
    uint64_t v12_8f60;
    uint64_t v12_8f78;
    uint64_t v12_8fa4;
    uint64_t v12_8fb0;
    uint64_t v12_8fc4;
    uint64_t v12_8fd4;
    uint64_t v12_8fec;
    uint64_t v12_8ffc;
    uint64_t v12_9010;
    uint64_t v12_9138;
    uint64_t v12_9764;
    uint64_t v12_98b0;
    uint64_t v12_98cc;
    uint64_t v12_a880;
    uint64_t v12_cf60;
    uint64_t v12_d8ec;
    uint64_t v12_ffc4;
    uint64_t v13_1c68;
    uint64_t v13_1c94;
    uint64_t v13_1cd0;
    uint64_t v13_24dc;
    uint64_t v13_2854;
    uint64_t v13_2870;
    uint64_t v13_3464;
    uint64_t v13_346c;
    uint64_t v13_4484;
    uint64_t v13_8388;
    uint64_t v13_83c0;
    uint64_t v13_8e00;
    uint64_t v13_8e20;
    uint64_t v13_8e34;
    uint64_t v13_8e40;
    uint64_t v13_8e54;
    uint64_t v13_8e6c;
    uint64_t v13_8e8c;
    uint64_t v13_90c4;
    uint64_t v13_90d4;
    uint64_t v13_90e4;
    uint64_t v13_90f0;
    uint64_t v13_9104;
    uint64_t v13_99b8;
    uint64_t v13_cefc;
    uint64_t v13_dd24;
    uint64_t v13_dd9c;
    uint64_t v13_de50;
    uint64_t v13_de74;
    uint64_t v13_f754;
    uint64_t v13_f8bc;
    uint64_t v14_1940;
    uint64_t v14_23e8;
    uint64_t v14_23f8;
    uint64_t v14_2dc;
    uint64_t v14_3590;
    uint64_t v14_57c0;
    uint64_t v14_5bdc;
    uint64_t v14_7d70;
    uint64_t v14_7f00;
    uint64_t v14_8dbc;
    uint64_t v14_8dc4;
    uint64_t v14_8dd0;
    uint64_t v14_8ddc;
    uint64_t v14_8df0;
    uint64_t v14_8e04;
    uint64_t v14_8e18;
    uint64_t v14_8e2c;
    uint64_t v14_8e50;
    uint64_t v14_907c;
    uint64_t v14_9c6c;
    uint64_t v14_9d64;
    uint64_t v14_9d7c;
    uint64_t v14_a2ac;
    uint64_t v14_da7c;
    uint64_t v14_ec84;
    uint64_t v14_ed54;
    uint64_t v15_1cac;
    uint64_t v15_3c;
    uint64_t v15_5138;
    uint64_t v15_5544;
    uint64_t v15_5568;
    uint64_t v15_5584;
    uint64_t v15_59c8;
    uint64_t v15_59e4;
    uint64_t v15_809c;
    uint64_t v15_80ac;
    uint64_t v15_80d4;
    uint64_t v15_86e0;
    uint64_t v15_8700;
    uint64_t v15_8718;
    uint64_t v15_8730;
    uint64_t v15_873c;
    uint64_t v15_8754;
    uint64_t v15_876c;
    uint64_t v15_8784;
    uint64_t v15_879c;
    uint64_t v15_87ac;
    uint64_t v15_87c0;
    uint64_t v15_87d4;
    uint64_t v15_87f0;
    uint64_t v15_8804;
    uint64_t v15_881c;
    uint64_t v15_882c;
    uint64_t v15_8844;
    uint64_t v15_8860;
    uint64_t v15_887c;
    uint64_t v15_889c;
    uint64_t v15_88b8;
    uint64_t v15_88d0;
    uint64_t v15_88e4;
    uint64_t v15_9020;
    uint64_t v15_9034;
    uint64_t v15_9044;
    uint64_t v15_9064;
    uint64_t v15_90ac;
    uint64_t v15_9100;
    uint64_t v15_9120;
    uint64_t v15_9784;
    uint64_t v15_9d58;
    uint64_t v15_da5c;
    uint64_t v15_ed64;
    uint64_t v15_f838;
    uint64_t v16_2a90;
    uint64_t v16_2b0c;
    uint64_t v16_2b8c;
    uint64_t v16_700;
    uint64_t v16_8984;
    uint64_t v16_89a0;
    uint64_t v16_8ff8;
    uint64_t v16_902c;
    uint64_t v16_9048;
    uint64_t v16_9060;
    uint64_t v16_97a4;
    uint64_t v16_f490;
    uint64_t v16_f8a8;
    uint64_t v16_f8c8;
    uint64_t v17_1a34;
    uint64_t v17_1a9c;
    uint64_t v17_1b0c;
    uint64_t v17_1b6c;
    uint64_t v17_2a8c;
    uint64_t v17_35f4;
    uint64_t v17_3728;
    uint64_t v17_7300;
    uint64_t v17_731c;
    uint64_t v17_8614;
    uint64_t v17_8634;
    uint64_t v17_8640;
    uint64_t v17_8654;
    uint64_t v17_8668;
    uint64_t v17_867c;
    uint64_t v17_8694;
    uint64_t v17_86ac;
    uint64_t v17_86c4;
    uint64_t v17_86d0;
    uint64_t v17_8710;
    uint64_t v17_874c;
    uint64_t v17_8d80;
    uint64_t v17_8d8c;
    uint64_t v17_8d9c;
    uint64_t v17_8db0;
    uint64_t v17_8dec;
    uint64_t v17_90a4;
    uint64_t v17_92b0;
    uint64_t v17_983c;
    uint64_t v17_9e68;
    uint64_t v17_9e94;
    uint64_t v17_a9ec;
    uint64_t v17_aae4;
    uint64_t v17_ab1c;
    uint64_t v17_ae64;
    uint64_t v17_ae70;
    uint64_t v17_b41c;
    uint64_t v17_b4f4;
    uint64_t v17_b518;
    uint64_t v17_f2d8;
    uint64_t v17_f3a4;
    uint64_t v17_f434;
    uint64_t v17_f4a0;
    uint64_t v17_f598;
    uint64_t v17_f5e4;
    uint64_t v17_fac8;
    uint64_t v1_2b98;
    uint64_t v1_2bd8;
    uint64_t v1_4334;
    uint64_t v1_72b0;
    uint64_t v1_7c70;
    uint64_t v1_868c;
    uint64_t v1_86a4;
    uint64_t v1_86bc;
    uint64_t v1_8764;
    uint64_t v1_8780;
    uint64_t v1_87b8;
    uint64_t v1_8894;
    uint64_t v1_88b0;
    uint64_t v1_88cc;
    uint64_t v1_88f4;
    uint64_t v1_890c;
    uint64_t v1_8928;
    uint64_t v1_893c;
    uint64_t v1_894c;
    uint64_t v1_895c;
    uint64_t v1_8968;
    uint64_t v1_8978;
    uint64_t v1_8a6c;
    uint64_t v1_8a90;
    uint64_t v1_8aa4;
    uint64_t v1_8abc;
    uint64_t v1_8ac8;
    uint64_t v1_8adc;
    uint64_t v1_8ae8;
    uint64_t v1_8afc;
    uint64_t v1_8b10;
    uint64_t v1_8b20;
    uint64_t v1_8b30;
    uint64_t v1_8b40;
    uint64_t v1_8b50;
    uint64_t v1_8b5c;
    uint64_t v1_8b74;
    uint64_t v1_8b84;
    uint64_t v1_8b98;
    uint64_t v1_8bb0;
    uint64_t v1_8bc4;
    uint64_t v1_8bd4;
    uint64_t v1_8be4;
    uint64_t v1_8bf8;
    uint64_t v1_8c14;
    uint64_t v1_8cd8;
    uint64_t v1_8cf0;
    uint64_t v1_8d0c;
    uint64_t v1_8d1c;
    uint64_t v1_8d28;
    uint64_t v1_8d3c;
    uint64_t v1_8d50;
    uint64_t v1_8d68;
    uint64_t v1_8da8;
    uint64_t v1_8eb8;
    uint64_t v1_8ed0;
    uint64_t v1_8efc;
    uint64_t v1_9824;
    uint64_t v1_9888;
    uint64_t v1_9e2c;
    uint64_t v1_9e64;
    uint64_t v1_a4;
    uint64_t v1_a9c0;
    uint64_t v1_aaa0;
    uint64_t v1_ae9c;
    uint64_t v1_af00;
    uint64_t v1_b43c;
    uint64_t v1_b514;
    uint64_t v1_f240;
    uint64_t v1_f4a8;
    uint64_t v1_f53c;
    uint64_t v1_f544;
    uint64_t v1_f5ac;
    uint64_t v1_f5fc;
    uint64_t v1_fa74;
    uint64_t v1_fabc;
    uint64_t v1_fae8;
    uint64_t v20_414c;
    uint64_t v20_8998;
    uint64_t v20_89bc;
    uint64_t v21_2c4;
    uint64_t v21_8c84;
    uint64_t v21_b204;
    uint64_t v21_fe70;
    uint64_t v22_5e14;
    uint64_t v22_8904;
    uint64_t v22_8924;
    uint64_t v22_89b8;
    uint64_t v22_8a3c;
    uint64_t v22_97d4;
    uint64_t v23_10f4;
    uint64_t v23_1b8c;
    uint64_t v23_8c0c;
    uint64_t v23_9814;
    uint64_t v23_a460;
    uint64_t v24_8b6c;
    uint64_t v24_8b94;
    uint64_t v24_8bac;
    uint64_t v24_8bf4;
    uint64_t v24_97c4;
    uint64_t v24_b04;
    uint64_t v25_3cc;
    uint64_t v25_9804;
    uint64_t v28_97e4;
    uint64_t v2_35e8;
    uint64_t v2_36e4;
    uint64_t v2_3754;
    uint64_t v2_37c8;
    uint64_t v2_50;
    uint64_t v2_97b4;
    uint64_t v2_f5b0;
    uint64_t v30_7660;
    uint64_t v3_2bb0;
    uint64_t v3_8d48;
    uint64_t v3_8d60;
    uint64_t v3_f5b8;
    uint64_t v3_f7cc;
    uint64_t v4_3670;
    uint64_t v4_36c4;
    uint64_t v4_37f0;
    uint64_t v4_8a00;
    uint64_t v4_8a20;
    uint64_t v4_8a44;
    uint64_t v4_8a54;
    uint64_t v4_8a60;
    uint64_t v4_8a80;
    uint64_t v4_8aa0;
    uint64_t v4_8ad4;
    uint64_t v4_8af8;
    uint64_t v5_89d0;
    uint64_t v5_89ec;
    uint64_t v5_8a1c;
    uint64_t v6_19e8;
    uint64_t v6_1a60;
    uint64_t v6_1ab8;
    uint64_t v6_1ad4;
    uint64_t v6_1b2c;
    uint64_t v6_1ba0;
    uint64_t v6_8d04;
    uint64_t v6_8d34;
    uint64_t v7_89d4;
    uint64_t v7_89fc;
    uint64_t v7_97f4;
    uint64_t v7_ae90;
    uint64_t v7_b430;
    uint64_t v8_1064;
    uint64_t v8_10c8;
    uint64_t v8_117c;
    uint64_t v8_12cc;
    uint64_t v8_12fc;
    uint64_t v8_1338;
    uint64_t v8_1364;
    uint64_t v8_13f0;
    uint64_t v8_145c;
    uint64_t v8_1494;
    uint64_t v8_14c;
    uint64_t v8_14f0;
    uint64_t v8_16c0;
    uint64_t v8_17c0;
    uint64_t v8_1814;
    uint64_t v8_1884;
    uint64_t v8_195c;
    uint64_t v8_1a8;
    uint64_t v8_1b0;
    uint64_t v8_1d44;
    uint64_t v8_1d70;
    uint64_t v8_1df8;
    uint64_t v8_1e70;
    uint64_t v8_1ec0;
    uint64_t v8_1efc;
    uint64_t v8_1f20;
    uint64_t v8_1ff0;
    uint64_t v8_2038;
    uint64_t v8_2068;
    uint64_t v8_2094;
    uint64_t v8_20d0;
    uint64_t v8_2114;
    uint64_t v8_2144;
    uint64_t v8_2248;
    uint64_t v8_2294;
    uint64_t v8_231c;
    uint64_t v8_2414;
    uint64_t v8_2548;
    uint64_t v8_2588;
    uint64_t v8_25b4;
    uint64_t v8_2654;
    uint64_t v8_2768;
    uint64_t v8_2794;
    uint64_t v8_27b0;
    uint64_t v8_28c0;
    uint64_t v8_28e4;
    uint64_t v8_2944;
    uint64_t v8_2954;
    uint64_t v8_29dc;
    uint64_t v8_29ec;
    uint64_t v8_2c40;
    uint64_t v8_2c8c;
    uint64_t v8_2c98;
    uint64_t v8_2d20;
    uint64_t v8_2d5c;
    uint64_t v8_2dcc;
    uint64_t v8_2dec;
    uint64_t v8_2e0c;
    uint64_t v8_2e68;
    uint64_t v8_2e98;
    uint64_t v8_2f04;
    uint64_t v8_2f8c;
    uint64_t v8_3058;
    uint64_t v8_30a4;
    uint64_t v8_30cc;
    uint64_t v8_3150;
    uint64_t v8_31a8;
    uint64_t v8_31f4;
    uint64_t v8_325c;
    uint64_t v8_32a0;
    uint64_t v8_32ec;
    uint64_t v8_3318;
    uint64_t v8_3418;
    uint64_t v8_389c;
    uint64_t v8_38f4;
    uint64_t v8_39f8;
    uint64_t v8_3a98;
    uint64_t v8_3b10;
    uint64_t v8_3c1c;
    uint64_t v8_3c4;
    uint64_t v8_3d9c;
    uint64_t v8_3e3c;
    uint64_t v8_3f28;
    uint64_t v8_3f7c;
    uint64_t v8_3fd8;
    uint64_t v8_400c;
    uint64_t v8_4048;
    uint64_t v8_4080;
    uint64_t v8_409c;
    uint64_t v8_417c;
    uint64_t v8_41cc;
    uint64_t v8_424c;
    uint64_t v8_42c;
    uint64_t v8_45c4;
    uint64_t v8_45d4;
    uint64_t v8_462c;
    uint64_t v8_4644;
    uint64_t v8_468;
    uint64_t v8_47a0;
    uint64_t v8_47f0;
    uint64_t v8_4824;
    uint64_t v8_488c;
    uint64_t v8_48c4;
    uint64_t v8_49a0;
    uint64_t v8_4a1c;
    uint64_t v8_4b04;
    uint64_t v8_4b14;
    uint64_t v8_4be4;
    uint64_t v8_4c14;
    uint64_t v8_4c34;
    uint64_t v8_4c80;
    uint64_t v8_4cc4;
    uint64_t v8_4d00;
    uint64_t v8_4d4;
    uint64_t v8_4d60;
    uint64_t v8_4d8c;
    uint64_t v8_4e0c;
    uint64_t v8_4e38;
    uint64_t v8_4edc;
    uint64_t v8_4f00;
    uint64_t v8_4fb0;
    uint64_t v8_4ff8;
    uint64_t v8_5030;
    uint64_t v8_5154;
    uint64_t v8_5190;
    uint64_t v8_5238;
    uint64_t v8_52d0;
    uint64_t v8_52e8;
    uint64_t v8_538c;
    uint64_t v8_5428;
    uint64_t v8_546c;
    uint64_t v8_558;
    uint64_t v8_5600;
    uint64_t v8_5688;
    uint64_t v8_56cc;
    uint64_t v8_56f4;
    uint64_t v8_57c;
    uint64_t v8_57f0;
    uint64_t v8_587c;
    uint64_t v8_58e8;
    uint64_t v8_5a04;
    uint64_t v8_5abc;
    uint64_t v8_5af8;
    uint64_t v8_5cc0;
    uint64_t v8_5d0;
    uint64_t v8_5db0;
    uint64_t v8_5f94;
    uint64_t v8_60e0;
    uint64_t v8_6120;
    uint64_t v8_6144;
    uint64_t v8_6188;
    uint64_t v8_61a0;
    uint64_t v8_626c;
    uint64_t v8_6298;
    uint64_t v8_6338;
    uint64_t v8_6384;
    uint64_t v8_63a4;
    uint64_t v8_63f0;
    uint64_t v8_6404;
    uint64_t v8_6444;
    uint64_t v8_6464;
    uint64_t v8_6488;
    uint64_t v8_6510;
    uint64_t v8_6554;
    uint64_t v8_6574;
    uint64_t v8_65d0;
    uint64_t v8_6640;
    uint64_t v8_669c;
    uint64_t v8_66e4;
    uint64_t v8_674;
    uint64_t v8_6754;
    uint64_t v8_67c;
    uint64_t v8_67c8;
    uint64_t v8_67fc;
    uint64_t v8_68c;
    uint64_t v8_691c;
    uint64_t v8_6ae0;
    uint64_t v8_6b38;
    uint64_t v8_6c80;
    uint64_t v8_6cc4;
    uint64_t v8_6db4;
    uint64_t v8_6db8;
    uint64_t v8_6e20;
    uint64_t v8_6e58;
    uint64_t v8_6ef0;
    uint64_t v8_6efc;
    uint64_t v8_7028;
    uint64_t v8_71c;
    uint64_t v8_71f8;
    uint64_t v8_7218;
    uint64_t v8_7290;
    uint64_t v8_73cc;
    uint64_t v8_7524;
    uint64_t v8_75ac;
    uint64_t v8_75cc;
    uint64_t v8_763c;
    uint64_t v8_76f4;
    uint64_t v8_7760;
    uint64_t v8_7868;
    uint64_t v8_7888;
    uint64_t v8_79f8;
    uint64_t v8_7a18;
    uint64_t v8_7a68;
    uint64_t v8_7ab8;
    uint64_t v8_7b8;
    uint64_t v8_7c00;
    uint64_t v8_7c68;
    uint64_t v8_7ca4;
    uint64_t v8_7d90;
    uint64_t v8_817c;
    uint64_t v8_8394;
    uint64_t v8_842c;
    uint64_t v8_84d0;
    uint64_t v8_84e8;
    uint64_t v8_8500;
    uint64_t v8_857c;
    uint64_t v8_9158;
    uint64_t v8_9190;
    uint64_t v8_91c;
    uint64_t v8_91d0;
    uint64_t v8_91e8;
    uint64_t v8_9220;
    uint64_t v8_9244;
    uint64_t v8_9460;
    uint64_t v8_9470;
    uint64_t v8_9480;
    uint64_t v8_9490;
    uint64_t v8_94a0;
    uint64_t v8_94b0;
    uint64_t v8_94c0;
    uint64_t v8_94d0;
    uint64_t v8_94e0;
    uint64_t v8_94f0;
    uint64_t v8_9500;
    uint64_t v8_9510;
    uint64_t v8_9520;
    uint64_t v8_9530;
    uint64_t v8_9540;
    uint64_t v8_9550;
    uint64_t v8_9560;
    uint64_t v8_9570;
    uint64_t v8_9580;
    uint64_t v8_9590;
    uint64_t v8_95a0;
    uint64_t v8_95b0;
    uint64_t v8_95c0;
    uint64_t v8_95d0;
    uint64_t v8_9614;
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
    uint64_t v8_9728;
    uint64_t v8_9740;
    uint64_t v8_991c;
    uint64_t v8_9930;
    uint64_t v8_9978;
    uint64_t v8_99c8;
    uint64_t v8_99d4;
    uint64_t v8_9a0;
    uint64_t v8_9b18;
    uint64_t v8_9b84;
    uint64_t v8_9bc4;
    uint64_t v8_9fc;
    uint64_t v8_a040;
    uint64_t v8_a0a4;
    uint64_t v8_a134;
    uint64_t v8_a16c;
    uint64_t v8_a1b0;
    uint64_t v8_a340;
    uint64_t v8_a3b0;
    uint64_t v8_a3d0;
    uint64_t v8_a4c4;
    uint64_t v8_a524;
    uint64_t v8_a534;
    uint64_t v8_a54c;
    uint64_t v8_a67c;
    uint64_t v8_a68c;
    uint64_t v8_a6e0;
    uint64_t v8_a704;
    uint64_t v8_a724;
    uint64_t v8_a74c;
    uint64_t v8_a7c0;
    uint64_t v8_a988;
    uint64_t v8_ab94;
    uint64_t v8_abe4;
    uint64_t v8_abf8;
    uint64_t v8_ace8;
    uint64_t v8_adc0;
    uint64_t v8_aef4;
    uint64_t v8_af58;
    uint64_t v8_afb4;
    uint64_t v8_afe0;
    uint64_t v8_b0c4;
    uint64_t v8_b2c0;
    uint64_t v8_b34;
    uint64_t v8_b388;
    uint64_t v8_b38c;
    uint64_t v8_b3c0;
    uint64_t v8_bc;
    uint64_t v8_bfc;
    uint64_t v8_c68;
    uint64_t v8_cb54;
    uint64_t v8_cffc;
    uint64_t v8_d034;
    uint64_t v8_d08c;
    uint64_t v8_d1c8;
    uint64_t v8_d1ec;
    uint64_t v8_d244;
    uint64_t v8_d2a8;
    uint64_t v8_d374;
    uint64_t v8_d514;
    uint64_t v8_d5b8;
    uint64_t v8_d70;
    uint64_t v8_d8cc;
    uint64_t v8_d974;
    uint64_t v8_da20;
    uint64_t v8_da34;
    uint64_t v8_da4c;
    uint64_t v8_da6c;
    uint64_t v8_dc2c;
    uint64_t v8_dc40;
    uint64_t v8_dccc;
    uint64_t v8_dfe4;
    uint64_t v8_e028;
    uint64_t v8_e058;
    uint64_t v8_e080;
    uint64_t v8_e1c4;
    uint64_t v8_e24c;
    uint64_t v8_e2e8;
    uint64_t v8_e450;
    uint64_t v8_e510;
    uint64_t v8_e534;
    uint64_t v8_e56c;
    uint64_t v8_e5ac;
    uint64_t v8_e5cc;
    uint64_t v8_e6dc;
    uint64_t v8_e7c4;
    uint64_t v8_e844;
    uint64_t v8_e88c;
    uint64_t v8_e8c;
    uint64_t v8_e9a4;
    uint64_t v8_e9e8;
    uint64_t v8_ea44;
    uint64_t v8_eca0;
    uint64_t v8_ecc;
    uint64_t v8_ed8c;
    uint64_t v8_ee40;
    uint64_t v8_ee60;
    uint64_t v8_eed4;
    uint64_t v8_ef2c;
    uint64_t v8_efa0;
    uint64_t v8_f050;
    uint64_t v8_f158;
    uint64_t v8_f48;
    uint64_t v8_f5e0;
    uint64_t v8_f6e8;
    uint64_t v8_f94c;
    uint64_t v8_f98;
    uint64_t v8_f9a0;
    uint64_t v8_f9d8;
    uint64_t v8_f9e0;
    uint64_t v8_fc08;
    uint64_t v8_fc30;
    uint64_t v8_fcac;
    uint64_t v8_fcd0;
    uint64_t v8_fd34;
    uint64_t v8_fd38;
    uint64_t v8_fd68;
    uint64_t v8_fdac;
    uint64_t v8_fdc8;
    uint64_t v8_fe34;
    uint64_t v8_fe54;
    uint64_t v8_fe78;
    uint64_t v8_fec4;
    uint64_t v8_ff4c;
    uint64_t v9_144;
    uint64_t v9_1d8;
    uint64_t v9_1e64;
    uint64_t v9_1fe4;
    uint64_t v9_20cc;
    uint64_t v9_2288;
    uint64_t v9_2364;
    uint64_t v9_2cc0;
    uint64_t v9_2d10;
    uint64_t v9_30a0;
    uint64_t v9_3258;
    uint64_t v9_38e8;
    uint64_t v9_46d4;
    uint64_t v9_470;
    uint64_t v9_4f7c;
    uint64_t v9_4f8;
    uint64_t v9_4f90;
    uint64_t v9_4fec;
    uint64_t v9_518c;
    uint64_t v9_51d8;
    uint64_t v9_52a4;
    uint64_t v9_53e4;
    uint64_t v9_5d40;
    uint64_t v9_5f4;
    uint64_t v9_62c4;
    uint64_t v9_64f4;
    uint64_t v9_694;
    uint64_t v9_6ca8;
    uint64_t v9_6fa8;
    uint64_t v9_78f8;
    uint64_t v9_793c;
    uint64_t v9_7a5c;
    uint64_t v9_7cf8;
    uint64_t v9_7e2c;
    uint64_t v9_8114;
    uint64_t v9_8228;
    uint64_t v9_910;
    uint64_t v9_91c4;
    uint64_t v9_91dc;
    uint64_t v9_935c;
    uint64_t v9_9ab0;
    uint64_t v9_9ae0;
    uint64_t v9_9cfc;
    uint64_t v9_9fc4;
    uint64_t v9_a03c;
    uint64_t v9_a6d4;
    uint64_t v9_a93c;
    uint64_t v9_ac54;
    uint64_t v9_ac8c;
    uint64_t v9_ad48;
    uint64_t v9_b0b8;
    uint64_t v9_b198;
    uint64_t v9_c4;
    uint64_t v9_ce74;
    uint64_t v9_d250;
    uint64_t v9_daa4;
    uint64_t v9_e0fc;
    uint64_t v9_e188;
    uint64_t v9_e3e4;
    uint64_t v9_e50c;
    uint64_t v9_e570;
    uint64_t v9_e778;
    uint64_t v9_e7fc;
    uint64_t v9_e834;
    uint64_t v9_e868;
    uint64_t v9_e888;
    uint64_t v9_e964;
    uint64_t v9_e9c0;
    uint64_t v9_ea20;
    uint64_t v9_ea50;
    uint64_t v9_eb24;
    uint64_t v9_eb8c;
    uint64_t v9_ebf0;
    uint64_t v9_ec28;
    uint64_t v9_ed98;
    uint64_t v9_f068;
    uint64_t v9_f6f0;
    uint64_t v9_f944;
    uint64_t v9_fbfc;
    uint64_t v9_fc80;
    uint64_t v9_fde0;
    uint64_t v9_ff64;
L_1014ca178:;
    *(uint64_t *)(frame + 0xd8) = a1;  /* 0x1014ca1a8 */
    *(uint64_t *)(frame + 0x740) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1014ca1b8 */
    *(uint64_t *)(frame + 0x3738) = 0x101ffd300;  /* 0x1014ca1c8 */
    *(uint64_t *)(frame + 0x734) = ((0x7d7fcfef | ~ 0x476b83e7) + 0x5346a6e4 ^ 0xccd609f7 > 0xeca622fe ? 1 : 0);  /* 0x1014ca21c */
    *(uint64_t *)(frame + 0x3728) = 0x101ffd310;  /* 0x1014ca228 */
    *(uint64_t *)(frame + 0x3718) = 0x101ffd320;  /* 0x1014ca234 */
    *(uint64_t *)(frame + 0x3708) = 0x101fdd770;  /* 0x1014ca240 */
    *(uint64_t *)(frame + 0x704) = 0xbad;  /* 0x1014ca248 */
    *(uint64_t *)(frame + 0x36f8) = 0x101ffd330;  /* 0x1014ca254 */
    *(uint64_t *)(frame + 0x36e8) = 0x101ffd340;  /* 0x1014ca260 */
    *(uint64_t *)(frame + 0x36d8) = 0x101ffd350;  /* 0x1014ca26c */
    *(uint64_t *)(frame + 0x36c8) = 0x101ffd360;  /* 0x1014ca278 */
    *(uint64_t *)(frame + 0x36b8) = 0x101ffd370;  /* 0x1014ca284 */
    *(uint64_t *)(frame + 0x36a8) = 0x101fdd770;  /* 0x1014ca288 */
    *(uint64_t *)(frame + 0x36a4) = 0xbb3;  /* 0x1014ca290 */
    *(uint64_t *)(frame + 0x3698) = 0x101ffd380;  /* 0x1014ca29c */
    *(uint64_t *)(frame + 0x3688) = 0x101ffd390;  /* 0x1014ca2a8 */
    *(uint64_t *)(frame + 0x3678) = 0x101ffd3a0;  /* 0x1014ca2b4 */
    *(uint64_t *)(frame + 0x3668) = 0x101ffd3b0;  /* 0x1014ca2c0 */
    *(uint64_t *)(frame + 0x3658) = 0x101ffd3c0;  /* 0x1014ca2cc */
    *(uint64_t *)(frame + 0x3648) = 0x101ffd3d0;  /* 0x1014ca2d8 */
    *(uint64_t *)(frame + 0x3638) = 0x101ffd3e0;  /* 0x1014ca2e4 */
    *(uint64_t *)(frame + 0x3628) = 0x101ffd3f0;  /* 0x1014ca2f0 */
    *(uint64_t *)(frame + 0x3618) = 0x101ffd400;  /* 0x1014ca2fc */
    *(uint64_t *)(frame + 0x3608) = 0x101ffd410;  /* 0x1014ca308 */
    *(uint64_t *)(frame + 0x35f8) = 0x101ffd420;  /* 0x1014ca314 */
    *(uint64_t *)(frame + 0x35e8) = 0x101ffd430;  /* 0x1014ca320 */
    *(uint64_t *)(frame + 0x35d8) = 0x101ffd440;  /* 0x1014ca32c */
    *(uint64_t *)(frame + 0x35c8) = 0x101ffd450;  /* 0x1014ca338 */
    *(uint64_t *)(frame + 0x35b8) = 0x101ffd460;  /* 0x1014ca344 */
    *(uint64_t *)(frame + 0x35a8) = 0x101ffd470;  /* 0x1014ca350 */
    *(uint64_t *)(frame + 0x3598) = 0x101ffd480;  /* 0x1014ca35c */
    *(uint64_t *)(frame + 0x3588) = 0x101ffd490;  /* 0x1014ca368 */
    *(uint64_t *)(frame + 0x3578) = 0x101ffd4a0;  /* 0x1014ca374 */
    *(uint64_t *)(frame + 0x3568) = 0x101ffd4b0;  /* 0x1014ca380 */
    *(uint64_t *)(frame + 0x3558) = 0x101ffd4c0;  /* 0x1014ca38c */
    *(uint64_t *)(frame + 0x3548) = 0x101ffd4d0;  /* 0x1014ca398 */
    *(uint64_t *)(frame + 0x3538) = 0x101ffd4e0;  /* 0x1014ca3a4 */
    *(uint64_t *)(frame + 0x3528) = 0x101ffd4f0;  /* 0x1014ca3b0 */
    *(uint64_t *)(frame + 0x3518) = 0x101ffd500;  /* 0x1014ca3bc */
    *(uint64_t *)(frame + 0x3508) = 0x101ffd510;  /* 0x1014ca3c8 */
    *(uint64_t *)(frame + 0x34f8) = 0x101ffd520;  /* 0x1014ca3d4 */
    *(uint64_t *)(frame + 0x34e8) = 0x101ffd530;  /* 0x1014ca3e0 */
    *(uint64_t *)(frame + 0x34d8) = 0x101ffd540;  /* 0x1014ca3ec */
    *(uint64_t *)(frame + 0x34c8) = 0x101ffd550;  /* 0x1014ca3f8 */
    *(uint64_t *)(frame + 0x34b8) = 0x101ffd560;  /* 0x1014ca404 */
    *(uint64_t *)(frame + 0x34a8) = 0x101ffd570;  /* 0x1014ca410 */
    *(uint64_t *)(frame + 0x3498) = 0x101ffd580;  /* 0x1014ca41c */
    *(uint64_t *)(frame + 0x3488) = 0x101ffd590;  /* 0x1014ca428 */
    *(uint64_t *)(frame + 0x3478) = 0x101ffd5a0;  /* 0x1014ca434 */
    *(uint64_t *)(frame + 0x3468) = 0x101ffd5b0;  /* 0x1014ca440 */
    *(uint64_t *)(frame + 0x3458) = 0x101ffd5c0;  /* 0x1014ca44c */
    *(uint64_t *)(frame + 0x3448) = 0x101ffd5d0;  /* 0x1014ca458 */
    *(uint64_t *)(frame + 0x3438) = 0x101ffd5e0;  /* 0x1014ca464 */
    *(uint64_t *)(frame + 0x3428) = 0x101ffd5f0;  /* 0x1014ca470 */
    *(uint64_t *)(frame + 0x3418) = 0x101ffd600;  /* 0x1014ca47c */
    *(uint64_t *)(frame + 0x3408) = 0x101ffd610;  /* 0x1014ca488 */
    *(uint64_t *)(frame + 0x33f8) = 0x101ffd620;  /* 0x1014ca494 */
    *(uint64_t *)(frame + 0x33e8) = 0x101ffd630;  /* 0x1014ca4a0 */
    *(uint64_t *)(frame + 0x33d8) = 0x101ffd640;  /* 0x1014ca4ac */
    *(uint64_t *)(frame + 0x33c8) = 0x101ffd650;  /* 0x1014ca4b8 */
    *(uint64_t *)(frame + 0x33b8) = 0x101ffd660;  /* 0x1014ca4c4 */
    *(uint64_t *)(frame + 0x33a8) = 0x101ffd670;  /* 0x1014ca4d0 */
    *(uint64_t *)(frame + 0x3398) = 0x101ffd680;  /* 0x1014ca4dc */
    *(uint64_t *)(frame + 0x3388) = 0x101ffd690;  /* 0x1014ca4e8 */
    *(uint64_t *)(frame + 0x3378) = 0x101ffd6a0;  /* 0x1014ca4f4 */
    *(uint64_t *)(frame + 0x3368) = 0x101ffd6b0;  /* 0x1014ca500 */
    *(uint64_t *)(frame + 0x3358) = 0x101ffd6c0;  /* 0x1014ca50c */
    *(uint64_t *)(frame + 0x3348) = 0x101ffd6d0;  /* 0x1014ca518 */
    *(uint64_t *)(frame + 0x3338) = 0x101ffd6e0;  /* 0x1014ca524 */
    *(uint64_t *)(frame + 0x3328) = 0x101ffd6f0;  /* 0x1014ca530 */
    *(uint64_t *)(frame + 0x3318) = 0x101ffd700;  /* 0x1014ca53c */
    *(uint64_t *)(frame + 0x3308) = 0x101ffd710;  /* 0x1014ca548 */
    *(uint64_t *)(frame + 0x32f8) = 0x101ffd720;  /* 0x1014ca554 */
    *(uint64_t *)(frame + 0x32e8) = 0x101ffd730;  /* 0x1014ca560 */
    *(uint64_t *)(frame + 0x32d8) = 0x101ffd740;  /* 0x1014ca56c */
    *(uint64_t *)(frame + 0x32c8) = 0x101ffd750;  /* 0x1014ca578 */
    *(uint64_t *)(frame + 0x32b8) = 0x101ffd760;  /* 0x1014ca584 */
    *(uint64_t *)(frame + 0x32a8) = 0x101ffd770;  /* 0x1014ca590 */
    *(uint64_t *)(frame + 0x3298) = 0x101ffd780;  /* 0x1014ca59c */
    *(uint64_t *)(frame + 0x3288) = 0x101ffd790;  /* 0x1014ca5a8 */
    *(uint64_t *)(frame + 0x3278) = 0x101ffd7a0;  /* 0x1014ca5b4 */
    *(uint64_t *)(frame + 0x3268) = 0x101ffd7b0;  /* 0x1014ca5c0 */
    *(uint64_t *)(frame + 0x3258) = 0x101ffd7c0;  /* 0x1014ca5cc */
    *(uint64_t *)(frame + 0x3248) = 0x101ffd7d0;  /* 0x1014ca5d8 */
    *(uint64_t *)(frame + 0x3238) = 0x101ffd7e0;  /* 0x1014ca5e4 */
    *(uint64_t *)(frame + 0x3228) = 0x101fdd770;  /* 0x1014ca5ec */
    *(uint64_t *)(frame + 0x3224) = 0xbfb;  /* 0x1014ca5f4 */
    *(uint64_t *)(frame + 0x3218) = 0x101ffd7f0;  /* 0x1014ca608 */
    *(uint64_t *)(frame + 0x3208) = 0x101ffd800;  /* 0x1014ca60c */
    *(uint64_t *)(frame + 0x31f8) = 0x101ffd810;  /* 0x1014ca620 */
    *(uint64_t *)(frame + 0x31e8) = 0x101ffd820;  /* 0x1014ca624 */
    *(uint64_t *)(frame + 0x31d8) = 0x101ffd830;  /* 0x1014ca630 */
    *(uint64_t *)(frame + 0x31c8) = 0x101fdd770;  /* 0x1014ca634 */
    *(uint64_t *)(frame + 0x31c4) = 0xc02;  /* 0x1014ca63c */
    *(uint64_t *)(frame + 0x31b8) = 0x101ffd840;  /* 0x1014ca650 */
    *(uint64_t *)(frame + 0x31a8) = 0x101ffd850;  /* 0x1014ca654 */
    *(uint64_t *)(frame + 0x3198) = 0x101ffd860;  /* 0x1014ca668 */
    *(uint64_t *)(frame + 0x3188) = 0x101ffd870;  /* 0x1014ca66c */
    *(uint64_t *)(frame + 0x3178) = 0x101ffd880;  /* 0x1014ca680 */
    *(uint64_t *)(frame + 0x3168) = 0x101ffd890;  /* 0x1014ca684 */
    *(uint64_t *)(frame + 0x3158) = 0x101ffd8a0;  /* 0x1014ca698 */
    *(uint64_t *)(frame + 0x3148) = 0x101ffd8b0;  /* 0x1014ca69c */
    *(uint64_t *)(frame + 0x3138) = 0x101ffd8c0;  /* 0x1014ca6b0 */
    *(uint64_t *)(frame + 0x3128) = 0x101ffd8d0;  /* 0x1014ca6b4 */
    *(uint64_t *)(frame + 0x3118) = 0x101ffd8e0;  /* 0x1014ca6c0 */
    *(uint64_t *)(frame + 0x3108) = 0x101fdd770;  /* 0x1014ca6c4 */
    *(uint64_t *)(frame + 0x3104) = 0xc11;  /* 0x1014ca6cc */
    *(uint64_t *)(frame + 0x30f8) = 0x101ffd8f0;  /* 0x1014ca6e0 */
    *(uint64_t *)(frame + 0x30e8) = 0x101ffd900;  /* 0x1014ca6e4 */
    *(uint64_t *)(frame + 0x30d8) = 0x101ffd910;  /* 0x1014ca6f8 */
    *(uint64_t *)(frame + 0x30c8) = 0x101ffd920;  /* 0x1014ca6fc */
    *(uint64_t *)(frame + 0x30b8) = 0x101ffd930;  /* 0x1014ca710 */
    *(uint64_t *)(frame + 0x30a8) = 0x101ffd940;  /* 0x1014ca714 */
    *(uint64_t *)(frame + 0x3098) = 0x101ffd950;  /* 0x1014ca728 */
    *(uint64_t *)(frame + 0x3088) = 0x101ffd960;  /* 0x1014ca72c */
    *(uint64_t *)(frame + 0x3078) = 0x101ffd970;  /* 0x1014ca740 */
    *(uint64_t *)(frame + 0x3068) = 0x101ffd980;  /* 0x1014ca744 */
    *(uint64_t *)(frame + 0x3058) = 0x101fdd770;  /* 0x1014ca748 */
    *(uint64_t *)(frame + 0x3054) = 0xc02;  /* 0x1014ca74c */
    *(uint64_t *)(frame + 0x3048) = 0x101fdd770;  /* 0x1014ca750 */
    *(uint64_t *)(frame + 0x3044) = 0xc01;  /* 0x1014ca758 */
    *(uint64_t *)(frame + 0x3038) = 0x101fdd770;  /* 0x1014ca75c */
    *(uint64_t *)(frame + 0x3034) = 0xc21;  /* 0x1014ca764 */
    *(uint64_t *)(frame + 0x3028) = 0x101fdd770;  /* 0x1014ca768 */
    *(uint64_t *)(frame + 0x3024) = 0xc21;  /* 0x1014ca76c */
    *(uint64_t *)(frame + 0x3018) = 0x101ffd990;  /* 0x1014ca778 */
    *(uint64_t *)(frame + 0x3008) = 0x101ffd9a0;  /* 0x1014ca784 */
    *(uint64_t *)(frame + 0x2ff8) = 0x101ffd9b0;  /* 0x1014ca790 */
    *(uint64_t *)(frame + 0x2fe8) = 0x101ffd9c0;  /* 0x1014ca79c */
    *(uint64_t *)(frame + 0x2fd8) = 0x101ffd9d0;  /* 0x1014ca7a8 */
    *(uint64_t *)(frame + 0x2fc8) = 0x101ffd9e0;  /* 0x1014ca7b4 */
    *(uint64_t *)(frame + 0x2fb8) = 0x101ffd9f0;  /* 0x1014ca7c0 */
    *(uint64_t *)(frame + 0x2fa8) = 0x101fdd770;  /* 0x1014ca7c4 */
    *(uint64_t *)(frame + 0x2fa4) = 0xc2a;  /* 0x1014ca7cc */
    *(uint64_t *)(frame + 0x2f98) = 0x101ffda00;  /* 0x1014ca7d8 */
    *(uint64_t *)(frame + 0x2f88) = 0x101ffda10;  /* 0x1014ca7e4 */
    *(uint64_t *)(frame + 0x2f78) = 0x101ffda20;  /* 0x1014ca7f0 */
    *(uint64_t *)(frame + 0x2f68) = 0x101ffda30;  /* 0x1014ca7fc */
    *(uint64_t *)(frame + 0x2f58) = 0x101ffda40;  /* 0x1014ca808 */
    *(uint64_t *)(frame + 0x2f48) = 0x101fdd770;  /* 0x1014ca80c */
    *(uint64_t *)(frame + 0x2f44) = 0xc30;  /* 0x1014ca814 */
    *(uint64_t *)(frame + 0x2f38) = 0x101ffda50;  /* 0x1014ca820 */
    *(uint64_t *)(frame + 0x2f28) = 0x101ffda60;  /* 0x1014ca82c */
    *(uint64_t *)(frame + 0x2f18) = 0x101fdd770;  /* 0x1014ca830 */
    *(uint64_t *)(frame + 0x2f14) = 0xc33;  /* 0x1014ca838 */
    *(uint64_t *)(frame + 0x2f08) = 0x101ffda70;  /* 0x1014ca844 */
    *(uint64_t *)(frame + 0x2ef8) = 0x101ffda80;  /* 0x1014ca850 */
    *(uint64_t *)(frame + 0x2ee8) = 0x101ffda90;  /* 0x1014ca85c */
    *(uint64_t *)(frame + 0x2ed8) = 0x101ffdaa0;  /* 0x1014ca868 */
    *(uint64_t *)(frame + 0x2ec8) = 0x101ffdab0;  /* 0x1014ca874 */
    *(uint64_t *)(frame + 0x2eb8) = 0x101ffdac0;  /* 0x1014ca880 */
    *(uint64_t *)(frame + 0x2ea8) = 0x101fdd770;  /* 0x1014ca884 */
    *(uint64_t *)(frame + 0x2ea4) = 0xc2a;  /* 0x1014ca890 */
    *(uint64_t *)(frame + 0x2e98) = 0x101ffdad0;  /* 0x1014ca894 */
    *(uint64_t *)(frame + 0x2e88) = 0x101ffdae0;  /* 0x1014ca8a8 */
    *(uint64_t *)(frame + 0x2e78) = 0x101ffdaf0;  /* 0x1014ca8ac */
    *(uint64_t *)(frame + 0x2e68) = 0x101ffdb00;  /* 0x1014ca8c0 */
    *(uint64_t *)(frame + 0x2e58) = 0x101ffdb10;  /* 0x1014ca8c4 */
    *(uint64_t *)(frame + 0x2e48) = 0x101ffdb20;  /* 0x1014ca8d8 */
    *(uint64_t *)(frame + 0x2e38) = 0x101ffdb30;  /* 0x1014ca8dc */
    *(uint64_t *)(frame + 0x2e28) = 0x101ffdb40;  /* 0x1014ca8e8 */
    *(uint64_t *)(frame + 0x2e18) = 0x101fdd770;  /* 0x1014ca8ec */
    *(uint64_t *)(frame + 0x2e14) = 0xc45;  /* 0x1014ca8f4 */
    *(uint64_t *)(frame + 0x2e08) = 0x101ffdb50;  /* 0x1014ca908 */
    *(uint64_t *)(frame + 0x2df8) = 0x101ffdb60;  /* 0x1014ca90c */
    *(uint64_t *)(frame + 0x2de8) = 0x101ffdb70;  /* 0x1014ca920 */
    *(uint64_t *)(frame + 0x2dd8) = 0x101ffdb80;  /* 0x1014ca924 */
    *(uint64_t *)(frame + 0x2dc8) = 0x101ffdb90;  /* 0x1014ca930 */
    *(uint64_t *)(frame + 0x2db8) = 0x101fdd770;  /* 0x1014ca934 */
    *(uint64_t *)(frame + 0x2db4) = 0xc4c;  /* 0x1014ca93c */
    *(uint64_t *)(frame + 0x2da8) = 0x101ffdba0;  /* 0x1014ca950 */
    *(uint64_t *)(frame + 0x2d98) = 0x101ffdbb0;  /* 0x1014ca954 */
    *(uint64_t *)(frame + 0x2d88) = 0x101ffdbc0;  /* 0x1014ca968 */
    *(uint64_t *)(frame + 0x2d78) = 0x101ffdbd0;  /* 0x1014ca96c */
    *(uint64_t *)(frame + 0x2d68) = 0x101ffdbe0;  /* 0x1014ca980 */
    *(uint64_t *)(frame + 0x2d58) = 0x101ffdbf0;  /* 0x1014ca984 */
    *(uint64_t *)(frame + 0x2d48) = 0x101ffdc00;  /* 0x1014ca998 */
    *(uint64_t *)(frame + 0x2d38) = 0x101ffdc10;  /* 0x1014ca99c */
    *(uint64_t *)(frame + 0x2d28) = 0x101ffdc20;  /* 0x1014ca9a8 */
    *(uint64_t *)(frame + 0x2d18) = 0x101fdd770;  /* 0x1014ca9ac */
    *(uint64_t *)(frame + 0x2d14) = 0xc59;  /* 0x1014ca9b4 */
    *(uint64_t *)(frame + 0x2d08) = 0x101ffdc30;  /* 0x1014ca9c8 */
    *(uint64_t *)(frame + 0x2cf8) = 0x101ffdc40;  /* 0x1014ca9cc */
    *(uint64_t *)(frame + 0x2ce8) = 0x101ffdc50;  /* 0x1014ca9e0 */
    *(uint64_t *)(frame + 0x2cd8) = 0x101ffdc60;  /* 0x1014ca9e4 */
    *(uint64_t *)(frame + 0x2cc8) = 0x101ffdc70;  /* 0x1014ca9f8 */
    *(uint64_t *)(frame + 0x2cb8) = 0x101ffdc80;  /* 0x1014ca9fc */
    *(uint64_t *)(frame + 0x2ca8) = 0x101fdd770;  /* 0x1014caa00 */
    *(uint64_t *)(frame + 0x2ca4) = 0xc4c;  /* 0x1014caa04 */
    *(uint64_t *)(frame + 0x2c98) = 0x101fdd770;  /* 0x1014caa08 */
    *(uint64_t *)(frame + 0x2c94) = 0xc4b;  /* 0x1014caa10 */
    *(uint64_t *)(frame + 0x2c88) = 0x101fdd770;  /* 0x1014caa14 */
    *(uint64_t *)(frame + 0x2c84) = 0xc65;  /* 0x1014caa1c */
    *(uint64_t *)(frame + 0x2c78) = 0x101fdd770;  /* 0x1014caa20 */
    *(uint64_t *)(frame + 0x2c74) = 0xc65;  /* 0x1014caa24 */
    *(uint64_t *)(frame + 0x2c68) = 0x101ffdc90;  /* 0x1014caa30 */
    *(uint64_t *)(frame + 0x2c58) = 0x101ffdca0;  /* 0x1014caa3c */
    *(uint64_t *)(frame + 0x2c48) = 0x101ffdcb0;  /* 0x1014caa48 */
    *(uint64_t *)(frame + 0x2c38) = 0x101fdd770;  /* 0x1014caa4c */
    *(uint64_t *)(frame + 0x2c34) = 0xc6a;  /* 0x1014caa54 */
    *(uint64_t *)(frame + 0x2c28) = 0x101ffdcc0;  /* 0x1014caa60 */
    *(uint64_t *)(frame + 0x2c18) = 0x101ffdcd0;  /* 0x1014caa6c */
    *(uint64_t *)(frame + 0x2c08) = 0x101ffdce0;  /* 0x1014caa78 */
    *(uint64_t *)(frame + 0x2bf8) = 0x101fdd770;  /* 0x1014caa7c */
    *(uint64_t *)(frame + 0x2bf4) = 0xc6e;  /* 0x1014caa84 */
    *(uint64_t *)(frame + 0x2be8) = 0x101ffdcf0;  /* 0x1014caa90 */
    *(uint64_t *)(frame + 0x2bd8) = 0x101ffdd00;  /* 0x1014caa9c */
    *(uint64_t *)(frame + 0x2bc8) = 0x101fdd770;  /* 0x1014caaa0 */
    *(uint64_t *)(frame + 0x2bc4) = 0xc71;  /* 0x1014caaa8 */
    *(uint64_t *)(frame + 0x2bb8) = 0x101ffdd10;  /* 0x1014caab4 */
    *(uint64_t *)(frame + 0x2ba8) = 0x101ffdd20;  /* 0x1014caac0 */
    *(uint64_t *)(frame + 0x2b98) = 0x101ffdd30;  /* 0x1014caacc */
    *(uint64_t *)(frame + 0x2b88) = 0x101ffdd40;  /* 0x1014caad8 */
    *(uint64_t *)(frame + 0x2b78) = 0x101ffdd50;  /* 0x1014caae4 */
    *(uint64_t *)(frame + 0x2b68) = 0x101ffdd60;  /* 0x1014caaf0 */
    *(uint64_t *)(frame + 0x2b58) = 0x101ffdd70;  /* 0x1014caafc */
    *(uint64_t *)(frame + 0x2b48) = 0x101ffdd80;  /* 0x1014cab08 */
    *(uint64_t *)(frame + 0x2b38) = 0x101fdd770;  /* 0x1014cab0c */
    *(uint64_t *)(frame + 0x2b34) = 0xc6a;  /* 0x1014cab18 */
    *(uint64_t *)(frame + 0x2b28) = 0x101ffdd90;  /* 0x1014cab1c */
    *(uint64_t *)(frame + 0x2b18) = 0x101ffdda0;  /* 0x1014cab30 */
    *(uint64_t *)(frame + 0x2b08) = 0x101ffddb0;  /* 0x1014cab34 */
    *(uint64_t *)(frame + 0x2af8) = 0x101ffddc0;  /* 0x1014cab48 */
    *(uint64_t *)(frame + 0x2ae8) = 0x101ffddd0;  /* 0x1014cab4c */
    *(uint64_t *)(frame + 0x2ad8) = 0x101ffdde0;  /* 0x1014cab60 */
    *(uint64_t *)(frame + 0x2ac8) = 0x101ffddf0;  /* 0x1014cab64 */
    *(uint64_t *)(frame + 0x2ab8) = 0x101ffde00;  /* 0x1014cab78 */
    *(uint64_t *)(frame + 0x2aa8) = 0x101ffde10;  /* 0x1014cab7c */
    *(uint64_t *)(frame + 0x2a98) = 0x101ffde20;  /* 0x1014cab90 */
    *(uint64_t *)(frame + 0x2a88) = 0x101ffde30;  /* 0x1014cab94 */
    *(uint64_t *)(frame + 0x2a78) = 0x101ffde40;  /* 0x1014caba8 */
    *(uint64_t *)(frame + 0x2a68) = 0x101ffde50;  /* 0x1014cabac */
    *(uint64_t *)(frame + 0x2a58) = 0x101ffde60;  /* 0x1014cabc0 */
    *(uint64_t *)(frame + 0x2a48) = 0x101ffde70;  /* 0x1014cabc4 */
    *(uint64_t *)(frame + 0x2a38) = 0x101ffde80;  /* 0x1014cabd8 */
    *(uint64_t *)(frame + 0x2a28) = 0x101ffde90;  /* 0x1014cabdc */
    *(uint64_t *)(frame + 0x2a18) = 0x101ffdea0;  /* 0x1014cabf0 */
    *(uint64_t *)(frame + 0x2a08) = 0x101ffdeb0;  /* 0x1014cabf4 */
    *(uint64_t *)(frame + 0x29f8) = 0x101ffdec0;  /* 0x1014cac08 */
    *(uint64_t *)(frame + 0x29e8) = 0x101ffded0;  /* 0x1014cac0c */
    *(uint64_t *)(frame + 0x29d8) = 0x101ffdee0;  /* 0x1014cac18 */
    *(uint64_t *)(frame + 0x29c8) = 0x101fdd770;  /* 0x1014cac1c */
    *(uint64_t *)(frame + 0x29c4) = 0xc92;  /* 0x1014cac24 */
    *(uint64_t *)(frame + 0x29b8) = 0x101ffdef0;  /* 0x1014cac38 */
    *(uint64_t *)(frame + 0x29a8) = 0x101ffdf00;  /* 0x1014cac3c */
    *(uint64_t *)(frame + 0x2998) = 0x101ffdf10;  /* 0x1014cac50 */
    *(uint64_t *)(frame + 0x2988) = 0x101ffdf20;  /* 0x1014cac54 */
    *(uint64_t *)(frame + 0x2978) = 0x101ffdf30;  /* 0x1014cac60 */
    *(uint64_t *)(frame + 0x2968) = 0x101fdd770;  /* 0x1014cac64 */
    *(uint64_t *)(frame + 0x2964) = 0xc99;  /* 0x1014cac6c */
    *(uint64_t *)(frame + 0x2958) = 0x101ffdf40;  /* 0x1014cac80 */
    *(uint64_t *)(frame + 0x2948) = 0x101ffdf50;  /* 0x1014cac84 */
    *(uint64_t *)(frame + 0x2938) = 0x101ffdf60;  /* 0x1014cac98 */
    *(uint64_t *)(frame + 0x2928) = 0x101ffdf70;  /* 0x1014cac9c */
    *(uint64_t *)(frame + 0x2918) = 0x101ffdf80;  /* 0x1014caca8 */
    *(uint64_t *)(frame + 0x2908) = 0x101fdd770;  /* 0x1014cacac */
    *(uint64_t *)(frame + 0x2904) = 0xca2;  /* 0x1014cacb4 */
    *(uint64_t *)(frame + 0x28f8) = 0x101ffdf90;  /* 0x1014cacc8 */
    *(uint64_t *)(frame + 0x28e8) = 0x101ffdfa0;  /* 0x1014caccc */
    *(uint64_t *)(frame + 0x28d8) = 0x101ffdfb0;  /* 0x1014cace0 */
    *(uint64_t *)(frame + 0x28c8) = 0x101ffdfc0;  /* 0x1014cace4 */
    *(uint64_t *)(frame + 0x28b8) = 0x101ffdfd0;  /* 0x1014cacf8 */
    *(uint64_t *)(frame + 0x28a8) = 0x101ffdfe0;  /* 0x1014cacfc */
    *(uint64_t *)(frame + 0x2898) = 0x101ffdff0;  /* 0x1014cad10 */
    *(uint64_t *)(frame + 0x2888) = 0x101ffe000;  /* 0x1014cad14 */
    *(uint64_t *)(frame + 0x2878) = 0x101ffe010;  /* 0x1014cad28 */
    *(uint64_t *)(frame + 0x2868) = 0x101ffe020;  /* 0x1014cad2c */
    *(uint64_t *)(frame + 0x2858) = 0x101fdd770;  /* 0x1014cad30 */
    *(uint64_t *)(frame + 0x2854) = 0xc99;  /* 0x1014cad34 */
    *(uint64_t *)(frame + 0x2848) = 0x101fdd770;  /* 0x1014cad38 */
    *(uint64_t *)(frame + 0x2844) = 0xc96;  /* 0x1014cad40 */
    *(uint64_t *)(frame + 0x2838) = 0x101fdd770;  /* 0x1014cad44 */
    *(uint64_t *)(frame + 0x2834) = 0xcb2;  /* 0x1014cad4c */
    *(uint64_t *)(frame + 0x2828) = 0x101fdd770;  /* 0x1014cad50 */
    *(uint64_t *)(frame + 0x2824) = 0xcb2;  /* 0x1014cad54 */
    *(uint64_t *)(frame + 0x2818) = 0x101ffe030;  /* 0x1014cad60 */
    *(uint64_t *)(frame + 0x2808) = 0x101ffe040;  /* 0x1014cad6c */
    *(uint64_t *)(frame + 0x27f8) = 0x101ffe050;  /* 0x1014cad78 */
    *(uint64_t *)(frame + 0x27e8) = 0x101fdd770;  /* 0x1014cad7c */
    *(uint64_t *)(frame + 0x27e4) = 0xcb7;  /* 0x1014cad84 */
    *(uint64_t *)(frame + 0x27d8) = 0x101ffe060;  /* 0x1014cad90 */
    *(uint64_t *)(frame + 0x27c8) = 0x101ffe070;  /* 0x1014cad9c */
    *(uint64_t *)(frame + 0x27b8) = 0x101ffe080;  /* 0x1014cada8 */
    *(uint64_t *)(frame + 0x27a8) = 0x101ffe090;  /* 0x1014cadb4 */
    *(uint64_t *)(frame + 0x2798) = 0x101ffe0a0;  /* 0x1014cadc0 */
    *(uint64_t *)(frame + 0x2788) = 0x101fdd770;  /* 0x1014cadc4 */
    *(uint64_t *)(frame + 0x2784) = 0xcbd;  /* 0x1014cadcc */
    *(uint64_t *)(frame + 0x2778) = 0x101ffe0b0;  /* 0x1014cadd8 */
    *(uint64_t *)(frame + 0x2768) = 0x101ffe0c0;  /* 0x1014cade4 */
    *(uint64_t *)(frame + 0x2758) = 0x101fdd770;  /* 0x1014cade8 */
    *(uint64_t *)(frame + 0x2754) = 0xcc0;  /* 0x1014cadf0 */
    *(uint64_t *)(frame + 0x2748) = 0x101ffe0d0;  /* 0x1014cadfc */
    *(uint64_t *)(frame + 0x2738) = 0x101ffe0e0;  /* 0x1014cae08 */
    *(uint64_t *)(frame + 0x2728) = 0x101ffe0f0;  /* 0x1014cae14 */
    *(uint64_t *)(frame + 0x2718) = 0x101ffe100;  /* 0x1014cae20 */
    *(uint64_t *)(frame + 0x2708) = 0x101ffe110;  /* 0x1014cae2c */
    *(uint64_t *)(frame + 0x26f8) = 0x101ffe120;  /* 0x1014cae38 */
    *(uint64_t *)(frame + 0x26e8) = 0x101ffe130;  /* 0x1014cae44 */
    *(uint64_t *)(frame + 0x26d8) = 0x101ffe140;  /* 0x1014cae50 */
    *(uint64_t *)(frame + 0x26c8) = 0x101fdd770;  /* 0x1014cae54 */
    *(uint64_t *)(frame + 0x26c4) = 0xcb7;  /* 0x1014cae60 */
    *(uint64_t *)(frame + 0x26b8) = 0x101ffe150;  /* 0x1014cae64 */
    *(uint64_t *)(frame + 0x26a8) = 0x101ffe160;  /* 0x1014cae78 */
    *(uint64_t *)(frame + 0x2698) = 0x101ffe170;  /* 0x1014cae7c */
    *(uint64_t *)(frame + 0x2688) = 0x101ffe180;  /* 0x1014cae90 */
    *(uint64_t *)(frame + 0x2678) = 0x101ffe190;  /* 0x1014cae94 */
    *(uint64_t *)(frame + 0x2668) = 0x101ffe1a0;  /* 0x1014caea0 */
    *(uint64_t *)(frame + 0x2658) = 0x101fdd770;  /* 0x1014caea4 */
    *(uint64_t *)(frame + 0x2654) = 0xcd1;  /* 0x1014caeac */
    *(uint64_t *)(frame + 0x2648) = 0x101ffe1b0;  /* 0x1014caec0 */
    *(uint64_t *)(frame + 0x2638) = 0x101ffe1c0;  /* 0x1014caec4 */
    *(uint64_t *)(frame + 0x2628) = 0x101ffe1d0;  /* 0x1014caed0 */
    *(uint64_t *)(frame + 0x2618) = 0x101fdd770;  /* 0x1014caed4 */
    *(uint64_t *)(frame + 0x2614) = 0xcd6;  /* 0x1014caedc */
    *(uint64_t *)(frame + 0x2608) = 0x101ffe1e0;  /* 0x1014caef0 */
    *(uint64_t *)(frame + 0x25f8) = 0x101ffe1f0;  /* 0x1014caef4 */
    *(uint64_t *)(frame + 0x25e8) = 0x101ffe200;  /* 0x1014caf08 */
    *(uint64_t *)(frame + 0x25d8) = 0x101ffe210;  /* 0x1014caf0c */
    *(uint64_t *)(frame + 0x25c8) = 0x101ffe220;  /* 0x1014caf20 */
    *(uint64_t *)(frame + 0x25b8) = 0x101ffe230;  /* 0x1014caf24 */
    *(uint64_t *)(frame + 0x25a8) = 0x101ffe240;  /* 0x1014caf30 */
    *(uint64_t *)(frame + 0x2598) = 0x101fdd770;  /* 0x1014caf34 */
    *(uint64_t *)(frame + 0x2594) = 0xce1;  /* 0x1014caf3c */
    *(uint64_t *)(frame + 0x2588) = 0x101ffe250;  /* 0x1014caf50 */
    *(uint64_t *)(frame + 0x2578) = 0x101ffe260;  /* 0x1014caf54 */
    *(uint64_t *)(frame + 0x2568) = 0x101ffe270;  /* 0x1014caf68 */
    *(uint64_t *)(frame + 0x2558) = 0x101ffe280;  /* 0x1014caf6c */
    *(uint64_t *)(frame + 0x2548) = 0x101ffe290;  /* 0x1014caf80 */
    *(uint64_t *)(frame + 0x2538) = 0x101ffe2a0;  /* 0x1014caf84 */
    *(uint64_t *)(frame + 0x2528) = 0x101ffe2b0;  /* 0x1014caf98 */
    *(uint64_t *)(frame + 0x2518) = 0x101ffe2c0;  /* 0x1014caf9c */
    *(uint64_t *)(frame + 0x2508) = 0x101ffe2d0;  /* 0x1014cafb0 */
    *(uint64_t *)(frame + 0x24f8) = 0x101ffe2e0;  /* 0x1014cafb4 */
    *(uint64_t *)(frame + 0x24e8) = 0x101fdd770;  /* 0x1014cafb8 */
    *(uint64_t *)(frame + 0x24e4) = 0xcd6;  /* 0x1014cafbc */
    *(uint64_t *)(frame + 0x24d8) = 0x101fdd770;  /* 0x1014cafc0 */
    *(uint64_t *)(frame + 0x24d4) = 0xcd3;  /* 0x1014cafc8 */
    *(uint64_t *)(frame + 0x24c8) = 0x101fdd770;  /* 0x1014cafcc */
    *(uint64_t *)(frame + 0x24c4) = 0xcf1;  /* 0x1014cafd4 */
    *(uint64_t *)(frame + 0x24b8) = 0x101fdd770;  /* 0x1014cafd8 */
    *(uint64_t *)(frame + 0x24b4) = 0xcf1;  /* 0x1014cafdc */
    *(uint64_t *)(frame + 0x24a8) = 0x101ffe2f0;  /* 0x1014cafe8 */
    *(uint64_t *)(frame + 0x2498) = 0x101ffe300;  /* 0x1014caff4 */
    *(uint64_t *)(frame + 0x2488) = 0x101ffe310;  /* 0x1014cb000 */
    *(uint64_t *)(frame + 0x2478) = 0x101ffe320;  /* 0x1014cb00c */
    *(uint64_t *)(frame + 0x2468) = 0x101ffe330;  /* 0x1014cb018 */
    *(uint64_t *)(frame + 0x2454) = 0xcf8;  /* 0x1014cb028 */
    *(uint64_t *)(frame + 0x2448) = 0x101ffe340;  /* 0x1014cb02c */
    *(uint64_t *)(frame + 0x2438) = 0x101ffe350;  /* 0x1014cb040 */
    *(uint64_t *)(frame + 0x2428) = 0x101ffe360;  /* 0x1014cb044 */
    *(uint64_t *)(frame + 0x2418) = 0x101ffe370;  /* 0x1014cb058 */
    *(uint64_t *)(frame + 0x2408) = 0x101ffe380;  /* 0x1014cb05c */
    *(uint64_t *)(frame + 0x23f4) = 0xcfe;  /* 0x1014cb064 */
    *(uint64_t *)(frame + 0x23e8) = 0x101ffe390;  /* 0x1014cb070 */
    *(uint64_t *)(frame + 0x23d8) = 0x101ffe3a0;  /* 0x1014cb07c */
    *(uint64_t *)(frame + 0x23c4) = 0xd01;  /* 0x1014cb084 */
    *(uint64_t *)(frame + 0x23b8) = 0x101ffe3b0;  /* 0x1014cb090 */
    *(uint64_t *)(frame + 0x23a8) = 0x101ffe3c0;  /* 0x1014cb09c */
    *(uint64_t *)(frame + 0x2398) = 0x101ffe3d0;  /* 0x1014cb0a8 */
    *(uint64_t *)(frame + 0x2388) = 0x101ffe3e0;  /* 0x1014cb0b4 */
    *(uint64_t *)(frame + 0x2374) = 0xcf8;  /* 0x1014cb0b8 */
    *(uint64_t *)(frame + 0x2368) = 0x101ffe3f0;  /* 0x1014cb0c4 */
    *(uint64_t *)(frame + 0x2358) = 0x101ffe400;  /* 0x1014cb0d0 */
    *(uint64_t *)(frame + 0x2348) = 0x101ffe410;  /* 0x1014cb0dc */
    *(uint64_t *)(frame + 0x2338) = 0x101ffe420;  /* 0x1014cb0e8 */
    *(uint64_t *)(frame + 0x2328) = 0x101ffe430;  /* 0x1014cb0f4 */
    *(uint64_t *)(frame + 0x2318) = 0x101ffe440;  /* 0x1014cb100 */
    *(uint64_t *)(frame + 0x2308) = 0x101ffe450;  /* 0x1014cb10c */
    *(uint64_t *)(frame + 0x22f8) = 0x101ffe460;  /* 0x1014cb118 */
    *(uint64_t *)(frame + 0x22e8) = 0x101ffe470;  /* 0x1014cb124 */
    *(uint64_t *)(frame + 0x22d8) = 0x101ffe480;  /* 0x1014cb130 */
    *(uint64_t *)(frame + 0x22c8) = 0x101ffe490;  /* 0x1014cb13c */
    *(uint64_t *)(frame + 0x22b8) = 0x101ffe4a0;  /* 0x1014cb148 */
    *(uint64_t *)(frame + 0x22a8) = 0x101ffe4b0;  /* 0x1014cb154 */
    *(uint64_t *)(frame + 0x2298) = 0x101ffe4c0;  /* 0x1014cb160 */
    *(uint64_t *)(frame + 0x2288) = 0x101ffe4d0;  /* 0x1014cb16c */
    *(uint64_t *)(frame + 0x2278) = 0x101ffe4e0;  /* 0x1014cb178 */
    *(uint64_t *)(frame + 0x2268) = 0x101ffe4f0;  /* 0x1014cb184 */
    *(uint64_t *)(frame + 0x2258) = 0x101ffe500;  /* 0x1014cb190 */
    *(uint64_t *)(frame + 0x2248) = 0x101ffe510;  /* 0x1014cb19c */
    *(uint64_t *)(frame + 0x2238) = 0x101ffe520;  /* 0x1014cb1a8 */
    *(uint64_t *)(frame + 0x2228) = 0x101ffe530;  /* 0x1014cb1b4 */
    *(uint64_t *)(frame + 0x2218) = 0x101ffe540;  /* 0x1014cb1c0 */
    *(uint64_t *)(frame + 0x2204) = 0xd1e;  /* 0x1014cb1c8 */
    *(uint64_t *)(frame + 0x21f8) = 0x101ffe550;  /* 0x1014cb1d4 */
    *(uint64_t *)(frame + 0x21e8) = 0x101ffe560;  /* 0x1014cb1e0 */
    *(uint64_t *)(frame + 0x21d8) = 0x101ffe570;  /* 0x1014cb1ec */
    *(uint64_t *)(frame + 0x21c8) = 0x101ffe580;  /* 0x1014cb1f8 */
    *(uint64_t *)(frame + 0x21b8) = 0x101ffe590;  /* 0x1014cb204 */
    *(uint64_t *)(frame + 0x21a8) = 0x101ffe5a0;  /* 0x1014cb210 */
    *(uint64_t *)(frame + 0x2198) = 0x101ffe5b0;  /* 0x1014cb21c */
    *(uint64_t *)(frame + 0x2178) = 0x101ffe5c0;  /* 0x1014cb228 */
    *(uint64_t *)(frame + 0x2168) = 0x101ffe5d0;  /* 0x1014cb234 */
    *(uint64_t *)(frame + 0x2158) = 0x101ffe5e0;  /* 0x1014cb240 */
    *(uint64_t *)(frame + 0x2148) = 0x101ffe5f0;  /* 0x1014cb24c */
    *(uint64_t *)(frame + 0x2138) = 0x101ffe600;  /* 0x1014cb258 */
    *(uint64_t *)(frame + 0x2128) = 0x101ffe610;  /* 0x1014cb264 */
    *(uint64_t *)(frame + 0x2118) = 0x101ffe620;  /* 0x1014cb270 */
    *(uint64_t *)(frame + 0x2108) = 0x101ffe630;  /* 0x1014cb27c */
    *(uint64_t *)(frame + 0x20f8) = 0x101ffe640;  /* 0x1014cb288 */
    *(uint64_t *)(frame + 0x20e8) = 0x101ffe650;  /* 0x1014cb294 */
    *(uint64_t *)(frame + 0x20d8) = 0x101ffe660;  /* 0x1014cb2a0 */
    *(uint64_t *)(frame + 0x20c4) = 0xd36;  /* 0x1014cb2b0 */
    *(uint64_t *)(frame + 0x20b8) = 0x101ffe670;  /* 0x1014cb2b4 */
    *(uint64_t *)(frame + 0x20a8) = 0x101ffe680;  /* 0x1014cb2c8 */
    *(uint64_t *)(frame + 0x2098) = 0x101ffe690;  /* 0x1014cb2cc */
    *(uint64_t *)(frame + 0x2088) = 0x101ffe6a0;  /* 0x1014cb2e0 */
    *(uint64_t *)(frame + 0x2078) = 0x101ffe6b0;  /* 0x1014cb2e4 */
    *(uint64_t *)(frame + 0x2068) = 0x101ffe6c0;  /* 0x1014cb2f8 */
    *(uint64_t *)(frame + 0x2058) = 0x101ffe6d0;  /* 0x1014cb2fc */
    *(uint64_t *)(frame + 0x2048) = 0x101ffe6e0;  /* 0x1014cb310 */
    *(uint64_t *)(frame + 0x1c98) = 0x101ffe9a0;  /* 0x1014cb314 */
    *(uint64_t *)(frame + 0x1c68) = 0x101ffe9d0;  /* 0x1014cb328 */
    *(uint64_t *)(frame + 0x1818) = 0x101ffed60;  /* 0x1014cb32c */
    *(uint64_t *)(frame + 0x1628) = 0x101ffef00;  /* 0x1014cb340 */
    *(uint64_t *)(frame + 0x1518) = 0x101ffefd0;  /* 0x1014cb344 */
    *(uint64_t *)(frame + 0x1368) = 0x101fff130;  /* 0x1014cb354 */
    *(uint64_t *)(frame + 0x1328) = 0x101fff170;  /* 0x1014cb360 */
    *(uint64_t *)(frame + 0x1208) = 0x101fff250;  /* 0x1014cb36c */
    *(uint64_t *)(frame + 0x9b4) = 0xc9f;  /* 0x1014cb380 */
    *(uint64_t *)(frame + 0x9a8) = 0x101fdd770;  /* 0x1014cb384 */
    *(uint64_t *)(frame + 0x9d4) = 0xc97;  /* 0x1014cb38c */
    *(uint64_t *)(frame + 0x9c8) = 0x101fdd770;  /* 0x1014cb390 */
    *(uint64_t *)(frame + 0x9c4) = 0xc9b;  /* 0x1014cb398 */
    *(uint64_t *)(frame + 0x9b8) = 0x101fdd770;  /* 0x1014cb39c */
    *(uint64_t *)(frame + 0x9f4) = 0xc90;  /* 0x1014cb3a4 */
    *(uint64_t *)(frame + 0x9e8) = 0x101fdd770;  /* 0x1014cb3a8 */
    *(uint64_t *)(frame + 0x9e4) = 0xc93;  /* 0x1014cb3b0 */
    *(uint64_t *)(frame + 0x9d8) = 0x101fdd770;  /* 0x1014cb3b4 */
    *(uint64_t *)(frame + 0xa14) = 0xc8a;  /* 0x1014cb3bc */
    *(uint64_t *)(frame + 0xa08) = 0x101fdd770;  /* 0x1014cb3c0 */
    *(uint64_t *)(frame + 0xa04) = 0xc8d;  /* 0x1014cb3c8 */
    *(uint64_t *)(frame + 0x9f8) = 0x101fdd770;  /* 0x1014cb3cc */
    *(uint64_t *)(frame + 0xa34) = 0xc83;  /* 0x1014cb3d4 */
    *(uint64_t *)(frame + 0xa28) = 0x101fdd770;  /* 0x1014cb3d8 */
    *(uint64_t *)(frame + 0xa24) = 0xc86;  /* 0x1014cb3e0 */
    *(uint64_t *)(frame + 0xa18) = 0x101fdd770;  /* 0x1014cb3e4 */
    *(uint64_t *)(frame + 0xa54) = 0xc7d;  /* 0x1014cb3ec */
    *(uint64_t *)(frame + 0xa48) = 0x101fdd770;  /* 0x1014cb3f0 */
    *(uint64_t *)(frame + 0xa44) = 0xc80;  /* 0x1014cb3f8 */
    *(uint64_t *)(frame + 0xa38) = 0x101fdd770;  /* 0x1014cb3fc */
    *(uint64_t *)(frame + 0xa74) = 0xc75;  /* 0x1014cb404 */
    *(uint64_t *)(frame + 0xa68) = 0x101fdd770;  /* 0x1014cb408 */
    *(uint64_t *)(frame + 0xa64) = 0xc78;  /* 0x1014cb410 */
    *(uint64_t *)(frame + 0xa58) = 0x101fdd770;  /* 0x1014cb414 */
    *(uint64_t *)(frame + 0xa94) = 0xc6f;  /* 0x1014cb41c */
    *(uint64_t *)(frame + 0xa88) = 0x101fdd770;  /* 0x1014cb420 */
    *(uint64_t *)(frame + 0xa84) = 0xc72;  /* 0x1014cb428 */
    *(uint64_t *)(frame + 0xa78) = 0x101fdd770;  /* 0x1014cb42c */
    *(uint64_t *)(frame + 0xab4) = 0xc67;  /* 0x1014cb434 */
    *(uint64_t *)(frame + 0xaa8) = 0x101fdd770;  /* 0x1014cb438 */
    *(uint64_t *)(frame + 0xaa4) = 0xc6b;  /* 0x1014cb440 */
    *(uint64_t *)(frame + 0xa98) = 0x101fdd770;  /* 0x1014cb444 */
    *(uint64_t *)(frame + 0xad4) = 0xc5a;  /* 0x1014cb44c */
    *(uint64_t *)(frame + 0xac8) = 0x101fdd770;  /* 0x1014cb450 */
    *(uint64_t *)(frame + 0xac4) = 0xc5d;  /* 0x1014cb458 */
    *(uint64_t *)(frame + 0xab8) = 0x101fdd770;  /* 0x1014cb45c */
    *(uint64_t *)(frame + 0xaf4) = 0xc54;  /* 0x1014cb464 */
    *(uint64_t *)(frame + 0xae8) = 0x101fdd770;  /* 0x1014cb468 */
    *(uint64_t *)(frame + 0xae4) = 0xc57;  /* 0x1014cb470 */
    *(uint64_t *)(frame + 0xad8) = 0x101fdd770;  /* 0x1014cb474 */
    *(uint64_t *)(frame + 0xb14) = 0xc4d;  /* 0x1014cb47c */
    *(uint64_t *)(frame + 0xb08) = 0x101fdd770;  /* 0x1014cb480 */
    *(uint64_t *)(frame + 0xb04) = 0xc51;  /* 0x1014cb488 */
    *(uint64_t *)(frame + 0xaf8) = 0x101fdd770;  /* 0x1014cb48c */
    *(uint64_t *)(frame + 0xb34) = 0xc46;  /* 0x1014cb494 */
    *(uint64_t *)(frame + 0xb28) = 0x101fdd770;  /* 0x1014cb498 */
    *(uint64_t *)(frame + 0xb24) = 0xc49;  /* 0x1014cb4a0 */
    *(uint64_t *)(frame + 0xb18) = 0x101fdd770;  /* 0x1014cb4a4 */
    *(uint64_t *)(frame + 0xb54) = 0xc3f;  /* 0x1014cb4ac */
    *(uint64_t *)(frame + 0xb48) = 0x101fdd770;  /* 0x1014cb4b0 */
    *(uint64_t *)(frame + 0xb44) = 0xc43;  /* 0x1014cb4b8 */
    *(uint64_t *)(frame + 0xb38) = 0x101fdd770;  /* 0x1014cb4bc */
    *(uint64_t *)(frame + 0xb74) = 0xc38;  /* 0x1014cb4c4 */
    *(uint64_t *)(frame + 0xb68) = 0x101fdd770;  /* 0x1014cb4c8 */
    *(uint64_t *)(frame + 0xb64) = 0xc3b;  /* 0x1014cb4d0 */
    *(uint64_t *)(frame + 0xb58) = 0x101fdd770;  /* 0x1014cb4d4 */
    *(uint64_t *)(frame + 0xb94) = 0xc31;  /* 0x1014cb4dc */
    *(uint64_t *)(frame + 0xb88) = 0x101fdd770;  /* 0x1014cb4e0 */
    *(uint64_t *)(frame + 0xb84) = 0xc34;  /* 0x1014cb4e8 */
    *(uint64_t *)(frame + 0xb78) = 0x101fdd770;  /* 0x1014cb4ec */
    *(uint64_t *)(frame + 0xbb4) = 0xc2b;  /* 0x1014cb4f4 */
    *(uint64_t *)(frame + 0xba8) = 0x101fdd770;  /* 0x1014cb4f8 */
    *(uint64_t *)(frame + 0xba4) = 0xc2e;  /* 0x1014cb500 */
    *(uint64_t *)(frame + 0xb98) = 0x101fdd770;  /* 0x1014cb504 */
    *(uint64_t *)(frame + 0xbd4) = 0xc25;  /* 0x1014cb50c */
    *(uint64_t *)(frame + 0xbc8) = 0x101fdd770;  /* 0x1014cb510 */
    *(uint64_t *)(frame + 0xbc4) = 0xc28;  /* 0x1014cb518 */
    *(uint64_t *)(frame + 0xbb8) = 0x101fdd770;  /* 0x1014cb51c */
    *(uint64_t *)(frame + 0xbf4) = 0xc1c;  /* 0x1014cb524 */
    *(uint64_t *)(frame + 0xbe8) = 0x101fdd770;  /* 0x1014cb528 */
    *(uint64_t *)(frame + 0xbe4) = 0xc22;  /* 0x1014cb530 */
    *(uint64_t *)(frame + 0xbd8) = 0x101fdd770;  /* 0x1014cb534 */
    *(uint64_t *)(frame + 0xc14) = 0xc16;  /* 0x1014cb53c */
    *(uint64_t *)(frame + 0xc08) = 0x101fdd770;  /* 0x1014cb540 */
    *(uint64_t *)(frame + 0xc04) = 0xc19;  /* 0x1014cb548 */
    *(uint64_t *)(frame + 0xbf8) = 0x101fdd770;  /* 0x1014cb54c */
    *(uint64_t *)(frame + 0xc34) = 0xc0f;  /* 0x1014cb554 */
    *(uint64_t *)(frame + 0xc28) = 0x101fdd770;  /* 0x1014cb558 */
    *(uint64_t *)(frame + 0xc24) = 0xc13;  /* 0x1014cb560 */
    *(uint64_t *)(frame + 0xc18) = 0x101fdd770;  /* 0x1014cb564 */
    *(uint64_t *)(frame + 0xc54) = 0xc09;  /* 0x1014cb56c */
    *(uint64_t *)(frame + 0xc48) = 0x101fdd770;  /* 0x1014cb570 */
    *(uint64_t *)(frame + 0xc44) = 0xc0c;  /* 0x1014cb578 */
    *(uint64_t *)(frame + 0xc38) = 0x101fdd770;  /* 0x1014cb57c */
    *(uint64_t *)(frame + 0xc74) = 0xc03;  /* 0x1014cb584 */
    *(uint64_t *)(frame + 0xc68) = 0x101fdd770;  /* 0x1014cb588 */
    *(uint64_t *)(frame + 0xc64) = 0xc06;  /* 0x1014cb590 */
    *(uint64_t *)(frame + 0xc58) = 0x101fdd770;  /* 0x1014cb594 */
    *(uint64_t *)(frame + 0xc94) = 0xbfc;  /* 0x1014cb59c */
    *(uint64_t *)(frame + 0xc88) = 0x101fdd770;  /* 0x1014cb5a0 */
    *(uint64_t *)(frame + 0xc84) = 0xbff;  /* 0x1014cb5a8 */
    *(uint64_t *)(frame + 0xc78) = 0x101fdd770;  /* 0x1014cb5ac */
    *(uint64_t *)(frame + 0xcb4) = 0xbf6;  /* 0x1014cb5b4 */
    *(uint64_t *)(frame + 0xca8) = 0x101fdd770;  /* 0x1014cb5b8 */
    *(uint64_t *)(frame + 0xca4) = 0xbf9;  /* 0x1014cb5c0 */
    *(uint64_t *)(frame + 0xc98) = 0x101fdd770;  /* 0x1014cb5c4 */
    *(uint64_t *)(frame + 0xcd4) = 0xbef;  /* 0x1014cb5cc */
    *(uint64_t *)(frame + 0xcc8) = 0x101fdd770;  /* 0x1014cb5d0 */
    *(uint64_t *)(frame + 0xcc4) = 0xbf3;  /* 0x1014cb5d8 */
    *(uint64_t *)(frame + 0xcb8) = 0x101fdd770;  /* 0x1014cb5dc */
    *(uint64_t *)(frame + 0xcf4) = 0xbe9;  /* 0x1014cb5e4 */
    *(uint64_t *)(frame + 0xce8) = 0x101fdd770;  /* 0x1014cb5e8 */
    *(uint64_t *)(frame + 0xce4) = 0xbec;  /* 0x1014cb5f0 */
    *(uint64_t *)(frame + 0xcd8) = 0x101fdd770;  /* 0x1014cb5f4 */
    *(uint64_t *)(frame + 0xd14) = 0xbe3;  /* 0x1014cb5fc */
    *(uint64_t *)(frame + 0xd08) = 0x101fdd770;  /* 0x1014cb600 */
    *(uint64_t *)(frame + 0xd04) = 0xbe6;  /* 0x1014cb608 */
    *(uint64_t *)(frame + 0xcf8) = 0x101fdd770;  /* 0x1014cb60c */
    *(uint64_t *)(frame + 0xd34) = 0xbdd;  /* 0x1014cb614 */
    *(uint64_t *)(frame + 0xd28) = 0x101fdd770;  /* 0x1014cb618 */
    *(uint64_t *)(frame + 0xd24) = 0xbe0;  /* 0x1014cb620 */
    *(uint64_t *)(frame + 0xd18) = 0x101fdd770;  /* 0x1014cb624 */
    *(uint64_t *)(frame + 0xd54) = 0xbd7;  /* 0x1014cb62c */
    *(uint64_t *)(frame + 0xd48) = 0x101fdd770;  /* 0x1014cb630 */
    *(uint64_t *)(frame + 0xd44) = 0xbda;  /* 0x1014cb638 */
    *(uint64_t *)(frame + 0xd38) = 0x101fdd770;  /* 0x1014cb63c */
    *(uint64_t *)(frame + 0xd74) = 0xbcf;  /* 0x1014cb644 */
    *(uint64_t *)(frame + 0xd68) = 0x101fdd770;  /* 0x1014cb648 */
    *(uint64_t *)(frame + 0xd64) = 0xbd2;  /* 0x1014cb650 */
    *(uint64_t *)(frame + 0xd58) = 0x101fdd770;  /* 0x1014cb654 */
    *(uint64_t *)(frame + 0xd94) = 0xbc8;  /* 0x1014cb65c */
    *(uint64_t *)(frame + 0xd88) = 0x101fdd770;  /* 0x1014cb660 */
    *(uint64_t *)(frame + 0xd84) = 0xbcc;  /* 0x1014cb668 */
    *(uint64_t *)(frame + 0xd78) = 0x101fdd770;  /* 0x1014cb66c */
    *(uint64_t *)(frame + 0xdb4) = 0xbc0;  /* 0x1014cb674 */
    *(uint64_t *)(frame + 0xda8) = 0x101fdd770;  /* 0x1014cb678 */
    *(uint64_t *)(frame + 0xda4) = 0xbc4;  /* 0x1014cb680 */
    *(uint64_t *)(frame + 0xd98) = 0x101fdd770;  /* 0x1014cb684 */
    *(uint64_t *)(frame + 0xdd4) = 0xbba;  /* 0x1014cb68c */
    *(uint64_t *)(frame + 0xdc8) = 0x101fdd770;  /* 0x1014cb690 */
    *(uint64_t *)(frame + 0xdc4) = 0xbbd;  /* 0x1014cb698 */
    *(uint64_t *)(frame + 0xdb8) = 0x101fdd770;  /* 0x1014cb69c */
    *(uint64_t *)(frame + 0xdf4) = 0xbb4;  /* 0x1014cb6a4 */
    *(uint64_t *)(frame + 0xde8) = 0x101fdd770;  /* 0x1014cb6a8 */
    *(uint64_t *)(frame + 0xde4) = 0xbb7;  /* 0x1014cb6b0 */
    *(uint64_t *)(frame + 0xdd8) = 0x101fdd770;  /* 0x1014cb6b4 */
    *(uint64_t *)(frame + 0xe04) = 0xbb1;  /* 0x1014cb6bc */
    *(uint64_t *)(frame + 0xe08) = 0x101fdd770;  /* 0x1014cb6c8 */
    *(uint64_t *)(frame + 0xdf8) = 0x101fdd770;  /* 0x1014cb6cc */
    *(uint64_t *)(frame + 0xe48) = 0x101fff530;  /* 0x1014cb6d0 */
    *(uint64_t *)(frame + 0xe24) = 0xbaa;  /* 0x1014cb6d8 */
    *(uint64_t *)(frame + 0xe18) = 0x101fdd770;  /* 0x1014cb6dc */
    *(uint64_t *)(frame + 0xe14) = 0xbae;  /* 0x1014cb6e4 */
    *(uint64_t *)(frame + 0xe38) = 0x101fff540;  /* 0x1014cb6f0 */
    *(uint64_t *)(frame + 0xe28) = 0x101fdd770;  /* 0x1014cb6fc */
    *(uint64_t *)(frame + 0xf44) = 0xe71;  /* 0x1014cb700 */
    *(uint64_t *)(frame + 0xe84) = 0xe6e;  /* 0x1014cb708 */
    *(uint64_t *)(frame + 0xe58) = 0x101fdd770;  /* 0x1014cb70c */
    *(uint64_t *)(frame + 0xe54) = 0xc3a;  /* 0x1014cb714 */
    *(uint64_t *)(frame + 0xe78) = 0x101fff510;  /* 0x1014cb720 */
    *(uint64_t *)(frame + 0xe68) = 0x101fff520;  /* 0x1014cb72c */
    *(uint64_t *)(frame + 0xee4) = 0xe68;  /* 0x1014cb734 */
    *(uint64_t *)(frame + 0xe98) = 0x101fff500;  /* 0x1014cb740 */
    *(uint64_t *)(frame + 0xe88) = 0x101fdd770;  /* 0x1014cb744 */
    *(uint64_t *)(frame + 0xeb8) = 0x101fff4e0;  /* 0x1014cb750 */
    *(uint64_t *)(frame + 0xea8) = 0x101fff4f0;  /* 0x1014cb75c */
    *(uint64_t *)(frame + 0xed8) = 0x101fff4c0;  /* 0x1014cb768 */
    *(uint64_t *)(frame + 0xec8) = 0x101fff4d0;  /* 0x1014cb774 */
    *(uint64_t *)(frame + 0xf28) = 0x101fff480;  /* 0x1014cb77c */
    *(uint64_t *)(frame + 0xef8) = 0x101fff4b0;  /* 0x1014cb788 */
    *(uint64_t *)(frame + 0xee8) = 0x101fdd770;  /* 0x1014cb78c */
    *(uint64_t *)(frame + 0xf18) = 0x101fff490;  /* 0x1014cb798 */
    *(uint64_t *)(frame + 0xf08) = 0x101fff4a0;  /* 0x1014cb7a4 */
    *(uint64_t *)(frame + 0xf38) = 0x101fff470;  /* 0x1014cb7b0 */
    *(uint64_t *)(frame + 0xf48) = 0x101fdd770;  /* 0x1014cb7bc */
    *(uint64_t *)(frame + 0xf88) = 0x101fff440;  /* 0x1014cb7c0 */
    *(uint64_t *)(frame + 0xf54) = 0xe61;  /* 0x1014cb7c8 */
    *(uint64_t *)(frame + 0xf58) = 0x101fdd770;  /* 0x1014cb7d4 */
    *(uint64_t *)(frame + 0xf78) = 0x101fff450;  /* 0x1014cb7d8 */
    *(uint64_t *)(frame + 0xf68) = 0x101fff460;  /* 0x1014cb7e4 */
    *(uint64_t *)(frame + 0x10f8) = 0x101fff340;  /* 0x1014cb7f0 */
    *(uint64_t *)(frame + 0xf94) = 0xe5d;  /* 0x1014cb7f8 */
    *(uint64_t *)(frame + 0xf98) = 0x101fdd770;  /* 0x1014cb804 */
    *(uint64_t *)(frame + 0xfb8) = 0x101fff420;  /* 0x1014cb808 */
    *(uint64_t *)(frame + 0xfa8) = 0x101fff430;  /* 0x1014cb814 */
    *(uint64_t *)(frame + 0xfd8) = 0x101fff400;  /* 0x1014cb820 */
    *(uint64_t *)(frame + 0xfc8) = 0x101fff410;  /* 0x1014cb82c */
    *(uint64_t *)(frame + 0xfe8) = 0x101fff3f0;  /* 0x1014cb838 */
    *(uint64_t *)(frame + 0x1004) = 0xe56;  /* 0x1014cb844 */
    *(uint64_t *)(frame + 0xff8) = 0x101fdd770;  /* 0x1014cb848 */
    *(uint64_t *)(frame + 0xff4) = 0xe62;  /* 0x1014cb84c */
    *(uint64_t *)(frame + 0x1048) = 0x101fff3c0;  /* 0x1014cb850 */
    *(uint64_t *)(frame + 0x1018) = 0x101fdd770;  /* 0x1014cb85c */
    *(uint64_t *)(frame + 0x1014) = 0xe56;  /* 0x1014cb860 */
    *(uint64_t *)(frame + 0x1008) = 0x101fdd770;  /* 0x1014cb864 */
    *(uint64_t *)(frame + 0x2458) = 0x101fdd770;  /* 0x1014cb868 */
    *(uint64_t *)(frame + 0x1038) = 0x101fff3d0;  /* 0x1014cb86c */
    *(uint64_t *)(frame + 0x1028) = 0x101fff3e0;  /* 0x1014cb878 */
    *(uint64_t *)(frame + 0x1064) = 0xe50;  /* 0x1014cb880 */
    *(uint64_t *)(frame + 0x1054) = 0xe51;  /* 0x1014cb888 */
    *(uint64_t *)(frame + 0x1058) = 0x101fdd770;  /* 0x1014cb894 */
    *(uint64_t *)(frame + 0x23f8) = 0x101fdd770;  /* 0x1014cb898 */
    *(uint64_t *)(frame + 0x1088) = 0x101fff3a0;  /* 0x1014cb89c */
    *(uint64_t *)(frame + 0x1078) = 0x101fff3b0;  /* 0x1014cb8a8 */
    *(uint64_t *)(frame + 0x1068) = 0x101fdd770;  /* 0x1014cb8ac */
    *(uint64_t *)(frame + 0x10e8) = 0x101fff350;  /* 0x1014cb8b4 */
    *(uint64_t *)(frame + 0x1098) = 0x101fdd770;  /* 0x1014cb8c0 */
    *(uint64_t *)(frame + 0x1094) = 0xe4d;  /* 0x1014cb8c4 */
    *(uint64_t *)(frame + 0x10b8) = 0x101fff380;  /* 0x1014cb8c8 */
    *(uint64_t *)(frame + 0x10a8) = 0x101fff390;  /* 0x1014cb8d4 */
    *(uint64_t *)(frame + 0x10d8) = 0x101fff360;  /* 0x1014cb8e0 */
    *(uint64_t *)(frame + 0x10c8) = 0x101fff370;  /* 0x1014cb8ec */
    *(uint64_t *)(frame + 0x11d4) = 0xe4d;  /* 0x1014cb8f8 */
    *(uint64_t *)(frame + 0x1104) = 0xe46;  /* 0x1014cb900 */
    *(uint64_t *)(frame + 0x1108) = 0x101fdd770;  /* 0x1014cb90c */
    *(uint64_t *)(frame + 0x1128) = 0x101fff320;  /* 0x1014cb910 */
    *(uint64_t *)(frame + 0x1118) = 0x101fff330;  /* 0x1014cb91c */
    *(uint64_t *)(frame + 0x1148) = 0x101fff300;  /* 0x1014cb928 */
    *(uint64_t *)(frame + 0x1138) = 0x101fff310;  /* 0x1014cb934 */
    *(uint64_t *)(frame + 0x1168) = 0x101fff2e0;  /* 0x1014cb940 */
    *(uint64_t *)(frame + 0x1158) = 0x101fff2f0;  /* 0x1014cb94c */
    *(uint64_t *)(frame + 0x1188) = 0x101fff2c0;  /* 0x1014cb958 */
    *(uint64_t *)(frame + 0x1178) = 0x101fff2d0;  /* 0x1014cb964 */
    *(uint64_t *)(frame + 0x11a8) = 0x101fff2a0;  /* 0x1014cb970 */
    *(uint64_t *)(frame + 0x1198) = 0x101fff2b0;  /* 0x1014cb97c */
    *(uint64_t *)(frame + 0x11c8) = 0x101fff280;  /* 0x1014cb988 */
    *(uint64_t *)(frame + 0x11b8) = 0x101fff290;  /* 0x1014cb994 */
    *(uint64_t *)(frame + 0x11f8) = 0x101fff260;  /* 0x1014cb9a0 */
    *(uint64_t *)(frame + 0x11e8) = 0x101fff270;  /* 0x1014cb9ac */
    *(uint64_t *)(frame + 0x11d8) = 0x101fdd770;  /* 0x1014cb9b4 */
    *(uint64_t *)(frame + 0x12e4) = 0xe57;  /* 0x1014cb9b8 */
    *(uint64_t *)(frame + 0x12a4) = 0xe62;  /* 0x1014cb9c4 */
    *(uint64_t *)(frame + 0x1218) = 0x101fdd770;  /* 0x1014cb9c8 */
    *(uint64_t *)(frame + 0x1214) = 0xe56;  /* 0x1014cb9cc */
    *(uint64_t *)(frame + 0x1238) = 0x101fff230;  /* 0x1014cb9d8 */
    *(uint64_t *)(frame + 0x1228) = 0x101fff240;  /* 0x1014cb9e4 */
    *(uint64_t *)(frame + 0x1258) = 0x101fff210;  /* 0x1014cb9f0 */
    *(uint64_t *)(frame + 0x1248) = 0x101fff220;  /* 0x1014cb9fc */
    *(uint64_t *)(frame + 0x1278) = 0x101fff1f0;  /* 0x1014cba08 */
    *(uint64_t *)(frame + 0x1268) = 0x101fff200;  /* 0x1014cba14 */
    *(uint64_t *)(frame + 0x1298) = 0x101fff1d0;  /* 0x1014cba20 */
    *(uint64_t *)(frame + 0x1288) = 0x101fff1e0;  /* 0x1014cba2c */
    *(uint64_t *)(frame + 0x12b8) = 0x101fff1c0;  /* 0x1014cba38 */
    *(uint64_t *)(frame + 0x12a8) = 0x101fdd770;  /* 0x1014cba44 */
    *(uint64_t *)(frame + 0x12d8) = 0x101fff1a0;  /* 0x1014cba48 */
    *(uint64_t *)(frame + 0x12c8) = 0x101fff1b0;  /* 0x1014cba54 */
    *(uint64_t *)(frame + 0x23c8) = 0x101fdd770;  /* 0x1014cba60 */
    *(uint64_t *)(frame + 0x1308) = 0x101fff180;  /* 0x1014cba64 */
    *(uint64_t *)(frame + 0x12f8) = 0x101fff190;  /* 0x1014cba70 */
    *(uint64_t *)(frame + 0x12e8) = 0x101fdd770;  /* 0x1014cba74 */
    *(uint64_t *)(frame + 0x1358) = 0x101fff140;  /* 0x1014cba80 */
    *(uint64_t *)(frame + 0x1318) = 0x101fdd770;  /* 0x1014cba84 */
    *(uint64_t *)(frame + 0x1314) = 0xe21;  /* 0x1014cba8c */
    *(uint64_t *)(frame + 0x1348) = 0x101fff150;  /* 0x1014cba98 */
    *(uint64_t *)(frame + 0x1338) = 0x101fff160;  /* 0x1014cbaa4 */
    *(uint64_t *)(frame + 0x1444) = 0xe0a;  /* 0x1014cbaac */
    *(uint64_t *)(frame + 0x1378) = 0x101fdd770;  /* 0x1014cbab8 */
    *(uint64_t *)(frame + 0x1374) = 0xe62;  /* 0x1014cbabc */
    *(uint64_t *)(frame + 0x1398) = 0x101fff110;  /* 0x1014cbac8 */
    *(uint64_t *)(frame + 0x1388) = 0x101fff120;  /* 0x1014cbad4 */
    *(uint64_t *)(frame + 0x13b8) = 0x101fff0f0;  /* 0x1014cbae0 */
    *(uint64_t *)(frame + 0x13a8) = 0x101fff100;  /* 0x1014cbaec */
    *(uint64_t *)(frame + 0x13d8) = 0x101fff0d0;  /* 0x1014cbaf8 */
    *(uint64_t *)(frame + 0x13c8) = 0x101fff0e0;  /* 0x1014cbb04 */
    *(uint64_t *)(frame + 0x13f8) = 0x101fff0b0;  /* 0x1014cbb10 */
    *(uint64_t *)(frame + 0x13e8) = 0x101fff0c0;  /* 0x1014cbb1c */
    *(uint64_t *)(frame + 0x1418) = 0x101fff090;  /* 0x1014cbb28 */
    *(uint64_t *)(frame + 0x1408) = 0x101fff0a0;  /* 0x1014cbb34 */
    *(uint64_t *)(frame + 0x1438) = 0x101fff070;  /* 0x1014cbb40 */
    *(uint64_t *)(frame + 0x1428) = 0x101fff080;  /* 0x1014cbb4c */
    *(uint64_t *)(frame + 0x1468) = 0x101fff050;  /* 0x1014cbb54 */
    *(uint64_t *)(frame + 0x1458) = 0x101fff060;  /* 0x1014cbb60 */
    *(uint64_t *)(frame + 0x1448) = 0x101fdd770;  /* 0x1014cbb64 */
    *(uint64_t *)(frame + 0x1474) = 0xe07;  /* 0x1014cbb6c */
    *(uint64_t *)(frame + 0x1484) = 0xe06;  /* 0x1014cbb78 */
    *(uint64_t *)(frame + 0x1478) = 0x101fdd770;  /* 0x1014cbb7c */
    *(uint64_t *)(frame + 0x14e8) = 0x101fff000;  /* 0x1014cbb80 */
    *(uint64_t *)(frame + 0x14c4) = 0xe06;  /* 0x1014cbb84 */
    *(uint64_t *)(frame + 0x1498) = 0x101fff040;  /* 0x1014cbb90 */
    *(uint64_t *)(frame + 0x1488) = 0x101fdd770;  /* 0x1014cbb94 */
    *(uint64_t *)(frame + 0x14b8) = 0x101fff020;  /* 0x1014cbba0 */
    *(uint64_t *)(frame + 0x14a8) = 0x101fff030;  /* 0x1014cbbac */
    *(uint64_t *)(frame + 0x14d8) = 0x101fff010;  /* 0x1014cbbb8 */
    *(uint64_t *)(frame + 0x14c8) = 0x101fdd770;  /* 0x1014cbbc4 */
    *(uint64_t *)(frame + 0x2378) = 0x101fdd770;  /* 0x1014cbbc8 */
    *(uint64_t *)(frame + 0x1508) = 0x101ffefe0;  /* 0x1014cbbcc */
    *(uint64_t *)(frame + 0x14f8) = 0x101ffeff0;  /* 0x1014cbbd8 */
    *(uint64_t *)(frame + 0x1534) = 0xdfb;  /* 0x1014cbbe0 */
    *(uint64_t *)(frame + 0x1524) = 0xdfc;  /* 0x1014cbbe8 */
    *(uint64_t *)(frame + 0x1528) = 0x101fdd770;  /* 0x1014cbbf4 */
    *(uint64_t *)(frame + 0x2208) = 0x101fdd770;  /* 0x1014cbbf8 */
    *(uint64_t *)(frame + 0x1558) = 0x101ffefb0;  /* 0x1014cbbfc */
    *(uint64_t *)(frame + 0x1548) = 0x101ffefc0;  /* 0x1014cbc08 */
    *(uint64_t *)(frame + 0x1538) = 0x101fdd770;  /* 0x1014cbc0c */
    *(uint64_t *)(frame + 0x1578) = 0x101ffef90;  /* 0x1014cbc14 */
    *(uint64_t *)(frame + 0x1568) = 0x101ffefa0;  /* 0x1014cbc20 */
    *(uint64_t *)(frame + 0x1594) = 0xdf5;  /* 0x1014cbc28 */
    *(uint64_t *)(frame + 0x1588) = 0x101ffef80;  /* 0x1014cbc34 */
    *(uint64_t *)(frame + 0x1618) = 0x101ffef10;  /* 0x1014cbc40 */
    *(uint64_t *)(frame + 0x15d4) = 0xdf4;  /* 0x1014cbc44 */
    *(uint64_t *)(frame + 0x15a8) = 0x101ffef70;  /* 0x1014cbc50 */
    *(uint64_t *)(frame + 0x1598) = 0x101fdd770;  /* 0x1014cbc54 */
    *(uint64_t *)(frame + 0x15c8) = 0x101ffef50;  /* 0x1014cbc60 */
    *(uint64_t *)(frame + 0x15b8) = 0x101ffef60;  /* 0x1014cbc6c */
    *(uint64_t *)(frame + 0x15e8) = 0x101ffef40;  /* 0x1014cbc78 */
    *(uint64_t *)(frame + 0x15d8) = 0x101fdd770;  /* 0x1014cbc84 */
    *(uint64_t *)(frame + 0x1608) = 0x101ffef20;  /* 0x1014cbc88 */
    *(uint64_t *)(frame + 0x15f8) = 0x101ffef30;  /* 0x1014cbc94 */
    *(uint64_t *)(frame + 0x2188) = 0x101fdd770;  /* 0x1014cbca0 */
    *(uint64_t *)(frame + 0x16e8) = 0x101ffee50;  /* 0x1014cbca4 */
    *(uint64_t *)(frame + 0x1638) = 0x101fdd770;  /* 0x1014cbcb0 */
    *(uint64_t *)(frame + 0x1634) = 0xdf4;  /* 0x1014cbcb4 */
    *(uint64_t *)(frame + 0x1658) = 0x101ffeee0;  /* 0x1014cbcc0 */
    *(uint64_t *)(frame + 0x1648) = 0x101ffeef0;  /* 0x1014cbccc */
    *(uint64_t *)(frame + 0x1678) = 0x101ffeec0;  /* 0x1014cbcd8 */
    *(uint64_t *)(frame + 0x1668) = 0x101ffeed0;  /* 0x1014cbce4 */
    *(uint64_t *)(frame + 0x1698) = 0x101ffeea0;  /* 0x1014cbcf0 */
    *(uint64_t *)(frame + 0x1688) = 0x101ffeeb0;  /* 0x1014cbcfc */
    *(uint64_t *)(frame + 0x16b8) = 0x101ffee80;  /* 0x1014cbd08 */
    *(uint64_t *)(frame + 0x16a8) = 0x101ffee90;  /* 0x1014cbd14 */
    *(uint64_t *)(frame + 0x16d8) = 0x101ffee60;  /* 0x1014cbd20 */
    *(uint64_t *)(frame + 0x16c8) = 0x101ffee70;  /* 0x1014cbd2c */
    *(uint64_t *)(frame + 0x1808) = 0x101ffed70;  /* 0x1014cbd34 */
    *(uint64_t *)(frame + 0x1724) = 0xddc;  /* 0x1014cbd3c */
    *(uint64_t *)(frame + 0x16f8) = 0x101fdd770;  /* 0x1014cbd40 */
    *(uint64_t *)(frame + 0x16f4) = 0xddf;  /* 0x1014cbd44 */
    *(uint64_t *)(frame + 0x1718) = 0x101ffee30;  /* 0x1014cbd50 */
    *(uint64_t *)(frame + 0x1708) = 0x101ffee40;  /* 0x1014cbd5c */
    *(uint64_t *)(frame + 0x1784) = 0xdd6;  /* 0x1014cbd64 */
    *(uint64_t *)(frame + 0x1738) = 0x101ffee20;  /* 0x1014cbd70 */
    *(uint64_t *)(frame + 0x1728) = 0x101fdd770;  /* 0x1014cbd74 */
    *(uint64_t *)(frame + 0x1758) = 0x101ffee00;  /* 0x1014cbd80 */
    *(uint64_t *)(frame + 0x1748) = 0x101ffee10;  /* 0x1014cbd8c */
    *(uint64_t *)(frame + 0x1778) = 0x101ffede0;  /* 0x1014cbd98 */
    *(uint64_t *)(frame + 0x1768) = 0x101ffedf0;  /* 0x1014cbda4 */
    *(uint64_t *)(frame + 0x17e4) = 0xdd0;  /* 0x1014cbdac */
    *(uint64_t *)(frame + 0x1798) = 0x101ffedd0;  /* 0x1014cbdb8 */
    *(uint64_t *)(frame + 0x1788) = 0x101fdd770;  /* 0x1014cbdbc */
    *(uint64_t *)(frame + 0x17b8) = 0x101ffedb0;  /* 0x1014cbdc8 */
    *(uint64_t *)(frame + 0x17a8) = 0x101ffedc0;  /* 0x1014cbdd4 */
    *(uint64_t *)(frame + 0x17d8) = 0x101ffed90;  /* 0x1014cbde0 */
    *(uint64_t *)(frame + 0x17c8) = 0x101ffeda0;  /* 0x1014cbdec */
    *(uint64_t *)(frame + 0x17f8) = 0x101ffed80;  /* 0x1014cbdf8 */
    *(uint64_t *)(frame + 0x17e8) = 0x101fdd770;  /* 0x1014cbe04 */
    *(uint64_t *)(frame + 0x1ae8) = 0x101ffeb00;  /* 0x1014cbe08 */
    *(uint64_t *)(frame + 0x1898) = 0x101fdd770;  /* 0x1014cbe0c */
    *(uint64_t *)(frame + 0x1854) = 0xdcc;  /* 0x1014cbe14 */
    *(uint64_t *)(frame + 0x1828) = 0x101fdd770;  /* 0x1014cbe18 */
    *(uint64_t *)(frame + 0x1824) = 0xdcc;  /* 0x1014cbe1c */
    *(uint64_t *)(frame + 0x1848) = 0x101ffed40;  /* 0x1014cbe28 */
    *(uint64_t *)(frame + 0x1838) = 0x101ffed50;  /* 0x1014cbe34 */
    *(uint64_t *)(frame + 0x1894) = 0xdc5;  /* 0x1014cbe3c */
    *(uint64_t *)(frame + 0x1868) = 0x101ffed30;  /* 0x1014cbe48 */
    *(uint64_t *)(frame + 0x1858) = 0x101fdd770;  /* 0x1014cbe4c */
    *(uint64_t *)(frame + 0x1888) = 0x101ffed10;  /* 0x1014cbe58 */
    *(uint64_t *)(frame + 0x1878) = 0x101ffed20;  /* 0x1014cbe64 */
    *(uint64_t *)(frame + 0x18f8) = 0x101ffecc0;  /* 0x1014cbe6c */
    *(uint64_t *)(frame + 0x18a8) = 0x101fdd770;  /* 0x1014cbe78 */
    *(uint64_t *)(frame + 0x18a4) = 0xddf;  /* 0x1014cbe7c */
    *(uint64_t *)(frame + 0x18c8) = 0x101ffecf0;  /* 0x1014cbe88 */
    *(uint64_t *)(frame + 0x18b8) = 0x101ffed00;  /* 0x1014cbe94 */
    *(uint64_t *)(frame + 0x18e8) = 0x101ffecd0;  /* 0x1014cbea0 */
    *(uint64_t *)(frame + 0x18d8) = 0x101ffece0;  /* 0x1014cbeac */
    *(uint64_t *)(frame + 0x1958) = 0x101ffec70;  /* 0x1014cbeb8 */
    *(uint64_t *)(frame + 0x1908) = 0x101fdd770;  /* 0x1014cbebc */
    *(uint64_t *)(frame + 0x1904) = 0xe05;  /* 0x1014cbec4 */
    *(uint64_t *)(frame + 0x1928) = 0x101ffeca0;  /* 0x1014cbed0 */
    *(uint64_t *)(frame + 0x1918) = 0x101ffecb0;  /* 0x1014cbedc */
    *(uint64_t *)(frame + 0x1948) = 0x101ffec80;  /* 0x1014cbee8 */
    *(uint64_t *)(frame + 0x1938) = 0x101ffec90;  /* 0x1014cbef4 */
    *(uint64_t *)(frame + 0x1ab8) = 0x101ffeb20;  /* 0x1014cbf00 */
    *(uint64_t *)(frame + 0x1968) = 0x101fdd770;  /* 0x1014cbf04 */
    *(uint64_t *)(frame + 0x1964) = 0xdb8;  /* 0x1014cbf0c */
    *(uint64_t *)(frame + 0x1988) = 0x101ffec50;  /* 0x1014cbf18 */
    *(uint64_t *)(frame + 0x1978) = 0x101ffec60;  /* 0x1014cbf24 */
    *(uint64_t *)(frame + 0x19a8) = 0x101ffec30;  /* 0x1014cbf30 */
    *(uint64_t *)(frame + 0x1998) = 0x101ffec40;  /* 0x1014cbf3c */
    *(uint64_t *)(frame + 0x19c8) = 0x101ffec10;  /* 0x1014cbf48 */
    *(uint64_t *)(frame + 0x19b8) = 0x101ffec20;  /* 0x1014cbf54 */
    *(uint64_t *)(frame + 0x19e8) = 0x101ffebf0;  /* 0x1014cbf60 */
    *(uint64_t *)(frame + 0x19d8) = 0x101ffec00;  /* 0x1014cbf6c */
    *(uint64_t *)(frame + 0x1a08) = 0x101ffebd0;  /* 0x1014cbf78 */
    *(uint64_t *)(frame + 0x19f8) = 0x101ffebe0;  /* 0x1014cbf84 */
    *(uint64_t *)(frame + 0x1a28) = 0x101ffebb0;  /* 0x1014cbf90 */
    *(uint64_t *)(frame + 0x1a18) = 0x101ffebc0;  /* 0x1014cbf9c */
    *(uint64_t *)(frame + 0x1a48) = 0x101ffeb90;  /* 0x1014cbfa8 */
    *(uint64_t *)(frame + 0x1a38) = 0x101ffeba0;  /* 0x1014cbfb4 */
    *(uint64_t *)(frame + 0x1a68) = 0x101ffeb70;  /* 0x1014cbfc0 */
    *(uint64_t *)(frame + 0x1a58) = 0x101ffeb80;  /* 0x1014cbfcc */
    *(uint64_t *)(frame + 0x1a88) = 0x101ffeb50;  /* 0x1014cbfd8 */
    *(uint64_t *)(frame + 0x1a78) = 0x101ffeb60;  /* 0x1014cbfe4 */
    *(uint64_t *)(frame + 0x1aa8) = 0x101ffeb30;  /* 0x1014cbff0 */
    *(uint64_t *)(frame + 0x1a98) = 0x101ffeb40;  /* 0x1014cbffc */
    *(uint64_t *)(frame + 0x1ad8) = 0x101fdd770;  /* 0x1014cc000 */
    *(uint64_t *)(frame + 0x1ad4) = 0xda1;  /* 0x1014cc008 */
    *(uint64_t *)(frame + 0x1ac8) = 0x101ffeb10;  /* 0x1014cc014 */
    *(uint64_t *)(frame + 0x1b88) = 0x101ffea70;  /* 0x1014cc020 */
    *(uint64_t *)(frame + 0x1af8) = 0x101fdd770;  /* 0x1014cc028 */
    *(uint64_t *)(frame + 0x1af4) = 0xe06;  /* 0x1014cc02c */
    *(uint64_t *)(frame + 0x1b18) = 0x101ffeae0;  /* 0x1014cc038 */
    *(uint64_t *)(frame + 0x1b08) = 0x101ffeaf0;  /* 0x1014cc044 */
    *(uint64_t *)(frame + 0x1b38) = 0x101ffeac0;  /* 0x1014cc050 */
    *(uint64_t *)(frame + 0x1b28) = 0x101ffead0;  /* 0x1014cc05c */
    *(uint64_t *)(frame + 0x1b58) = 0x101ffeaa0;  /* 0x1014cc068 */
    *(uint64_t *)(frame + 0x1b48) = 0x101ffeab0;  /* 0x1014cc074 */
    *(uint64_t *)(frame + 0x1b78) = 0x101ffea80;  /* 0x1014cc080 */
    *(uint64_t *)(frame + 0x1b68) = 0x101ffea90;  /* 0x1014cc08c */
    *(uint64_t *)(frame + 0x1be4) = 0xd8f;  /* 0x1014cc094 */
    *(uint64_t *)(frame + 0x1b98) = 0x101fdd770;  /* 0x1014cc0a0 */
    *(uint64_t *)(frame + 0x1b94) = 0xd88;  /* 0x1014cc0a4 */
    *(uint64_t *)(frame + 0x1bb8) = 0x101ffea50;  /* 0x1014cc0a8 */
    *(uint64_t *)(frame + 0x1ba8) = 0x101ffea60;  /* 0x1014cc0b4 */
    *(uint64_t *)(frame + 0x1bd8) = 0x101ffea30;  /* 0x1014cc0c0 */
    *(uint64_t *)(frame + 0x1bc8) = 0x101ffea40;  /* 0x1014cc0cc */
    *(uint64_t *)(frame + 0x1c48) = 0x101ffe9e0;  /* 0x1014cc0d8 */
    *(uint64_t *)(frame + 0x1bf8) = 0x101ffea20;  /* 0x1014cc0e4 */
    *(uint64_t *)(frame + 0x1be8) = 0x101fdd770;  /* 0x1014cc0ec */
    *(uint64_t *)(frame + 0x1c14) = 0xd8c;  /* 0x1014cc0f0 */
    *(uint64_t *)(frame + 0x1c08) = 0x101ffea10;  /* 0x1014cc0fc */
    *(uint64_t *)(frame + 0x2184) = 0xd27;  /* 0x1014cc108 */
    *(uint64_t *)(frame + 0x1c38) = 0x101ffe9f0;  /* 0x1014cc10c */
    *(uint64_t *)(frame + 0x1c28) = 0x101ffea00;  /* 0x1014cc118 */
    *(uint64_t *)(frame + 0x1c18) = 0x101fdd770;  /* 0x1014cc11c */
    *(uint64_t *)(frame + 0x1c54) = 0xd88;  /* 0x1014cc128 */
    *(uint64_t *)(frame + 0x1c58) = 0x101fdd770;  /* 0x1014cc134 */
    *(uint64_t *)(frame + 0x20c8) = 0x101fdd770;  /* 0x1014cc138 */
    *(uint64_t *)(frame + 0x1c88) = 0x101ffe9b0;  /* 0x1014cc13c */
    *(uint64_t *)(frame + 0x1c78) = 0x101ffe9c0;  /* 0x1014cc148 */
    *(uint64_t *)(frame + 0x1cc4) = 0xd81;  /* 0x1014cc150 */
    *(uint64_t *)(frame + 0x1cb8) = 0x101fdd770;  /* 0x1014cc154 */
    *(uint64_t *)(frame + 0x1cb4) = 0xd81;  /* 0x1014cc158 */
    *(uint64_t *)(frame + 0x1ca8) = 0x101ffe990;  /* 0x1014cc164 */
    *(uint64_t *)(frame + 0x1e08) = 0x101ffe880;  /* 0x1014cc16c */
    *(uint64_t *)(frame + 0x1cd8) = 0x101fdd770;  /* 0x1014cc170 */
    *(uint64_t *)(frame + 0x1cd4) = 0xd63;  /* 0x1014cc178 */
    *(uint64_t *)(frame + 0x1cc8) = 0x101fdd770;  /* 0x1014cc17c */
    *(uint64_t *)(frame + 0x1d94) = 0xd71;  /* 0x1014cc184 */
    *(uint64_t *)(frame + 0x1ce8) = 0x101fdd770;  /* 0x1014cc190 */
    *(uint64_t *)(frame + 0x1ce4) = 0xd66;  /* 0x1014cc194 */
    *(uint64_t *)(frame + 0x1d08) = 0x101ffe970;  /* 0x1014cc198 */
    *(uint64_t *)(frame + 0x1cf8) = 0x101ffe980;  /* 0x1014cc1a4 */
    *(uint64_t *)(frame + 0x1d28) = 0x101ffe950;  /* 0x1014cc1b0 */
    *(uint64_t *)(frame + 0x1d18) = 0x101ffe960;  /* 0x1014cc1bc */
    *(uint64_t *)(frame + 0x1d48) = 0x101ffe930;  /* 0x1014cc1c8 */
    *(uint64_t *)(frame + 0x1d38) = 0x101ffe940;  /* 0x1014cc1d4 */
    *(uint64_t *)(frame + 0x1d68) = 0x101ffe910;  /* 0x1014cc1e0 */
    *(uint64_t *)(frame + 0x1d58) = 0x101ffe920;  /* 0x1014cc1ec */
    *(uint64_t *)(frame + 0x1d88) = 0x101ffe8f0;  /* 0x1014cc1f8 */
    *(uint64_t *)(frame + 0x1d78) = 0x101ffe900;  /* 0x1014cc204 */
    *(uint64_t *)(frame + 0x2038) = 0x101fdd770;  /* 0x1014cc210 */
    *(uint64_t *)(frame + 0x1df8) = 0x101ffe890;  /* 0x1014cc214 */
    *(uint64_t *)(frame + 0x1da8) = 0x101ffe8e0;  /* 0x1014cc220 */
    *(uint64_t *)(frame + 0x1d98) = 0x101fdd770;  /* 0x1014cc224 */
    *(uint64_t *)(frame + 0x1dc8) = 0x101ffe8c0;  /* 0x1014cc230 */
    *(uint64_t *)(frame + 0x1db8) = 0x101ffe8d0;  /* 0x1014cc23c */
    *(uint64_t *)(frame + 0x1de8) = 0x101ffe8a0;  /* 0x1014cc248 */
    *(uint64_t *)(frame + 0x1dd8) = 0x101ffe8b0;  /* 0x1014cc254 */
    *(uint64_t *)(frame + 0x1e68) = 0x101ffe830;  /* 0x1014cc25c */
    *(uint64_t *)(frame + 0x1e18) = 0x101fdd770;  /* 0x1014cc268 */
    *(uint64_t *)(frame + 0x1e14) = 0xd66;  /* 0x1014cc26c */
    *(uint64_t *)(frame + 0x1e38) = 0x101ffe860;  /* 0x1014cc278 */
    *(uint64_t *)(frame + 0x1e28) = 0x101ffe870;  /* 0x1014cc284 */
    *(uint64_t *)(frame + 0x1e58) = 0x101ffe840;  /* 0x1014cc290 */
    *(uint64_t *)(frame + 0x1e48) = 0x101ffe850;  /* 0x1014cc29c */
    *(uint64_t *)(frame + 0x1f48) = 0x101ffe770;  /* 0x1014cc2a4 */
    *(uint64_t *)(frame + 0x1ee4) = 0xd49;  /* 0x1014cc2a8 */
    *(uint64_t *)(frame + 0x1e78) = 0x101fdd770;  /* 0x1014cc2ac */
    *(uint64_t *)(frame + 0x1e74) = 0xd5f;  /* 0x1014cc2b4 */
    *(uint64_t *)(frame + 0x1e98) = 0x101ffe810;  /* 0x1014cc2c0 */
    *(uint64_t *)(frame + 0x1e88) = 0x101ffe820;  /* 0x1014cc2cc */
    *(uint64_t *)(frame + 0x1eb8) = 0x101ffe7f0;  /* 0x1014cc2d8 */
    *(uint64_t *)(frame + 0x1ea8) = 0x101ffe800;  /* 0x1014cc2e4 */
    *(uint64_t *)(frame + 0x1ed8) = 0x101ffe7d0;  /* 0x1014cc2f0 */
    *(uint64_t *)(frame + 0x1ec8) = 0x101ffe7e0;  /* 0x1014cc2fc */
    *(uint64_t *)(frame + 0x1ef8) = 0x101ffe7c0;  /* 0x1014cc308 */
    *(uint64_t *)(frame + 0x1ee8) = 0x101fdd770;  /* 0x1014cc314 */
    *(uint64_t *)(frame + 0x1f18) = 0x101ffe7a0;  /* 0x1014cc318 */
    *(uint64_t *)(frame + 0x1f08) = 0x101ffe7b0;  /* 0x1014cc324 */
    *(uint64_t *)(frame + 0x1f38) = 0x101ffe780;  /* 0x1014cc330 */
    *(uint64_t *)(frame + 0x1f28) = 0x101ffe790;  /* 0x1014cc33c */
    *(uint64_t *)(frame + 0x1fa8) = 0x101ffe730;  /* 0x1014cc348 */
    *(uint64_t *)(frame + 0x1f84) = 0xd4d;  /* 0x1014cc350 */
    *(uint64_t *)(frame + 0x1f58) = 0x101fdd770;  /* 0x1014cc354 */
    *(uint64_t *)(frame + 0x1f54) = 0xd50;  /* 0x1014cc35c */
    *(uint64_t *)(frame + 0x1f78) = 0x101ffe750;  /* 0x1014cc368 */
    *(uint64_t *)(frame + 0x1f68) = 0x101ffe760;  /* 0x1014cc374 */
    *(uint64_t *)(frame + 0x1f98) = 0x101ffe740;  /* 0x1014cc380 */
    *(uint64_t *)(frame + 0x1f88) = 0x101fdd770;  /* 0x1014cc38c */
    *(uint64_t *)(frame + 0x1fc4) = 0xd49;  /* 0x1014cc390 */
    *(uint64_t *)(frame + 0x1fb8) = 0x101ffe720;  /* 0x1014cc39c */
    *(uint64_t *)(frame + 0x1ff8) = 0x101ffe6f0;  /* 0x1014cc3a8 */
    *(uint64_t *)(frame + 0x1fe8) = 0x101ffe700;  /* 0x1014cc3ac */
    *(uint64_t *)(frame + 0x1fd8) = 0x101ffe710;  /* 0x1014cc3b8 */
    *(uint64_t *)(frame + 0x1fc8) = 0x101fdd770;  /* 0x1014cc3bc */
    *(uint64_t *)(frame + 0x2024) = 0xd24;  /* 0x1014cc3c0 */
    *(uint64_t *)(frame + 0x2018) = 0x101fdd770;  /* 0x1014cc3c4 */
    *(uint64_t *)(frame + 0x2014) = 0xd44;  /* 0x1014cc3cc */
    *(uint64_t *)(frame + 0x2008) = 0x101fdd770;  /* 0x1014cc3d0 */
    *(uint64_t *)(frame + 0x2004) = 0xd44;  /* 0x1014cc3d4 */
    *(uint64_t *)(frame + 0x2034) = 0xd27;  /* 0x1014cc3d8 */
    *(uint64_t *)(frame + 0x2028) = 0x101fdd770;  /* 0x1014cc3dc */
    *(uint64_t *)(frame + 0x9a4) = 0xca3;  /* 0x1014cc3e4 */
    *(uint64_t *)(frame + 0x998) = 0x101fdd770;  /* 0x1014cc3e8 */
    *(uint64_t *)(frame + 0x994) = 0xca7;  /* 0x1014cc3f0 */
    *(uint64_t *)(frame + 0x988) = 0x101fdd770;  /* 0x1014cc3f4 */
    *(uint64_t *)(frame + 0x984) = 0xcaa;  /* 0x1014cc3fc */
    *(uint64_t *)(frame + 0x978) = 0x101fdd770;  /* 0x1014cc400 */
    *(uint64_t *)(frame + 0x974) = 0xcad;  /* 0x1014cc408 */
    *(uint64_t *)(frame + 0x968) = 0x101fdd770;  /* 0x1014cc40c */
    *(uint64_t *)(frame + 0x964) = 0xcb3;  /* 0x1014cc414 */
    *(uint64_t *)(frame + 0x958) = 0x101fdd770;  /* 0x1014cc418 */
    *(uint64_t *)(frame + 0x954) = 0xcb8;  /* 0x1014cc420 */
    *(uint64_t *)(frame + 0x948) = 0x101fdd770;  /* 0x1014cc424 */
    *(uint64_t *)(frame + 0x944) = 0xcbb;  /* 0x1014cc42c */
    *(uint64_t *)(frame + 0x938) = 0x101fdd770;  /* 0x1014cc430 */
    *(uint64_t *)(frame + 0x934) = 0xcbe;  /* 0x1014cc438 */
    *(uint64_t *)(frame + 0x928) = 0x101fdd770;  /* 0x1014cc43c */
    *(uint64_t *)(frame + 0x924) = 0xcc1;  /* 0x1014cc444 */
    *(uint64_t *)(frame + 0x918) = 0x101fdd770;  /* 0x1014cc448 */
    *(uint64_t *)(frame + 0x914) = 0xcc4;  /* 0x1014cc450 */
    *(uint64_t *)(frame + 0x908) = 0x101fdd770;  /* 0x1014cc454 */
    *(uint64_t *)(frame + 0x904) = 0xcc7;  /* 0x1014cc45c */
    *(uint64_t *)(frame + 0x8f8) = 0x101fdd770;  /* 0x1014cc460 */
    *(uint64_t *)(frame + 0x8f4) = 0xccc;  /* 0x1014cc468 */
    *(uint64_t *)(frame + 0x8e8) = 0x101fdd770;  /* 0x1014cc46c */
    *(uint64_t *)(frame + 0x8e4) = 0xccf;  /* 0x1014cc474 */
    *(uint64_t *)(frame + 0x8d8) = 0x101fdd770;  /* 0x1014cc478 */
    *(uint64_t *)(frame + 0x8d4) = 0xcd4;  /* 0x1014cc480 */
    *(uint64_t *)(frame + 0x8c8) = 0x101fdd770;  /* 0x1014cc484 */
    *(uint64_t *)(frame + 0x8c4) = 0xcd7;  /* 0x1014cc48c */
    *(uint64_t *)(frame + 0x8b8) = 0x101fdd770;  /* 0x1014cc490 */
    *(uint64_t *)(frame + 0x8b4) = 0xcdb;  /* 0x1014cc498 */
    *(uint64_t *)(frame + 0x8a8) = 0x101fdd770;  /* 0x1014cc49c */
    *(uint64_t *)(frame + 0x8a4) = 0xcdf;  /* 0x1014cc4a4 */
    *(uint64_t *)(frame + 0x898) = 0x101fdd770;  /* 0x1014cc4a8 */
    *(uint64_t *)(frame + 0x894) = 0xce2;  /* 0x1014cc4b0 */
    *(uint64_t *)(frame + 0x888) = 0x101fdd770;  /* 0x1014cc4b4 */
    *(uint64_t *)(frame + 0x884) = 0xce5;  /* 0x1014cc4bc */
    *(uint64_t *)(frame + 0x878) = 0x101fdd770;  /* 0x1014cc4c0 */
    *(uint64_t *)(frame + 0x874) = 0xce9;  /* 0x1014cc4c8 */
    *(uint64_t *)(frame + 0x868) = 0x101fdd770;  /* 0x1014cc4cc */
    *(uint64_t *)(frame + 0x864) = 0xcec;  /* 0x1014cc4d4 */
    *(uint64_t *)(frame + 0x858) = 0x101fdd770;  /* 0x1014cc4d8 */
    *(uint64_t *)(frame + 0x854) = 0xcf3;  /* 0x1014cc4e0 */
    *(uint64_t *)(frame + 0x848) = 0x101fdd770;  /* 0x1014cc4e4 */
    *(uint64_t *)(frame + 0x844) = 0xcf6;  /* 0x1014cc4ec */
    *(uint64_t *)(frame + 0x838) = 0x101fdd770;  /* 0x1014cc4f0 */
    *(uint64_t *)(frame + 0x834) = 0xcf9;  /* 0x1014cc4f8 */
    *(uint64_t *)(frame + 0x828) = 0x101fdd770;  /* 0x1014cc4fc */
    *(uint64_t *)(frame + 0x824) = 0xcfc;  /* 0x1014cc504 */
    *(uint64_t *)(frame + 0x818) = 0x101fdd770;  /* 0x1014cc508 */
    *(uint64_t *)(frame + 0x814) = 0xcff;  /* 0x1014cc510 */
    *(uint64_t *)(frame + 0x808) = 0x101fdd770;  /* 0x1014cc514 */
    *(uint64_t *)(frame + 0x804) = 0xd04;  /* 0x1014cc51c */
    *(uint64_t *)(frame + 0x7f8) = 0x101fdd770;  /* 0x1014cc520 */
    *(uint64_t *)(frame + 0x7f4) = 0xd08;  /* 0x1014cc528 */
    *(uint64_t *)(frame + 0x7e8) = 0x101fdd770;  /* 0x1014cc52c */
    *(uint64_t *)(frame + 0x7e4) = 0xd0b;  /* 0x1014cc534 */
    *(uint64_t *)(frame + 0x7d8) = 0x101fdd770;  /* 0x1014cc538 */
    *(uint64_t *)(frame + 0x7d4) = 0xd0e;  /* 0x1014cc540 */
    *(uint64_t *)(frame + 0x7c8) = 0x101fdd770;  /* 0x1014cc544 */
    *(uint64_t *)(frame + 0x7c4) = 0xd11;  /* 0x1014cc54c */
    *(uint64_t *)(frame + 0x7b8) = 0x101fdd770;  /* 0x1014cc550 */
    *(uint64_t *)(frame + 0x7b4) = 0xd14;  /* 0x1014cc558 */
    *(uint64_t *)(frame + 0x7a8) = 0x101fdd770;  /* 0x1014cc55c */
    *(uint64_t *)(frame + 0x7a4) = 0xd18;  /* 0x1014cc564 */
    *(uint64_t *)(frame + 0x798) = 0x101fdd770;  /* 0x1014cc568 */
    *(uint64_t *)(frame + 0x794) = 0xd1c;  /* 0x1014cc570 */
    *(uint64_t *)(frame + 0x788) = 0x101fdd770;  /* 0x1014cc574 */
    *(uint64_t *)(frame + 0x784) = 0xd1f;  /* 0x1014cc57c */
    *(uint64_t *)(frame + 0x778) = 0x101fdd770;  /* 0x1014cc580 */
    *(uint64_t *)(frame + 0x774) = 0xd22;  /* 0x1014cc588 */
    *(uint64_t *)(frame + 0x768) = 0x101fdd770;  /* 0x1014cc58c */
    *(uint64_t *)(frame + 0x764) = 0xd25;  /* 0x1014cc594 */
    *(uint64_t *)(frame + 0x758) = 0x101fdd770;  /* 0x1014cc598 */
    *(uint64_t *)(frame + 0x754) = 0xd28;  /* 0x1014cc5a0 */
    *(uint64_t *)(frame + 0x748) = 0x101fdd770;  /* 0x1014cc5a4 */
    *(uint64_t *)(frame + 0x744) = 0xd2b;  /* 0x1014cc5ac */
    *(uint64_t *)(frame + 0x738) = 0x101fdd770;  /* 0x1014cc5b0 */
    *(uint64_t *)(frame + 0x734) = 0xd2e;  /* 0x1014cc5b8 */
    *(uint64_t *)(frame + 0x728) = 0x101fdd770;  /* 0x1014cc5bc */
    *(uint64_t *)(frame + 0x724) = 0xd31;  /* 0x1014cc5c4 */
    *(uint64_t *)(frame + 0x718) = 0x101fdd770;  /* 0x1014cc5c8 */
    *(uint64_t *)(frame + 0x714) = 0xd34;  /* 0x1014cc5d0 */
    *(uint64_t *)(frame + 0x708) = 0x101fdd770;  /* 0x1014cc5d4 */
    *(uint64_t *)(frame + 0x704) = 0xd39;  /* 0x1014cc5dc */
    *(uint64_t *)(frame + 0x6f8) = 0x101fdd770;  /* 0x1014cc5e0 */
    *(uint64_t *)(frame + 0x6f4) = 0xd3c;  /* 0x1014cc5e8 */
    *(uint64_t *)(frame + 0x6e8) = 0x101fdd770;  /* 0x1014cc5ec */
    *(uint64_t *)(frame + 0x6e4) = 0xd3f;  /* 0x1014cc5f4 */
    *(uint64_t *)(frame + 0x6d8) = 0x101fdd770;  /* 0x1014cc5f8 */
    *(uint64_t *)(frame + 0x6d4) = 0xd45;  /* 0x1014cc600 */
    *(uint64_t *)(frame + 0x6c8) = 0x101fdd770;  /* 0x1014cc604 */
    *(uint64_t *)(frame + 0x6c4) = 0xd4b;  /* 0x1014cc60c */
    *(uint64_t *)(frame + 0x6b8) = 0x101fdd770;  /* 0x1014cc610 */
    *(uint64_t *)(frame + 0x6b4) = 0xd4e;  /* 0x1014cc618 */
    *(uint64_t *)(frame + 0x6a8) = 0x101fdd770;  /* 0x1014cc61c */
    *(uint64_t *)(frame + 0x6a4) = 0xd51;  /* 0x1014cc624 */
    *(uint64_t *)(frame + 0x698) = 0x101fdd770;  /* 0x1014cc628 */
    *(uint64_t *)(frame + 0x694) = 0xd55;  /* 0x1014cc630 */
    *(uint64_t *)(frame + 0x688) = 0x101fdd770;  /* 0x1014cc634 */
    *(uint64_t *)(frame + 0x684) = 0xd5a;  /* 0x1014cc63c */
    *(uint64_t *)(frame + 0x678) = 0x101fdd770;  /* 0x1014cc640 */
    *(uint64_t *)(frame + 0x674) = 0xd5d;  /* 0x1014cc648 */
    *(uint64_t *)(frame + 0x668) = 0x101fdd770;  /* 0x1014cc64c */
    *(uint64_t *)(frame + 0x664) = 0xd60;  /* 0x1014cc654 */
    *(uint64_t *)(frame + 0x658) = 0x101fdd770;  /* 0x1014cc658 */
    *(uint64_t *)(frame + 0x654) = 0xd64;  /* 0x1014cc660 */
    *(uint64_t *)(frame + 0x648) = 0x101fdd770;  /* 0x1014cc664 */
    *(uint64_t *)(frame + 0x644) = 0xd68;  /* 0x1014cc66c */
    *(uint64_t *)(frame + 0x638) = 0x101fdd770;  /* 0x1014cc670 */
    *(uint64_t *)(frame + 0x634) = 0xd6b;  /* 0x1014cc678 */
    *(uint64_t *)(frame + 0x628) = 0x101fdd770;  /* 0x1014cc67c */
    *(uint64_t *)(frame + 0x624) = 0xd6e;  /* 0x1014cc684 */
    *(uint64_t *)(frame + 0x618) = 0x101fdd770;  /* 0x1014cc688 */
    *(uint64_t *)(frame + 0x614) = 0xd72;  /* 0x1014cc690 */
    *(uint64_t *)(frame + 0x608) = 0x101fdd770;  /* 0x1014cc694 */
    *(uint64_t *)(frame + 0x604) = 0xd75;  /* 0x1014cc69c */
    *(uint64_t *)(frame + 0x5f8) = 0x101fdd770;  /* 0x1014cc6a0 */
    *(uint64_t *)(frame + 0x5f4) = 0xd78;  /* 0x1014cc6a8 */
    *(uint64_t *)(frame + 0x5e8) = 0x101fdd770;  /* 0x1014cc6ac */
    *(uint64_t *)(frame + 0x5e4) = 0xd7c;  /* 0x1014cc6b4 */
    *(uint64_t *)(frame + 0x5d8) = 0x101fdd770;  /* 0x1014cc6b8 */
    *(uint64_t *)(frame + 0x5d4) = 0xd82;  /* 0x1014cc6c0 */
    *(uint64_t *)(frame + 0x5c8) = 0x101fdd770;  /* 0x1014cc6c4 */
    *(uint64_t *)(frame + 0x5c4) = 0xd86;  /* 0x1014cc6cc */
    *(uint64_t *)(frame + 0x5b8) = 0x101fdd770;  /* 0x1014cc6d0 */
    *(uint64_t *)(frame + 0x5b4) = 0xd8a;  /* 0x1014cc6d8 */
    *(uint64_t *)(frame + 0x5a8) = 0x101fdd770;  /* 0x1014cc6dc */
    *(uint64_t *)(frame + 0x5a4) = 0xd8d;  /* 0x1014cc6e4 */
    *(uint64_t *)(frame + 0x598) = 0x101fdd770;  /* 0x1014cc6e8 */
    *(uint64_t *)(frame + 0x594) = 0xd90;  /* 0x1014cc6f0 */
    *(uint64_t *)(frame + 0x588) = 0x101fdd770;  /* 0x1014cc6f4 */
    *(uint64_t *)(frame + 0x584) = 0xd96;  /* 0x1014cc6fc */
    *(uint64_t *)(frame + 0x578) = 0x101fdd770;  /* 0x1014cc700 */
    *(uint64_t *)(frame + 0x574) = 0xd9a;  /* 0x1014cc708 */
    *(uint64_t *)(frame + 0x568) = 0x101fdd770;  /* 0x1014cc70c */
    *(uint64_t *)(frame + 0x564) = 0xd9d;  /* 0x1014cc714 */
    *(uint64_t *)(frame + 0x558) = 0x101fdd770;  /* 0x1014cc718 */
    *(uint64_t *)(frame + 0x554) = 0xda2;  /* 0x1014cc720 */
    *(uint64_t *)(frame + 0x548) = 0x101fdd770;  /* 0x1014cc724 */
    *(uint64_t *)(frame + 0x544) = 0xda5;  /* 0x1014cc72c */
    *(uint64_t *)(frame + 0x538) = 0x101fdd770;  /* 0x1014cc730 */
    *(uint64_t *)(frame + 0x534) = 0xda8;  /* 0x1014cc738 */
    *(uint64_t *)(frame + 0x528) = 0x101fdd770;  /* 0x1014cc73c */
    *(uint64_t *)(frame + 0x524) = 0xdac;  /* 0x1014cc744 */
    *(uint64_t *)(frame + 0x518) = 0x101fdd770;  /* 0x1014cc748 */
    *(uint64_t *)(frame + 0x514) = 0xdb0;  /* 0x1014cc750 */
    *(uint64_t *)(frame + 0x508) = 0x101fdd770;  /* 0x1014cc754 */
    *(uint64_t *)(frame + 0x504) = 0xdb3;  /* 0x1014cc75c */
    *(uint64_t *)(frame + 0x4f8) = 0x101fdd770;  /* 0x1014cc760 */
    *(uint64_t *)(frame + 0x4f4) = 0xdb6;  /* 0x1014cc768 */
    *(uint64_t *)(frame + 0x4e8) = 0x101fdd770;  /* 0x1014cc76c */
    *(uint64_t *)(frame + 0x4e4) = 0xdb9;  /* 0x1014cc774 */
    *(uint64_t *)(frame + 0x4d8) = 0x101fdd770;  /* 0x1014cc778 */
    *(uint64_t *)(frame + 0x4d4) = 0xdbc;  /* 0x1014cc780 */
    *(uint64_t *)(frame + 0x4c8) = 0x101fdd770;  /* 0x1014cc784 */
    *(uint64_t *)(frame + 0x4c4) = 0xdc2;  /* 0x1014cc78c */
    *(uint64_t *)(frame + 0x4b8) = 0x101fdd770;  /* 0x1014cc790 */
    *(uint64_t *)(frame + 0x4b4) = 0xdc7;  /* 0x1014cc798 */
    *(uint64_t *)(frame + 0x4a8) = 0x101fdd770;  /* 0x1014cc79c */
    *(uint64_t *)(frame + 0x4a4) = 0xdca;  /* 0x1014cc7a4 */
    *(uint64_t *)(frame + 0x498) = 0x101fdd770;  /* 0x1014cc7a8 */
    *(uint64_t *)(frame + 0x494) = 0xdcd;  /* 0x1014cc7b0 */
    *(uint64_t *)(frame + 0x488) = 0x101fdd770;  /* 0x1014cc7b4 */
    *(uint64_t *)(frame + 0x484) = 0xdd1;  /* 0x1014cc7bc */
    *(uint64_t *)(frame + 0x478) = 0x101fdd770;  /* 0x1014cc7c0 */
    *(uint64_t *)(frame + 0x474) = 0xdd4;  /* 0x1014cc7c8 */
    *(uint64_t *)(frame + 0x468) = 0x101fdd770;  /* 0x1014cc7cc */
    *(uint64_t *)(frame + 0x464) = 0xdd7;  /* 0x1014cc7d4 */
    *(uint64_t *)(frame + 0x458) = 0x101fdd770;  /* 0x1014cc7d8 */
    *(uint64_t *)(frame + 0x454) = 0xdda;  /* 0x1014cc7e0 */
    *(uint64_t *)(frame + 0x448) = 0x101fdd770;  /* 0x1014cc7e4 */
    *(uint64_t *)(frame + 0x444) = 0xddd;  /* 0x1014cc7ec */
    *(uint64_t *)(frame + 0x438) = 0x101fdd770;  /* 0x1014cc7f0 */
    *(uint64_t *)(frame + 0x434) = 0xde0;  /* 0x1014cc7f8 */
    *(uint64_t *)(frame + 0x428) = 0x101fdd770;  /* 0x1014cc7fc */
    *(uint64_t *)(frame + 0x424) = 0xde3;  /* 0x1014cc804 */
    *(uint64_t *)(frame + 0x418) = 0x101fdd770;  /* 0x1014cc808 */
    *(uint64_t *)(frame + 0x414) = 0xde6;  /* 0x1014cc810 */
    *(uint64_t *)(frame + 0x408) = 0x101fdd770;  /* 0x1014cc814 */
    *(uint64_t *)(frame + 0x404) = 0xde9;  /* 0x1014cc81c */
    *(uint64_t *)(frame + 0x3f8) = 0x101fdd770;  /* 0x1014cc820 */
    *(uint64_t *)(frame + 0x3f4) = 0xdec;  /* 0x1014cc828 */
    *(uint64_t *)(frame + 0x3e8) = 0x101fdd770;  /* 0x1014cc82c */
    *(uint64_t *)(frame + 0x3e4) = 0xdef;  /* 0x1014cc834 */
    *(uint64_t *)(frame + 0x3d8) = 0x101fdd770;  /* 0x1014cc838 */
    *(uint64_t *)(frame + 0x3d4) = 0xdf2;  /* 0x1014cc840 */
    *(uint64_t *)(frame + 0x3c8) = 0x101fdd770;  /* 0x1014cc844 */
    *(uint64_t *)(frame + 0x3c4) = 0xdf6;  /* 0x1014cc84c */
    *(uint64_t *)(frame + 0x3b8) = 0x101fdd770;  /* 0x1014cc850 */
    *(uint64_t *)(frame + 0x3b4) = 0xdf9;  /* 0x1014cc858 */
    *(uint64_t *)(frame + 0x3a8) = 0x101fdd770;  /* 0x1014cc85c */
    *(uint64_t *)(frame + 0x3a4) = 0xdfd;  /* 0x1014cc864 */
    *(uint64_t *)(frame + 0x398) = 0x101fdd770;  /* 0x1014cc868 */
    *(uint64_t *)(frame + 0x394) = 0xe00;  /* 0x1014cc870 */
    *(uint64_t *)(frame + 0x388) = 0x101fdd770;  /* 0x1014cc874 */
    *(uint64_t *)(frame + 0x384) = 0xe03;  /* 0x1014cc87c */
    *(uint64_t *)(frame + 0x378) = 0x101fdd770;  /* 0x1014cc880 */
    *(uint64_t *)(frame + 0x374) = 0xe08;  /* 0x1014cc888 */
    *(uint64_t *)(frame + 0x368) = 0x101fdd770;  /* 0x1014cc88c */
    *(uint64_t *)(frame + 0x364) = 0xe0c;  /* 0x1014cc894 */
    *(uint64_t *)(frame + 0x358) = 0x101fdd770;  /* 0x1014cc898 */
    *(uint64_t *)(frame + 0x354) = 0xe0f;  /* 0x1014cc8a0 */
    *(uint64_t *)(frame + 0x348) = 0x101fdd770;  /* 0x1014cc8a4 */
    *(uint64_t *)(frame + 0x344) = 0xe15;  /* 0x1014cc8ac */
    *(uint64_t *)(frame + 0x338) = 0x101fdd770;  /* 0x1014cc8b0 */
    *(uint64_t *)(frame + 0x334) = 0xe19;  /* 0x1014cc8b8 */
    *(uint64_t *)(frame + 0x328) = 0x101fdd770;  /* 0x1014cc8bc */
    *(uint64_t *)(frame + 0x324) = 0xe1c;  /* 0x1014cc8c4 */
    *(uint64_t *)(frame + 0x318) = 0x101fdd770;  /* 0x1014cc8c8 */
    *(uint64_t *)(frame + 0x314) = 0xe1f;  /* 0x1014cc8d0 */
    *(uint64_t *)(frame + 0x308) = 0x101fdd770;  /* 0x1014cc8d4 */
    *(uint64_t *)(frame + 0x304) = 0xe23;  /* 0x1014cc8dc */
    *(uint64_t *)(frame + 0x2f8) = 0x101fdd770;  /* 0x1014cc8e0 */
    *(uint64_t *)(frame + 0x2f4) = 0xe28;  /* 0x1014cc8e8 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fdd770;  /* 0x1014cc8ec */
    *(uint64_t *)(frame + 0x2e4) = 0xe2b;  /* 0x1014cc8f4 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fdd770;  /* 0x1014cc8f8 */
    *(uint64_t *)(frame + 0x2d4) = 0xe2f;  /* 0x1014cc900 */
    *(uint64_t *)(frame + 0x2c8) = 0x101fdd770;  /* 0x1014cc904 */
    *(uint64_t *)(frame + 0x2c4) = 0xe33;  /* 0x1014cc90c */
    *(uint64_t *)(frame + 0x2b8) = 0x101fdd770;  /* 0x1014cc910 */
    *(uint64_t *)(frame + 0x2b4) = 0xe37;  /* 0x1014cc918 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fdd770;  /* 0x1014cc91c */
    *(uint64_t *)(frame + 0x2a4) = 0xe3b;  /* 0x1014cc924 */
    *(uint64_t *)(frame + 0x298) = 0x101fdd770;  /* 0x1014cc928 */
    *(uint64_t *)(frame + 0x294) = 0xe3e;  /* 0x1014cc930 */
    *(uint64_t *)(frame + 0x288) = 0x101fdd770;  /* 0x1014cc934 */
    *(uint64_t *)(frame + 0x284) = 0xe41;  /* 0x1014cc93c */
    *(uint64_t *)(frame + 0x278) = 0x101fdd770;  /* 0x1014cc940 */
    *(uint64_t *)(frame + 0x274) = 0xe44;  /* 0x1014cc948 */
    *(uint64_t *)(frame + 0x268) = 0x101fdd770;  /* 0x1014cc94c */
    *(uint64_t *)(frame + 0x264) = 0xe47;  /* 0x1014cc954 */
    *(uint64_t *)(frame + 0x258) = 0x101fdd770;  /* 0x1014cc958 */
    *(uint64_t *)(frame + 0x254) = 0xe4a;  /* 0x1014cc960 */
    *(uint64_t *)(frame + 0x248) = 0x101fdd770;  /* 0x1014cc964 */
    *(uint64_t *)(frame + 0x244) = 0xe4e;  /* 0x1014cc96c */
    *(uint64_t *)(frame + 0x238) = 0x101fdd770;  /* 0x1014cc970 */
    *(uint64_t *)(frame + 0x234) = 0xe52;  /* 0x1014cc978 */
    *(uint64_t *)(frame + 0x228) = 0x101fdd770;  /* 0x1014cc97c */
    *(uint64_t *)(frame + 0x224) = 0xe58;  /* 0x1014cc984 */
    *(uint64_t *)(frame + 0x218) = 0x101fdd770;  /* 0x1014cc988 */
    *(uint64_t *)(frame + 0x214) = 0xe5b;  /* 0x1014cc990 */
    *(uint64_t *)(frame + 0x208) = 0x101fdd770;  /* 0x1014cc994 */
    *(uint64_t *)(frame + 0x204) = 0xe5f;  /* 0x1014cc99c */
    *(uint64_t *)(frame + 0x1f8) = 0x101fdd770;  /* 0x1014cc9a0 */
    *(uint64_t *)(frame + 0x1f4) = 0xe63;  /* 0x1014cc9a8 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fdd770;  /* 0x1014cc9ac */
    *(uint64_t *)(frame + 0x1e4) = 0xe66;  /* 0x1014cc9b4 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fdd770;  /* 0x1014cc9b8 */
    *(uint64_t *)(frame + 0x1d4) = 0xe69;  /* 0x1014cc9c0 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fdd770;  /* 0x1014cc9c4 */
    *(uint64_t *)(frame + 0x1c4) = 0xe6c;  /* 0x1014cc9cc */
    *(uint64_t *)(frame + 0x1b8) = 0x101fdd770;  /* 0x1014cc9d8 */
    *(uint64_t *)(frame + 0x1b4) = 0xe6f;  /* 0x1014cc9e0 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fdd770;  /* 0x1014cc9e4 */
    *(uint64_t *)(frame + 0x1a4) = 0xe72;  /* 0x1014cc9ec */
    if (((0x7d7fcfef | ~ 0x476b83e7) + 0x5346a6e4 ^ 0xccd609f7 > 0xeca622fe ) goto L_1014db130;  /* 0x1014cc9f4 */
    goto L_1014db134;  /* 0x1014cc9f4 */
    /* 0x1014cca14: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x33d4) = 0x1;  /* 0x1014cca4c */
    /* ldr x9, [x22 + 0x31b0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x1));  /* unresolved indirect jump */  /* 0x1014cca5c */
    uint64_t t_ca64 = sub_1015aeff0(x25, a1, a2, a3, a4, a5);  /* 0x1014cca64 */
    /* 0x1014cca90: umull x8, w8, w9 */
    uint64_t t_cab8 = sub_1015aeff0(x25, a1, a2, a3, a4, a5);  /* 0x1014ccab8 */
    *(uint64_t *)(frame + 0x33c4) = 0x0;  /* 0x1014ccabc */
    /* ldr x9, [x22 + 0x31a0] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x0));  /* unresolved indirect jump */  /* 0x1014ccacc */
    *(uint64_t *)(frame + 0x33b4) = t_cab8;  /* 0x1014ccad8 */
    /* ldr x9, [x22 + 0x3190] (untracked base) */
    goto *(*(uint64_t *)(x0 + t_cab8));  /* unresolved indirect jump */  /* 0x1014ccae8 */
    /* 0x1014ccb40: umull x8, w8, w10 */
    uint64_t v8_cb54 = ((0x58008170 | ~ 0xffffffffacabb202) & ~ (0xffffffffacabb202 & ~ 0xa7aa3887) | 0xf77600 >> 0x4 >> 0x37 < 0x13abca11 ? 1 : 0);  /* 0x1014ccb54 */
    *(uint64_t *)(frame + 0x33a4) = v8_cb54;  /* 0x1014ccb58 */
    /* ldr x10, [x22 + 0x3180] (untracked base) */
    goto *(*(uint64_t *)(x0 + v8_cb54));  /* unresolved indirect jump */  /* 0x1014ccb70 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xa8)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014ccb80 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x78)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014ccb90 */
    /* 0x1014ccb94: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x101ffe700) = q0;  /* 0x1014ccb98 */
    *(uint64_t *)(0x101ffe700 + 0x8) = q0;  /* 0x1014ccb98 */
    uint64_t v10_cbf0 = ((0xbb7f0aa7 / 0x626f2bf) & 0x4bb8c7e1 | 0x44ea85cb madd (0xbb7f0aa7 / 0x626f2bf) & 0x4bb8c7e1 & 0x44ea85cb ^ 0x9216b3ad < 0xedb52183 ? 1 : 0);  /* 0x1014ccbf0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xa8)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014ccc10 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x78)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014ccc20 */
    /* 0x1014ccc24: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x101ffe700) = q0;  /* 0x1014ccc28 */
    *(uint64_t *)(0x101ffe700 + 0x8) = q0;  /* 0x1014ccc28 */
    *(uint64_t *)(frame + 0x3394) = v10_cbf0;  /* 0x1014ccc2c */
    /* ldr x11, [x22 + 0x3170] (untracked base) */
    goto *(*(uint64_t *)(x0 + v10_cbf0));  /* unresolved indirect jump */  /* 0x1014ccc3c */
    *(uint64_t *)(frame + 0x3384) = ((*(uint64_t *)(0x101930000 + 0xdd8)) == 0x0 ? 1 : 0);  /* 0x1014ccc50 */
    /* ldr x9, [x22 + 0x3160] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint64_t *)(0x101930000 + 0xdd8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ccc60 */
    /* 0x1014ccc94: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3374) = 0x1;  /* 0x1014cccb8 */
    goto L_1014db1b4;  /* dispatch[1] */  /* 0x1014ccccc */
    /* [x21 + 0xb8] = 0; (untracked base) */  /* 0x1014cccd8 */
    /* ldr x0, [x21 + 0xb0] (untracked base) */
    *(uint64_t *)(frame + 0x18f4) = (x0 == 0x0 ? 1 : 0);  /* 0x1014ccce8 */
    if ((x0 == 0x0 ) goto L_1014ccd60;  /* 0x1014ccd04 */
    goto L_1014ccd08;  /* 0x1014ccd04 */
    /* ldrb w10, [x210] (untracked base) */
    *(uint64_t *)(frame + 0x18e4) = 0x0;  /* 0x1014ccd24 */
    goto L_1014ccd08;  /* dispatch[0] */  /* 0x1014ccd38 */
    *(uint64_t *)(frame + 0x18d4) = ((*(uint8_t *)(0x0 + 0x0)) ^ x0 | 0x0 == 0x0 ? 1 : 0);  /* 0x1014ccd44 */
    if (((*(uint8_t *)(0x0 + 0x0)) ^ x0 | 0x0 == 0x0 ) goto L_1014ccea8;  /* 0x1014ccd58 */
    goto L_1014ccd5c;  /* 0x1014ccd58 */
    uint64_t t_cd5c = (uint64_t)_CFRelease(x0, a1, a2);  /* 0x1014ccd5c */
    /* [x21 + 0xb0] = 0; (untracked base) */  /* 0x1014ccd60 */
    uint64_t t_cd74 = (uint64_t)_CFDataCreate(0x3761f23d, 0x0, 0x41);  /* 0x1014ccd74 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x18)) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff8));  /* 0x1014ccd98 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x18)) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x1014ccd98 */
    *(uint64_t *)(0x41) = *(uint64_t *)(*(uint64_t *)(0x101931000));  /* 0x1014ccdb4 */
    *(uint64_t *)(0x41 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfe8));  /* 0x1014ccdb4 */
    uint64_t t_cdd0 = (uint64_t)_CFDictionaryCreate(0x3761f23d, *(uint64_t *)(frame + 0x18), 0x41);  /* 0x1014ccdd0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x0)) = *(uint64_t *)(0x101930000 + 0xdd0);  /* 0x1014ccde8 */
    /* 0x1014ccdf0: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x1884) = (t_cd74 != 0x0 ? 1 : 0);  /* 0x1014ccdf8 */
    if ((t_cd74 != 0x0 ) goto L_1014cce90;  /* 0x1014cce0c */
    goto L_1014cce10;  /* 0x1014cce0c */
    /* 0x1014cce60: umull x9, w9, w10 */
    uint64_t v9_ce74 = ((0xef003cf1 / 0xf1fa80d3) ^ 0x504ea7f5 + (0xef003cf1 / 0xf1fa80d3) ^ 0x2f815008 | 0x80762957 + 0x1 >> 0x3f == 0x592f9b27 ? 1 : 0);  /* 0x1014cce74 */
    *(uint64_t *)(frame + 0x1844) = v9_ce74;  /* 0x1014cce78 */
    goto *(dispatch_101ffed40[v9_ce74]);  /* table 101ffed40, 64 entries; first: 0x1014dac10, 0x1014dac10, 0x1014dac10, 0x1014d4340, 0x1014da890, 0x1014da890 ... */  /* 0x1014cce8c */
    *(uint64_t *)(frame + 0x1874) = 0;  /* 0x1014cce90 */
    goto *(0x8008c399014da610);  /* unresolved indirect jump */  /* 0x1014ccea4 */
    uint64_t v13_cefc = (0xbd8cd9f3 / 0x7d726b7b) & 0xea7cb048 | ~ (0xbd8cd9f3 / 0x7d726b7b) | ~ 0xea7cb048 & ~ 0x1e070d31 * (0x1e070d31 & ~ (0xbd8cd9f3 / 0x7d726b7b) & 0xea7cb048 | ~ (0xbd8cd9f3 / 0x7d726b7b) | ~ 0xea7cb048);  /* 0x1014ccefc */
    uint64_t v11_cf08 = (0xbd8cd9f3 / 0x7d726b7b) & 0xea7cb048 | ~ (0xbd8cd9f3 / 0x7d726b7b) | ~ 0xea7cb048 | 0x1e070d31 madd (0xbd8cd9f3 / 0x7d726b7b) & 0xea7cb048 | ~ (0xbd8cd9f3 / 0x7d726b7b) | ~ 0xea7cb048 & 0x1e070d31;  /* 0x1014ccf08 */
    *(uint64_t *)(frame + 0x18c4) = (v11_cf08 == 0x3bd4f9b0 ? 1 : 0);  /* 0x1014ccf1c */
    if ((v11_cf08 == 0x3bd4f9b0 ) goto L_1014ccf34;  /* 0x1014ccf30 */
    goto L_1014ccf34;  /* 0x1014ccf30 */
    uint64_t v12_cf60 = (0x238ffb44 & ~ 0x4ad666f6) << 0x1 - 0x69599db2 | ~ 0x281492a1 * (0x238ffb44 & ~ 0x4ad666f6) << 0x1 - 0x69599db2 & ~ 0x281492a1;  /* 0x1014ccf60 */
    uint64_t v11_cf6c = (0x238ffb44 & ~ 0x4ad666f6) << 0x1 - 0x69599db2 | 0x281492a1 madd (0x238ffb44 & ~ 0x4ad666f6) << 0x1 - 0x69599db2 & 0x281492a1;  /* 0x1014ccf6c */
    *(uint64_t *)(frame + 0x18b4) = ((v11_cf6c + 0x48e4326e) - (v11_cf6c & 0x48e4326e) | ~ 0x4cf7f26a < 0xca4c8231 ? 1 : 0);  /* 0x1014ccf98 */
    if (((v11_cf6c + 0x48e4326e) - (v11_cf6c & 0x48e4326e) | ~ 0x4cf7f26a < 0xca4c8231 ) goto L_1014ccf34;  /* 0x1014ccfac */
    goto L_1014d5be8;  /* 0x1014ccfac */
    uint64_t t_cfb0 = sub_1001850e0(t_cdd0, *(uint64_t *)(frame + 0x18), 0x41, 0x2, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ccfb0 */
    uint64_t v10_cff0 = (0x10c1b2a8 & ~ 0xa4aa0095) | (0xa4aa0095 & ~ 0x10c1b2a8) & ~ 0xaf4d91d9 * (0xaf4d91d9 & ~ (0x10c1b2a8 & ~ 0xa4aa0095) | (0xa4aa0095 & ~ 0x10c1b2a8));  /* 0x1014ccff0 */
    uint64_t v8_cffc = (0x10c1b2a8 & ~ 0xa4aa0095) | (0xa4aa0095 & ~ 0x10c1b2a8) | 0xaf4d91d9 madd (0x10c1b2a8 & ~ 0xa4aa0095) | (0xa4aa0095 & ~ 0x10c1b2a8) & 0xaf4d91d9;  /* 0x1014ccffc */
    uint64_t v8_d034 = ((v8_cffc ^ 0x58d7481) + (v8_cffc & 0x58d7481) ^ 0x1138615e + (v8_cffc ^ 0x58d7481) + (v8_cffc & 0x58d7481) & 0x1138615e != 0xa4da0356 ? 1 : 0);  /* 0x1014cd034 */
    *(uint64_t *)(frame + 0x2a14) = v8_d034;  /* 0x1014cd038 */
    goto *(dispatch_101ffdea0[v8_d034]);  /* table 101ffdea0, 64 entries; first: 0x1014cd050, 0x1014cd05c, 0x1014cd0d8, 0x1014cd05c, 0x1014cd0f8, 0x1014d76b8 ... */  /* 0x1014cd04c */
    uint64_t t_d058 = sub_101551628(0x101fd2340, *(uint64_t *)(frame + 0x18), 0x41, 0x2, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014cd058 */
    uint64_t v8_d08c = (0x911bd6cb & ~ (0xf3627210 / 0xadd63dda)) | (0xf3627210 / 0xadd63dda) & ~ 0x911bd6cb ^ (0x911bd6cb & ~ 0xf27f8473) | (0xf27f8473 & ~ 0x911bd6cb);  /* 0x1014cd08c */
    uint64_t t_d0bc = sub_101551628(0x101fd2340, *(uint64_t *)(frame + 0x18), 0x41, 0x2, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014cd0bc */
    *(uint64_t *)(frame + 0x2a04) = ((v8_d08c | ~ (0xf3627210 / 0xadd63dda) | ~ 0xf27f8473) | 0x2b4572a3 == 0x7f9b272c ? 1 : 0);  /* 0x1014cd0c0 */
    if (((v8_d08c | ~ (0xf3627210 / 0xadd63dda) | ~ 0xf27f8473) | 0x2b4572a3 == 0x7f9b272c ) goto L_1014cd05c;  /* 0x1014cd0d4 */
    goto L_1014cd0d8;  /* 0x1014cd0d4 */
    *(uint64_t *)(frame + 0x29f4) = (t_d0bc == 0x0 ? 1 : 0);  /* 0x1014cd0e0 */
    if ((t_d0bc == 0x0 ) goto L_1014d76b8;  /* 0x1014cd0f4 */
    goto L_1014cd0f8;  /* 0x1014cd0f4 */
    *(uint64_t *)(frame + 0x29e4) = 0x1;  /* 0x1014cd148 */
    goto L_1014db31c;  /* dispatch[1] */  /* 0x1014cd15c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x170)) = 0;  /* 0x1014cd16c */
    uint64_t t_d17c = sub_1014a2d34((*(uint64_t *)(*(uint64_t *)(frame + 0x190))) + 0x34, *(uint64_t *)(frame + 0x170), 0x4, 0x2, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014cd17c */
    uint64_t v8_d1c8 = (0x99e2fa29 | ~ 0x633f8a4d) & ~ 0x1228a09 ^ 0x74696ea9 + 0x94da3748 + (0x99e2fa29 | ~ 0x633f8a4d) & ~ 0x1228a09 ^ 0x74696ea9 + 0x94da3748 ^ 0x525e88a0;  /* 0x1014cd1c8 */
    *(uint64_t *)(frame + 0x12d4) = ((v8_d1c8 - (0x99e2fa29 | ~ 0x633f8a4d) & ~ 0x1228a09 ^ 0x74696ea9 + 0x94da3748 & ~ 0x525e88a0) > 0x87a29613 ? 1 : 0);  /* 0x1014cd1e0 */
    uint64_t v8_d1ec = dispatch_table_101fff1a0[((v8_d1c8 - (0x99e2fa29 | ~ 0x633f8a4d) & ~ 0x1228a09 ^ 0x74696ea9 + 0x94da3748 & ~ 0x525e88a0) > 0x87a29613 ? 1 : 0)];  /* 0x1014cd1ec */
    goto *(v8_d1ec);  /* unresolved indirect jump */  /* 0x1014cd1f8 */
    /* 0x1014cd228: umull x8, w8, w9 */
    uint64_t v8_d244 = (w26 & ~ (0xda2643d3 & ~ 0xb77fcbdf - 0xda2643d3 + 0x6d59880c) >> 0x2 >> 0x3a) | (0xda2643d3 & ~ 0xb77fcbdf - 0xda2643d3 + 0x6d59880c) >> 0x2 >> 0x3a & ~ w26;  /* 0x1014cd244 */
    uint64_t v10_d248 = (w26 & ~ ((v8_d08c | ~ (0xf3627210 / 0xadd63dda) | ~ 0xf27f8473) | 0x2b4572a3 == 0x7f9b272c ? 1 : 0)) | ((v8_d08c | ~ (0xf3627210 / 0xadd63dda) | ~ 0xf27f8473) | 0x2b4572a3 == 0x7f9b272c ? 1 : 0) & ~ w26;  /* 0x1014cd248 */
    uint64_t v9_d250 = (0xda2643d3 & ~ 0xb77fcbdf - 0xda2643d3 + 0x6d59880c) >> 0x2 >> 0x3a | ~ ((v8_d08c | ~ (0xf3627210 / 0xadd63dda) | ~ 0xf27f8473) | 0x2b4572a3 == 0x7f9b272c ? 1 : 0);  /* 0x1014cd250 */
    *(uint64_t *)(frame + 0x12c4) = ((v8_d244 ^ v10_d248) | ~ v9_d250 * 0x7b4ffbca > 0x1174dca ? 1 : 0);  /* 0x1014cd280 */
    if (((v8_d244 ^ v10_d248) | ~ v9_d250 * 0x7b4ffbca > 0x1174dca ) goto L_1014cd294;  /* 0x1014cd290 */
    goto L_1014cd1fc;  /* 0x1014cd290 */
    *(uint64_t *)(frame + 0x12b4) = ((t_d17c != 0x0 ? *(uint32_t *)(*(uint64_t *)(frame + 0x170)) : 0) == (*(uint32_t *)(frame + 0x180)) ? 1 : 0);  /* 0x1014cd2a0 */
    uint64_t v8_d2a8 = dispatch_table_101fff1c0[((t_d17c != 0x0 ? *(uint32_t *)(*(uint64_t *)(frame + 0x170)) : 0) == (*(uint32_t *)(frame + 0x180)) ? 1 : 0)];  /* 0x1014cd2a8 */
    goto *(v8_d2a8);  /* unresolved indirect jump */  /* 0x1014cd2b0 */
    /* 0x1014cd2dc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1044) = 0x0;  /* 0x1014cd300 */
    goto L_1014cdff0;  /* dispatch[0] */  /* 0x1014cd314 */
    *(uint64_t *)(dispatch_table_101fff3c0[0x0] + 0x8) = 0;  /* 0x1014cd31c */
    *(uint64_t *)(dispatch_table_101fff3c0[0x0]) = 0;  /* 0x1014cd320 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x98)) = 0;  /* 0x1014cd324 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x90)) = 0;  /* 0x1014cd32c */
    uint64_t t_d334 = sub_1014db520(*(uint64_t *)(*(uint64_t *)(frame + 0x190)), *(uint64_t *)(frame + 0x98), *(uint64_t *)(frame + 0x90), 0x2, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014cd334 */
    uint64_t v8_d374 = (0x9d85aaaf & ~ (0x2b152fdc / 0xaf66e17c)) | (0x2b152fdc / 0xaf66e17c) & ~ 0x9d85aaaf ^ (0x9d85aaaf & ~ 0x1bb42ac4) | (0x1bb42ac4 & ~ 0x9d85aaaf);  /* 0x1014cd374 */
    *(uint64_t *)(frame + 0x1294) = ((v8_d374 | 0xb948e925) madd (v8_d374 & 0xb948e925) + 0x34ec2824 > 0x32763a7d ? 1 : 0);  /* 0x1014cd3b8 */
    if (((v8_d374 | 0xb948e925) madd (v8_d374 & 0xb948e925) + 0x34ec2824 > 0x32763a7d ) goto L_1014cd3dc;  /* 0x1014cd3d8 */
    goto L_1014cd3dc;  /* 0x1014cd3d8 */
    /* 0x1014cd3f8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1284) = ((0xd355644b & ~ 0x1) | (0x1 & ~ 0xd355644b) & 0x52b88e67 < 0x96e6f441 ? 1 : 0);  /* 0x1014cd434 */
    if (((0xd355644b & ~ 0x1) | (0x1 & ~ 0xd355644b) & 0x52b88e67 < 0x96e6f441 ) goto L_1014cd448;  /* 0x1014cd444 */
    goto L_1014cd3dc;  /* 0x1014cd444 */
    *(uint64_t *)(frame + 0x1274) = ((*(uint32_t *)(*(uint64_t *)(frame + 0x98))) <= 0x0 ? 0 : t_d334);  /* 0x1014cd448 */
    goto *(dispatch_101fff1f0[((*(uint32_t *)(*(uint64_t *)(frame + 0x98))) <= 0x0 ? 0 : t_d334)]);  /* table 101fff1f0, 24 entries; first: 0x1014cdf90, 0x1014cd45c, 0x1014cd4b8, 0x1014cd4b8, 0x1014cd4b8, 0x1014cd53c ... */  /* 0x1014cd458 */
    *(uint64_t *)(frame + 0x1264) = ((0xfc6e76dd & ~ 0x34604658) & ~ (0xea64da50 ^ (0xfc6e76dd & ~ 0x34604658)) != 0xdfec9029 ? 1 : 0);  /* 0x1014cd4a4 */
    uint64_t v8_d514 = (t_cd74 & ~ 0x2c6d8497731a6b8) | (0x2c6d8497731a6b8 & ~ t_cd74) ^ (t_cd74 & ~ 0x84228db7) | (0x84228db7 & ~ t_cd74) | ~ (0x2c6d8497731a6b8 | ~ 0x84228db7);  /* 0x1014cd514 */
    *(uint64_t *)(frame + 0x1254) = (v8_d514 != 0xf1f7f86f ? 1 : 0);  /* 0x1014cd528 */
    if ((v8_d514 != 0xf1f7f86f ) goto L_1014cd53c;  /* 0x1014cd538 */
    goto L_1014cd4b8;  /* 0x1014cd538 */
    uint64_t t_d55c = sub_1015cfa80(*(uint64_t *)(*(uint64_t *)(frame + 0x190)), 0x101fd2220, 0x5, 0x1014a2d34, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014cd55c */
    uint64_t t_d568 = sub_1014a2d34(t_d55c, *(uint64_t *)(frame + 0xa0), 0xc, 0x1014a2d34, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014cd568 */
    *(uint64_t *)(frame + 0x1244) = 0x1;  /* 0x1014cd570 */
    uint64_t v8_d5b8 = (0xd1726ea5 / 0xc63095fe) | 0xab19c514 & ~ (0xd1726ea5 / 0xc63095fe) & ~ 0xab19c514 & ~ (0xf9966972 ^ (0xd1726ea5 / 0xc63095fe) | 0xab19c514 & ~ (0xd1726ea5 / 0xc63095fe) & ~ 0xab19c514);  /* 0x1014cd5b8 */
    *(uint64_t *)(frame + 0x1234) = ((v8_d5b8 + (v8_d5b8 ^ 0x278816bd)) - (v8_d5b8 & ~ 0x278816bd) > 0x2666dc68 ? 1 : 0);  /* 0x1014cd5dc */
    if (((v8_d5b8 + (v8_d5b8 ^ 0x278816bd)) - (v8_d5b8 & ~ 0x278816bd) > 0x2666dc68 ) goto L_1014cd5f0;  /* 0x1014cd5ec */
    goto L_1014cd590;  /* 0x1014cd5ec */
    *(uint64_t *)(frame + 0x1224) = t_d568;  /* 0x1014cd5f0 */
    goto *(dispatch_101fff240[t_d568]);  /* table 101fff240, 14 entries; first: 0x1014cdf90, 0x1014cd604, 0x1014cd6bc, 0x1014cd67c, 0x1014cd6fc, 0x1014cd6bc ... */  /* 0x1014cd600 */
    *(uint64_t *)(frame + 0x1204) = 0x1;  /* 0x1014cd664 */
    goto L_1014cd67c;  /* dispatch[1] */  /* 0x1014cd678 */
    /* 0x1014cd684: scvtf s0, s0 */
    /* 0x1014cd68c: fmov s1, w9 */
    /* 0x1014cd690: fdiv s8, s0, s1 */
    /* 0x1014cd698: scvtf s0, s0 */
    *(uint64_t *)(frame + 0x11f4) = 0;  /* 0x1014cd6a4 */
    /* 0x1014cd6b0: fdiv s9, s0, s1 */
    goto *(0x8008c399014cd6fc);  /* unresolved indirect jump */  /* 0x1014cd6b8 */
    /* 0x1014cd6c4: scvtf s0, s0 */
    /* 0x1014cd6cc: fmov s1, w9 */
    /* 0x1014cd6d0: fdiv s8, s0, s1 */
    /* 0x1014cd6d8: scvtf s0, s0 */
    *(uint64_t *)(frame + 0x11f4) = 0;  /* 0x1014cd6e4 */
    /* 0x1014cd6f0: fdiv s9, s0, s1 */
    goto *(0x8008c399014cd6fc);  /* unresolved indirect jump */  /* 0x1014cd6f8 */
    *(uint64_t *)(frame + 0x11e4) = ((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) < (*(uint64_t *)(frame + 0xb8)) ? 1 : 0);  /* 0x1014cd704 */
    if (((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) < (*(uint64_t *)(frame + 0xb8)) ) goto L_1014cd788;  /* 0x1014cd714 */
    goto L_1014cd718;  /* 0x1014cd714 */
    /* 0x1014cd740: umull x10, w10, w11 */
    /* 0x1014cd75c: umull x10, w10, w11 */
    uint64_t v10_d760 = (0xda422250 | ~ (0xfe623b5a | ~ 0xda47a270)) >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) + 0xc1a40000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8));  /* 0x1014cd760 */
    *(uint64_t *)(frame + 0x11c4) = (v10_d760 < 0x9e820000 ? 1 : 0);  /* 0x1014cd774 */
    if ((v10_d760 < 0x9e820000 ) goto L_1014cd834;  /* 0x1014cd784 */
    goto L_1014cd834;  /* 0x1014cd784 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) = *(uint64_t *)(*(uint64_t *)(frame + 0x190));  /* 0x1014cd788 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x8) = 0;  /* 0x1014cd788 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x10) = *(uint32_t *)(frame + 0x180);  /* 0x1014cd790 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x18) = *(uint32_t *)(frame + 0x180);  /* 0x1014cd790 */
    /* 0x1014cd794: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x18) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cd798 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x28) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cd79c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x38) = 0;  /* 0x1014cd7a0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x3c) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cd7a4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x44) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cd7a4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + 0x44) = 0;  /* 0x1014cd7a8 */
    *(uint64_t *)(frame + 0x1084) = 0x0;  /* 0x1014cd808 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xe60)) + 0x0));  /* unresolved indirect jump */  /* 0x1014cd830 */
    /* 0x1014cd868: umull x11, w10, w11 */
    uint64_t v10_d874 = (0x48f90000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + (0x48f90000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) - 0x6ddbb04483e93b9c);  /* 0x1014cd874 */
    uint64_t v10_d89c = (0x57cd0000 ^ v10_d874) + v10_d874 - (v10_d874 >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) & ~ 0x57cd0000 | 0x648d0000;  /* 0x1014cd89c */
    *(uint64_t *)(frame + 0x11b4) = (v10_d89c < 0x5a9e0000 ? 1 : 0);  /* 0x1014cd8b8 */
    if ((v10_d89c < 0x5a9e0000 ) goto L_1014cd834;  /* 0x1014cd8c8 */
    goto L_1014cd8cc;  /* 0x1014cd8c8 */
    uint64_t v8_d8cc = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xe60)) + 0x0)) - (*(uint64_t *)(*(uint64_t *)(frame + 0xb8)));  /* 0x1014cd8cc */
    *(uint64_t *)(frame + 0x160) = (v8_d8cc >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) * 0x8e38e38e38e30000;  /* 0x1014cd8e8 */
    uint64_t v12_d8ec = (v8_d8cc >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) * 0x8e38e38e38e30000 + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8));  /* 0x1014cd8ec */
    *(uint64_t *)(frame + 0x11a4) = (v12_d8ec > 0x38e38e38e380000 ? 1 : 0);  /* 0x1014cd908 */
    if ((v12_d8ec > 0x38e38e38e380000 ) goto L_1014ce08c;  /* 0x1014cd918 */
    goto L_1014cd91c;  /* 0x1014cd918 */
    *(uint64_t *)(frame + 0x1174) = ((0x20438418c | ~ 0xd1b30000) > 0xa2020000 ? 1 : 0);  /* 0x1014cd968 */
    uint64_t v8_d974 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xf50)) + ((0x20438418c | ~ 0xd1b30000) > 0xa2020000 ? 1 : 0));  /* 0x1014cd974 */
    goto *(v8_d974);  /* unresolved indirect jump */  /* 0x1014cd9cc */
    *(uint64_t *)((*(uint64_t *)(frame + 0x138)) + 0x20) = *(uint64_t *)(frame + 0x178);  /* 0x1014cd9d0 */
    /* 0x1014cda08: umull x8, w8, w14 */
    uint64_t v8_da20 = (0x1a820000 & ~ (0x3df6cbe5b8dd7c >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)))) | (0x3df6cbe5b8dd7c >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) & ~ 0x1a820000;  /* 0x1014cda20 */
    uint64_t v8_da34 = (0x31d00000 | ~ (v8_da20 ^ (0x1a820000 & ~ 0x51e50000) | (0x51e50000 & ~ 0x1a820000))) & ~ (0x31d00000 & ~ (v8_da20 ^ (0x1a820000 & ~ 0x51e50000) | (0x51e50000 & ~ 0x1a820000)));  /* 0x1014cda34 */
    uint64_t v8_da4c = (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xe60)) + 0xffd33b6af4f80000 - (*(uint64_t *)(*(uint64_t *)(frame + 0xb8)));  /* 0x1014cda4c */
    uint64_t v15_da5c = (v8_da4c - 0xffd33b6af4f80000) >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) * 0x8e38e38e38e30000 << (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8));  /* 0x1014cda5c */
    uint64_t v8_da6c = ((v8_da4c - 0xffd33b6af4f80000) >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) * 0x8e38e38e38e30000 < 0x1c71c71c71c0000 ? (v15_da5c > v12_d8ec ? v15_da5c : v12_d8ec) : 0x38e38e38e380000);  /* 0x1014cda6c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x138)) + 0x20) = *(uint64_t *)(frame + 0x178);  /* 0x1014cda70 */
    *(uint64_t *)(frame + 0x1164) = (v8_da34 < 0x82bd0000 ? 1 : 0);  /* 0x1014cda74 */
    uint64_t v14_da7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xf40)) + (v8_da34 < 0x82bd0000 ? 1 : 0));  /* 0x1014cda7c */
    goto *(v14_da7c);  /* unresolved indirect jump */  /* 0x1014cda84 */
    *(uint64_t *)(frame + 0x1154) = (v8_da6c == (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) ? 1 : 0);  /* 0x1014cda98 */
    uint64_t v9_daa4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xf30)) + (v8_da6c == (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) ? 1 : 0));  /* 0x1014cdaa4 */
    goto *(v9_daa4);  /* unresolved indirect jump */  /* 0x1014cdaac */
    *(uint64_t *)(frame + 0x1144) = 0;  /* 0x1014cdab8 */
    *(uint64_t *)(frame + 0x1134) = 0x0;  /* 0x1014cdb10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xf10)) + 0x0));  /* unresolved indirect jump */  /* 0x1014cdb20 */
    uint64_t t_db2c = sub_10148e0c4(*(uint64_t *)(frame + 0x178), v8_da6c, sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)), 0x1c71c71c71c0000, 0x51e50000, 0x31d00000);  /* 0x1014cdb2c */
    *(uint64_t *)(frame + 0x1124) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cdb4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xf00)) + 0x8));  /* unresolved indirect jump */  /* 0x1014cdb5c */
    *(uint64_t *)(frame + 0x1114) = 0x1;  /* 0x1014cdbbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xef0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014cdbcc */
    /* 0x1014cdc0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10f4) = ((0xde7fc7b6 | ~ 0xba380000) + 0xc1cc0000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) < 0xdb40000 ? 1 : 0);  /* 0x1014cdc24 */
    uint64_t v8_dc2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xed0)) + ((0xde7fc7b6 | ~ 0xba380000) + 0xc1cc0000 >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) < 0xdb40000 ? 1 : 0));  /* 0x1014cdc2c */
    goto *(v8_dc2c);  /* unresolved indirect jump */  /* 0x1014cdc34 */
    uint64_t v8_dc40 = (v8_d8cc >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) * 0x8e38e38e38e30000 madd (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8));  /* 0x1014cdc40 */
    *(uint64_t *)(v8_dc40) = (*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8));  /* 0x1014cdc44 */
    *(uint64_t *)(v8_dc40 + 0x8) = 0;  /* 0x1014cdc44 */
    *(uint64_t *)(v8_dc40 + 0x10) = *(uint32_t *)(frame + 0x180);  /* 0x1014cdc4c */
    *(uint64_t *)(v8_dc40 + 0x18) = *(uint32_t *)(frame + 0x180);  /* 0x1014cdc4c */
    /* 0x1014cdc50: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v8_dc40 + 0x18) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cdc54 */
    *(uint64_t *)(v8_dc40 + 0x28) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cdc58 */
    *(uint64_t *)(v8_dc40 + 0x38) = 0;  /* 0x1014cdc5c */
    *(uint64_t *)(v8_dc40 + 0x3c) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cdc60 */
    *(uint64_t *)(v8_dc40 + 0x44) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cdc60 */
    *(uint64_t *)(v8_dc40 + 0x44) = 0;  /* 0x1014cdc64 */
    uint64_t v8_dccc = (v8_d8cc >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) * 0x8e38e38e38e30000 madd (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8));  /* 0x1014cdccc */
    *(uint64_t *)(v8_dccc) = (*(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8)) + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8));  /* 0x1014cdcd0 */
    *(uint64_t *)(v8_dccc + 0x8) = 0;  /* 0x1014cdcd0 */
    *(uint64_t *)(v8_dccc + 0x10) = *(uint32_t *)(frame + 0x180);  /* 0x1014cdcd8 */
    *(uint64_t *)(v8_dccc + 0x18) = *(uint32_t *)(frame + 0x180);  /* 0x1014cdcd8 */
    /* 0x1014cdcdc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(v8_dccc + 0x18) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cdce0 */
    *(uint64_t *)(v8_dccc + 0x28) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cdce4 */
    *(uint64_t *)(v8_dccc + 0x38) = 0;  /* 0x1014cdce8 */
    *(uint64_t *)(v8_dccc + 0x3c) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cdcec */
    *(uint64_t *)(v8_dccc + 0x44) = *(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8);  /* 0x1014cdcec */
    *(uint64_t *)(v8_dccc + 0x44) = 0;  /* 0x1014cdcf0 */
    *(uint64_t *)(frame + 0x10e4) = ((0x30650000 | ~ (0x37670000 | ~ 0x386d0000)) < 0xb6ed0000 ? 1 : 0);  /* 0x1014cdcfc */
    uint64_t v11_dd04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xec0)) + ((0x30650000 | ~ (0x37670000 | ~ 0x386d0000)) < 0xb6ed0000 ? 1 : 0));  /* 0x1014cdd04 */
    goto *(v11_dd04);  /* unresolved indirect jump */  /* 0x1014cdd0c */
    *(uint64_t *)(frame + 0x10d4) = (0x386d0000 == (*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) ? 1 : 0);  /* 0x1014cdd18 */
    uint64_t v13_dd24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xeb0)) + (0x386d0000 == (*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) ? 1 : 0));  /* 0x1014cdd24 */
    goto *(v13_dd24);  /* unresolved indirect jump */  /* 0x1014cdd34 */
    /* 0x1014cdd7c: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x10c4) = ((0x273b39e315800000 | ~ 0x2f7b0000) >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) > 0xd1d60000 ? 1 : 0);  /* 0x1014cdd94 */
    uint64_t v13_dd9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xea0)) + ((0x273b39e315800000 | ~ 0x2f7b0000) >> (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)) > 0xd1d60000 ? 1 : 0));  /* 0x1014cdd9c */
    goto *(v13_dd9c);  /* unresolved indirect jump */  /* 0x1014cddac */
    *(uint64_t *)(v8_dccc + -0x48) = *(uint32_t *)(0x386d0000 + -0x48);  /* 0x1014cddb4 */
    *(uint64_t *)(v8_dccc + -0x8) = *(uint64_t *)(0x386d0000 + -0x8);  /* 0x1014cddc8 */
    *(uint64_t *)(v8_dccc + -0x18) = *(uint32_t *)(0x386d0000 + -0x18);  /* 0x1014cddcc */
    *(uint64_t *)(v8_dccc + -0x28) = *(uint32_t *)(0x386d0000 + -0x18);  /* 0x1014cddd0 */
    *(uint64_t *)(v8_dccc + -0x38) = *(uint32_t *)(0x386d0000 + -0x18);  /* 0x1014cddd4 */
    *(uint64_t *)(v8_dccc + -0x48) = *(uint32_t *)(0x386d0000 + -0x48);  /* 0x1014cde24 */
    *(uint64_t *)(v8_dccc + -0x8) = *(uint64_t *)(0x386d0000 + -0x8);  /* 0x1014cde38 */
    *(uint64_t *)(v8_dccc + -0x18) = *(uint32_t *)(0x386d0000 + -0x18);  /* 0x1014cde3c */
    *(uint64_t *)(v8_dccc + -0x28) = *(uint32_t *)(0x386d0000 + -0x18);  /* 0x1014cde40 */
    *(uint64_t *)(v8_dccc + -0x38) = *(uint32_t *)(0x386d0000 + -0x18);  /* 0x1014cde44 */
    *(uint64_t *)(frame + 0x10b4) = ((0xed47ff97 | ~ 0x4a2c0000 + 0xf27f8473) ^ 0xd02c0000 < 0x34d40000 ? 1 : 0);  /* 0x1014cde48 */
    uint64_t v13_de50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xe90)) + ((0xed47ff97 | ~ 0x4a2c0000 + 0xf27f8473) ^ 0xd02c0000 < 0x34d40000 ? 1 : 0));  /* 0x1014cde50 */
    goto *(v13_de50);  /* unresolved indirect jump */  /* 0x1014cde58 */
    *(uint64_t *)(frame + 0x10a4) = ((*(uint32_t *)(0x386d0000 + -0x18) - 0x386d0000) == (*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) ? 1 : 0);  /* 0x1014cde6c */
    uint64_t v13_de74 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xe80)) + ((*(uint32_t *)(0x386d0000 + -0x18) - 0x386d0000) == (*(uint64_t *)(*(uint64_t *)(frame + 0xb8))) ? 1 : 0));  /* 0x1014cde74 */
    goto *(v13_de74);  /* unresolved indirect jump */  /* 0x1014cde7c */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb8)) = v8_dccc - (*(uint32_t *)(0x386d0000 + -0x18));  /* 0x1014cde90 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8) = v8_dccc + (*(uint32_t *)(0x386d0000 + -0x18));  /* 0x1014cde90 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x10) = v8_da6c madd (*(uint32_t *)(0x386d0000 + -0x18));  /* 0x1014cde98 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x138)) + 0x10) = 0x386d0000;  /* 0x1014cdea0 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x138)) + 0x18) = *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x10);  /* 0x1014cdea0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x138)) = *(uint64_t *)(*(uint64_t *)(frame + 0xb8));  /* 0x1014cdea4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x138)) + 0x8) = *(uint64_t *)(*(uint64_t *)(frame + 0xb8));  /* 0x1014cdea4 */
    uint64_t t_dea8 = sub_10148e3e0(*(uint64_t *)(frame + 0x138), v8_da6c, sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)), 0x1c71c71c71c0000, 0x51e50000, 0x31d00000);  /* 0x1014cdea8 */
    *(uint64_t *)(frame + 0x1084) = 0x0;  /* 0x1014cdf08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xe60)) + 0x0));  /* unresolved indirect jump */  /* 0x1014cdf28 */
    *(uint64_t *)(frame + 0x1074) = 0x1;  /* 0x1014cdf7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xe50)) + 0x1));  /* unresolved indirect jump */  /* 0x1014cdf8c */
    /* 0x1014cdfb8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1044) = ((0xca9abfa3 >> (*(uint32_t *)(0x386d0000 + -0x18))) + 0xde590000 > 0xf4710000 ? 1 : 0);  /* 0x1014cdfdc */
    uint64_t v8_dfe4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xe20)) + ((0xca9abfa3 >> (*(uint32_t *)(0x386d0000 + -0x18))) + 0xde590000 > 0xf4710000 ? 1 : 0));  /* 0x1014cdfe4 */
    goto *(v8_dfe4);  /* unresolved indirect jump */  /* 0x1014cdfec */
    uint64_t v8_e028 = (w27 & ~ (w28 + 0xf2134e45) - 0xc609014e - w28 | 0xee340000) | (w28 + 0xf2134e45) - 0xc609014e - w28 | 0xee340000 & ~ w27;  /* 0x1014ce028 */
    *(uint64_t *)(frame + 0x1034) = ((v8_e028 ^ (w27 & ~ t_cdd0) | (t_cdd0 & ~ w27)) + 0xdb730000 < 0x1daa0000 ? 1 : 0);  /* 0x1014ce050 */
    uint64_t v8_e058 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xe10)) + ((v8_e028 ^ (w27 & ~ t_cdd0) | (t_cdd0 & ~ w27)) + 0xdb730000 < 0x1daa0000 ? 1 : 0));  /* 0x1014ce058 */
    goto *(v8_e058);  /* unresolved indirect jump */  /* 0x1014ce060 */
    *(uint64_t *)(frame + 0x190) = v8_e058 + (*(uint32_t *)(0x386d0000 + -0x18));  /* 0x1014ce06c */
    *(uint64_t *)(frame + 0x1024) = ((v8_e058 + (*(uint32_t *)(0x386d0000 + -0x18))) == (*(uint64_t *)(frame + 0x188)) ? 1 : 0);  /* 0x1014ce078 */
    uint64_t v8_e080 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8))) + 0xe00)) + ((v8_e058 + (*(uint32_t *)(0x386d0000 + -0x18))) == (*(uint64_t *)(frame + 0x188)) ? 1 : 0));  /* 0x1014ce080 */
    goto *(v8_e080);  /* unresolved indirect jump */  /* 0x1014ce088 */
    uint64_t t_e090 = sub_10148dc60(*(uint64_t *)(frame + 0xb8), v8_da6c, sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)), 0x1c71c71c71c0000, 0x51e50000, 0x31d00000);  /* 0x1014ce090 */
    __builtin_trap();  /* brk ##1 */  /* 0x1014ce094 */
L_1014ce098:;
    goto L_1014ce0a4;  /* 0x1014ce098 */
L_1014ce09c:;
    goto L_1014ce0a4;  /* 0x1014ce09c */
L_1014ce0a0:;
L_1014ce0a4:;
    uint64_t v9_e0fc = (0x20ef6f8a & ~ 0xcb910000 - 0x10c6ddf14) + 0x6fd00000 & ~ 0x14340000 | ~ (0x20ef6f8a & ~ 0xcb910000 - 0x10c6ddf14) + 0x6fd00000 | ~ 0x14340000;  /* 0x1014ce0fc */
    *(uint64_t *)(frame + 0xf34) = (v9_e0fc > 0x1afe0000 ? 1 : 0);  /* 0x1014ce110 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0xd10)) + (v9_e0fc > 0x1afe0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ce128 */
    /* 0x1014ce160: umull x9, w9, w10 */
    uint64_t v10_e17c = (0x6d99e89e1a4d7bde >> (*(uint32_t *)(0x386d0000 + -0x18))) | 0xe0810000 & ~ 0x59450000 * (0x59450000 & ~ (0x6d99e89e1a4d7bde >> (*(uint32_t *)(0x386d0000 + -0x18))) | 0xe0810000);  /* 0x1014ce17c */
    uint64_t v9_e188 = (0x6d99e89e1a4d7bde >> (*(uint32_t *)(0x386d0000 + -0x18))) | 0xe0810000 | 0x59450000 madd (0x6d99e89e1a4d7bde >> (*(uint32_t *)(0x386d0000 + -0x18))) | 0xe0810000 & 0x59450000;  /* 0x1014ce188 */
    *(uint64_t *)(frame + 0xf24) = (v9_e188 < 0xdbde0000 ? 1 : 0);  /* 0x1014ce1a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0xd00)) + (v9_e188 < 0xdbde0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ce1b0 */
    *(uint64_t *)(frame + 0xf14) = ((v8_dccc + (*(uint32_t *)(0x386d0000 + -0x18))) == (*(uint32_t *)(0x386d0000 + -0x18)) ? 1 : 0);  /* 0x1014ce1bc */
    uint64_t v8_e1c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0xcf0)) + ((v8_dccc + (*(uint32_t *)(0x386d0000 + -0x18))) == (*(uint32_t *)(0x386d0000 + -0x18)) ? 1 : 0));  /* 0x1014ce1c4 */
    goto *(v8_e1c4);  /* unresolved indirect jump */  /* 0x1014ce1d0 */
    /* 0x1014ce220: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xf04) = ((0x68000000 & ~ (0x701dc905714b9ed5 >> (*(uint32_t *)(0x386d0000 + -0x18)))) > 0xc4320000 ? 1 : 0);  /* 0x1014ce244 */
    uint64_t v8_e24c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0xce0)) + ((0x68000000 & ~ (0x701dc905714b9ed5 >> (*(uint32_t *)(0x386d0000 + -0x18)))) > 0xc4320000 ? 1 : 0));  /* 0x1014ce24c */
    goto *(v8_e24c);  /* unresolved indirect jump */  /* 0x1014ce254 */
    /* ldr x8, [x26 + 0x10] (untracked base) */
    __ZdlPvm(v8_dccc + (*(uint32_t *)(0x386d0000 + -0x18)), (x0 & ~ (v8_dccc + (*(uint32_t *)(0x386d0000 + -0x18)))) - (v8_dccc + (*(uint32_t *)(0x386d0000 + -0x18))) & ~ x0, sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)));  /* 0x1014ce270 */
    /* ldr x8, [x26 + 0x10] (untracked base) */
    __ZdlPvm(v8_dccc + (*(uint32_t *)(0x386d0000 + -0x18)), (x0 + 0xe066911a775e0000) - (v8_dccc + (*(uint32_t *)(0x386d0000 + -0x18))) - 0xe066911a775e0000, sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)));  /* 0x1014ce2dc */
    *(uint64_t *)(frame + 0xef4) = ((0x1220000 | (0x31320000 & ~ 0x7eb0000)) * 0xbfaf0000 > 0xb400000 ? 1 : 0);  /* 0x1014ce2e0 */
    uint64_t v8_e2e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0xcd0)) + ((0x1220000 | (0x31320000 & ~ 0x7eb0000)) * 0xbfaf0000 > 0xb400000 ? 1 : 0));  /* 0x1014ce2e8 */
    goto *(v8_e2e8);  /* unresolved indirect jump */  /* 0x1014ce2f0 */
    uint64_t v10_e354 = (0x90400000 & ~ 0xff5eaff4) | (0xff5eaff4 & ~ 0x90400000) ^ 0xa4ad0000 | 0xa0a10000 & ~ (0x90400000 & ~ 0xff5eaff4) | (0xff5eaff4 & ~ 0x90400000) ^ 0xa4ad0000 ^ 0xa0a10000;  /* 0x1014ce354 */
    *(uint64_t *)(frame + 0xed4) = (v10_e354 == 0x856a0000 ? 1 : 0);  /* 0x1014ce368 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0xcb0)) + (v10_e354 == 0x856a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ce380 */
L_1014ce384:;
    uint64_t v9_e3e4 = ((0x90ef4aff / 0x14047d5e) | 0x32ff0000 madd (0x90ef4aff / 0x14047d5e) & 0x32ff0000 + 0x58730000 | ~ 0xad90000 != 0xec4b0000 ? 1 : 0);  /* 0x1014ce3e4 */
    *(uint64_t *)(frame + 0x31a4) = v9_e3e4;  /* 0x1014ce3f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f80)) + v9_e3e4));  /* unresolved indirect jump */  /* 0x1014ce404 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xf0)) */  /* 0x1014ce408 */
    /* 0x1014ce428: umull x8, w8, w9 */
    uint64_t v8_e450 = (0xb8f7f7fd >> (*(uint32_t *)(0x386d0000 + -0x18))) - 0x618c0000 | ~ 0x83dd0000 & ~ (0xb8f7f7fd >> (*(uint32_t *)(0x386d0000 + -0x18))) - 0x618c0000 & 0x83dd0000;  /* 0x1014ce450 */
    *(uint64_t *)(frame + 0x3194) = (v8_e450 < 0xbdcc0000 ? 1 : 0);  /* 0x1014ce464 */
    *(uint64_t *)(frame + 0x3184) = 0x0;  /* 0x1014ce4a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f60)) + 0x0));  /* unresolved indirect jump */  /* 0x1014ce4b8 */
    _getpid();  /* 0x1014ce4bc */
    /* 0x1014ce4e0: umull x8, w8, w9 */
    uint64_t v9_e50c = (0xf3ede5f7 >> (*(uint32_t *)(0x386d0000 + -0x18))) >> (*(uint32_t *)(0x386d0000 + -0x18)) - 0xf8650000 + 0x122f90000 & 0xe14c0000;  /* 0x1014ce50c */
    uint64_t v8_e510 = (0xf3ede5f7 >> (*(uint32_t *)(0x386d0000 + -0x18))) >> (*(uint32_t *)(0x386d0000 + -0x18)) - 0xf8650000 + 0x122f90000 + 0xe14c0000;  /* 0x1014ce510 */
    *(uint64_t *)(frame + 0x3174) = ((v8_e510 - v9_e50c) < 0x4c2e0000 ? 1 : 0);  /* 0x1014ce528 */
    uint64_t v8_e534 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f50)) + ((v8_e510 - v9_e50c) < 0x4c2e0000 ? 1 : 0));  /* 0x1014ce534 */
    goto *(v8_e534);  /* unresolved indirect jump */  /* 0x1014ce53c */
L_1014ce540:;
    uint64_t v8_e56c = ((0x1220000 | (0x31320000 & ~ 0x7eb0000)) * 0xbfaf0000 > 0xb400000 ? 1 : 0) & ~ 0x804440c8 | (0x804440c8 & ~ ((0x1220000 | (0x31320000 & ~ 0x7eb0000)) * 0xbfaf0000 > 0xb400000 ? 1 : 0));  /* 0x1014ce56c */
    uint64_t v9_e570 = ((0x1220000 | (0x31320000 & ~ 0x7eb0000)) * 0xbfaf0000 > 0xb400000 ? 1 : 0) & ~ 0x22010000 | (0x22010000 & ~ ((0x1220000 | (0x31320000 & ~ 0x7eb0000)) * 0xbfaf0000 > 0xb400000 ? 1 : 0));  /* 0x1014ce570 */
    *(uint64_t *)(frame + 0x3164) = ((v8_e56c ^ v9_e570) - 0xeddd0000 | 0x37520000 == 0xec0000 ? 1 : 0);  /* 0x1014ce5a0 */
    uint64_t v8_e5ac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f40)) + ((v8_e56c ^ v9_e570) - 0xeddd0000 | 0x37520000 == 0xec0000 ? 1 : 0));  /* 0x1014ce5ac */
    goto *(v8_e5ac);  /* unresolved indirect jump */  /* 0x1014ce5b4 */
    *(uint64_t *)(frame + 0x3154) = (0 > (*(uint32_t *)(0x386d0000 + -0x18)) ? 1 : 0);  /* 0x1014ce5c0 */
    uint64_t v8_e5cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f30)) + (0 > (*(uint32_t *)(0x386d0000 + -0x18)) ? 1 : 0));  /* 0x1014ce5cc */
    goto *(v8_e5cc);  /* unresolved indirect jump */  /* 0x1014ce5d4 */
    /* 0x1014ce600: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3144) = ((0x4773ec33462f4f50 >> (*(uint32_t *)(0x386d0000 + -0x18))) * 0x586f0000 != 0x6ec90000 ? 1 : 0);  /* 0x1014ce624 */
    *(uint64_t *)(frame + 0x3134) = 0x1;  /* 0x1014ce664 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f10)) + 0x1));  /* unresolved indirect jump */  /* 0x1014ce678 */
    _kill(0, *(uint32_t *)(0x386d0000 + -0x18), sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)));  /* 0x1014ce680 */
    uint64_t v8_e6dc = ((0xd3520000 & ~ 0x158263775) | (0x158263775 & ~ 0xd3520000) ^ (0xd3520000 & ~ 0xf1d30000) | (0xf1d30000 & ~ 0xd3520000) == 0x3ac00000 ? 1 : 0);  /* 0x1014ce6dc */
    *(uint64_t *)(frame + 0x3124) = v8_e6dc;  /* 0x1014ce6e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f00)) + v8_e6dc));  /* unresolved indirect jump */  /* 0x1014ce6f4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x130)) = *(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000);  /* 0x1014ce708 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x130)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ce76c */
    *(uint64_t *)(frame + 0x3114) = ((0x17a552006f1c0000 & w26) + (0x17a552006f1c0000 | w26) != 0x7c0e0000 ? 1 : 0);  /* 0x1014ce770 */
    uint64_t v9_e778 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2ef0);  /* 0x1014ce778 */
    goto *(*(uint64_t *)(v9_e778 + ((0x17a552006f1c0000 & w26) + (0x17a552006f1c0000 | w26) != 0x7c0e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ce784 */
    goto L_1014ce80c;  /* 0x1014ce788 */
L_1014ce78c:;
    _nanosleep(*(uint64_t *)(frame + 0x130), *(uint64_t *)(frame + 0x130), sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)));  /* 0x1014ce794 */
    uint64_t v8_e7c4 = (0x84f9fbc7 | ~ (v8_dccc + (*(uint32_t *)(0x386d0000 + -0x18)))) | ~ (0x84f9fbc7 | (v8_dccc + (*(uint32_t *)(0x386d0000 + -0x18))));  /* 0x1014ce7c4 */
    *(uint64_t *)(frame + 0x30f4) = ((v8_e7c4 + 0x21760000) ^ 0xbfd40000 > 0xf2490000 ? 1 : 0);  /* 0x1014ce7f4 */
    uint64_t v9_e7fc = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2ed0);  /* 0x1014ce7fc */
    goto *(*(uint64_t *)(v9_e7fc + ((v8_e7c4 + 0x21760000) ^ 0xbfd40000 > 0xf2490000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ce808 */
L_1014ce80c:;
    uint64_t v9_e834 = (sp + (*(uint32_t *)(0x386d0000 + -0x18))) & ~ (0x933a0000 | ~ (0x33c673a3 | ~ 0x6d9e1f34) & ~ (0x33c673a3 & ~ 0x6d9e1f34));  /* 0x1014ce834 */
    uint64_t v10_e838 = (0x933a0000 | ~ (0x33c673a3 | ~ 0x6d9e1f34) & ~ (0x33c673a3 & ~ 0x6d9e1f34)) & ~ (sp + (*(uint32_t *)(0x386d0000 + -0x18)));  /* 0x1014ce838 */
    uint64_t v10_e840 = (0x933a0000 | ~ (0x33c673a3 | ~ 0x6d9e1f34) & ~ (0x33c673a3 & ~ 0x6d9e1f34)) & (sp + (*(uint32_t *)(0x386d0000 + -0x18)));  /* 0x1014ce840 */
    uint64_t v8_e844 = (0x933a0000 | ~ (0x33c673a3 | ~ 0x6d9e1f34) & ~ (0x33c673a3 & ~ 0x6d9e1f34)) | (sp + (*(uint32_t *)(0x386d0000 + -0x18)));  /* 0x1014ce844 */
    *(uint64_t *)(frame + 0x30e4) = ((v8_e844 madd v10_e840) | w27 < 0x4fbd0000 ? 1 : 0);  /* 0x1014ce860 */
    uint64_t v9_e868 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2ec0);  /* 0x1014ce868 */
    goto *(*(uint64_t *)(v9_e868 + ((v8_e844 madd v10_e840) | w27 < 0x4fbd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ce874 */
    *(uint64_t *)(frame + 0x30d4) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ce880 */
    uint64_t v9_e888 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2eb0);  /* 0x1014ce888 */
    uint64_t v8_e88c = *(uint64_t *)(v9_e888 + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014ce88c */
    goto *(v8_e88c);  /* unresolved indirect jump */  /* 0x1014ce894 */
    *(uint64_t *)(frame + 0x30c4) = 0x0;  /* 0x1014ce904 */
    *(uint64_t *)(frame + 0x30b4) = 0x1;  /* 0x1014ce95c */
    uint64_t v9_e964 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2e90);  /* 0x1014ce964 */
    goto *(*(uint64_t *)(v9_e964 + 0x1));  /* unresolved indirect jump */  /* 0x1014ce970 */
    ___error(0, *(uint64_t *)(frame + 0x130), sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)));  /* 0x1014ce974 */
    /* 0x1014ce994: umull x8, w8, w9 */
    uint64_t v8_e9a4 = (0xffffffffdbb08795 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) | 0x73ef0000;  /* 0x1014ce9a4 */
    *(uint64_t *)(frame + 0x30a4) = (v8_e9a4 < 0xf4e30000 ? 1 : 0);  /* 0x1014ce9b8 */
    uint64_t v9_e9c0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2e80);  /* 0x1014ce9c0 */
    goto *(*(uint64_t *)(v9_e9c0 + (v8_e9a4 < 0xf4e30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ce9cc */
    uint64_t v8_e9e8 = (0x5af0f465 & ~ 0x5190a802) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ce9e8 */
    uint64_t v9_ea20 = ((v8_e9e8 - 0xb605c67) | 0x27d30000 ^ 0xf7780000 & w28 + (v8_e9e8 - 0xb605c67) | 0x27d30000 ^ 0xf7780000 | w28 > 0xc1c10000 ? 1 : 0);  /* 0x1014cea20 */
    *(uint64_t *)(frame + 0x3094) = v9_ea20;  /* 0x1014cea28 */
    uint64_t v10_ea30 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2e70);  /* 0x1014cea30 */
    goto *(*(uint64_t *)(v10_ea30 + v9_ea20));  /* unresolved indirect jump */  /* 0x1014cea3c */
    uint64_t v8_ea44 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014cea44 */
    *(uint64_t *)(frame + 0x3084) = v8_ea44;  /* 0x1014cea48 */
    uint64_t v9_ea50 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2e60);  /* 0x1014cea50 */
    goto *(*(uint64_t *)(v9_ea50 + v8_ea44));  /* unresolved indirect jump */  /* 0x1014cea5c */
    *(uint64_t *)(frame + 0x3074) = 0x1;  /* 0x1014cead8 */
    *(uint64_t *)(frame + 0x3064) = ((t_e090 + 0x9b5464bef2e5ce) == 0x1ba50000 ? 1 : 0);  /* 0x1014ceb1c */
    uint64_t v9_eb24 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2e40);  /* 0x1014ceb24 */
    goto *(*(uint64_t *)(v9_eb24 + ((t_e090 + 0x9b5464bef2e5ce) == 0x1ba50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ceb30 */
    *(uint64_t *)(frame + 0x31b4) = 0x1;  /* 0x1014ceb84 */
    uint64_t v9_eb8c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2f90);  /* 0x1014ceb8c */
    goto *(*(uint64_t *)(v9_eb8c + 0x1));  /* unresolved indirect jump */  /* 0x1014ceb98 */
    goto L_1014ce540;  /* 0x1014ceb9c */
L_1014ceba0:;
L_1014ceba4:;
    uint64_t v11_ebec = (0x76080000 & ~ 0x796ffea4) | (0x796ffea4 & ~ 0x76080000) ^ (0x76080000 & ~ 0x8ee3a233) | (0x8ee3a233 & ~ 0x76080000) ^ 0x60f30000;  /* 0x1014cebec */
    uint64_t v9_ebf0 = (0x76080000 & ~ 0x796ffea4) | (0x796ffea4 & ~ 0x76080000) ^ (0x76080000 & ~ 0x8ee3a233) | (0x8ee3a233 & ~ 0x76080000) | 0x60f30000;  /* 0x1014cebf0 */
    /* 0x1014cec24: umull x9, w9, w10 */
    uint64_t v9_ec28 = (v9_ebf0 & ~ v11_ebec) | 0x13260000 madd (v9_ebf0 & ~ v11_ebec) & 0x13260000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000));  /* 0x1014cec28 */
    *(uint64_t *)(frame + 0x3014) = (v9_ec28 < 0x8b990000 ? 1 : 0);  /* 0x1014cec3c */
    *(uint64_t *)(frame + 0x3004) = 0x1;  /* 0x1014cec7c */
    uint64_t v14_ec84 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2de0);  /* 0x1014cec84 */
    goto *(*(uint64_t *)(v14_ec84 + 0x1));  /* unresolved indirect jump */  /* 0x1014cec90 */
    *(uint64_t *)(frame + 0x2ff4) = v8_e058 + (*(uint32_t *)(0x386d0000 + -0x18));  /* 0x1014cec98 */
    uint64_t v8_eca0 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2dd0);  /* 0x1014ceca0 */
    goto *(*(uint64_t *)(v8_eca0 + v8_e058 + (*(uint32_t *)(0x386d0000 + -0x18))));  /* unresolved indirect jump */  /* 0x1014cecac */
    /* 0x1014cece0: umull x10, w10, w11 */
    uint64_t v10_ecf0 = (0xeb747fc7 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2b810000;  /* 0x1014cecf0 */
    uint64_t v10_ed04 = (v10_ecf0 & ~ 0xef850000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ced04 */
    *(uint64_t *)(frame + 0x2fe4) = ((v10_ed04 - (v10_ecf0 ^ 0xef850000)) < 0x890a0000 ? 1 : 0);  /* 0x1014ced1c */
    uint64_t v14_ed54 = (0x46044989 / 0xc25ac6fc) - 0x4b840000 + 0x16d10000 & ~ 0x963a0000 - (0x963a0000 & ~ (0x46044989 / 0xc25ac6fc) - 0x4b840000 + 0x16d10000);  /* 0x1014ced54 */
    *(uint64_t *)(frame + 0x2fd4) = (v14_ed54 < 0x7c6d0000 ? 1 : 0);  /* 0x1014ced60 */
    uint64_t v15_ed64 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2db0);  /* 0x1014ced64 */
    goto *(*(uint64_t *)(v15_ed64 + (v14_ed54 < 0x7c6d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014ced70 */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x130), sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)));  /* 0x1014ced74 */
    goto L_1014d9c8c;  /* 0x1014ced7c */
L_1014ced80:;
    uint64_t t_ed80 = sub_1001850e0(0, *(uint64_t *)(frame + 0x130), sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)), 0x1c71c71c71c0000, 0x51e50000, 0x31d00000);  /* 0x1014ced80 */
    uint64_t v8_ed8c = (((0x1220000 | (0x31320000 & ~ 0x7eb0000)) * 0xbfaf0000 > 0xb400000 ? 1 : 0) != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ced8c */
    *(uint64_t *)(frame + 0x15a4) = v8_ed8c;  /* 0x1014ced90 */
    uint64_t v9_ed98 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x1380);  /* 0x1014ced98 */
    goto *(*(uint64_t *)(v9_ed98 + v8_ed8c));  /* unresolved indirect jump */  /* 0x1014ceda4 */
    goto L_1014d7ff8;  /* 0x1014cedac */
L_1014cedb0:;
    *(uint64_t *)(frame + 0x2444) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000);  /* 0x1014cedb4 */
    /* ldr x8, [x27 + 0x2220] (untracked base) */
    goto *(*(uint64_t *)(x0 + 0x8));  /* unresolved indirect jump */  /* 0x1014cedc8 */
    /* ldr x8, [x260] (untracked base) */
    /* indirect call through x0 */  /* 0x1014cedd0 */
    _getpid();  /* 0x1014cedd4 */
    /* ldr x8, [x260] (untracked base) */
    /* indirect call through x0 */  /* 0x1014cee30 */
    _getpid();  /* 0x1014cee34 */
    *(uint64_t *)(frame + 0x2434) = (((0x1220000 | (0x31320000 & ~ 0x7eb0000)) * 0xbfaf0000 > 0xb400000 ? 1 : 0) - 0x2a1cfbf1848723a > 0x3da0000 ? 1 : 0);  /* 0x1014cee38 */
    /* ldr x8, [x27 + 0x2210] (untracked base) */
    uint64_t v8_ee40 = *(uint64_t *)(x0 + (((0x1220000 | (0x31320000 & ~ 0x7eb0000)) * 0xbfaf0000 > 0xb400000 ? 1 : 0) - 0x2a1cfbf1848723a > 0x3da0000 ? 1 : 0));  /* 0x1014cee40 */
    goto *(v8_ee40);  /* unresolved indirect jump */  /* 0x1014cee48 */
    *(uint64_t *)(frame + 0x2424) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014cee58 */
    /* ldr x9, [x27 + 0x2200] (untracked base) */
    uint64_t v8_ee60 = *(uint64_t *)(x0 + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014cee60 */
    goto *(v8_ee60);  /* unresolved indirect jump */  /* 0x1014cee70 */
    uint64_t v8_eed4 = ((0xe65e0000 & ~ 0x4010000) | (0x4010000 & ~ 0xe65e0000) ^ (0xe65e0000 & ~ 0x8c4b0000) | (0x8c4b0000 & ~ 0xe65e0000) < 0xa1e40000 ? 1 : 0);  /* 0x1014ceed4 */
    *(uint64_t *)(frame + 0x2414) = v8_eed4;  /* 0x1014ceed8 */
    /* ldr x9, [x27 + 0x21f0] (untracked base) */
    goto *(*(uint64_t *)(x0 + v8_eed4));  /* unresolved indirect jump */  /* 0x1014ceee8 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000), sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)));  /* 0x1014ceef4 */
    uint64_t v8_ef2c = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x224f0000 + 0x5b3a33951f310000;  /* 0x1014cef2c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000), sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)));  /* 0x1014cef48 */
    *(uint64_t *)(frame + 0x2404) = (v8_ef2c < 0x19d20000 ? 1 : 0);  /* 0x1014cef4c */
    /* ldr x8, [x27 + 0x21e0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_ef2c < 0x19d20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cef5c */
    /* 0x1014cef9c: umull x8, w8, w9 */
    uint64_t v8_efa0 = (0x82610000 & ~ 0xd17a346) | (0xd17a346 & ~ 0x82610000) ^ (0x82610000 & ~ 0xd3325a79) | (0xd3325a79 & ~ 0x82610000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000));  /* 0x1014cefa0 */
    *(uint64_t *)(frame + 0x23e4) = ((v8_efa0 & ~ 0x5dd40000) - (0x5dd40000 & ~ v8_efa0) & 0x3d220000 == 0xf3a60000 ? 1 : 0);  /* 0x1014cefd4 */
    /* ldr x9, [x27 + 0x21c0] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((v8_efa0 & ~ 0x5dd40000) - (0x5dd40000 & ~ v8_efa0) & 0x3d220000 == 0xf3a60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cefe8 */
    *(uint64_t *)(0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ceff8 */
    uint64_t v8_f050 = (0xf7ffb79f7fdf8a9c & ~ 0x77dd379d1a9f8a9c) & ~ 0x7eb0000 | ~ (0xf7ffb79f7fdf8a9c & ~ 0x77dd379d1a9f8a9c) | 0x7eb0000 + 0xe72c0000;  /* 0x1014cf050 */
    uint64_t v9_f068 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014cf068 */
    *(uint64_t *)(0) = *(uint32_t *)(v9_f068);  /* 0x1014cf070 */
    *(uint64_t *)(frame + 0x23d4) = (v8_f050 > 0x5b720000 ? 1 : 0);  /* 0x1014cf074 */
    /* ldr x9, [x27 + 0x21b0] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_f050 > 0x5b720000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cf084 */
    uint64_t t_f090 = (uint64_t)_nanosleep(0, 0, sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)));  /* 0x1014cf090 */
    *(uint64_t *)(frame + 0x23b4) = (t_f090 == (*(uint32_t *)(v9_f068)) ? 1 : 0);  /* 0x1014cf09c */
    /* ldr x9, [x27 + 0x2190] (untracked base) */
    goto *(*(uint64_t *)(x0 + (t_f090 == (*(uint32_t *)(v9_f068)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cf0ac */
    uint64_t t_f0b0 = (uint64_t)___error(t_f090, 0, sp + (*(uint32_t *)((*(uint64_t *)(frame + 0xa0)) + 0x8)));  /* 0x1014cf0b0 */
    *(uint64_t *)(frame + 0x23a4) = ((*(uint32_t *)(t_f0b0)) == (*(uint32_t *)(v9_f068)) ? 1 : 0);  /* 0x1014cf0c0 */
    /* ldr x9, [x27 + 0x2180] (untracked base) */
    goto *(*(uint64_t *)(x0 + ((*(uint32_t *)(t_f0b0)) == (*(uint32_t *)(v9_f068)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cf0d0 */
    *(uint64_t *)(frame + 0x2394) = ((0x9d9e0000 & ~ (0x440000 | ~ 0xe45c1ed7)) > 0x41a50000 ? 1 : 0);  /* 0x1014cf124 */
    /* 0x1014cf154: umull x8, w8, w9 */
    uint64_t v8_f158 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0xc04b0000 + 0x46050848 >> (*(uint32_t *)(v9_f068));  /* 0x1014cf158 */
    *(uint64_t *)(frame + 0x2384) = (v8_f158 > 0x94780000 ? 1 : 0);  /* 0x1014cf16c */
    /* ldr x9, [x27 + 0x2160] (untracked base) */
    goto *(*(uint64_t *)(x0 + (v8_f158 > 0x94780000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cf17c */
    *(uint64_t *)(frame + 0x35d4) = 0x1;  /* 0x1014cf1e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe066911a775e0000 + 0x33b0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014cf1f4 */
    *(uint64_t *)(frame + 0x35c4) = ((0xb4e8a4c3d7367030 & ~ 0xb4e8a4c346307030) * 0x7110000 < 0x719a0000 ? 1 : 0);  /* 0x1014cf238 */
    uint64_t v1_f240 = *(uint64_t *)((*(uint64_t *)(0xe066911a775e0000 + 0x33a0)) + ((0xb4e8a4c3d7367030 & ~ 0xb4e8a4c346307030) * 0x7110000 < 0x719a0000 ? 1 : 0));  /* 0x1014cf240 */
    goto *(v1_f240);  /* unresolved indirect jump */  /* 0x1014cf248 */
    uint64_t v10_f254 = ((*(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) == (*(uint32_t *)(v9_f068)) ? 1 : 0);  /* 0x1014cf254 */
    *(uint64_t *)(frame + 0x35b4) = v10_f254;  /* 0x1014cf258 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe066911a775e0000 + 0x3390)) + v10_f254));  /* unresolved indirect jump */  /* 0x1014cf268 */
    uint64_t v10_f278 = ((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x8)) > (*(uint32_t *)(v9_f068)) ? 1 : 0);  /* 0x1014cf278 */
    *(uint64_t *)(frame + 0x35a4) = v10_f278;  /* 0x1014cf27c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe066911a775e0000 + 0x3380)) + v10_f278));  /* unresolved indirect jump */  /* 0x1014cf28c */
    uint64_t v17_f2d8 = (0x37d3884 & ~ 0x189efca8 - 0x37d3884 + 0x1be3c42c) & ~ (0x37d3884 & ~ 0x189efca8 - 0x37d3884 + 0x1be3c42c) ^ 0x6cab0000 + 0xa440000;  /* 0x1014cf2d8 */
    *(uint64_t *)(frame + 0x3594) = ((v17_f2d8 ^ 0xb72f0000) < 0xfffc0000 ? 1 : 0);  /* 0x1014cf2f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe066911a775e0000 + 0x3370)) + ((v17_f2d8 ^ 0xb72f0000) < 0xfffc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cf308 */
    *(uint64_t *)(frame + 0x3584) = 0x1;  /* 0x1014cf374 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_f068))) + 0x3360)) + 0x1));  /* unresolved indirect jump */  /* 0x1014cf384 */
    /* 0x1014cf390: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014cf398: fmov x10, d0 */
    uint64_t v17_f3a4 = 0xb88c0000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf3a4 */
    uint64_t v10_f3b0 = ((0xb88c0000 | v17_f3a4) == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cf3b0 */
    *(uint64_t *)(frame + 0x3574) = v10_f3b0;  /* 0x1014cf3b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_f068))) + 0x3350)) + v10_f3b0));  /* unresolved indirect jump */  /* 0x1014cf3c4 */
    uint64_t v10_f3d4 = ((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x38)) == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cf3d4 */
    *(uint64_t *)(frame + 0x3564) = v10_f3d4;  /* 0x1014cf3d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_f068))) + 0x3340)) + v10_f3d4));  /* unresolved indirect jump */  /* 0x1014cf3e8 */
    /* 0x1014cf430: umull x17, w17, w1 */
    uint64_t v17_f434 = (0xf77dd001 & ~ 0xe25dd001) + 0xb0610000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf434 */
    *(uint64_t *)(frame + 0x3554) = (v17_f434 < 0xcc80000 ? 1 : 0);  /* 0x1014cf448 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_f068))) + 0x3330)) + (v17_f434 < 0xcc80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cf458 */
    goto L_1014ce0a4;  /* 0x1014cf45c */
L_1014cf460:;
    uint64_t v16_f490 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x38a70000;  /* 0x1014cf490 */
    uint64_t v0_f498 = (v8_e058 + (*(uint32_t *)(0x386d0000 + -0x18))) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf498 */
    uint64_t v17_f4a0 = (x0 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cf4a0 */
    *(uint64_t *)(frame + 0x19f4) = v17_f4a0;  /* 0x1014cf4a4 */
    uint64_t v1_f4a8 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf4a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_f4a8 + 0x17d0)) + v17_f4a0));  /* unresolved indirect jump */  /* 0x1014cf4b8 */
    *(uint64_t *)(frame + 0x19e4) = ((0xc43ad33e00000000 & ~ 0x39b50000) | ~ (0xc43ad33e00000000 | ~ 0x39b50000) > 0x2bb90000 ? 1 : 0);  /* 0x1014cf538 */
    uint64_t v1_f53c = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf53c */
    uint64_t v1_f544 = *(uint64_t *)((*(uint64_t *)(v1_f53c + 0x17c0)) + ((0xc43ad33e00000000 & ~ 0x39b50000) | ~ (0xc43ad33e00000000 | ~ 0x39b50000) > 0x2bb90000 ? 1 : 0));  /* 0x1014cf544 */
    goto *(v1_f544);  /* unresolved indirect jump */  /* 0x1014cf54c */
    uint64_t v17_f598 = (0x2540000 & ~ (0xa773e03a5b5c7334 | ~ 0x79f70000)) + (0xbe7a0000 & ~ (0x2540000 & ~ (0xa773e03a5b5c7334 | ~ 0x79f70000)) ^ 0xbe7a0000 - 0xbe7a0000);  /* 0x1014cf598 */
    uint64_t v1_f5ac = *(uint8_t *)(v16_f490 + *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf5ac */
    uint64_t v2_f5b0 = *(uint8_t *)(v0_f498 + *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf5b0 */
    *(uint64_t *)(frame + 0x19d4) = (v17_f598 > 0x16590000 ? 1 : 0);  /* 0x1014cf5b4 */
    uint64_t v3_f5b8 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf5b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v3_f5b8 + 0x17b0)) + (v17_f598 > 0x16590000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cf5c8 */
    uint64_t v8_f5e0 = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) | ~ (v2_f5b0 | ~ v1_f5ac) | ~ (v2_f5b0 | v1_f5ac);  /* 0x1014cf5e0 */
    uint64_t v17_f5e4 = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) & (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf5e4 */
    uint64_t v10_f5e8 = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) | (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf5e8 */
    *(uint64_t *)(frame + 0x19c4) = ((v17_f5e4 + v10_f5e8) == x0 ? 1 : 0);  /* 0x1014cf5f8 */
    uint64_t v1_f5fc = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf5fc */
    goto *(*(uint64_t *)((*(uint64_t *)(v1_f5fc + 0x17a0)) + ((v17_f5e4 + v10_f5e8) == x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cf60c */
    /* 0x1014cf634: umull x10, w10, w11 */
    uint64_t v10_f638 = 0xebff9f73 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf638 */
    /* 0x1014cf650: umull x10, w10, w11 */
    uint64_t v10_f654 = (v10_f638 * 0xde790000) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf654 */
    *(uint64_t *)(frame + 0x19b4) = (v10_f654 == 0x25f90000 ? 1 : 0);  /* 0x1014cf668 */
    uint64_t v11_f66c = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf66c */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_f66c + 0x1790)) + (v10_f654 == 0x25f90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cf67c */
    /* 0x1014cf6a8: umull x10, w10, w11 */
    uint64_t v10_f6ac = 0xffffffffaf7ca923 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf6ac */
    *(uint64_t *)(frame + 0x19a4) = ((v10_f6ac * 0x69e30000) == 0xb420000 ? 1 : 0);  /* 0x1014cf6cc */
    uint64_t v11_f6d0 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf6d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_f6d0 + 0x1780)) + ((v10_f6ac * 0x69e30000) == 0xb420000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cf6e0 */
    uint64_t v8_f6e8 = (v8_f5e0 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cf6e8 */
    *(uint64_t *)(frame + 0x1994) = v8_f6e8;  /* 0x1014cf6ec */
    uint64_t v9_f6f0 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf6f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_f6f0 + 0x1770)) + v8_f6e8));  /* unresolved indirect jump */  /* 0x1014cf700 */
    /* 0x1014cf750: umull x13, w13, w15 */
    uint64_t v13_f754 = 0x84c24273 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf754 */
    *(uint64_t *)(frame + 0x1984) = ((v13_f754 | 0xf2490000) * 0xe5d40000 == 0xe0100000 ? 1 : 0);  /* 0x1014cf780 */
    *(uint64_t *)(frame + 0x1974) = 0x0;  /* 0x1014cf7c8 */
    uint64_t v3_f7cc = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf7cc */
    goto *(*(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0));  /* unresolved indirect jump */  /* 0x1014cf7dc */
    *(uint64_t *)(frame + 0x1954) = 0x1;  /* 0x1014cf834 */
    uint64_t v15_f838 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf838 */
    goto *(*(uint64_t *)((*(uint64_t *)(v15_f838 + 0x1730)) + 0x1));  /* unresolved indirect jump */  /* 0x1014cf848 */
    *(uint8_t *)(*(uint64_t *)(frame + 0x38)) = 0;  /* 0x1014cf850 */
    *(uint64_t *)(frame + 0x1944) = 0x0;  /* 0x1014cf8a4 */
    uint64_t v16_f8a8 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf8a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v16_f8a8 + 0x1720)) + 0x0));  /* unresolved indirect jump */  /* 0x1014cf8b8 */
    uint64_t v13_f8bc = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) subs (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf8bc */
    *(uint64_t *)(frame + 0x1934) = 0x0;  /* 0x1014cf8c4 */
    uint64_t v16_f8c8 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf8c8 */
    *(uint64_t *)(frame + 0x38) = *(uint64_t *)(frame + 0x38);  /* 0x1014cf8d4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v16_f8c8 + 0x1710)) + 0x0));  /* unresolved indirect jump */  /* 0x1014cf8dc */
    *(uint64_t *)(frame + 0x1924) = ((0xe25e0000 & ~ 0xffffffffd9a03f61) | (0xffffffffd9a03f61 & ~ 0xe25e0000) + 0x66f00000 > 0x72130000 ? 1 : 0);  /* 0x1014cf940 */
    uint64_t v9_f944 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf944 */
    uint64_t v8_f94c = *(uint64_t *)((*(uint64_t *)(v9_f944 + 0x1700)) + ((0xe25e0000 & ~ 0xffffffffd9a03f61) | (0xffffffffd9a03f61 & ~ 0xe25e0000) + 0x66f00000 > 0x72130000 ? 1 : 0));  /* 0x1014cf94c */
    goto *(v8_f94c);  /* unresolved indirect jump */  /* 0x1014cf954 */
    /* 0x1014cf958: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x40)) + 0x10) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014cf960 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x40)) + 0x18) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014cf960 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014cf964 */
    uint64_t t_f968 = sub_10157f584(*(uint64_t *)(frame + 0x40), 0x564c0000, 0x5f950000, *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014cf968 */
    /* 0x1014cf99c: umull x8, w8, w9 */
    uint64_t v8_f9a0 = (0x3fbd8b7b & ~ 0x89150000) | ~ (0x3fbd8b7b | ~ 0x89150000) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf9a0 */
    /* 0x1014cf9c0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x40)) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014cf9c8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x40)) + 0x8) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014cf9c8 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x40)) + 0x20) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014cf9cc */
    uint64_t t_f9d0 = sub_10157f584(*(uint64_t *)(frame + 0x40), 0x564c0000, 0x5f950000, *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014cf9d0 */
    *(uint64_t *)(frame + 0x1914) = ((v8_f9a0 | 0xf5bf0000) & ~ (v8_f9a0 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0);  /* 0x1014cf9d4 */
    uint64_t v8_f9d8 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf9d8 */
    uint64_t v8_f9e0 = *(uint64_t *)((*(uint64_t *)(v8_f9d8 + 0x16f0)) + ((v8_f9a0 | 0xf5bf0000) & ~ (v8_f9a0 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0));  /* 0x1014cf9e0 */
    goto *(v8_f9e0);  /* unresolved indirect jump */  /* 0x1014cf9e8 */
    *(uint64_t *)(frame + 0x3514) = ((0x66170000 & ~ 0x1f2d52f8b8780000) | (0x1f2d52f8b8780000 & ~ 0x66170000) > 0x2bef0000 ? 1 : 0);  /* 0x1014cfa6c */
    uint64_t v1_fa74 = *(uint64_t *)((*(uint64_t *)(((v8_f9a0 | 0xf5bf0000) & ~ (v8_f9a0 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0) + 0x32f0)) + ((0x66170000 & ~ 0x1f2d52f8b8780000) | (0x1f2d52f8b8780000 & ~ 0x66170000) > 0x2bef0000 ? 1 : 0));  /* 0x1014cfa74 */
    goto *(v1_fa74);  /* unresolved indirect jump */  /* 0x1014cfa7c */
    uint64_t v1_fabc = (0xb63ff6f3 & ~ 0x32490000 - 0x13ab6ede6) + 0xb6b20000 - 0xe8db0000 - 0xb6b20000 | ~ 0xf8be0000 * (0xb63ff6f3 & ~ 0x32490000 - 0x13ab6ede6) + 0xb6b20000 - 0xe8db0000 - 0xb6b20000 & ~ 0xf8be0000;  /* 0x1014cfabc */
    uint64_t v17_fac8 = (0xb63ff6f3 & ~ 0x32490000 - 0x13ab6ede6) + 0xb6b20000 - 0xe8db0000 - 0xb6b20000 | 0xf8be0000 madd (0xb63ff6f3 & ~ 0x32490000 - 0x13ab6ede6) + 0xb6b20000 - 0xe8db0000 - 0xb6b20000 & 0xf8be0000;  /* 0x1014cfac8 */
    *(uint64_t *)(frame + 0x3504) = (v17_fac8 < 0x3ac60000 ? 1 : 0);  /* 0x1014cfae0 */
    uint64_t v1_fae8 = *(uint64_t *)((*(uint64_t *)(((v8_f9a0 | 0xf5bf0000) & ~ (v8_f9a0 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0) + 0x32e0)) + (v17_fac8 < 0x3ac60000 ? 1 : 0));  /* 0x1014cfae8 */
    goto *(v1_fae8);  /* unresolved indirect jump */  /* 0x1014cfaf0 */
    uint64_t v10_faf8 = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x90)) - (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfaf8 */
    uint64_t v10_fb00 = (v10_faf8 < (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cfb00 */
    *(uint64_t *)(frame + 0x34f4) = v10_fb00;  /* 0x1014cfb04 */
    uint64_t v10_fb0c = *(uint64_t *)((*(uint64_t *)(((v8_f9a0 | 0xf5bf0000) & ~ (v8_f9a0 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0) + 0x32d0)) + v10_fb00);  /* 0x1014cfb0c */
    goto *(v10_fb0c);  /* unresolved indirect jump */  /* 0x1014cfb14 */
    *(uint64_t *)(frame + 0x34e4) = 0x1;  /* 0x1014cfb64 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_f9a0 | 0xf5bf0000) & ~ (v8_f9a0 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0) + 0x32c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014cfb74 */
    uint64_t v10_fb80 = (0x24ee0000 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cfb80 */
    *(uint64_t *)(frame + 0x3534) = v10_fb80;  /* 0x1014cfb84 */
    uint64_t v10_fb8c = *(uint64_t *)((*(uint64_t *)(((v8_f9a0 | 0xf5bf0000) & ~ (v8_f9a0 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0) + 0x3310)) + v10_fb80);  /* 0x1014cfb8c */
    goto *(v10_fb8c);  /* unresolved indirect jump */  /* 0x1014cfb94 */
    uint64_t v10_fba4 = ((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x48)) == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cfba4 */
    *(uint64_t *)(frame + 0x3524) = v10_fba4;  /* 0x1014cfba8 */
    uint64_t v10_fbb0 = *(uint64_t *)((*(uint64_t *)(((v8_f9a0 | 0xf5bf0000) & ~ (v8_f9a0 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0) + 0x3300)) + v10_fba4);  /* 0x1014cfbb0 */
    goto *(v10_fbb0);  /* unresolved indirect jump */  /* 0x1014cfbb8 */
    /* 0x1014cfbf8: umull x9, w8, w9 */
    uint64_t v9_fbfc = 0x7eac0000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfbfc */
    uint64_t v8_fc08 = (v9_fbfc + (0xb7b20000 & ~ 0x7ffea2fc) | (0x7ffea2fc & ~ 0xb7b20000) ^ 0xf4a0000 - v9_fbfc) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfc08 */
    *(uint64_t *)(frame + 0x1364) = ((v8_fc08 * 0xe5790000) > 0xa9310000 ? 1 : 0);  /* 0x1014cfc28 */
    uint64_t v8_fc30 = *(uint64_t *)((*(uint64_t *)((0xb63ff6f3 & ~ 0x32490000 - 0x13ab6ede6) + 0xb6b20000 - 0xe8db0000 - 0xb6b20000 & 0xf8be0000 + 0x1140)) + ((v8_fc08 * 0xe5790000) > 0xa9310000 ? 1 : 0));  /* 0x1014cfc30 */
    goto *(v8_fc30);  /* unresolved indirect jump */  /* 0x1014cfc3c */
    /* 0x1014cfc7c: umull x9, w8, w9 */
    uint64_t v9_fc80 = 0x203d0000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfc80 */
    *(uint64_t *)(frame + 0x188) = 0x1f790000;  /* 0x1014cfca0 */
    *(uint64_t *)(frame + 0x190) = *(uint64_t *)(*(uint64_t *)(frame + 0x88));  /* 0x1014cfca0 */
    *(uint64_t *)(frame + 0x1354) = (0x1f790000 == (v9_fc80 + (v9_fc80 - 0x9d41eef373360000)) ? 1 : 0);  /* 0x1014cfca4 */
    uint64_t v8_fcac = *(uint64_t *)((*(uint64_t *)((0xb63ff6f3 & ~ 0x32490000 - 0x13ab6ede6) + 0xb6b20000 - 0xe8db0000 - 0xb6b20000 & 0xf8be0000 + 0x1130)) + (0x1f790000 == (v9_fc80 + (v9_fc80 - 0x9d41eef373360000)) ? 1 : 0));  /* 0x1014cfcac */
    goto *(v8_fcac);  /* unresolved indirect jump */  /* 0x1014cfcb4 */
    *(uint64_t *)(frame + 0x1344) = (v8_fcac == 0x1f790000 ? 1 : 0);  /* 0x1014cfcc4 */
    uint64_t v11_fcc8 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfcc8 */
    uint64_t v8_fcd0 = *(uint64_t *)((*(uint64_t *)((0xb63ff6f3 & ~ 0x32490000 - 0x13ab6ede6) + 0xb6b20000 - 0xe8db0000 - 0xb6b20000 & 0xf8be0000 + 0x1120)) + (v8_fcac == 0x1f790000 ? 1 : 0));  /* 0x1014cfcd0 */
    goto *(v8_fcd0);  /* unresolved indirect jump */  /* 0x1014cfcd8 */
    uint64_t v8_fd34 = (0x78230000 | ~ (0xeb25fdab & ~ 0xee6ba487) & ~ (0xee6ba487 & ~ 0xeb25fdab)) + (0x4d5a0000 | ~ (0x78230000 | ~ (0xeb25fdab & ~ 0xee6ba487) & ~ (0xee6ba487 & ~ 0xeb25fdab)));  /* 0x1014cfd34 */
    uint64_t v8_fd38 = v8_fd34 | (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfd38 */
    *(uint64_t *)(frame + 0x1334) = ((v8_fd38 & ~ 0xef40000) - (0xef40000 & ~ v8_fd38) < 0xa3710000 ? 1 : 0);  /* 0x1014cfd60 */
    uint64_t v8_fd68 = *(uint64_t *)((*(uint64_t *)(v11_fcc8 + 0x1110)) + ((v8_fd38 & ~ 0xef40000) - (0xef40000 & ~ v8_fd38) < 0xa3710000 ? 1 : 0));  /* 0x1014cfd68 */
    goto *(v8_fd68);  /* unresolved indirect jump */  /* 0x1014cfd88 */
    /* 0x1014cfda8: umull x8, w8, w9 */
    uint64_t v8_fdac = 0x73390024c31716c8 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfdac */
    /* 0x1014cfdc4: umull x8, w8, w9 */
    uint64_t v8_fdc8 = (v8_fdac + 0xe78c0000) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfdc8 */
    uint64_t v9_fde0 = (*(uint64_t *)(frame + 0xb8)) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfde0 */
    *(uint64_t *)(frame + 0x178) = v9_fde0;  /* 0x1014cfde4 */
    *(uint64_t *)(frame + 0x1324) = (v8_fdc8 == 0x1ede0000 ? 1 : 0);  /* 0x1014cfde8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_fcc8 + 0x1100)) + (v8_fdc8 == 0x1ede0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cfdf8 */
    /* 0x1014cfe30: umull x8, w8, w9 */
    uint64_t v8_fe34 = 0x7a4b75b77aa0bedc >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfe34 */
    uint64_t v8_fe54 = (v8_fe34 * 0xaeee0000) & ~ 0x9cc60000 << (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfe54 */
    *(uint64_t *)(frame + 0x1304) = ((v8_fe54 - (v8_fe34 * 0xaeee0000) ^ 0x9cc60000) != 0xb2780000 ? 1 : 0);  /* 0x1014cfe6c */
    uint64_t v21_fe70 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfe70 */
    uint64_t v8_fe78 = *(uint64_t *)((*(uint64_t *)(v21_fe70 + 0x10e0)) + ((v8_fe54 - (v8_fe34 * 0xaeee0000) ^ 0x9cc60000) != 0xb2780000 ? 1 : 0));  /* 0x1014cfe78 */
    goto *(v8_fe78);  /* unresolved indirect jump */  /* 0x1014cfe88 */
    uint64_t t_fe94 = sub_10148ea64(0x10a70000, 0x37590000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014cfe94 */
    /* 0x1014cfec0: umull x8, w8, w9 */
    uint64_t v8_fec4 = 0x95725882 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfec4 */
    uint64_t t_fee0 = sub_10148ea64(0x10a70000, 0x37590000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014cfee0 */
    *(uint64_t *)(frame + 0x12f4) = (v8_fec4 == 0x890c0000 ? 1 : 0);  /* 0x1014cfee4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_fe70 + 0x10d0)) + (v8_fec4 == 0x890c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cfef4 */
    uint64_t v8_ff4c = (0x6ca159b0 & ~ 0xa2fd767b) * 0x99b30000 & 0xaa4b0000 & 0xbc450000 + (0x6ca159b0 & ~ 0xa2fd767b) * 0x99b30000 & 0xaa4b0000 | 0xbc450000;  /* 0x1014cff4c */
    *(uint64_t *)(frame + 0x2224) = (v8_ff4c != 0x23c80000 ? 1 : 0);  /* 0x1014cff60 */
    uint64_t v9_ff64 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cff64 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_ff64 + 0x2000)) + (v8_ff4c != 0x23c80000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014cff74 */
    uint64_t t_ff78 = sub_1001850e0(t_fee0, 0x37590000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014cff78 */
    /* 0x1014cff98: umull x11, w11, w12 */
    uint64_t v11_ff9c = 0x76b5debe >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cff9c */
    *(uint64_t *)(frame + 0x2a44) = ((v11_ff9c | (*(uint64_t *)(v9_ff64 + 0x2000))) + 0x44ad0000 < 0xdba40000 ? 1 : 0);  /* 0x1014cffc0 */
    uint64_t v12_ffc4 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cffc4 */
    uint64_t v11_ffcc = *(uint64_t *)((*(uint64_t *)(v12_ffc4 + 0x2820)) + ((v11_ff9c | (*(uint64_t *)(v9_ff64 + 0x2000))) + 0x44ad0000 < 0xdba40000 ? 1 : 0));  /* 0x1014cffcc */
    goto *(v11_ffcc);  /* unresolved indirect jump */  /* 0x1014cffd4 */
    uint64_t v12_4 = (0x20000000 | ~ (0x6ca159b0 & ~ 0xa2fd767b) * 0x99b30000 & 0xaa4b0000 & 0xbc450000) * (0x20000000 & ~ (0x6ca159b0 & ~ 0xa2fd767b) * 0x99b30000 & 0xaa4b0000 & 0xbc450000);  /* 0x1014d0004 */
    uint64_t v11_10 = (0x20000000 | (0x6ca159b0 & ~ 0xa2fd767b) * 0x99b30000 & 0xaa4b0000 & 0xbc450000) madd (0x20000000 & (0x6ca159b0 & ~ 0xa2fd767b) * 0x99b30000 & 0xaa4b0000 & 0xbc450000);  /* 0x1014d0010 */
    uint64_t v11_28 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d0028 */
    uint64_t v12_2c = *(uint8_t *)(v11_28 + *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d002c */
    *(uint64_t *)(frame + 0x2a34) = (v11_10 > 0x22cc0000 ? 1 : 0);  /* 0x1014d0038 */
    uint64_t v15_3c = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d003c */
    goto *(*(uint64_t *)((*(uint64_t *)(v15_3c + 0x2810)) + (v11_10 > 0x22cc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d004c */
    uint64_t v2_50 = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0050 */
    *(uint64_t *)(frame + 0x2a24) = ((0x20000000 & (0x6ca159b0 & ~ 0xa2fd767b) * 0x99b30000 & 0xaa4b0000 & 0xbc450000) == v12_2c ? 1 : 0);  /* 0x1014d005c */
    uint64_t v12_60 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0060 */
    uint64_t v12_68 = *(uint64_t *)((*(uint64_t *)(v12_60 + 0x2800)) + ((0x20000000 & (0x6ca159b0 & ~ 0xa2fd767b) * 0x99b30000 & 0xaa4b0000 & 0xbc450000) == v12_2c ? 1 : 0));  /* 0x1014d0068 */
    goto *(v12_68);  /* unresolved indirect jump */  /* 0x1014d0074 */
    uint64_t v11_7c = (v2_50 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d007c */
    *(uint64_t *)(frame + 0x2a54) = v11_7c;  /* 0x1014d0080 */
    uint64_t v12_84 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0084 */
    goto *(*(uint64_t *)((*(uint64_t *)(v12_84 + 0x2830)) + v11_7c));  /* unresolved indirect jump */  /* 0x1014d0094 */
    uint64_t v1_a4 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d00a4 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x48)) */  /* 0x1014d00ac */
    uint64_t v8_bc = (0x10a70000 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d00bc */
    *(uint64_t *)(frame + 0x26b4) = v8_bc;  /* 0x1014d00c0 */
    uint64_t v9_c4 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d00c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_c4 + 0x2490)) + v8_bc));  /* unresolved indirect jump */  /* 0x1014d00d4 */
    *(uint64_t *)(frame + 0x26a4) = ((0x1d4b5c45afbefb23 & ~ 0x41390000) - (0x41390000 & ~ 0x1d4b5c45afbefb23) == 0xb3540000 ? 1 : 0);  /* 0x1014d0140 */
    uint64_t v9_144 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0144 */
    uint64_t v8_14c = *(uint64_t *)((*(uint64_t *)(v9_144 + 0x2480)) + ((0x1d4b5c45afbefb23 & ~ 0x41390000) - (0x41390000 & ~ 0x1d4b5c45afbefb23) == 0xb3540000 ? 1 : 0));  /* 0x1014d014c */
    goto *(v8_14c);  /* unresolved indirect jump */  /* 0x1014d0154 */
    uint64_t v8_1a8 = (0x5ab7775b & ~ 0xc9ad206b) | (0xc9ad206b & ~ 0x5ab7775b) & 0x95f70000 + 0x45a60000 - 0x62f0000 + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d01a8 */
    uint64_t v8_1b0 = (v8_1a8 != (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d01b0 */
    *(uint64_t *)(frame + 0x2364) = v8_1b0;  /* 0x1014d01b4 */
    uint64_t v11_1b8 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d01b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v11_1b8 + 0x2140)) + v8_1b0));  /* unresolved indirect jump */  /* 0x1014d01c8 */
    uint64_t v9_1d8 = ((*(uint64_t *)(frame + 0xd0)) == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d01d8 */
    *(uint64_t *)(frame + 0x180) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(v11_1b8 + 0x2140)) + v8_1b0))) + 0x90);  /* 0x1014d01e8 */
    *(uint64_t *)(frame + 0x13c4) = v9_1d8;  /* 0x1014d01ec */
    goto *(*(uint64_t *)((*(uint64_t *)(0x10a70000 + 0x11a0)) + v9_1d8));  /* unresolved indirect jump */  /* 0x1014d01fc */
    uint64_t v0_204 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x1020f5000;  /* 0x1014d0204 */
    uint64_t t_208 = sub_1015d6dbc(v0_204, v1_a4, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d0208 */
    *(uint64_t *)(frame + 0x13b4) = t_208;  /* 0x1014d0210 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x10a70000 + 0x1190)) + t_208));  /* unresolved indirect jump */  /* 0x1014d0220 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xb8)) = 0;  /* 0x1014d0228 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x8) = 0;  /* 0x1014d0228 */
    *(uint64_t *)((*(uint64_t *)(frame + 0xb8)) + 0x10) = 0;  /* 0x1014d022c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x8) = 0;  /* 0x1014d0234 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x88)) + 0x10) = 0;  /* 0x1014d0234 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x88)) = 0;  /* 0x1014d0238 */
    uint64_t t_240 = sub_1015dca4c(0xba7e0000, *(uint64_t *)(frame + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d0240 */
    *(uint64_t *)(frame + 0x168) = t_240;  /* 0x1014d0244 */
    *(uint64_t *)(frame + 0x13a4) = 0x1;  /* 0x1014d0298 */
    uint64_t v21_2c4 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d02c4 */
    /* 0x1014d02d8: umull x14, w14, w11 */
    uint64_t v14_2dc = 0xffffffffffffe81b >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d02dc */
    *(uint64_t *)(frame + 0x1394) = ((v14_2dc | 0x3dff0000) < 0xf1470000 ? 1 : 0);  /* 0x1014d02ec */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_2c4 + 0x1170)) + ((v14_2dc | 0x3dff0000) < 0xf1470000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d02fc */
    *(uint64_t *)(frame + 0x1384) = t_240;  /* 0x1014d0304 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_2c4 + 0x1160)) + t_240));  /* unresolved indirect jump */  /* 0x1014d0314 */
    *(uint64_t *)(frame + 0xfe4) = 0x1;  /* 0x1014d0360 */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_2c4 + 0xdc0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d0374 */
    *(uint64_t *)(frame + 0xfd4) = 0x1;  /* 0x1014d03ac */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_2c4 + 0xdb0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d03bc */
    uint64_t v8_3c4 = (0xba7e0000 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d03c4 */
    *(uint64_t *)(frame + 0xfc4) = v8_3c4;  /* 0x1014d03c8 */
    uint64_t v25_3cc = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d03cc */
    goto *(*(uint64_t *)((*(uint64_t *)(v21_2c4 + 0xda0)) + v8_3c4));  /* unresolved indirect jump */  /* 0x1014d03dc */
    /* 0x1014d0428: umull x8, w8, w9 */
    uint64_t v8_42c = (0xc4355549 / 0x5ab8b3bf) & ~ 0xdf3f0000 - (0xdf3f0000 & ~ (0xc4355549 / 0x5ab8b3bf)) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d042c */
    *(uint64_t *)(frame + 0xfb4) = (v8_42c > 0xeca30000 ? 1 : 0);  /* 0x1014d0440 */
    goto *(*(uint64_t *)((*(uint64_t *)(v25_3cc + 0xd90)) + (v8_42c > 0xeca30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d0450 */
    uint64_t t_454 = sub_1001850e0(t_240, *(uint64_t *)(frame + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d0454 */
    uint64_t v0_45c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d045c */
    uint64_t t_460 = sub_101551628(v0_45c, *(uint64_t *)(frame + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d0460 */
    uint64_t v8_468 = (t_460 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d0468 */
    *(uint64_t *)(frame + 0x2e44) = v8_468;  /* 0x1014d046c */
    uint64_t v9_470 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0470 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_470 + 0x2c20)) + v8_468));  /* unresolved indirect jump */  /* 0x1014d0480 */
    /* 0x1014d04d0: umull x8, w8, w9 */
    uint64_t v8_4d4 = 0xffb9355354d60000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d04d4 */
    *(uint64_t *)(frame + 0x2e34) = ((v8_4d4 + 0x627e0000) < 0x333d0000 ? 1 : 0);  /* 0x1014d04f4 */
    uint64_t v9_4f8 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d04f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_4f8 + 0x2c10)) + ((v8_4d4 + 0x627e0000) < 0x333d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d0508 */
    uint64_t v0_510 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d0510 */
    uint64_t t_514 = sub_100008000(v0_510, *(uint64_t *)(frame + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d0514 */
    /* 0x1014d0554: umull x8, w8, w9 */
    uint64_t v8_558 = (0xb0e60000 & ~ 0xfbef77ff) | ~ (0xb0e60000 | ~ 0xfbef77ff) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0558 */
    uint64_t v0_570 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d0570 */
    uint64_t t_574 = sub_100008000(v0_570, *(uint64_t *)(frame + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d0574 */
    *(uint64_t *)(frame + 0x2e24) = (v8_558 == 0x20480000 ? 1 : 0);  /* 0x1014d0578 */
    uint64_t v8_57c = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d057c */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_57c + 0x2c00)) + (v8_558 == 0x20480000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d058c */
    /* 0x1014d05cc: umull x8, w8, w9 */
    uint64_t v8_5d0 = (0x33822003 & ~ 0x8f7d2003) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d05d0 */
    *(uint64_t *)(frame + 0x2e04) = ((v8_5d0 + 0x4eee0000) < 0x9dde0000 ? 1 : 0);  /* 0x1014d05f0 */
    uint64_t v9_5f4 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d05f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_5f4 + 0x2be0)) + ((v8_5d0 + 0x4eee0000) < 0x9dde0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d0604 */
    uint64_t t_608 = sub_1001badf4(t_574, *(uint64_t *)(frame + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d0608 */
    uint64_t v0_610 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d0610 */
    uint64_t t_614 = sub_101551628(v0_610, *(uint64_t *)(frame + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d0614 */
    uint64_t t_660 = sub_1001badf4(t_614, *(uint64_t *)(frame + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d0660 */
    uint64_t v0_668 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d0668 */
    uint64_t t_66c = sub_101551628(v0_668, *(uint64_t *)(frame + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d066c */
    *(uint64_t *)(frame + 0x2df4) = ((0x8fb1c8de / 0x312a72f6) + 0xa1e50000 | 0xd9d70000 + 0x36180000 - 0x8b420000 - 0x36180000 < 0xfaf80000 ? 1 : 0);  /* 0x1014d0670 */
    uint64_t v8_674 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0674 */
    uint64_t v8_67c = *(uint64_t *)((*(uint64_t *)(v8_674 + 0x2bd0)) + ((0x8fb1c8de / 0x312a72f6) + 0xa1e50000 | 0xd9d70000 + 0x36180000 - 0x8b420000 - 0x36180000 < 0xfaf80000 ? 1 : 0));  /* 0x1014d067c */
    goto *(v8_67c);  /* unresolved indirect jump */  /* 0x1014d0684 */
    uint64_t v8_68c = (t_66c == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d068c */
    *(uint64_t *)(frame + 0x2de4) = v8_68c;  /* 0x1014d0690 */
    uint64_t v9_694 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0694 */
    goto *(*(uint64_t *)((*(uint64_t *)(v9_694 + 0x2bc0)) + v8_68c));  /* unresolved indirect jump */  /* 0x1014d06a4 */
    /* 0x1014d06d8: svc #0x80 */
    /* 0x1014d06e0: svc #0x80 */
    if ((*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) <= (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10))) goto L_1014d06fc;  /* 0x1014d06e8 */
L_1014d06ec:;
    /* 0x1014d06f8: svc #0x80 */
L_1014d06fc:;
    uint64_t v16_700 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101552000;  /* 0x1014d0700 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(v11_1b8 + 0x2140)) + v8_1b0))) + 0x90)) = v16_700;  /* 0x1014d070c */
    *(uint64_t *)(frame + 0x188) = 0x165810000;  /* 0x1014d0714 */
    uint64_t v8_71c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x1018eb000;  /* 0x1014d071c */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(v8_71c);  /* 0x1014d0724 */
    /* 0x1014d0798: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2c24) = ((0xeb090000 | ~ (0x1040000 | ~ 0x3ddce1ef9def71)) >> (*(uint32_t *)(v8_71c)) != 0x446b0000 ? 1 : 0);  /* 0x1014d07b0 */
    uint64_t v8_7b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2a00)) + ((0xeb090000 | ~ (0x1040000 | ~ 0x3ddce1ef9def71)) >> (*(uint32_t *)(v8_71c)) != 0x446b0000 ? 1 : 0));  /* 0x1014d07b8 */
    goto *(v8_7b8);  /* unresolved indirect jump */  /* 0x1014d07c4 */
    /* indirect call through *(uint64_t *)(0xfc0d0000) */  /* 0x1014d07cc */
    _getpid();  /* 0x1014d07d0 */
    /* indirect call through *(uint64_t *)(0xfc0d0000) */  /* 0x1014d0828 */
    _getpid();  /* 0x1014d082c */
    *(uint64_t *)(frame + 0x2c14) = 0x0;  /* 0x1014d0830 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x29f0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d0840 */
    *(uint64_t *)(frame + 0x2c04) = (0 > (*(uint32_t *)(v8_71c)) ? 1 : 0);  /* 0x1014d084c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x29e0)) + (0 > (*(uint32_t *)(v8_71c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d0860 */
    *(uint64_t *)(frame + 0x2be4) = 0x0;  /* 0x1014d087c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x29c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d088c */
    _kill(0, *(uint32_t *)(v8_71c), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0894 */
    *(uint64_t *)(frame + 0x2be4) = 0x0;  /* 0x1014d08b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x29c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d08c0 */
L_1014d08c4:;
    /* 0x1014d08e8: umull x8, w8, w9 */
    uint64_t v9_910 = (0x134a3c9d | ~ 0xd3217ba4) >> (*(uint32_t *)(v8_71c)) + 0x435d0000 | ~ 0x24290000 * (0x134a3c9d | ~ 0xd3217ba4) >> (*(uint32_t *)(v8_71c)) + 0x435d0000 & ~ 0x24290000;  /* 0x1014d0910 */
    uint64_t v8_91c = (0x134a3c9d | ~ 0xd3217ba4) >> (*(uint32_t *)(v8_71c)) + 0x435d0000 | 0x24290000 madd (0x134a3c9d | ~ 0xd3217ba4) >> (*(uint32_t *)(v8_71c)) + 0x435d0000 & 0x24290000;  /* 0x1014d091c */
    *(uint64_t *)(0xfc0d0000) = *(uint32_t *)(v8_71c);  /* 0x1014d0934 */
    *(uint64_t *)(frame + 0x2bd4) = (v8_91c > 0x87d30000 ? 1 : 0);  /* 0x1014d0938 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x29b0)) + (v8_91c > 0x87d30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d0948 */
    *(uint64_t *)(0xfc0d0000) = *(uint32_t *)(v8_71c);  /* 0x1014d0950 */
    goto L_1014d08c4;  /* 0x1014d0954 */
L_1014d0958:;
    /* 0x1014d0980: umull x9, w8, w9 */
    uint64_t v8_9a0 = (0x2d9a0000 >> (*(uint32_t *)(v8_71c))) + (0x2d9a0000 >> (*(uint32_t *)(v8_71c)) - 0x154841000) + 0x49aa0000 - (0x49aa0000 & (0x2d9a0000 >> (*(uint32_t *)(v8_71c))) + (0x2d9a0000 >> (*(uint32_t *)(v8_71c)) - 0x154841000));  /* 0x1014d09a0 */
    *(uint64_t *)(frame + 0x2bb4) = (v8_9a0 == 0x719d0000 ? 1 : 0);  /* 0x1014d09b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2990)) + (v8_9a0 == 0x719d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d09c4 */
L_1014d09c8:;
    /* 0x1014d09f0: umull x9, w8, w9 */
    uint64_t v8_9fc = (0xaa50000 >> (*(uint32_t *)(v8_71c))) + (0x4e9bb203 & ~ 0xcf47cb2d - 0xd0782b31) - (0xaa50000 >> (*(uint32_t *)(v8_71c)));  /* 0x1014d09fc */
    _nanosleep(0xfc0d0000, 0xfc0d0000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0a18 */
    *(uint64_t *)(frame + 0x2ba4) = (0x4860000 != v8_9fc ? 1 : 0);  /* 0x1014d0a1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2980)) + (0x4860000 != v8_9fc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d0a2c */
    _nanosleep(0xfc0d0000, 0xfc0d0000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0a38 */
    goto L_1014d09c8;  /* 0x1014d0a3c */
L_1014d0a40:;
    *(uint64_t *)(frame + 0x2b94) = (0 == (*(uint32_t *)(v8_71c)) ? 1 : 0);  /* 0x1014d0a48 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2970)) + (0 == (*(uint32_t *)(v8_71c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d0a58 */
    *(uint64_t *)(frame + 0x2b84) = 0x0;  /* 0x1014d0aa4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2960)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d0ab4 */
    ___error(0, 0xfc0d0000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0ab8 */
    /* 0x1014d0adc: umull x8, w8, w20 */
    uint64_t v24_b04 = ((0xe1f0cfab >> (*(uint32_t *)(v8_71c))) | 0xfb3b0000 madd (0xe1f0cfab >> (*(uint32_t *)(v8_71c))) & 0xfb3b0000 > 0x2c5a0000 ? 1 : 0);  /* 0x1014d0b04 */
    uint64_t t_b08 = (uint64_t)___error(0, 0xfc0d0000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0b08 */
    *(uint64_t *)(frame + 0x2b74) = v24_b04;  /* 0x1014d0b10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2950)) + v24_b04));  /* unresolved indirect jump */  /* 0x1014d0b20 */
    *(uint64_t *)(frame + 0x2b64) = ((*(uint32_t *)(t_b08)) == (*(uint32_t *)(v8_71c)) ? 1 : 0);  /* 0x1014d0b2c */
    uint64_t v8_b34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2940)) + ((*(uint32_t *)(t_b08)) == (*(uint32_t *)(v8_71c)) ? 1 : 0));  /* 0x1014d0b34 */
    goto *(v8_b34);  /* unresolved indirect jump */  /* 0x1014d0b3c */
    *(uint64_t *)(frame + 0x2b54) = ((0x11a90000 & ~ 0x9921ea52c7e3bb7c) | ~ 0x206e0000 < 0x2d870000 ? 1 : 0);  /* 0x1014d0bb0 */
    /* 0x1014d0bec: eon w8, w8, w27 */
    uint64_t v8_bfc = (0xffffffff17aeb7d3 | ~ 0x89830000) & ~ 0x691b0000 << (*(uint32_t *)(v8_71c)) - (0xffffffff17aeb7d3 | ~ 0x89830000) | 0x48b20000;  /* 0x1014d0bfc */
    *(uint64_t *)(frame + 0x2b44) = (v8_bfc != 0xe86d0000 ? 1 : 0);  /* 0x1014d0c08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2920)) + (v8_bfc != 0xe86d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d0c18 */
    /* 0x1014d0c44: umull x9, w8, w9 */
    uint64_t v8_c68 = (0x373d0000 >> (*(uint32_t *)(v8_71c))) + (0x373d0000 >> (*(uint32_t *)(v8_71c)) - 0x19dac688e974892) + 0xe84a0000 | 0xa38e0000;  /* 0x1014d0c68 */
    *(uint64_t *)(frame + 0x2dd4) = (v8_c68 > 0x7b270000 ? 1 : 0);  /* 0x1014d0c7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2bb0)) + (v8_c68 > 0x7b270000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d0c90 */
    uint64_t t_c9c = (uint64_t)_dispatch_time(*(uint32_t *)(v8_71c), 0x165a00000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0c9c */
    uint64_t t_cac = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_71c), *(uint32_t *)(v8_71c), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0cac */
    uint64_t t_cb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_cac);  /* 0x1014d0cb4 */
    uint64_t t_ccc = (uint64_t)_dispatch_after(t_c9c, t_cb4, *(uint32_t *)(v8_71c) + 0x101934000);  /* 0x1014d0ccc */
    _objc_release(t_cb4);  /* 0x1014d0cd4 */
    uint64_t t_d28 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_71c), 0x165a00000, *(uint32_t *)(v8_71c) + 0x101934000);  /* 0x1014d0d28 */
    uint64_t t_d38 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_71c), *(uint32_t *)(v8_71c), *(uint32_t *)(v8_71c) + 0x101934000);  /* 0x1014d0d38 */
    uint64_t t_d40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d38);  /* 0x1014d0d40 */
    uint64_t t_d58 = (uint64_t)_dispatch_after(t_d28, t_d40, *(uint32_t *)(v8_71c) + 0x101934000);  /* 0x1014d0d58 */
    _objc_release(t_d40);  /* 0x1014d0d60 */
    *(uint64_t *)(frame + 0x2dc4) = ((0x4ff88c / 0x62247b65) ^ 0x930000 & 0x59930000 + 0x48fc0000 > 0x28150000 ? 1 : 0);  /* 0x1014d0d64 */
    uint64_t v8_d70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2ba0)) + ((0x4ff88c / 0x62247b65) ^ 0x930000 & 0x59930000 + 0x48fc0000 > 0x28150000 ? 1 : 0));  /* 0x1014d0d70 */
    goto *(v8_d70);  /* unresolved indirect jump */  /* 0x1014d0d78 */
    uint64_t t_d88 = sub_100af9a94(*(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c), *(uint32_t *)(v8_71c) + 0x101934000, *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d0d88 */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014d0d8c */
    goto L_1014d0da0;  /* 0x1014d0d90 */
L_1014d0d94:;
    _objc_begin_catch(t_d88, *(uint32_t *)(v8_71c), *(uint32_t *)(v8_71c) + 0x101934000);  /* 0x1014d0d94 */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(v8_71c);  /* 0x1014d0d9c */
L_1014d0da0:;
    /* 0x1014d0df8: svc #0x80 */
    /* 0x1014d0e00: svc #0x80 */
    if ((*(uint32_t *)(v8_71c)) <= (*(uint32_t *)(v8_71c))) goto L_1014d0e1c;  /* 0x1014d0e08 */
L_1014d0e0c:;
    /* 0x1014d0e18: svc #0x80 */
L_1014d0e1c:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xe8)) = *(uint32_t *)(v8_71c) + 0x101552000;  /* 0x1014d0e2c */
    *(uint64_t *)(frame + 0x2da4) = ((0x3969649f / 0x1159150b) & 0x7d880000 - 0xe4c0000 + 0x1337b0000 > 0xffa80000 ? 1 : 0);  /* 0x1014d0e80 */
    uint64_t v8_e8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2b80)) + ((0x3969649f / 0x1159150b) & 0x7d880000 - 0xe4c0000 + 0x1337b0000 > 0xffa80000 ? 1 : 0));  /* 0x1014d0e8c */
    goto *(v8_e8c);  /* unresolved indirect jump */  /* 0x1014d0e94 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x50)) */  /* 0x1014d0eac */
    *(uint64_t *)(frame + 0x1ed4) = (0xd73e0000 == (*(uint32_t *)(v8_71c)) ? 1 : 0);  /* 0x1014d0ec0 */
    uint64_t v8_ecc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1cb0)) + (0xd73e0000 == (*(uint32_t *)(v8_71c)) ? 1 : 0));  /* 0x1014d0ecc */
    goto *(v8_ecc);  /* unresolved indirect jump */  /* 0x1014d0ed4 */
    *(uint64_t *)(frame + 0x1ec4) = ((0x25ff0ff1 & ~ 0xda18979d - 0x25ff0ff1 + 0xffe7986c) madd 0x85b10000 < 0x8e50000 ? 1 : 0);  /* 0x1014d0f3c */
    uint64_t v8_f48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1ca0)) + ((0x25ff0ff1 & ~ 0xda18979d - 0x25ff0ff1 + 0xffe7986c) madd 0x85b10000 < 0x8e50000 ? 1 : 0));  /* 0x1014d0f48 */
    goto *(v8_f48);  /* unresolved indirect jump */  /* 0x1014d0f50 */
    uint64_t t_f5c = sub_101551628(*(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d0f5c */
    uint64_t v8_f98 = (0xc8e00000 & ~ (*(uint32_t *)(v8_71c) + 0x4d3130db593360)) | (*(uint32_t *)(v8_71c) + 0x4d3130db593360) & ~ 0xc8e00000 ^ (0xc8e00000 & ~ 0x4a2b0000) | (0x4a2b0000 & ~ 0xc8e00000);  /* 0x1014d0f98 */
    uint64_t t_fc0 = sub_101551628(*(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d0fc0 */
    *(uint64_t *)(frame + 0x1eb4) = ((v8_f98 + 0xbd5f0000) < 0x57ca0000 ? 1 : 0);  /* 0x1014d0fc4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1c90)) + ((v8_f98 + 0xbd5f0000) < 0x57ca0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d0fd8 */
    *(uint64_t *)(frame + 0x1ea4) = (t_fc0 == (*(uint32_t *)(v8_71c)) ? 1 : 0);  /* 0x1014d0fe4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1c80)) + (t_fc0 == (*(uint32_t *)(v8_71c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d0ff8 */
    /* 0x1014d1060: umull x8, w8, w9 */
    uint64_t v8_1064 = (0xe6022f11 & ~ 0xfebdd330) | (0xfebdd330 & ~ 0xe6022f11) - 0x53be0000 - 0xbbe00000 + 0xfb7e0000 >> (*(uint32_t *)(v8_71c));  /* 0x1014d1064 */
    *(uint64_t *)(frame + 0x1e94) = (v8_1064 == 0xf63c0000 ? 1 : 0);  /* 0x1014d1078 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1c70)) + (v8_1064 == 0xf63c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d108c */
    uint64_t t_1098 = sub_100008000(*(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d1098 */
    uint64_t v8_10c8 = (0x5a20000 & ~ 0x8d55ba4e07a6098) | (0x8d55ba4e07a6098 & ~ 0x5a20000) ^ (0x5a20000 & ~ 0xdffd0000) | (0xdffd0000 & ~ 0x5a20000);  /* 0x1014d10c8 */
    uint64_t v23_10f4 = ((v8_10c8 + 0x4ad10000) + (v8_10c8 + 0x4ad10000) ^ 0x2b650000 - (v8_10c8 + 0x4ad10000) & ~ 0x2b650000 < 0x95930000 ? 1 : 0);  /* 0x1014d10f4 */
    uint64_t t_1100 = sub_100008000(*(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c), *(uint64_t *)((*(uint64_t *)(v3_f7cc + 0x1750)) + 0x0), 0x51e50000, 0x31d00000);  /* 0x1014d1100 */
    *(uint64_t *)(frame + 0x1e84) = v23_10f4;  /* 0x1014d1104 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1c60)) + v23_10f4));  /* unresolved indirect jump */  /* 0x1014d1118 */
    /* 0x1014d114c: umull x8, w8, w9 */
    /* 0x1014d1168: umull x8, w8, w9 */
    uint64_t v8_117c = ((0xd4eed75f >> (*(uint32_t *)(v8_71c))) >> (*(uint32_t *)(v8_71c)) + 0xc9580000 >> (*(uint32_t *)(v8_71c)) == 0xf4630000 ? 1 : 0);  /* 0x1014d117c */
    *(uint64_t *)(frame + 0x1e64) = v8_117c;  /* 0x1014d1180 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1c40)) + v8_117c));  /* unresolved indirect jump */  /* 0x1014d1194 */
    uint64_t v10_11d4 = (0x8a558bbb | ~ 0xcba30dbb + 0xcba30dbb) + (*(uint32_t *)(v8_71c)) ^ 0xbdf80000 + (0x8a558bbb | ~ 0xcba30dbb + 0xcba30dbb) + (*(uint32_t *)(v8_71c)) & 0xbdf80000;  /* 0x1014d11d4 */
    *(uint64_t *)(frame + 0x1b84) = ((v10_11d4 & 0xa7a00000) == 0xc0a40000 ? 1 : 0);  /* 0x1014d11f4 */
    uint64_t v10_1200 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1960)) + ((v10_11d4 & 0xa7a00000) == 0xc0a40000 ? 1 : 0));  /* 0x1014d1200 */
    goto *(v10_1200);  /* unresolved indirect jump */  /* 0x1014d1208 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x110)) */  /* 0x1014d1214 */
    /* 0x1014d1234: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e04) = ((0x2c40bd79 / 0x8c938318) >> (*(uint32_t *)(v8_71c)) madd 0x925d0000 < 0xde870000 ? 1 : 0);  /* 0x1014d1260 */
    *(uint64_t *)(frame + 0x1df4) = *(uint32_t *)(v8_71c);  /* 0x1014d1268 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1bd0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014d127c */
    _getpid();  /* 0x1014d1280 */
    uint64_t v8_12cc = (0xffffffffe5fdbef5 & ~ 0xffffffff24e9bef5) & 0x45f90000 | ~ (0xffffffffe5fdbef5 & ~ 0xffffffff24e9bef5) | ~ 0x45f90000 + 0xce8d0000;  /* 0x1014d12cc */
    *(uint64_t *)(frame + 0x1de4) = ((v8_12cc - 0x727f0000) - 0xce8d0000 != 0xbbd10000 ? 1 : 0);  /* 0x1014d12f0 */
    uint64_t v8_12fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1bc0)) + ((v8_12cc - 0x727f0000) - 0xce8d0000 != 0xbbd10000 ? 1 : 0));  /* 0x1014d12fc */
    goto *(v8_12fc);  /* unresolved indirect jump */  /* 0x1014d1304 */
    /* 0x1014d132c: umull x9, w8, w9 */
    uint64_t v8_1338 = (0x21ed0000 >> (*(uint32_t *)(v8_71c))) + (0xf944f243 & ~ 0x95103f08) - (0x95103f08 & ~ 0xf944f243) - (0x21ed0000 >> (*(uint32_t *)(v8_71c)));  /* 0x1014d1338 */
    uint64_t v8_1364 = (0xb4240000 & ~ (v8_1338 >> (*(uint32_t *)(v8_71c))) - 0xb7fe0000 - 0x69a40000 + 0xb7fe0000) | (v8_1338 >> (*(uint32_t *)(v8_71c))) - 0xb7fe0000 - 0x69a40000 + 0xb7fe0000 & ~ 0xb4240000;  /* 0x1014d1364 */
    *(uint64_t *)(frame + 0x1dd4) = (v8_1364 < 0x31cd0000 ? 1 : 0);  /* 0x1014d1378 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1bb0)) + (v8_1364 < 0x31cd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d138c */
    *(uint64_t *)(frame + 0x1dc4) = (0 > (*(uint32_t *)(v8_71c)) ? 1 : 0);  /* 0x1014d1398 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1ba0)) + (0 > (*(uint32_t *)(v8_71c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d13ac */
    uint64_t v8_13f0 = (0xbe3fcfb5 & ~ (0x9c3ac7b1 & ~ 0x36358c14)) | 0xd5a0000 & 0xbb6a0000 | ~ (0xbe3fcfb5 & ~ (0x9c3ac7b1 & ~ 0x36358c14)) | 0xd5a0000 | ~ 0xbb6a0000;  /* 0x1014d13f0 */
    *(uint64_t *)(frame + 0x1db4) = ((v8_13f0 | 0x43a00000) madd (v8_13f0 & 0x43a00000) == 0x64140000 ? 1 : 0);  /* 0x1014d1424 */
    uint64_t v8_145c = (0x1c390000 & ~ 0x3f83d1e) | (0x3f83d1e & ~ 0x1c390000) ^ (0x1c390000 & ~ 0xc53d6eba) | (0xc53d6eba & ~ 0x1c390000) & 0x8bb10000;  /* 0x1014d145c */
    *(uint64_t *)(frame + 0x1da4) = ((v8_145c - 0xae210000) + 0x36ee0000 < 0x284b0000 ? 1 : 0);  /* 0x1014d1488 */
    uint64_t v8_1494 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1b80)) + ((v8_145c - 0xae210000) + 0x36ee0000 < 0x284b0000 ? 1 : 0));  /* 0x1014d1494 */
    goto *(v8_1494);  /* unresolved indirect jump */  /* 0x1014d149c */
    _kill(0, *(uint32_t *)(v8_71c), *(uint32_t *)(v8_71c));  /* 0x1014d14a4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x128)) = *(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000);  /* 0x1014d14b8 */
    /* 0x1014d14d8: umull x8, w8, w9 */
    uint64_t v8_14f0 = (0xfffffffff44d635c >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x27a70000 - (0x27a70000 & (0xfffffffff44d635c >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))));  /* 0x1014d14f0 */
    *(uint64_t *)(frame + 0x1d84) = ((v8_14f0 + 0x647c0000) > 0x84920000 ? 1 : 0);  /* 0x1014d1510 */
    *(uint64_t *)(frame + 0x1d74) = 0x0;  /* 0x1014d1568 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1b50)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d157c */
    _nanosleep(*(uint64_t *)(frame + 0x128), *(uint64_t *)(frame + 0x128), *(uint32_t *)(v8_71c));  /* 0x1014d1588 */
    /* 0x1014d15c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d64) = ((0xf6d1bb07 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) < 0xdc0a0000 ? 1 : 0);  /* 0x1014d15dc */
    uint64_t v10_15e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1b40)) + ((0xf6d1bb07 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) < 0xdc0a0000 ? 1 : 0));  /* 0x1014d15e8 */
    goto *(v10_15e8);  /* unresolved indirect jump */  /* 0x1014d15f8 */
    *(uint64_t *)(frame + 0x1d54) = ((0x284776bc71623964 & v23_10f4) + (0x284776bc71623964 | v23_10f4) + 0xa1d50000 | 0x6bd40000 > 0xbc0a0000 ? 1 : 0);  /* 0x1014d163c */
    uint64_t v10_1648 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1b30)) + ((0x284776bc71623964 & v23_10f4) + (0x284776bc71623964 | v23_10f4) + 0xa1d50000 | 0x6bd40000 > 0xbc0a0000 ? 1 : 0));  /* 0x1014d1648 */
    goto *(v10_1648);  /* unresolved indirect jump */  /* 0x1014d1650 */
    *(uint64_t *)(frame + 0x1d54) = ((0x284776bc71623964 & v23_10f4) + (0x284776bc71623964 | v23_10f4) + 0xa1d50000 | 0x6bd40000 > 0xbc0a0000 ? 1 : 0);  /* 0x1014d1694 */
    uint64_t v10_16a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1b30)) + ((0x284776bc71623964 & v23_10f4) + (0x284776bc71623964 | v23_10f4) + 0xa1d50000 | 0x6bd40000 > 0xbc0a0000 ? 1 : 0));  /* 0x1014d16a0 */
    goto *(v10_16a0);  /* unresolved indirect jump */  /* 0x1014d16a8 */
    *(uint64_t *)(frame + 0x1d44) = (0 == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d16b4 */
    uint64_t v8_16c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1b20)) + (0 == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d16c0 */
    goto *(v8_16c0);  /* unresolved indirect jump */  /* 0x1014d16c8 */
    *(uint64_t *)(frame + 0x1d34) = 0x1;  /* 0x1014d1740 */
    *(uint64_t *)(frame + 0x1d24) = 0x0;  /* 0x1014d178c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1b00)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d17a0 */
    uint64_t t_17a4 = (uint64_t)___error(0, *(uint64_t *)(frame + 0x128), *(uint32_t *)(v8_71c));  /* 0x1014d17a4 */
    *(uint64_t *)(frame + 0x1d14) = ((*(uint32_t *)(t_17a4)) == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d17b4 */
    uint64_t v8_17c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1af0)) + ((*(uint32_t *)(t_17a4)) == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d17c0 */
    goto *(v8_17c0);  /* unresolved indirect jump */  /* 0x1014d17c8 */
    uint64_t v8_1814 = (0x6a450000 & ~ 0xa95e5df9 - 0x6a450000 + 0x1ba375df9) + 0xabde0000 - (0x6a450000 & ~ 0xa95e5df9 - 0x6a450000 + 0x1ba375df9) & 0xabde0000;  /* 0x1014d1814 */
    *(uint64_t *)(frame + 0x1d04) = (v8_1814 != 0x18bf0000 ? 1 : 0);  /* 0x1014d1828 */
    *(uint64_t *)(frame + 0x1cf4) = ((0x48090000 & ~ 0xd770c14e - 0x48090000 + 0x19f75c14e) < 0x498d0000 ? 1 : 0);  /* 0x1014d1878 */
    uint64_t v8_1884 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1ad0)) + ((0x48090000 & ~ 0xd770c14e - 0x48090000 + 0x19f75c14e) < 0x498d0000 ? 1 : 0));  /* 0x1014d1884 */
    goto *(v8_1884);  /* unresolved indirect jump */  /* 0x1014d188c */
L_1014d1894:;
    *(uint64_t *)(frame + 0x1ca4) = ((0xf9c04940 / 0xd7a5cab5) & 0xa9460000 - 0xc5fd0000 + 0x5d860000 > 0x275f0000 ? 1 : 0);  /* 0x1014d18ec */
    *(uint64_t *)(frame + 0x1c94) = ((0xd4970000 | ~ (0xb97f14b4 | ~ 0x58870000) & ~ (0xb97f14b4 & ~ 0x58870000)) > 0x6ad00000 ? 1 : 0);  /* 0x1014d1934 */
    uint64_t v14_1940 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1a70)) + ((0xd4970000 | ~ (0xb97f14b4 | ~ 0x58870000) & ~ (0xb97f14b4 & ~ 0x58870000)) > 0x6ad00000 ? 1 : 0));  /* 0x1014d1940 */
    goto *(v14_1940);  /* unresolved indirect jump */  /* 0x1014d1948 */
    *(uint64_t *)(frame + 0x1c84) = *(uint32_t *)(v8_71c);  /* 0x1014d1950 */
    uint64_t v8_195c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1a60)) + *(uint32_t *)(v8_71c));  /* 0x1014d195c */
    goto *(v8_195c);  /* unresolved indirect jump */  /* 0x1014d1964 */
    _objc_end_catch(t_17a4, *(uint64_t *)(frame + 0x128), *(uint32_t *)(v8_71c));  /* 0x1014d1968 */
    goto L_1014d9c8c;  /* 0x1014d196c */
L_1014d1970:;
    *(uint64_t *)(frame + 0x3324) = (v8_195c == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d19dc */
    uint64_t v6_19e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x3100)) + (v8_195c == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d19e8 */
    goto *(v6_19e8);  /* unresolved indirect jump */  /* 0x1014d19f4 */
    uint64_t v17_1a34 = (0x941c0000 | ~ (0x22041009 | ~ 0x320c0000) & ~ 0x22040000) madd (0x941c0000 & ~ (0x22041009 | ~ 0x320c0000) & ~ 0x22040000);  /* 0x1014d1a34 */
    *(uint64_t *)(frame + 0x3314) = ((v17_1a34 - 0xed060000) + 0x1dc920000 == 0x20960000 ? 1 : 0);  /* 0x1014d1a54 */
    uint64_t v6_1a60 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x30f0)) + ((v17_1a34 - 0xed060000) + 0x1dc920000 == 0x20960000 ? 1 : 0));  /* 0x1014d1a60 */
    goto *(v6_1a60);  /* unresolved indirect jump */  /* 0x1014d1a68 */
    /* 0x1014d1a88: umull x17, w17, w6 */
    uint64_t v17_1a9c = (0x88864f5e / 0xaab6a804) >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) | ~ 0x1d760000 & (0x88864f5e / 0xaab6a804) >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) | 0x1d760000;  /* 0x1014d1a9c */
    *(uint64_t *)(frame + 0x3304) = (v17_1a9c == 0x45160000 ? 1 : 0);  /* 0x1014d1ab0 */
    uint64_t v6_1ab8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x30e0)) + (v17_1a9c == 0x45160000 ? 1 : 0));  /* 0x1014d1ab8 */
    goto *(v6_1ab8);  /* unresolved indirect jump */  /* 0x1014d1ac0 */
    *(uint64_t *)(frame + 0x32f4) = ((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d1acc */
    uint64_t v6_1ad4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x30d0)) + ((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d1ad4 */
    goto *(v6_1ad4);  /* unresolved indirect jump */  /* 0x1014d1adc */
    uint64_t v17_1b0c = (0x562467e1 / 0xf3db182e) | 0xd9f00000 ^ 0xee780000 & ~ 0xb7600000 | ~ (0x562467e1 / 0xf3db182e) | 0xd9f00000 ^ 0xee780000 | ~ 0xb7600000;  /* 0x1014d1b0c */
    *(uint64_t *)(frame + 0x32e4) = (v17_1b0c < 0xec6f0000 ? 1 : 0);  /* 0x1014d1b20 */
    uint64_t v6_1b2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x30c0)) + (v17_1b0c < 0xec6f0000 ? 1 : 0));  /* 0x1014d1b2c */
    goto *(v6_1b2c);  /* unresolved indirect jump */  /* 0x1014d1b34 */
    uint64_t v17_1b6c = (0xb6850000 & ~ 0xc3220478) | (0xc3220478 & ~ 0xb6850000) ^ (0xb6850000 & ~ 0x530a6fca) | (0x530a6fca & ~ 0xb6850000) | ~ (0xc3220478 | ~ 0x530a6fca);  /* 0x1014d1b6c */
    uint64_t v23_1b8c = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x101fd2000) + *(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000));  /* 0x1014d1b8c */
    *(uint64_t *)(frame + 0x32d4) = ((v17_1b6c - 0x60a90000) == 0x4c3e0000 ? 1 : 0);  /* 0x1014d1b98 */
    uint64_t v6_1ba0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x30b0)) + ((v17_1b6c - 0x60a90000) == 0x4c3e0000 ? 1 : 0));  /* 0x1014d1ba0 */
    goto *(v6_1ba0);  /* unresolved indirect jump */  /* 0x1014d1ba8 */
    uint64_t v12_1bb8 = (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ^ (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) & (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000));  /* 0x1014d1bb8 */
    *(uint64_t *)(frame + 0x32c4) = ((0xb6850000 & ~ 0x530a6fca) == v23_1b8c ? 1 : 0);  /* 0x1014d1bc4 */
    goto *(sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)));  /* unresolved indirect jump */  /* 0x1014d1bd8 */
    /* 0x1014d1c08: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x32a4) = ((0xffffffffdccc0000 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) != 0xe5730000 ? 1 : 0);  /* 0x1014d1c20 */
    uint64_t v12_1c2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x3080)) + ((0xffffffffdccc0000 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) != 0xe5730000 ? 1 : 0));  /* 0x1014d1c2c */
    goto *(v12_1c2c);  /* unresolved indirect jump */  /* 0x1014d1c34 */
    /* 0x1014d1c54: umull x12, w12, w13 */
    uint64_t v13_1c68 = (0x202006b3 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) | ~ 0x3ed70000 * (0x202006b3 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) & ~ 0x3ed70000;  /* 0x1014d1c68 */
    uint64_t v12_1c74 = (0x202006b3 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) | 0x3ed70000 madd (0x202006b3 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) & 0x3ed70000;  /* 0x1014d1c74 */
    uint64_t v13_1c94 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x101fd2000) + *(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000));  /* 0x1014d1c94 */
    *(uint64_t *)(frame + 0x3294) = ((v12_1c74 + 0x26f50000) != 0xf5390000 ? 1 : 0);  /* 0x1014d1ca0 */
    uint64_t v15_1cac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x3070)) + ((v12_1c74 + 0x26f50000) != 0xf5390000 ? 1 : 0));  /* 0x1014d1cac */
    goto *(v15_1cac);  /* unresolved indirect jump */  /* 0x1014d1cb4 */
    *(uint64_t *)(frame + 0x3284) = ((0x202006b3 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) & 0x3ed70000 == v13_1c94 ? 1 : 0);  /* 0x1014d1cc4 */
    uint64_t v13_1cd0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x3060)) + ((0x202006b3 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) & 0x3ed70000 == v13_1c94 ? 1 : 0));  /* 0x1014d1cd0 */
    goto *(v13_1cd0);  /* unresolved indirect jump */  /* 0x1014d1cdc */
    uint64_t v12_1ce4 = ((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d1ce4 */
    *(uint64_t *)(frame + 0x32b4) = v12_1ce4;  /* 0x1014d1ce8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x3090)) + v12_1ce4));  /* unresolved indirect jump */  /* 0x1014d1cfc */
    uint64_t v8_1d44 = (0x757aa37a0bcab7 & (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) | (0x757aa37a0bcab7 & ~ 0x8b9c0000) | 0x75660000;  /* 0x1014d1d44 */
    *(uint64_t *)(frame + 0x2e74) = ((v8_1d44 & 0xf77e0000) < 0x3d320000 ? 1 : 0);  /* 0x1014d1d64 */
    uint64_t v8_1d70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x2c50)) + ((v8_1d44 & 0xf77e0000) < 0x3d320000 ? 1 : 0));  /* 0x1014d1d70 */
    goto *(v8_1d70);  /* unresolved indirect jump */  /* 0x1014d1d78 */
    *(uint64_t *)(frame + 0xf74) = ((0x1b0db0cef & ~ 0x461c0000 - 0x3a7a219de) & 0x72f90000 > 0x35620000 ? 1 : 0);  /* 0x1014d1df0 */
    uint64_t v8_1df8 = *(uint64_t *)((*(uint64_t *)(0xb4240000 + 0xd50)) + ((0x1b0db0cef & ~ 0x461c0000 - 0x3a7a219de) & 0x72f90000 > 0x35620000 ? 1 : 0));  /* 0x1014d1df8 */
    goto *(v8_1df8);  /* unresolved indirect jump */  /* 0x1014d1e00 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xf8)) */  /* 0x1014d1e0c */
    uint64_t v9_1e64 = (0xffffffff949b256b & ~ 0x67390000) - (0x67390000 & ~ 0xffffffff949b256b) + 0x74dc0000 & ~ 0x5ec00000 * (0x5ec00000 & ~ (0xffffffff949b256b & ~ 0x67390000) - (0x67390000 & ~ 0xffffffff949b256b) + 0x74dc0000);  /* 0x1014d1e64 */
    uint64_t v8_1e70 = (0xffffffff949b256b & ~ 0x67390000) - (0x67390000 & ~ 0xffffffff949b256b) + 0x74dc0000 | 0x5ec00000 madd (0xffffffff949b256b & ~ 0x67390000) - (0x67390000 & ~ 0xffffffff949b256b) + 0x74dc0000 & 0x5ec00000;  /* 0x1014d1e70 */
    *(uint64_t *)(frame + 0x2954) = (v8_1e70 > 0x58370000 ? 1 : 0);  /* 0x1014d1e84 */
    uint64_t v8_1ec0 = (0xdd80000 & ~ 0xb5e93913) | (0xb5e93913 & ~ 0xdd80000) ^ (0xdd80000 & ~ 0x1c390000) | (0x1c390000 & ~ 0xdd80000) | ~ (0xb5e93913 | ~ 0x1c390000);  /* 0x1014d1ec0 */
    *(uint64_t *)(frame + 0x2944) = ((v8_1ec0 | 0x3c350000) & 0xb4240000 | (v8_1ec0 | 0x3c350000) & ~ 0xb4240000 != 0x47a10000 ? 1 : 0);  /* 0x1014d1ef0 */
    uint64_t v8_1efc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x2720)) + ((v8_1ec0 | 0x3c350000) & 0xb4240000 | (v8_1ec0 | 0x3c350000) & ~ 0xb4240000 != 0x47a10000 ? 1 : 0));  /* 0x1014d1efc */
    goto *(v8_1efc);  /* unresolved indirect jump */  /* 0x1014d1f04 */
    uint64_t t_1f08 = (uint64_t)_getpid();  /* 0x1014d1f08 */
    *(uint64_t *)(frame + 0x2934) = (t_1f08 > (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d1f14 */
    uint64_t v8_1f20 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x2710)) + (t_1f08 > (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d1f20 */
    goto *(v8_1f20);  /* unresolved indirect jump */  /* 0x1014d1f28 */
    *(uint64_t *)(frame + 0x2924) = 0x0;  /* 0x1014d1f7c */
    *(uint64_t *)(frame + 0x2914) = *(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000);  /* 0x1014d1f84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x26f0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014d1f98 */
    _kill(t_1f08, *(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000), 0x60a90000);  /* 0x1014d1fa0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x118)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d1fb4 */
    uint64_t v9_1fe4 = (0x904ca9d8 / 0xeef3a5cd) + 0xbc8e12622950000 - (0xbc8e12622950000 & (0x904ca9d8 / 0xeef3a5cd)) - 0x99540000 ^ 0xb8710000;  /* 0x1014d1fe4 */
    uint64_t v8_1ff0 = (0x904ca9d8 / 0xeef3a5cd) + 0xbc8e12622950000 - (0xbc8e12622950000 & (0x904ca9d8 / 0xeef3a5cd)) - 0x99540000 + (0xb8710000 & ~ v9_1fe4 - 0xb8710000);  /* 0x1014d1ff0 */
    *(uint64_t *)(frame + 0x28f4) = (v8_1ff0 < 0x17570000 ? 1 : 0);  /* 0x1014d2004 */
    uint64_t v8_2038 = (0x69f2f616 & ~ 0x6962e212) & ~ t_17a4 ^ 0xeb8c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d2038 */
    /* 0x1014d2044: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x28e4) = ((v8_2038 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) != 0xb40f0000 ? 1 : 0);  /* 0x1014d205c */
    uint64_t v8_2068 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x26c0)) + ((v8_2038 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) != 0xb40f0000 ? 1 : 0));  /* 0x1014d2068 */
    goto *(v8_2068);  /* unresolved indirect jump */  /* 0x1014d2070 */
    uint64_t t_207c = (uint64_t)_nanosleep(*(uint64_t *)(frame + 0x118), *(uint64_t *)(frame + 0x118), 0x60a90000);  /* 0x1014d207c */
    *(uint64_t *)(frame + 0x28d4) = (t_207c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d2088 */
    uint64_t v8_2094 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x26b0)) + (t_207c == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d2094 */
    goto *(v8_2094);  /* unresolved indirect jump */  /* 0x1014d209c */
    uint64_t v9_20cc = (0x5723f50c | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) & 0x74f80000 & 0x715a0000;  /* 0x1014d20cc */
    uint64_t v8_20d0 = (0x5723f50c | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) & 0x74f80000 + 0x715a0000;  /* 0x1014d20d0 */
    *(uint64_t *)(frame + 0x28c4) = ((v8_20d0 - v9_20cc) > 0xe00000 ? 1 : 0);  /* 0x1014d20e8 */
    uint64_t v8_2114 = (0x15a088f09 & ((v8_f98 + 0xbd5f0000) < 0x57ca0000 ? 1 : 0)) + (0x15a088f09 | ((v8_f98 + 0xbd5f0000) < 0x57ca0000 ? 1 : 0));  /* 0x1014d2114 */
    /* 0x1014d2120: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x28b4) = ((v8_2114 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) > 0xa7080000 ? 1 : 0);  /* 0x1014d2138 */
    uint64_t v8_2144 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2690)) + ((v8_2114 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) > 0xa7080000 ? 1 : 0));  /* 0x1014d2144 */
    goto *(v8_2144);  /* unresolved indirect jump */  /* 0x1014d214c */
    ___error(t_207c, *(uint64_t *)(frame + 0x118), 0x60a90000);  /* 0x1014d2150 */
    *(uint64_t *)(frame + 0x28a4) = 0;  /* 0x1014d2154 */
    uint64_t v10_2160 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2680));  /* 0x1014d2160 */
    goto *(v10_2160);  /* unresolved indirect jump */  /* 0x1014d2170 */
    *(uint64_t *)(frame + 0x2894) = ((0x15bc004c | ~ 0x86d00000) < 0x67530000 ? 1 : 0);  /* 0x1014d21bc */
    uint64_t v11_21c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2670)) + ((0x15bc004c | ~ 0x86d00000) < 0x67530000 ? 1 : 0));  /* 0x1014d21c8 */
    goto *(v11_21c8);  /* unresolved indirect jump */  /* 0x1014d21d0 */
    *(uint64_t *)(frame + 0x2894) = ((0x15bc004c | ~ 0x86d00000) < 0x67530000 ? 1 : 0);  /* 0x1014d221c */
    uint64_t v11_2228 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2670)) + ((0x15bc004c | ~ 0x86d00000) < 0x67530000 ? 1 : 0));  /* 0x1014d2228 */
    goto *(v11_2228);  /* unresolved indirect jump */  /* 0x1014d2230 */
    *(uint64_t *)(frame + 0x2884) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d223c */
    uint64_t v8_2248 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2660)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d2248 */
    goto *(v8_2248);  /* unresolved indirect jump */  /* 0x1014d2250 */
    /* 0x1014d2270: umull x8, w8, w9 */
    uint64_t v9_2288 = (0x8480010 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) & ~ 0x6fc70000 * (0x6fc70000 & ~ (0x8480010 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))));  /* 0x1014d2288 */
    uint64_t v8_2294 = (0x8480010 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) | 0x6fc70000 madd (0x8480010 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) & 0x6fc70000;  /* 0x1014d2294 */
    /* 0x1014d22a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2874) = ((v8_2294 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) > 0xd1590000 ? 1 : 0);  /* 0x1014d22b8 */
    *(uint64_t *)(frame + 0x2864) = ((0x24da89e0c699f7d0 & ~ 0x35fe0000) - 0x48090000 - 0x1a830000 + 0x48090000 == 0xb2d30000 ? 1 : 0);  /* 0x1014d2310 */
    uint64_t v8_231c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2640)) + ((0x24da89e0c699f7d0 & ~ 0x35fe0000) - 0x48090000 - 0x1a830000 + 0x48090000 == 0xb2d30000 ? 1 : 0));  /* 0x1014d231c */
    goto *(v8_231c);  /* unresolved indirect jump */  /* 0x1014d2324 */
L_1014d232c:;
    /* 0x1014d2360: umull x9, w9, w10 */
    uint64_t v9_2364 = (0x57a884d4 | ~ 0x3790095e) & ~ (0x57a884d4 & ~ 0x3790095e) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d2364 */
    *(uint64_t *)(frame + 0x2814) = ((v9_2364 | 0x7ecf0000) ^ 0x7f670000 + (v9_2364 | 0x7ecf0000) & 0x7f670000 != 0x511a0000 ? 1 : 0);  /* 0x1014d2398 */
    uint64_t v14_23e8 = ((0xd7d5dbbd & ~ 0x9794dbad) + 0x38f90000 - (0x38f90000 & (0xd7d5dbbd & ~ 0x9794dbad)) + 0x7f8d0000 & 0x390f0000 == 0xf6fd0000 ? 1 : 0);  /* 0x1014d23e8 */
    *(uint64_t *)(frame + 0x2804) = v14_23e8;  /* 0x1014d23ec */
    uint64_t v14_23f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x25e0)) + v14_23e8);  /* 0x1014d23f8 */
    goto *(v14_23f8);  /* unresolved indirect jump */  /* 0x1014d2400 */
    *(uint64_t *)(frame + 0x27f4) = *(uint32_t *)(v8_71c);  /* 0x1014d2408 */
    uint64_t v8_2414 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x25d0)) + *(uint32_t *)(v8_71c));  /* 0x1014d2414 */
    goto *(v8_2414);  /* unresolved indirect jump */  /* 0x1014d241c */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x118), 0x60a90000);  /* 0x1014d2420 */
    goto L_1014d9c8c;  /* 0x1014d2424 */
L_1014d2428:;
    uint64_t v10_2448 = (0x2d733216 & ~ 0xc3dfbdc1) - (0xc3dfbdc1 & ~ 0x2d733216) & ~ (*(uint32_t *)(v8_71c)) ^ (0x2d733216 & ~ 0xc3dfbdc1) - (0xc3dfbdc1 & ~ 0x2d733216);  /* 0x1014d2448 */
    *(uint64_t *)(frame + 0x2264) = (v10_2448 != 0xa7c50000 ? 1 : 0);  /* 0x1014d245c */
    uint64_t v10_2468 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2040)) + (v10_2448 != 0xa7c50000 ? 1 : 0));  /* 0x1014d2468 */
    goto *(v10_2468);  /* unresolved indirect jump */  /* 0x1014d2470 */
    uint64_t v11_24c4 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000) + 0x9794dbad);  /* 0x1014d24c4 */
    *(uint64_t *)(frame + 0x2254) = 0x0;  /* 0x1014d24d0 */
    uint64_t v13_24dc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2030)) + 0x0);  /* 0x1014d24dc */
    goto *(v13_24dc);  /* unresolved indirect jump */  /* 0x1014d24e4 */
    *(uint64_t *)(frame + 0x2244) = ((0xc3dfbdc1 & ~ 0x2d733216) == v11_24c4 ? 1 : 0);  /* 0x1014d24f4 */
    uint64_t v11_2500 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2020)) + ((0xc3dfbdc1 & ~ 0x2d733216) == v11_24c4 ? 1 : 0));  /* 0x1014d2500 */
    goto *(v11_2500);  /* unresolved indirect jump */  /* 0x1014d250c */
    uint64_t v10_2514 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x9794dbad) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d2514 */
    *(uint64_t *)(frame + 0x2274) = v10_2514;  /* 0x1014d2518 */
    uint64_t v10_2524 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2050)) + v10_2514);  /* 0x1014d2524 */
    goto *(v10_2524);  /* unresolved indirect jump */  /* 0x1014d252c */
    uint64_t v8_2548 = (0x8950d669 | ~ 0xbd0f0975 + 0xbd0f0975) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d2548 */
    uint64_t v10_257c = (v8_2548 | 0x8a790000) madd (v8_2548 & 0x8a790000) & ~ 0xaf260000 * (0xaf260000 & ~ (v8_2548 | 0x8a790000) madd (v8_2548 & 0x8a790000));  /* 0x1014d257c */
    uint64_t v8_2588 = (v8_2548 | 0x8a790000) madd (v8_2548 & 0x8a790000) | 0xaf260000 madd (v8_2548 | 0x8a790000) madd (v8_2548 & 0x8a790000) & 0xaf260000;  /* 0x1014d2588 */
    *(uint64_t *)(frame + 0x1b14) = ((v8_2588 | 0x37470000) != 0x9fba0000 ? 1 : 0);  /* 0x1014d25a8 */
    uint64_t v8_25b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x18f0)) + ((v8_2588 | 0x37470000) != 0x9fba0000 ? 1 : 0));  /* 0x1014d25b4 */
    goto *(v8_25b4);  /* unresolved indirect jump */  /* 0x1014d25bc */
    uint64_t t_25c8 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)), 0x60a90000);  /* 0x1014d25c8 */
    uint64_t t_25d8 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), 0x60a90000);  /* 0x1014d25d8 */
    uint64_t t_25e0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_25d8);  /* 0x1014d25e0 */
    uint64_t t_25f8 = (uint64_t)_dispatch_after(t_25c8, t_25e0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014d25f8 */
    _objc_release(t_25e0);  /* 0x1014d2600 */
    uint64_t t_260c = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014d260c */
    uint64_t t_261c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014d261c */
    uint64_t t_2624 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_261c);  /* 0x1014d2624 */
    uint64_t t_263c = (uint64_t)_dispatch_after(t_260c, t_2624, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014d263c */
    _objc_release(t_2624);  /* 0x1014d2644 */
    *(uint64_t *)(frame + 0x31d4) = 0;  /* 0x1014d2648 */
    uint64_t v8_2654 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2fb0));  /* 0x1014d2654 */
    goto *(v8_2654);  /* unresolved indirect jump */  /* 0x1014d265c */
    uint64_t t_266c = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101934000, 0x320c0000, 0x1d760000, v8_195c);  /* 0x1014d266c */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014d2670 */
    goto L_1014d2684;  /* 0x1014d2674 */
L_1014d2678:;
    _objc_begin_catch(t_266c, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014d2678 */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d2680 */
L_1014d2684:;
    /* 0x1014d26dc: svc #0x80 */
    /* 0x1014d26e4: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) goto L_1014d2700;  /* 0x1014d26ec */
L_1014d26f0:;
    /* 0x1014d26fc: svc #0x80 */
L_1014d2700:;
    *(uint64_t *)(*(uint64_t *)(frame + 0xf0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1014d2710 */
    *(uint64_t *)(frame + 0x31b4) = 0x1;  /* 0x1014d275c */
    uint64_t v8_2768 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2f90)) + 0x1);  /* 0x1014d2768 */
    goto *(v8_2768);  /* unresolved indirect jump */  /* 0x1014d2770 */
    goto L_1014ce384;  /* 0x1014d277c */
L_1014d2780:;
    *(uint64_t *)(frame + 0x24a4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d2788 */
    uint64_t v8_2794 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2280)) + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d2794 */
    goto *(v8_2794);  /* unresolved indirect jump */  /* 0x1014d279c */
    *(uint64_t *)(frame + 0x16c4) = v8_2794;  /* 0x1014d27a4 */
    uint64_t v8_27b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x14a0)) + v8_2794);  /* 0x1014d27b0 */
    goto *(v8_27b0);  /* unresolved indirect jump */  /* 0x1014d27b8 */
    *(uint64_t *)(frame + 0x15c4) = ((0xe605747e & ~ 0x318d98b0) - 0x483d0000 - 0xa4a50000 + 0x94ad0000 & 0xbaa00000 == 0xac2b0000 ? 1 : 0);  /* 0x1014d281c */
    uint64_t v13_2854 = (0x526f0e04 & ~ 0xf5976455) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) - 0xa7f86a51;  /* 0x1014d2854 */
    *(uint64_t *)(frame + 0x15b4) = ((v13_2854 madd 0x9b200000) > 0xf7f40000 ? 1 : 0);  /* 0x1014d2864 */
    uint64_t v13_2870 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x1390)) + ((v13_2854 madd 0x9b200000) > 0xf7f40000 ? 1 : 0));  /* 0x1014d2870 */
    goto *(v13_2870);  /* unresolved indirect jump */  /* 0x1014d2878 */
    /* 0x1014d28a0: umull x8, w8, w9 */
    uint64_t v8_28c0 = (0x20304131 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) | 0x24c60000 & ~ 0xc0eb0000;  /* 0x1014d28c0 */
    *(uint64_t *)(frame + 0x16b4) = ((0xc0eb0000 & ~ 0x24c60000) | v8_28c0 > 0xafc20000 ? 1 : 0);  /* 0x1014d28d8 */
    uint64_t v8_28e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x1490)) + ((0xc0eb0000 & ~ 0x24c60000) | v8_28c0 > 0xafc20000 ? 1 : 0));  /* 0x1014d28e4 */
    goto *(v8_28e4);  /* unresolved indirect jump */  /* 0x1014d28f4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x68)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014d291c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x48)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014d2930 */
    /* 0x1014d2934: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x70)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d293c */
    *(uint64_t *)((*(uint64_t *)(frame + 0x70)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d293c */
    uint64_t v8_2944 = ((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d2944 */
    *(uint64_t *)(frame + 0x2b24) = v8_2944;  /* 0x1014d2948 */
    uint64_t v8_2954 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2900)) + v8_2944);  /* 0x1014d2954 */
    goto *(v8_2954);  /* unresolved indirect jump */  /* 0x1014d295c */
    uint64_t v8_29dc = ((0x6380000 & ~ 0x18f83c96c) | (0x18f83c96c & ~ 0x6380000) ^ 0x21b0000 | ~ (0x18f83c96c | ~ 0x4230000) - 0xc0ac0000 > 0x24490000 ? 1 : 0);  /* 0x1014d29dc */
    *(uint64_t *)(frame + 0x2b14) = v8_29dc;  /* 0x1014d29e0 */
    uint64_t v8_29ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x28f0)) + v8_29dc);  /* 0x1014d29ec */
    goto *(v8_29ec);  /* unresolved indirect jump */  /* 0x1014d29f4 */
    *(uint64_t *)(frame + 0x22d4) = ((0xf7f40000 & ~ 0xc37f34e3 - 0xf7f40000 + 0xccb234e3) < 0x41bf0000 ? 1 : 0);  /* 0x1014d2a44 */
    uint64_t v0_2a50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x20b0)) + ((0xf7f40000 & ~ 0xc37f34e3 - 0xf7f40000 + 0xccb234e3) < 0x41bf0000 ? 1 : 0));  /* 0x1014d2a50 */
    goto *(v0_2a50);  /* unresolved indirect jump */  /* 0x1014d2a58 */
L_1014d2a5c:;
    uint64_t v17_2a8c = (0x6380000 & ~ 0x18f83c96c) - (0x6380000 & ~ 0x18f83c96c) & ~ (0x20200000 ^ (0x6380000 & ~ 0x18f83c96c)) + 0x20200000 & (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x1390));  /* 0x1014d2a8c */
    uint64_t v16_2a90 = (0x6380000 & ~ 0x18f83c96c) - (0x6380000 & ~ 0x18f83c96c) & ~ (0x20200000 ^ (0x6380000 & ~ 0x18f83c96c)) + 0x20200000 | (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x1390));  /* 0x1014d2a90 */
    *(uint64_t *)(frame + 0x22c4) = ((v17_2a8c + v16_2a90) != 0x28a30000 ? 1 : 0);  /* 0x1014d2aa8 */
    uint64_t v0_2ab4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x20a0)) + ((v17_2a8c + v16_2a90) != 0x28a30000 ? 1 : 0));  /* 0x1014d2ab4 */
    goto *(v0_2ab4);  /* unresolved indirect jump */  /* 0x1014d2abc */
    goto L_1014d2a5c;  /* 0x1014d2ac0 */
L_1014d2ac4:;
    *(uint64_t *)(frame + 0x22b4) = (0x4230000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d2acc */
    uint64_t v0_2ad8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2090)) + (0x4230000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d2ad8 */
    goto *(v0_2ad8);  /* unresolved indirect jump */  /* 0x1014d2ae0 */
    /* 0x1014d2b08: umull x16, w16, w17 */
    uint64_t v16_2b0c = (0x717f3f08 & ~ 0x33a15dac) | (0x33a15dac & ~ 0x717f3f08) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d2b0c */
    *(uint64_t *)(frame + 0x22a4) = ((v16_2b0c + 0xb9720000) ^ 0xdc4d0000 < 0xcb940000 ? 1 : 0);  /* 0x1014d2b38 */
    uint64_t v0_2b44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2080)) + ((v16_2b0c + 0xb9720000) ^ 0xdc4d0000 < 0xcb940000 ? 1 : 0));  /* 0x1014d2b44 */
    goto *(v0_2b44);  /* unresolved indirect jump */  /* 0x1014d2b4c */
    uint64_t v16_2b8c = ((0xee765875 / 0x7d407cae) + 0x4b760000 | ~ v13_2870 & ~ (0xee765875 / 0x7d407cae) + 0x4b760000 & ~ v13_2870 == 0xa82b0000 ? 1 : 0);  /* 0x1014d2b8c */
    uint64_t v1_2b98 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000) + 0x4230000);  /* 0x1014d2b98 */
    *(uint64_t *)(frame + 0x2294) = v16_2b8c;  /* 0x1014d2ba4 */
    uint64_t v3_2bb0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2070)) + v16_2b8c);  /* 0x1014d2bb0 */
    goto *(v3_2bb0);  /* unresolved indirect jump */  /* 0x1014d2bb8 */
    *(uint64_t *)(frame + 0x2284) = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) == v1_2b98 ? 1 : 0);  /* 0x1014d2bcc */
    uint64_t v1_2bd8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2060)) + ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) == v1_2b98 ? 1 : 0));  /* 0x1014d2bd8 */
    goto *(v1_2bd8);  /* unresolved indirect jump */  /* 0x1014d2be4 */
    *(uint64_t *)(frame + 0x2604) = ((0x34cb1d41 | ~ 0xb49fff3d + 0x12308ff3d) | 0x7e690000 ^ 0xb06e0000 < 0xd2810000 ? 1 : 0);  /* 0x1014d2c34 */
    uint64_t v8_2c40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x23e0)) + ((0x34cb1d41 | ~ 0xb49fff3d + 0x12308ff3d) | 0x7e690000 ^ 0xb06e0000 < 0xd2810000 ? 1 : 0));  /* 0x1014d2c40 */
    goto *(v8_2c40);  /* unresolved indirect jump */  /* 0x1014d2c48 */
    uint64_t v8_2c8c = (0x101931000 & ~ 0x1f9e65efc) | (0x1f9e65efc & ~ 0x101931000) ^ (0x101931000 & ~ 0xf94a0000) | (0xf94a0000 & ~ 0x101931000);  /* 0x1014d2c8c */
    uint64_t v8_2c98 = (v8_2c8c & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)))) - (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) & ~ v8_2c8c;  /* 0x1014d2c98 */
    *(uint64_t *)(frame + 0x25f4) = (v8_2c98 > 0xd6df0000 ? 1 : 0);  /* 0x1014d2cb4 */
    uint64_t v9_2cc0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x23d0)) + (v8_2c98 > 0xd6df0000 ? 1 : 0));  /* 0x1014d2cc0 */
    goto *(v9_2cc0);  /* unresolved indirect jump */  /* 0x1014d2cc8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x100)) */  /* 0x1014d2ccc */
    _getpid();  /* 0x1014d2cd0 */
    uint64_t v9_2d10 = 0x14030000 & ~ (0xde410000 & ~ 0x9d987c7f) | (0x9d987c7f & ~ 0xde410000) ^ (0xde410000 & ~ 0x3dd52159) | (0x3dd52159 & ~ 0xde410000);  /* 0x1014d2d10 */
    uint64_t v10_2d14 = (0xde410000 & ~ 0x9d987c7f) | (0x9d987c7f & ~ 0xde410000) ^ (0xde410000 & ~ 0x3dd52159) | (0x3dd52159 & ~ 0xde410000) & ~ 0x14030000;  /* 0x1014d2d14 */
    uint64_t v10_2d1c = (0xde410000 & ~ 0x9d987c7f) | (0x9d987c7f & ~ 0xde410000) ^ (0xde410000 & ~ 0x3dd52159) | (0x3dd52159 & ~ 0xde410000) & 0x14030000;  /* 0x1014d2d1c */
    uint64_t v8_2d20 = (0xde410000 & ~ 0x9d987c7f) | (0x9d987c7f & ~ 0xde410000) ^ (0xde410000 & ~ 0x3dd52159) | (0x3dd52159 & ~ 0xde410000) | 0x14030000;  /* 0x1014d2d20 */
    *(uint64_t *)(frame + 0x25e4) = ((v8_2d20 madd v10_2d1c) | 0x7e880000 & 0x7ebd0000 != 0xeca60000 ? 1 : 0);  /* 0x1014d2d50 */
    uint64_t v8_2d5c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x23c0)) + ((v8_2d20 madd v10_2d1c) | 0x7e880000 & 0x7ebd0000 != 0xeca60000 ? 1 : 0));  /* 0x1014d2d5c */
    goto *(v8_2d5c);  /* unresolved indirect jump */  /* 0x1014d2d64 */
    /* 0x1014d2dc0: umull x9, w8, w9 */
    uint64_t v8_2dcc = (0x1bc10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + (0x1bc10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) - 0x5829fbcaaad10000);  /* 0x1014d2dcc */
    *(uint64_t *)(frame + 0x25d4) = (0x1cc20000 > v8_2dcc ? 1 : 0);  /* 0x1014d2de0 */
    uint64_t v8_2dec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x23b0)) + (0x1cc20000 > v8_2dcc ? 1 : 0));  /* 0x1014d2dec */
    goto *(v8_2dec);  /* unresolved indirect jump */  /* 0x1014d2df4 */
    *(uint64_t *)(frame + 0x25c4) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d2e00 */
    uint64_t v8_2e0c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x23a0)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d2e0c */
    goto *(v8_2e0c);  /* unresolved indirect jump */  /* 0x1014d2e14 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d2e1c */
    uint64_t v8_2e68 = (0xfe7c7dbd & ~ 0xf67c7dbd) & ~ 0x94810000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d2e68 */
    *(uint64_t *)(frame + 0x25b4) = ((v8_2e68 - (0xfe7c7dbd & ~ 0xf67c7dbd) ^ 0x94810000) + 0x8c680000 > 0x596d0000 ? 1 : 0);  /* 0x1014d2e8c */
    uint64_t v8_2e98 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2390)) + ((v8_2e68 - (0xfe7c7dbd & ~ 0xf67c7dbd) ^ 0x94810000) + 0x8c680000 > 0x596d0000 ? 1 : 0));  /* 0x1014d2e98 */
    goto *(v8_2e98);  /* unresolved indirect jump */  /* 0x1014d2ea0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x120)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d2eb4 */
    uint64_t v8_2f04 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014d2f04 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x120)) = *(uint32_t *)(v8_2f04);  /* 0x1014d2f10 */
    *(uint64_t *)(frame + 0x25a4) = 0x0;  /* 0x1014d2f14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2380)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d2f28 */
    /* 0x1014d2f5c: umull x8, w8, w9 */
    uint64_t v8_2f8c = ((0xdd7efefa >> (*(uint32_t *)(v8_2f04))) | 0xcc370000 madd (0xdd7efefa >> (*(uint32_t *)(v8_2f04))) & 0xcc370000 > 0x75730000 ? 1 : 0);  /* 0x1014d2f8c */
    *(uint64_t *)(frame + 0x2584) = v8_2f8c;  /* 0x1014d2f90 */
    *(uint64_t *)(frame + 0x2574) = 0x0;  /* 0x1014d2fd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2350)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d2fe4 */
    _nanosleep(*(uint64_t *)(frame + 0x120), *(uint64_t *)(frame + 0x120), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d2ff0 */
    /* 0x1014d3034: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2564) = ((0x2cfd58a31adfc29c >> (*(uint32_t *)(v8_2f04))) < 0x8b3d0000 ? 1 : 0);  /* 0x1014d304c */
    uint64_t v8_3058 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2340)) + ((0x2cfd58a31adfc29c >> (*(uint32_t *)(v8_2f04))) < 0x8b3d0000 ? 1 : 0));  /* 0x1014d3058 */
    goto *(v8_3058);  /* unresolved indirect jump */  /* 0x1014d3060 */
    /* 0x1014d3098: umull x8, w8, w9 */
    uint64_t v9_30a0 = (0x52685bbe & ~ 0xfdec93f0) << (*(uint32_t *)(v8_2f04)) - 0xaf84c84e + 0xc95a0000 >> (*(uint32_t *)(v8_2f04)) ^ 0x924b0000;  /* 0x1014d30a0 */
    uint64_t v8_30a4 = (0x52685bbe & ~ 0xfdec93f0) << (*(uint32_t *)(v8_2f04)) - 0xaf84c84e + 0xc95a0000 >> (*(uint32_t *)(v8_2f04)) & ~ 0x924b0000;  /* 0x1014d30a4 */
    *(uint64_t *)(frame + 0x2554) = ((v8_30a4 << (*(uint32_t *)(v8_2f04))) - v9_30a0 < 0xd92b0000 ? 1 : 0);  /* 0x1014d30c0 */
    uint64_t v8_30cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2330)) + ((v8_30a4 << (*(uint32_t *)(v8_2f04))) - v9_30a0 < 0xd92b0000 ? 1 : 0));  /* 0x1014d30cc */
    goto *(v8_30cc);  /* unresolved indirect jump */  /* 0x1014d30d4 */
    *(uint64_t *)(frame + 0x2544) = (0 == (*(uint32_t *)(v8_2f04)) ? 1 : 0);  /* 0x1014d30e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2320)) + (0 == (*(uint32_t *)(v8_2f04)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d30f4 */
    ___error(0, *(uint64_t *)(frame + 0x120), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d30f8 */
    *(uint64_t *)(frame + 0x2534) = ((0x5a993f76 / 0xbf5ed5d5) + 0xba080000 | 0xb63c0000 ^ 0x6f950000 > 0xf9cd0000 ? 1 : 0);  /* 0x1014d3144 */
    uint64_t v8_3150 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2310)) + ((0x5a993f76 / 0xbf5ed5d5) + 0xba080000 | 0xb63c0000 ^ 0x6f950000 > 0xf9cd0000 ? 1 : 0));  /* 0x1014d3150 */
    goto *(v8_3150);  /* unresolved indirect jump */  /* 0x1014d3158 */
    *(uint64_t *)(frame + 0x2524) = 0;  /* 0x1014d3160 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2300)));  /* unresolved indirect jump */  /* 0x1014d3174 */
    *(uint64_t *)(frame + 0x2524) = 0;  /* 0x1014d317c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2300)));  /* unresolved indirect jump */  /* 0x1014d3190 */
    *(uint64_t *)(frame + 0x2514) = ((*(uint32_t *)(0)) == (*(uint32_t *)(v8_2f04)) ? 1 : 0);  /* 0x1014d319c */
    uint64_t v8_31a8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x22f0)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(v8_2f04)) ? 1 : 0));  /* 0x1014d31a8 */
    goto *(v8_31a8);  /* unresolved indirect jump */  /* 0x1014d31b0 */
    /* 0x1014d31d8: umull x8, w8, w9 */
    uint64_t v8_31f4 = (0x8f08f1c3 | ~ 0x46164bb1 + 0x46164bb1) + (*(uint32_t *)(v8_2f04)) >> (*(uint32_t *)(v8_2f04)) ^ 0xab220000 - 0x78e90000;  /* 0x1014d31f4 */
    *(uint64_t *)(frame + 0x2504) = (v8_31f4 == 0xf6500000 ? 1 : 0);  /* 0x1014d3208 */
    uint64_t v9_3258 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) & ~ (0x7b702238 | (*(uint64_t *)(0x101930000 + 0xdd0))) madd (0x7b702238 & (*(uint64_t *)(0x101930000 + 0xdd0)));  /* 0x1014d3258 */
    uint64_t v8_325c = (0x7b702238 | (*(uint64_t *)(0x101930000 + 0xdd0))) madd (0x7b702238 & (*(uint64_t *)(0x101930000 + 0xdd0))) & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d325c */
    *(uint64_t *)(frame + 0x24f4) = ((v9_3258 | v8_325c) > 0xe57d0000 ? 1 : 0);  /* 0x1014d3274 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x22d0)) + ((v9_3258 | v8_325c) > 0xe57d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d3288 */
    *(uint64_t *)(frame + 0x24a4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d3294 */
    uint64_t v8_32a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2280)) + *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d32a0 */
    goto *(v8_32a0);  /* unresolved indirect jump */  /* 0x1014d32a8 */
    uint64_t v8_32ec = (0x48a10000 & ~ (0x3d3285f3 & ~ 0xdd31e127) | (0xdd31e127 & ~ 0x3d3285f3) + 0x388e0000) | (0x3d3285f3 & ~ 0xdd31e127) | (0xdd31e127 & ~ 0x3d3285f3) + 0x388e0000 & ~ 0x48a10000;  /* 0x1014d32ec */
    uint64_t v8_3318 = (v8_32ec ^ 0x91400000) | ~ (0x3d3285f3 & ~ 0xdd31e127) | (0xdd31e127 & ~ 0x3d3285f3) + 0x388e0000 | ~ 0x99f90000 | ~ 0x93e10000;  /* 0x1014d3318 */
    *(uint64_t *)(frame + 0x2494) = (v8_3318 < 0x21930000 ? 1 : 0);  /* 0x1014d332c */
    *(uint64_t *)(frame + 0x2484) = 0;  /* 0x1014d3330 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2260)));  /* unresolved indirect jump */  /* 0x1014d3340 */
    _objc_end_catch(0, *(uint64_t *)(frame + 0x120), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d3344 */
    goto L_1014d9c8c;  /* 0x1014d334c */
L_1014d3350:;
    uint64_t t_3350 = sub_1001850e0(0, *(uint64_t *)(frame + 0x120), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), v3_2bb0, 0x1d760000, v8_195c);  /* 0x1014d3350 */
    uint64_t t_3360 = sub_100af9a94(*(uint32_t *)(v8_2f04) + 0x101fd2000, *(uint32_t *)(v8_2f04), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), v3_2bb0, 0x1d760000, v8_195c);  /* 0x1014d3360 */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014d3364 */
    goto L_1014d3378;  /* 0x1014d3368 */
L_1014d336c:;
    _objc_begin_catch(t_3360, *(uint32_t *)(v8_2f04), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d336c */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(v8_2f04);  /* 0x1014d3374 */
L_1014d3378:;
    uint64_t v8_3418 = ((0x1eed2dfbf & ~ 0xef1d0000 - 0x2f0a2bf7e) + 0xc850000 - (0x1eed2dfbf & ~ 0xef1d0000 - 0x2f0a2bf7e) & 0xc850000 < 0xd38f0000 ? 1 : 0);  /* 0x1014d3418 */
    *(uint64_t *)(frame + 0x21a4) = v8_3418;  /* 0x1014d341c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x1f80)) + v8_3418));  /* unresolved indirect jump */  /* 0x1014d3430 */
    /* 0x1014d345c: umull x12, w12, w13 */
    uint64_t v13_3464 = (0x6710219c & ~ 0x6532080c) << (*(uint32_t *)(v8_2f04)) - 0x2222990 >> (*(uint32_t *)(v8_2f04)) ^ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x1f80)) + v8_3418));  /* 0x1014d3464 */
    uint64_t v13_346c = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x1f80)) + v8_3418)) - (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x1f80)) + v8_3418)) & ~ v13_3464;  /* 0x1014d346c */
    uint64_t v12_3474 = (0x6710219c & ~ 0x6532080c) << (*(uint32_t *)(v8_2f04)) - 0x2222990 >> (*(uint32_t *)(v8_2f04)) + v13_346c | (*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x1f80));  /* 0x1014d3474 */
    *(uint64_t *)(frame + 0x1424) = (v12_3474 > 0x89140000 ? 1 : 0);  /* 0x1014d3488 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x1200)) + (v12_3474 > 0x89140000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d3498 */
    *(uint8_t *)((0x1eed2dfbf & ~ 0xef1d0000 - 0x2f0a2bf7e) & 0xc850000) = 0;  /* 0x1014d349c */
    /* 0x1014d34e0: umull x12, w12, w13 */
    uint64_t v12_34e4 = (0x6329d3bc & ~ 0xac52e0c2) << (*(uint32_t *)(v8_2f04)) - 0xcf7b337e ^ 0x18f60000 + 0xcb50000 >> (*(uint32_t *)(v8_2f04));  /* 0x1014d34e4 */
    *(uint64_t *)(frame + 0x1414) = (v12_34e4 < 0x691b0000 ? 1 : 0);  /* 0x1014d3500 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11f0)) + (v12_34e4 < 0x691b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d3510 */
    *(uint64_t *)(frame + 0x1404) = (v12_34e4 == 0x691b0000 ? 1 : 0);  /* 0x1014d351c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11e0)) + (v12_34e4 == 0x691b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d3530 */
    *(uint64_t *)(frame + 0x13f4) = 0;  /* 0x1014d353c */
    *(uint64_t *)(frame + 0x13e4) = ((0x86a24f94 & ~ 0xa98471b5 - 0xb5c88db5) & 0x69320000 madd 0x26e00000 < 0xcb840000 ? 1 : 0);  /* 0x1014d3588 */
    uint64_t v14_3590 = *(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11c0)) + ((0x86a24f94 & ~ 0xa98471b5 - 0xb5c88db5) & 0x69320000 madd 0x26e00000 < 0xcb840000 ? 1 : 0));  /* 0x1014d3590 */
    goto *(v14_3590);  /* unresolved indirect jump */  /* 0x1014d3598 */
    *(uint64_t *)(frame + 0x13d4) = 0;  /* 0x1014d35a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11b0)) + 0));  /* unresolved indirect jump */  /* 0x1014d35b4 */
    uint64_t v2_35e8 = (0x39729d11 | ~ (0x86a24f94 & ~ 0xa98471b5)) & ~ (*(uint64_t *)(0x1910000 + 0x11c0)) * (*(uint64_t *)(0x1910000 + 0x11c0)) & (0x39729d11 | ~ (0x86a24f94 & ~ 0xa98471b5));  /* 0x1014d35e8 */
    uint64_t v17_35f4 = (*(uint64_t *)(0x1910000 + 0x11c0)) | ~ (0x39729d11 | ~ (0x86a24f94 & ~ 0xa98471b5)) madd (*(uint64_t *)(0x1910000 + 0x11c0)) & ~ (0x39729d11 | ~ (0x86a24f94 & ~ 0xa98471b5));  /* 0x1014d35f4 */
    *(uint64_t *)(frame + 0x2ab4) = (v17_35f4 > 0xfbb0000 ? 1 : 0);  /* 0x1014d3608 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2890)) + (v17_35f4 > 0xfbb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d3624 */
    *(uint64_t *)(frame + 0x2aa4) = ((0x90eb9a39 & ~ 0xd43c2b9d) & 0xf58c0000 madd 0xa3ff0000 > 0xca800000 ? 1 : 0);  /* 0x1014d3664 */
    uint64_t v4_3670 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2880)) + ((0x90eb9a39 & ~ 0xd43c2b9d) & 0xf58c0000 madd 0xa3ff0000 > 0xca800000 ? 1 : 0));  /* 0x1014d3670 */
    goto *(v4_3670);  /* unresolved indirect jump */  /* 0x1014d3678 */
    *(uint64_t *)(frame + 0x2aa4) = ((0x90eb9a39 & ~ 0xd43c2b9d) & 0xf58c0000 madd 0xa3ff0000 > 0xca800000 ? 1 : 0);  /* 0x1014d36b8 */
    uint64_t v4_36c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2880)) + ((0x90eb9a39 & ~ 0xd43c2b9d) & 0xf58c0000 madd 0xa3ff0000 > 0xca800000 ? 1 : 0));  /* 0x1014d36c4 */
    goto *(v4_36c4);  /* unresolved indirect jump */  /* 0x1014d36cc */
    *(uint64_t *)(frame + 0x2a94) = (0x26e00000 == (*(uint32_t *)(v8_2f04)) ? 1 : 0);  /* 0x1014d36d8 */
    uint64_t v2_36e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2870)) + (0x26e00000 == (*(uint32_t *)(v8_2f04)) ? 1 : 0));  /* 0x1014d36e4 */
    goto *(v2_36e4);  /* unresolved indirect jump */  /* 0x1014d36ec */
    uint64_t v17_3728 = (0xdcc262b2 / 0x53fa72) | 0 madd (0xdcc262b2 / 0x53fa72) & 0 | v14_3590 & ~ (0xdcc262b2 / 0x53fa72) | 0 madd (0xdcc262b2 / 0x53fa72) & 0 ^ v14_3590;  /* 0x1014d3728 */
    *(uint64_t *)(frame + 0x2a84) = ((v17_3728 | 0x5cc80000) == 0xd5730000 ? 1 : 0);  /* 0x1014d3748 */
    uint64_t v2_3754 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2860)) + ((v17_3728 | 0x5cc80000) == 0xd5730000 ? 1 : 0));  /* 0x1014d3754 */
    goto *(v2_3754);  /* unresolved indirect jump */  /* 0x1014d375c */
    *(uint64_t *)(frame + 0x2a74) = ((0xcb840000 | ~ 0x19d10aa1f + 0x19d10aa1f) + (*(uint32_t *)(v8_2f04)) & 0x27d10000 * 0xa8160000 < 0x76a60000 ? 1 : 0);  /* 0x1014d37bc */
    uint64_t v2_37c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2850)) + ((0xcb840000 | ~ 0x19d10aa1f + 0x19d10aa1f) + (*(uint32_t *)(v8_2f04)) & 0x27d10000 * 0xa8160000 < 0x76a60000 ? 1 : 0));  /* 0x1014d37c8 */
    goto *(v2_37c8);  /* unresolved indirect jump */  /* 0x1014d37d0 */
    *(uint64_t *)(frame + 0x2a64) = (0x9faa0000 == (*(uint8_t *)((*(uint32_t *)(v8_2f04) + 0x101fd2000) + 0x26e00000)) ? 1 : 0);  /* 0x1014d37e4 */
    uint64_t v4_37f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2840)) + (0x9faa0000 == (*(uint8_t *)((*(uint32_t *)(v8_2f04) + 0x101fd2000) + 0x26e00000)) ? 1 : 0));  /* 0x1014d37f0 */
    goto *(v4_37f0);  /* unresolved indirect jump */  /* 0x1014d37fc */
    *(uint64_t *)(frame + 0x3434) = *(uint32_t *)(v8_2f04);  /* 0x1014d3804 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x3210)) + 0x8));  /* unresolved indirect jump */  /* 0x1014d3818 */
    *(uint64_t *)(frame + 0x2684) = (0 == (*(uint32_t *)(v8_2f04)) ? 1 : 0);  /* 0x1014d3824 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2460)) + (0 == (*(uint32_t *)(v8_2f04)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d3838 */
    *(uint64_t *)(frame + 0x2674) = ((0xf7660000 & ~ 0x65947a3b) | (0x65947a3b & ~ 0xf7660000) & 0xc800000 < 0xaa010000 ? 1 : 0);  /* 0x1014d3890 */
    uint64_t v8_389c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2450)) + ((0xf7660000 & ~ 0x65947a3b) | (0x65947a3b & ~ 0xf7660000) & 0xc800000 < 0xaa010000 ? 1 : 0));  /* 0x1014d389c */
    goto *(v8_389c);  /* unresolved indirect jump */  /* 0x1014d38a4 */
    uint64_t t_38b0 = sub_100008000(*(uint32_t *)(v8_2f04) + 0x101fd2000, *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d38b0 */
    uint64_t v9_38e8 = (0x5ab7a4c4 / 0x88071633) ^ 0x21400000 + (0x5ab7a4c4 / 0x88071633) & 0x21400000 * 0x3efd0000 & ~ 0xcac70000 * (0xcac70000 & ~ (0x5ab7a4c4 / 0x88071633) ^ 0x21400000 + (0x5ab7a4c4 / 0x88071633) & 0x21400000 * 0x3efd0000);  /* 0x1014d38e8 */
    uint64_t v8_38f4 = (0x5ab7a4c4 / 0x88071633) ^ 0x21400000 + (0x5ab7a4c4 / 0x88071633) & 0x21400000 * 0x3efd0000 | 0xcac70000 madd (0x5ab7a4c4 / 0x88071633) ^ 0x21400000 + (0x5ab7a4c4 / 0x88071633) & 0x21400000 * 0x3efd0000 & 0xcac70000;  /* 0x1014d38f4 */
    uint64_t t_3910 = sub_100008000(*(uint32_t *)(v8_2f04) + 0x101fd2000, *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d3910 */
    *(uint64_t *)(frame + 0x2664) = (v8_38f4 < 0xdd380000 ? 1 : 0);  /* 0x1014d3914 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2440)) + (v8_38f4 < 0xdd380000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d3928 */
    uint64_t t_392c = sub_1001badf4(t_3910, *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d392c */
    uint64_t t_3938 = sub_101551628(*(uint32_t *)(v8_2f04) + 0x101fd2000, *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d3938 */
    *(uint64_t *)(frame + 0x2644) = (t_3938 == (*(uint32_t *)(v8_2f04)) ? 1 : 0);  /* 0x1014d3944 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2420)) + (t_3938 == (*(uint32_t *)(v8_2f04)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d3958 */
    uint64_t v8_39f8 = (0xa9850000 & ~ 0x3042fa3971300000) | (0x3042fa3971300000 & ~ 0xa9850000) ^ 0xc02a0000 | ~ (0x3042fa3971300000 | ~ 0x69af0000);  /* 0x1014d39f8 */
    *(uint64_t *)(frame + 0x2474) = (v8_39f8 > 0xfee90000 ? 1 : 0);  /* 0x1014d3a0c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2250)) + (v8_39f8 > 0xfee90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d3a20 */
    /* 0x1014d3a2c: svc #0x80 */
    /* 0x1014d3a34: svc #0x80 */
    if ((*(uint32_t *)(v8_2f04)) <= (*(uint32_t *)(v8_2f04))) goto L_1014d3a50;  /* 0x1014d3a3c */
L_1014d3a40:;
    /* 0x1014d3a4c: svc #0x80 */
L_1014d3a50:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x158)) = *(uint32_t *)(v8_2f04) + 0x101552000;  /* 0x1014d3a60 */
    uint64_t v8_3a98 = (0xccca0000 & ~ (0xf9f30000 | ~ (0x31a43094 | ~ 0x1bc877d))) | (0xf9f30000 | ~ (0x31a43094 | ~ 0x1bc877d)) & ~ 0xccca0000;  /* 0x1014d3a98 */
    /* 0x1014d3ad0: svc #0x80 */
    /* 0x1014d3ad8: svc #0x80 */
    if ((*(uint32_t *)(v8_2f04)) <= (*(uint32_t *)(v8_2f04))) goto L_1014d3af4;  /* 0x1014d3ae0 */
L_1014d3ae4:;
    /* 0x1014d3af0: svc #0x80 */
L_1014d3af4:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x158)) = *(uint32_t *)(v8_2f04) + 0x101552000;  /* 0x1014d3b04 */
    *(uint64_t *)(frame + 0x2464) = ((v8_3a98 ^ (0xccca0000 & ~ 0x65cb0000) | (0x65cb0000 & ~ 0xccca0000)) - 0xb2720000 + 0xdfae0000 == 0x4d4f0000 ? 1 : 0);  /* 0x1014d3b08 */
    uint64_t v8_3b10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2240)) + ((v8_3a98 ^ (0xccca0000 & ~ 0x65cb0000) | (0x65cb0000 & ~ 0xccca0000)) - 0xb2720000 + 0xdfae0000 == 0x4d4f0000 ? 1 : 0));  /* 0x1014d3b10 */
    goto *(v8_3b10);  /* unresolved indirect jump */  /* 0x1014d3b18 */
    uint64_t t_3b2c = (uint64_t)_dispatch_time(*(uint32_t *)(v8_2f04), 0x165a00000, *(uint32_t *)(v8_2f04));  /* 0x1014d3b2c */
    uint64_t t_3b3c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04));  /* 0x1014d3b3c */
    uint64_t t_3b44 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3b3c);  /* 0x1014d3b44 */
    uint64_t t_3b5c = (uint64_t)_dispatch_after(t_3b2c, t_3b44, *(uint32_t *)(v8_2f04) + 0x101934000);  /* 0x1014d3b5c */
    _objc_release(t_3b44);  /* 0x1014d3b64 */
    uint64_t t_3b74 = sub_100af9a94(*(uint32_t *)(v8_2f04) + 0x101fd2000, *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04) + 0x101934000, *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d3b74 */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014d3b78 */
    goto L_1014d3b8c;  /* 0x1014d3b7c */
L_1014d3b80:;
    _objc_begin_catch(t_3b74, *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04) + 0x101934000);  /* 0x1014d3b80 */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(v8_2f04);  /* 0x1014d3b88 */
L_1014d3b8c:;
    /* 0x1014d3bf0: umull x8, w8, w9 */
    uint64_t v8_3c1c = (0xd96d3b2d >> (*(uint32_t *)(v8_2f04))) | 0x4dc50000 ^ 0xefce0000 & ~ (0xd96d3b2d >> (*(uint32_t *)(v8_2f04))) | 0x4dc50000 ^ 0xefce0000 ^ 0xebdc0000;  /* 0x1014d3c1c */
    *(uint64_t *)(frame + 0x2634) = (v8_3c1c < 0x49790000 ? 1 : 0);  /* 0x1014d3c30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2410)) + (v8_3c1c < 0x49790000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d3c44 */
    /* 0x1014d3c50: svc #0x80 */
    /* 0x1014d3c58: svc #0x80 */
    if ((*(uint32_t *)(v8_2f04)) <= (*(uint32_t *)(v8_2f04))) goto L_1014d3c74;  /* 0x1014d3c60 */
L_1014d3c64:;
    /* 0x1014d3c70: svc #0x80 */
L_1014d3c74:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x100)) = *(uint32_t *)(v8_2f04) + 0x101552000;  /* 0x1014d3c84 */
    /* 0x1014d3cd0: svc #0x80 */
    /* 0x1014d3cd8: svc #0x80 */
    if ((*(uint32_t *)(v8_2f04)) <= (*(uint32_t *)(v8_2f04))) goto L_1014d3cf4;  /* 0x1014d3ce0 */
L_1014d3ce4:;
    /* 0x1014d3cf0: svc #0x80 */
L_1014d3cf4:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x100)) = *(uint32_t *)(v8_2f04) + 0x101552000;  /* 0x1014d3d04 */
    *(uint64_t *)(frame + 0x2624) = 0x0;  /* 0x1014d3d08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2400)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d3d1c */
L_1014d3d20:;
    /* indirect call through *(uint64_t *)(0x58c50000) */  /* 0x1014d3d88 */
    _getpid();  /* 0x1014d3d8c */
    *(uint64_t *)(frame + 0x27c4) = ((0xc9e60000 & ~ 0x1d1554bd6fe8fda8) | (0x1d1554bd6fe8fda8 & ~ 0xc9e60000) * 0xea570000 < 0xe7a30000 ? 1 : 0);  /* 0x1014d3d90 */
    uint64_t v8_3d9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x25a0)) + ((0xc9e60000 & ~ 0x1d1554bd6fe8fda8) | (0x1d1554bd6fe8fda8 & ~ 0xc9e60000) * 0xea570000 < 0xe7a30000 ? 1 : 0));  /* 0x1014d3d9c */
    goto *(v8_3d9c);  /* unresolved indirect jump */  /* 0x1014d3da4 */
    *(uint64_t *)(frame + 0x27b4) = (0 > (*(uint32_t *)(v8_2f04)) ? 1 : 0);  /* 0x1014d3db4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2590)) + (0 > (*(uint32_t *)(v8_2f04)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d3dc8 */
    uint64_t v8_3e3c = ((0x7010000 | (0x58bf17ba38fc8f02 & ~ 0x7d10000)) ^ (0x7d10000 & ~ 0x4e060000) | (0x4e060000 & ~ 0x7d10000) * 0x18310000 > 0xbe980000 ? 1 : 0);  /* 0x1014d3e3c */
    *(uint64_t *)(frame + 0x27a4) = v8_3e3c;  /* 0x1014d3e40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2580)) + v8_3e3c));  /* unresolved indirect jump */  /* 0x1014d3e50 */
L_1014d3e54:;
    _kill(0, *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04));  /* 0x1014d3ea4 */
    *(uint64_t *)(frame + 0x2794) = 0x1;  /* 0x1014d3ea8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2570)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d3eb8 */
    _kill(0, *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04));  /* 0x1014d3ec4 */
    goto L_1014d3e54;  /* 0x1014d3ec8 */
L_1014d3ecc:;
    *(uint64_t *)(frame + 0x2774) = ((0xe49f0008 & ~ 0x9bbf0000 - 0x163bf0010) | 0x8b6b0000 > 0xfd6c0000 ? 1 : 0);  /* 0x1014d3f20 */
    uint64_t v8_3f28 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2550)) + ((0xe49f0008 & ~ 0x9bbf0000 - 0x163bf0010) | 0x8b6b0000 > 0xfd6c0000 ? 1 : 0));  /* 0x1014d3f28 */
    goto *(v8_3f28);  /* unresolved indirect jump */  /* 0x1014d3f34 */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000);  /* 0x1014d3f44 */
    uint64_t v8_3f7c = (0x5e7b2ce0 & ~ 0xde1a91a1 - 0x5e7b2ce0 + 0x17b8ebd41) & 0x73450000 + (0x5e7b2ce0 & ~ 0xde1a91a1 - 0x5e7b2ce0 + 0x17b8ebd41) | 0x73450000;  /* 0x1014d3f7c */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d3f9c */
    *(uint64_t *)(frame + 0x2764) = (v8_3f7c != 0xcbec0000 ? 1 : 0);  /* 0x1014d3fa0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2540)) + (v8_3f7c != 0xcbec0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d3fb0 */
    uint64_t v8_3fd8 = (0xca390000 & ~ (0xb36c74cf & ~ 0x2e7465a6) - (0x2e7465a6 & ~ 0xb36c74cf)) | (0xb36c74cf & ~ 0x2e7465a6) - (0x2e7465a6 & ~ 0xb36c74cf) & ~ 0xca390000;  /* 0x1014d3fd8 */
    *(uint64_t *)(frame + 0x2744) = ((v8_3fd8 + 0x8410000) | 0xc2570000 > 0xa60000 ? 1 : 0);  /* 0x1014d4004 */
    uint64_t v8_400c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2520)) + ((v8_3fd8 + 0x8410000) | 0xc2570000 > 0xa60000 ? 1 : 0));  /* 0x1014d400c */
    goto *(v8_400c);  /* unresolved indirect jump */  /* 0x1014d4014 */
    _nanosleep(0x1, 0x1, *(uint32_t *)(v8_2f04));  /* 0x1014d4020 */
    /* 0x1014d4044: umull x8, w8, w9 */
    uint64_t v8_4048 = (0x794b54cce4c97e2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d4048 */
    _nanosleep(0x1, 0x1, *(uint32_t *)(v8_2f04));  /* 0x1014d4074 */
    *(uint64_t *)(frame + 0x2734) = ((v8_4048 | 0xfe7f0000) != 0x24df0000 ? 1 : 0);  /* 0x1014d4078 */
    uint64_t v8_4080 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2510)) + ((v8_4048 | 0xfe7f0000) != 0x24df0000 ? 1 : 0));  /* 0x1014d4080 */
    goto *(v8_4080);  /* unresolved indirect jump */  /* 0x1014d4088 */
    *(uint64_t *)(frame + 0x2724) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d4094 */
    uint64_t v8_409c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x2500)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d409c */
    goto *(v8_409c);  /* unresolved indirect jump */  /* 0x1014d40a4 */
    *(uint64_t *)(frame + 0x2714) = 0x1;  /* 0x1014d40e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x24f0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d40f8 */
    ___error(0, 0x1, *(uint32_t *)(v8_2f04));  /* 0x1014d40fc */
    /* 0x1014d4138: umull x8, w8, w9 */
    uint64_t v20_414c = ((0x434a63e2eb8e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000))) != 0xbafa0000 ? 1 : 0);  /* 0x1014d414c */
    uint64_t t_4150 = (uint64_t)___error(0, 0x1, *(uint32_t *)(v8_2f04));  /* 0x1014d4150 */
    *(uint64_t *)(frame + 0x2704) = v20_414c;  /* 0x1014d4158 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x24e0)) + v20_414c));  /* unresolved indirect jump */  /* 0x1014d4168 */
    *(uint64_t *)(frame + 0x26f4) = ((*(uint32_t *)(t_4150)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d4174 */
    uint64_t v8_417c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x24d0)) + ((*(uint32_t *)(t_4150)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d417c */
    goto *(v8_417c);  /* unresolved indirect jump */  /* 0x1014d4184 */
    /* 0x1014d41c8: umull x8, w8, w9 */
    uint64_t v8_41cc = (0xfcbef062 & ~ 0xcf230000) | ~ (0xfcbef062 | ~ 0xcf230000) ^ 0xc1e80000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d41cc */
    *(uint64_t *)(frame + 0x26e4) = (v8_41cc == 0xe3460000 ? 1 : 0);  /* 0x1014d41e0 */
    *(uint64_t *)(frame + 0x26d4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d41e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x24b0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014d41f8 */
    *(uint64_t *)(frame + 0x27d4) = ((0x8538ea0cb4a695a & ~ 0x60a80000) & 0x5a950000 < 0x12dc0000 ? 1 : 0);  /* 0x1014d4244 */
    uint64_t v8_424c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x25b0)) + ((0x8538ea0cb4a695a & ~ 0x60a80000) & 0x5a950000 < 0x12dc0000 ? 1 : 0));  /* 0x1014d424c */
    goto *(v8_424c);  /* unresolved indirect jump */  /* 0x1014d4258 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(v8_2f04))) */  /* 0x1014d4260 */
    _getpid();  /* 0x1014d4264 */
    goto L_1014d3d20;  /* 0x1014d4268 */
L_1014d426c:;
    *(uint64_t *)(frame + 0x90) = sp + (*(uint32_t *)(v8_2f04));  /* 0x1014d426c */
    *(uint64_t *)(frame + 0x98) = *(uint64_t *)((sp + (*(uint32_t *)(v8_2f04))) + 0x25b0);  /* 0x1014d426c */
    *(uint64_t *)(frame + 0xa0) = 0x3c5a0000;  /* 0x1014d4270 */
    *(uint64_t *)(frame + 0xa8) = 0;  /* 0x1014d4270 */
    *(uint64_t *)(frame + 0x38) = 0x7d10000;  /* 0x1014d4274 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x1014d4274 */
    *(uint64_t *)(frame + 0xc0) = 0x850b0000;  /* 0x1014d4278 */
    *(uint64_t *)(frame + 0xc8) = 0xcb1b0000;  /* 0x1014d4278 */
    *(uint64_t *)(frame + 0x28) = v14_3590;  /* 0x1014d427c */
    *(uint64_t *)(frame + 0x30) = *(uint64_t *)(0x1910000 + 0x11c0);  /* 0x1014d427c */
    *(uint64_t *)(frame + 0x18) = 0xcb840000;  /* 0x1014d4280 */
    *(uint64_t *)(frame + 0x20) = 0x4e060000 & ~ 0x7d10000;  /* 0x1014d4280 */
    *(uint64_t *)(frame + 0xb0) = *(uint32_t *)(v8_2f04) + 0x101552000;  /* 0x1014d4284 */
    *(uint64_t *)(frame + 0xb8) = v8_195c;  /* 0x1014d4284 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(v8_2f04);  /* 0x1014d4288 */
    *(uint64_t *)(frame + 0x78) = (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000));  /* 0x1014d4288 */
    *(uint64_t *)(frame + 0x60) = 0xe27f0000;  /* 0x1014d428c */
    *(uint64_t *)(frame + 0x68) = 0x9faa0000;  /* 0x1014d428c */
    *(uint64_t *)(frame + 0x48) = *(uint32_t *)(v8_2f04);  /* 0x1014d4290 */
    *(uint64_t *)(frame + 0x50) = v4_37f0;  /* 0x1014d4290 */
    *(uint64_t *)(frame + 0x80) = *(uint64_t *)(sp + (*(uint32_t *)(v8_2f04)));  /* 0x1014d4298 */
    *(uint64_t *)(frame + 0x88) = 0x73450000;  /* 0x1014d4298 */
    *(uint64_t *)(frame + 0x0) = v20_414c;  /* 0x1014d429c */
    *(uint64_t *)(frame + 0x8) = 0xcf230000;  /* 0x1014d429c */
    *(uint64_t *)(frame + 0x6d4) = (0xca390000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d42b0 */
    uint64_t v10_42bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000))) + 0x34b0)) + (0xca390000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d42bc */
    goto *(v10_42bc);  /* unresolved indirect jump */  /* 0x1014d42c8 */
    *(uint64_t *)(frame + 0x6c4) = 0x1;  /* 0x1014d432c */
    uint64_t v1_4334 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000))) + 0x34a0)) + 0x1);  /* 0x1014d4334 */
    goto *(v1_4334);  /* unresolved indirect jump */  /* 0x1014d433c */
    uint64_t v10_43a4 = ((0xb1b0beeb & ~ 0x39c00000) + 0x5f10000 - (0x5f10000 & ~ (0xb1b0beeb & ~ 0x39c00000)) + 0x737a0000 < 0xadb20000 ? 1 : 0);  /* 0x1014d43a4 */
    *(uint64_t *)(frame + 0x1814) = v10_43a4;  /* 0x1014d43a8 */
    uint64_t v10_43b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000))) + 0x15f0)) + v10_43a4);  /* 0x1014d43b4 */
    goto *(v10_43b4);  /* unresolved indirect jump */  /* 0x1014d43bc */
    /* 0x1014d43e8: umull x11, w11, w12 */
    uint64_t v11_4408 = ((0x243f9305ff7f6bb2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000))) ^ 0x414f0000 < 0x862c0000 ? 1 : 0);  /* 0x1014d4408 */
    *(uint64_t *)(frame + 0x1a94) = v11_4408;  /* 0x1014d440c */
    uint64_t v11_4418 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000))) + 0x1870)) + v11_4408);  /* 0x1014d4418 */
    goto *(v11_4418);  /* unresolved indirect jump */  /* 0x1014d4420 */
    uint64_t v11_4440 = (0xae5c4ea8 & ~ 0x54c0e0b5) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000)) - 0xfa9cae1d;  /* 0x1014d4440 */
    *(uint64_t *)(frame + 0x1a84) = ((v11_4440 & v10_43b4) + 0xe0a0000 ^ 0xc1a10000 < 0x2d9a0000 ? 1 : 0);  /* 0x1014d4478 */
    uint64_t v13_4484 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000))) + 0x1860)) + ((v11_4440 & v10_43b4) + 0xe0a0000 ^ 0xc1a10000 < 0x2d9a0000 ? 1 : 0));  /* 0x1014d4484 */
    goto *(v13_4484);  /* unresolved indirect jump */  /* 0x1014d448c */
    uint64_t v11_44a0 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000) + 0xd7750000) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d44a0 */
    *(uint64_t *)(frame + 0x1a74) = v11_44a0;  /* 0x1014d44a4 */
    uint64_t v11_44b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000))) + 0x1850)) + v11_44a0);  /* 0x1014d44b0 */
    goto *(v11_44b0);  /* unresolved indirect jump */  /* 0x1014d44b8 */
    *(uint64_t *)(frame + 0x1a64) = ((0xffffffffeaa8f6fb | ~ 0x77cf0000) > 0xfe930000 ? 1 : 0);  /* 0x1014d4524 */
    uint64_t v11_4530 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000))) + 0x1840)) + ((0xffffffffeaa8f6fb | ~ 0x77cf0000) > 0xfe930000 ? 1 : 0));  /* 0x1014d4530 */
    goto *(v11_4530);  /* unresolved indirect jump */  /* 0x1014d4538 */
    uint64_t v11_4584 = (0x34e10000 & ~ (0x449722fe & ~ 0xe7227f2a) - (0xe7227f2a & ~ 0x449722fe) + 0xbed50000 & 0xdb4d0000) | (0x449722fe & ~ 0xe7227f2a) - (0xe7227f2a & ~ 0x449722fe) + 0xbed50000 & 0xdb4d0000 & ~ 0x34e10000;  /* 0x1014d4584 */
    uint64_t v11_4594 = (v11_4584 ^ (0x34e10000 & ~ 0xdce50000) | (0xdce50000 & ~ 0x34e10000)) | ~ (0x449722fe & ~ 0xe7227f2a) - (0xe7227f2a & ~ 0x449722fe) + 0xbed50000 & 0xdb4d0000 | ~ 0xdce50000;  /* 0x1014d4594 */
    *(uint64_t *)(frame + 0x1a54) = (v11_4594 < 0x62250000 ? 1 : 0);  /* 0x1014d45a8 */
    uint64_t v11_45b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000))) + 0x1830)) + (v11_4594 < 0x62250000 ? 1 : 0));  /* 0x1014d45b4 */
    goto *(v11_45b4);  /* unresolved indirect jump */  /* 0x1014d45bc */
    uint64_t v8_45c4 = ((*(uint8_t *)(v20_414c + 0xd7750000)) ^ (*(uint8_t *)(0x43e10000 + 0xd7750000)) | 0xe30a0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d45c4 */
    *(uint64_t *)(frame + 0x1a44) = v8_45c4;  /* 0x1014d45c8 */
    uint64_t v8_45d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_2f04) + 0x1018eb000) + 0x1018eb000))) + 0x1820)) + v8_45c4);  /* 0x1014d45d4 */
    goto *(v8_45d4);  /* unresolved indirect jump */  /* 0x1014d45dc */
    /* 0x1014d45f0: bsl v0.16b, v3.16b, v1.16b */
    /* 0x1014d4614: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014d461c: fmov x8, d0 */
    uint64_t v8_462c = (0x7d10000 | (0x7d10000 >> (*(uint32_t *)(0x43e10000 + 0x51)))) | (0x7d10000 | (0x7d10000 >> (*(uint32_t *)(0x43e10000 + 0x51))));  /* 0x1014d462c */
    *(uint64_t *)(frame + 0x1a34) = (v8_462c == (*(uint32_t *)(0x43e10000 + 0x51)) ? 1 : 0);  /* 0x1014d4638 */
    uint64_t v8_4644 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1810)) + (v8_462c == (*(uint32_t *)(0x43e10000 + 0x51)) ? 1 : 0));  /* 0x1014d4644 */
    goto *(v8_4644);  /* unresolved indirect jump */  /* 0x1014d464c */
    *(uint64_t *)(frame + 0x1a24) = ((0x4482722afc7eac00 & ~ 0x7bfd0000) - (0x7bfd0000 & ~ 0x4482722afc7eac00) | 0xe4c90000 != 0x3a790000 ? 1 : 0);  /* 0x1014d46c8 */
    uint64_t v9_46d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1800)) + ((0x4482722afc7eac00 & ~ 0x7bfd0000) - (0x7bfd0000 & ~ 0x4482722afc7eac00) | 0xe4c90000 != 0x3a790000 ? 1 : 0));  /* 0x1014d46d4 */
    goto *(v9_46d4);  /* unresolved indirect jump */  /* 0x1014d46dc */
    *(uint64_t *)(frame + 0x1c74) = 0x0;  /* 0x1014d4770 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1a50)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d4784 */
    uint64_t t_4788 = sub_1001850e0(0, v1_4334, *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d4788 */
    *(uint64_t *)(frame + 0x3254) = (t_4788 == (*(uint32_t *)(0x43e10000 + 0x51)) ? 1 : 0);  /* 0x1014d4794 */
    uint64_t v8_47a0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x3030)) + (t_4788 == (*(uint32_t *)(0x43e10000 + 0x51)) ? 1 : 0));  /* 0x1014d47a0 */
    goto *(v8_47a0);  /* unresolved indirect jump */  /* 0x1014d47a8 */
    uint64_t v8_47f0 = (0xd05a0000 & ~ 0xbd8decf6) | (0xbd8decf6 & ~ 0xd05a0000) ^ (0xd05a0000 & ~ 0xc7079c33) | (0xc7079c33 & ~ 0xd05a0000) | ~ (0xbd8decf6 | ~ 0xc7079c33);  /* 0x1014d47f0 */
    uint64_t v10_4818 = (v8_47f0 + 0x91730000) - (v8_47f0 & 0x91730000) & ~ 0xb98b0000 * (0xb98b0000 & ~ (v8_47f0 + 0x91730000) - (v8_47f0 & 0x91730000));  /* 0x1014d4818 */
    uint64_t v8_4824 = (v8_47f0 + 0x91730000) - (v8_47f0 & 0x91730000) | 0xb98b0000 madd (v8_47f0 + 0x91730000) - (v8_47f0 & 0x91730000) & 0xb98b0000;  /* 0x1014d4824 */
    *(uint64_t *)(frame + 0x3244) = (v8_4824 != 0xb610000 ? 1 : 0);  /* 0x1014d4838 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x3020)) + (v8_4824 != 0xb610000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d484c */
    uint64_t t_4858 = sub_100008000(*(uint32_t *)(0x43e10000 + 0x51) + 0x101fd2000, v1_4334, *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d4858 */
    uint64_t v8_488c = (0x6fbdae9e & ~ 0x3651f389) | (0x3651f389 & ~ 0x6fbdae9e) + 0xa1450000 & ~ 0x6dac0000 - (0x6dac0000 & ~ (0x6fbdae9e & ~ 0x3651f389) | (0x3651f389 & ~ 0x6fbdae9e) + 0xa1450000);  /* 0x1014d488c */
    uint64_t t_48b4 = sub_100008000(*(uint32_t *)(0x43e10000 + 0x51) + 0x101fd2000, v1_4334, *(uint32_t *)(v8_2f04), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d48b4 */
    *(uint64_t *)(frame + 0x3234) = ((v8_488c ^ 0x34390000) < 0xae530000 ? 1 : 0);  /* 0x1014d48b8 */
    uint64_t v8_48c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x3010)) + ((v8_488c ^ 0x34390000) < 0xae530000 ? 1 : 0));  /* 0x1014d48c4 */
    goto *(v8_48c4);  /* unresolved indirect jump */  /* 0x1014d48cc */
    *(uint64_t *)(frame + 0x3214) = 0x0;  /* 0x1014d4940 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x2ff0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d4954 */
    /* 0x1014d4988: umull x8, w8, w9 */
    uint64_t v8_49a0 = (0x1983bfff5 >> (*(uint32_t *)(0x43e10000 + 0x51))) & ~ 0x73270000 - (0x73270000 & ~ (0x1983bfff5 >> (*(uint32_t *)(0x43e10000 + 0x51))));  /* 0x1014d49a0 */
    *(uint64_t *)(frame + 0x2174) = (v8_49a0 > 0x71680000 ? 1 : 0);  /* 0x1014d49b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1f50)) + (v8_49a0 > 0x71680000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d49c8 */
    /* 0x1014d4a0c: umull x8, w8, w9 */
    uint64_t v8_4a1c = (0x9a14324e1e12e2e0 >> (*(uint32_t *)(0x43e10000 + 0x51))) ubfx (*(uint32_t *)(0x43e10000 + 0x51)) + 0x850b0000 - (0x850b0000 & (0x9a14324e1e12e2e0 >> (*(uint32_t *)(0x43e10000 + 0x51))) ubfx (*(uint32_t *)(0x43e10000 + 0x51)));  /* 0x1014d4a1c */
    *(uint64_t *)(frame + 0x2164) = (v8_4a1c < 0xbae40000 ? 1 : 0);  /* 0x1014d4a38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1f40)) + (v8_4a1c < 0xbae40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d4a4c */
    /* indirect call through *(uint64_t *)(0xcf230000) */  /* 0x1014d4a50 */
    /* 0x1014d4a80: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2154) = ((0x1ef30e86 >> (*(uint32_t *)(0x43e10000 + 0x51))) - 0xa3760000 + 0x12d1d0000 | 0x31130000 != 0x3cf70000 ? 1 : 0);  /* 0x1014d4ac0 */
    uint64_t v8_4b04 = (0xa9f00000 & ~ (0x9602dfeaaf57d50e | ~ 0xba260000) * 0x31810000) | (0x9602dfeaaf57d50e | ~ 0xba260000) * 0x31810000 & ~ 0xa9f00000;  /* 0x1014d4b04 */
    uint64_t v8_4b14 = (v8_4b04 ^ (0xa9f00000 & ~ 0x79bb0000) | (0x79bb0000 & ~ 0xa9f00000)) | ~ (0x9602dfeaaf57d50e | ~ 0xba260000) * 0x31810000 | ~ 0x79bb0000;  /* 0x1014d4b14 */
    *(uint64_t *)(frame + 0x2144) = (v8_4b14 != 0xb95f0000 ? 1 : 0);  /* 0x1014d4b28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1f20)) + (v8_4b14 != 0xb95f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d4b3c */
    _getpid();  /* 0x1014d4b40 */
    *(uint64_t *)(frame + 0x2134) = 0x0;  /* 0x1014d4b98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1f10)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d4bac */
    uint64_t v8_4be4 = (0x38b80000 | ~ 0xffffffffddffb605 + 0xffffffffddffb605) + (*(uint32_t *)(0x43e10000 + 0x51)) >> (*(uint32_t *)(0x43e10000 + 0x51));  /* 0x1014d4be4 */
    /* 0x1014d4bf0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2124) = ((v8_4be4 >> (*(uint32_t *)(0x43e10000 + 0x51))) > 0xd3030000 ? 1 : 0);  /* 0x1014d4c08 */
    uint64_t v8_4c14 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1f00)) + ((v8_4be4 >> (*(uint32_t *)(0x43e10000 + 0x51))) > 0xd3030000 ? 1 : 0));  /* 0x1014d4c14 */
    goto *(v8_4c14);  /* unresolved indirect jump */  /* 0x1014d4c1c */
    *(uint64_t *)(frame + 0x2114) = (0 > (*(uint32_t *)(0x43e10000 + 0x51)) ? 1 : 0);  /* 0x1014d4c28 */
    uint64_t v8_4c34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1ef0)) + (0 > (*(uint32_t *)(0x43e10000 + 0x51)) ? 1 : 0));  /* 0x1014d4c34 */
    goto *(v8_4c34);  /* unresolved indirect jump */  /* 0x1014d4c3c */
    /* 0x1014d4c74: umull x9, w8, w9 */
    uint64_t v8_4c80 = (0x1c2f0000 >> (*(uint32_t *)(0x43e10000 + 0x51))) + (0x6aa3be5 / 0x1e6b5a87) & 0xd8940000 + 0x3c4d0000 - (0x1c2f0000 >> (*(uint32_t *)(0x43e10000 + 0x51)));  /* 0x1014d4c80 */
    *(uint64_t *)(frame + 0x2104) = (0x784e0000 != v8_4c80 ? 1 : 0);  /* 0x1014d4c94 */
    uint64_t v8_4cc4 = (0xa556bc46 & ~ 0x2f6fb624) - (0x2f6fb624 & ~ 0xa556bc46) + 0x9730000 - (0x9730000 & (0xa556bc46 & ~ 0x2f6fb624) - (0x2f6fb624 & ~ 0xa556bc46));  /* 0x1014d4cc4 */
    /* 0x1014d4cd0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x20f4) = ((v8_4cc4 >> (*(uint32_t *)(0x43e10000 + 0x51))) * 0x56780000 == 0x93420000 ? 1 : 0);  /* 0x1014d4cf4 */
    uint64_t v8_4d00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1ed0)) + ((v8_4cc4 >> (*(uint32_t *)(0x43e10000 + 0x51))) * 0x56780000 == 0x93420000 ? 1 : 0));  /* 0x1014d4d00 */
    goto *(v8_4d00);  /* unresolved indirect jump */  /* 0x1014d4d08 */
    _kill(0, *(uint32_t *)(0x43e10000 + 0x51), *(uint32_t *)(v8_2f04));  /* 0x1014d4d10 */
    /* 0x1014d4d48: umull x8, w8, w9 */
    uint64_t v8_4d60 = (0x64c27acb8d0a29e >> (*(uint32_t *)(0x43e10000 + 0x51))) + 0xbe7d0000 - (0x64c27acb8d0a29e >> (*(uint32_t *)(0x43e10000 + 0x51))) & 0xbe7d0000;  /* 0x1014d4d60 */
    *(uint64_t *)(frame + 0x20e4) = ((v8_4d60 * 0xabc90000) == 0x3560000 ? 1 : 0);  /* 0x1014d4d80 */
    uint64_t v8_4d8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1ec0)) + ((v8_4d60 * 0xabc90000) == 0x3560000 ? 1 : 0));  /* 0x1014d4d8c */
    goto *(v8_4d8c);  /* unresolved indirect jump */  /* 0x1014d4d94 */
L_1014d4d98:;
    *(uint64_t *)(v14_3590) = *(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000);  /* 0x1014d4dfc */
    *(uint64_t *)(frame + 0x20d4) = ((0xfbbd0000 & ~ 0x1c3f38401 - 0xfbbd0000 + 0x1384e8401) < 0x22270000 ? 1 : 0);  /* 0x1014d4e00 */
    uint64_t v8_4e0c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1eb0)) + ((0xfbbd0000 & ~ 0x1c3f38401 - 0xfbbd0000 + 0x1384e8401) < 0x22270000 ? 1 : 0));  /* 0x1014d4e0c */
    goto *(v8_4e0c);  /* unresolved indirect jump */  /* 0x1014d4e14 */
    uint64_t t_4e20 = (uint64_t)_nanosleep(v14_3590, v14_3590, *(uint32_t *)(v8_2f04));  /* 0x1014d4e20 */
    *(uint64_t *)(frame + 0x20b4) = (t_4e20 == (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d4e2c */
    uint64_t v8_4e38 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1e90)) + (t_4e20 == (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d4e38 */
    goto *(v8_4e38);  /* unresolved indirect jump */  /* 0x1014d4e40 */
    *(uint64_t *)(frame + 0x20a4) = 0x0;  /* 0x1014d4ea0 */
    /* 0x1014d4eb8: eon w8, w8, w9 */
    uint64_t v8_4edc = (0x8800000 | ~ (0x80159bd1 | ~ 0x4eae0000)) + 0xf1bf0000 & ~ 0x4e000000 << (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000));  /* 0x1014d4edc */
    *(uint64_t *)(frame + 0x2094) = ((v8_4edc - (0x8800000 | ~ (0x80159bd1 | ~ 0x4eae0000)) + 0xf1bf0000 ^ 0x4e000000) == 0x33180000 ? 1 : 0);  /* 0x1014d4ef4 */
    uint64_t v8_4f00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1e70)) + ((v8_4edc - (0x8800000 | ~ (0x80159bd1 | ~ 0x4eae0000)) + 0xf1bf0000 ^ 0x4e000000) == 0x33180000 ? 1 : 0));  /* 0x1014d4f00 */
    goto *(v8_4f00);  /* unresolved indirect jump */  /* 0x1014d4f08 */
    ___error(t_4e20, v14_3590, *(uint32_t *)(v8_2f04));  /* 0x1014d4f0c */
    *(uint64_t *)(frame + 0x2084) = *(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000);  /* 0x1014d4f14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1e60)) + 0x8));  /* unresolved indirect jump */  /* 0x1014d4f28 */
    uint64_t v9_4f7c = ((0x19cf4fbef & ~ 0x9bc90000) << (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000)) - 0x1073dfbef < 0x8d100000 ? 1 : 0);  /* 0x1014d4f7c */
    *(uint64_t *)(frame + 0x2074) = v9_4f7c;  /* 0x1014d4f84 */
    uint64_t v9_4f90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1e50)) + v9_4f7c);  /* 0x1014d4f90 */
    goto *(v9_4f90);  /* unresolved indirect jump */  /* 0x1014d4f98 */
    *(uint64_t *)(frame + 0x2064) = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d4fa4 */
    uint64_t v8_4fb0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1e40)) + ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d4fb0 */
    goto *(v8_4fb0);  /* unresolved indirect jump */  /* 0x1014d4fb8 */
    *(uint64_t *)(frame + 0x2054) = *(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000);  /* 0x1014d4fc0 */
    uint64_t v9_4fec = (0x3582d4f7 & ~ 0x6aecd4e5) - (0x6aecd4e5 & ~ 0x3582d4f7) | ~ 0x311e0000 * (0x3582d4f7 & ~ 0x6aecd4e5) - (0x6aecd4e5 & ~ 0x3582d4f7) & ~ 0x311e0000;  /* 0x1014d4fec */
    uint64_t v8_4ff8 = (0x3582d4f7 & ~ 0x6aecd4e5) - (0x6aecd4e5 & ~ 0x3582d4f7) | 0x311e0000 madd (0x3582d4f7 & ~ 0x6aecd4e5) - (0x6aecd4e5 & ~ 0x3582d4f7) & 0x311e0000;  /* 0x1014d4ff8 */
    *(uint64_t *)(frame + 0x2044) = ((v8_4ff8 + 0xf49b0000) ^ 0x8a9c0000 < 0xc3240000 ? 1 : 0);  /* 0x1014d5024 */
    uint64_t v8_5030 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1e20)) + ((v8_4ff8 + 0xf49b0000) ^ 0x8a9c0000 < 0xc3240000 ? 1 : 0));  /* 0x1014d5030 */
    goto *(v8_5030);  /* unresolved indirect jump */  /* 0x1014d5038 */
    *(uint64_t *)(v14_3590) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d504c */
    goto L_1014d4d98;  /* 0x1014d5050 */
L_1014d5054:;
L_1014d5058:;
    /* 0x1014d50bc: umull x11, w10, w11 */
    uint64_t v10_50c4 = 0xf480000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000)) - 0x3d00eb0c78f40000;  /* 0x1014d50c4 */
    uint64_t v10_50cc = (0xf480000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + v10_50c4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d50cc */
    *(uint64_t *)(frame + 0x1ff4) = ((v10_50cc * 0x76cb0000) > 0x3d4e0000 ? 1 : 0);  /* 0x1014d50ec */
    *(uint64_t *)(frame + 0x1fe4) = 0x0;  /* 0x1014d5130 */
    uint64_t v15_5138 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + 0x1dc0);  /* 0x1014d5138 */
    goto *(*(uint64_t *)(v15_5138 + 0x0));  /* unresolved indirect jump */  /* 0x1014d5144 */
    *(uint64_t *)(frame + 0x1fd4) = *(uint32_t *)(v8_2f04);  /* 0x1014d514c */
    uint64_t v8_5154 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + 0x1db0);  /* 0x1014d5154 */
    goto *(*(uint64_t *)(v8_5154 + *(uint32_t *)(v8_2f04)));  /* unresolved indirect jump */  /* 0x1014d5160 */
    _objc_end_catch(0, v14_3590, *(uint32_t *)(v8_2f04));  /* 0x1014d5164 */
    goto L_1014d9c8c;  /* 0x1014d5168 */
L_1014d516c:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x108)) */  /* 0x1014d5174 */
    uint64_t t_5178 = (uint64_t)_getpid();  /* 0x1014d5178 */
    *(uint64_t *)(frame + 0x1c44) = (t_5178 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d5184 */
    uint64_t v9_518c = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + 0x1a20);  /* 0x1014d518c */
    uint64_t v8_5190 = *(uint64_t *)(v9_518c + (t_5178 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d5190 */
    goto *(v8_5190);  /* unresolved indirect jump */  /* 0x1014d5198 */
    *(uint64_t *)(frame + 0x1c34) = ((0xbfdbffd7 & ~ 0xacd26e96) + 0x2d4c0000 != 0x540f0000 ? 1 : 0);  /* 0x1014d51d0 */
    uint64_t v9_51d8 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + 0x1a10);  /* 0x1014d51d8 */
    goto *(*(uint64_t *)(v9_51d8 + ((0xbfdbffd7 & ~ 0xacd26e96) + 0x2d4c0000 != 0x540f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d51e4 */
    _kill(t_5178, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v8_2f04));  /* 0x1014d51f0 */
    _kill(t_5178, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(v8_2f04));  /* 0x1014d522c */
    *(uint64_t *)(frame + 0x1c24) = 0x0;  /* 0x1014d5230 */
    uint64_t v8_5238 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + 0x1a00);  /* 0x1014d5238 */
    goto *(*(uint64_t *)(v8_5238 + 0x0));  /* unresolved indirect jump */  /* 0x1014d5244 */
    *(uint64_t *)(frame + 0x1c04) = 0x1;  /* 0x1014d529c */
    uint64_t v9_52a4 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + 0x19e0);  /* 0x1014d52a4 */
    goto *(*(uint64_t *)(v9_52a4 + 0x1));  /* unresolved indirect jump */  /* 0x1014d52b0 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x148)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d52c4 */
    *(uint64_t *)(frame + 0x1bf4) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d52cc */
    uint64_t v8_52d0 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d52d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_52d0 + 0x19d0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014d52e0 */
    uint64_t v8_52e8 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014d52e8 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x148)) = *(uint32_t *)(v8_52e8);  /* 0x1014d52f4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x148)) = *(uint32_t *)(v8_52e8);  /* 0x1014d52f8 */
    *(uint64_t *)(frame + 0x1bf4) = *(uint32_t *)(v8_52e8);  /* 0x1014d5300 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_52e8))) + 0x19d0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014d5314 */
    /* 0x1014d534c: umull x8, w8, w9 */
    /* 0x1014d5368: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1bd4) = ((0x166eba8fcbdfa69c >> (*(uint32_t *)(v8_52e8))) ^ 0xa77f0000 >> (*(uint32_t *)(v8_52e8)) > 0xd18f0000 ? 1 : 0);  /* 0x1014d5380 */
    uint64_t v8_538c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_52e8))) + 0x19b0)) + ((0x166eba8fcbdfa69c >> (*(uint32_t *)(v8_52e8))) ^ 0xa77f0000 >> (*(uint32_t *)(v8_52e8)) > 0xd18f0000 ? 1 : 0));  /* 0x1014d538c */
    goto *(v8_538c);  /* unresolved indirect jump */  /* 0x1014d5398 */
    _nanosleep(0x850b0000, 0x850b0000, *(uint32_t *)(v8_2f04));  /* 0x1014d53a4 */
    uint64_t v9_53e4 = (0x873f1c04 & (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000)))) | (0xc8501c04 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))));  /* 0x1014d53e4 */
    uint64_t v10_53e8 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) & ~ 0x4eae0000 | (0x4eae0000 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))));  /* 0x1014d53e8 */
    _nanosleep(0x850b0000, 0x850b0000, *(uint32_t *)(v8_2f04));  /* 0x1014d541c */
    *(uint64_t *)(frame + 0x1bc4) = ((v9_53e4 ^ v10_53e8) | ~ (0x873f1c04 | ~ 0x4eae0000) | 0xbe900000 < 0x5ce10000 ? 1 : 0);  /* 0x1014d5420 */
    uint64_t v8_5428 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_52e8))) + 0x19a0)) + ((v9_53e4 ^ v10_53e8) | ~ (0x873f1c04 | ~ 0x4eae0000) | 0xbe900000 < 0x5ce10000 ? 1 : 0));  /* 0x1014d5428 */
    goto *(v8_5428);  /* unresolved indirect jump */  /* 0x1014d5430 */
    *(uint64_t *)(frame + 0x1bb4) = (0 == (*(uint32_t *)(v8_52e8)) ? 1 : 0);  /* 0x1014d543c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_52e8))) + 0x1990)) + (0 == (*(uint32_t *)(v8_52e8)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d544c */
    uint64_t t_5450 = (uint64_t)___error(0, 0x850b0000, *(uint32_t *)(v8_2f04));  /* 0x1014d5450 */
    *(uint64_t *)(frame + 0x1ba4) = ((*(uint32_t *)(t_5450)) == (*(uint32_t *)(v8_52e8)) ? 1 : 0);  /* 0x1014d5460 */
    uint64_t v8_546c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_52e8))) + 0x1980)) + ((*(uint32_t *)(t_5450)) == (*(uint32_t *)(v8_52e8)) ? 1 : 0));  /* 0x1014d546c */
    goto *(v8_546c);  /* unresolved indirect jump */  /* 0x1014d5474 */
    goto L_1014d516c;  /* 0x1014d5478 */
L_1014d547c:;
    *(uint64_t *)(frame + 0x2c64) = *(uint32_t *)(v8_2f04);  /* 0x1014d5484 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_52e8))) + 0x2a40)) + *(uint32_t *)(v8_2f04)));  /* unresolved indirect jump */  /* 0x1014d5498 */
    /* 0x1014d54f4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x2c54) = ((0x53cc496d & ~ 0x5094ef1) + 0xdb460000 | 0x6fd90000 >> (*(uint32_t *)(v8_52e8)) > 0xf5d0000 ? 1 : 0);  /* 0x1014d550c */
    uint64_t v15_5544 = (0x3b7828e4 | ~ 0x48d3dd6a + 0x48d3dd6a) + (*(uint32_t *)(v8_52e8)) | 0x4c0e0000 & ~ (0x3b7828e4 | ~ 0x48d3dd6a + 0x48d3dd6a) + (*(uint32_t *)(v8_52e8)) ^ 0x4c0e0000;  /* 0x1014d5544 */
    uint64_t v15_5568 = (0xa5910000 & ~ (v15_5544 & 0x24aa0000)) | (v15_5544 & 0x24aa0000) & ~ 0xa5910000 ^ (0xa5910000 & ~ 0x7cb10000) | (0x7cb10000 & ~ 0xa5910000);  /* 0x1014d5568 */
    *(uint64_t *)(frame + 0x2c44) = ((v15_5568 | ~ (v15_5544 & 0x24aa0000) | ~ 0x7cb10000) < 0x57440000 ? 1 : 0);  /* 0x1014d557c */
    uint64_t v15_5584 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_52e8))) + 0x2a20)) + ((v15_5568 | ~ (v15_5544 & 0x24aa0000) | ~ 0x7cb10000) < 0x57440000 ? 1 : 0));  /* 0x1014d5584 */
    goto *(v15_5584);  /* unresolved indirect jump */  /* 0x1014d558c */
    _objc_end_catch(0xa5910000 & ~ 0x7cb10000, 0x7cb10000 & ~ 0xa5910000, sp + (*(uint32_t *)(v8_52e8)));  /* 0x1014d5590 */
    goto L_1014d9c8c;  /* 0x1014d5598 */
L_1014d559c:;
    /* 0x1014d55d8: umull x8, w8, w9 */
    uint64_t v10_55f4 = (0x57d602f1 / 0x62c2f244) >> (*(uint32_t *)(v8_52e8)) | ~ 0xf7e80000 * (0x57d602f1 / 0x62c2f244) >> (*(uint32_t *)(v8_52e8)) & ~ 0xf7e80000;  /* 0x1014d55f4 */
    uint64_t v8_5600 = (0x57d602f1 / 0x62c2f244) >> (*(uint32_t *)(v8_52e8)) | 0xf7e80000 madd (0x57d602f1 / 0x62c2f244) >> (*(uint32_t *)(v8_52e8)) & (*(uint32_t *)(v8_52e8));  /* 0x1014d5600 */
    *(uint64_t *)(frame + 0x14e4) = ((v8_5600 & 0xf2ac0000) < 0x89800000 ? 1 : 0);  /* 0x1014d5620 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_52e8))) + 0x12c0)) + ((v8_5600 & 0xf2ac0000) < 0x89800000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d5634 */
    /* 0x1014d5638: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1 + 0x10) = *(uint32_t *)(v8_52e8);  /* 0x1014d5640 */
    *(uint64_t *)(0x1 + 0x18) = *(uint32_t *)(v8_52e8);  /* 0x1014d5640 */
    *(uint64_t *)(0x1) = *(uint32_t *)(v8_52e8);  /* 0x1014d5644 */
    uint64_t t_5648 = sub_10157f584(0x1, 0x7cb10000 & ~ 0xa5910000, sp + (*(uint32_t *)(v8_52e8)), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d5648 */
    /* 0x1014d5668: umull x8, w8, w9 */
    uint64_t v8_5688 = (0xb3890000 & ~ (0x8a5ca72f >> (*(uint32_t *)(v8_52e8)))) | (0x8a5ca72f >> (*(uint32_t *)(v8_52e8))) & ~ 0xb3890000 ^ (0xb3890000 & ~ 0xcd3d0000) | (0xcd3d0000 & ~ 0xb3890000);  /* 0x1014d5688 */
    /* 0x1014d56a8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(v8_52e8);  /* 0x1014d56b0 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(v8_52e8);  /* 0x1014d56b0 */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)(v8_52e8);  /* 0x1014d56b4 */
    uint64_t t_56b8 = sub_10157f584(0x1, 0x7cb10000 & ~ 0xa5910000, sp + (*(uint32_t *)(v8_52e8)), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d56b8 */
    *(uint64_t *)(frame + 0x14d4) = ((v8_5688 + 0xfa010000) - 0xf3960000 - 0xfa010000 < 0x71690000 ? 1 : 0);  /* 0x1014d56c0 */
    uint64_t v8_56cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_52e8))) + 0x12b0)) + ((v8_5688 + 0xfa010000) - 0xf3960000 - 0xfa010000 < 0x71690000 ? 1 : 0));  /* 0x1014d56cc */
    goto *(v8_56cc);  /* unresolved indirect jump */  /* 0x1014d56d4 */
L_1014d56d8:;
    goto L_1014d7f0c;  /* 0x1014d56dc */
L_1014d56e0:;
    *(uint64_t *)(frame + 0x17f4) = ((*(uint32_t *)(v8_52e8)) == (*(uint32_t *)(v8_52e8)) ? 1 : 0);  /* 0x1014d56e8 */
    uint64_t v8_56f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_52e8))) + 0x15d0)) + ((*(uint32_t *)(v8_52e8)) == (*(uint32_t *)(v8_52e8)) ? 1 : 0));  /* 0x1014d56f4 */
    goto *(v8_56f4);  /* unresolved indirect jump */  /* 0x1014d56fc */
    *(uint64_t *)(0xf3960000 + 0x20) = *(uint32_t *)(0xfa010000 + 0x20);  /* 0x1014d5704 */
    *(uint64_t *)(0xf3960000 + 0x28) = *(uint32_t *)(0xfa010000 + 0x20);  /* 0x1014d5704 */
    *(uint8_t *)(0xf3960000 + 0x40) = *(uint8_t *)(0xfa010000 + 0x40);  /* 0x1014d570c */
    *(uint64_t *)(0xf3960000) = *(uint32_t *)(0xfa010000);  /* 0x1014d5714 */
    *(uint64_t *)(0xf3960000 + 0x8) = *(uint32_t *)(0xfa010000);  /* 0x1014d5714 */
    *(uint64_t *)(frame + 0x17d4) = ((0xf88a4b07fe70000 & ~ 0xf88a4b01dc70000) == 0xc4f30000 ? 1 : 0);  /* 0x1014d5778 */
    uint64_t v14_57c0 = ((0x8aae0000 & ~ (0x4fc0842 / 0x4d076132)) + 0xf9140000 + (0x4fc0842 / 0x4d076132) & ~ 0x8aae0000 ^ 0x9f670000 > 0x58f0000 ? 1 : 0);  /* 0x1014d57c0 */
    *(uint64_t *)(frame + 0x17c4) = v14_57c0;  /* 0x1014d57c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x15a0)) + v14_57c0));  /* unresolved indirect jump */  /* 0x1014d57d8 */
    *(uint64_t *)(frame + 0x17b4) = (((v8_5688 + 0xfa010000) - 0xf3960000 - 0xfa010000 < 0x71690000 ? 1 : 0) != (*(uint32_t *)(0xfa010000)) ? 1 : 0);  /* 0x1014d57e4 */
    uint64_t v8_57f0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1590)) + (((v8_5688 + 0xfa010000) - 0xf3960000 - 0xfa010000 < 0x71690000 ? 1 : 0) != (*(uint32_t *)(0xfa010000)) ? 1 : 0));  /* 0x1014d57f0 */
    goto *(v8_57f0);  /* unresolved indirect jump */  /* 0x1014d57f8 */
    /* 0x1014d5858: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x17a4) = ((0x38ba001000000000 >> (*(uint32_t *)(0xfa010000))) != 0x154e0000 ? 1 : 0);  /* 0x1014d5870 */
    uint64_t v8_587c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1580)) + ((0x38ba001000000000 >> (*(uint32_t *)(0xfa010000))) != 0x154e0000 ? 1 : 0));  /* 0x1014d587c */
    goto *(v8_587c);  /* unresolved indirect jump */  /* 0x1014d5884 */
    _CFRelease(((v8_5688 + 0xfa010000) - 0xf3960000 - 0xfa010000 < 0x71690000 ? 1 : 0), 0x7cb10000 & ~ 0xa5910000, sp + (*(uint32_t *)(v8_52e8)));  /* 0x1014d588c */
    _CFRelease(((v8_5688 + 0xfa010000) - 0xf3960000 - 0xfa010000 < 0x71690000 ? 1 : 0), 0x7cb10000 & ~ 0xa5910000, sp + (*(uint32_t *)(v8_52e8)));  /* 0x1014d58d8 */
    *(uint64_t *)(frame + 0x1794) = ((0xff7be5b3 & ~ 0xc26361b1) + 0xd050000 | 0xf7b20000 > 0x3bda0000 ? 1 : 0);  /* 0x1014d58dc */
    uint64_t v8_58e8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1570)) + ((0xff7be5b3 & ~ 0xc26361b1) + 0xd050000 | 0xf7b20000 > 0x3bda0000 ? 1 : 0));  /* 0x1014d58e8 */
    goto *(v8_58e8);  /* unresolved indirect jump */  /* 0x1014d58f0 */
    /* 0x1014d593c: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x1774) = ((0x1a400000 >> (*(uint32_t *)(0xfa010000))) ^ 0xbd430000 > 0x1a6b0000 ? 1 : 0);  /* 0x1014d5960 */
    uint64_t v15_59c8 = (0x3ba80000 & ~ 0x6ad5d5c104800000) | (0x6ad5d5c104800000 & ~ 0x3ba80000) ^ (0x3ba80000 & ~ 0xf7680000) | (0xf7680000 & ~ 0x3ba80000);  /* 0x1014d59c8 */
    *(uint64_t *)(frame + 0x1764) = ((v15_59c8 - 0x5bea0000) > 0xe33e0000 ? 1 : 0);  /* 0x1014d59d8 */
    uint64_t v15_59e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1540)) + ((v15_59c8 - 0x5bea0000) > 0xe33e0000 ? 1 : 0));  /* 0x1014d59e4 */
    goto *(v15_59e4);  /* unresolved indirect jump */  /* 0x1014d59ec */
    *(uint64_t *)(frame + 0x1754) = (0xb3890000 != (*(uint32_t *)(0xfa010000)) ? 1 : 0);  /* 0x1014d59f8 */
    uint64_t v8_5a04 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1530)) + (0xb3890000 != (*(uint32_t *)(0xfa010000)) ? 1 : 0));  /* 0x1014d5a04 */
    goto *(v8_5a04);  /* unresolved indirect jump */  /* 0x1014d5a0c */
    *(uint64_t *)(frame + 0x1744) = 0x1;  /* 0x1014d5a70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1520)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d5a84 */
    _CFRelease(0xb3890000, 0x7cb10000 & ~ 0xa5910000, sp + (*(uint32_t *)(v8_52e8)));  /* 0x1014d5a8c */
    /* 0x1014d5ab0: umull x9, w8, w9 */
    uint64_t v8_5abc = (0x1de10000 >> (*(uint32_t *)(0xfa010000))) + (0x6650d8cf / 0x853335ad + 0xac5c0000) - (0x1de10000 >> (*(uint32_t *)(0xfa010000)));  /* 0x1014d5abc */
    _CFRelease(0xb3890000, 0x7cb10000 & ~ 0xa5910000, sp + (*(uint32_t *)(v8_52e8)));  /* 0x1014d5ae8 */
    *(uint64_t *)(frame + 0x1734) = ((0xc1f50000 ^ v8_5abc) + v8_5abc - (v8_5abc >> (*(uint32_t *)(0xfa010000))) & ~ 0xc1f50000 != 0xdb060000 ? 1 : 0);  /* 0x1014d5aec */
    uint64_t v8_5af8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1510)) + ((0xc1f50000 ^ v8_5abc) + v8_5abc - (v8_5abc >> (*(uint32_t *)(0xfa010000))) & ~ 0xc1f50000 != 0xdb060000 ? 1 : 0));  /* 0x1014d5af8 */
    goto *(v8_5af8);  /* unresolved indirect jump */  /* 0x1014d5b00 */
    uint64_t v10_5b40 = (0x61fcd3c & ~ 0x7978813) - (0x7978813 & ~ 0x61fcd3c) | ~ 0xfe290000 & (0xfe290000 | ~ (0x61fcd3c & ~ 0x7978813) - (0x7978813 & ~ 0x61fcd3c));  /* 0x1014d5b40 */
    /* 0x1014d5b50: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1714) = ((v10_5b40 >> (*(uint32_t *)(0xfa010000))) + 0x3b7d0000 > 0x33f30000 ? 1 : 0);  /* 0x1014d5b74 */
    *(uint64_t *)(frame + 0x1704) = ((0xdb620000 & ~ 0x911693b197700000) | (0x911693b197700000 & ~ 0xdb620000) ^ 0xb5570000 > 0x9cd50000 ? 1 : 0);  /* 0x1014d5bd0 */
    uint64_t v14_5bdc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x14e0)) + ((0xdb620000 & ~ 0x911693b197700000) | (0x911693b197700000 & ~ 0xdb620000) ^ 0xb5570000 > 0x9cd50000 ? 1 : 0));  /* 0x1014d5bdc */
    goto *(v14_5bdc);  /* unresolved indirect jump */  /* 0x1014d5be4 */
    *(uint64_t *)(frame + 0x16e4) = 0x1;  /* 0x1014d5c30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x14c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d5c44 */
    uint64_t t_5c54 = (uint64_t)_CFDataCreate(sp + (*(uint32_t *)(v8_52e8)), 0x7d10000, *(uint32_t *)(0xfa010000));  /* 0x1014d5c54 */
    _CFDataCreate(sp + (*(uint32_t *)(v8_52e8)), *(uint32_t *)(v8_2f04), *(uint32_t *)(0xfa010000));  /* 0x1014d5c64 */
    *(uint64_t *)(*(uint64_t *)(0x1910000 + 0x11c0)) = 0;  /* 0x1014d5c6c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x10)) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014d5c80 */
    /* 0x1014d5cb4: umull x9, w8, w9 */
    uint64_t v8_5cc0 = (0x1aba0000 >> (*(uint32_t *)(0xfa010000))) + (0xf697d1ae & ~ 0x948c730e) - (0x948c730e & ~ 0xf697d1ae) | 0x18f10000 - (0x1aba0000 >> (*(uint32_t *)(0xfa010000)));  /* 0x1014d5cc0 */
    uint64_t t_5cec = (uint64_t)_CFDataCreate(sp + (*(uint32_t *)(v8_52e8)), 0x7d10000, *(uint32_t *)(0xfa010000));  /* 0x1014d5cec */
    _CFDataCreate(sp + (*(uint32_t *)(v8_52e8)), *(uint32_t *)(v8_2f04), *(uint32_t *)(0xfa010000));  /* 0x1014d5d00 */
    *(uint64_t *)(*(uint64_t *)(0x1910000 + 0x11c0)) = 0;  /* 0x1014d5d08 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x10)) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014d5d1c */
    /* 0x1014d5d28: ccmp x23, #0, #4, ne */
    /* 0x1014d5d2c: ccmp x0, #0, #4, ne */
    *(uint64_t *)(frame + 0x16d4) = ((v8_5cc0 + 0xeb840000) > 0x55230000 ? 1 : 0);  /* 0x1014d5d34 */
    uint64_t v9_5d40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x14b0)) + ((v8_5cc0 + 0xeb840000) > 0x55230000 ? 1 : 0));  /* 0x1014d5d40 */
    goto *(v9_5d40);  /* unresolved indirect jump */  /* 0x1014d5d48 */
    *(uint64_t *)(frame + 0x2f94) = ((0xffffffff3fed540c & ~ 0xffffffff8e26540c) > 0xba3c0000 ? 1 : 0);  /* 0x1014d5da8 */
    uint64_t v8_5db0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_52e8))) + 0x2d70)) + ((0xffffffff3fed540c & ~ 0xffffffff8e26540c) > 0xba3c0000 ? 1 : 0));  /* 0x1014d5db0 */
    goto *(v8_5db0);  /* unresolved indirect jump */  /* 0x1014d5dc0 */
L_1014d5dc4:;
    /* 0x1014d5e00: umull x8, w8, w9 */
    uint64_t v22_5e14 = ((0x1299a7673 & ~ 0xbc1d0000) - (0xbc1d0000 & ~ 0x1299a7673) ^ 0xe740000 >> (*(uint32_t *)(0xfa010000)) == 0x5afa0000 ? 1 : 0);  /* 0x1014d5e14 */
    /* indirect call through *(uint64_t *)(0x850b0000) */  /* 0x1014d5e1c */
    _getpid();  /* 0x1014d5e20 */
    *(uint64_t *)(frame + 0x2f84) = v22_5e14;  /* 0x1014d5e24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d60)) + v22_5e14));  /* unresolved indirect jump */  /* 0x1014d5e34 */
    *(uint64_t *)(frame + 0x2f74) = (0 > (*(uint32_t *)(0xfa010000)) ? 1 : 0);  /* 0x1014d5e44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d50)) + (0 > (*(uint32_t *)(0xfa010000)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d5e58 */
    *(uint64_t *)(frame + 0x2f64) = 0x1;  /* 0x1014d5eb8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d40)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d5ec8 */
    /* indirect call through *(uint64_t *)(0x850b0000) */  /* 0x1014d5ed0 */
    _getpid();  /* 0x1014d5ed4 */
    goto L_1014d5dc4;  /* 0x1014d5ed8 */
L_1014d5edc:;
    _kill(0, *(uint32_t *)(0xfa010000), *(uint32_t *)(0xfa010000));  /* 0x1014d5f2c */
    *(uint64_t *)(frame + 0x2f54) = 0x1;  /* 0x1014d5f30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d30)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d5f44 */
    _kill(0, *(uint32_t *)(0xfa010000), *(uint32_t *)(0xfa010000));  /* 0x1014d5f50 */
    goto L_1014d5edc;  /* 0x1014d5f54 */
L_1014d5f58:;
    uint64_t v8_5f94 = (0x25840000 & ~ (0x4d3773fc / 0x3002bd7f) + 0xf7950000 & 0xc9150000) | (0x4d3773fc / 0x3002bd7f) + 0xf7950000 & 0xc9150000 & ~ 0x25840000;  /* 0x1014d5f94 */
    *(uint64_t *)(frame + 0x2f34) = (v8_5f94 < 0x742c0000 ? 1 : 0);  /* 0x1014d5fa8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d10)) + (v8_5f94 < 0x742c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d5fc4 */
    *(uint64_t *)(sp + (*(uint32_t *)(0xfa010000))) = *(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000);  /* 0x1014d6010 */
    *(uint64_t *)(frame + 0x2f24) = 0x1;  /* 0x1014d6014 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d00)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d6024 */
    *(uint64_t *)(sp + (*(uint32_t *)(0xfa010000))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d6034 */
    *(uint64_t *)(sp + (*(uint32_t *)(0xfa010000))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d6074 */
    *(uint64_t *)(frame + 0x2f24) = 0x1;  /* 0x1014d6078 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d00)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d6088 */
    uint64_t v8_60e0 = ((0x62000000 | ~ (0x62026098 | ~ 0xfa010000)) | t_5cec madd (0x62000000 | ~ (0x62026098 | ~ 0xfa010000)) & t_5cec < 0xe590000 ? 1 : 0);  /* 0x1014d60e0 */
    *(uint64_t *)(frame + 0x2f04) = v8_60e0;  /* 0x1014d60e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2ce0)) + v8_60e0));  /* unresolved indirect jump */  /* 0x1014d60f4 */
    _nanosleep(sp + (*(uint32_t *)(0xfa010000)), sp + (*(uint32_t *)(0xfa010000)), *(uint32_t *)(0xfa010000));  /* 0x1014d6100 */
    uint64_t v8_6120 = (0x5e448ded & ~ 0xb753160) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000)) - 0x5531bc8d;  /* 0x1014d6120 */
    uint64_t v8_6144 = (v8_6120 | 0xac5c0000) madd (v8_6120 & 0xac5c0000) & ~ ((v8_5cc0 + 0xeb840000) > 0x55230000 ? 1 : 0) ^ (v8_6120 | 0xac5c0000) madd (v8_6120 & 0xac5c0000);  /* 0x1014d6144 */
    _nanosleep(sp + (*(uint32_t *)(0xfa010000)), sp + (*(uint32_t *)(0xfa010000)), *(uint32_t *)(0xfa010000));  /* 0x1014d6160 */
    *(uint64_t *)(frame + 0x2ef4) = (v8_6144 == 0x1cad0000 ? 1 : 0);  /* 0x1014d6164 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2cd0)) + (v8_6144 == 0x1cad0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d6174 */
    *(uint64_t *)(frame + 0x2ee4) = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d6180 */
    uint64_t v8_6188 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2cc0)) + (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d6188 */
    goto *(v8_6188);  /* unresolved indirect jump */  /* 0x1014d6190 */
    uint64_t t_6194 = (uint64_t)___error(0, sp + (*(uint32_t *)(0xfa010000)), *(uint32_t *)(0xfa010000));  /* 0x1014d6194 */
    uint64_t v8_61a0 = ((*(uint32_t *)(t_6194)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d61a0 */
    *(uint64_t *)(frame + 0x2ed4) = v8_61a0;  /* 0x1014d61a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2cb0)) + v8_61a0));  /* unresolved indirect jump */  /* 0x1014d61b4 */
    *(uint64_t *)(frame + 0x2ec4) = 0x1;  /* 0x1014d6214 */
    *(uint64_t *)(frame + 0x2eb4) = ((0xc11d52c2 | ~ 0xc1f50000) & ~ (0xc11d52c2 & ~ 0xc1f50000) != 0xfdb10000 ? 1 : 0);  /* 0x1014d6264 */
    uint64_t v8_626c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2c90)) + ((0xc11d52c2 | ~ 0xc1f50000) & ~ (0xc11d52c2 & ~ 0xc1f50000) != 0xfdb10000 ? 1 : 0));  /* 0x1014d626c */
    goto *(v8_626c);  /* unresolved indirect jump */  /* 0x1014d6274 */
L_1014d6278:;
    uint64_t v8_6298 = ((v8_5cc0 + 0xeb840000) > 0x55230000 ? 1 : 0) & ~ (0xfffffffff980c7d0 | t_5cec) | (0xfffffffff980c7d0 | t_5cec) & ~ ((v8_5cc0 + 0xeb840000) > 0x55230000 ? 1 : 0);  /* 0x1014d6298 */
    *(uint64_t *)(frame + 0x2d94) = ((v8_6298 - (sp + (*(uint32_t *)(0xfa010000)))) < 0x16770000 ? 1 : 0);  /* 0x1014d62b8 */
    uint64_t v9_62c4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0x2b70)) + ((v8_6298 - (sp + (*(uint32_t *)(0xfa010000)))) < 0x16770000 ? 1 : 0));  /* 0x1014d62c4 */
    goto *(v9_62c4);  /* unresolved indirect jump */  /* 0x1014d62cc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0xe8)) */  /* 0x1014d62d0 */
    _getpid();  /* 0x1014d62d4 */
    *(uint64_t *)(frame + 0x2d84) = 0x0;  /* 0x1014d632c */
    uint64_t v8_6338 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0x2b60)) + 0x0);  /* 0x1014d6338 */
    goto *(v8_6338);  /* unresolved indirect jump */  /* 0x1014d6340 */
    *(uint64_t *)(frame + 0x2d74) = 0x1;  /* 0x1014d6378 */
    uint64_t v8_6384 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0x2b50)) + 0x1);  /* 0x1014d6384 */
    goto *(v8_6384);  /* unresolved indirect jump */  /* 0x1014d638c */
    *(uint64_t *)(frame + 0x2d64) = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d6398 */
    uint64_t v8_63a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0x2b40)) + (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d63a4 */
    goto *(v8_63a4);  /* unresolved indirect jump */  /* 0x1014d63ac */
    /* 0x1014d63e8: umull x9, w8, w9 */
    uint64_t v8_63f0 = (0xfdc3884c & ~ 0x41ab884c) + 0x45ac0000 - (0x1af90000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014d63f0 */
    uint64_t v8_6404 = (0x4ef70000 > (0x1af90000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + v8_63f0 ? 1 : 0);  /* 0x1014d6404 */
    *(uint64_t *)(frame + 0x2d54) = v8_6404;  /* 0x1014d6408 */
    /* 0x1014d6434: umull x8, w8, w9 */
    uint64_t v8_6444 = (0xf0b87c1cb80c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0xbc80000;  /* 0x1014d6444 */
    *(uint64_t *)(frame + 0x2d44) = (v8_6444 != 0x4840000 ? 1 : 0);  /* 0x1014d6458 */
    uint64_t v8_6464 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0x2b20)) + (v8_6444 != 0x4840000 ? 1 : 0));  /* 0x1014d6464 */
    goto *(v8_6464);  /* unresolved indirect jump */  /* 0x1014d646c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(0xfa010000));  /* 0x1014d6474 */
    *(uint64_t *)(frame + 0x2d34) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d647c */
    uint64_t v8_6488 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0x2b10)) + 0x8);  /* 0x1014d6488 */
    goto *(v8_6488);  /* unresolved indirect jump */  /* 0x1014d6490 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d64a4 */
    uint64_t v9_64f4 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014d64f4 */
    *(uint64_t *)(*(uint64_t *)(frame + 0xe0)) = *(uint32_t *)(v9_64f4);  /* 0x1014d6500 */
    *(uint64_t *)(frame + 0x2d24) = ((0x2d744da1 / 0x9396ae54) * 0xc1440000 ^ 0xc00000 | 0xed320000 != 0xccf00000 ? 1 : 0);  /* 0x1014d6504 */
    uint64_t v8_6510 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x2b00)) + ((0x2d744da1 / 0x9396ae54) * 0xc1440000 ^ 0xc00000 | 0xed320000 != 0xccf00000 ? 1 : 0));  /* 0x1014d6510 */
    goto *(v8_6510);  /* unresolved indirect jump */  /* 0x1014d6518 */
    uint64_t v8_6554 = (v8_6144 == 0x1cad0000 ? 1 : 0) & ~ 0xff1fffa9 | (0xff1fffa9 & ~ (v8_6144 == 0x1cad0000 ? 1 : 0)) ^ (v8_6144 == 0x1cad0000 ? 1 : 0) & ~ 0xac5c0000 | (0xac5c0000 & ~ (v8_6144 == 0x1cad0000 ? 1 : 0));  /* 0x1014d6554 */
    uint64_t v8_6574 = (v8_6554 | ~ (0xff1fffa9 | ~ 0xac5c0000)) & 0x84410000 + (sp + (*(uint32_t *)(0xfa010000))) - (v8_6554 | ~ (0xff1fffa9 | ~ 0xac5c0000)) & 0x84410000 & (sp + (*(uint32_t *)(0xfa010000)));  /* 0x1014d6574 */
    *(uint64_t *)(frame + 0x2d04) = (v8_6574 < 0xcf7a0000 ? 1 : 0);  /* 0x1014d6588 */
    *(uint64_t *)(frame + 0x2cf4) = ((0x287a5bf0b035e8c0 & ~ 0x850b0000 - 0x50f4b7e0e574d180) != 0x97fa0000 ? 1 : 0);  /* 0x1014d65c4 */
    uint64_t v8_65d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x2ad0)) + ((0x287a5bf0b035e8c0 & ~ 0x850b0000 - 0x50f4b7e0e574d180) != 0x97fa0000 ? 1 : 0));  /* 0x1014d65d0 */
    goto *(v8_65d0);  /* unresolved indirect jump */  /* 0x1014d65d8 */
    _nanosleep(*(uint64_t *)(frame + 0xe0), *(uint64_t *)(frame + 0xe0), *(uint32_t *)(0xfa010000));  /* 0x1014d65e4 */
    *(uint64_t *)(frame + 0x2ce4) = ((0x20cff20 & ~ 0xd7dcff20) + 0x23740000 ^ 0x23a20000 > 0xd00e0000 ? 1 : 0);  /* 0x1014d6634 */
    uint64_t v8_6640 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x2ac0)) + ((0x20cff20 & ~ 0xd7dcff20) + 0x23740000 ^ 0x23a20000 > 0xd00e0000 ? 1 : 0));  /* 0x1014d6640 */
    goto *(v8_6640);  /* unresolved indirect jump */  /* 0x1014d6648 */
    *(uint64_t *)(frame + 0x2cd4) = ((0x13e9d05d & ~ 0x5f0a020b) - (0x5f0a020b & ~ 0x13e9d05d) * 0xf3220000 & 0x30b00000 > 0xb5400000 ? 1 : 0);  /* 0x1014d6690 */
    uint64_t v8_669c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x2ab0)) + ((0x13e9d05d & ~ 0x5f0a020b) - (0x5f0a020b & ~ 0x13e9d05d) * 0xf3220000 & 0x30b00000 > 0xb5400000 ? 1 : 0));  /* 0x1014d669c */
    goto *(v8_669c);  /* unresolved indirect jump */  /* 0x1014d66a4 */
    *(uint64_t *)(frame + 0x2cc4) = (0 == (*(uint32_t *)(v9_64f4)) ? 1 : 0);  /* 0x1014d66b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x2aa0)) + (0 == (*(uint32_t *)(v9_64f4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d66c4 */
    uint64_t t_66c8 = (uint64_t)___error(0, *(uint64_t *)(frame + 0xe0), *(uint32_t *)(0xfa010000));  /* 0x1014d66c8 */
    *(uint64_t *)(frame + 0x2cb4) = ((*(uint32_t *)(t_66c8)) == (*(uint32_t *)(v9_64f4)) ? 1 : 0);  /* 0x1014d66d8 */
    uint64_t v8_66e4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x2a90)) + ((*(uint32_t *)(t_66c8)) == (*(uint32_t *)(v9_64f4)) ? 1 : 0));  /* 0x1014d66e4 */
    goto *(v8_66e4);  /* unresolved indirect jump */  /* 0x1014d66ec */
    *(uint64_t *)(frame + 0x2da4) = ((0x3969649f / 0x1159150b) & 0x7d880000 - 0xe4c0000 + 0x1337b0000 > 0xffa80000 ? 1 : 0);  /* 0x1014d6748 */
    uint64_t v8_6754 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x2b80)) + ((0x3969649f / 0x1159150b) & 0x7d880000 - 0xe4c0000 + 0x1337b0000 > 0xffa80000 ? 1 : 0));  /* 0x1014d6754 */
    goto *(v8_6754);  /* unresolved indirect jump */  /* 0x1014d675c */
    goto L_1014d6278;  /* 0x1014d6768 */
L_1014d676c:;
    *(uint64_t *)(frame + 0x2c64) = *(uint32_t *)(v8_2f04);  /* 0x1014d6774 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x2a40)) + *(uint32_t *)(v8_2f04)));  /* unresolved indirect jump */  /* 0x1014d6788 */
    uint64_t t_678c = sub_1001badf4(t_66c8, *(uint64_t *)(frame + 0xe0), *(uint32_t *)(0xfa010000), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d678c */
    uint64_t t_6798 = sub_101551628(*(uint32_t *)(v9_64f4) + 0x101fd2000, *(uint64_t *)(frame + 0xe0), *(uint32_t *)(0xfa010000), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d6798 */
    uint64_t v8_67c8 = (sp + (*(uint32_t *)(v9_64f4)) + 0xeec43a55) + (0xb895b4d4 | ~ 0xeec43a55) + 0x710f0000 + (t_66c8 | ~ (sp + (*(uint32_t *)(v9_64f4)) + 0xeec43a55) + (0xb895b4d4 | ~ 0xeec43a55) + 0x710f0000);  /* 0x1014d67c8 */
    uint64_t t_67e0 = sub_1001badf4(t_6798, *(uint64_t *)(frame + 0xe0), *(uint32_t *)(0xfa010000), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d67e0 */
    uint64_t t_67ec = sub_101551628(*(uint32_t *)(v9_64f4) + 0x101fd2000, *(uint64_t *)(frame + 0xe0), *(uint32_t *)(0xfa010000), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d67ec */
    *(uint64_t *)(frame + 0x1e54) = ((v8_67c8 + (*(uint32_t *)(v9_64f4))) < 0xd3b90000 ? 1 : 0);  /* 0x1014d67f0 */
    uint64_t v8_67fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x1c30)) + ((v8_67c8 + (*(uint32_t *)(v9_64f4))) < 0xd3b90000 ? 1 : 0));  /* 0x1014d67fc */
    goto *(v8_67fc);  /* unresolved indirect jump */  /* 0x1014d6804 */
    *(uint64_t *)(frame + 0x1e44) = (t_67ec == (*(uint32_t *)(v9_64f4)) ? 1 : 0);  /* 0x1014d6810 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x1c20)) + (t_67ec == (*(uint32_t *)(v9_64f4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d6824 */
    uint64_t t_6838 = (uint64_t)_dispatch_time(*(uint32_t *)(v9_64f4), 0x165a00000, *(uint32_t *)(0xfa010000));  /* 0x1014d6838 */
    uint64_t t_6848 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v9_64f4), *(uint32_t *)(v9_64f4), *(uint32_t *)(0xfa010000));  /* 0x1014d6848 */
    uint64_t t_6850 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6848);  /* 0x1014d6850 */
    uint64_t t_6868 = (uint64_t)_dispatch_after(t_6838, t_6850, *(uint32_t *)(v9_64f4) + 0x101934000);  /* 0x1014d6868 */
    _objc_release(t_6850);  /* 0x1014d6870 */
    uint64_t t_6880 = sub_100af9a94(*(uint32_t *)(v9_64f4) + 0x101fd2000, *(uint32_t *)(v9_64f4), *(uint32_t *)(v9_64f4) + 0x101934000, *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d6880 */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014d6884 */
    goto L_1014d6898;  /* 0x1014d6888 */
L_1014d688c:;
    _objc_begin_catch(t_6880, *(uint32_t *)(v9_64f4), *(uint32_t *)(v9_64f4) + 0x101934000);  /* 0x1014d688c */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(v9_64f4);  /* 0x1014d6894 */
L_1014d6898:;
    uint64_t v8_691c = (0xf412a253 & ~ 0x24464eab) << (*(uint32_t *)(v9_64f4)) - 0xd054ecf8 | 0x8b7d0000 + (0xf412a253 & ~ 0x24464eab) << (*(uint32_t *)(v9_64f4)) - 0xd054ecf8 | 0x8b7d0000 & 0xe8c00000 - 0xe8c00000;  /* 0x1014d691c */
    *(uint64_t *)(frame + 0x1e34) = (v8_691c == 0xecb20000 ? 1 : 0);  /* 0x1014d6930 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x1c10)) + (v8_691c == 0xecb20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d6944 */
    /* 0x1014d6950: svc #0x80 */
    /* 0x1014d6958: svc #0x80 */
    if ((*(uint32_t *)(v9_64f4)) <= (*(uint32_t *)(v9_64f4))) goto L_1014d6974;  /* 0x1014d6960 */
L_1014d6964:;
    /* 0x1014d6970: svc #0x80 */
L_1014d6974:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x110)) = *(uint32_t *)(v9_64f4) + 0x101552000;  /* 0x1014d6984 */
    /* 0x1014d69f0: svc #0x80 */
    /* 0x1014d69f8: svc #0x80 */
    if ((*(uint32_t *)(v9_64f4)) <= (*(uint32_t *)(v9_64f4))) goto L_1014d6a14;  /* 0x1014d6a00 */
L_1014d6a04:;
    /* 0x1014d6a10: svc #0x80 */
L_1014d6a14:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x110)) = *(uint32_t *)(v9_64f4) + 0x101552000;  /* 0x1014d6a24 */
    *(uint64_t *)(frame + 0x1e24) = 0x1;  /* 0x1014d6a28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x1c00)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d6a3c */
L_1014d6a40:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x140)) */  /* 0x1014d6a48 */
    uint64_t t_6a4c = (uint64_t)_getpid();  /* 0x1014d6a4c */
    *(uint64_t *)(frame + 0x1fb4) = (t_6a4c > (*(uint32_t *)(v9_64f4)) ? 1 : 0);  /* 0x1014d6a58 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d90)) + (t_6a4c > (*(uint32_t *)(v9_64f4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d6a68 */
    *(uint64_t *)(frame + 0x1fa4) = ((0xdbf8d1d33ffb3edb & ~ 0xdbf8d1d30cf93edb) ^ 0x84030000 | 0x30180000 == 0x84be0000 ? 1 : 0);  /* 0x1014d6ad8 */
    uint64_t v8_6ae0 = *(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d80)) + ((0xdbf8d1d33ffb3edb & ~ 0xdbf8d1d30cf93edb) ^ 0x84030000 | 0x30180000 == 0x84be0000 ? 1 : 0));  /* 0x1014d6ae0 */
    goto *(v8_6ae0);  /* unresolved indirect jump */  /* 0x1014d6ae8 */
    _kill(t_6a4c, *(uint32_t *)(v9_64f4), *(uint32_t *)(v9_64f4));  /* 0x1014d6af4 */
    /* 0x1014d6b20: umull x8, w8, w9 */
    uint64_t v8_6b38 = (0xcc0bb4e3 / 0x1bc79883) + 0x6add0000 >> (*(uint32_t *)(v9_64f4)) + 0xdcd40000 - (0xcc0bb4e3 / 0x1bc79883) + 0x6add0000 >> (*(uint32_t *)(v9_64f4)) & 0xdcd40000;  /* 0x1014d6b38 */
    _kill(t_6a4c, *(uint32_t *)(v9_64f4), *(uint32_t *)(v9_64f4));  /* 0x1014d6b54 */
    *(uint64_t *)(frame + 0x1f94) = (v8_6b38 < 0x4b0e0000 ? 1 : 0);  /* 0x1014d6b58 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d70)) + (v8_6b38 < 0x4b0e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d6b68 */
    *(uint64_t *)(frame + 0x1f74) = 0x0;  /* 0x1014d6ba8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d50)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d6bbc */
    *(uint64_t *)((v8_6b38 < 0x4b0e0000 ? 1 : 0)) = *(uint32_t *)(v9_64f4);  /* 0x1014d6bc4 */
    *(uint64_t *)((v8_6b38 < 0x4b0e0000 ? 1 : 0)) = *(uint32_t *)(v9_64f4);  /* 0x1014d6c14 */
    *(uint64_t *)(frame + 0x1f64) = 0x1;  /* 0x1014d6c18 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d40)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d6c28 */
    *(uint64_t *)(frame + 0x1f44) = ((0x3c096346f2463c56 & ~ 0x3c096346d1a03c56) & 0xfd720000 + 0x638b0000 > 0xa0c30000 ? 1 : 0);  /* 0x1014d6c78 */
    uint64_t v8_6c80 = *(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d20)) + ((0x3c096346f2463c56 & ~ 0x3c096346d1a03c56) & 0xfd720000 + 0x638b0000 > 0xa0c30000 ? 1 : 0));  /* 0x1014d6c80 */
    goto *(v8_6c80);  /* unresolved indirect jump */  /* 0x1014d6c88 */
    _nanosleep((v8_6b38 < 0x4b0e0000 ? 1 : 0), (v8_6b38 < 0x4b0e0000 ? 1 : 0), *(uint32_t *)(v9_64f4));  /* 0x1014d6c94 */
    uint64_t v9_6ca8 = (*(uint32_t *)(0x1 + 0x7e8)) - (*(uint32_t *)(0x1 + 0x7e8)) & ~ (*(uint32_t *)(0xa33a0000 + 0x7e4)) ^ (*(uint32_t *)(0x1 + 0x7e8));  /* 0x1014d6ca8 */
    /* 0x1014d6cc0: eon w9, w23, w9 */
    uint64_t v8_6cc4 = (*(uint32_t *)(0xa33a0000 + 0x7e4)) + v9_6ca8 | ~ 0xce600000 | ~ 0xffa0000 & ~ (*(uint32_t *)(0xa33a0000 + 0x7e4)) + v9_6ca8 | ~ 0xce600000 | ~ 0xffa0000;  /* 0x1014d6cc4 */
    _nanosleep((v8_6b38 < 0x4b0e0000 ? 1 : 0), (v8_6b38 < 0x4b0e0000 ? 1 : 0), *(uint32_t *)(v9_64f4));  /* 0x1014d6cd8 */
    *(uint64_t *)(frame + 0x1f34) = (v8_6cc4 > 0xe6b0000 ? 1 : 0);  /* 0x1014d6cdc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d10)) + (v8_6cc4 > 0xe6b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d6cec */
    *(uint64_t *)(frame + 0x1f24) = (0 == (*(uint32_t *)(v9_64f4)) ? 1 : 0);  /* 0x1014d6cf8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d00)) + (0 == (*(uint32_t *)(v9_64f4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d6d08 */
    uint64_t t_6d0c = (uint64_t)___error(0, (v8_6b38 < 0x4b0e0000 ? 1 : 0), *(uint32_t *)(v9_64f4));  /* 0x1014d6d0c */
    *(uint64_t *)(frame + 0x1f14) = ((*(uint32_t *)(t_6d0c)) == (*(uint32_t *)(v9_64f4)) ? 1 : 0);  /* 0x1014d6d1c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1cf0)) + ((*(uint32_t *)(t_6d0c)) == (*(uint32_t *)(v9_64f4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d6d2c */
    uint64_t v10_6d80 = (0x59b0000 & (0xbdc5f84e / 0x477745dd) | ~ 0xbbcf0000) | (0xbdc5f84e / 0x477745dd) | ~ 0xbbcf0000 & ~ 0x59b0000 ^ (0x59b0000 & ~ 0xa7550000) | (0xa7550000 & ~ 0x59b0000);  /* 0x1014d6d80 */
    /* 0x1014d6d84: eon w8, w8, w9 */
    uint64_t v8_6db4 = (0x59b0000 & (0xbdc5f84e / 0x477745dd) | ~ 0xbbcf0000) | (0xbdc5f84e / 0x477745dd) | ~ 0xbbcf0000 & ~ 0x59b0000 | ~ 0x8eda0000;  /* 0x1014d6db4 */
    uint64_t v8_6db8 = (0xedc00000 & ~ v10_6d80) | (v10_6d80 & ~ 0xedc00000) ^ (0xedc00000 & ~ 0x8eda0000) | (0x8eda0000 & ~ 0xedc00000) | ~ v8_6db4;  /* 0x1014d6db8 */
    *(uint64_t *)(frame + 0x1f04) = (v8_6db8 != 0xee5c0000 ? 1 : 0);  /* 0x1014d6dcc */
    uint64_t v8_6e20 = (0x3c6c66963a9d0000 & ~ 0x5b230000 - 0x78d8cd2c9c5b0000) & 0x7580000 + (0x3c6c66963a9d0000 & ~ 0x5b230000 - 0x78d8cd2c9c5b0000) | 0x7580000;  /* 0x1014d6e20 */
    *(uint64_t *)(frame + 0x1ef4) = (v8_6e20 < 0x2faf0000 ? 1 : 0);  /* 0x1014d6e2c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1cd0)) + (v8_6e20 < 0x2faf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d6e3c */
    *(uint64_t *)(frame + 0x1604) = (0xe6b0000 == (*(uint32_t *)(v9_64f4)) ? 1 : 0);  /* 0x1014d6e4c */
    uint64_t v8_6e58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x13e0)) + (0xe6b0000 == (*(uint32_t *)(v9_64f4)) ? 1 : 0));  /* 0x1014d6e58 */
    goto *(v8_6e58);  /* unresolved indirect jump */  /* 0x1014d6e60 */
    *(uint64_t *)(frame + 0x2344) = (v8_6e58 == (*(uint32_t *)(v9_64f4)) ? 1 : 0);  /* 0x1014d6e74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x2120)) + (v8_6e58 == (*(uint32_t *)(v9_64f4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d6e88 */
    uint64_t v8_6ef0 = (0x62140000 & ~ 0x108347e72) | (0x108347e72 & ~ 0x62140000) ^ 0xce620000 & ~ 0xefd00000 * (0x62140000 & ~ 0x108347e72) | (0x108347e72 & ~ 0x62140000) ^ 0x21900000 & 0xefd00000;  /* 0x1014d6ef0 */
    uint64_t v8_6efc = (0x62140000 & ~ 0x108347e72) | (0x108347e72 & ~ 0x62140000) ^ 0xce620000 | 0xefd00000 madd (0x62140000 & ~ 0x108347e72) | (0x108347e72 & ~ 0x62140000) ^ 0xce620000 & 0xefd00000;  /* 0x1014d6efc */
    *(uint64_t *)(frame + 0x2334) = (v8_6efc == 0xdc6c0000 ? 1 : 0);  /* 0x1014d6f10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x2110)) + (v8_6efc == 0xdc6c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d6f24 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x58)) */  /* 0x1014d6f34 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x58)) */  /* 0x1014d6f88 */
    /* 0x1014d6f94: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x2324) = ((0x764dd6e5 & ~ 0xc1927ac7) | (0xc1927ac7 & ~ 0x764dd6e5) & ~ 0xac320000 & 0x3800000 == 0xa66f0000 ? 1 : 0);  /* 0x1014d6f9c */
    uint64_t v9_6fa8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x2100)) + ((0x764dd6e5 & ~ 0xc1927ac7) | (0xc1927ac7 & ~ 0x764dd6e5) & ~ 0xac320000 & 0x3800000 == 0xa66f0000 ? 1 : 0));  /* 0x1014d6fa8 */
    goto *(v9_6fa8);  /* unresolved indirect jump */  /* 0x1014d6fb0 */
    *(uint64_t *)(frame + 0x2314) = (v8_6e58 != (*(uint32_t *)(v9_64f4)) ? 1 : 0);  /* 0x1014d6fb4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x20f0)) + (v8_6e58 != (*(uint32_t *)(v9_64f4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d6fc8 */
    *(uint64_t *)(frame + 0x2304) = *(uint32_t *)(v9_64f4);  /* 0x1014d6fe0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x20e0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014d6ff4 */
    uint64_t v8_7028 = (0x94be0000 & ~ (0xd9f2864d / 0x2fcd98ee)) | (0xd9f2864d / 0x2fcd98ee) & ~ 0x94be0000 ^ (0x94be0000 & ~ 0xe2630000) | (0xe2630000 & ~ 0x94be0000);  /* 0x1014d7028 */
    *(uint64_t *)(frame + 0x22f4) = ((v8_7028 | ~ (0xd9f2864d / 0x2fcd98ee) | ~ 0xe2630000) ^ 0x13770000 + 0x82630000 < 0x9c470000 ? 1 : 0);  /* 0x1014d7064 */
    uint64_t v11_7070 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x20d0)) + ((v8_7028 | ~ (0xd9f2864d / 0x2fcd98ee) | ~ 0xe2630000) ^ 0x13770000 + 0x82630000 < 0x9c470000 ? 1 : 0));  /* 0x1014d7070 */
    goto *(v11_7070);  /* unresolved indirect jump */  /* 0x1014d7078 */
    *(uint64_t *)(frame + 0x22e4) = ((*(uint64_t *)(0xe27f0000)) == (*(uint32_t *)(v9_64f4)) ? 1 : 0);  /* 0x1014d70b0 */
    uint64_t v0_70bc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x20c0)) + ((*(uint64_t *)(0xe27f0000)) == (*(uint32_t *)(v9_64f4)) ? 1 : 0));  /* 0x1014d70bc */
    goto *(v0_70bc);  /* unresolved indirect jump */  /* 0x1014d70c8 */
    uint64_t t_70d4 = sub_101551628(*(uint32_t *)(v9_64f4) + 0x101fd2000, 0x52cf0000, *(uint32_t *)(v9_64f4), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d70d4 */
    *(uint64_t *)(frame + 0x2234) = (t_70d4 == (*(uint32_t *)(v9_64f4)) ? 1 : 0);  /* 0x1014d70e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v9_64f4))) + 0x2010)) + (t_70d4 == (*(uint32_t *)(v9_64f4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d70f4 */
    /* 0x1014d7118: svc #0x80 */
    /* 0x1014d7120: svc #0x80 */
    if ((*(uint32_t *)(v9_64f4)) <= (*(uint32_t *)(v9_64f4))) goto L_1014d713c;  /* 0x1014d7128 */
L_1014d712c:;
    /* 0x1014d7138: svc #0x80 */
L_1014d713c:;
    *(uint64_t *)(*(uint64_t *)(frame + 0x140)) = *(uint32_t *)(v9_64f4) + 0x101552000;  /* 0x1014d714c */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000);  /* 0x1014d715c */
    goto L_1014d6a40;  /* 0x1014d7174 */
L_1014d7178:;
    /* 0x1014d71b0: umull x8, w8, w9 */
    uint64_t v10_71cc = (0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) | ~ 0x5a320000 * (0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) & ~ 0x5a320000;  /* 0x1014d71cc */
    uint64_t v11_71d0 = (0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d71d0 */
    uint64_t v10_71ec = (0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) | 0x5a320000 madd v11_71d0 & ~ 0x5d820000 * (0x5d820000 & ~ (0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) | 0x5a320000 madd v11_71d0);  /* 0x1014d71ec */
    uint64_t v8_71f8 = (0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) | 0x5a320000 madd v11_71d0 | 0x5d820000 madd (0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) | 0x5a320000 madd v11_71d0 & 0x5d820000;  /* 0x1014d71f8 */
    *(uint64_t *)(frame + 0x15f4) = (v8_71f8 < 0x48f90000 ? 1 : 0);  /* 0x1014d720c */
    uint64_t v8_7218 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x13d0)) + (v8_71f8 < 0x48f90000 ? 1 : 0));  /* 0x1014d7218 */
    goto *(v8_7218);  /* unresolved indirect jump */  /* 0x1014d7220 */
    _CFRelease(0xdd7d0000, *(uint32_t *)(v9_64f4), *(uint32_t *)(v9_64f4));  /* 0x1014d7228 */
    /* 0x1014d7260: umull x8, w8, w9 */
    _CFRelease(0xdd7d0000, *(uint32_t *)(v9_64f4), *(uint32_t *)(v9_64f4));  /* 0x1014d727c */
    *(uint64_t *)(frame + 0x15e4) = ((0x1860fd86b >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) != 0xa96d0000 ? 1 : 0);  /* 0x1014d7284 */
    uint64_t v8_7290 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x13c0)) + ((0x1860fd86b >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) != 0xa96d0000 ? 1 : 0));  /* 0x1014d7290 */
    goto *(v8_7290);  /* unresolved indirect jump */  /* 0x1014d7298 */
    *(uint64_t *)(frame + 0x3614) = (0xde250000 == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d72a8 */
    uint64_t v1_72b0 = *(uint64_t *)((*(uint64_t *)(0xdd7d0000 + 0x33f0)) + (0xde250000 == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d72b0 */
    goto *(v1_72b0);  /* unresolved indirect jump */  /* 0x1014d72b8 */
    uint64_t v17_7300 = (0xc0dc0000 & ~ (0x88aa4eab | ~ 0x1aaaaaf4) & ~ 0x1220000 - (0x88aa4eab | ~ 0x1aaaaaf4) & 0x1220000) | (0x88aa4eab | ~ 0x1aaaaaf4) & ~ 0x1220000 - (0x88aa4eab | ~ 0x1aaaaaf4) & 0x1220000 & ~ 0xc0dc0000;  /* 0x1014d7300 */
    uint64_t v17_731c = (v17_7300 ^ 0x980000) | ~ (0x88aa4eab | ~ 0x1aaaaaf4) & ~ 0x1220000 - (0x88aa4eab | ~ 0x1aaaaaf4) & 0x1220000 | ~ 0x42610000;  /* 0x1014d731c */
    *(uint64_t *)(frame + 0x3604) = ((v17_731c | 0xf3670000) == 0x3a910000 ? 1 : 0);  /* 0x1014d733c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xdd7d0000 + 0x33e0)) + ((v17_731c | 0xf3670000) == 0x3a910000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d734c */
    *(uint64_t *)(frame + 0x1554) = ((0x21dc0000 & ~ 0x29269cbf) | (0x29269cbf & ~ 0x21dc0000) < 0xa4ac0000 ? 1 : 0);  /* 0x1014d73c0 */
    uint64_t v8_73cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1330)) + ((0x21dc0000 & ~ 0x29269cbf) | (0x29269cbf & ~ 0x21dc0000) < 0xa4ac0000 ? 1 : 0));  /* 0x1014d73cc */
    goto *(v8_73cc);  /* unresolved indirect jump */  /* 0x1014d73d4 */
    _CFRelease(0xdcb60000, *(uint64_t *)((*(uint64_t *)(0xdd7d0000 + 0x33e0)) + ((v17_731c | 0xf3670000) == 0x3a910000 ? 1 : 0)), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d73dc */
    _CFRelease(0xdcb60000, *(uint64_t *)((*(uint64_t *)(0xdd7d0000 + 0x33e0)) + ((v17_731c | 0xf3670000) == 0x3a910000 ? 1 : 0)), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d7440 */
    *(uint64_t *)(frame + 0x1544) = 0x1;  /* 0x1014d7444 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1320)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d745c */
    /* 0x1014d74a0: svc #0x80 */
    /* 0x1014d74a8: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) goto L_1014d74c4;  /* 0x1014d74b0 */
L_1014d74b4:;
    /* 0x1014d74c0: svc #0x80 */
L_1014d74c4:;
    *(uint64_t *)(0xdcb60000) = *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101552000;  /* 0x1014d74d4 */
    *(uint64_t *)(frame + 0x27d4) = ((0x8538ea0cb4a695a & ~ 0x60a80000) & 0x5a950000 < 0x12dc0000 ? 1 : 0);  /* 0x1014d7518 */
    uint64_t v8_7524 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x25b0)) + ((0x8538ea0cb4a695a & ~ 0x60a80000) & 0x5a950000 < 0x12dc0000 ? 1 : 0));  /* 0x1014d7524 */
    goto *(v8_7524);  /* unresolved indirect jump */  /* 0x1014d752c */
    uint64_t v8_75ac = (0x9e030000 | ~ 0x33484f8507f30000 + 0x33484f8507f30000) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0xc4480000;  /* 0x1014d75ac */
    *(uint64_t *)(frame + 0x2fc4) = (v8_75ac > 0x598a0000 ? 1 : 0);  /* 0x1014d75c0 */
    uint64_t v8_75cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x2da0)) + (v8_75ac > 0x598a0000 ? 1 : 0));  /* 0x1014d75cc */
    goto *(v8_75cc);  /* unresolved indirect jump */  /* 0x1014d75d4 */
    /* 0x1014d75e0: svc #0x80 */
    /* 0x1014d75e8: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) goto L_1014d7604;  /* 0x1014d75f0 */
L_1014d75f4:;
    /* 0x1014d7600: svc #0x80 */
L_1014d7604:;
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101552000;  /* 0x1014d7614 */
    uint64_t v8_763c = (0xbd2d3090 / 0xd7d0a3a6) + (0xbb4a0000 | ~ (0xbd2d3090 / 0xd7d0a3a6)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d763c */
    uint64_t v30_7660 = ((v8_763c & 0x70ab0000) - 0xbd9f0000 + 0x18d240000 >= (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0xc34f0000) ? 1 : 0);  /* 0x1014d7660 */
    /* 0x1014d766c: svc #0x80 */
    /* 0x1014d7674: svc #0x80 */
    if ((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) goto L_1014d7690;  /* 0x1014d767c */
L_1014d7680:;
    /* 0x1014d768c: svc #0x80 */
L_1014d7690:;
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101552000;  /* 0x1014d76a0 */
    *(uint64_t *)(frame + 0x2fb4) = v30_7660;  /* 0x1014d76a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x2d90)) + v30_7660));  /* unresolved indirect jump */  /* 0x1014d76b4 */
    uint64_t v8_76f4 = ((0xc4860fd0 / 0x44bb7470) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) | 0x2b80000 & 0x3f90000 < 0x66250000 ? 1 : 0);  /* 0x1014d76f4 */
    *(uint64_t *)(frame + 0x29b4) = v8_76f4;  /* 0x1014d76f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x2790)) + v8_76f4));  /* unresolved indirect jump */  /* 0x1014d770c */
    uint64_t t_7710 = sub_1001badf4(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d7710 */
    uint64_t t_771c = sub_101551628(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d771c */
    uint64_t t_7720 = sub_1001badf4(t_771c, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d7720 */
    uint64_t t_772c = sub_101551628(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d772c */
    *(uint64_t *)(frame + 0x29a4) = *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000);  /* 0x1014d7734 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x2780)) + 0x8));  /* unresolved indirect jump */  /* 0x1014d7748 */
    *(uint64_t *)(frame + 0x2994) = (t_772c == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d7754 */
    uint64_t v8_7760 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x2770)) + (t_772c == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d7760 */
    goto *(v8_7760);  /* unresolved indirect jump */  /* 0x1014d7768 */
    uint64_t t_777c = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d777c */
    uint64_t t_778c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d778c */
    uint64_t t_7794 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_778c);  /* 0x1014d7794 */
    uint64_t t_77ac = (uint64_t)_dispatch_after(t_777c, t_7794, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101934000);  /* 0x1014d77ac */
    _objc_release(t_7794);  /* 0x1014d77b4 */
    uint64_t t_77c4 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101934000, *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d77c4 */
    *(uint64_t *)(frame + 0x190) = 0;  /* 0x1014d77c8 */
    goto L_1014d77dc;  /* 0x1014d77cc */
L_1014d77d0:;
    _objc_begin_catch(t_77c4, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101934000);  /* 0x1014d77d0 */
    *(uint64_t *)(frame + 0x190) = *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000);  /* 0x1014d77d8 */
L_1014d77dc:;
    /* 0x1014d7864: umull x8, w8, w9 */
    uint64_t v8_7868 = (0x335f85f444e00000 >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d7868 */
    *(uint64_t *)(frame + 0x2984) = (v8_7868 != 0x14350000 ? 1 : 0);  /* 0x1014d787c */
    uint64_t v8_7888 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x2760)) + (v8_7868 != 0x14350000 ? 1 : 0));  /* 0x1014d7888 */
    goto *(v8_7888);  /* unresolved indirect jump */  /* 0x1014d7890 */
    /* 0x1014d78c8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1514) = ((0x24cd0cba15800000 >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) | 0x161a0000 > 0xed080000 ? 1 : 0);  /* 0x1014d78ec */
    uint64_t v9_78f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x12f0)) + ((0x24cd0cba15800000 >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) | 0x161a0000 > 0xed080000 ? 1 : 0));  /* 0x1014d78f8 */
    goto *(v9_78f8);  /* unresolved indirect jump */  /* 0x1014d7900 */
L_1014d7904:;
    uint64_t v9_793c = (0x64d10000 & ~ 0x40f96300b97a5940 - 0x64d10000 + 0x40f96300ddab5940) | 0x1fd50000 - 0x9cbe0000 - 0xd6650000 + 0x9cbe0000;  /* 0x1014d793c */
    *(uint64_t *)(frame + 0x1504) = (v9_793c > 0xf4110000 ? 1 : 0);  /* 0x1014d7958 */
    uint64_t v10_7964 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x12e0)) + (v9_793c > 0xf4110000 ? 1 : 0));  /* 0x1014d7964 */
    goto *(v10_7964);  /* unresolved indirect jump */  /* 0x1014d796c */
    *(uint8_t *)(0x7d10000) = 0;  /* 0x1014d7974 */
    goto L_1014d7904;  /* 0x1014d7978 */
L_1014d797c:;
    *(uint64_t *)(frame + 0x14f4) = (v9_793c == 0xf4110000 ? 1 : 0);  /* 0x1014d7984 */
    uint64_t v10_7990 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x12d0)) + (v9_793c == 0xf4110000 ? 1 : 0));  /* 0x1014d7990 */
    *(uint64_t *)(frame + 0x38) = 0x7d10000;  /* 0x1014d7994 */
    goto *(v10_7990);  /* unresolved indirect jump */  /* 0x1014d799c */
    uint64_t v8_79f8 = (0x14650000 & ~ 0x7ff3bbeb) | (0x7ff3bbeb & ~ 0x14650000) ^ 0xa780000 | 0xd5840000 | 0x45d40000 & ~ (0x14650000 & ~ 0x7ff3bbeb) | (0x7ff3bbeb & ~ 0x14650000) ^ 0xa780000 | 0xd5840000 ^ 0x45d40000;  /* 0x1014d79f8 */
    *(uint64_t *)(frame + 0x14b4) = (v8_79f8 > 0x761f0000 ? 1 : 0);  /* 0x1014d7a0c */
    uint64_t v8_7a18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1290)) + (v8_79f8 > 0x761f0000 ? 1 : 0));  /* 0x1014d7a18 */
    goto *(v8_7a18);  /* unresolved indirect jump */  /* 0x1014d7a20 */
    /* 0x1014d7a24: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1 + 0x10) = *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000);  /* 0x1014d7a2c */
    *(uint64_t *)(0x1 + 0x18) = *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000);  /* 0x1014d7a2c */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000);  /* 0x1014d7a30 */
    uint64_t t_7a34 = sub_10157f584(0x1, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101934000, *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d7a34 */
    uint64_t v9_7a5c = (0xb0803420 & ~ 0xbbaf1ec) - (0xbbaf1ec & ~ 0xb0803420) & ~ 0x9a760000 * (0x9a760000 & ~ (0xb0803420 & ~ 0xbbaf1ec) - (0xbbaf1ec & ~ 0xb0803420));  /* 0x1014d7a5c */
    uint64_t v8_7a68 = (0xb0803420 & ~ 0xbbaf1ec) - (0xbbaf1ec & ~ 0xb0803420) | 0x9a760000 madd (0xb0803420 & ~ 0xbbaf1ec) - (0xbbaf1ec & ~ 0xb0803420) & 0x9a760000;  /* 0x1014d7a68 */
    /* 0x1014d7a74: umull x8, w8, w9 */
    /* 0x1014d7a98: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000);  /* 0x1014d7aa0 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000);  /* 0x1014d7aa0 */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000);  /* 0x1014d7aa4 */
    uint64_t t_7aa8 = sub_10157f584(0x1, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101934000, *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d7aa8 */
    *(uint64_t *)(frame + 0x14a4) = ((v8_7a68 >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) * 0x92300000 > 0xdd1e0000 ? 1 : 0);  /* 0x1014d7aac */
    uint64_t v8_7ab8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1280)) + ((v8_7a68 >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) * 0x92300000 > 0xdd1e0000 ? 1 : 0));  /* 0x1014d7ab8 */
    goto *(v8_7ab8);  /* unresolved indirect jump */  /* 0x1014d7ac0 */
    *(uint64_t *)(frame + 0x1494) = 0x54f20000;  /* 0x1014d7ac8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1270)) + 0x54f20000));  /* unresolved indirect jump */  /* 0x1014d7adc */
    uint64_t t_7ae8 = sub_101547480(0xcb1b0000, 0x1, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101934000, *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d7ae8 */
    goto L_1014d56d8;  /* 0x1014d7aec */
L_1014d7af0:;
    *(uint64_t *)(frame + 0x3644) = (0x54f20000 == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d7afc */
    uint64_t v10_7b04 = *(uint64_t *)((*(uint64_t *)(0xd6650000 + 0x3420)) + (0x54f20000 == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d7b04 */
    goto *(v10_7b04);  /* unresolved indirect jump */  /* 0x1014d7b0c */
    uint64_t v10_7b50 = (0x72edb375 & ~ 0x3dcc5169) << (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) - 0x4f21e21c & ~ 0xd4c80000 << (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d7b50 */
    uint64_t v10_7b54 = v10_7b50 - (0x72edb375 & ~ 0x3dcc5169) << (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) - 0x4f21e21c ^ 0xd4c80000;  /* 0x1014d7b54 */
    *(uint64_t *)(frame + 0x3634) = ((v10_7b54 - 0x5ea60000) + 0x9bfd0000 < 0x427e0000 ? 1 : 0);  /* 0x1014d7b80 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd6650000 + 0x3410)) + ((v10_7b54 - 0x5ea60000) + 0x9bfd0000 < 0x427e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d7b90 */
    uint64_t v10_7bbc = (0x3c7fcbe52d559a20 | ~ 0xbc0e0000) & (0xbc0e0000 | ~ 0x3c7fcbe52d559a20) | ~ 0xc3930000 & (0xc3930000 | ~ (0x3c7fcbe52d559a20 | ~ 0xbc0e0000) & (0xbc0e0000 | ~ 0x3c7fcbe52d559a20));  /* 0x1014d7bbc */
    *(uint64_t *)(frame + 0x3624) = (v10_7bbc != 0x513f0000 ? 1 : 0);  /* 0x1014d7bd4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd6650000 + 0x3400)) + (v10_7bbc != 0x513f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d7be4 */
    *(uint64_t *)(frame + 0xf84) = (0x9a760000 == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d7bf8 */
    uint64_t v8_7c00 = *(uint64_t *)((*(uint64_t *)(0x54f20000 + 0xd60)) + (0x9a760000 == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d7c00 */
    goto *(v8_7c00);  /* unresolved indirect jump */  /* 0x1014d7c08 */
    __ZdlPvm(0x9a760000, (*(uint64_t *)(0x9cbe0000 + 0x10)) - 0x9a760000, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d7c1c */
    uint64_t v8_7c68 = (*(uint64_t *)(0x9cbe0000 + 0x10)) - ((v8_7a68 >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) * 0x92300000 > 0xdd1e0000 ? 1 : 0);  /* 0x1014d7c68 */
    uint64_t v1_7c70 = (v8_7c68 - 0x9a760000) + ((v8_7a68 >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) * 0x92300000 > 0xdd1e0000 ? 1 : 0);  /* 0x1014d7c70 */
    __ZdlPvm(0x9a760000, v1_7c70, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d7c78 */
    *(uint64_t *)(frame + 0xfa4) = 0x1;  /* 0x1014d7c7c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x54f20000 + 0xd80)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d7c8c */
    *(uint64_t *)(frame + 0x1694) = (0 == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d7c98 */
    uint64_t v8_7ca4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1470)) + (0 == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d7ca4 */
    goto *(v8_7ca4);  /* unresolved indirect jump */  /* 0x1014d7cac */
    /* 0x1014d7cf4: umull x9, w9, w10 */
    uint64_t v9_7cf8 = (0x6f42fd782d912701 & ~ 0x1e8d0000) - (0x1e8d0000 & ~ 0x6f42fd782d912701) & 0xb68a0000 >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d7cf8 */
    *(uint64_t *)(frame + 0x1684) = (v9_7cf8 < 0x61690000 ? 1 : 0);  /* 0x1014d7d0c */
    *(uint64_t *)(frame + 0x1674) = ((0x147c17ef9 & ~ 0xc0240000 - 0x2cfa6fdf2) * 0xa8850000 > 0x438b0000 ? 1 : 0);  /* 0x1014d7d64 */
    uint64_t v14_7d70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1450)) + ((0x147c17ef9 & ~ 0xc0240000 - 0x2cfa6fdf2) * 0xa8850000 > 0x438b0000 ? 1 : 0));  /* 0x1014d7d70 */
    goto *(v14_7d70);  /* unresolved indirect jump */  /* 0x1014d7d78 */
    *(uint64_t *)(frame + 0x1664) = (0xd6650000 == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d7d84 */
    uint64_t v8_7d90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1440)) + (0xd6650000 == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d7d90 */
    goto *(v8_7d90);  /* unresolved indirect jump */  /* 0x1014d7d98 */
    *(uint64_t *)(frame + 0x1654) = ((0x50234729c1260000 | ~ 0x64bc0000) >= 0x5b190000 ? 1 : 0);  /* 0x1014d7e20 */
    uint64_t v9_7e2c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1430)) + ((0x50234729c1260000 | ~ 0x64bc0000) >= 0x5b190000 ? 1 : 0));  /* 0x1014d7e2c */
    goto *(v9_7e2c);  /* unresolved indirect jump */  /* 0x1014d7e34 */
    *(uint64_t *)(frame + 0x1624) = 0x0;  /* 0x1014d7ea8 */
    *(uint64_t *)(frame + 0x1614) = ((0xd94c0000 & ~ 0x4b5d0000) - (0x4b5d0000 & ~ 0xd94c0000) < 0x7af60000 ? 1 : 0);  /* 0x1014d7ef4 */
    uint64_t v14_7f00 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x13f0)) + ((0xd94c0000 & ~ 0x4b5d0000) - (0x4b5d0000 & ~ 0xd94c0000) < 0x7af60000 ? 1 : 0));  /* 0x1014d7f00 */
    goto *(v14_7f00);  /* unresolved indirect jump */  /* 0x1014d7f08 */
L_1014d7f0c:;
    /* 0x1014d7f40: umull x11, w10, w11 */
    uint64_t v10_7f48 = (0xc33811dd | ~ 0x694786d + 0x694786d) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) - (0x8420000 >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)));  /* 0x1014d7f48 */
    /* 0x1014d7f58: bfxil w11, w10, #0x1f, #1 */
    *(uint64_t *)(frame + 0x1464) = ((0x932f0000 & ~ 0x1dbb0000) << (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) - 0x8e940000 > 0x44a10000 ? 1 : 0);  /* 0x1014d7f84 */
    *(uint64_t *)(frame + 0x1454) = ((0x5c5d0f27 / 0x2dae2eb7) & 0x2c850000 == 0xf9e60000 ? 1 : 0);  /* 0x1014d7fc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd6650000 + 0x1230)) + ((0x5c5d0f27 / 0x2dae2eb7) & 0x2c850000 == 0xf9e60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d7fd0 */
    *(uint64_t *)(frame + 0x1434) = ((0x5c5d0f27 / 0x2dae2eb7) & 0x2c850000 == 0xf9e60000 ? 1 : 0);  /* 0x1014d7fe0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xd6650000 + 0x1210)) + ((0x5c5d0f27 / 0x2dae2eb7) & 0x2c850000 == 0xf9e60000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d7ff4 */
L_1014d7ff8:;
    /* 0x1014d8034: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x1584) = ((0x11b2a8eb / 0xf15f55dc) >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) | 0x1b2e0000 == 0x94bc0000 ? 1 : 0);  /* 0x1014d8058 */
    uint64_t v15_809c = (0xf7010000 & ~ (0x43583816 & ~ 0xcb780000) << (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) - 0x88203816) | (0x43583816 & ~ 0xcb780000) << (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) - 0x88203816 & ~ 0xf7010000;  /* 0x1014d809c */
    uint64_t v15_80ac = (v15_809c ^ (0xf7010000 & ~ 0x3b340000) | (0x3b340000 & ~ 0xf7010000)) | ~ (0x43583816 & ~ 0xcb780000) << (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) - 0x88203816 | ~ 0x3b340000;  /* 0x1014d80ac */
    *(uint64_t *)(frame + 0x1574) = ((v15_80ac + (0xe1380000 & ~ (v15_80ac ^ 0xe1380000) - 0xe1380000)) > 0xa4940000 ? 1 : 0);  /* 0x1014d80c8 */
    uint64_t v15_80d4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1350)) + ((v15_80ac + (0xe1380000 & ~ (v15_80ac ^ 0xe1380000) - 0xe1380000)) > 0xa4940000 ? 1 : 0));  /* 0x1014d80d4 */
    goto *(v15_80d4);  /* unresolved indirect jump */  /* 0x1014d80dc */
    *(uint64_t *)(frame + 0x1564) = (0x1 != (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d8108 */
    uint64_t v9_8114 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1340)) + (0x1 != (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d8114 */
    goto *(v9_8114);  /* unresolved indirect jump */  /* 0x1014d8120 */
    uint64_t v8_817c = ((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) - 0xffe50000) != (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d817c */
    *(uint64_t *)(frame + 0x3464) = v8_817c;  /* 0x1014d8180 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x80b90000 + 0x3240)) + v8_817c));  /* unresolved indirect jump */  /* 0x1014d8194 */
    *(uint64_t *)(frame + 0x3654) = 0x1;  /* 0x1014d81fc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x80b90000 + 0x3430)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d820c */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x10207a000) */  /* 0x1014d821c */
    uint64_t v9_8228 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x10207a000)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8228 */
    /* 0x1014d8234: bics wzr, w9, w8 */
    *(uint64_t *)(frame + 0x1ae4) = 0x0;  /* 0x1014d823c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x18c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d8250 */
L_1014d8254:;
    *(uint64_t *)(frame + 0x1ac4) = 0x0;  /* 0x1014d82bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x18a0)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d82d0 */
    uint64_t t_82d4 = sub_1018d70b8(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x10207a000, *(uint64_t *)((*(uint64_t *)(0x80b90000 + 0x3430)) + 0x1), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(v8_2f04), v4_37f0, 0x9faa0000);  /* 0x1014d82d4 */
    goto L_1014d8254;  /* 0x1014d82d8 */
L_1014d82dc:;
    *(uint64_t *)(frame + 0x3344) = 0x1;  /* 0x1014d8340 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x3120)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d8354 */
    uint64_t v13_8388 = (0xdcdbfd48 & ~ 0xb6ef0000) - (0xb6ef0000 & ~ 0xdcdbfd48) & ~ 0x19e0000 * (0x19e0000 & ~ (0xdcdbfd48 & ~ 0xb6ef0000) - (0xb6ef0000 & ~ 0xdcdbfd48));  /* 0x1014d8388 */
    uint64_t v8_8394 = (0xdcdbfd48 & ~ 0xb6ef0000) - (0xb6ef0000 & ~ 0xdcdbfd48) | 0x19e0000 madd (0xdcdbfd48 & ~ 0xb6ef0000) - (0xb6ef0000 & ~ 0xdcdbfd48) & 0x19e0000;  /* 0x1014d8394 */
    *(uint64_t *)(frame + 0x3334) = ((v8_8394 + 0x6b90000) > 0xcaeb0000 ? 1 : 0);  /* 0x1014d83b4 */
    uint64_t v13_83c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x3110)) + ((v8_8394 + 0x6b90000) > 0xcaeb0000 ? 1 : 0));  /* 0x1014d83c0 */
    goto *(v13_83c0);  /* unresolved indirect jump */  /* 0x1014d83c8 */
    /* 0x1014d8418: umull x8, w8, w9 */
    uint64_t v8_842c = ((0xe8950101 | ~ 0xb6480000) & ~ (0xe8950101 & ~ 0xb6480000) >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) < 0x89d00000 ? 1 : 0);  /* 0x1014d842c */
    *(uint64_t *)(frame + 0x31e4) = v8_842c;  /* 0x1014d8430 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x2fc0)) + v8_842c));  /* unresolved indirect jump */  /* 0x1014d8444 */
    uint64_t v11_8474 = (0xffbf3fbf | ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x2fc0))) + 0x6c60000 ^ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x2fc0)) + v8_842c));  /* 0x1014d8474 */
    uint64_t v10_8478 = (0xffbf3fbf | ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x2fc0))) + 0x6c60000 & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x2fc0)) + v8_842c));  /* 0x1014d8478 */
    *(uint64_t *)(frame + 0x1b74) = ((v10_8478 << (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) - v11_8474 < 0x5aba0000 ? 1 : 0);  /* 0x1014d84a4 */
    uint64_t v12_84b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1950)) + ((v10_8478 << (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) - v11_8474 < 0x5aba0000 ? 1 : 0));  /* 0x1014d84b0 */
    goto *(v12_84b0);  /* unresolved indirect jump */  /* 0x1014d84b8 */
    *(uint64_t *)(frame + 0x1b64) = ((*(uint8_t *)(0xbef90000 + 0x38)) == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d84c4 */
    uint64_t v8_84d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1940)) + ((*(uint8_t *)(0xbef90000 + 0x38)) == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d84d0 */
    goto *(v8_84d0);  /* unresolved indirect jump */  /* 0x1014d84d8 */
    *(uint64_t *)(frame + 0x190) = (*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d84e0 */
    uint64_t v8_84e8 = (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)))) - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d84e8 */
    *(uint64_t *)(frame + 0x1b54) = (v8_84e8 < (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d84f4 */
    uint64_t v8_8500 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1930)) + (v8_84e8 < (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d8500 */
    goto *(v8_8500);  /* unresolved indirect jump */  /* 0x1014d8508 */
    /* 0x1014d8558: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1b44) = ((0x126efdd37 >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) != 0x90e0000 ? 1 : 0);  /* 0x1014d8570 */
    uint64_t v8_857c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1920)) + ((0x126efdd37 >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) != 0x90e0000 ? 1 : 0));  /* 0x1014d857c */
    goto *(v8_857c);  /* unresolved indirect jump */  /* 0x1014d8584 */
    uint64_t v11_8594 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8594 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) = v11_8594;  /* 0x1014d85a0 */
    uint64_t v11_85ac = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d85ac */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1) = v11_85ac;  /* 0x1014d85b0 */
    uint64_t v12_85bc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d85bc */
    uint64_t v11_85c0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d85c0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2) = v12_85bc & v11_85c0;  /* 0x1014d85c8 */
    uint64_t v12_85d4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d85d4 */
    uint64_t v11_85dc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3)) - v12_85d4 - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d85dc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3) = v11_85dc;  /* 0x1014d85e0 */
    uint64_t v12_85ec = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d85ec */
    uint64_t v11_85f0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d85f0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4) = v12_85ec & v11_85f0;  /* 0x1014d85f8 */
    uint64_t v11_8604 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8604 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5) = v11_8604;  /* 0x1014d8608 */
    uint64_t v17_8614 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8614 */
    uint64_t v11_861c = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6));  /* 0x1014d861c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6) = v17_8614 & v11_861c;  /* 0x1014d8628 */
    uint64_t v17_8634 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8634 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7) = v17_8634;  /* 0x1014d8638 */
    uint64_t v17_8640 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8640 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8) = v17_8640;  /* 0x1014d8644 */
    uint64_t v0_864c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d864c */
    uint64_t v17_8654 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9)) - v0_864c + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8654 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9) = v17_8654;  /* 0x1014d8658 */
    uint64_t v0_8664 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8664 */
    uint64_t v17_8668 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8668 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa) = v0_8664 & v17_8668;  /* 0x1014d8670 */
    uint64_t v17_867c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d867c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb) = v17_867c;  /* 0x1014d8680 */
    uint64_t v1_868c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xc)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d868c */
    uint64_t v17_8694 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xc)) - v1_868c - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8694 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xc) = v17_8694;  /* 0x1014d8698 */
    uint64_t v1_86a4 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xd));  /* 0x1014d86a4 */
    uint64_t v17_86ac = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xd)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d86ac */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xd) = v1_86a4 | v17_86ac;  /* 0x1014d86b4 */
    uint64_t v1_86bc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d86bc */
    uint64_t v17_86c4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe)) - v1_86bc + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d86c4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe) = v17_86c4;  /* 0x1014d86c8 */
    uint64_t v17_86d0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d86d0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf) = v17_86d0;  /* 0x1014d86d4 */
    uint64_t v15_86e0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d86e0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10) = v15_86e0;  /* 0x1014d86e4 */
    uint64_t v15_8700 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8700 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) = v15_8700;  /* 0x1014d8704 */
    uint64_t v17_8710 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1));  /* 0x1014d8710 */
    uint64_t v15_8718 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8718 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1) = (v17_8710 | v15_8718) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8724 */
    uint64_t v15_8730 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8730 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2) = v15_8730;  /* 0x1014d8734 */
    uint64_t v15_873c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d873c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3) = v15_873c;  /* 0x1014d8740 */
    uint64_t v17_874c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d874c */
    uint64_t v15_8754 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4)) - v17_874c + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8754 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4) = v15_8754;  /* 0x1014d8758 */
    uint64_t v1_8764 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5));  /* 0x1014d8764 */
    uint64_t v15_876c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d876c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5) = v1_8764 | v15_876c;  /* 0x1014d8774 */
    uint64_t v1_8780 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8780 */
    uint64_t v15_8784 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8784 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6) = (v1_8780 | v15_8784) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8790 */
    uint64_t v15_879c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d879c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7) = v15_879c;  /* 0x1014d87a0 */
    uint64_t v15_87ac = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d87ac */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8) = v15_87ac;  /* 0x1014d87b0 */
    uint64_t v1_87b8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d87b8 */
    uint64_t v15_87c0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9)) - v1_87b8 + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d87c0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9) = v15_87c0;  /* 0x1014d87c4 */
    uint64_t v0_87cc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d87cc */
    uint64_t v15_87d4 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa));  /* 0x1014d87d4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa) = v0_87cc | v15_87d4;  /* 0x1014d87e0 */
    uint64_t v0_87e8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d87e8 */
    uint64_t v15_87f0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb)) - v0_87e8 - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d87f0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb) = v15_87f0;  /* 0x1014d87f4 */
    uint64_t v0_87fc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xc)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d87fc */
    uint64_t v15_8804 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xc));  /* 0x1014d8804 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xc) = v0_87fc | v15_8804;  /* 0x1014d8810 */
    uint64_t v15_881c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d881c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xd) = v15_881c;  /* 0x1014d8820 */
    uint64_t v15_882c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d882c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe) = v15_882c;  /* 0x1014d8830 */
    uint64_t v0_883c = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf));  /* 0x1014d883c */
    uint64_t v15_8844 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8844 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf) = v0_883c | v15_8844;  /* 0x1014d884c */
    uint64_t v0_8858 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10));  /* 0x1014d8858 */
    uint64_t v15_8860 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8860 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10) = (v0_8858 | v15_8860) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8870 */
    uint64_t v15_887c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d887c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x11) = v15_887c;  /* 0x1014d8880 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x12) = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x12);  /* 0x1014d8888 */
    uint64_t v1_8894 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x13));  /* 0x1014d8894 */
    uint64_t v15_889c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x13)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d889c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x13) = v1_8894 | v15_889c;  /* 0x1014d88a4 */
    uint64_t v1_88b0 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x14));  /* 0x1014d88b0 */
    uint64_t v15_88b8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x14)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d88b8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x14) = v1_88b0 | v15_88b8;  /* 0x1014d88c0 */
    uint64_t v1_88cc = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x15));  /* 0x1014d88cc */
    uint64_t v15_88d0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x15)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d88d0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x15) = v1_88cc | v15_88d0;  /* 0x1014d88d8 */
    uint64_t v15_88e4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x16)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d88e4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x16) = v15_88e4;  /* 0x1014d88e8 */
    uint64_t v1_88f4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x17)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d88f4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x17) = v1_88f4;  /* 0x1014d88f8 */
    uint64_t v22_8904 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x18)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8904 */
    uint64_t v1_890c = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x18));  /* 0x1014d890c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x18) = v22_8904 & v1_890c;  /* 0x1014d8918 */
    uint64_t v22_8924 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x19)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8924 */
    uint64_t v1_8928 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x19)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8928 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x19) = v22_8924 | v1_8928;  /* 0x1014d8930 */
    uint64_t v1_893c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1a)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d893c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1a) = v1_893c;  /* 0x1014d8940 */
    uint64_t v1_894c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1b)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d894c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1b) = v1_894c;  /* 0x1014d8950 */
    uint64_t v1_895c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1c)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d895c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1c) = v1_895c;  /* 0x1014d8960 */
    uint64_t v1_8968 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1d)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8968 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1d) = v1_8968;  /* 0x1014d896c */
    uint64_t v1_8978 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1e)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8978 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1e) = v1_8978;  /* 0x1014d897c */
    uint64_t v16_8984 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1f)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8984 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1f) = v16_8984;  /* 0x1014d8988 */
    uint64_t v20_8998 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8998 */
    uint64_t v16_89a0 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000)) - v20_8998 + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d89a0 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) = v16_89a0;  /* 0x1014d89ac */
    uint64_t v22_89b8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d89b8 */
    uint64_t v20_89bc = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1));  /* 0x1014d89bc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1) = v22_89b8 | v20_89bc;  /* 0x1014d89c8 */
    uint64_t v5_89d0 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2));  /* 0x1014d89d0 */
    uint64_t v7_89d4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d89d4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2) = (v5_89d0 | v7_89d4) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d89e4 */
    uint64_t v5_89ec = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d89ec */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3) = v5_89ec;  /* 0x1014d89f0 */
    uint64_t v7_89fc = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4));  /* 0x1014d89fc */
    uint64_t v4_8a00 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8a00 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4) = (v7_89fc | v4_8a00) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8a10 */
    uint64_t v5_8a1c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8a1c */
    uint64_t v4_8a20 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8a20 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5) = (v5_8a1c | v4_8a20) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8a30 */
    uint64_t v22_8a3c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8a3c */
    uint64_t v4_8a44 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6)) - v22_8a3c - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8a44 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6) = v4_8a44;  /* 0x1014d8a48 */
    uint64_t v4_8a54 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8a54 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7) = v4_8a54;  /* 0x1014d8a58 */
    uint64_t v4_8a60 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8a60 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8) = v4_8a60;  /* 0x1014d8a64 */
    uint64_t v1_8a6c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8a6c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9) = v1_8a6c;  /* 0x1014d8a78 */
    uint64_t v4_8a80 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8a80 */
    uint64_t v1_8a90 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000)) - v4_8a80 - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8a90 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) = v1_8a90;  /* 0x1014d8a94 */
    uint64_t v4_8aa0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8aa0 */
    uint64_t v1_8aa4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8aa4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1) = (v4_8aa0 | v1_8aa4) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8ab0 */
    uint64_t v1_8abc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8abc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2) = v1_8abc;  /* 0x1014d8ac0 */
    uint64_t v1_8ac8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8ac8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3) = v1_8ac8;  /* 0x1014d8acc */
    uint64_t v4_8ad4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8ad4 */
    uint64_t v1_8adc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4)) - v4_8ad4 - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8adc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4) = v1_8adc;  /* 0x1014d8ae0 */
    uint64_t v1_8ae8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8ae8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5) = v1_8ae8;  /* 0x1014d8aec */
    uint64_t v4_8af8 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6));  /* 0x1014d8af8 */
    uint64_t v1_8afc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8afc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6) = v4_8af8 | v1_8afc;  /* 0x1014d8b04 */
    uint64_t v1_8b10 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8b10 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7) = v1_8b10;  /* 0x1014d8b14 */
    uint64_t v1_8b20 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8b20 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8) = v1_8b20;  /* 0x1014d8b24 */
    uint64_t v1_8b30 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8b30 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9) = v1_8b30;  /* 0x1014d8b34 */
    uint64_t v1_8b40 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8b40 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa) = v1_8b40;  /* 0x1014d8b44 */
    uint64_t v1_8b50 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8b50 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb) = v1_8b50;  /* 0x1014d8b54 */
    uint64_t v1_8b5c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8b5c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xc) = v1_8b5c;  /* 0x1014d8b60 */
    uint64_t v24_8b6c = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xd));  /* 0x1014d8b6c */
    uint64_t v1_8b74 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xd)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8b74 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xd) = v24_8b6c | v1_8b74;  /* 0x1014d8b7c */
    uint64_t v1_8b84 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8b84 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe) = v1_8b84;  /* 0x1014d8b88 */
    uint64_t v24_8b94 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8b94 */
    uint64_t v1_8b98 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8b98 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf) = v24_8b94 | v1_8b98;  /* 0x1014d8ba0 */
    uint64_t v24_8bac = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10));  /* 0x1014d8bac */
    uint64_t v1_8bb0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8bb0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10) = v24_8bac | v1_8bb0;  /* 0x1014d8bb8 */
    uint64_t v1_8bc4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8bc4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x11) = v1_8bc4;  /* 0x1014d8bc8 */
    uint64_t v1_8bd4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8bd4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x12) = v1_8bd4;  /* 0x1014d8bd8 */
    uint64_t v1_8be4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8be4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x13) = v1_8be4;  /* 0x1014d8be8 */
    uint64_t v24_8bf4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x14)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8bf4 */
    uint64_t v1_8bf8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x14)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8bf8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x14) = v24_8bf4 & v1_8bf8;  /* 0x1014d8c00 */
    uint64_t v23_8c0c = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x15));  /* 0x1014d8c0c */
    uint64_t v1_8c14 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x15)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8c14 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x15) = (v23_8c0c | v1_8c14) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8c24 */
    uint64_t v21_8c84 = (0x2a3df199dea80000 & ~ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ^ 0xcc04d9fadfb30000) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ^ 0xcc04d9fadfb30000 & ~ 0x2a3df199dea80000;  /* 0x1014d8c84 */
    uint64_t v1_8cd8 = (*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x20)) + 0xad7126862700000 - (*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x20)) & 0xad7126862700000;  /* 0x1014d8cd8 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x20) = v1_8cd8;  /* 0x1014d8cdc */
    uint64_t v1_8cf0 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8cf0 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) = v1_8cf0;  /* 0x1014d8cfc */
    uint64_t v6_8d04 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d04 */
    uint64_t v1_8d0c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1)) - v6_8d04 + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d0c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1) = v1_8d0c;  /* 0x1014d8d10 */
    uint64_t v1_8d1c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d1c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2) = v1_8d1c;  /* 0x1014d8d20 */
    uint64_t v1_8d28 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d28 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3) = v1_8d28;  /* 0x1014d8d2c */
    uint64_t v6_8d34 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d34 */
    uint64_t v1_8d3c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4)) - v6_8d34 - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d3c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4) = v1_8d3c;  /* 0x1014d8d40 */
    uint64_t v3_8d48 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d48 */
    uint64_t v1_8d50 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5)) - v3_8d48 + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d50 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5) = v1_8d50;  /* 0x1014d8d54 */
    uint64_t v3_8d60 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6));  /* 0x1014d8d60 */
    uint64_t v1_8d68 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d68 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6) = (v3_8d60 | v1_8d68) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d74 */
    uint64_t v17_8d80 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d80 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7) = v17_8d80;  /* 0x1014d8d84 */
    uint64_t v17_8d8c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d8c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8) = v17_8d8c;  /* 0x1014d8d90 */
    uint64_t v17_8d9c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8d9c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9) = v17_8d9c;  /* 0x1014d8da0 */
    uint64_t v1_8da8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8da8 */
    uint64_t v17_8db0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa)) - v1_8da8 - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8db0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa) = v17_8db0;  /* 0x1014d8db4 */
    uint64_t v14_8dbc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8dbc */
    uint64_t v14_8dc4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb)) - v14_8dbc - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8dc4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb) = v14_8dc4;  /* 0x1014d8dc8 */
    uint64_t v14_8dd0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8dd0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xc) = v14_8dd0;  /* 0x1014d8dd4 */
    uint64_t v14_8ddc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8ddc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xd) = v14_8ddc;  /* 0x1014d8de0 */
    uint64_t v17_8dec = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8dec */
    uint64_t v14_8df0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8df0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe) = v17_8dec | v14_8df0;  /* 0x1014d8df8 */
    uint64_t v13_8e00 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf));  /* 0x1014d8e00 */
    uint64_t v14_8e04 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8e04 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf) = v13_8e00 | v14_8e04;  /* 0x1014d8e10 */
    uint64_t v14_8e18 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8e18 */
    uint64_t v13_8e20 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10)) - v14_8e18 + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8e20 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10) = v13_8e20;  /* 0x1014d8e24 */
    uint64_t v14_8e2c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x11)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8e2c */
    uint64_t v13_8e34 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x11)) - v14_8e2c - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8e34 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x11) = v13_8e34;  /* 0x1014d8e38 */
    uint64_t v13_8e40 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8e40 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x12) = v13_8e40;  /* 0x1014d8e44 */
    uint64_t v14_8e50 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x13));  /* 0x1014d8e50 */
    uint64_t v13_8e54 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x13)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8e54 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x13) = (v14_8e50 | v13_8e54) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8e60 */
    uint64_t v13_8e6c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x14)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8e6c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x14) = v13_8e6c;  /* 0x1014d8e70 */
    uint64_t v13_8e8c = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8e8c */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) = v13_8e8c;  /* 0x1014d8e90 */
    uint64_t v0_8e9c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8e9c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1) = v0_8e9c;  /* 0x1014d8ea0 */
    uint64_t v0_8ea8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8ea8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2) = v0_8ea8;  /* 0x1014d8eac */
    uint64_t v1_8eb8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8eb8 */
    uint64_t v0_8ec0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3)) - v1_8eb8 - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8ec0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3) = v0_8ec0;  /* 0x1014d8ec4 */
    uint64_t v1_8ed0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8ed0 */
    uint64_t v0_8ed4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8ed4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4) = v1_8ed0 | v0_8ed4;  /* 0x1014d8edc */
    uint64_t v0_8ee4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8ee4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5) = v0_8ee4;  /* 0x1014d8ee8 */
    uint64_t v0_8ef0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8ef0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6) = v0_8ef0;  /* 0x1014d8ef4 */
    uint64_t v1_8efc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8efc */
    uint64_t v0_8f04 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7)) - v1_8efc - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8f04 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7) = v0_8f04;  /* 0x1014d8f08 */
    uint64_t v12_8f10 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8f10 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8) = v12_8f10;  /* 0x1014d8f14 */
    uint64_t v12_8f1c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8f1c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9) = v12_8f1c;  /* 0x1014d8f20 */
    uint64_t v12_8f28 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8f28 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xa) = v12_8f28;  /* 0x1014d8f2c */
    uint64_t v12_8f38 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8f38 */
    uint64_t v0_8f3c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8f3c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xb) = v12_8f38 & v0_8f3c;  /* 0x1014d8f48 */
    uint64_t v12_8f50 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8f50 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xc) = v12_8f50;  /* 0x1014d8f54 */
    uint64_t v12_8f60 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8f60 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xd) = v12_8f60;  /* 0x1014d8f64 */
    uint64_t v0_8f70 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe));  /* 0x1014d8f70 */
    uint64_t v12_8f78 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8f78 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xe) = (v0_8f70 | v12_8f78) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8f84 */
    uint64_t v0_8f90 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf));  /* 0x1014d8f90 */
    /* 0x1014d8f94: bfxil w0, w12, #0, #1 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0xf) = v0_8f90;  /* 0x1014d8f9c */
    uint64_t v12_8fa4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8fa4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x10) = v12_8fa4;  /* 0x1014d8fa8 */
    uint64_t v12_8fb0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8fb0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x11) = v12_8fb0;  /* 0x1014d8fb4 */
    uint64_t v0_8fbc = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x12)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8fbc */
    uint64_t v12_8fc4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x12)) - v0_8fbc - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8fc4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x12) = v12_8fc4;  /* 0x1014d8fc8 */
    uint64_t v12_8fd4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8fd4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x13) = v12_8fd4;  /* 0x1014d8fd8 */
    uint64_t v0_8fe4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x14)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8fe4 */
    uint64_t v12_8fec = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x14)) - v0_8fe4 - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8fec */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x14) = v12_8fec;  /* 0x1014d8ff0 */
    uint64_t v16_8ff8 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x15)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d8ff8 */
    uint64_t v12_8ffc = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x15));  /* 0x1014d8ffc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x15) = v16_8ff8 & v12_8ffc;  /* 0x1014d9008 */
    uint64_t v12_9010 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x16)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9010 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x16) = v12_9010;  /* 0x1014d9014 */
    uint64_t v15_9020 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x17)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9020 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x17) = v15_9020;  /* 0x1014d9024 */
    uint64_t v16_902c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x18)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d902c */
    uint64_t v15_9034 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x18)) - v16_902c - (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9034 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x18) = v15_9034;  /* 0x1014d9038 */
    uint64_t v15_9044 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x19)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9044 */
    uint64_t v16_9048 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x19)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9048 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x19) = v15_9044 & v16_9048;  /* 0x1014d9054 */
    uint64_t v16_9060 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1a));  /* 0x1014d9060 */
    uint64_t v15_9064 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1a)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9064 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1a) = (v16_9060 | v15_9064) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9070 */
    uint64_t v14_907c = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1b)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d907c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1b) = v14_907c;  /* 0x1014d9080 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) = *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000);  /* 0x1014d9098 */
    uint64_t v17_90a4 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1));  /* 0x1014d90a4 */
    uint64_t v15_90ac = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d90ac */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x1) = (v17_90a4 | v15_90ac) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d90b8 */
    uint64_t v13_90c4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d90c4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x2) = v13_90c4;  /* 0x1014d90c8 */
    uint64_t v13_90d4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d90d4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x3) = v13_90d4;  /* 0x1014d90d8 */
    uint64_t v13_90e4 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d90e4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x4) = v13_90e4;  /* 0x1014d90e8 */
    uint64_t v13_90f0 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d90f0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x5) = v13_90f0;  /* 0x1014d90f4 */
    uint64_t v15_9100 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9100 */
    uint64_t v13_9104 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9104 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x6) = v15_9100 | v13_9104;  /* 0x1014d910c */
    uint64_t v11_9114 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9114 */
    uint64_t v15_9120 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8)) | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9120 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x7) = v11_9114;  /* 0x1014d9124 */
    uint64_t v11_912c = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8));  /* 0x1014d912c */
    uint64_t v12_9138 = (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9));  /* 0x1014d9138 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x8) = v11_912c & v15_9120;  /* 0x1014d913c */
    uint64_t v11_9144 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9)) & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9144 */
    uint64_t v8_9158 = (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x1920)) + 0x6c)) + (*(uint32_t *)(v8_857c + 0x70));  /* 0x1014d9158 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000) + 0x9) = (v12_9138 | v11_9144) ^ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9164 */
    *(uint64_t *)(frame + 0x6f4) = ((v8_9158 ^ 0x711f0000) + 0xa8eb0000 > 0x1b010000 ? 1 : 0);  /* 0x1014d9188 */
    uint64_t v8_9190 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x34d0)) + ((v8_9158 ^ 0x711f0000) + 0xa8eb0000 > 0x1b010000 ? 1 : 0));  /* 0x1014d9190 */
    goto *(v8_9190);  /* unresolved indirect jump */  /* 0x1014d9198 */
    uint64_t t_91a4 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d91a4 */
    uint64_t v9_91c4 = (0x67f7b3ae & ~ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) * (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ 0x67f7b3ae;  /* 0x1014d91c4 */
    uint64_t v8_91d0 = (0x67f7b3ae | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) madd (0x67f7b3ae & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)));  /* 0x1014d91d0 */
    uint64_t v9_91dc = (v8_91d0 & ~ (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) * (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) & ~ v8_91d0;  /* 0x1014d91dc */
    uint64_t v8_91e8 = (v8_91d0 | (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) madd (v8_91d0 & (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)));  /* 0x1014d91e8 */
    uint64_t t_9210 = sub_101551628(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9210 */
    *(uint64_t *)(frame + 0x3264) = ((v8_91e8 & 0xdc010000) == 0xdcc30000 ? 1 : 0);  /* 0x1014d9214 */
    uint64_t v8_9220 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000))) + 0x3040)) + ((v8_91e8 & 0xdc010000) == 0xdcc30000 ? 1 : 0));  /* 0x1014d9220 */
    goto *(v8_9220);  /* unresolved indirect jump */  /* 0x1014d9228 */
    *(uint64_t *)(frame + 0x3444) = (t_9210 == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d923c */
    uint64_t v8_9244 = *(uint64_t *)((*(uint64_t *)(((v8_91e8 & 0xdc010000) == 0xdcc30000 ? 1 : 0) + 0x3220)) + (t_9210 == (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014d9244 */
    goto *(v8_9244);  /* unresolved indirect jump */  /* 0x1014d924c */
    /* 0x1014d929c: umull x17, w17, w1 */
    uint64_t v17_92b0 = ((0xc64c2852 | ~ 0xe922b842) + 0xc3540000 | 0xa9670000 >> (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) != 0x31980000 ? 1 : 0);  /* 0x1014d92b0 */
    *(uint64_t *)(frame + 0x3664) = v17_92b0;  /* 0x1014d92b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_91e8 & 0xdc010000) == 0xdcc30000 ? 1 : 0) + 0x3440)) + v17_92b0));  /* unresolved indirect jump */  /* 0x1014d92c4 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x20) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x20);  /* 0x1014d92cc */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x28) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x20);  /* 0x1014d92cc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x40) = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x40);  /* 0x1014d92d4 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d92dc */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d92dc */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x41) = *(uint32_t *)(0x7d10000);  /* 0x1014d92e8 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x51) = *(uint32_t *)(0x7d10000);  /* 0x1014d92ec */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x64) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)));  /* 0x1014d92f8 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0xa0) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c);  /* 0x1014d9304 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x94) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c);  /* 0x1014d9308 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x84) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c);  /* 0x1014d930c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x74) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c);  /* 0x1014d9310 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0xb8) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c);  /* 0x1014d9318 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x20) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x20);  /* 0x1014d933c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x28) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x20);  /* 0x1014d933c */
    /* 0x1014d9340: umull x9, w9, w10 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x40) = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x40);  /* 0x1014d9348 */
    uint64_t v9_935c = (0xbde120f0 / 0x198ae8e3) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x20)) & v8_9244 | (0xbde120f0 / 0x198ae8e3) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x20)) & ~ v8_9244;  /* 0x1014d935c */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9374 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d9374 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x41) = *(uint32_t *)(0x7d10000);  /* 0x1014d9380 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x51) = *(uint32_t *)(0x7d10000);  /* 0x1014d9384 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x64) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)));  /* 0x1014d9390 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0xa0) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c);  /* 0x1014d939c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x94) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c);  /* 0x1014d93a0 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x84) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c);  /* 0x1014d93a4 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x74) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c);  /* 0x1014d93a8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0xb8) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c);  /* 0x1014d93b0 */
    *(uint64_t *)(frame + 0x1644) = (v9_935c == 0x9d340000 ? 1 : 0);  /* 0x1014d93b4 */
    uint64_t v10_93bc = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x1420);  /* 0x1014d93bc */
    goto *(*(uint64_t *)(v10_93bc + (v9_935c == 0x9d340000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d93c8 */
    _CFRelease(*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000) + 0x101fd2000, *(uint64_t *)((*(uint64_t *)(((v8_91e8 & 0xdc010000) == 0xdcc30000 ? 1 : 0) + 0x3440)) + v17_92b0), *(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000));  /* 0x1014d93d0 */
    goto L_1014d7ff8;  /* 0x1014d93d4 */
L_1014d93d8:;
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x1014d93d8 */
    *(uint64_t *)(frame + 0x714) = (v8_9244 == (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)) ? 1 : 0);  /* 0x1014d93e4 */
    uint64_t v11_93ec = *(uint64_t *)((*(uint64_t *)(v15_9120 + 0x34f0)) + (v8_9244 == (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)) ? 1 : 0));  /* 0x1014d93ec */
    goto *(v11_93ec);  /* unresolved indirect jump */  /* 0x1014d93fc */
    *(uint64_t *)(frame + 0x6f4) = 0x1;  /* 0x1014d9434 */
    goto *(*(uint64_t *)((*(uint64_t *)(v15_9120 + 0x34d0)) + 0x1));  /* unresolved indirect jump */  /* 0x1014d9444 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c) + 0x1020f5000) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c);  /* 0x1014d9454 */
    uint64_t v8_9460 = (sp - 0x3) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9460 */
    uint64_t v8_9470 = (v8_9460 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9470 */
    uint64_t v8_9480 = (v8_9470 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9480 */
    uint64_t v8_9490 = (v8_9480 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9490 */
    uint64_t v8_94a0 = (v8_9490 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d94a0 */
    uint64_t v8_94b0 = (v8_94a0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d94b0 */
    uint64_t v8_94c0 = (v8_94b0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d94c0 */
    uint64_t v8_94d0 = (v8_94c0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d94d0 */
    uint64_t v8_94e0 = (v8_94d0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d94e0 */
    uint64_t v8_94f0 = (v8_94e0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d94f0 */
    uint64_t v8_9500 = (v8_94f0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9500 */
    uint64_t v8_9510 = (v8_9500 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9510 */
    uint64_t v8_9520 = (v8_9510 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9520 */
    uint64_t v8_9530 = (v8_9520 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9530 */
    uint64_t v8_9540 = (v8_9530 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9540 */
    uint64_t v8_9550 = (v8_9540 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9550 */
    uint64_t v8_9560 = (v8_9550 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9560 */
    uint64_t v8_9570 = (v8_9560 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9570 */
    uint64_t v8_9580 = (v8_9570 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9580 */
    uint64_t v8_9590 = (v8_9580 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9590 */
    uint64_t v8_95a0 = (v8_9590 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d95a0 */
    uint64_t v8_95b0 = (v8_95a0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d95b0 */
    uint64_t v8_95c0 = (v8_95b0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d95c0 */
    uint64_t v8_95d0 = (v8_95c0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d95d0 */
    /* 0x1014d95fc: umull x8, w8, w9 */
    uint64_t v8_9614 = (0x1143d0 >> (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) madd 0x28ac0000;  /* 0x1014d9614 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c) + 0x1020f5000) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c);  /* 0x1014d9634 */
    uint64_t v8_9638 = (v8_95d0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9638 */
    *(uint64_t *)(frame + 0x138) = v8_9638;  /* 0x1014d963c */
    *(uint64_t *)(frame + 0x170) = v8_9638 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9648 */
    uint64_t v8_9650 = (v8_9638 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9650 */
    *(uint64_t *)(frame + 0x180) = v8_9650;  /* 0x1014d9654 */
    *(uint64_t *)(frame + 0x178) = v8_9650 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9660 */
    uint64_t v8_9668 = (v8_9650 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9668 */
    *(uint64_t *)(frame + 0xe8) = v8_9668;  /* 0x1014d966c */
    *(uint64_t *)(frame + 0xe0) = v8_9668 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9678 */
    uint64_t v8_9680 = (v8_9668 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9680 */
    *(uint64_t *)(frame + 0x190) = v8_9680;  /* 0x1014d9684 */
    *(uint64_t *)(frame + 0x188) = v8_9680 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9690 */
    uint64_t v8_9698 = (v8_9680 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9698 */
    *(uint64_t *)(frame + 0xf0) = v8_9698;  /* 0x1014d969c */
    *(uint64_t *)(frame + 0x130) = v8_9698 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d96a8 */
    uint64_t v8_96b0 = (v8_9698 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d96b0 */
    *(uint64_t *)(frame + 0x158) = v8_96b0;  /* 0x1014d96b4 */
    *(uint64_t *)(frame + 0x150) = v8_96b0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d96c0 */
    uint64_t v8_96c8 = (v8_96b0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d96c8 */
    *(uint64_t *)(frame + 0x100) = v8_96c8;  /* 0x1014d96cc */
    *(uint64_t *)(frame + 0x120) = v8_96c8 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d96d8 */
    uint64_t v8_96e0 = (v8_96c8 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d96e0 */
    *(uint64_t *)(frame + 0x168) = v8_96e0;  /* 0x1014d96e4 */
    *(uint64_t *)(frame + 0x160) = v8_96e0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d96f0 */
    uint64_t v8_96f8 = (v8_96e0 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d96f8 */
    *(uint64_t *)(frame + 0xf8) = v8_96f8;  /* 0x1014d96fc */
    *(uint64_t *)(frame + 0x118) = v8_96f8 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9708 */
    uint64_t v8_9710 = (v8_96f8 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9710 */
    *(uint64_t *)(frame + 0x108) = v8_9710;  /* 0x1014d9714 */
    *(uint64_t *)(frame + 0x148) = v8_9710 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9720 */
    uint64_t v8_9728 = (v8_9710 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9728 */
    *(uint64_t *)(frame + 0x110) = v8_9728;  /* 0x1014d972c */
    *(uint64_t *)(frame + 0x128) = v8_9728 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9738 */
    uint64_t v8_9740 = (v8_9728 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9740 */
    *(uint64_t *)(frame + 0x140) = v8_9740;  /* 0x1014d9744 */
    uint64_t v10_9754 = (v8_9740 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9754 */
    uint64_t v12_9764 = (v10_9754 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9764 */
    uint64_t v11_9774 = (v12_9764 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9774 */
    uint64_t v15_9784 = (v11_9774 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9784 */
    uint64_t v0_9794 = (v15_9784 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9794 */
    uint64_t v16_97a4 = (v0_9794 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d97a4 */
    uint64_t v2_97b4 = (v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d97b4 */
    uint64_t v24_97c4 = (v2_97b4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d97c4 */
    uint64_t v22_97d4 = (v24_97c4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d97d4 */
    uint64_t v28_97e4 = (v22_97d4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d97e4 */
    uint64_t v7_97f4 = (v28_97e4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d97f4 */
    uint64_t v25_9804 = (v7_97f4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9804 */
    uint64_t v23_9814 = (v25_9804 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c));  /* 0x1014d9814 */
    *(uint64_t *)(frame + 0x6e4) = (v8_9614 > 0xcf1c0000 ? 1 : 0);  /* 0x1014d981c */
    uint64_t v1_9824 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x34c0);  /* 0x1014d9824 */
    goto *(*(uint64_t *)(v1_9824 + (v8_9614 > 0xcf1c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d9830 */
    uint64_t v17_983c = ((v8_9740 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) == (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)) ? 1 : 0);  /* 0x1014d983c */
    *(uint64_t *)(frame + 0x2ac4) = v17_983c;  /* 0x1014d9880 */
    uint64_t v1_9888 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x28a0);  /* 0x1014d9888 */
    goto *(*(uint64_t *)(v1_9888 + v17_983c));  /* unresolved indirect jump */  /* 0x1014d9898 */
    uint64_t v12_98b0 = v8_9740 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)) - 0xd848acde;  /* 0x1014d98b0 */
    uint64_t v12_98cc = (v12_98b0 + (0xdec20000 & ~ (v12_98b0 ^ 0xdec20000) - 0xdec20000)) & 0x5c8b0000 | ~ (v12_98b0 + (0xdec20000 & ~ (v12_98b0 ^ 0xdec20000) - 0xdec20000)) | 0x5c8b0000;  /* 0x1014d98cc */
    *(uint64_t *)(frame + 0x33f4) = (v12_98cc >= 0x8e5f0000 ? 1 : 0);  /* 0x1014d98ec */
    goto *(*(uint64_t *)((*(uint64_t *)(v22_97d4 + 0x31d0)) + (v12_98cc >= 0x8e5f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d98fc */
    /* 0x1014d9910: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014d9918: fmov x8, d0 */
    uint64_t v8_991c = (v8_9740 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) | (v8_9740 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014d991c */
    uint64_t v8_9930 = ((v8_991c | v8_991c) | (v8_991c | v8_991c) >> (*(uint32_t *)(v25_9804 + 0xa4)) == (*(uint32_t *)(v25_9804 + 0xa4)) ? 1 : 0);  /* 0x1014d9930 */
    *(uint64_t *)(frame + 0x33e4) = v8_9930;  /* 0x1014d9934 */
    goto *(*(uint64_t *)((*(uint64_t *)(v22_97d4 + 0x31c0)) + v8_9930));  /* unresolved indirect jump */  /* 0x1014d9944 */
    /* 0x1014d9948: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((v7_97f4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x60) = *(uint32_t *)(v25_9804 + 0xa4);  /* 0x1014d9950 */
    *(uint64_t *)((v7_97f4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x68) = *(uint32_t *)(v25_9804 + 0xa4);  /* 0x1014d9950 */
    *(uint64_t *)((v7_97f4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x40) = *(uint32_t *)(v25_9804 + 0xa4);  /* 0x1014d9954 */
    *(uint64_t *)((v7_97f4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x48) = *(uint32_t *)(v25_9804 + 0xa4);  /* 0x1014d9954 */
    *(uint64_t *)((v7_97f4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x20) = *(uint32_t *)(v25_9804 + 0xa4);  /* 0x1014d9958 */
    *(uint64_t *)((v7_97f4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x28) = *(uint32_t *)(v25_9804 + 0xa4);  /* 0x1014d9958 */
    *(uint64_t *)(v7_97f4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) = *(uint32_t *)(v25_9804 + 0xa4);  /* 0x1014d995c */
    *(uint64_t *)((v7_97f4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x8) = *(uint32_t *)(v25_9804 + 0xa4);  /* 0x1014d995c */
    *(uint64_t *)(v11_9774 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) = *(uint32_t *)(v25_9804 + 0xa4);  /* 0x1014d9960 */
    *(uint64_t *)((v11_9774 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x8) = *(uint32_t *)(v25_9804 + 0xa4);  /* 0x1014d9960 */
    uint64_t t_9968 = sub_1015a11fc(v7_97f4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v8_9740 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), *(uint64_t *)(v1_9888 + v17_983c), v2_97b4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v24_97c4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014d9968 */
    uint64_t t_9970 = sub_1015016dc(v11_9774 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v8_9740 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), *(uint64_t *)(v1_9888 + v17_983c), v2_97b4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v24_97c4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014d9970 */
    uint64_t v8_9978 = *(uint64_t *)((v7_97f4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x30);  /* 0x1014d9978 */
    *(uint64_t *)(frame + 0x3474) = (v8_9978 == (*(uint32_t *)(v25_9804 + 0xa4)) ? 1 : 0);  /* 0x1014d9984 */
    goto *(*(uint64_t *)((*(uint64_t *)(v22_97d4 + 0x3250)) + (v8_9978 == (*(uint32_t *)(v25_9804 + 0xa4)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d9994 */
    uint64_t v13_99b8 = (*(uint64_t *)((*(uint64_t *)(v22_97d4 + 0x31d0)) + (v12_98cc >= 0x8e5f0000 ? 1 : 0))) + (*(uint64_t *)(v22_97d4 + 0x3250));  /* 0x1014d99b8 */
    uint64_t v8_99c8 = (0x5c8b0000 & ~ (*(uint64_t *)(v22_97d4 + 0x3250) - 0x97ab1ebe) + v13_99b8) | (*(uint64_t *)(v22_97d4 + 0x3250) - 0x97ab1ebe) + v13_99b8 & ~ 0x5c8b0000;  /* 0x1014d99c8 */
    uint64_t v8_99d4 = (v8_99c8 | (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) & ~ (v8_99c8 & (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014d99d4 */
    *(uint64_t *)(frame + 0x2ad4) = (v8_99d4 < 0x2c090000 ? 1 : 0);  /* 0x1014d99f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0xa4))) + 0x28b0)) + (v8_99d4 < 0x2c090000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d9a04 */
    *(uint64_t *)(frame + 0xea4) = 0x0;  /* 0x1014d9a74 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_97c4 + 0xc80)) + 0x0));  /* unresolved indirect jump */  /* 0x1014d9a84 */
    __Unwind_Resume(v11_9774 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v8_9740 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), *(uint64_t *)(v1_9888 + v17_983c));  /* 0x1014d9a8c */
    uint64_t v10_9aac = (*(uint64_t *)((*(uint64_t *)(v24_97c4 + 0xc80)) + 0x0)) & ~ (0x725b3b12 | ~ 0x485ab3d2 + 0x485ab3d2) + (*(uint32_t *)(v25_9804 + 0xa4));  /* 0x1014d9aac */
    uint64_t v9_9ab0 = (0x725b3b12 | ~ 0x485ab3d2 + 0x485ab3d2) + (*(uint32_t *)(v25_9804 + 0xa4)) & ~ (*(uint64_t *)((*(uint64_t *)(v24_97c4 + 0xc80)) + 0x0));  /* 0x1014d9ab0 */
    uint64_t v9_9ae0 = *(uint32_t *)((v7_97f4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x64);  /* 0x1014d9ae0 */
    *(uint64_t *)(frame + 0x1a14) = ((v10_9aac | v9_9ab0) + 0x48d30000 & 0xd12f0000 == 0xabc60000 ? 1 : 0);  /* 0x1014d9aec */
    uint64_t v11_9af8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0xa4))) + 0x17f0)) + ((v10_9aac | v9_9ab0) + 0x48d30000 & 0xd12f0000 == 0xabc60000 ? 1 : 0));  /* 0x1014d9af8 */
    goto *(v11_9af8);  /* unresolved indirect jump */  /* 0x1014d9b00 */
    *(uint64_t *)(frame + 0x1a04) = (v9_9ae0 == (*(uint32_t *)(v8_9680)) ? 1 : 0);  /* 0x1014d9b0c */
    uint64_t v8_9b18 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0xa4))) + 0x17e0)) + (v9_9ae0 == (*(uint32_t *)(v8_9680)) ? 1 : 0));  /* 0x1014d9b18 */
    goto *(v8_9b18);  /* unresolved indirect jump */  /* 0x1014d9b20 */
    *(uint64_t *)(frame + 0x21c4) = ((0x9aeb6ef7 & ~ 0x6cf60000 - 0x19108ddee) & 0x14220000 > 0xfc8b0000 ? 1 : 0);  /* 0x1014d9b78 */
    uint64_t v8_9b84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0xa4))) + 0x1fa0)) + ((0x9aeb6ef7 & ~ 0x6cf60000 - 0x19108ddee) & 0x14220000 > 0xfc8b0000 ? 1 : 0));  /* 0x1014d9b84 */
    goto *(v8_9b84);  /* unresolved indirect jump */  /* 0x1014d9b8c */
    *(uint64_t *)(frame + 0x35e4) = (v7_97f4 == (0x9aeb6ef7 & ~ 0x6cf60000) ? 1 : 0);  /* 0x1014d9b9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x7da2ed24720d0000 + 0x33c0)) + (v7_97f4 == (0x9aeb6ef7 & ~ 0x6cf60000) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d9bac */
    *(uint64_t *)(frame + 0x31f4) = (0 == (*(uint32_t *)(v25_9804 + 0xa4)) ? 1 : 0);  /* 0x1014d9bb8 */
    uint64_t v8_9bc4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0xa4))) + 0x2fd0)) + (0 == (*(uint32_t *)(v25_9804 + 0xa4)) ? 1 : 0));  /* 0x1014d9bc4 */
    goto *(v8_9bc4);  /* unresolved indirect jump */  /* 0x1014d9bcc */
    *(uint64_t *)(frame + 0xe74) = ((0x3c80000 & ~ 0x11ffe8ffa) < 0xfd9c0000 ? 1 : 0);  /* 0x1014d9c1c */
    uint64_t v14_9c6c = (0xc7c0cb5d & ~ 0xff41fb8f) << (*(uint32_t *)(v25_9804 + 0xa4)) - 0x388130d2 + 0xaba20000 & 0x9a720000 ^ 0xbd510000 + (0xc7c0cb5d & ~ 0xff41fb8f) << (*(uint32_t *)(v25_9804 + 0xa4)) - 0x388130d2 + 0xaba20000 & 0x9a720000 & 0xbd510000;  /* 0x1014d9c6c */
    *(uint64_t *)(frame + 0xe64) = (v14_9c6c == 0x79f10000 ? 1 : 0);  /* 0x1014d9c78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0xa4))) + 0xc40)) + (v14_9c6c == 0x79f10000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d9c88 */
L_1014d9c8c:;
    uint64_t v11_9cf0 = (0xcf03f2ec4d580000 & ~ 0x6fd80000 - 0x9e07e5d86fd80000) & ~ 0xde8c0000 * (0xde8c0000 & ~ (0xcf03f2ec4d580000 & ~ 0x6fd80000 - 0x9e07e5d86fd80000));  /* 0x1014d9cf0 */
    uint64_t v9_9cfc = (0xcf03f2ec4d580000 & ~ 0x6fd80000 - 0x9e07e5d86fd80000) | 0xde8c0000 madd (0xcf03f2ec4d580000 & ~ 0x6fd80000 - 0x9e07e5d86fd80000) & 0xde8c0000;  /* 0x1014d9cfc */
    *(uint64_t *)(frame + 0x2e94) = (v9_9cfc < 0x88670000 ? 1 : 0);  /* 0x1014d9d10 */
    uint64_t v15_9d58 = (0x17b6fa72 & ~ 0x651d3695 - 0x8a62c759) * 0x9f8a0000 & ~ 0xa1170000 * (0xa1170000 & ~ (0x17b6fa72 & ~ 0x651d3695 - 0x8a62c759) * 0x9f8a0000);  /* 0x1014d9d58 */
    uint64_t v14_9d64 = (0x17b6fa72 & ~ 0x651d3695 - 0x8a62c759) * 0x9f8a0000 | 0xa1170000 madd (0x17b6fa72 & ~ 0x651d3695 - 0x8a62c759) * 0x9f8a0000 & 0xa1170000;  /* 0x1014d9d64 */
    *(uint64_t *)(frame + 0x2e84) = ((v14_9d64 * 0x46fc0000) > 0xa7650000 ? 1 : 0);  /* 0x1014d9d74 */
    uint64_t v14_9d7c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0xa4))) + 0x2c60)) + ((v14_9d64 * 0x46fc0000) > 0xa7650000 ? 1 : 0));  /* 0x1014d9d7c */
    goto *(v14_9d7c);  /* unresolved indirect jump */  /* 0x1014d9d84 */
    /* 0x1014d9d8c: fmov w10, s0 */
    *(uint64_t *)(frame + 0x34c4) = ((0x101fd6000 & (*(uint32_t *)(v25_9804 + 0xa4))) > (*(uint32_t *)(v25_9804 + 0xa4)) ? 1 : 0);  /* 0x1014d9da0 */
    uint64_t v10_9da8 = *(uint64_t *)((*(uint64_t *)(0x7da2ed24720d0000 + 0x32a0)) + ((0x101fd6000 & (*(uint32_t *)(v25_9804 + 0xa4))) > (*(uint32_t *)(v25_9804 + 0xa4)) ? 1 : 0));  /* 0x1014d9da8 */
    goto *(v10_9da8);  /* unresolved indirect jump */  /* 0x1014d9db0 */
    *(uint64_t *)(frame + 0x34b4) = ((0xa000000 | ~ 0x1932f5621) & ~ 0xa4cb0000 != 0x6d6b0000 ? 1 : 0);  /* 0x1014d9e24 */
    uint64_t v1_9e2c = *(uint64_t *)((*(uint64_t *)(0x7da2ed24720d0000 + 0x3290)) + ((0xa000000 | ~ 0x1932f5621) & ~ 0xa4cb0000 != 0x6d6b0000 ? 1 : 0));  /* 0x1014d9e2c */
    goto *(v1_9e2c);  /* unresolved indirect jump */  /* 0x1014d9e34 */
    uint64_t v1_9e64 = 0x69530000 ^ (0xe123ec18 & ~ 0x35795e35 - 0x1b57e9e45) & ~ 0xa0e0000 - (0xa0e0000 & ~ (0xe123ec18 & ~ 0x35795e35 - 0x1b57e9e45));  /* 0x1014d9e64 */
    uint64_t v17_9e68 = (0xe123ec18 & ~ 0x35795e35 - 0x1b57e9e45) & ~ 0xa0e0000 - (0xa0e0000 & ~ (0xe123ec18 & ~ 0x35795e35 - 0x1b57e9e45)) & ~ v1_9e64;  /* 0x1014d9e68 */
    uint64_t v17_9e94 = (0xf8cc0000 & ~ v17_9e68) | (v17_9e68 & ~ 0xf8cc0000) ^ (0xf8cc0000 & ~ 0xd9240000) | (0xd9240000 & ~ 0xf8cc0000) | ~ (v17_9e68 | ~ 0xd9240000);  /* 0x1014d9e94 */
    *(uint64_t *)(frame + 0x34a4) = (v17_9e94 < 0x6d4c0000 ? 1 : 0);  /* 0x1014d9eac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0xa4))) + 0x3280)) + (v17_9e94 < 0x6d4c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014d9ebc */
    /* 0x1014d9ec4: fmov w10, s1 */
    *(uint64_t *)(frame + 0x3494) = ((0xf8cc0000 & (*(uint32_t *)(v25_9804 + 0x78))) > (*(uint32_t *)(v25_9804 + 0x78)) ? 1 : 0);  /* 0x1014d9ed8 */
    uint64_t v10_9ee0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0xa4))) + 0x3270)) + ((0xf8cc0000 & (*(uint32_t *)(v25_9804 + 0x78))) > (*(uint32_t *)(v25_9804 + 0x78)) ? 1 : 0));  /* 0x1014d9ee0 */
    goto *(v10_9ee0);  /* unresolved indirect jump */  /* 0x1014d9ee8 */
    /* 0x1014d9ef0: fcmp s0, #0.0 */
    /* 0x1014d9ef8: fcmp s1, #0.0 */
    uint64_t v10_9efc = ((0xf8cc0000 & (*(uint32_t *)(v25_9804 + 0x78))) != (*(uint32_t *)(v25_9804 + 0x78)) ? 0 : ((0xf8cc0000 & (*(uint32_t *)(v25_9804 + 0x78))) == (*(uint32_t *)(v25_9804 + 0x78)) ? 1 : 0));  /* 0x1014d9efc */
    *(uint64_t *)(frame + 0x3484) = v10_9efc;  /* 0x1014d9f00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0xa4))) + 0x3260)) + v10_9efc));  /* unresolved indirect jump */  /* 0x1014d9f10 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1014d9f54;  /* 0x1014d9f28 */
L_1014d9f2c:;
    return *(uint32_t *)(v25_9804 + 0x78);  /* 0x1014d9f50 */
L_1014d9f54:;
    uint64_t t_9f54 = (uint64_t)___stack_chk_fail(*(uint32_t *)(v25_9804 + 0x78), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0xa4))) + 0x3280)) + (v17_9e94 < 0x6d4c0000 ? 1 : 0)), *(uint32_t *)(v25_9804 + 0x78));  /* 0x1014d9f54 */
    uint64_t t_9f60 = sub_101547480(0xd9240000 & ~ 0xf8cc0000, v25_9804, *(uint32_t *)(v25_9804 + 0x78), v2_97b4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v24_97c4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014d9f60 */
    uint64_t t_9fb8 = sub_101547480(0xd9240000 & ~ 0xf8cc0000, v25_9804, *(uint32_t *)(v25_9804 + 0x78), v2_97b4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v24_97c4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014d9fb8 */
    *(uint64_t *)(frame + 0x3454) = ((0x160800000 | v23_9814) madd (0x160800000 & v23_9814) > 0x4ab20000 ? 1 : 0);  /* 0x1014d9fbc */
    uint64_t v9_9fc4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0xa4))) + 0x3230)) + ((0x160800000 | v23_9814) madd (0x160800000 & v23_9814) > 0x4ab20000 ? 1 : 0));  /* 0x1014d9fc4 */
    goto *(v9_9fc4);  /* unresolved indirect jump */  /* 0x1014d9fcc */
    /* 0x1014d9fd8: svc #0x80 */
    /* 0x1014d9fe0: svc #0x80 */
    if ((*(uint32_t *)(v25_9804 + 0x78)) <= (*(uint32_t *)(v25_9804 + 0x78))) goto L_1014d9ffc;  /* 0x1014d9fe8 */
L_1014d9fec:;
    /* 0x1014d9ff8: svc #0x80 */
L_1014d9ffc:;
    *(uint64_t *)(v8_9710) = *(uint32_t *)(v25_9804 + 0x78) + 0x101552000;  /* 0x1014da00c */
    uint64_t v9_a03c = (v15_9784 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) & ~ (0xb547b4c4 / 0xd0689960) ^ 0x165a00000 + (0xb547b4c4 / 0xd0689960) & 0x165a00000 | 0x36270000;  /* 0x1014da03c */
    uint64_t v8_a040 = (0xb547b4c4 / 0xd0689960) ^ 0x165a00000 + (0xb547b4c4 / 0xd0689960) & 0x165a00000 | 0x36270000 & ~ (v15_9784 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014da040 */
    /* 0x1014da060: svc #0x80 */
    /* 0x1014da068: svc #0x80 */
    if ((*(uint32_t *)(v25_9804 + 0x78)) <= (*(uint32_t *)(v25_9804 + 0x78))) goto L_1014da084;  /* 0x1014da070 */
L_1014da074:;
    /* 0x1014da080: svc #0x80 */
L_1014da084:;
    *(uint64_t *)(v8_9710) = *(uint32_t *)(v25_9804 + 0x78) + 0x101552000;  /* 0x1014da094 */
    *(uint64_t *)(frame + 0x1c64) = ((v9_a03c | v8_a040) > 0xc6d70000 ? 1 : 0);  /* 0x1014da098 */
    uint64_t v8_a0a4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x1a40)) + ((v9_a03c | v8_a040) > 0xc6d70000 ? 1 : 0));  /* 0x1014da0a4 */
    goto *(v8_a0a4);  /* unresolved indirect jump */  /* 0x1014da0ac */
    *(uint64_t *)(frame + 0x2af4) = v8_a0a4;  /* 0x1014da0b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x28d0)) + v8_a0a4));  /* unresolved indirect jump */  /* 0x1014da0c4 */
    *(uint64_t *)(frame + 0x2ae4) = ((0xf5efbfdf & ~ 0xf3b3bfdf) * 0x714a0000 != 0x63360000 ? 1 : 0);  /* 0x1014da128 */
    uint64_t v8_a134 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x28c0)) + ((0xf5efbfdf & ~ 0xf3b3bfdf) * 0x714a0000 != 0x63360000 ? 1 : 0));  /* 0x1014da134 */
    goto *(v8_a134);  /* unresolved indirect jump */  /* 0x1014da13c */
    uint64_t t_a140 = sub_1001badf4(*(uint32_t *)(v25_9804 + 0x78), *(uint32_t *)(v25_9804 + 0x78), *(uint32_t *)(v25_9804 + 0x78), v2_97b4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v24_97c4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014da140 */
    uint64_t t_a14c = sub_101551628(*(uint32_t *)(v25_9804 + 0x78) + 0x101fd2000, *(uint32_t *)(v25_9804 + 0x78), *(uint32_t *)(v25_9804 + 0x78), v2_97b4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v24_97c4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014da14c */
    uint64_t v8_a16c = (0x7367af40 / 0xcff74e53) + ((0x160800000 | v23_9814) madd (0x160800000 & v23_9814) > 0x4ab20000 ? 1 : 0) - v23_9814 - ((0x160800000 | v23_9814) madd (0x160800000 & v23_9814) > 0x4ab20000 ? 1 : 0);  /* 0x1014da16c */
    uint64_t t_a194 = sub_1001badf4(t_a14c, *(uint32_t *)(v25_9804 + 0x78), *(uint32_t *)(v25_9804 + 0x78), v2_97b4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v24_97c4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014da194 */
    uint64_t t_a1a0 = sub_101551628(*(uint32_t *)(v25_9804 + 0x78) + 0x101fd2000, *(uint32_t *)(v25_9804 + 0x78), *(uint32_t *)(v25_9804 + 0x78), v2_97b4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v24_97c4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014da1a0 */
    *(uint64_t *)(frame + 0x3204) = ((v8_a16c + 0x14780000) & ~ (0x165a00000 ^ (v8_a16c + 0x14780000)) < 0xe61c0000 ? 1 : 0);  /* 0x1014da1a4 */
    uint64_t v8_a1b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x2fe0)) + ((v8_a16c + 0x14780000) & ~ (0x165a00000 ^ (v8_a16c + 0x14780000)) < 0xe61c0000 ? 1 : 0));  /* 0x1014da1b0 */
    goto *(v8_a1b0);  /* unresolved indirect jump */  /* 0x1014da1b8 */
    *(uint64_t *)(frame + 0x3674) = ((0xd9240000 & ~ 0xf8cc0000) == (*(uint32_t *)(v25_9804 + 0x78)) ? 1 : 0);  /* 0x1014da1cc */
    uint64_t v10_a1d4 = *(uint64_t *)((*(uint64_t *)(((v8_a16c + 0x14780000) & ~ (0x165a00000 ^ (v8_a16c + 0x14780000)) < 0xe61c0000 ? 1 : 0) + 0x3450)) + ((0xd9240000 & ~ 0xf8cc0000) == (*(uint32_t *)(v25_9804 + 0x78)) ? 1 : 0));  /* 0x1014da1d4 */
    goto *(v10_a1d4);  /* unresolved indirect jump */  /* 0x1014da1dc */
L_1014da1e0:;
    *(uint64_t *)(frame + 0xe44) = 0x0;  /* 0x1014da258 */
    *(uint64_t *)(frame + 0xe34) = 0x0;  /* 0x1014da2a4 */
    uint64_t v14_a2ac = *(uint64_t *)((*(uint64_t *)(((v8_a16c + 0x14780000) & ~ (0x165a00000 ^ (v8_a16c + 0x14780000)) < 0xe61c0000 ? 1 : 0) + 0xc10)) + 0x0);  /* 0x1014da2ac */
    goto *(v14_a2ac);  /* unresolved indirect jump */  /* 0x1014da2b4 */
    /* 0x1014da2c0: svc #0x80 */
    /* 0x1014da2c8: svc #0x80 */
    if ((*(uint32_t *)(v25_9804 + 0x78)) <= (*(uint32_t *)(v25_9804 + 0x78))) goto L_1014da2e4;  /* 0x1014da2d0 */
L_1014da2d4:;
    /* 0x1014da2e0: svc #0x80 */
L_1014da2e4:;
    *(uint64_t *)(0xcf230000) = *(uint32_t *)(v25_9804 + 0x78) + 0x101552000;  /* 0x1014da2f4 */
    /* 0x1014da334: umull x9, w8, w9 */
    uint64_t v8_a340 = (0xbc00000 >> (*(uint32_t *)(v25_9804 + 0x78))) + (0x2dff15ee3f6f1900 & ~ 0x2dff15ee376b1900) - (0xbc00000 >> (*(uint32_t *)(v25_9804 + 0x78)));  /* 0x1014da340 */
    /* 0x1014da36c: svc #0x80 */
    /* 0x1014da374: svc #0x80 */
    if ((*(uint32_t *)(v25_9804 + 0x78)) <= (*(uint32_t *)(v25_9804 + 0x78))) goto L_1014da390;  /* 0x1014da37c */
L_1014da380:;
    /* 0x1014da38c: svc #0x80 */
L_1014da390:;
    *(uint64_t *)(0xcf230000) = *(uint32_t *)(v25_9804 + 0x78) + 0x101552000;  /* 0x1014da3a0 */
    *(uint64_t *)(frame + 0x2194) = ((v8_a340 >> (*(uint32_t *)(v25_9804 + 0x78))) * 0x656a0000 < 0x562e0000 ? 1 : 0);  /* 0x1014da3a4 */
    uint64_t v8_a3b0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x1f70)) + ((v8_a340 >> (*(uint32_t *)(v25_9804 + 0x78))) * 0x656a0000 < 0x562e0000 ? 1 : 0));  /* 0x1014da3b0 */
    goto *(v8_a3b0);  /* unresolved indirect jump */  /* 0x1014da3b8 */
    *(uint64_t *)(frame + 0x21d4) = ((*(uint32_t *)(v25_9804 + 0x78)) == (*(uint32_t *)(v25_9804 + 0x78)) ? 1 : 0);  /* 0x1014da3c4 */
    uint64_t v8_a3d0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x1fb0)) + ((*(uint32_t *)(v25_9804 + 0x78)) == (*(uint32_t *)(v25_9804 + 0x78)) ? 1 : 0));  /* 0x1014da3d0 */
    goto *(v8_a3d0);  /* unresolved indirect jump */  /* 0x1014da3d8 */
    uint64_t t_a3e4 = (uint64_t)_dispatch_time(*(uint32_t *)(v25_9804 + 0x78), 0x165a00000, *(uint32_t *)(v25_9804 + 0x78));  /* 0x1014da3e4 */
    uint64_t t_a3f4 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v25_9804 + 0x78), *(uint32_t *)(v25_9804 + 0x78), *(uint32_t *)(v25_9804 + 0x78));  /* 0x1014da3f4 */
    uint64_t t_a3fc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a3f4);  /* 0x1014da3fc */
    uint64_t t_a414 = (uint64_t)_dispatch_after(t_a3e4, t_a3fc, *(uint32_t *)(v25_9804 + 0x78) + 0x101934000);  /* 0x1014da414 */
    _objc_release(t_a3fc);  /* 0x1014da41c */
    /* 0x1014da44c: umull x8, w8, w9 */
    uint64_t v23_a460 = ((0xd33a9f1 / 0x67b2fac9) ^ 0x6b320000 >> (*(uint32_t *)(v25_9804 + 0x78)) >> (*(uint32_t *)(v25_9804 + 0x78)) > 0x73e80000 ? 1 : 0);  /* 0x1014da460 */
    uint64_t t_a46c = (uint64_t)_dispatch_time(*(uint32_t *)(v25_9804 + 0x78), 0x165a00000, *(uint32_t *)(v25_9804 + 0x78) + 0x101934000);  /* 0x1014da46c */
    uint64_t t_a47c = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v25_9804 + 0x78), *(uint32_t *)(v25_9804 + 0x78), *(uint32_t *)(v25_9804 + 0x78) + 0x101934000);  /* 0x1014da47c */
    uint64_t t_a484 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a47c);  /* 0x1014da484 */
    uint64_t t_a49c = (uint64_t)_dispatch_after(t_a46c, t_a484, *(uint32_t *)(v25_9804 + 0x78) + 0x101934000);  /* 0x1014da49c */
    _objc_release(t_a484);  /* 0x1014da4a4 */
    *(uint64_t *)(frame + 0x21b4) = v23_a460;  /* 0x1014da4a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x1f90)) + v23_a460));  /* unresolved indirect jump */  /* 0x1014da4bc */
    uint64_t v8_a4c4 = *(uint64_t *)((v28_97e4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x10);  /* 0x1014da4c4 */
    __ZdlPvm(0x165a00000, (v8_a4c4 - t_a46c) - 0x165a00000 + t_a46c, *(uint32_t *)(v25_9804 + 0x78) + 0x101934000);  /* 0x1014da4d8 */
    /* 0x1014da4fc: umull x8, w8, w9 */
    uint64_t v8_a524 = (v23_a460 & ~ (0x257b64d3c3c2903a >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) + 0xc3f00000) | (0x257b64d3c3c2903a >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) + 0xc3f00000 & ~ v23_a460;  /* 0x1014da524 */
    uint64_t v8_a534 = (v8_a524 ^ (v23_a460 & ~ t_a484) | (t_a484 & ~ v23_a460)) | ~ (0x257b64d3c3c2903a >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) + 0xc3f00000 | ~ t_a484;  /* 0x1014da534 */
    uint64_t v8_a54c = *(uint64_t *)((v28_97e4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) + 0x10);  /* 0x1014da54c */
    __ZdlPvm(0x165a00000, v8_a54c - 0x165a00000, *(uint32_t *)(v25_9804 + 0x78) + 0x101934000);  /* 0x1014da558 */
    *(uint64_t *)(frame + 0xf64) = (v8_a534 > 0x517f0000 ? 1 : 0);  /* 0x1014da55c */
    goto *(*(uint64_t *)((*(uint64_t *)(v25_9804 + 0xd40)) + (v8_a534 > 0x517f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014da56c */
    goto L_1014da1e0;  /* 0x1014da578 */
L_1014da57c:;
    /* 0x1014da598: umull x10, w10, w11 */
    uint64_t v10_a5a4 = (0xefcb97ae >> (*(uint32_t *)(v25_9804 + 0x78))) | ~ (*(uint64_t *)((*(uint64_t *)(v25_9804 + 0xd40)) + (v8_a534 > 0x517f0000 ? 1 : 0)));  /* 0x1014da5a4 */
    *(uint64_t *)(frame + 0xec4) = ((v10_a5a4 & ~ 0x517f0000) < 0x51580000 ? 1 : 0);  /* 0x1014da5c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((t_a484 & ~ v23_a460) + 0xca0)) + ((v10_a5a4 & ~ 0x517f0000) < 0x51580000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014da5d0 */
    *(uint64_t *)(frame + 0xeb4) = (t_a46c == (*(uint32_t *)(v25_9804 + 0x78)) ? 1 : 0);  /* 0x1014da5dc */
    goto *(*(uint64_t *)((*(uint64_t *)((t_a484 & ~ v23_a460) + 0xc90)) + (t_a46c == (*(uint32_t *)(v25_9804 + 0x78)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014da5f0 */
    /* indirect call through *(uint64_t *)(v20_414c) */  /* 0x1014da608 */
    *(uint64_t *)(t_a46c + 0xb0) = v23_a460;  /* 0x1014da60c */
    /* 0x1014da630: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)(v20_414c) */  /* 0x1014da668 */
    *(uint64_t *)(t_a46c + 0xb0) = v23_a460;  /* 0x1014da66c */
    *(uint64_t *)(frame + 0x1864) = ((0xa3306b46 >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) | 0xf7b20000 < 0xd5ff0000 ? 1 : 0);  /* 0x1014da670 */
    uint64_t v8_a67c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x1640)) + ((0xa3306b46 >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) | 0xf7b20000 < 0xd5ff0000 ? 1 : 0));  /* 0x1014da67c */
    goto *(v8_a67c);  /* unresolved indirect jump */  /* 0x1014da684 */
    uint64_t v8_a68c = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)));  /* 0x1014da68c */
    /* indirect call through v8_a68c */  /* 0x1014da69c */
    uint64_t v9_a6d4 = (0x3cf87994 & ~ 0xa49d5b51) | ~ (0x3cf87994 | ~ 0xa49d5b51) * 0x9bf10000 | ~ (sp + (*(uint32_t *)(v25_9804 + 0x78))) * (0x3cf87994 & ~ 0xa49d5b51) | ~ (0x3cf87994 | ~ 0xa49d5b51) * 0x9bf10000 & ~ (sp + (*(uint32_t *)(v25_9804 + 0x78)));  /* 0x1014da6d4 */
    uint64_t v8_a6e0 = (0x3cf87994 & ~ 0xa49d5b51) | ~ (0x3cf87994 | ~ 0xa49d5b51) * 0x9bf10000 | (sp + (*(uint32_t *)(v25_9804 + 0x78))) madd (0x3cf87994 & ~ 0xa49d5b51) | ~ (0x3cf87994 | ~ 0xa49d5b51) * 0x9bf10000 & (sp + (*(uint32_t *)(v25_9804 + 0x78)));  /* 0x1014da6e0 */
    uint64_t v8_a704 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)));  /* 0x1014da704 */
    /* indirect call through v8_a704 */  /* 0x1014da714 */
    *(uint64_t *)(frame + 0x2e64) = ((v8_a6e0 + v23_a460) - (v8_a6e0 & v23_a460) < 0xd94b0000 ? 1 : 0);  /* 0x1014da718 */
    uint64_t v8_a724 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x2c40)) + ((v8_a6e0 + v23_a460) - (v8_a6e0 & v23_a460) < 0xd94b0000 ? 1 : 0));  /* 0x1014da724 */
    goto *(v8_a724);  /* unresolved indirect jump */  /* 0x1014da72c */
    *(uint64_t *)(frame + 0x2e54) = ((sp + (*(uint32_t *)(v25_9804 + 0x78))) == (*(uint32_t *)(v25_9804 + 0x78)) ? 1 : 0);  /* 0x1014da740 */
    uint64_t v8_a74c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x2c30)) + ((sp + (*(uint32_t *)(v25_9804 + 0x78))) == (*(uint32_t *)(v25_9804 + 0x78)) ? 1 : 0));  /* 0x1014da74c */
    goto *(v8_a74c);  /* unresolved indirect jump */  /* 0x1014da754 */
    *(uint64_t *)(frame + 0x3274) = ((0xd9863c99ca463a4 | ~ 0xdfc00000) > 0xb23d0000 ? 1 : 0);  /* 0x1014da7b4 */
    uint64_t v8_a7c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3050)) + ((0xd9863c99ca463a4 | ~ 0xdfc00000) > 0xb23d0000 ? 1 : 0));  /* 0x1014da7c0 */
    goto *(v8_a7c0);  /* unresolved indirect jump */  /* 0x1014da7c8 */
    *(uint64_t *)(frame + 0x3354) = v8_a7c0;  /* 0x1014da7cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3130)) + v8_a7c0));  /* unresolved indirect jump */  /* 0x1014da7e0 */
    uint64_t v11_a838 = (0x84e10000 & ~ (0x83ee5a31 / 0xa2379ece) + (0x83ee5a31 / 0xa2379ece) & 0x2feb0000 - 0x2feb0000) | (0x83ee5a31 / 0xa2379ece) + (0x83ee5a31 / 0xa2379ece) & 0x2feb0000 - 0x2feb0000 & ~ 0x84e10000;  /* 0x1014da838 */
    uint64_t v11_a854 = (v11_a838 ^ 0x7d60000) | ~ (0x83ee5a31 / 0xa2379ece) + (0x83ee5a31 / 0xa2379ece) & 0x2feb0000 - 0x2feb0000 | ~ 0x83370000;  /* 0x1014da854 */
    *(uint64_t *)(frame + 0x3404) = ((v11_a854 + 0x7ae40000) == 0x69110000 ? 1 : 0);  /* 0x1014da878 */
    uint64_t v12_a880 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x31e0)) + ((v11_a854 + 0x7ae40000) == 0x69110000 ? 1 : 0));  /* 0x1014da880 */
    goto *(v12_a880);  /* unresolved indirect jump */  /* 0x1014da88c */
    uint64_t v11_a8c4 = (0xffffffff8a03784d | ~ 0xfebd0000) * 0x76b0000 & ~ 0xdefc0000 * (0xdefc0000 & ~ (0xffffffff8a03784d | ~ 0xfebd0000) * 0x76b0000);  /* 0x1014da8c4 */
    uint64_t v10_a8d0 = (0xffffffff8a03784d | ~ 0xfebd0000) * 0x76b0000 | 0xdefc0000 madd (0xffffffff8a03784d | ~ 0xfebd0000) * 0x76b0000 & 0xdefc0000;  /* 0x1014da8d0 */
    *(uint64_t *)(frame + 0x1804) = (v10_a8d0 > 0xe99c0000 ? 1 : 0);  /* 0x1014da8e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x15e0)) + (v10_a8d0 > 0xe99c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014da8f8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x10)) */  /* 0x1014da918 */
    uint64_t v9_a93c = (v15_9784 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c))) | ~ 0x41000000;  /* 0x1014da93c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(frame + 0x10)) */  /* 0x1014da974 */
    *(uint64_t *)(frame + 0x16a4) = ((v9_a93c + 0x41000000) != 0xddb00000 ? 1 : 0);  /* 0x1014da97c */
    uint64_t v8_a988 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x1480)) + ((v9_a93c + 0x41000000) != 0xddb00000 ? 1 : 0));  /* 0x1014da988 */
    goto *(v8_a988);  /* unresolved indirect jump */  /* 0x1014da990 */
    *(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x8) = *(uint64_t *)(sp + (*(uint32_t *)(v25_9804 + 0x78)));  /* 0x1014da998 */
    uint64_t v1_a9c0 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x15e0)) + (v10_a8d0 > 0xe99c0000 ? 1 : 0))) + 0xe1ae0000;  /* 0x1014da9c0 */
    uint64_t v17_a9ec = ((0x9c21379c | ~ 0xa25a3980) + v1_a9c0 | 0xd9240000 madd (0x9c21379c | ~ 0xa25a3980) + v1_a9c0 & 0xd9240000 < 0xaeb50000 ? 1 : 0);  /* 0x1014da9ec */
    *(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x8) = *(uint64_t *)(sp + (*(uint32_t *)(v25_9804 + 0x78)));  /* 0x1014da9f4 */
    *(uint64_t *)(frame + 0x6b4) = v17_a9ec;  /* 0x1014da9f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_a988 + 0x3490)) + v17_a9ec));  /* unresolved indirect jump */  /* 0x1014daa08 */
    /* 0x1014daa80: umull x17, w17, w1 */
    *(uint64_t *)(frame + 0x3694) = ((0xff8c3ed8bb100000 >> (*(uint32_t *)(v25_9804 + 0x78))) == 0x46f80000 ? 1 : 0);  /* 0x1014daa98 */
    uint64_t v1_aaa0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3470)) + ((0xff8c3ed8bb100000 >> (*(uint32_t *)(v25_9804 + 0x78))) == 0x46f80000 ? 1 : 0));  /* 0x1014daaa0 */
    goto *(v1_aaa0);  /* unresolved indirect jump */  /* 0x1014daaa8 */
    uint64_t v17_aae4 = (0x38f70000 & ~ 0xdf2edce6) | (0xdf2edce6 & ~ 0x38f70000) ^ (0x38f70000 & ~ 0x11bf0688) | (0x11bf0688 & ~ 0x38f70000) | ~ (0xdf2edce6 | ~ 0x11bf0688);  /* 0x1014daae4 */
    /* 0x1014dab08: umull x17, w17, w1 */
    uint64_t v17_ab1c = ((0xaab0000 & ~ v17_aae4) | (v17_aae4 & ~ 0xaab0000) & ~ 0x84670000 >> (*(uint32_t *)(v25_9804 + 0x78)) == 0xac1a0000 ? 1 : 0);  /* 0x1014dab1c */
    *(uint64_t *)(frame + 0x3684) = v17_ab1c;  /* 0x1014dab20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3460)) + v17_ab1c));  /* unresolved indirect jump */  /* 0x1014dab30 */
    uint64_t t_ab34 = sub_1001badf4(((0xa3306b46 >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) | 0xf7b20000 < 0xd5ff0000 ? 1 : 0), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3460)) + v17_ab1c), v23_a460, sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014dab34 */
    uint64_t t_ab40 = sub_101551628(*(uint32_t *)(v25_9804 + 0x78) + 0x101fd2000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3460)) + v17_ab1c), v23_a460, sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014dab40 */
    /* 0x1014dab90: umull x8, w8, w9 */
    uint64_t v8_ab94 = (0x206a38fb7f24d0 & ~ 0x206a38d96b24d0) + 0x1ed10000 >> (*(uint32_t *)(v25_9804 + 0x78)) >> (*(uint32_t *)(v25_9804 + 0x78));  /* 0x1014dab94 */
    uint64_t t_aba8 = sub_1001badf4(t_ab40, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3460)) + v17_ab1c), v23_a460, sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014daba8 */
    uint64_t t_abb4 = sub_101551628(*(uint32_t *)(v25_9804 + 0x78) + 0x101fd2000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3460)) + v17_ab1c), v23_a460, sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014dabb4 */
    *(uint64_t *)(frame + 0x21e4) = (v8_ab94 > 0x5000000 ? 1 : 0);  /* 0x1014dabb8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x1fc0)) + (v8_ab94 > 0x5000000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014dabcc */
    /* 0x1014dabd8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014dabe0: fmov x8, d0 */
    uint64_t v8_abe4 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x1fc0)) + (v8_ab94 > 0x5000000 ? 1 : 0))) | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x1fc0)) + (v8_ab94 > 0x5000000 ? 1 : 0)));  /* 0x1014dabe4 */
    uint64_t v8_abf8 = ((v8_abe4 | v8_abe4) | (v8_abe4 | v8_abe4) >> (*(uint32_t *)(v25_9804 + 0x78)) == (*(uint32_t *)(v25_9804 + 0x78)) ? 1 : 0);  /* 0x1014dabf8 */
    *(uint64_t *)(frame + 0x3414) = v8_abf8;  /* 0x1014dabfc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x31f0)) + v8_abf8));  /* unresolved indirect jump */  /* 0x1014dac0c */
    /* 0x1014dac38: umull x9, w9, w10 */
    uint64_t v10_ac40 = (0x5654d5d4 & ~ 0x87f3134c - 0x127fc9c6c) >> (*(uint32_t *)(v25_9804 + 0x78)) & ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x31f0)) + v8_abf8));  /* 0x1014dac40 */
    uint64_t v11_ac44 = (0x5654d5d4 & ~ 0x87f3134c - 0x127fc9c6c) >> (*(uint32_t *)(v25_9804 + 0x78)) | ~ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x31f0)) + v8_abf8));  /* 0x1014dac44 */
    uint64_t v11_ac50 = (0x5654d5d4 & ~ 0x87f3134c - 0x127fc9c6c) >> (*(uint32_t *)(v25_9804 + 0x78)) & (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x31f0)) + v8_abf8));  /* 0x1014dac50 */
    uint64_t v9_ac54 = (0x5654d5d4 & ~ 0x87f3134c - 0x127fc9c6c) >> (*(uint32_t *)(v25_9804 + 0x78)) | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x31f0)) + v8_abf8));  /* 0x1014dac54 */
    /* 0x1014dac64: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1834) = ((v9_ac54 madd v11_ac50) >> (*(uint32_t *)(v25_9804 + 0x78)) != 0x4ca70000 ? 1 : 0);  /* 0x1014dac80 */
    uint64_t v9_ac8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x1610)) + ((v9_ac54 madd v11_ac50) >> (*(uint32_t *)(v25_9804 + 0x78)) != 0x4ca70000 ? 1 : 0));  /* 0x1014dac8c */
    goto *(v9_ac8c);  /* unresolved indirect jump */  /* 0x1014dac94 */
    uint64_t t_aca0 = sub_101551628(*(uint32_t *)(v25_9804 + 0x78) + 0x101fd2000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3460)) + v17_ab1c), v23_a460, sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014daca0 */
    uint64_t t_acd8 = sub_101551628(*(uint32_t *)(v25_9804 + 0x78) + 0x101fd2000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3460)) + v17_ab1c), v23_a460, sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014dacd8 */
    *(uint64_t *)(frame + 0x2694) = ((0x29587b2b & ~ 0x8b0f5401) | (0x8b0f5401 & ~ 0x29587b2b) != 0x4900000 ? 1 : 0);  /* 0x1014dacdc */
    uint64_t v8_ace8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x2470)) + ((0x29587b2b & ~ 0x8b0f5401) | (0x8b0f5401 & ~ 0x29587b2b) != 0x4900000 ? 1 : 0));  /* 0x1014dace8 */
    goto *(v8_ace8);  /* unresolved indirect jump */  /* 0x1014dacf0 */
    *(uint64_t *)(frame + 0x3424) = ((0x1d2ad27c / 0xe4115f5) ^ 0x5b9b0000 * 0x337e0000 & 0xca650000 != 0x2a450000 ? 1 : 0);  /* 0x1014dad40 */
    uint64_t v9_ad48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3200)) + ((0x1d2ad27c / 0xe4115f5) ^ 0x5b9b0000 * 0x337e0000 & 0xca650000 != 0x2a450000 ? 1 : 0));  /* 0x1014dad48 */
    goto *(v9_ad48);  /* unresolved indirect jump */  /* 0x1014dad50 */
    *(uint64_t *)(v11_ac50) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014dad64 */
    *(uint64_t *)(v4_37f0) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014dad74 */
    /* 0x1014dad78: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xe27f0000) = *(uint32_t *)(v8_ace8);  /* 0x1014dad80 */
    *(uint64_t *)(0xe27f0000 + 0x8) = *(uint32_t *)(v8_ace8);  /* 0x1014dad80 */
    uint64_t v11_adbc = (*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3200)) & ~ (0x1250bea1f | v9_ad48 + 0x1daf4ea1f) + (*(uint32_t *)(v8_ace8));  /* 0x1014dadbc */
    uint64_t v8_adc0 = (0x1250bea1f | v9_ad48 + 0x1daf4ea1f) + (*(uint32_t *)(v8_ace8)) & ~ (*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3200));  /* 0x1014dadc0 */
    *(uint64_t *)(0x83370000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014dadf8 */
    *(uint64_t *)(v4_37f0) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014dae08 */
    /* 0x1014dae0c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xe27f0000) = *(uint32_t *)(v8_ace8);  /* 0x1014dae14 */
    *(uint64_t *)(0xe27f0000 + 0x8) = *(uint32_t *)(v8_ace8);  /* 0x1014dae14 */
    *(uint64_t *)(frame + 0x2354) = ((v11_adbc | v8_adc0) < 0xdd890000 ? 1 : 0);  /* 0x1014dae18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x2130)) + ((v11_adbc | v8_adc0) < 0xdd890000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014dae2c */
    uint64_t v17_ae64 = (0xda595cfb & ~ (*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3200))) * (*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3200)) & 0xa5a65cfb;  /* 0x1014dae64 */
    uint64_t v17_ae70 = (0xda595cfb | (*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3200))) madd (0xda595cfb & (*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3200)));  /* 0x1014dae70 */
    uint64_t v7_ae90 = *(uint64_t *)(((0xa3306b46 >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) | 0xf7b20000 < 0xd5ff0000 ? 1 : 0) + 0x40);  /* 0x1014dae90 */
    *(uint64_t *)(frame + 0x3544) = ((v17_ae70 & 0x5fc70000) != 0xfd2d0000 ? 1 : 0);  /* 0x1014dae94 */
    uint64_t v1_ae9c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v25_9804 + 0x78))) + 0x3320)) + ((v17_ae70 & 0x5fc70000) != 0xfd2d0000 ? 1 : 0));  /* 0x1014dae9c */
    goto *(v1_ae9c);  /* unresolved indirect jump */  /* 0x1014daea4 */
    /* 0x1014daea8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1 + 0x10) = *(uint32_t *)(v8_ace8);  /* 0x1014daeb0 */
    *(uint64_t *)(0x1 + 0x18) = *(uint32_t *)(v8_ace8);  /* 0x1014daeb0 */
    *(uint64_t *)(0x1) = *(uint32_t *)(v8_ace8);  /* 0x1014daeb4 */
    uint64_t t_aeb8 = sub_10157f584(0x1, v1_ae9c, v23_a460, sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014daeb8 */
    /* 0x1014daebc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(v8_ace8);  /* 0x1014daec4 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(v8_ace8);  /* 0x1014daec4 */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)(v8_ace8);  /* 0x1014daec8 */
    uint64_t t_aecc = sub_10157f584(0x1, v1_ae9c, v23_a460, sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014daecc */
    *(uint64_t *)(frame + 0x1b04) = *(uint32_t *)(v8_ace8);  /* 0x1014daed8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x18e0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014daeec */
    uint64_t v8_aef4 = *(uint64_t *)(((0xa3306b46 >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) | 0xf7b20000 < 0xd5ff0000 ? 1 : 0) + 0x10);  /* 0x1014daef4 */
    uint64_t v1_af00 = (v8_aef4 - (sp + (*(uint32_t *)(v25_9804 + 0x78)))) - (v8_ab94 > 0x5000000 ? 1 : 0) + (sp + (*(uint32_t *)(v25_9804 + 0x78)));  /* 0x1014daf00 */
    __ZdlPvm((v8_ab94 > 0x5000000 ? 1 : 0), v1_af00, v23_a460);  /* 0x1014daf08 */
    uint64_t v8_af58 = *(uint64_t *)(((0xa3306b46 >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) | 0xf7b20000 < 0xd5ff0000 ? 1 : 0) + 0x10);  /* 0x1014daf58 */
    __ZdlPvm((v8_ab94 > 0x5000000 ? 1 : 0), v8_af58 - (v8_ab94 > 0x5000000 ? 1 : 0), v23_a460);  /* 0x1014daf64 */
    *(uint64_t *)(frame + 0xe94) = 0x1;  /* 0x1014daf68 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xdf2edce6 + 0xc70)) + 0x1));  /* unresolved indirect jump */  /* 0x1014daf78 */
    uint64_t t_af84 = sub_100008000(*(uint32_t *)(v8_ace8) + 0x101fd2000, v8_af58 - (v8_ab94 > 0x5000000 ? 1 : 0), v23_a460, sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014daf84 */
    uint64_t v8_afb4 = ((0x29587b2b & ~ 0x8b0f5401) | (0x8b0f5401 & ~ 0x29587b2b) != 0x4900000 ? 1 : 0) & ~ (0xa98697ab & ~ 0xc0c5abaa) | (0xa98697ab & ~ 0xc0c5abaa) & ~ ((0x29587b2b & ~ 0x8b0f5401) | (0x8b0f5401 & ~ 0x29587b2b) != 0x4900000 ? 1 : 0);  /* 0x1014dafb4 */
    uint64_t v10_afb8 = ((0x29587b2b & ~ 0x8b0f5401) | (0x8b0f5401 & ~ 0x29587b2b) != 0x4900000 ? 1 : 0) & ~ (v8_ab94 > 0x5000000 ? 1 : 0) | (v8_ab94 > 0x5000000 ? 1 : 0) & ~ ((0x29587b2b & ~ 0x8b0f5401) | (0x8b0f5401 & ~ 0x29587b2b) != 0x4900000 ? 1 : 0);  /* 0x1014dafb8 */
    /* 0x1014dafd0: umull x8, w8, w9 */
    uint64_t v8_afe0 = (v8_afb4 ^ v10_afb8) | ~ (0xa98697ab & ~ 0xc0c5abaa) | ~ (v8_ab94 > 0x5000000 ? 1 : 0) >> (*(uint32_t *)(v8_ace8)) * 0x65280000;  /* 0x1014dafe0 */
    uint64_t t_affc = sub_100008000(*(uint32_t *)(v8_ace8) + 0x101fd2000, v8_af58 - (v8_ab94 > 0x5000000 ? 1 : 0), v23_a460, sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014daffc */
    *(uint64_t *)(frame + 0x2214) = (v8_afe0 < 0x6c250000 ? 1 : 0);  /* 0x1014db000 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x1ff0)) + (v8_afe0 < 0x6c250000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014db014 */
    *(uint64_t *)(frame + 0x21f4) = *(uint32_t *)(v8_ace8);  /* 0x1014db024 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x1fd0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014db038 */
    /* 0x1014db044: svc #0x80 */
    /* 0x1014db04c: svc #0x80 */
    if ((*(uint32_t *)(v8_ace8)) <= (*(uint32_t *)(v8_ace8))) goto L_1014db068;  /* 0x1014db054 */
L_1014db058:;
    /* 0x1014db064: svc #0x80 */
L_1014db068:;
    *(uint64_t *)(v8_96f8) = *(uint32_t *)(v8_ace8) + 0x101552000;  /* 0x1014db078 */
    /* 0x1014db098: umull x8, w8, w9 */
    uint64_t v9_b0b8 = (0x7ecadf7c >> (*(uint32_t *)(v8_ace8))) | 0xc0b30000 | ~ 0xaab0000 * (0x7ecadf7c >> (*(uint32_t *)(v8_ace8))) | 0xc0b30000 & ~ 0xaab0000;  /* 0x1014db0b8 */
    uint64_t v8_b0c4 = (0x7ecadf7c >> (*(uint32_t *)(v8_ace8))) | 0xc0b30000 | 0xaab0000 madd (0x7ecadf7c >> (*(uint32_t *)(v8_ace8))) | 0xc0b30000 & 0xaab0000;  /* 0x1014db0c4 */
    /* 0x1014db0e0: svc #0x80 */
    /* 0x1014db0e8: svc #0x80 */
    if ((*(uint32_t *)(v8_ace8)) <= (*(uint32_t *)(v8_ace8))) goto L_1014db104;  /* 0x1014db0f0 */
L_1014db0f4:;
    /* 0x1014db100: svc #0x80 */
L_1014db104:;
    *(uint64_t *)(v8_96f8) = *(uint32_t *)(v8_ace8) + 0x101552000;  /* 0x1014db114 */
    *(uint64_t *)(frame + 0x2974) = (v8_b0c4 > 0x32860000 ? 1 : 0);  /* 0x1014db118 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x2750)) + (v8_b0c4 > 0x32860000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014db12c */
    /* 0x1014db168: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x724) = ((0x839b44a6 & ~ 0x2b40d649 - 0x12c76d795) + 0xdcb30000 >> (*(uint32_t *)(v8_ace8)) * 0x51cf0000 != 0x29030000 ? 1 : 0);  /* 0x1014db190 */
    uint64_t v11_b194 = *(uint64_t *)((*(uint64_t *)(((v8_a16c + 0x14780000) & ~ (0x165a00000 ^ (v8_a16c + 0x14780000)) < 0xe61c0000 ? 1 : 0) + 0xc10)) + 0x3500);  /* 0x1014db194 */
    uint64_t v9_b198 = *(uint64_t *)(v11_b194 + ((0x839b44a6 & ~ 0x2b40d649 - 0x12c76d795) + 0xdcb30000 >> (*(uint32_t *)(v8_ace8)) * 0x51cf0000 != 0x29030000 ? 1 : 0));  /* 0x1014db198 */
    goto *(v9_b198);  /* unresolved indirect jump */  /* 0x1014db1a0 */
    /* indirect call through *(uint64_t *)(0) */  /* 0x1014db1b0 */
    uint64_t v21_b204 = ((0x3556c800 | (v8_afe0 < 0x6c250000 ? 1 : 0)) madd (0x3556c800 & (v8_afe0 < 0x6c250000 ? 1 : 0)) ^ 0xade40000 > 0xc1730000 ? 1 : 0);  /* 0x1014db204 */
    /* indirect call through *(uint64_t *)(0) */  /* 0x1014db218 */
    /* 0x1014db224: ccmp x8, #0, #4, ne */
    *(uint64_t *)(frame + 0x3364) = v21_b204;  /* 0x1014db22c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x3140)) + v21_b204));  /* unresolved indirect jump */  /* 0x1014db240 */
    /* 0x1014db244: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x7d10000) = *(uint32_t *)(v8_ace8);  /* 0x1014db24c */
    *(uint64_t *)(0x7d10000 + 0x8) = *(uint32_t *)(v8_ace8);  /* 0x1014db24c */
    uint64_t t_b254 = sub_101548150(((0xa3306b46 >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) | 0xf7b20000 < 0xd5ff0000 ? 1 : 0), 0x7d10000, *(uint32_t *)(v8_ace8), sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014db254 */
    /* 0x1014db288: umull x8, w8, w9 */
    /* 0x1014db2a0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x7d10000) = *(uint32_t *)(v8_ace8);  /* 0x1014db2a8 */
    *(uint64_t *)(0x7d10000 + 0x8) = *(uint32_t *)(v8_ace8);  /* 0x1014db2a8 */
    uint64_t t_b2b0 = sub_101548150(((0xa3306b46 >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) | 0xf7b20000 < 0xd5ff0000 ? 1 : 0), 0x7d10000, *(uint32_t *)(v8_ace8), sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014db2b0 */
    *(uint64_t *)(frame + 0x1b34) = ((v21_b204 + 0x19df0000 + 0x28088c20) >> (*(uint32_t *)(v8_ace8)) < 0xdf9b0000 ? 1 : 0);  /* 0x1014db2b4 */
    uint64_t v8_b2c0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x1910)) + ((v21_b204 + 0x19df0000 + 0x28088c20) >> (*(uint32_t *)(v8_ace8)) < 0xdf9b0000 ? 1 : 0));  /* 0x1014db2c0 */
    goto *(v8_b2c0);  /* unresolved indirect jump */  /* 0x1014db2c8 */
    *(uint64_t *)(frame + 0x1b24) = t_b2b0;  /* 0x1014db2cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x1900)) + t_b2b0));  /* unresolved indirect jump */  /* 0x1014db2e0 */
    *(uint64_t *)(frame + 0x1aa4) = v11_b194;  /* 0x1014db2f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x1880)) + v11_b194));  /* unresolved indirect jump */  /* 0x1014db30c */
    uint64_t t_b318 = sub_100008000(*(uint32_t *)(v8_ace8) + 0x101fd2000, 0x7d10000, *(uint32_t *)(v8_ace8), sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014db318 */
    uint64_t t_b324 = sub_100008000(*(uint32_t *)(v8_ace8) + 0x101fd2000, 0x7d10000, *(uint32_t *)(v8_ace8), sp + (*(uint32_t *)(v25_9804 + 0x78)), sp + (*(uint32_t *)(v25_9804 + 0x78)), v16_97a4 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(v9_64f4) + 0x1018eb000)) + 0x3c)));  /* 0x1014db324 */
    *(uint64_t *)(frame + 0x29d4) = *(uint32_t *)(v8_ace8);  /* 0x1014db32c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x27b0)) + 0x8));  /* unresolved indirect jump */  /* 0x1014db340 */
    /* indirect call through *(uint64_t *)(0x9faa0000) */  /* 0x1014db350 */
    uint64_t v8_b388 = (0xccbe0b25 / 0xa59c7a12) & ~ 0x1 - (0x1 & ~ (0xccbe0b25 / 0xa59c7a12)) + 0x68010000 + (0xccbe0b25 / 0xa59c7a12) & ~ 0x1 - (0x1 & ~ (0xccbe0b25 / 0xa59c7a12)) + 0x68010000 ^ (v8_b0c4 > 0x32860000 ? 1 : 0);  /* 0x1014db388 */
    uint64_t v8_b38c = v8_b388 - (0xccbe0b25 / 0xa59c7a12) & ~ 0x1 - (0x1 & ~ (0xccbe0b25 / 0xa59c7a12)) + 0x68010000 & ~ (v8_b0c4 > 0x32860000 ? 1 : 0);  /* 0x1014db38c */
    /* indirect call through *(uint64_t *)(0x9faa0000) */  /* 0x1014db3b0 */
    /* 0x1014db3bc: ccmp x8, #0, #4, ne */
    uint64_t v8_b3c0 = (((v21_b204 + 0x19df0000 + 0x28088c20) >> (*(uint32_t *)(v8_ace8)) < 0xdf9b0000 ? 1 : 0) != (*(uint32_t *)(v8_ace8)) ? 1 : 0);  /* 0x1014db3c0 */
    *(uint64_t *)(frame + 0x2b04) = (v8_b38c > 0xdb1a0000 ? 1 : 0);  /* 0x1014db3c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x28e0)) + (v8_b38c > 0xdb1a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014db3d8 */
    /* 0x1014db40c: umull x17, w17, w1 */
    uint64_t v17_b41c = (0xd581b9d0 | ~ 0xc9a473f6 + 0xc9a473f6) + (*(uint32_t *)(v8_ace8)) | 0x4a2e0000 >> (*(uint32_t *)(v8_ace8)) * 0x373a0000;  /* 0x1014db41c */
    uint64_t v7_b430 = *(uint64_t *)(((0xa3306b46 >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) | 0xf7b20000 < 0xd5ff0000 ? 1 : 0) + 0x30);  /* 0x1014db430 */
    *(uint64_t *)(frame + 0x35f4) = (v17_b41c > 0x30050000 ? 1 : 0);  /* 0x1014db434 */
    uint64_t v1_b43c = *(uint64_t *)((*(uint64_t *)(((v21_b204 + 0x19df0000 + 0x28088c20) >> (*(uint32_t *)(v8_ace8)) < 0xdf9b0000 ? 1 : 0) + 0x33d0)) + (v17_b41c > 0x30050000 ? 1 : 0));  /* 0x1014db43c */
    goto *(v1_b43c);  /* unresolved indirect jump */  /* 0x1014db444 */
    uint64_t v11_b46c = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x28e0)) + (v8_b38c > 0xdb1a0000 ? 1 : 0))) + v8_b3c0 + 0xbf320000;  /* 0x1014db46c */
    /* 0x1014db47c: umull x10, w10, w11 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(v8_ace8) + 0x10207a000) */  /* 0x1014db4a0 */
    *(uint64_t *)(frame + 0x1ab4) = ((v8_b3c0 - 0x7988d5f3) + v11_b46c >> (*(uint32_t *)(v8_ace8)) == 0x51e50000 ? 1 : 0);  /* 0x1014db4a8 */
    uint64_t v10_b4b4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_ace8))) + 0x1890)) + ((v8_b3c0 - 0x7988d5f3) + v11_b46c >> (*(uint32_t *)(v8_ace8)) == 0x51e50000 ? 1 : 0));  /* 0x1014db4b4 */
    goto *(v10_b4b4);  /* unresolved indirect jump */  /* 0x1014db4bc */
    uint64_t v17_b4f4 = (0x5db8b83a / 0xd80697dc) + 0xc4460000 + (v10_b4b4 | ~ (0x5db8b83a / 0xd80697dc)) | v7_b430 & ~ (0x5db8b83a / 0xd80697dc) + 0xc4460000 + (v10_b4b4 | ~ (0x5db8b83a / 0xd80697dc)) & ~ v7_b430;  /* 0x1014db4f4 */
    *(uint64_t *)(frame + 0x34d4) = (v17_b4f4 < 0x6e8b0000 ? 1 : 0);  /* 0x1014db50c */
    uint64_t v1_b514 = *(uint64_t *)((*(uint64_t *)(((v21_b204 + 0x19df0000 + 0x28088c20) >> (*(uint32_t *)(v8_ace8)) < 0xdf9b0000 ? 1 : 0) + 0x32b0)) + (v17_b4f4 < 0x6e8b0000 ? 1 : 0));  /* 0x1014db514 */
    uint64_t v17_b518 = *(uint32_t *)(((0xa3306b46 >> (*(uint32_t *)(v25_9804 + 0x78))) >> (*(uint32_t *)(v25_9804 + 0x78)) | 0xf7b20000 < 0xd5ff0000 ? 1 : 0) + 0x50);  /* 0x1014db518 */
    goto *(v1_b514);  /* unresolved indirect jump */  /* 0x1014db51c */
}
