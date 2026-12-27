// C / non-method helpers around 0x100e80000 (15 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100e80444..0x100e88bc0 (8671 insns) ----
uint64_t sub_100e80444(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe80];
    uint64_t t_1930;
    uint64_t t_1c98;
    uint64_t t_2a30;
    uint64_t t_2d9c;
    uint64_t t_3a00;
    uint64_t t_4120;
    uint64_t t_4124;
    uint64_t t_4920;
    uint64_t t_4ae8;
    uint64_t t_4f10;
    uint64_t t_4ff8;
    uint64_t t_50f8;
    uint64_t t_55c0;
    uint64_t t_5940;
    uint64_t t_5ed4;
    uint64_t t_5f98;
    uint64_t t_6644;
    uint64_t t_66fc;
    uint64_t t_6768;
    uint64_t t_6858;
    uint64_t t_68b8;
    uint64_t t_68c0;
    uint64_t t_695c;
    uint64_t t_696c;
    uint64_t t_6974;
    uint64_t t_69bc;
    uint64_t t_69cc;
    uint64_t t_69d8;
    uint64_t t_6b2c;
    uint64_t t_7128;
    uint64_t t_7384;
    uint64_t t_73e4;
    uint64_t t_7410;
    uint64_t t_746c;
    uint64_t t_7628;
    uint64_t t_7698;
    uint64_t t_7918;
    uint64_t t_7a30;
    uint64_t t_7a8c;
    uint64_t v10_1bb4;
    uint64_t v10_1bd4;
    uint64_t v10_25dc;
    uint64_t v10_2640;
    uint64_t v10_3564;
    uint64_t v10_3c04;
    uint64_t v10_3c44;
    uint64_t v10_3c84;
    uint64_t v10_3cc0;
    uint64_t v10_3d2c;
    uint64_t v10_3da0;
    uint64_t v10_3e28;
    uint64_t v10_40a0;
    uint64_t v10_5360;
    uint64_t v10_5b8c;
    uint64_t v10_5ca4;
    uint64_t v10_6008;
    uint64_t v10_6220;
    uint64_t v10_62a4;
    uint64_t v10_6300;
    uint64_t v10_67d8;
    uint64_t v10_6a48;
    uint64_t v10_6a74;
    uint64_t v10_6fec;
    uint64_t v10_7048;
    uint64_t v10_711c;
    uint64_t v10_7610;
    uint64_t v10_78a4;
    uint64_t v10_78e0;
    uint64_t v10_7904;
    uint64_t v10_79f8;
    uint64_t v10_7a24;
    uint64_t v10_8ac8;
    uint64_t v10_8aec;
    uint64_t v11_2250;
    uint64_t v11_2278;
    uint64_t v11_23f0;
    uint64_t v11_2730;
    uint64_t v11_2740;
    uint64_t v11_30a4;
    uint64_t v11_3568;
    uint64_t v11_3570;
    uint64_t v11_3680;
    uint64_t v11_3c00;
    uint64_t v11_49dc;
    uint64_t v11_4a34;
    uint64_t v11_5ad8;
    uint64_t v11_5b90;
    uint64_t v11_6a3c;
    uint64_t v11_6b98;
    uint64_t v11_6ba8;
    uint64_t v11_6c50;
    uint64_t v11_6c78;
    uint64_t v11_6d60;
    uint64_t v11_71f8;
    uint64_t v11_7564;
    uint64_t v11_7570;
    uint64_t v11_77b0;
    uint64_t v11_77e8;
    uint64_t v11_79b0;
    uint64_t v11_79f4;
    uint64_t v11_8acc;
    uint64_t v11_8af4;
    uint64_t v11_8b7c;
    uint64_t v11_8bb4;
    uint64_t v12_1d1c;
    uint64_t v12_2ebc;
    uint64_t v12_2efc;
    uint64_t v12_4320;
    uint64_t v12_477c;
    uint64_t v12_6288;
    uint64_t v12_62f4;
    uint64_t v12_7348;
    uint64_t v12_7370;
    uint64_t v12_8af8;
    uint64_t v13_1dfc;
    uint64_t v13_2c1c;
    uint64_t v13_2ef0;
    uint64_t v13_5e58;
    uint64_t v13_65c0;
    uint64_t v13_65c8;
    uint64_t v13_6630;
    uint64_t v13_7344;
    uint64_t v13_77ec;
    uint64_t v13_7810;
    uint64_t v13_7824;
    uint64_t v14_2c10;
    uint64_t v14_33d0;
    uint64_t v14_4578;
    uint64_t v14_45a4;
    uint64_t v14_5470;
    uint64_t v14_5524;
    uint64_t v14_65b4;
    uint64_t v14_65c4;
    uint64_t v14_66d4;
    uint64_t v14_6754;
    uint64_t v14_6848;
    uint64_t v14_7774;
    uint64_t v14_7794;
    uint64_t v15_6cd8;
    uint64_t v15_6ce8;
    uint64_t v15_70a0;
    uint64_t v15_70b8;
    uint64_t v15_7770;
    uint64_t v17_2834;
    uint64_t v17_29a0;
    uint64_t v17_29c0;
    uint64_t v17_822c;
    uint64_t v17_8240;
    uint64_t v17_8248;
    uint64_t v17_8258;
    uint64_t v17_8268;
    uint64_t v17_8270;
    uint64_t v17_8284;
    uint64_t v17_8290;
    uint64_t v17_82a0;
    uint64_t v17_82a8;
    uint64_t v17_82bc;
    uint64_t v17_82cc;
    uint64_t v17_82d8;
    uint64_t v17_82e8;
    uint64_t v17_82f4;
    uint64_t v17_8304;
    uint64_t v17_830c;
    uint64_t v17_84f4;
    uint64_t v17_850c;
    uint64_t v17_8524;
    uint64_t v17_856c;
    uint64_t v17_8584;
    uint64_t v17_8594;
    uint64_t v17_85ac;
    uint64_t v17_85c0;
    uint64_t v17_85d0;
    uint64_t v17_85e8;
    uint64_t v17_8600;
    uint64_t v17_860c;
    uint64_t v17_8618;
    uint64_t v17_8630;
    uint64_t v17_8648;
    uint64_t v17_865c;
    uint64_t v17_8668;
    uint64_t v17_868c;
    uint64_t v17_86a4;
    uint64_t v17_86b4;
    uint64_t v17_86c8;
    uint64_t v17_86e0;
    uint64_t v17_86f4;
    uint64_t v17_8708;
    uint64_t v17_8724;
    uint64_t v17_87e0;
    uint64_t v17_8800;
    uint64_t v17_8814;
    uint64_t v17_8828;
    uint64_t v17_8844;
    uint64_t v17_885c;
    uint64_t v17_8870;
    uint64_t v17_8884;
    uint64_t v17_8894;
    uint64_t v17_8904;
    uint64_t v17_8908;
    uint64_t v17_8920;
    uint64_t v17_8990;
    uint64_t v17_899c;
    uint64_t v17_89b0;
    uint64_t v17_89d0;
    uint64_t v17_89e8;
    uint64_t v17_8a0c;
    uint64_t v1_2a10;
    uint64_t v1_53a0;
    uint64_t v1_5834;
    uint64_t v1_61a8;
    uint64_t v1_6550;
    uint64_t v1_6e64;
    uint64_t v1_6ed0;
    uint64_t v1_76e4;
    uint64_t v1_8aa0;
    uint64_t v1_8b28;
    uint64_t v20_7bf4;
    uint64_t v20_7c08;
    uint64_t v20_7c20;
    uint64_t v20_7c34;
    uint64_t v20_7c40;
    uint64_t v20_7c58;
    uint64_t v20_7c80;
    uint64_t v20_7ca4;
    uint64_t v20_7d14;
    uint64_t v20_83b8;
    uint64_t v20_83d8;
    uint64_t v20_83f4;
    uint64_t v20_8410;
    uint64_t v20_8438;
    uint64_t v20_8444;
    uint64_t v20_853c;
    uint64_t v20_8550;
    uint64_t v20_857c;
    uint64_t v21_7bc4;
    uint64_t v21_7be8;
    uint64_t v21_7c00;
    uint64_t v21_7c18;
    uint64_t v21_7c50;
    uint64_t v21_7c6c;
    uint64_t v21_7f48;
    uint64_t v22_4fcc;
    uint64_t v23_84c4;
    uint64_t v23_84dc;
    uint64_t v23_8504;
    uint64_t v23_851c;
    uint64_t v23_854c;
    uint64_t v23_85a4;
    uint64_t v23_85e0;
    uint64_t v26_84bc;
    uint64_t v26_84ec;
    uint64_t v28_571c;
    uint64_t v2_299c;
    uint64_t v2_29b0;
    uint64_t v2_29ec;
    uint64_t v2_2a1c;
    uint64_t v3_8088;
    uint64_t v3_814c;
    uint64_t v4_8628;
    uint64_t v4_8654;
    uint64_t v4_8678;
    uint64_t v4_8688;
    uint64_t v4_86a0;
    uint64_t v4_86c0;
    uint64_t v4_86d4;
    uint64_t v4_86ec;
    uint64_t v4_8700;
    uint64_t v4_871c;
    uint64_t v4_87dc;
    uint64_t v4_87f8;
    uint64_t v4_8824;
    uint64_t v4_89ac;
    uint64_t v6_7f68;
    uint64_t v6_7fa8;
    uint64_t v6_7fc8;
    uint64_t v6_7fe0;
    uint64_t v6_7ff8;
    uint64_t v6_883c;
    uint64_t v6_8854;
    uint64_t v6_887c;
    uint64_t v8_1988;
    uint64_t v8_1b00;
    uint64_t v8_1b2c;
    uint64_t v8_1c78;
    uint64_t v8_1f78;
    uint64_t v8_2000;
    uint64_t v8_2058;
    uint64_t v8_2114;
    uint64_t v8_2ccc;
    uint64_t v8_3288;
    uint64_t v8_3574;
    uint64_t v8_39d4;
    uint64_t v8_3a4c;
    uint64_t v8_3b04;
    uint64_t v8_4024;
    uint64_t v8_47a8;
    uint64_t v8_4cbc;
    uint64_t v8_4d64;
    uint64_t v8_4e34;
    uint64_t v8_559c;
    uint64_t v8_5600;
    uint64_t v8_58a0;
    uint64_t v8_590c;
    uint64_t v8_5be4;
    uint64_t v8_5c54;
    uint64_t v8_60c8;
    uint64_t v8_6254;
    uint64_t v8_677c;
    uint64_t v8_67dc;
    uint64_t v8_6870;
    uint64_t v8_69e4;
    uint64_t v8_6a84;
    uint64_t v8_6aac;
    uint64_t v8_6b40;
    uint64_t v8_6dc4;
    uint64_t v8_6de0;
    uint64_t v8_6e28;
    uint64_t v8_6e50;
    uint64_t v8_6e98;
    uint64_t v8_6ee4;
    uint64_t v8_6f34;
    uint64_t v8_6f54;
    uint64_t v8_7188;
    uint64_t v8_73c8;
    uint64_t v8_73fc;
    uint64_t v8_7484;
    uint64_t v8_74b8;
    uint64_t v8_74e0;
    uint64_t v8_7500;
    uint64_t v8_758c;
    uint64_t v8_7658;
    uint64_t v8_76a4;
    uint64_t v8_76bc;
    uint64_t v8_76c8;
    uint64_t v8_7730;
    uint64_t v8_7840;
    uint64_t v8_7a60;
    uint64_t v8_7a74;
    uint64_t v8_7a94;
    uint64_t v8_7aa4;
    uint64_t v8_7ab4;
    uint64_t v8_7ac4;
    uint64_t v8_7acc;
    uint64_t v8_7ad8;
    uint64_t v8_7ae8;
    uint64_t v8_7af8;
    uint64_t v8_7b04;
    uint64_t v8_7b10;
    uint64_t v8_7b1c;
    uint64_t v8_7b28;
    uint64_t v8_7b38;
    uint64_t v8_7b4c;
    uint64_t v8_7b54;
    uint64_t v8_7b60;
    uint64_t v8_7b74;
    uint64_t v8_7b84;
    uint64_t v8_7b94;
    uint64_t v8_7b9c;
    uint64_t v8_7bcc;
    uint64_t v8_7d30;
    uint64_t v8_7d64;
    uint64_t v8_7d8c;
    uint64_t v8_7da4;
    uint64_t v8_7db4;
    uint64_t v8_7dc4;
    uint64_t v8_7dd8;
    uint64_t v8_7df0;
    uint64_t v8_7e04;
    uint64_t v8_7e18;
    uint64_t v8_7e2c;
    uint64_t v8_7e58;
    uint64_t v8_7e64;
    uint64_t v8_7e74;
    uint64_t v8_7e8c;
    uint64_t v8_7e9c;
    uint64_t v8_7eb0;
    uint64_t v8_7ec0;
    uint64_t v8_7ed8;
    uint64_t v8_7ef4;
    uint64_t v8_7f08;
    uint64_t v8_7f28;
    uint64_t v8_7f38;
    uint64_t v8_818c;
    uint64_t v8_8194;
    uint64_t v8_81ac;
    uint64_t v8_81c4;
    uint64_t v8_81d8;
    uint64_t v8_81ec;
    uint64_t v8_81fc;
    uint64_t v8_8208;
    uint64_t v8_8214;
    uint64_t v8_8454;
    uint64_t v8_8464;
    uint64_t v8_847c;
    uint64_t v8_8490;
    uint64_t v8_84a0;
    uint64_t v8_8740;
    uint64_t v8_875c;
    uint64_t v8_8784;
    uint64_t v8_879c;
    uint64_t v8_87b4;
    uint64_t v8_87c0;
    uint64_t v8_87cc;
    uint64_t v8_8a10;
    uint64_t v8_8a30;
    uint64_t v8_8a48;
    uint64_t v8_8a60;
    uint64_t v8_8a7c;
    uint64_t v8_8a8c;
    uint64_t v8_8ad0;
    uint64_t v8_8af0;
    uint64_t v8_8b3c;
    uint64_t v9_1dac;
    uint64_t v9_1dd0;
    uint64_t v9_327c;
    uint64_t v9_38c4;
    uint64_t v9_3a40;
    uint64_t v9_3af8;
    uint64_t v9_3ffc;
    uint64_t v9_463c;
    uint64_t v9_4e98;
    uint64_t v9_4f00;
    uint64_t v9_5a24;
    uint64_t v9_5a48;
    uint64_t v9_5b34;
    uint64_t v9_6438;
    uint64_t v9_64c0;
    uint64_t v9_6560;
    uint64_t v9_6d34;
    uint64_t v9_6d80;
    uint64_t v9_6f68;
    uint64_t v9_6fd0;
    uint64_t v9_7258;
    uint64_t v9_7274;
    uint64_t v9_72b8;
    uint64_t v9_72c0;
    uint64_t v9_72ec;
    uint64_t v9_75c4;
    uint64_t v9_75c8;
    uint64_t v9_75f4;
    uint64_t v9_7878;
    uint64_t v9_7898;
    uint64_t v9_7a54;
    uint64_t v9_7c70;
    uint64_t v9_7c88;
    uint64_t v9_7c94;
    uint64_t v9_7cac;
    uint64_t v9_7cbc;
    uint64_t v9_7ccc;
    uint64_t v9_7cd8;
    uint64_t v9_7ce8;
    uint64_t v9_7cf8;
    uint64_t v9_7d08;
    uint64_t v9_7d1c;
    uint64_t v9_7d40;
    uint64_t v9_7d5c;
    uint64_t v9_7d9c;
    uint64_t v9_7dc8;
    uint64_t v9_7de8;
    uint64_t v9_7e10;
    uint64_t v9_7e24;
    uint64_t v9_7e3c;
    uint64_t v9_7e50;
    uint64_t v9_7e78;
    uint64_t v9_7ea8;
    uint64_t v9_7ed0;
    uint64_t v9_7f00;
    uint64_t v9_7f50;
    uint64_t v9_7f5c;
    uint64_t v9_7f70;
    uint64_t v9_7f88;
    uint64_t v9_7f94;
    uint64_t v9_7fa4;
    uint64_t v9_7fbc;
    uint64_t v9_7fd0;
    uint64_t v9_7fe4;
    uint64_t v9_7ffc;
    uint64_t v9_8010;
    uint64_t v9_8030;
    uint64_t v9_8044;
    uint64_t v9_8068;
    uint64_t v9_8094;
    uint64_t v9_80c0;
    uint64_t v9_80d4;
    uint64_t v9_8124;
    uint64_t v9_813c;
    uint64_t v9_8140;
    uint64_t v9_8154;
    uint64_t v9_8160;
    uint64_t v9_8170;
    uint64_t v9_8180;
    uint64_t v9_81a4;
    uint64_t v9_81bc;
    uint64_t v9_81e4;
    uint64_t v9_8320;
    uint64_t v9_8330;
    uint64_t v9_833c;
    uint64_t v9_834c;
    uint64_t v9_835c;
    uint64_t v9_836c;
    uint64_t v9_8384;
    uint64_t v9_83a8;
    uint64_t v9_83c0;
    uint64_t v9_83e0;
    uint64_t v9_83fc;
    uint64_t v9_8418;
    uint64_t v9_8474;
    uint64_t v9_84a4;
    uint64_t v9_873c;
    uint64_t v9_8754;
    uint64_t v9_877c;
    uint64_t v9_8794;
    uint64_t v9_89c0;
    uint64_t v9_89d8;
    uint64_t v9_89ec;
    uint64_t v9_8a00;
    uint64_t v9_8a2c;
    uint64_t v9_8a40;
    uint64_t v9_8a58;
    uint64_t v9_8a70;
    uint64_t v9_8a78;
    uint64_t v9_8b08;
L_100e80444:;
    *(uint64_t *)(frame + 0x40) = a1;  /* 0x100e80470 */
    *(uint64_t *)(frame + 0x48) = a0;  /* 0x100e80470 */
    *(uint64_t *)(frame + 0x1a68) = 0x101e1bff8;  /* 0x100e80480 */
    *(uint64_t *)(frame + 0xa64) = 0x1;  /* 0x100e804a0 */
    *(uint64_t *)(frame + 0x1a58) = 0x101e1c008;  /* 0x100e804ac */
    *(uint64_t *)(frame + 0x1a48) = 0x101e1c018;  /* 0x100e804b8 */
    *(uint64_t *)(frame + 0x1a38) = 0x101e06e80;  /* 0x100e804c4 */
    *(uint64_t *)(frame + 0xa34) = 0xc95;  /* 0x100e804cc */
    *(uint64_t *)(frame + 0x1a28) = 0x101e1c028;  /* 0x100e804d8 */
    *(uint64_t *)(frame + 0x1a18) = 0x101e1c038;  /* 0x100e804e4 */
    *(uint64_t *)(frame + 0x1a08) = 0x101e1c048;  /* 0x100e804f0 */
    *(uint64_t *)(frame + 0x19f8) = 0x101e1c058;  /* 0x100e804fc */
    *(uint64_t *)(frame + 0x19e8) = 0x101e1c068;  /* 0x100e80508 */
    *(uint64_t *)(frame + 0x19d8) = 0x101e1c078;  /* 0x100e80514 */
    *(uint64_t *)(frame + 0x19c8) = 0x101e1c088;  /* 0x100e80520 */
    *(uint64_t *)(frame + 0x19b8) = 0x101e1c098;  /* 0x100e8052c */
    *(uint64_t *)(frame + 0x19a8) = 0x101e1c0a8;  /* 0x100e80538 */
    *(uint64_t *)(frame + 0x1998) = 0x101e1c0b8;  /* 0x100e80544 */
    *(uint64_t *)(frame + 0x1988) = 0x101e1c0c8;  /* 0x100e80550 */
    *(uint64_t *)(frame + 0x1978) = 0x101e1c0d8;  /* 0x100e8055c */
    *(uint64_t *)(frame + 0x1968) = 0x101e06e80;  /* 0x100e80560 */
    *(uint64_t *)(frame + 0x1964) = 0xca2;  /* 0x100e80568 */
    *(uint64_t *)(frame + 0x1958) = 0x101e1c0e8;  /* 0x100e80574 */
    *(uint64_t *)(frame + 0x1948) = 0x101e1c0f8;  /* 0x100e80580 */
    *(uint64_t *)(frame + 0x1938) = 0x101e1c108;  /* 0x100e8058c */
    *(uint64_t *)(frame + 0x1928) = 0x101e1c118;  /* 0x100e80598 */
    *(uint64_t *)(frame + 0x1918) = 0x101e1c128;  /* 0x100e805a4 */
    *(uint64_t *)(frame + 0x1908) = 0x101e1c138;  /* 0x100e805b0 */
    *(uint64_t *)(frame + 0x18f8) = 0x101e1c148;  /* 0x100e805bc */
    *(uint64_t *)(frame + 0x18e8) = 0x101e1c158;  /* 0x100e805c8 */
    *(uint64_t *)(frame + 0x18d8) = 0x101e1c168;  /* 0x100e805d4 */
    *(uint64_t *)(frame + 0x18c8) = 0x101e1c178;  /* 0x100e805e0 */
    *(uint64_t *)(frame + 0x18b8) = 0x101e1c188;  /* 0x100e805ec */
    *(uint64_t *)(frame + 0x18a8) = 0x101e1c198;  /* 0x100e805f8 */
    *(uint64_t *)(frame + 0x1898) = 0x101e1c1a8;  /* 0x100e80604 */
    *(uint64_t *)(frame + 0x1888) = 0x101e06e80;  /* 0x100e80608 */
    *(uint64_t *)(frame + 0x1884) = 0xce6;  /* 0x100e80610 */
    *(uint64_t *)(frame + 0x1878) = 0x101e06e80;  /* 0x100e80614 */
    *(uint64_t *)(frame + 0x1874) = 0xce6;  /* 0x100e80620 */
    *(uint64_t *)(frame + 0x1868) = 0x101e1c1b8;  /* 0x100e80624 */
    *(uint64_t *)(frame + 0x1858) = 0x101e1c1c8;  /* 0x100e80638 */
    *(uint64_t *)(frame + 0x1848) = 0x101e1c1d8;  /* 0x100e8063c */
    *(uint64_t *)(frame + 0x1838) = 0x101e1c1e8;  /* 0x100e80650 */
    *(uint64_t *)(frame + 0x1828) = 0x101e1c1f8;  /* 0x100e80654 */
    *(uint64_t *)(frame + 0x1818) = 0x101e1c208;  /* 0x100e80668 */
    *(uint64_t *)(frame + 0x1808) = 0x101e1c218;  /* 0x100e8066c */
    *(uint64_t *)(frame + 0x17f8) = 0x101e1c228;  /* 0x100e80680 */
    *(uint64_t *)(frame + 0x17e8) = 0x101e1c238;  /* 0x100e80684 */
    *(uint64_t *)(frame + 0x17d8) = 0x101e1c248;  /* 0x100e80698 */
    *(uint64_t *)(frame + 0x17c8) = 0x101e1c258;  /* 0x100e8069c */
    *(uint64_t *)(frame + 0x17b8) = 0x101e1c268;  /* 0x100e806a8 */
    *(uint64_t *)(frame + 0x17a8) = 0x101e06e80;  /* 0x100e806ac */
    *(uint64_t *)(frame + 0x17a4) = 0xce0;  /* 0x100e806b4 */
    *(uint64_t *)(frame + 0x1798) = 0x101e06e80;  /* 0x100e806b8 */
    *(uint64_t *)(frame + 0x1788) = 0x101e1c278;  /* 0x100e806c8 */
    *(uint64_t *)(frame + 0x1778) = 0x101e1c288;  /* 0x100e806d4 */
    *(uint64_t *)(frame + 0x1768) = 0x101e1c298;  /* 0x100e806e0 */
    *(uint64_t *)(frame + 0x1758) = 0x101e1c2a8;  /* 0x100e806ec */
    *(uint64_t *)(frame + 0x1748) = 0x101e1c2b8;  /* 0x100e806f8 */
    *(uint64_t *)(frame + 0x1738) = 0x101e1c2c8;  /* 0x100e80704 */
    *(uint64_t *)(frame + 0x1728) = 0x101e1c2d8;  /* 0x100e80710 */
    *(uint64_t *)(frame + 0x1718) = 0x101e1c2e8;  /* 0x100e8071c */
    *(uint64_t *)(frame + 0x1794) = 0xcda;  /* 0x100e80728 */
    *(uint64_t *)(frame + 0x1708) = 0x101e1c2f8;  /* 0x100e8072c */
    *(uint64_t *)(frame + 0x16f8) = 0x101e1c308;  /* 0x100e80738 */
    *(uint64_t *)(frame + 0x16e4) = 0xcd1;  /* 0x100e80740 */
    *(uint64_t *)(frame + 0x16d8) = 0x101e1c318;  /* 0x100e8074c */
    *(uint64_t *)(frame + 0x16e8) = 0x101e06e80;  /* 0x100e80758 */
    *(uint64_t *)(frame + 0x16c8) = 0x101e1c328;  /* 0x100e8075c */
    *(uint64_t *)(frame + 0x16b8) = 0x101e06e80;  /* 0x100e80760 */
    *(uint64_t *)(frame + 0x16b4) = 0xcd5;  /* 0x100e80768 */
    *(uint64_t *)(frame + 0x16a8) = 0x101e06e80;  /* 0x100e8076c */
    *(uint64_t *)(frame + 0x16a4) = 0xcda;  /* 0x100e80770 */
    *(uint64_t *)(frame + 0x1698) = 0x101e1c338;  /* 0x100e8077c */
    *(uint64_t *)(frame + 0x1688) = 0x101e06e80;  /* 0x100e80780 */
    *(uint64_t *)(frame + 0x1684) = 0xcd7;  /* 0x100e80788 */
    *(uint64_t *)(frame + 0x1678) = 0x101e1c348;  /* 0x100e80794 */
    *(uint64_t *)(frame + 0x1668) = 0x101e1c358;  /* 0x100e807a0 */
    *(uint64_t *)(frame + 0x1658) = 0x101e06e80;  /* 0x100e807a4 */
    *(uint64_t *)(frame + 0x1654) = 0xce3;  /* 0x100e807ac */
    *(uint64_t *)(frame + 0x1648) = 0x101e1c368;  /* 0x100e807b8 */
    *(uint64_t *)(frame + 0x1638) = 0x101e1c378;  /* 0x100e807c4 */
    *(uint64_t *)(frame + 0x1628) = 0x101e1c388;  /* 0x100e807d0 */
    *(uint64_t *)(frame + 0x1618) = 0x101e1c398;  /* 0x100e807dc */
    *(uint64_t *)(frame + 0x1608) = 0x101e1c3a8;  /* 0x100e807e8 */
    *(uint64_t *)(frame + 0x15f8) = 0x101e06e80;  /* 0x100e807ec */
    *(uint64_t *)(frame + 0x15f4) = 0xce0;  /* 0x100e807f0 */
    *(uint64_t *)(frame + 0x15e8) = 0x101e1c3b8;  /* 0x100e807fc */
    *(uint64_t *)(frame + 0x15d8) = 0x101e1c3c8;  /* 0x100e80808 */
    *(uint64_t *)(frame + 0x15c8) = 0x101e06e80;  /* 0x100e8080c */
    *(uint64_t *)(frame + 0x15c4) = 0xce6;  /* 0x100e80818 */
    *(uint64_t *)(frame + 0x15b8) = 0x101e1c3d8;  /* 0x100e8081c */
    *(uint64_t *)(frame + 0x15a8) = 0x101e1c3e8;  /* 0x100e80828 */
    *(uint64_t *)(frame + 0x1598) = 0x101e06e80;  /* 0x100e8082c */
    *(uint64_t *)(frame + 0x1594) = 0xce9;  /* 0x100e80834 */
    *(uint64_t *)(frame + 0x1588) = 0x101e1c3f8;  /* 0x100e80848 */
    *(uint64_t *)(frame + 0x1578) = 0x101e1c408;  /* 0x100e8084c */
    *(uint64_t *)(frame + 0x1568) = 0x101e06e80;  /* 0x100e80850 */
    *(uint64_t *)(frame + 0x1564) = 0xd55;  /* 0x100e80860 */
    *(uint64_t *)(frame + 0x1558) = 0x101e1c418;  /* 0x100e80864 */
    *(uint64_t *)(frame + 0x1548) = 0x101e1c428;  /* 0x100e80878 */
    *(uint64_t *)(frame + 0x1538) = 0x101e1c438;  /* 0x100e8087c */
    *(uint64_t *)(frame + 0x1528) = 0x101e1c448;  /* 0x100e80890 */
    *(uint64_t *)(frame + 0x1518) = 0x101e1c458;  /* 0x100e80894 */
    *(uint64_t *)(frame + 0x1508) = 0x101e1c468;  /* 0x100e808a8 */
    *(uint64_t *)(frame + 0x14f8) = 0x101e1c478;  /* 0x100e808ac */
    *(uint64_t *)(frame + 0x14e8) = 0x101e1c488;  /* 0x100e808b8 */
    *(uint64_t *)(frame + 0x14d8) = 0x101e06e80;  /* 0x100e808bc */
    *(uint64_t *)(frame + 0x14d4) = 0xcf2;  /* 0x100e808c4 */
    *(uint64_t *)(frame + 0x14c8) = 0x101e1c498;  /* 0x100e808d8 */
    *(uint64_t *)(frame + 0x14b8) = 0x101e1c4a8;  /* 0x100e808dc */
    *(uint64_t *)(frame + 0x14a8) = 0x101e1c4b8;  /* 0x100e808f0 */
    *(uint64_t *)(frame + 0x1498) = 0x101e1c4c8;  /* 0x100e808f4 */
    *(uint64_t *)(frame + 0x1488) = 0x101e1c4d8;  /* 0x100e80908 */
    *(uint64_t *)(frame + 0x1478) = 0x101e1c4e8;  /* 0x100e8090c */
    *(uint64_t *)(frame + 0x1468) = 0x101e1c4f8;  /* 0x100e80920 */
    *(uint64_t *)(frame + 0x1458) = 0x101e1c508;  /* 0x100e80924 */
    *(uint64_t *)(frame + 0x1448) = 0x101e06e80;  /* 0x100e80928 */
    *(uint64_t *)(frame + 0x1444) = 0xd55;  /* 0x100e8092c */
    *(uint64_t *)(frame + 0x1438) = 0x101e1c518;  /* 0x100e80938 */
    *(uint64_t *)(frame + 0x1428) = 0x101e1c528;  /* 0x100e80944 */
    *(uint64_t *)(frame + 0x1418) = 0x101e1c538;  /* 0x100e80950 */
    *(uint64_t *)(frame + 0x1408) = 0x101e1c548;  /* 0x100e8095c */
    *(uint64_t *)(frame + 0x13f8) = 0x101e1c558;  /* 0x100e80968 */
    *(uint64_t *)(frame + 0x13e8) = 0x101e06e80;  /* 0x100e8096c */
    *(uint64_t *)(frame + 0x13e4) = 0xd02;  /* 0x100e80974 */
    *(uint64_t *)(frame + 0x13d8) = 0x101e1c568;  /* 0x100e80980 */
    *(uint64_t *)(frame + 0x13c8) = 0x101e1c578;  /* 0x100e8098c */
    *(uint64_t *)(frame + 0x13b8) = 0x101e1c588;  /* 0x100e80998 */
    *(uint64_t *)(frame + 0x13a8) = 0x101e1c598;  /* 0x100e809a4 */
    *(uint64_t *)(frame + 0x1398) = 0x101e1c5a8;  /* 0x100e809b0 */
    *(uint64_t *)(frame + 0x1388) = 0x101e1c5b8;  /* 0x100e809bc */
    *(uint64_t *)(frame + 0x1378) = 0x101e1c5c8;  /* 0x100e809c8 */
    *(uint64_t *)(frame + 0x1368) = 0x101e1c5d8;  /* 0x100e809d4 */
    *(uint64_t *)(frame + 0x1358) = 0x101e1c5e8;  /* 0x100e809e0 */
    *(uint64_t *)(frame + 0x1348) = 0x101e1c5f8;  /* 0x100e809ec */
    *(uint64_t *)(frame + 0x1338) = 0x101e06e80;  /* 0x100e809f0 */
    *(uint64_t *)(frame + 0x1334) = 0xd0e;  /* 0x100e809f8 */
    *(uint64_t *)(frame + 0x1328) = 0x101e1c608;  /* 0x100e80a04 */
    *(uint64_t *)(frame + 0x1318) = 0x101e1c618;  /* 0x100e80a10 */
    *(uint64_t *)(frame + 0x1308) = 0x101e1c628;  /* 0x100e80a1c */
    *(uint64_t *)(frame + 0x12f8) = 0x101e1c638;  /* 0x100e80a28 */
    *(uint64_t *)(frame + 0x12e8) = 0x101e1c648;  /* 0x100e80a34 */
    *(uint64_t *)(frame + 0x12d8) = 0x101e1c658;  /* 0x100e80a40 */
    *(uint64_t *)(frame + 0x12c8) = 0x101e1c668;  /* 0x100e80a4c */
    *(uint64_t *)(frame + 0x12b8) = 0x101e1c678;  /* 0x100e80a58 */
    *(uint64_t *)(frame + 0x12a8) = 0x101e1c688;  /* 0x100e80a64 */
    *(uint64_t *)(frame + 0x1298) = 0x101e1c698;  /* 0x100e80a70 */
    *(uint64_t *)(frame + 0x1288) = 0x101e1c6a8;  /* 0x100e80a7c */
    *(uint64_t *)(frame + 0x1278) = 0x101e1c6b8;  /* 0x100e80a88 */
    *(uint64_t *)(frame + 0x1268) = 0x101e1c6c8;  /* 0x100e80a94 */
    *(uint64_t *)(frame + 0x1258) = 0x101e1c6d8;  /* 0x100e80aa0 */
    *(uint64_t *)(frame + 0x1248) = 0x101e1c6e8;  /* 0x100e80aac */
    *(uint64_t *)(frame + 0x1238) = 0x101e06e80;  /* 0x100e80ab0 */
    *(uint64_t *)(frame + 0x1234) = 0xd55;  /* 0x100e80ab4 */
    *(uint64_t *)(frame + 0x1228) = 0x101e1c6f8;  /* 0x100e80ac0 */
    *(uint64_t *)(frame + 0x1218) = 0x101e1c708;  /* 0x100e80acc */
    *(uint64_t *)(frame + 0x1208) = 0x101e1c718;  /* 0x100e80ad8 */
    *(uint64_t *)(frame + 0x11f8) = 0x101e1c728;  /* 0x100e80ae4 */
    *(uint64_t *)(frame + 0x11e8) = 0x101e1c738;  /* 0x100e80af0 */
    *(uint64_t *)(frame + 0x11d8) = 0x101e1c748;  /* 0x100e80afc */
    *(uint64_t *)(frame + 0x11c8) = 0x101e1c758;  /* 0x100e80b08 */
    *(uint64_t *)(frame + 0x11b8) = 0x101e1c768;  /* 0x100e80b14 */
    *(uint64_t *)(frame + 0x11a8) = 0x101e06e80;  /* 0x100e80b18 */
    *(uint64_t *)(frame + 0x11a4) = 0xd32;  /* 0x100e80b20 */
    *(uint64_t *)(frame + 0x1198) = 0x101e1c778;  /* 0x100e80b2c */
    *(uint64_t *)(frame + 0x1188) = 0x101e1c788;  /* 0x100e80b38 */
    *(uint64_t *)(frame + 0x1178) = 0x101e1c798;  /* 0x100e80b44 */
    *(uint64_t *)(frame + 0x1168) = 0x101e1c7a8;  /* 0x100e80b50 */
    *(uint64_t *)(frame + 0x1158) = 0x101e1c7b8;  /* 0x100e80b5c */
    *(uint64_t *)(frame + 0x1148) = 0x101e1c7c8;  /* 0x100e80b68 */
    *(uint64_t *)(frame + 0x1138) = 0x101e1c7d8;  /* 0x100e80b74 */
    *(uint64_t *)(frame + 0x1128) = 0x101e1c7e8;  /* 0x100e80b80 */
    *(uint64_t *)(frame + 0x1118) = 0x101e1c7f8;  /* 0x100e80b8c */
    *(uint64_t *)(frame + 0x1108) = 0x101e06e80;  /* 0x100e80b90 */
    *(uint64_t *)(frame + 0x1104) = 0xd32;  /* 0x100e80b94 */
    *(uint64_t *)(frame + 0x10f8) = 0x101e1c808;  /* 0x100e80ba8 */
    *(uint64_t *)(frame + 0x10e8) = 0x101e1c818;  /* 0x100e80bac */
    *(uint64_t *)(frame + 0x10d8) = 0x101e1c828;  /* 0x100e80bc0 */
    *(uint64_t *)(frame + 0x10c8) = 0x101e1c838;  /* 0x100e80bc4 */
    *(uint64_t *)(frame + 0x10b8) = 0x101e1c848;  /* 0x100e80bd8 */
    *(uint64_t *)(frame + 0x10a8) = 0x101e1c858;  /* 0x100e80bdc */
    *(uint64_t *)(frame + 0x1098) = 0x101e1c868;  /* 0x100e80bf0 */
    *(uint64_t *)(frame + 0x1088) = 0x101e1c878;  /* 0x100e80bf4 */
    *(uint64_t *)(frame + 0x1078) = 0x101e06e80;  /* 0x100e80bf8 */
    *(uint64_t *)(frame + 0x1074) = 0xd55;  /* 0x100e80bfc */
    *(uint64_t *)(frame + 0x1068) = 0x101e1c888;  /* 0x100e80c08 */
    *(uint64_t *)(frame + 0x1058) = 0x101e1c898;  /* 0x100e80c14 */
    *(uint64_t *)(frame + 0x1048) = 0x101e1c8a8;  /* 0x100e80c20 */
    *(uint64_t *)(frame + 0x1038) = 0x101e1c8b8;  /* 0x100e80c2c */
    *(uint64_t *)(frame + 0x1028) = 0x101e1c8c8;  /* 0x100e80c38 */
    *(uint64_t *)(frame + 0x1018) = 0x101e1c8d8;  /* 0x100e80c44 */
    *(uint64_t *)(frame + 0x1008) = 0x101e1c8e8;  /* 0x100e80c50 */
    *(uint64_t *)(frame + 0xff8) = 0x101e1c8f8;  /* 0x100e80c5c */
    *(uint64_t *)(frame + 0xfe8) = 0x101e06e80;  /* 0x100e80c60 */
    *(uint64_t *)(frame + 0xfe4) = 0xd48;  /* 0x100e80c68 */
    *(uint64_t *)(frame + 0xfd8) = 0x101e1c908;  /* 0x100e80c74 */
    *(uint64_t *)(frame + 0xfc8) = 0x101e1c918;  /* 0x100e80c80 */
    *(uint64_t *)(frame + 0xfb8) = 0x101e06e80;  /* 0x100e80c84 */
    *(uint64_t *)(frame + 0xfb4) = 0xd4f;  /* 0x100e80c8c */
    *(uint64_t *)(frame + 0xfa8) = 0x101e1c928;  /* 0x100e80c98 */
    *(uint64_t *)(frame + 0xf98) = 0x101e1c938;  /* 0x100e80ca4 */
    *(uint64_t *)(frame + 0xf88) = 0x101e06e80;  /* 0x100e80ca8 */
    *(uint64_t *)(frame + 0xf84) = 0xd4b;  /* 0x100e80cb0 */
    *(uint64_t *)(frame + 0xf78) = 0x101e1c948;  /* 0x100e80cbc */
    *(uint64_t *)(frame + 0xf68) = 0x101e1c958;  /* 0x100e80cc8 */
    *(uint64_t *)(frame + 0xf58) = 0x101e1c968;  /* 0x100e80cd4 */
    *(uint64_t *)(frame + 0xf48) = 0x101e06e80;  /* 0x100e80cd8 */
    *(uint64_t *)(frame + 0xf44) = 0xd4f;  /* 0x100e80cdc */
    *(uint64_t *)(frame + 0xf38) = 0x101e1c978;  /* 0x100e80ce8 */
    *(uint64_t *)(frame + 0xf28) = 0x101e06e80;  /* 0x100e80cec */
    *(uint64_t *)(frame + 0xf24) = 0xd51;  /* 0x100e80cf4 */
    *(uint64_t *)(frame + 0xf18) = 0x101e1c988;  /* 0x100e80d00 */
    *(uint64_t *)(frame + 0xf08) = 0x101e1c998;  /* 0x100e80d0c */
    *(uint64_t *)(frame + 0xef8) = 0x101e1c9a8;  /* 0x100e80d18 */
    *(uint64_t *)(frame + 0xee8) = 0x101e06e80;  /* 0x100e80d1c */
    *(uint64_t *)(frame + 0xee4) = 0xd67;  /* 0x100e80d24 */
    *(uint64_t *)(frame + 0xed8) = 0x101e1c9b8;  /* 0x100e80d30 */
    *(uint64_t *)(frame + 0xec8) = 0x101e1c9c8;  /* 0x100e80d3c */
    *(uint64_t *)(frame + 0xeb8) = 0x101e1c9d8;  /* 0x100e80d48 */
    *(uint64_t *)(frame + 0xea8) = 0x101e1c9e8;  /* 0x100e80d54 */
    *(uint64_t *)(frame + 0xe98) = 0x101e1c9f8;  /* 0x100e80d60 */
    *(uint64_t *)(frame + 0xe88) = 0x101e06e80;  /* 0x100e80d64 */
    *(uint64_t *)(frame + 0xe84) = 0xd5b;  /* 0x100e80d6c */
    *(uint64_t *)(frame + 0xe78) = 0x101e1ca08;  /* 0x100e80d78 */
    *(uint64_t *)(frame + 0xe68) = 0x101e1ca18;  /* 0x100e80d84 */
    *(uint64_t *)(frame + 0xe58) = 0x101e1ca28;  /* 0x100e80d90 */
    *(uint64_t *)(frame + 0xe48) = 0x101e1ca38;  /* 0x100e80d9c */
    *(uint64_t *)(frame + 0xe38) = 0x101e1ca48;  /* 0x100e80da8 */
    *(uint64_t *)(frame + 0xe28) = 0x101e06e80;  /* 0x100e80dac */
    *(uint64_t *)(frame + 0xe24) = 0xd64;  /* 0x100e80db4 */
    *(uint64_t *)(frame + 0xe18) = 0x101e1ca58;  /* 0x100e80dc0 */
    *(uint64_t *)(frame + 0xe08) = 0x101e1ca68;  /* 0x100e80dcc */
    *(uint64_t *)(frame + 0xdf8) = 0x101e1ca78;  /* 0x100e80dd8 */
    *(uint64_t *)(frame + 0xde8) = 0x101e1ca88;  /* 0x100e80de4 */
    *(uint64_t *)(frame + 0xdd8) = 0x101e06e80;  /* 0x100e80de8 */
    *(uint64_t *)(frame + 0xdc8) = 0x101e1ca98;  /* 0x100e80e00 */
    *(uint64_t *)(frame + 0xdb8) = 0x101e1caa8;  /* 0x100e80e04 */
    *(uint64_t *)(frame + 0xda8) = 0x101e1cab8;  /* 0x100e80e18 */
    *(uint64_t *)(frame + 0xd88) = 0x101e1cac8;  /* 0x100e80e1c */
    *(uint64_t *)(frame + 0xd78) = 0x101e1cad8;  /* 0x100e80e30 */
    *(uint64_t *)(frame + 0xd68) = 0x101e1cae8;  /* 0x100e80e34 */
    *(uint64_t *)(frame + 0xd58) = 0x101e1caf8;  /* 0x100e80e48 */
    *(uint64_t *)(frame + 0xd48) = 0x101e1cb08;  /* 0x100e80e4c */
    *(uint64_t *)(frame + 0xd38) = 0x101e1cb18;  /* 0x100e80e60 */
    *(uint64_t *)(frame + 0xd28) = 0x101e1cb28;  /* 0x100e80e64 */
    *(uint64_t *)(frame + 0xd18) = 0x101e1cb38;  /* 0x100e80e78 */
    *(uint64_t *)(frame + 0xd08) = 0x101e1cb48;  /* 0x100e80e7c */
    *(uint64_t *)(frame + 0xcf8) = 0x101e1cb58;  /* 0x100e80e90 */
    *(uint64_t *)(frame + 0xce8) = 0x101e1cb68;  /* 0x100e80e94 */
    *(uint64_t *)(frame + 0xcd8) = 0x101e1cb78;  /* 0x100e80ea8 */
    *(uint64_t *)(frame + 0xcc8) = 0x101e1cb88;  /* 0x100e80eac */
    *(uint64_t *)(frame + 0xba8) = 0x101e1cc98;  /* 0x100e80eb8 */
    *(uint64_t *)(frame + 0x9d8) = 0x101e1ce18;  /* 0x100e80ec8 */
    *(uint64_t *)(frame + 0x9a8) = 0x101e1ce48;  /* 0x100e80ed4 */
    *(uint64_t *)(frame + 0x9c8) = 0x101e1ce28;  /* 0x100e80ee0 */
    *(uint64_t *)(frame + 0x9b8) = 0x101e1ce38;  /* 0x100e80eec */
    *(uint64_t *)(frame + 0xa04) = 0xddc;  /* 0x100e80ef0 */
    *(uint64_t *)(frame + 0x9f8) = 0x101e06e80;  /* 0x100e80ef4 */
    *(uint64_t *)(frame + 0x9f4) = 0xddc;  /* 0x100e80ef8 */
    *(uint64_t *)(frame + 0x9e8) = 0x101e1ce08;  /* 0x100e80f04 */
    *(uint64_t *)(frame + 0xa14) = 0xddc;  /* 0x100e80f18 */
    *(uint64_t *)(frame + 0xa08) = 0x101e06e80;  /* 0x100e80f1c */
    *(uint64_t *)(frame + 0xdd4) = 0xd61;  /* 0x100e80f20 */
    *(uint64_t *)(frame + 0xab8) = 0x101e1cd68;  /* 0x100e80f24 */
    *(uint64_t *)(frame + 0xa28) = 0x101e1cdf8;  /* 0x100e80f30 */
    *(uint64_t *)(frame + 0xa18) = 0x101e06e80;  /* 0x100e80f34 */
    *(uint64_t *)(frame + 0xa48) = 0x101e1cdd8;  /* 0x100e80f40 */
    *(uint64_t *)(frame + 0xa38) = 0x101e1cde8;  /* 0x100e80f4c */
    *(uint64_t *)(frame + 0xa68) = 0x101e1cdb8;  /* 0x100e80f58 */
    *(uint64_t *)(frame + 0xa58) = 0x101e1cdc8;  /* 0x100e80f64 */
    *(uint64_t *)(frame + 0xa88) = 0x101e1cd98;  /* 0x100e80f70 */
    *(uint64_t *)(frame + 0xa78) = 0x101e1cda8;  /* 0x100e80f7c */
    *(uint64_t *)(frame + 0xaa8) = 0x101e1cd78;  /* 0x100e80f88 */
    *(uint64_t *)(frame + 0xa98) = 0x101e1cd88;  /* 0x100e80f94 */
    *(uint64_t *)(frame + 0xb98) = 0x101e1cca8;  /* 0x100e80f9c */
    *(uint64_t *)(frame + 0xaf4) = 0xd98;  /* 0x100e80fa0 */
    *(uint64_t *)(frame + 0xac8) = 0x101e06e80;  /* 0x100e80fa4 */
    *(uint64_t *)(frame + 0xac4) = 0xd9b;  /* 0x100e80fac */
    *(uint64_t *)(frame + 0xae8) = 0x101e1cd48;  /* 0x100e80fb8 */
    *(uint64_t *)(frame + 0xad8) = 0x101e1cd58;  /* 0x100e80fc4 */
    *(uint64_t *)(frame + 0xb08) = 0x101e1cd38;  /* 0x100e80fd0 */
    *(uint64_t *)(frame + 0xaf8) = 0x101e06e80;  /* 0x100e80fdc */
    *(uint64_t *)(frame + 0xb28) = 0x101e1cd18;  /* 0x100e80fe0 */
    *(uint64_t *)(frame + 0xb18) = 0x101e1cd28;  /* 0x100e80fec */
    *(uint64_t *)(frame + 0xb48) = 0x101e1ccf8;  /* 0x100e80ff8 */
    *(uint64_t *)(frame + 0xb38) = 0x101e1cd08;  /* 0x100e81004 */
    *(uint64_t *)(frame + 0xb68) = 0x101e1ccd8;  /* 0x100e81010 */
    *(uint64_t *)(frame + 0xb58) = 0x101e1cce8;  /* 0x100e8101c */
    *(uint64_t *)(frame + 0xb88) = 0x101e1ccb8;  /* 0x100e81028 */
    *(uint64_t *)(frame + 0xb78) = 0x101e1ccc8;  /* 0x100e81034 */
    *(uint64_t *)(frame + 0xd98) = 0x101e06e80;  /* 0x100e81040 */
    *(uint64_t *)(frame + 0xcb8) = 0x101e1cb98;  /* 0x100e81044 */
    *(uint64_t *)(frame + 0xd94) = 0xde3;  /* 0x100e8104c */
    *(uint64_t *)(frame + 0xbb8) = 0x101e06e80;  /* 0x100e81050 */
    *(uint64_t *)(frame + 0xbb4) = 0xd98;  /* 0x100e81054 */
    *(uint64_t *)(frame + 0xbd8) = 0x101e1cc78;  /* 0x100e81060 */
    *(uint64_t *)(frame + 0xbc8) = 0x101e1cc88;  /* 0x100e8106c */
    *(uint64_t *)(frame + 0xbf8) = 0x101e1cc58;  /* 0x100e81078 */
    *(uint64_t *)(frame + 0xbe8) = 0x101e1cc68;  /* 0x100e81084 */
    *(uint64_t *)(frame + 0xc18) = 0x101e1cc38;  /* 0x100e81090 */
    *(uint64_t *)(frame + 0xc08) = 0x101e1cc48;  /* 0x100e8109c */
    *(uint64_t *)(frame + 0xc38) = 0x101e1cc18;  /* 0x100e810a8 */
    *(uint64_t *)(frame + 0xc28) = 0x101e1cc28;  /* 0x100e810b4 */
    *(uint64_t *)(frame + 0xc58) = 0x101e1cbf8;  /* 0x100e810c0 */
    *(uint64_t *)(frame + 0xc48) = 0x101e1cc08;  /* 0x100e810cc */
    *(uint64_t *)(frame + 0xc78) = 0x101e1cbd8;  /* 0x100e810d8 */
    *(uint64_t *)(frame + 0xc68) = 0x101e1cbe8;  /* 0x100e810e4 */
    *(uint64_t *)(frame + 0xc98) = 0x101e1cbb8;  /* 0x100e810f0 */
    *(uint64_t *)(frame + 0xc88) = 0x101e1cbc8;  /* 0x100e810fc */
    *(uint64_t *)(frame + 0xca8) = 0x101e1cba8;  /* 0x100e81108 */
    *(uint64_t *)(frame + 0x998) = 0x101e1ce58;  /* 0x100e81114 */
    *(uint64_t *)(frame + 0x988) = 0x101e06e80;  /* 0x100e81118 */
    *(uint64_t *)(frame + 0x984) = 0xddc;  /* 0x100e8111c */
    *(uint64_t *)(frame + 0x978) = 0x101e06e80;  /* 0x100e81120 */
    *(uint64_t *)(frame + 0x974) = 0xddc;  /* 0x100e81124 */
    *(uint64_t *)(frame + 0x968) = 0x101e1ce68;  /* 0x100e81130 */
    *(uint64_t *)(frame + 0x958) = 0x101e1ce78;  /* 0x100e8113c */
    *(uint64_t *)(frame + 0x948) = 0x101e1ce88;  /* 0x100e81148 */
    *(uint64_t *)(frame + 0x938) = 0x101e1ce98;  /* 0x100e81154 */
    *(uint64_t *)(frame + 0x928) = 0x101e1cea8;  /* 0x100e81160 */
    *(uint64_t *)(frame + 0x918) = 0x101e06e80;  /* 0x100e81164 */
    *(uint64_t *)(frame + 0x914) = 0xdbe;  /* 0x100e8116c */
    *(uint64_t *)(frame + 0x908) = 0x101e1ceb8;  /* 0x100e81178 */
    *(uint64_t *)(frame + 0x8f8) = 0x101e1cec8;  /* 0x100e81184 */
    *(uint64_t *)(frame + 0x8e8) = 0x101e1ced8;  /* 0x100e81190 */
    *(uint64_t *)(frame + 0x8d8) = 0x101e1cee8;  /* 0x100e8119c */
    *(uint64_t *)(frame + 0x8c8) = 0x101e1cef8;  /* 0x100e811a8 */
    *(uint64_t *)(frame + 0x8b8) = 0x101e1cf08;  /* 0x100e811b4 */
    *(uint64_t *)(frame + 0x8a8) = 0x101e06e80;  /* 0x100e811b8 */
    *(uint64_t *)(frame + 0x8a4) = 0xddc;  /* 0x100e811bc */
    *(uint64_t *)(frame + 0x898) = 0x101e1cf18;  /* 0x100e811c8 */
    *(uint64_t *)(frame + 0x888) = 0x101e1cf28;  /* 0x100e811d4 */
    *(uint64_t *)(frame + 0x878) = 0x101e1cf38;  /* 0x100e811e0 */
    *(uint64_t *)(frame + 0x868) = 0x101e1cf48;  /* 0x100e811ec */
    *(uint64_t *)(frame + 0x858) = 0x101e1cf58;  /* 0x100e811f8 */
    *(uint64_t *)(frame + 0x848) = 0x101e1cf68;  /* 0x100e81204 */
    *(uint64_t *)(frame + 0x838) = 0x101e1cf78;  /* 0x100e81210 */
    *(uint64_t *)(frame + 0x828) = 0x101e1cf88;  /* 0x100e8121c */
    *(uint64_t *)(frame + 0x818) = 0x101e06e80;  /* 0x100e81220 */
    *(uint64_t *)(frame + 0x814) = 0xdd5;  /* 0x100e81228 */
    *(uint64_t *)(frame + 0x808) = 0x101e1cf98;  /* 0x100e81234 */
    *(uint64_t *)(frame + 0x7f8) = 0x101e1cfa8;  /* 0x100e81240 */
    *(uint64_t *)(frame + 0x7e8) = 0x101e1cfb8;  /* 0x100e8124c */
    *(uint64_t *)(frame + 0x7d8) = 0x101e1cfc8;  /* 0x100e81258 */
    *(uint64_t *)(frame + 0x7c8) = 0x101e1cfd8;  /* 0x100e81264 */
    *(uint64_t *)(frame + 0x7b8) = 0x101e06e80;  /* 0x100e81268 */
    *(uint64_t *)(frame + 0x7b4) = 0xdd5;  /* 0x100e8126c */
    *(uint64_t *)(frame + 0x7a8) = 0x101e1cfe8;  /* 0x100e81280 */
    *(uint64_t *)(frame + 0x798) = 0x101e1cff8;  /* 0x100e81284 */
    *(uint64_t *)(frame + 0x788) = 0x101e1d008;  /* 0x100e81298 */
    *(uint64_t *)(frame + 0x778) = 0x101e1d018;  /* 0x100e8129c */
    *(uint64_t *)(frame + 0x768) = 0x101e1d028;  /* 0x100e812a8 */
    *(uint64_t *)(frame + 0x758) = 0x101e06e80;  /* 0x100e812ac */
    *(uint64_t *)(frame + 0x754) = 0xddb;  /* 0x100e812b4 */
    *(uint64_t *)(frame + 0x748) = 0x101e06e80;  /* 0x100e812b8 */
    *(uint64_t *)(frame + 0x744) = 0xde3;  /* 0x100e812bc */
    *(uint64_t *)(frame + 0x738) = 0x101e1d038;  /* 0x100e812c8 */
    *(uint64_t *)(frame + 0x728) = 0x101e1d048;  /* 0x100e812d4 */
    *(uint64_t *)(frame + 0x718) = 0x101e1d058;  /* 0x100e812e0 */
    *(uint64_t *)(frame + 0x708) = 0x101e1d068;  /* 0x100e812ec */
    *(uint64_t *)(frame + 0x6f8) = 0x101e1d078;  /* 0x100e812f8 */
    *(uint64_t *)(frame + 0x6e8) = 0x101e06e80;  /* 0x100e812fc */
    *(uint64_t *)(frame + 0x6e4) = 0xde2;  /* 0x100e81304 */
    *(uint64_t *)(frame + 0x6d8) = 0x101e06e80;  /* 0x100e81308 */
    *(uint64_t *)(frame + 0x6d4) = 0xd61;  /* 0x100e8130c */
    *(uint64_t *)(frame + 0x6c8) = 0x101e1d088;  /* 0x100e81318 */
    *(uint64_t *)(frame + 0x6b8) = 0x101e1d098;  /* 0x100e81324 */
    *(uint64_t *)(frame + 0x6a8) = 0x101e06e80;  /* 0x100e81328 */
    *(uint64_t *)(frame + 0x6a4) = 0xc93;  /* 0x100e81330 */
    *(uint64_t *)(frame + 0x698) = 0x101e06e80;  /* 0x100e81334 */
    *(uint64_t *)(frame + 0x694) = 0xc96;  /* 0x100e8133c */
    *(uint64_t *)(frame + 0x688) = 0x101e06e80;  /* 0x100e81340 */
    *(uint64_t *)(frame + 0x684) = 0xc99;  /* 0x100e81348 */
    *(uint64_t *)(frame + 0x678) = 0x101e06e80;  /* 0x100e8134c */
    *(uint64_t *)(frame + 0x674) = 0xc9c;  /* 0x100e81354 */
    *(uint64_t *)(frame + 0x668) = 0x101e06e80;  /* 0x100e81358 */
    *(uint64_t *)(frame + 0x664) = 0xc9f;  /* 0x100e81360 */
    *(uint64_t *)(frame + 0x658) = 0x101e06e80;  /* 0x100e81364 */
    *(uint64_t *)(frame + 0x654) = 0xca5;  /* 0x100e8136c */
    *(uint64_t *)(frame + 0x648) = 0x101e06e80;  /* 0x100e81370 */
    *(uint64_t *)(frame + 0x644) = 0xca8;  /* 0x100e81378 */
    *(uint64_t *)(frame + 0x638) = 0x101e06e80;  /* 0x100e8137c */
    *(uint64_t *)(frame + 0x634) = 0xcac;  /* 0x100e81384 */
    *(uint64_t *)(frame + 0x628) = 0x101e06e80;  /* 0x100e81388 */
    *(uint64_t *)(frame + 0x624) = 0xcb0;  /* 0x100e81390 */
    *(uint64_t *)(frame + 0x618) = 0x101e06e80;  /* 0x100e81394 */
    *(uint64_t *)(frame + 0x614) = 0xcb5;  /* 0x100e8139c */
    *(uint64_t *)(frame + 0x608) = 0x101e06e80;  /* 0x100e813a0 */
    *(uint64_t *)(frame + 0x604) = 0xcb8;  /* 0x100e813a8 */
    *(uint64_t *)(frame + 0x5f8) = 0x101e06e80;  /* 0x100e813ac */
    *(uint64_t *)(frame + 0x5f4) = 0xcbb;  /* 0x100e813b4 */
    *(uint64_t *)(frame + 0x5e8) = 0x101e06e80;  /* 0x100e813b8 */
    *(uint64_t *)(frame + 0x5e4) = 0xcbe;  /* 0x100e813c0 */
    *(uint64_t *)(frame + 0x5d8) = 0x101e06e80;  /* 0x100e813c4 */
    *(uint64_t *)(frame + 0x5d4) = 0xcc1;  /* 0x100e813cc */
    *(uint64_t *)(frame + 0x5c8) = 0x101e06e80;  /* 0x100e813d0 */
    *(uint64_t *)(frame + 0x5c4) = 0xcc6;  /* 0x100e813d8 */
    *(uint64_t *)(frame + 0x5b8) = 0x101e06e80;  /* 0x100e813dc */
    *(uint64_t *)(frame + 0x5b4) = 0xcc9;  /* 0x100e813e4 */
    *(uint64_t *)(frame + 0x5a8) = 0x101e06e80;  /* 0x100e813e8 */
    *(uint64_t *)(frame + 0x5a4) = 0xccc;  /* 0x100e813f0 */
    *(uint64_t *)(frame + 0x598) = 0x101e06e80;  /* 0x100e813f4 */
    *(uint64_t *)(frame + 0x594) = 0xccf;  /* 0x100e813fc */
    *(uint64_t *)(frame + 0x588) = 0x101e06e80;  /* 0x100e81400 */
    *(uint64_t *)(frame + 0x584) = 0xcd2;  /* 0x100e81408 */
    *(uint64_t *)(frame + 0x578) = 0x101e06e80;  /* 0x100e8140c */
    *(uint64_t *)(frame + 0x574) = 0xcd8;  /* 0x100e81414 */
    *(uint64_t *)(frame + 0x568) = 0x101e06e80;  /* 0x100e81418 */
    *(uint64_t *)(frame + 0x564) = 0xcdb;  /* 0x100e81420 */
    *(uint64_t *)(frame + 0x558) = 0x101e06e80;  /* 0x100e81424 */
    *(uint64_t *)(frame + 0x554) = 0xcde;  /* 0x100e8142c */
    *(uint64_t *)(frame + 0x548) = 0x101e06e80;  /* 0x100e81430 */
    *(uint64_t *)(frame + 0x544) = 0xce1;  /* 0x100e81438 */
    *(uint64_t *)(frame + 0x538) = 0x101e06e80;  /* 0x100e8143c */
    *(uint64_t *)(frame + 0x534) = 0xce4;  /* 0x100e81444 */
    *(uint64_t *)(frame + 0x528) = 0x101e06e80;  /* 0x100e81448 */
    *(uint64_t *)(frame + 0x524) = 0xce7;  /* 0x100e81450 */
    *(uint64_t *)(frame + 0x518) = 0x101e06e80;  /* 0x100e81454 */
    *(uint64_t *)(frame + 0x514) = 0xcea;  /* 0x100e8145c */
    *(uint64_t *)(frame + 0x508) = 0x101e06e80;  /* 0x100e81460 */
    *(uint64_t *)(frame + 0x504) = 0xced;  /* 0x100e81468 */
    *(uint64_t *)(frame + 0x4f8) = 0x101e06e80;  /* 0x100e8146c */
    *(uint64_t *)(frame + 0x4f4) = 0xcf0;  /* 0x100e81474 */
    *(uint64_t *)(frame + 0x4e8) = 0x101e06e80;  /* 0x100e81478 */
    *(uint64_t *)(frame + 0x4e4) = 0xcf3;  /* 0x100e81480 */
    *(uint64_t *)(frame + 0x4d8) = 0x101e06e80;  /* 0x100e81484 */
    *(uint64_t *)(frame + 0x4d4) = 0xcf6;  /* 0x100e8148c */
    *(uint64_t *)(frame + 0x4c8) = 0x101e06e80;  /* 0x100e81490 */
    *(uint64_t *)(frame + 0x4c4) = 0xcf9;  /* 0x100e81498 */
    *(uint64_t *)(frame + 0x4b8) = 0x101e06e80;  /* 0x100e8149c */
    *(uint64_t *)(frame + 0x4b4) = 0xcfd;  /* 0x100e814a4 */
    *(uint64_t *)(frame + 0x4a8) = 0x101e06e80;  /* 0x100e814a8 */
    *(uint64_t *)(frame + 0x4a4) = 0xd00;  /* 0x100e814b0 */
    *(uint64_t *)(frame + 0x498) = 0x101e06e80;  /* 0x100e814b4 */
    *(uint64_t *)(frame + 0x494) = 0xd03;  /* 0x100e814bc */
    *(uint64_t *)(frame + 0x488) = 0x101e06e80;  /* 0x100e814c0 */
    *(uint64_t *)(frame + 0x484) = 0xd06;  /* 0x100e814c8 */
    *(uint64_t *)(frame + 0x478) = 0x101e06e80;  /* 0x100e814cc */
    *(uint64_t *)(frame + 0x474) = 0xd09;  /* 0x100e814d4 */
    *(uint64_t *)(frame + 0x468) = 0x101e06e80;  /* 0x100e814d8 */
    *(uint64_t *)(frame + 0x464) = 0xd0c;  /* 0x100e814e0 */
    *(uint64_t *)(frame + 0x458) = 0x101e06e80;  /* 0x100e814e4 */
    *(uint64_t *)(frame + 0x454) = 0xd0f;  /* 0x100e814ec */
    *(uint64_t *)(frame + 0x448) = 0x101e06e80;  /* 0x100e814f0 */
    *(uint64_t *)(frame + 0x444) = 0xd12;  /* 0x100e814f8 */
    *(uint64_t *)(frame + 0x438) = 0x101e06e80;  /* 0x100e814fc */
    *(uint64_t *)(frame + 0x434) = 0xd15;  /* 0x100e81504 */
    *(uint64_t *)(frame + 0x428) = 0x101e06e80;  /* 0x100e81508 */
    *(uint64_t *)(frame + 0x424) = 0xd18;  /* 0x100e81510 */
    *(uint64_t *)(frame + 0x418) = 0x101e06e80;  /* 0x100e81514 */
    *(uint64_t *)(frame + 0x414) = 0xd1b;  /* 0x100e8151c */
    *(uint64_t *)(frame + 0x408) = 0x101e06e80;  /* 0x100e81520 */
    *(uint64_t *)(frame + 0x404) = 0xd1f;  /* 0x100e81528 */
    *(uint64_t *)(frame + 0x3f8) = 0x101e06e80;  /* 0x100e8152c */
    *(uint64_t *)(frame + 0x3f4) = 0xd22;  /* 0x100e81534 */
    *(uint64_t *)(frame + 0x3e8) = 0x101e06e80;  /* 0x100e81538 */
    *(uint64_t *)(frame + 0x3e4) = 0xd25;  /* 0x100e81540 */
    *(uint64_t *)(frame + 0x3d8) = 0x101e06e80;  /* 0x100e81544 */
    *(uint64_t *)(frame + 0x3d4) = 0xd28;  /* 0x100e8154c */
    *(uint64_t *)(frame + 0x3c8) = 0x101e06e80;  /* 0x100e81550 */
    *(uint64_t *)(frame + 0x3c4) = 0xd2b;  /* 0x100e81558 */
    *(uint64_t *)(frame + 0x3b8) = 0x101e06e80;  /* 0x100e8155c */
    *(uint64_t *)(frame + 0x3b4) = 0xd2f;  /* 0x100e81564 */
    *(uint64_t *)(frame + 0x3a8) = 0x101e06e80;  /* 0x100e81568 */
    *(uint64_t *)(frame + 0x3a4) = 0xd33;  /* 0x100e81570 */
    *(uint64_t *)(frame + 0x398) = 0x101e06e80;  /* 0x100e81574 */
    *(uint64_t *)(frame + 0x394) = 0xd36;  /* 0x100e8157c */
    *(uint64_t *)(frame + 0x388) = 0x101e06e80;  /* 0x100e81580 */
    *(uint64_t *)(frame + 0x384) = 0xd39;  /* 0x100e81588 */
    *(uint64_t *)(frame + 0x378) = 0x101e06e80;  /* 0x100e8158c */
    *(uint64_t *)(frame + 0x374) = 0xd3d;  /* 0x100e81594 */
    *(uint64_t *)(frame + 0x368) = 0x101e06e80;  /* 0x100e81598 */
    *(uint64_t *)(frame + 0x364) = 0xd40;  /* 0x100e815a0 */
    *(uint64_t *)(frame + 0x358) = 0x101e06e80;  /* 0x100e815a4 */
    *(uint64_t *)(frame + 0x354) = 0xd43;  /* 0x100e815ac */
    *(uint64_t *)(frame + 0x348) = 0x101e06e80;  /* 0x100e815b0 */
    *(uint64_t *)(frame + 0x344) = 0xd46;  /* 0x100e815b8 */
    *(uint64_t *)(frame + 0x338) = 0x101e06e80;  /* 0x100e815bc */
    *(uint64_t *)(frame + 0x334) = 0xd49;  /* 0x100e815c4 */
    *(uint64_t *)(frame + 0x328) = 0x101e06e80;  /* 0x100e815c8 */
    *(uint64_t *)(frame + 0x324) = 0xd4d;  /* 0x100e815d0 */
    *(uint64_t *)(frame + 0x318) = 0x101e06e80;  /* 0x100e815d4 */
    *(uint64_t *)(frame + 0x314) = 0xd52;  /* 0x100e815dc */
    *(uint64_t *)(frame + 0x308) = 0x101e06e80;  /* 0x100e815e0 */
    *(uint64_t *)(frame + 0x304) = 0xd56;  /* 0x100e815e8 */
    *(uint64_t *)(frame + 0x2f8) = 0x101e06e80;  /* 0x100e815ec */
    *(uint64_t *)(frame + 0x2f4) = 0xd59;  /* 0x100e815f4 */
    *(uint64_t *)(frame + 0x2e8) = 0x101e06e80;  /* 0x100e815f8 */
    *(uint64_t *)(frame + 0x2e4) = 0xd5c;  /* 0x100e81600 */
    *(uint64_t *)(frame + 0x2d8) = 0x101e06e80;  /* 0x100e81604 */
    *(uint64_t *)(frame + 0x2d4) = 0xd5f;  /* 0x100e8160c */
    *(uint64_t *)(frame + 0x2c8) = 0x101e06e80;  /* 0x100e81610 */
    *(uint64_t *)(frame + 0x2c4) = 0xd62;  /* 0x100e81618 */
    *(uint64_t *)(frame + 0x2b8) = 0x101e06e80;  /* 0x100e8161c */
    *(uint64_t *)(frame + 0x2b4) = 0xd65;  /* 0x100e81624 */
    *(uint64_t *)(frame + 0x2a8) = 0x101e06e80;  /* 0x100e81628 */
    *(uint64_t *)(frame + 0x2a4) = 0xd69;  /* 0x100e81630 */
    *(uint64_t *)(frame + 0x298) = 0x101e06e80;  /* 0x100e81634 */
    *(uint64_t *)(frame + 0x294) = 0xd6c;  /* 0x100e8163c */
    *(uint64_t *)(frame + 0x288) = 0x101e06e80;  /* 0x100e81640 */
    *(uint64_t *)(frame + 0x284) = 0xd6f;  /* 0x100e81648 */
    *(uint64_t *)(frame + 0x278) = 0x101e06e80;  /* 0x100e8164c */
    *(uint64_t *)(frame + 0x274) = 0xd72;  /* 0x100e81654 */
    *(uint64_t *)(frame + 0x268) = 0x101e06e80;  /* 0x100e81658 */
    *(uint64_t *)(frame + 0x264) = 0xd75;  /* 0x100e81660 */
    *(uint64_t *)(frame + 0x258) = 0x101e06e80;  /* 0x100e81664 */
    *(uint64_t *)(frame + 0x254) = 0xd78;  /* 0x100e8166c */
    *(uint64_t *)(frame + 0x248) = 0x101e06e80;  /* 0x100e81670 */
    *(uint64_t *)(frame + 0x244) = 0xd7c;  /* 0x100e81678 */
    *(uint64_t *)(frame + 0x238) = 0x101e06e80;  /* 0x100e8167c */
    *(uint64_t *)(frame + 0x234) = 0xd7f;  /* 0x100e81684 */
    *(uint64_t *)(frame + 0x228) = 0x101e06e80;  /* 0x100e81688 */
    *(uint64_t *)(frame + 0x224) = 0xd83;  /* 0x100e81690 */
    *(uint64_t *)(frame + 0x218) = 0x101e06e80;  /* 0x100e81694 */
    *(uint64_t *)(frame + 0x214) = 0xd86;  /* 0x100e8169c */
    *(uint64_t *)(frame + 0x208) = 0x101e06e80;  /* 0x100e816a0 */
    *(uint64_t *)(frame + 0x204) = 0xd89;  /* 0x100e816a8 */
    *(uint64_t *)(frame + 0x1f8) = 0x101e06e80;  /* 0x100e816ac */
    *(uint64_t *)(frame + 0x1f4) = 0xd8c;  /* 0x100e816b4 */
    *(uint64_t *)(frame + 0x1e8) = 0x101e06e80;  /* 0x100e816b8 */
    *(uint64_t *)(frame + 0x1e4) = 0xd8f;  /* 0x100e816c0 */
    *(uint64_t *)(frame + 0x1d8) = 0x101e06e80;  /* 0x100e816c4 */
    *(uint64_t *)(frame + 0x1d4) = 0xd93;  /* 0x100e816cc */
    *(uint64_t *)(frame + 0x1c8) = 0x101e06e80;  /* 0x100e816d0 */
    *(uint64_t *)(frame + 0x1c4) = 0xd96;  /* 0x100e816d8 */
    *(uint64_t *)(frame + 0x1b8) = 0x101e06e80;  /* 0x100e816dc */
    *(uint64_t *)(frame + 0x1b4) = 0xd99;  /* 0x100e816e4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101e06e80;  /* 0x100e816e8 */
    *(uint64_t *)(frame + 0x1a4) = 0xd9c;  /* 0x100e816f0 */
    *(uint64_t *)(frame + 0x198) = 0x101e06e80;  /* 0x100e816f4 */
    *(uint64_t *)(frame + 0x194) = 0xda0;  /* 0x100e816fc */
    *(uint64_t *)(frame + 0x188) = 0x101e06e80;  /* 0x100e81700 */
    *(uint64_t *)(frame + 0x184) = 0xda4;  /* 0x100e81708 */
    *(uint64_t *)(frame + 0x178) = 0x101e06e80;  /* 0x100e8170c */
    *(uint64_t *)(frame + 0x174) = 0xda7;  /* 0x100e81714 */
    *(uint64_t *)(frame + 0x168) = 0x101e06e80;  /* 0x100e81718 */
    *(uint64_t *)(frame + 0x164) = 0xdad;  /* 0x100e81720 */
    *(uint64_t *)(frame + 0x158) = 0x101e06e80;  /* 0x100e81724 */
    *(uint64_t *)(frame + 0x154) = 0xdb1;  /* 0x100e8172c */
    *(uint64_t *)(frame + 0x148) = 0x101e06e80;  /* 0x100e81730 */
    *(uint64_t *)(frame + 0x144) = 0xdb9;  /* 0x100e81738 */
    *(uint64_t *)(frame + 0x138) = 0x101e06e80;  /* 0x100e8173c */
    *(uint64_t *)(frame + 0x134) = 0xdbc;  /* 0x100e81744 */
    *(uint64_t *)(frame + 0x128) = 0x101e06e80;  /* 0x100e81748 */
    *(uint64_t *)(frame + 0x124) = 0xdbf;  /* 0x100e81750 */
    *(uint64_t *)(frame + 0x118) = 0x101e06e80;  /* 0x100e81754 */
    *(uint64_t *)(frame + 0x114) = 0xdc2;  /* 0x100e8175c */
    *(uint64_t *)(frame + 0x108) = 0x101e06e80;  /* 0x100e81760 */
    *(uint64_t *)(frame + 0x104) = 0xdc7;  /* 0x100e81768 */
    *(uint64_t *)(frame + 0xf8) = 0x101e06e80;  /* 0x100e8176c */
    *(uint64_t *)(frame + 0xf4) = 0xdca;  /* 0x100e81774 */
    *(uint64_t *)(frame + 0xe8) = 0x101e06e80;  /* 0x100e81778 */
    *(uint64_t *)(frame + 0xe4) = 0xdcd;  /* 0x100e81780 */
    *(uint64_t *)(frame + 0xd8) = 0x101e06e80;  /* 0x100e81784 */
    *(uint64_t *)(frame + 0xd4) = 0xdd0;  /* 0x100e8178c */
    *(uint64_t *)(frame + 0xc8) = 0x101e06e80;  /* 0x100e81790 */
    *(uint64_t *)(frame + 0xc4) = 0xdd3;  /* 0x100e81798 */
    *(uint64_t *)(frame + 0xb8) = 0x101e06e80;  /* 0x100e8179c */
    *(uint64_t *)(frame + 0xb4) = 0xdd6;  /* 0x100e817a4 */
    *(uint64_t *)(frame + 0xa8) = 0x101e06e80;  /* 0x100e817a8 */
    *(uint64_t *)(frame + 0xa4) = 0xdd9;  /* 0x100e817b0 */
    *(uint64_t *)(frame + 0x98) = 0x101e06e80;  /* 0x100e817b4 */
    *(uint64_t *)(frame + 0x94) = 0xddd;  /* 0x100e817bc */
    *(uint64_t *)(frame + 0x88) = 0x101e06e80;  /* 0x100e817c0 */
    *(uint64_t *)(frame + 0x84) = 0xde0;  /* 0x100e817c8 */
    *(uint64_t *)(frame + 0x78) = 0x101e06e80;  /* 0x100e817cc */
    *(uint64_t *)(frame + 0x74) = 0xde4;  /* 0x100e817d4 */
    goto L_100e817e0;  /* dispatch[1] */  /* 0x100e817dc */
    *(uint64_t *)(frame + 0xa54) = 0x1;  /* 0x100e817e4 */
    goto *(0x80086f3800e8821c);  /* unresolved indirect jump */  /* 0x100e81844 */
    /* 0x100e81890: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x14c4) = (0x71f78b05 < (0x190f93c22 | ~ 0x59e14818) | ~ 0x1d9f97c3a - 0x0 + 0x0 ? 1 : 0);  /* 0x100e818b0 */
    if ((0x71f78b05 < (0x190f93c22 | ~ 0x59e14818) | ~ 0x1d9f97c3a - 0x0 + 0x0 ) goto L_100e818c4;  /* 0x100e818c0 */
    goto L_100e818c4;  /* 0x100e818c0 */
    /* 0x100e818ec: umull x8, w8, w9 */
    /* ldr x0, [x27 + 0x80] (untracked base) */
    *(uint64_t *)(frame + 0x14b4) = ((0x7 & ~ w23) << 0x1 - (0x7 ^ w23) < 0x4197d589 ? 1 : 0);  /* 0x100e81918 */
    if (((0x7 & ~ w23) << 0x1 - (0x7 ^ w23) < 0x4197d589 ) goto L_100e818c4;  /* 0x100e81928 */
    goto L_100e8192c;  /* 0x100e81928 */
    uint64_t t_1930 = sub_1016fe020(x0, x24, 0x101e00aa0, a3, a4, a5);  /* 0x100e81930 */
    uint64_t v8_1988 = (0xe4fbc59d & ~ 0xdfd09707) | (0xdfd09707 & ~ 0xe4fbc59d) ^ (0xe4fbc59d & ~ 0xfc4cedf4) | (0xfc4cedf4 & ~ 0xe4fbc59d) | ~ (0xdfd09707 | ~ 0xfc4cedf4);  /* 0x100e81988 */
    *(uint64_t *)(frame + 0x14a4) = ((v8_1988 & 0x8bd58bba) == 0x5b711bfb ? 1 : 0);  /* 0x100e819a8 */
    if (((v8_1988 & 0x8bd58bba) == 0x5b711bfb ) goto L_100e819bc;  /* 0x100e819b8 */
    goto L_100e819bc;  /* 0x100e819b8 */
    *(uint64_t *)(frame + 0x1494) = ((w25 | ~ 0xf1c836fb2175b87e + 0xf1c836fb2175b87e) + 0x1 < 0xb6fef9e0 ? 1 : 0);  /* 0x100e81a00 */
    if (((w25 | ~ 0xf1c836fb2175b87e + 0xf1c836fb2175b87e) + 0x1 < 0xb6fef9e0 ) goto L_100e81a14;  /* 0x100e81a10 */
    goto L_100e819bc;  /* 0x100e81a10 */
    *(uint64_t *)(frame + 0x1484) = ((t_1930 & 0xfffffc00) == 0x91006000 ? 1 : 0);  /* 0x100e81a28 */
    if (((t_1930 & 0xfffffc00) == 0x91006000 ) goto L_100e81a3c;  /* 0x100e81a38 */
    goto L_100e83300;  /* 0x100e81a38 */
    *(uint64_t *)(frame + 0x1474) = 0x1;  /* 0x100e81a80 */
    goto L_100e81aac;  /* dispatch[1] */  /* 0x100e81aa8 */
    *(uint64_t *)(frame + 0x1464) = ((0x1de350c82 & ~ 0x14c423679) | 0xde468c64 madd (0x1de350c82 & ~ 0x14c423679) & 0xde468c64 != 0x434a165e ? 1 : 0);  /* 0x100e81af8 */
    uint64_t v8_1b00 = dispatch_table_101e1c4f8[((0x1de350c82 & ~ 0x14c423679) | 0xde468c64 madd (0x1de350c82 & ~ 0x14c423679) & 0xde468c64 != 0x434a165e ? 1 : 0)];  /* 0x100e81b00 */
    goto *(v8_1b00);  /* unresolved indirect jump */  /* 0x100e81b08 */
    uint64_t v8_1b2c = ((t_1930 - (t_1930 & ~ (t_1930 ^ t_1930))) + t_1930 + (t_1930 - (t_1930 & ~ (t_1930 ^ t_1930))) + t_1930 | 0x1f == 0x1 ? 1 : 0);  /* 0x100e81b2c */
    *(uint64_t *)(frame + 0x1454) = v8_1b2c;  /* 0x100e81b30 */
    goto *(dispatch_101e1c508[v8_1b2c]);  /* table 101e1c508, 64 entries; first: 0x100e83300, 0x100e81b44, 0x100e81b64, 0x100e81b64, 0x100e81bd0, 0x100e81b64 ... */  /* 0x100e81b40 */
    *(uint64_t *)(frame + 0x1434) = 0;  /* 0x100e81b44 */
    goto *(0x80086f3800e81b64);  /* unresolved indirect jump */  /* 0x100e81b60 */
    /* 0x100e81ba0: umull x8, w8, w9 */
    uint64_t v10_1bb4 = ((0xf7e3eb94 & (0xdd3edaa4 & ~ 0xd6341b0a)) | (0xdd3edaa4 & ~ 0xd6341b0a) & ~ 0xf7e3eb94 * 0xf978ce8 >> 0x3e > 0x28d2ce2e ? 1 : 0);  /* 0x100e81bb4 */
    *(uint64_t *)(frame + 0x1424) = v10_1bb4;  /* 0x100e81bbc */
    goto *(dispatch_101e1c528[v10_1bb4]);  /* table 101e1c528, 64 entries; first: 0x100e81bd0, 0x100e81b64, 0x100e81bec, 0x100e81c08, 0x100e81ca4, 0x100e81ca4 ... */  /* 0x100e81bcc */
    uint64_t v10_1bd4 = ((0xf7e3eb94 & (0xdd3edaa4 & ~ 0xd6341b0a)) | (0xdd3edaa4 & ~ 0xd6341b0a) & ~ 0xf7e3eb94 * 0xf978ce8 >> 0x3e == 0x28d2ce2e ? 1 : 0);  /* 0x100e81bd4 */
    *(uint64_t *)(frame + 0x1414) = v10_1bd4;  /* 0x100e81bd8 */
    goto *(dispatch_101e1c538[v10_1bd4]);  /* table 101e1c538, 64 entries; first: 0x100e81bec, 0x100e81c08, 0x100e81ca4, 0x100e81ca4, 0x100e81ca4, 0x100e81d28 ... */  /* 0x100e81be8 */
    *(uint64_t *)(frame + 0x1404) = 0x1;  /* 0x100e81bf4 */
    goto *(0x80086f3800e81ca4);  /* unresolved indirect jump */  /* 0x100e81c04 */
    *(uint64_t *)(frame + 0x13a4) = 0;  /* 0x100e81c08 */
    goto *(0x80086f3800e81c24);  /* unresolved indirect jump */  /* 0x100e81c20 */
    uint64_t v8_1c78 = ((0x2c2bdb97 / 0xfe11737e) ^ 0x6e42031 | 0xa8e1b228 madd (0x2c2bdb97 / 0xfe11737e) ^ 0x6e42031 & 0xa8e1b228 * 0xb7e4350e > 0xab8c9b6d ? 1 : 0);  /* 0x100e81c78 */
    /* ldr x0, [x27 + 0x80] (untracked base) */
    *(uint64_t *)(frame + 0x1394) = v8_1c78;  /* 0x100e81c80 */
    goto *(dispatch_101e1c5a8[v8_1c78]);  /* table 101e1c5a8, 64 entries; first: 0x100e81c24, 0x100e81c94, 0x100e81e78, 0x100e81e78, 0x100e81ef0, 0x100e81e78 ... */  /* 0x100e81c90 */
    uint64_t t_1c98 = sub_1016fe674(x0, x24, 0x101e00aa0, a3, a4, a5);  /* 0x100e81c98 */
    goto L_100e8200c;  /* 0x100e81ca0 */
L_100e81ca4:;
    *(uint64_t *)(frame + 0x13f4) = ((0xb7500304 & ~ 0x65598f8f9aa67070) | (0x65598f8f9aa67070 & ~ 0xb7500304) != 0x6ace63e8 ? 1 : 0);  /* 0x100e81d14 */
    uint64_t v12_1d1c = dispatch_table_101e1c558[((0xb7500304 & ~ 0x65598f8f9aa67070) | (0x65598f8f9aa67070 & ~ 0xb7500304) != 0x6ace63e8 ? 1 : 0)];  /* 0x100e81d1c */
    goto *(v12_1d1c);  /* unresolved indirect jump */  /* 0x100e81d24 */
    *(uint64_t *)(frame + 0x13d4) = 0x1;  /* 0x100e81d2c */
    goto *(0x80086f3800e81d40);  /* unresolved indirect jump */  /* 0x100e81d3c */
    /* 0x100e81d74: umull x9, w9, w12 */
    uint64_t v9_1dac = (0x2c2bdb97 / 0xfe11737e) ^ 0x6e42031 & 0xa8e1b228 & 0x101e1c5a + (0x2c2bdb97 / 0xfe11737e) ^ 0x6e42031 & 0xa8e1b228 | 0x101e1c5a;  /* 0x100e81dac */
    uint64_t v9_1dd0 = (x24 < (0x2c2bdb97 / 0xfe11737e) ^ 0x6e42031 & 0xa8e1b228 | 0x101e1c5a ? (0x2c2bdb97 / 0xfe11737e) ^ 0x6e42031 & 0xa8e1b228 : v9_1dac);  /* 0x100e81dd0 */
    *(uint64_t *)(frame + 0x13c4) = 0x1;  /* 0x100e81dd8 */
    goto L_100e81dec;  /* dispatch[1] */  /* 0x100e81de8 */
    *(uint64_t *)(frame + 0x13b4) = ((x24 < (0x2c2bdb97 / 0xfe11737e) ^ 0x6e42031 & 0xa8e1b228 | 0x101e1c5a ? 0x101e1c5a : 0x305a550f) == 0x0 ? 1 : 0);  /* 0x100e81df4 */
    uint64_t v13_1dfc = dispatch_table_101e1c588[((x24 < (0x2c2bdb97 / 0xfe11737e) ^ 0x6e42031 & 0xa8e1b228 | 0x101e1c5a ? 0x101e1c5a : 0x305a550f) == 0x0 ? 1 : 0)];  /* 0x100e81dfc */
    goto *(v13_1dfc);  /* unresolved indirect jump */  /* 0x100e81e0c */
    /* 0x100e81e4c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1384) = ((0xffffffffda47e7fa & ~ 0x50406050) + 0xf5b36f8b >> 0x3a < 0xc83c3b2d ? 1 : 0);  /* 0x100e81e64 */
    if (((0xffffffffda47e7fa & ~ 0x50406050) + 0xf5b36f8b >> 0x3a < 0xc83c3b2d ) goto L_100e81e78;  /* 0x100e81e74 */
    goto L_100e81e78;  /* 0x100e81e74 */
    /* 0x100e81eac: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1374) = 0x0;  /* 0x100e81edc */
    goto L_100e81ef0;  /* dispatch[0] */  /* 0x100e81eec */
    *(uint64_t *)(frame + 0x1364) = (dispatch_table_101e1c5a8[v8_1c78] == v9_1dd0 ? 1 : 0);  /* 0x100e81ef8 */
    if ((dispatch_table_101e1c5a8[v8_1c78] == v9_1dd0 ) goto L_100e83300;  /* 0x100e81f08 */
    goto L_100e81f0c;  /* 0x100e81f08 */
    uint64_t v8_1f78 = ((0xf7ff97f7 & ~ 0x158e92f2) | 0x73b0f963 madd (0xf7ff97f7 & ~ 0x158e92f2) & 0x73b0f963 | 0x9c3cc667 > 0x11242f36 ? 1 : 0);  /* 0x100e81f78 */
    *(uint64_t *)(frame + 0x1354) = v8_1f78;  /* 0x100e81f7c */
    goto *(dispatch_101e1c5e8[v8_1f78]);  /* table 101e1c5e8, 64 entries; first: 0x100e81fa0, 0x100e81fa0, 0x100e8200c, 0x100e81fa0, 0x100e8209c, 0x100e8209c ... */  /* 0x100e81f9c */
    *(uint64_t *)(frame + 0x1344) = ((0xde79ecff & ~ 0xf551f0ff) << 0x1 - 0x2b281c00 & 0xa4c62750 + 0x7846e440 < 0x622a1f1f ? 1 : 0);  /* 0x100e81ff8 */
    uint64_t v8_2000 = dispatch_table_101e1c5f8[((0xde79ecff & ~ 0xf551f0ff) << 0x1 - 0x2b281c00 & 0xa4c62750 + 0x7846e440 < 0x622a1f1f ? 1 : 0)];  /* 0x100e82000 */
    goto *(v8_2000);  /* unresolved indirect jump */  /* 0x100e82008 */
L_100e8200c:;
    uint64_t v8_2058 = (0xf9ae6aae & ~ (0x682462a8 & ~ 0xb9ae482e)) ^ 0x3c2ca4c3 + (0xf9ae6aae & ~ (0x682462a8 & ~ 0xb9ae482e)) & 0x3c2ca4c3 + 0x60425154;  /* 0x100e82058 */
    *(uint64_t *)(frame + 0x1324) = ((v8_2058 - 0x2f20bc50) - 0x3957893c + 0x1 < 0xf4db286e ? 1 : 0);  /* 0x100e82080 */
    if (((v8_2058 - 0x2f20bc50) - 0x3957893c + 0x1 < 0xf4db286e ) goto L_100e8209c;  /* 0x100e82098 */
    goto L_100e8209c;  /* 0x100e82098 */
    *(uint64_t *)(frame + 0x1314) = ((0x16f2b3b86998d580 & ~ 0xf71297f2) - (0xf71297f2 & ~ 0x16f2b3b86998d580) < 0x2339524f ? 1 : 0);  /* 0x100e8210c */
    uint64_t v8_2114 = dispatch_table_101e1c618[((0x16f2b3b86998d580 & ~ 0xf71297f2) - (0xf71297f2 & ~ 0x16f2b3b86998d580) < 0x2339524f ? 1 : 0)];  /* 0x100e82114 */
    goto *(v8_2114);  /* unresolved indirect jump */  /* 0x100e8211c */
    *(uint64_t *)(frame + 0x1304) = (t_1c98 == 0x0 ? 1 : 0);  /* 0x100e82128 */
    if ((t_1c98 == 0x0 ) goto L_100e83300;  /* 0x100e82138 */
    goto L_100e8213c;  /* 0x100e82138 */
    /* 0x100e82180: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x12f4) = 0x1;  /* 0x100e821a4 */
    goto L_100e821c0;  /* dispatch[1] */  /* 0x100e821bc */
    /* ldp x8, [x220] (untracked base) */
    *(uint64_t *)(frame + 0x12e4) = 0x1;  /* 0x100e821d4 */
    goto L_100e821e8;  /* dispatch[1] */  /* 0x100e821e4 */
    *(uint64_t *)(frame + 0x12d4) = (x0 == 0x101e1c638 ? 1 : 0);  /* 0x100e821f0 */
    if ((x0 == 0x101e1c638 ) goto L_100e82438;  /* 0x100e82204 */
    goto L_100e82208;  /* 0x100e82204 */
    uint64_t v11_2250 = (0xddbb088c & ~ 0xfefdfbf9) | (0xfefdfbf9 & ~ 0xddbb088c) ^ (0xddbb088c & ~ 0xc0eee307) | (0xc0eee307 & ~ 0xddbb088c) | ~ (0xfefdfbf9 | ~ 0xc0eee307);  /* 0x100e82250 */
    uint64_t v11_2278 = (v11_2250 & ~ 0x9e979ce6) - (0x9e979ce6 & ~ v11_2250) & 0x4307a8f9 + (v11_2250 & ~ 0x9e979ce6) - (0x9e979ce6 & ~ v11_2250) | 0x4307a8f9;  /* 0x100e82278 */
    *(uint64_t *)(frame + 0x12c4) = (v11_2278 < 0x8c884a3b ? 1 : 0);  /* 0x100e8228c */
    if ((v11_2278 < 0x8c884a3b ) goto L_100e823b8;  /* 0x100e8229c */
    goto L_100e822a0;  /* 0x100e8229c */
L_100e822a0:;
    /* 0x100e822bc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x12b4) = 0x1;  /* 0x100e822f8 */
    goto L_100e823b8;  /* dispatch[1] */  /* 0x100e82308 */
    *(uint64_t *)(frame + 0x12a4) = ((*(uint64_t *)(x0)) == t_1c98 ? 1 : 0);  /* 0x100e82314 */
    if (((*(uint64_t *)(x0)) == t_1c98 ) goto L_100e82438;  /* 0x100e82324 */
    goto L_100e82328;  /* 0x100e82324 */
    *(uint64_t *)(frame + 0x1294) = 0x1;  /* 0x100e8239c */
    goto L_100e823bc;  /* dispatch[1] */  /* 0x100e823b4 */
    goto L_100e822a0;  /* 0x100e823b8 */
L_100e823bc:;
    uint64_t v11_23f0 = (0x1db6f644 / 0xbc8cc27) & 0x4bb70719 + 0x879aff4a & 0x6f8167e9 + (0x1db6f644 / 0xbc8cc27) & 0x4bb70719 + 0x879aff4a | 0x6f8167e9;  /* 0x100e823f0 */
    *(uint64_t *)(frame + 0x1284) = (v11_23f0 == 0x5c74ffe0 ? 1 : 0);  /* 0x100e82404 */
    if ((v11_23f0 == 0x5c74ffe0 ) goto L_100e823bc;  /* 0x100e82414 */
    goto L_100e82418;  /* 0x100e82414 */
    *(uint64_t *)(frame + 0x1274) = ((x0 + 0x8) == 0x101e1c638 ? 1 : 0);  /* 0x100e82424 */
    if (((x0 + 0x8) == 0x101e1c638 ) goto L_100e82578;  /* 0x100e82434 */
    goto L_100e82208;  /* 0x100e82434 */
    /* 0x100e82454: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1264) = ((0xffffffff24a2ef62 | ~ 0x1ab081d9) != 0xc3ee68b8 ? 1 : 0);  /* 0x100e82488 */
    if (((0xffffffff24a2ef62 | ~ 0x1ab081d9) != 0xc3ee68b8 ) goto L_100e824a4;  /* 0x100e824a0 */
    goto L_100e82500;  /* 0x100e824a0 */
    *(uint64_t *)(frame + 0x1254) = ((0xcc9a35ed & ~ 0x7a8cf586) + 0xe710aa35 ^ 0xcc81a8d6 & 0xec81a9d7 > 0x3376da92 ? 1 : 0);  /* 0x100e824ec */
    if (((0xcc9a35ed & ~ 0x7a8cf586) + 0xe710aa35 ^ 0xcc81a8d6 & 0xec81a9d7 > 0x3376da92 ) goto L_100e82500;  /* 0x100e824fc */
    goto L_100e8255c;  /* 0x100e824fc */
    *(uint64_t *)(frame + 0x1254) = ((0xcc9a35ed & ~ 0x7a8cf586) + 0xe710aa35 ^ 0xcc81a8d6 & 0xec81a9d7 > 0x3376da92 ? 1 : 0);  /* 0x100e82548 */
    if (((0xcc9a35ed & ~ 0x7a8cf586) + 0xe710aa35 ^ 0xcc81a8d6 & 0xec81a9d7 > 0x3376da92 ) goto L_100e82500;  /* 0x100e82558 */
    goto L_100e8255c;  /* 0x100e82558 */
    *(uint64_t *)(frame + 0x1244) = ((x0 + 0x8) == 0x101e1c638 ? 1 : 0);  /* 0x100e82564 */
    if (((x0 + 0x8) == 0x101e1c638 ) goto L_100e82578;  /* 0x100e82574 */
    goto L_100e83300;  /* 0x100e82574 */
    *(uint64_t *)(frame + 0x1224) = ((0x46c0b21b / 0x1a5fd003) ^ 0xcd03ad0f + 0xa5f1a246 - 0x5013e86 - 0xa5f1a246 & 0x9b9bb71b < 0x84150b5c ? 1 : 0);  /* 0x100e825d4 */
    uint64_t v10_25dc = dispatch_table_101e1c6f8[((0x46c0b21b / 0x1a5fd003) ^ 0xcd03ad0f + 0xa5f1a246 - 0x5013e86 - 0xa5f1a246 & 0x9b9bb71b < 0x84150b5c ? 1 : 0)];  /* 0x100e825dc */
    goto *(v10_25dc);  /* unresolved indirect jump */  /* 0x100e825f4 */
    uint64_t v10_2640 = ((0x8100403 | ~ 0xeab76f9f) * 0x2db102c2 + 0xdeb4cf7f - (0x8100403 | ~ 0xeab76f9f) * 0x2db102c2 & 0xdeb4cf7f == 0x8b1bacc5 ? 1 : 0);  /* 0x100e82640 */
    *(uint64_t *)(frame + 0x1214) = v10_2640;  /* 0x100e82644 */
    goto *(dispatch_101e1c708[v10_2640]);  /* table 101e1c708, 64 entries; first: 0x100e82658, 0x100e825f8, 0x100e82680, 0x100e876b0, 0x100e826ec, 0x100e826ec ... */  /* 0x100e82654 */
    *(uint64_t *)(frame + 0x1204) = ((x0 - 0x101e1c638) >> 0x3 > 0x7ff ? 1 : 0);  /* 0x100e8266c */
    if (((x0 - 0x101e1c638) >> 0x3 > 0x7ff ) goto L_100e876b0;  /* 0x100e8267c */
    goto L_100e82680;  /* 0x100e8267c */
    /* 0x100e826a8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x11f4) = ((0xcb4da3f5 & ~ 0xcb4da3f5 - 0xcb4da3f5 + 0x0) != 0x802aeb7c ? 1 : 0);  /* 0x100e826d8 */
    if (((0xcb4da3f5 & ~ 0xcb4da3f5 - 0xcb4da3f5 + 0x0) != 0x802aeb7c ) goto L_100e826ec;  /* 0x100e826e8 */
    goto L_100e826ec;  /* 0x100e826e8 */
    uint64_t v11_2730 = (0x76c3d319 & ~ (0xaa640168 & ~ 0x8f3a6742) << 0x1 - 0x255e662a) | (0xaa640168 & ~ 0x8f3a6742) << 0x1 - 0x255e662a & ~ 0x76c3d319;  /* 0x100e82730 */
    uint64_t v11_2740 = (v11_2730 ^ (0x76c3d319 & ~ 0x7aeb4533) | (0x7aeb4533 & ~ 0x76c3d319)) | ~ (0xaa640168 & ~ 0x8f3a6742) << 0x1 - 0x255e662a | ~ 0x7aeb4533;  /* 0x100e82740 */
    /* ldur x11, [x22 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x11e4) = ((v11_2740 | 0x39aaa48c) madd (v11_2740 & 0x39aaa48c) | 0x3cbbbb0 < 0x502b6d09 ? 1 : 0);  /* 0x100e82784 */
    if (((v11_2740 | 0x39aaa48c) madd (v11_2740 & 0x39aaa48c) | 0x3cbbbb0 < 0x502b6d09 ) goto L_100e826ec;  /* 0x100e82794 */
    goto L_100e82798;  /* 0x100e82794 */
    *(uint64_t *)(frame + 0x11d4) = (0x101e1c638 < x0 ? 1 : 0);  /* 0x100e827a0 */
    if ((0x101e1c638 < x0 ) goto L_100e82874;  /* 0x100e827b0 */
    goto L_100e827b4;  /* 0x100e827b0 */
    uint64_t v17_2834 = (0x36010c4b & ~ 0x7bc1c49b) | (0x7bc1c49b & ~ 0x36010c4b) ^ (0x36010c4b & ~ 0x6dda383e) | (0x6dda383e & ~ 0x36010c4b) + 0x62eb500d;  /* 0x100e82834 */
    *(uint64_t *)(frame + 0x1194) = ((v17_2834 & 0x7095a809) - 0x70fe5414 == 0xca38c5c9 ? 1 : 0);  /* 0x100e82860 */
    if (((v17_2834 & 0x7095a809) - 0x70fe5414 == 0xca38c5c9 ) goto L_100e82a28;  /* 0x100e82870 */
    goto L_100e8297c;  /* 0x100e82870 */
    /* 0x100e828b4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x11c4) = 0x0;  /* 0x100e828ec */
    goto L_100e82900;  /* dispatch[0] */  /* 0x100e828fc */
L_100e82900:;
    *(uint64_t *)(frame + 0x11b4) = ((0x58fd5a2cffef7bfd & ~ 0x58fd5a2c8fe57a9d) * 0xb27789d3 | 0x7f9b4e52 != 0x4d80a696 ? 1 : 0);  /* 0x100e82960 */
    if (((0x58fd5a2cffef7bfd & ~ 0x58fd5a2c8fe57a9d) * 0xb27789d3 | 0x7f9b4e52 != 0x4d80a696 ) goto L_100e82c74;  /* 0x100e82970 */
    goto L_100e82974;  /* 0x100e82970 */
    goto L_100e82900;  /* 0x100e82978 */
L_100e8297c:;
    uint64_t v2_299c = (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd) & ~ (0xfba4da7d & ~ 0xfc387e9c) | ~ (0xfba4da7d | ~ 0xfc387e9c);  /* 0x100e8299c */
    uint64_t v17_29a0 = (0xfba4da7d & ~ 0xfc387e9c) | ~ (0xfba4da7d | ~ 0xfc387e9c) & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd);  /* 0x100e829a0 */
    uint64_t v2_29b0 = (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd) & ~ 0x101e1c768 | (0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd));  /* 0x100e829b0 */
    uint64_t v17_29c0 = (v2_299c | v17_29a0) ^ v2_29b0 | ~ (0xfba4da7d & ~ 0xfc387e9c) | ~ (0xfba4da7d | ~ 0xfc387e9c) | ~ 0x101e1c768 - 0x25e54fbc;  /* 0x100e829c0 */
    uint64_t v2_29ec = (dispatch_table_101e1c768[((0x58fd5a2cffef7bfd & ~ 0x58fd5a2c8fe57a9d) * 0xb27789d3 | 0x7f9b4e52 != 0x4d80a696 ? 1 : 0)]) - 0xb85eb79bc523fd1f;  /* 0x100e829ec */
    uint64_t v1_2a10 = ((v2_29ec - 0xfc4e43f0) + 0xb85eb79bc523fd1f < 0x7ffffffffffffff8 ? (v2_29ec - 0xfc4e43f0) + 0xb85eb79bc523fd1f >> 0x2 csinc 0x7f9b4e52 : 0x1fffffffffffffff);  /* 0x100e82a10 */
    *(uint64_t *)(frame + 0x1184) = ((v17_29c0 - 0x3b6b864d) + 0x25e54fbc - 0x4546779b - 0x82044231 + 0x4546779b > 0x711d132a ? 1 : 0);  /* 0x100e82a14 */
    uint64_t v2_2a1c = dispatch_table_101e1c788[((v17_29c0 - 0x3b6b864d) + 0x25e54fbc - 0x4546779b - 0x82044231 + 0x4546779b > 0x711d132a ? 1 : 0)];  /* 0x100e82a1c */
    goto *(v2_2a1c);  /* unresolved indirect jump */  /* 0x100e82a24 */
    goto L_100e8297c;  /* 0x100e82a28 */
L_100e82a2c:;
    uint64_t t_2a30 = sub_100e9bf4c(x22 + 0x10, v1_2a10, v2_2a1c, 0x7ffffffffffffff8, 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e82a30 */
    *(uint64_t *)(frame + 0x1174) = 0x1;  /* 0x100e82a78 */
    goto L_100e82a94;  /* dispatch[1] */  /* 0x100e82a8c */
    /* 0x100e82ab0: umull x9, w9, w10 */
    /* 0x100e82acc: umull x9, w9, w10 */
    /* ldp x0, [x220] (untracked base) */
    *(uint64_t *)(frame + 0x1164) = 0x1;  /* 0x100e82af4 */
    goto L_100e82b08;  /* dispatch[1] */  /* 0x100e82b04 */
    *(uint64_t *)(frame + 0x1154) = (0x2910bb48 == x0 ? 1 : 0);  /* 0x100e82b10 */
    if ((0x2910bb48 == x0 ) goto L_100e82b48;  /* 0x100e82b20 */
    goto L_100e82b24;  /* 0x100e82b20 */
    *(uint64_t *)((t_2a30 + 0xb85eb79bc523fd1f) + -0x8) = *(uint64_t *)(0x2910bb48 + -0x8);  /* 0x100e82b28 */
    *(uint64_t *)(frame + 0x1144) = (0x2910bb48 == x0 ? 1 : 0);  /* 0x100e82b34 */
    if ((0x2910bb48 == x0 ) goto L_100e82b48;  /* 0x100e82b44 */
    goto L_100e82b24;  /* 0x100e82b44 */
    /* 0x100e82b98: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x1134) = 0x0;  /* 0x100e82bb0 */
    goto L_100e82bcc;  /* dispatch[0] */  /* 0x100e82bc0 */
    /* [x22 + 0x0] = t_2a30 + 0xb85eb79bc523fd1f; (untracked base) */  /* 0x100e82bc4 */
    /* [x22 + 0x8] = t_2a30 + 0xb85eb79bc523fd1f; (untracked base) */  /* 0x100e82bc4 */
    /* [x22 + 0x10] = t_2a30 + v1_2a10; (untracked base) */  /* 0x100e82bc8 */
    uint64_t v14_2c10 = (0xbbaabf83 | ~ 0x22be209e2523a4f + 0x22be209e2523a4f) + 0x1 | ~ 0xa03b2aa1 * (0xbbaabf83 | ~ 0x22be209e2523a4f + 0x22be209e2523a4f) + 0x1 & ~ 0xa03b2aa1;  /* 0x100e82c10 */
    uint64_t v13_2c1c = (0xbbaabf83 | ~ 0x22be209e2523a4f + 0x22be209e2523a4f) + 0x1 | 0xa03b2aa1 madd (0xbbaabf83 | ~ 0x22be209e2523a4f + 0x22be209e2523a4f) + 0x1 & 0xa03b2aa1;  /* 0x100e82c1c */
    /* [x22 + 0x0] = t_2a30 + 0xb85eb79bc523fd1f; (untracked base) */  /* 0x100e82c30 */
    /* [x22 + 0x8] = t_2a30 + 0xb85eb79bc523fd1f; (untracked base) */  /* 0x100e82c30 */
    /* ldr x13, [x22 + 0x10] (untracked base) */
    /* [x22 + 0x10] = t_2a30 + v1_2a10; (untracked base) */  /* 0x100e82c38 */
    *(uint64_t *)(frame + 0x1124) = (v13_2c1c == 0x42a5b5ad ? 1 : 0);  /* 0x100e82c3c */
    if ((v13_2c1c == 0x42a5b5ad ) goto L_100e82bcc;  /* 0x100e82c4c */
    goto L_100e82c50;  /* 0x100e82c4c */
    *(uint64_t *)(frame + 0x1114) = (x0 == 0x0 ? 1 : 0);  /* 0x100e82c58 */
    if ((x0 == 0x0 ) goto L_100e82c74;  /* 0x100e82c68 */
    goto L_100e82c6c;  /* 0x100e82c68 */
    __ZdlPvm(x0, x0 - x0, v2_2a1c);  /* 0x100e82c70 */
    uint64_t v8_2ccc = (0x37aa6aa8 & ~ 0x724f4b9bfd66f565) | (0x724f4b9bfd66f565 & ~ 0x37aa6aa8) ^ (0x37aa6aa8 & ~ 0xbfddac90) | (0xbfddac90 & ~ 0x37aa6aa8);  /* 0x100e82ccc */
    *(uint64_t *)(frame + 0x10f4) = ((v8_2ccc | ~ (0x724f4b9bfd66f565 | ~ 0xbfddac90)) > 0xb0a58d26 ? 1 : 0);  /* 0x100e82ce8 */
    if (((v8_2ccc | ~ (0x724f4b9bfd66f565 | ~ 0xbfddac90)) > 0xb0a58d26 ) goto L_100e82d08;  /* 0x100e82cf8 */
    goto L_100e82cfc;  /* 0x100e82cf8 */
    /* [x28 + 0x0] = 0; (untracked base) */  /* 0x100e82d00 */
    /* [x28 + 0x8] = 0; (untracked base) */  /* 0x100e82d00 */
    /* [x28 + 0x10] = 0; (untracked base) */  /* 0x100e82d04 */
    /* 0x100e82d3c: umull x8, w8, w9 */
    /* [x28 + 0x0] = 0; (untracked base) */  /* 0x100e82d58 */
    /* [x28 + 0x8] = 0; (untracked base) */  /* 0x100e82d58 */
    /* [x28 + 0x10] = 0; (untracked base) */  /* 0x100e82d5c */
    *(uint64_t *)(frame + 0x10e4) = ((0x4bdc9f87 / 0x566e92af) * 0xe181f4 ^ 0x128ce2f4 >> 0x3d > 0x45c0e0fa ? 1 : 0);  /* 0x100e82d60 */
    if (((0x4bdc9f87 / 0x566e92af) * 0xe181f4 ^ 0x128ce2f4 >> 0x3d > 0x45c0e0fa ) goto L_100e82d08;  /* 0x100e82d70 */
    goto L_100e82d74;  /* 0x100e82d70 */
    uint64_t t_2d9c = sub_100e929ec(t_1c98, 0x100e97cc8, 0x100e8e6c4, x28, 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e82d9c */
    *(uint64_t *)(frame + 0x10d4) = ((0xb706c3c3 & ~ 0x61979cbef5cc7e55 - 0xb706c3c3 + 0x61979cbe42cabd96) * 0x47a29e76 < 0x57a181e3 ? 1 : 0);  /* 0x100e82e08 */
    *(uint64_t *)(frame + 0x10c4) = 0;  /* 0x100e82e10 */
    goto *(0x80086f3800e82e24);  /* unresolved indirect jump */  /* 0x100e82e20 */
    *(uint64_t *)(frame + 0x10b4) = t_2d9c;  /* 0x100e82e24 */
    goto *(dispatch_101e1c848[t_2d9c]);  /* table 101e1c848, 64 entries; first: 0x100e82e38, 0x100e82f58, 0x100e82ec8, 0x100e82ec8, 0x100e82f38, 0x100e82ec8 ... */  /* 0x100e82e34 */
    *(uint64_t *)(frame + 0x10a4) = ((0x48a2ce7a & ~ (0x3f6ba8d | ~ 0x355e5bcc)) + 0x901ab30f - 0xe152da2 - 0x901ab30f * 0x7bfbf335 < 0x1d74cf1e ? 1 : 0);  /* 0x100e82eb4 */
    uint64_t v12_2ebc = dispatch_table_101e1c858[((0x48a2ce7a & ~ (0x3f6ba8d | ~ 0x355e5bcc)) + 0x901ab30f - 0xe152da2 - 0x901ab30f * 0x7bfbf335 < 0x1d74cf1e ? 1 : 0)];  /* 0x100e82ebc */
    goto *(v12_2ebc);  /* unresolved indirect jump */  /* 0x100e82ec4 */
    uint64_t v13_2ef0 = (0x46a79cde / 0x32ae5be4) - 0xeee063e - 0x763e417e + 0xeee063e & ~ 0x3cf23e4e * (0x3cf23e4e & ~ (0x46a79cde / 0x32ae5be4) - 0xeee063e - 0x763e417e + 0xeee063e);  /* 0x100e82ef0 */
    uint64_t v12_2efc = (0x46a79cde / 0x32ae5be4) - 0xeee063e - 0x763e417e + 0xeee063e | 0x3cf23e4e madd (0x46a79cde / 0x32ae5be4) - 0xeee063e - 0x763e417e + 0xeee063e & 0x3cf23e4e;  /* 0x100e82efc */
    /* ldrb w12, [x28 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0x1094) = ((v12_2efc | ~ 0xadc31301) & ~ (v12_2efc & 0xadc31301) < 0x31358324 ? 1 : 0);  /* 0x100e82f24 */
    if (((v12_2efc | ~ 0xadc31301) & ~ (v12_2efc & 0xadc31301) < 0x31358324 ) goto L_100e82ec8;  /* 0x100e82f34 */
    goto L_100e82f38;  /* 0x100e82f34 */
    *(uint64_t *)(frame + 0x1084) = x0;  /* 0x100e82f38 */
    goto *(dispatch_101e1c878[x0]);  /* table 101e1c878, 64 entries; first: 0x100e83230, 0x100e83324, 0x100e82fcc, 0x100e82fcc, 0x100e83048, 0x100e82fcc ... */  /* 0x100e82f54 */
    *(uint64_t *)(frame + 0x1064) = ((0xfffbdffb & ~ 0x936086d9) + 0xff451f7d > 0xe98880e7 ? 1 : 0);  /* 0x100e82fb8 */
    if (((0xfffbdffb & ~ 0x936086d9) + 0xff451f7d > 0xe98880e7 ) goto L_100e82fcc;  /* 0x100e82fc8 */
    goto L_100e82fcc;  /* 0x100e82fc8 */
    /* 0x100e82fe8: umull x8, w8, w9 */
    /* ldp x8, [x280] (untracked base) */
    *(uint64_t *)(frame + 0x1054) = 0x0;  /* 0x100e83034 */
    goto L_100e83048;  /* dispatch[0] */  /* 0x100e83044 */
    *(uint64_t *)(frame + 0x1044) = ((*(uint64_t *)(frame + 0x60)) == 0x0 ? 1 : 0);  /* 0x100e83050 */
    if (((*(uint64_t *)(frame + 0x60)) == 0x0 ) goto L_100e8315c;  /* 0x100e83060 */
    goto L_100e83064;  /* 0x100e83060 */
    uint64_t v11_30a4 = (0x3a7781fd & ~ (0xe2266b99 | ~ 0x10103100 + 0x10103100) + 0x1) | (0xe2266b99 | ~ 0x10103100 + 0x10103100) + 0x1 & ~ 0x3a7781fd;  /* 0x100e830a4 */
    /* 0x100e830bc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1034) = ((v11_30a4 ^ 0xee590c5) >> 0x3b < 0x609cc41c ? 1 : 0);  /* 0x100e830d4 */
    if (((v11_30a4 ^ 0xee590c5) >> 0x3b < 0x609cc41c ) goto L_100e830e8;  /* 0x100e830e4 */
    goto L_100e830e8;  /* 0x100e830e4 */
    /* 0x100e8312c: ccmp x16, x9, #0, eq */
    *(uint64_t *)(frame + 0x1024) = ((0x5c91398 | ~ (0xaa0cf237 / 0x6c176c18) + 0xcd9f38c9) & ~ 0x83a018ae < 0xfa004481 ? 1 : 0);  /* 0x100e83134 */
    if (((0x5c91398 | ~ (0xaa0cf237 / 0x6c176c18) + 0xcd9f38c9) & ~ 0x83a018ae < 0xfa004481 ) goto L_100e83148;  /* 0x100e83144 */
    goto L_100e830e8;  /* 0x100e83144 */
    *(uint64_t *)(frame + 0x1014) = ((*(uint64_t *)(frame + 0x60)) == x0 ? 1 : 0);  /* 0x100e83148 */
    if (((*(uint64_t *)(frame + 0x60)) == x0 ) goto L_100e8315c;  /* 0x100e83158 */
    goto L_100e83324;  /* 0x100e83158 */
    /* 0x100e83198: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x1004) = 0x1;  /* 0x100e831b0 */
    goto L_100e831c4;  /* dispatch[1] */  /* 0x100e831c0 */
    /* 0x100e83200: umull x11, w11, w12 */
    /* ldrb w13, [x28 + 0x10] (untracked base) */
    *(uint64_t *)(frame + 0xff4) = ((0x6dd507f1 | ~ 0x41b20509 + 0xe544514b) >> 0x3f < 0x45bdc685 ? 1 : 0);  /* 0x100e8321c */
    if (((0x6dd507f1 | ~ 0x41b20509 + 0xe544514b) >> 0x3f < 0x45bdc685 ) goto L_100e83230;  /* 0x100e8322c */
    goto L_100e831c4;  /* 0x100e8322c */
    *(uint64_t *)(frame + 0x58) = x0;  /* 0x100e83230 */
    *(uint64_t *)(frame + 0x68) = 0xe4bb1a31;  /* 0x100e83234 */
    /* 0x100e83264: umull x8, w8, w9 */
    uint64_t v9_327c = (0xfcdbfe80 / 0xe890d35) & 0x8018c5d6 >> 0x3b & ~ 0x542ff901 * (0x542ff901 & ~ (0xfcdbfe80 / 0xe890d35) & 0x8018c5d6 >> 0x3b);  /* 0x100e8327c */
    uint64_t v8_3288 = (0xfcdbfe80 / 0xe890d35) & 0x8018c5d6 >> 0x3b | 0x542ff901 madd (0xfcdbfe80 / 0xe890d35) & 0x8018c5d6 >> 0x3b & 0x542ff901;  /* 0x100e83288 */
    *(uint64_t *)(frame + 0xfa4) = (v8_3288 > 0xeeccf7cb ? 1 : 0);  /* 0x100e8329c */
    *(uint64_t *)(frame + 0xf94) = ((0x82f12417 | ~ (0x8f11e78d | ~ 0xdc916a30)) + 0x30ed6dfc & 0x11c4f18e != 0x6025897a ? 1 : 0);  /* 0x100e832ec */
    if (((0x82f12417 | ~ (0x8f11e78d | ~ 0xdc916a30)) + 0x30ed6dfc & 0x11c4f18e != 0x6025897a ) goto L_100e83300;  /* 0x100e832fc */
    goto L_100e832a0;  /* 0x100e832fc */
    *(uint64_t *)(frame + 0xf74) = ((x24 + 0x4) > (*(uint64_t *)(frame + 0x20)) ? 1 : 0);  /* 0x100e83310 */
    if (((x24 + 0x4) > (*(uint64_t *)(frame + 0x20)) ) goto L_100e852f0;  /* 0x100e83320 */
    goto L_100e81848;  /* 0x100e83320 */
    *(uint64_t *)(frame + 0xfd4) = 0x1;  /* 0x100e8337c */
    /* 0x100e833c4: umull x14, w14, w12 */
    uint64_t v14_33d0 = ((0xb9c0de0e / 0xe52c174a) & ~ 0x31fe9059 << 0x1 - (0xb9c0de0e / 0xe52c174a) ^ 0x31fe9059 * 0xd8100ae8 >> 0x3e < 0x2737e1ff ? 1 : 0);  /* 0x100e833d0 */
    *(uint64_t *)(frame + 0xfc4) = v14_33d0;  /* 0x100e833d4 */
    *(uint64_t *)(frame + 0x58) = 0x1;  /* 0x100e833e4 */
    goto *(dispatch_101e1c918[v14_33d0]);  /* table 101e1c918, 64 entries; first: 0x100e833a0, 0x100e876b0, 0x100e832a0, 0x100e832a0, 0x100e832a0, 0x100e83300 ... */  /* 0x100e833ec */
    goto L_100e833f8;  /* 0x100e833f0 */
L_100e833f4:;
L_100e833f8:;
L_100e833fc:;
    *(uint64_t *)(frame + 0xed4) = 0x0;  /* 0x100e8344c */
    goto L_100e83468;  /* dispatch[0] */  /* 0x100e83464 */
    /* 0x100e834a8: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0xec4) = (0xda18559d == (0x45a56feaca90160 & ~ 0xca407b48) - 0x0 + 0x0 ? 1 : 0);  /* 0x100e834cc */
    if ((0xda18559d == (0x45a56feaca90160 & ~ 0xca407b48) - 0x0 + 0x0 ) goto L_100e83468;  /* 0x100e834dc */
    goto L_100e834e0;  /* 0x100e834dc */
    *(uint64_t *)(frame + 0xeb4) = (t_1c98 == 0x0 ? 1 : 0);  /* 0x100e834e8 */
    if ((t_1c98 == 0x0 ) goto L_100e8362c;  /* 0x100e834fc */
    goto L_100e83500;  /* 0x100e834fc */
    uint64_t v10_3564 = 0x695d9fd & ~ (0xe8b85151 | ~ 0xa2d8cc8f) & ~ 0x4e42b16a + (0xbe103975 & ~ (0xe8b85151 | ~ 0xa2d8cc8f) & ~ 0x4e42b16a - 0xbe103975);  /* 0x100e83564 */
    uint64_t v11_3568 = (0xe8b85151 | ~ 0xa2d8cc8f) & ~ 0x4e42b16a + (0xbe103975 & ~ (0xe8b85151 | ~ 0xa2d8cc8f) & ~ 0x4e42b16a - 0xbe103975) & ~ 0x695d9fd;  /* 0x100e83568 */
    uint64_t v11_3570 = (0xe8b85151 | ~ 0xa2d8cc8f) & ~ 0x4e42b16a + (0xbe103975 & ~ (0xe8b85151 | ~ 0xa2d8cc8f) & ~ 0x4e42b16a - 0xbe103975) & 0x695d9fd;  /* 0x100e83570 */
    uint64_t v8_3574 = (0xe8b85151 | ~ 0xa2d8cc8f) & ~ 0x4e42b16a + (0xbe103975 & ~ (0xe8b85151 | ~ 0xa2d8cc8f) & ~ 0x4e42b16a - 0xbe103975) | 0x695d9fd;  /* 0x100e83574 */
    *(uint64_t *)(frame + 0xea4) = ((v8_3574 madd v11_3570) > 0x65312a86 ? 1 : 0);  /* 0x100e8358c */
    if (((v8_3574 madd v11_3570) > 0x65312a86 ) goto L_100e835b4;  /* 0x100e8359c */
    goto L_100e835a0;  /* 0x100e8359c */
    /* ldr x8, [x27 + 0x10] (untracked base) */
    __ZdlPvm(t_1c98, x0 - t_1c98, 0x100e8e6c4);  /* 0x100e835b0 */
    /* ldr x8, [x27 + 0x10] (untracked base) */
    __ZdlPvm(t_1c98, (x0 - 0x1444a1a80547a6fc) - t_1c98 + 0x1444a1a80547a6fc, 0x100e8e6c4);  /* 0x100e83614 */
    *(uint64_t *)(frame + 0xe94) = 0x1;  /* 0x100e83618 */
    goto L_100e8362c;  /* dispatch[1] */  /* 0x100e83628 */
    uint64_t v11_3680 = (0x5bf54970 & ~ 0xcfd2a4a1) | (0xcfd2a4a1 & ~ 0x5bf54970) ^ (0x5bf54970 & ~ 0x31320f46) | (0x31320f46 & ~ 0x5bf54970) | ~ (0xcfd2a4a1 | ~ 0x31320f46);  /* 0x100e83680 */
    /* 0x100e83698: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xe74) = ((v11_3680 + 0xb07f75ae) >> 0x3d | 0x1016e24a != 0xb4145377 ? 1 : 0);  /* 0x100e836bc */
    if (((v11_3680 + 0xb07f75ae) >> 0x3d | 0x1016e24a != 0xb4145377 ) goto L_100e836d8;  /* 0x100e836d4 */
    goto L_100e836d8;  /* 0x100e836d4 */
    /* 0x100e83700: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xe64) = 0x1;  /* 0x100e83728 */
    goto L_100e8373c;  /* dispatch[1] */  /* 0x100e83738 */
    *(uint64_t *)(frame + 0xe54) = (t_1c98 == 0x0 ? 1 : 0);  /* 0x100e83744 */
    if ((t_1c98 == 0x0 ) goto L_100e83868;  /* 0x100e83754 */
    goto L_100e83758;  /* 0x100e83754 */
    *(uint64_t *)(frame + 0xe44) = 0x1;  /* 0x100e837bc */
    goto L_100e837e4;  /* dispatch[1] */  /* 0x100e837cc */
    __ZdlPvm(t_1c98, (*(uint64_t *)(0x1 + 0x10)) - t_1c98, 0x100e8e6c4);  /* 0x100e837e0 */
    /* 0x100e83818: umull x9, w8, w9 */
    __ZdlPvm(t_1c98, (*(uint64_t *)(0x1 + 0x10)) - 0xccef6cf9f9921725 - t_1c98 + 0xccef6cf9f9921725, 0x100e8e6c4);  /* 0x100e83850 */
    *(uint64_t *)(frame + 0xe34) = 0x1;  /* 0x100e83854 */
    goto L_100e837e4;  /* dispatch[1] */  /* 0x100e83864 */
    uint64_t v9_38c4 = ((0xfbdff715 & ~ 0x43cb9614) * 0x96c5c01b | 0x97b34e51 madd (0xfbdff715 & ~ 0x43cb9614) * 0x96c5c01b & 0x97b34e51 == 0xafcc8e19 ? 1 : 0);  /* 0x100e838c4 */
    *(uint64_t *)(frame + 0xdf4) = v9_38c4;  /* 0x100e838c8 */
    *(uint64_t *)(frame + 0xde4) = 0x1;  /* 0x100e838dc */
    goto L_100e838f0;  /* dispatch[1] */  /* 0x100e838ec */
    goto L_100e86ff8;  /* 0x100e838f0 */
L_100e838f4:;
    goto L_100e83d44;  /* 0x100e838f4 */
L_100e838f8:;
    *(uint64_t *)(frame + 0x904) = 0x0;  /* 0x100e83940 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x810)) + 0x0));  /* unresolved indirect jump */  /* 0x100e83954 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = 0;  /* 0x100e83958 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0x8) = 0;  /* 0x100e83958 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x50)) + 0x10) = 0;  /* 0x100e8395c */
    /* 0x100e839a8: umull x8, w8, w9 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x50)) = 0;  /* 0x100e839c4 */
    *(uint64_t *)((*(uint64_t *)(frame + 0x50)) + 0x8) = 0;  /* 0x100e839c4 */
    *(uint8_t *)((*(uint64_t *)(frame + 0x50)) + 0x10) = 0;  /* 0x100e839c8 */
    *(uint64_t *)(frame + 0x8f4) = ((0xbdc277050a091ce & w27) + (0xbdc277050a091ce | w27) ^ 0xe2eb884f >> 0x3e < 0xea4cb23 ? 1 : 0);  /* 0x100e839cc */
    uint64_t v8_39d4 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x800)) + ((0xbdc277050a091ce & w27) + (0xbdc277050a091ce | w27) ^ 0xe2eb884f >> 0x3e < 0xea4cb23 ? 1 : 0));  /* 0x100e839d4 */
    goto *(v8_39d4);  /* unresolved indirect jump */  /* 0x100e839dc */
    uint64_t t_3a00 = sub_100e9c100(*(uint64_t *)(t_1c98), 0x100e97cc8, 0x100e8e6c4, *(uint64_t *)(frame + 0x50), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e83a00 */
    uint64_t v9_3a40 = (0x51a868cd / 0xe5700672) & 0xb860553a + 0x9a6934d9 & ~ 0x22a1a668 * (0x22a1a668 & ~ (0x51a868cd / 0xe5700672) & 0xb860553a + 0x9a6934d9);  /* 0x100e83a40 */
    uint64_t v8_3a4c = (0x51a868cd / 0xe5700672) & 0xb860553a + 0x9a6934d9 | 0x22a1a668 madd (0x51a868cd / 0xe5700672) & 0xb860553a + 0x9a6934d9 & 0x22a1a668;  /* 0x100e83a4c */
    *(uint64_t *)(frame + 0x8e4) = (v8_3a4c > 0xa103547e ? 1 : 0);  /* 0x100e83a60 */
    *(uint64_t *)(frame + 0x8d4) = 0x1;  /* 0x100e83a68 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x7e0)) + 0x8));  /* unresolved indirect jump */  /* 0x100e83a78 */
    *(uint64_t *)(frame + 0x8c4) = t_3a00;  /* 0x100e83a7c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x7d0)) + t_3a00));  /* unresolved indirect jump */  /* 0x100e83a8c */
    *(uint64_t *)(frame + 0x8b4) = *(uint8_t *)((*(uint64_t *)(frame + 0x50)) + 0x10);  /* 0x100e83a98 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x7c0)) + *(uint8_t *)((*(uint64_t *)(frame + 0x50)) + 0x10)));  /* unresolved indirect jump */  /* 0x100e83ab0 */
    /* 0x100e83adc: umull x8, w8, w9 */
    uint64_t v9_3af8 = (0xd69cb081 / 0x8c4aa6e1) * 0x75e9bf46 >> 0x3e | ~ 0x584735cb * (0xd69cb081 / 0x8c4aa6e1) * 0x75e9bf46 >> 0x3e & ~ 0x584735cb;  /* 0x100e83af8 */
    uint64_t v8_3b04 = (0xd69cb081 / 0x8c4aa6e1) * 0x75e9bf46 >> 0x3e | 0x584735cb madd (0xd69cb081 / 0x8c4aa6e1) * 0x75e9bf46 >> 0x3e & 0x584735cb;  /* 0x100e83b04 */
    *(uint64_t *)(frame + 0x894) = (v8_3b04 < 0x579f1de3 ? 1 : 0);  /* 0x100e83b18 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x7a0)) + (v8_3b04 < 0x579f1de3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e83b30 */
    *(uint64_t *)(frame + 0x884) = ((0xf645c21f / 0x9e2ff63) == 0xa62f352b ? 1 : 0);  /* 0x100e83b58 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x790)) + ((0xf645c21f / 0x9e2ff63) == 0xa62f352b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e83b68 */
    *(uint64_t *)(frame + 0x884) = ((0xf645c21f / 0x9e2ff63) == 0xa62f352b ? 1 : 0);  /* 0x100e83b90 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x790)) + ((0xf645c21f / 0x9e2ff63) == 0xa62f352b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e83ba0 */
    *(uint64_t *)(frame + 0x874) = ((*(uint64_t *)(frame + 0x38)) == 0x0 ? 1 : 0);  /* 0x100e83bb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x780)) + ((*(uint64_t *)(frame + 0x38)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e83bc0 */
    uint64_t v11_3c00 = 0xc2044205 ^ (0x88b5b73a & ~ 0x2f568636) | (0x2f568636 & ~ 0x88b5b73a) ^ (0x88b5b73a & ~ 0xb75e51d2) | (0xb75e51d2 & ~ 0x88b5b73a);  /* 0x100e83c00 */
    uint64_t v10_3c04 = (0x88b5b73a & ~ 0x2f568636) | (0x2f568636 & ~ 0x88b5b73a) ^ (0x88b5b73a & ~ 0xb75e51d2) | (0xb75e51d2 & ~ 0x88b5b73a) & ~ v11_3c00;  /* 0x100e83c04 */
    *(uint64_t *)(frame + 0x864) = ((v10_3c04 | 0xe3712177) & ~ 0x2827388a << 0x1 - (v10_3c04 | 0xe3712177) ^ 0x2827388a > 0x4f9c9350 ? 1 : 0);  /* 0x100e83c3c */
    uint64_t v10_3c44 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x770)) + ((v10_3c04 | 0xe3712177) & ~ 0x2827388a << 0x1 - (v10_3c04 | 0xe3712177) ^ 0x2827388a > 0x4f9c9350 ? 1 : 0));  /* 0x100e83c44 */
    goto *(v10_3c44);  /* unresolved indirect jump */  /* 0x100e83c54 */
    uint64_t v10_3c84 = (frame + 0xf8) | ~ 0xa435607e + 0xa435607e + 0x1 & ~ (0xd880b78c ^ (frame + 0xf8) | ~ 0xa435607e + 0xa435607e + 0x1) | ~ 0x1;  /* 0x100e83c84 */
    /* 0x100e83c9c: ccmp x14, x8, #0, eq */
    *(uint64_t *)(frame + 0x854) = (v10_3c84 < 0xec3ac2e2 ? 1 : 0);  /* 0x100e83ca4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x760)) + (v10_3c84 < 0xec3ac2e2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e83cb4 */
    *(uint64_t *)(frame + 0x844) = ((*(uint64_t *)(frame + 0x38)) == (*(uint64_t *)(*(uint64_t *)(frame + 0x50))) ? 1 : 0);  /* 0x100e83cb8 */
    uint64_t v10_3cc0 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x750)) + ((*(uint64_t *)(frame + 0x38)) == (*(uint64_t *)(*(uint64_t *)(frame + 0x50))) ? 1 : 0));  /* 0x100e83cc0 */
    goto *(v10_3cc0);  /* unresolved indirect jump */  /* 0x100e83cc8 */
    uint64_t v10_3d2c = ((0x49344080 & ~ 0x3587d879) + (0x67c4681c | ~ (0x49344080 & ~ 0x3587d879)) - 0xe61a320c + 0x1964ccc18 + 0x1 < 0x4992a8db ? 1 : 0);  /* 0x100e83d2c */
    *(uint64_t *)(frame + 0x804) = v10_3d2c;  /* 0x100e83d30 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x710)) + v10_3d2c));  /* unresolved indirect jump */  /* 0x100e83d40 */
L_100e83d44:;
    *(uint64_t *)(frame + 0x7f4) = ((0x7ee2248b21590601 ^ w28) + (0x7ee2248b21590601 & w28) + 0xfe0a5636 > 0xf7605dcc ? 1 : 0);  /* 0x100e83d98 */
    uint64_t v10_3da0 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x700)) + ((0x7ee2248b21590601 ^ w28) + (0x7ee2248b21590601 & w28) + 0xfe0a5636 > 0xf7605dcc ? 1 : 0));  /* 0x100e83da0 */
    goto *(v10_3da0);  /* unresolved indirect jump */  /* 0x100e83da8 */
    *(uint64_t *)(frame + 0x7e4) = ((t_1c98 + 0x8) == t_2d9c ? 1 : 0);  /* 0x100e83db8 */
    *(uint64_t *)(frame + 0x38) = *(uint64_t *)(*(uint64_t *)(frame + 0x50));  /* 0x100e83dc4 */
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)(frame + 0x50);  /* 0x100e83dc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x6f0)) + ((t_1c98 + 0x8) == t_2d9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e83dd0 */
    uint64_t v10_3e28 = (0xbe5e4a9c & ~ 0x6cfd3219b1dd9e1c) | (0x6cfd3219b1dd9e1c & ~ 0xbe5e4a9c) + 0x91485dca - (0xbe5e4a9c & ~ 0x6cfd3219b1dd9e1c) | (0x6cfd3219b1dd9e1c & ~ 0xbe5e4a9c) & 0x91485dca;  /* 0x100e83e28 */
    *(uint64_t *)(frame + 0x834) = (v10_3e28 < 0x4284c43f ? 1 : 0);  /* 0x100e83e3c */
    *(uint64_t *)(frame + 0x824) = 0x1;  /* 0x100e83e80 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x730)) + 0x1));  /* unresolved indirect jump */  /* 0x100e83e90 */
L_100e83e94:;
    /* 0x100e83ec8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x734) = ((0x3 & ~ 0x2ee914b4) < 0x4eaa3821 ? 1 : 0);  /* 0x100e83ef0 */
    if (((0x3 & ~ 0x2ee914b4) < 0x4eaa3821 ) goto L_100e8784c;  /* 0x100e83f08 */
    goto L_100e8784c;  /* 0x100e83f08 */
    *(uint64_t *)(frame + 0x19c4) = ((0x7e94f2e1 / 0xae5c990c) | 0xdadb7bfb != 0xef9e2d17 ? 1 : 0);  /* 0x100e83f3c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x18d0)) + ((0x7e94f2e1 / 0xae5c990c) | 0xdadb7bfb != 0xef9e2d17 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e83f4c */
    *(uint64_t *)(frame + 0x1914) = 0x1;  /* 0x100e83fa0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1820)) + 0x1));  /* unresolved indirect jump */  /* 0x100e83fb0 */
    *(uint64_t *)(frame + 0x1904) = 0;  /* 0x100e83fbc */
    goto *(*(uint64_t *)(*(uint64_t *)(0x1 + 0x1810)));  /* unresolved indirect jump */  /* 0x100e83fcc */
    *(uint64_t *)(frame + 0x1904) = 0;  /* 0x100e83fd8 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x1 + 0x1810)));  /* unresolved indirect jump */  /* 0x100e83fe8 */
    *(uint64_t *)(frame + 0x18f4) = ((*(uint32_t *)((*(uint64_t *)(0xd880b78c + 0x8)) + 0x38)) == 0x0 ? 1 : 0);  /* 0x100e83ff4 */
    uint64_t v9_3ffc = *(uint64_t *)((*(uint64_t *)(0x1 + 0x1800)) + ((*(uint32_t *)((*(uint64_t *)(0xd880b78c + 0x8)) + 0x38)) == 0x0 ? 1 : 0));  /* 0x100e83ffc */
    goto *(v9_3ffc);  /* unresolved indirect jump */  /* 0x100e84004 */
    *(uint64_t *)(frame + 0x18e4) = ((*(uint32_t *)((*(uint64_t *)(0xd880b78c + 0x8)) + 0x3c)) - 0x200 - 0x1 < 0x200 ? 1 : 0);  /* 0x100e8401c */
    uint64_t v8_4024 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x17f0)) + ((*(uint32_t *)((*(uint64_t *)(0xd880b78c + 0x8)) + 0x3c)) - 0x200 - 0x1 < 0x200 ? 1 : 0));  /* 0x100e84024 */
    goto *(v8_4024);  /* unresolved indirect jump */  /* 0x100e8402c */
    uint64_t v10_40a0 = (0x41888028 | (0x37edcbac49a88a7c & ~ 0x71c9b02a)) & ~ 0x3a78765e - (0x41888028 | (0x37edcbac49a88a7c & ~ 0x71c9b02a)) & 0x3a78765e;  /* 0x100e840a0 */
    *(uint64_t *)(frame + 0x18d4) = (v10_40a0 < 0xbcdbdb61 ? 1 : 0);  /* 0x100e840b4 */
    *(uint64_t *)(frame + 0x18c4) = 0x0;  /* 0x100e84108 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x17d0)) + 0x0));  /* unresolved indirect jump */  /* 0x100e84118 */
    uint64_t t_4120 = sub_1016f9764(t_3a00, 0x100e97cc8, 0x100e8e6c4, *(uint64_t *)(frame + 0x50), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e84120 */
    uint64_t t_4124 = sub_1016fcf18(t_4120, 0x100e97cc8, 0x100e8e6c4, *(uint64_t *)(frame + 0x50), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e84124 */
    *(uint64_t *)(frame + 0x18b4) = 0x1;  /* 0x100e84170 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x17c0)) + 0x1));  /* unresolved indirect jump */  /* 0x100e84180 */
    *(uint64_t *)(frame + 0x1584) = 0x1;  /* 0x100e841c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1490)) + 0x1));  /* unresolved indirect jump */  /* 0x100e841d4 */
    *(uint64_t *)(frame + 0xae4) = 0x1;  /* 0x100e84224 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x9f0)) + 0x1));  /* unresolved indirect jump */  /* 0x100e8423c */
    *(uint64_t *)(frame + 0xad4) = 0x1;  /* 0x100e84278 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x9e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100e84288 */
    *(uint64_t *)(frame + 0xad4) = 0x1;  /* 0x100e842c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x9e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100e842d8 */
    uint64_t v12_4320 = (0x9ff591b5 & ~ 0x456d3b53) | (0x456d3b53 & ~ 0x9ff591b5) ^ (0x9ff591b5 & ~ 0x3909b874) | (0x3909b874 & ~ 0x9ff591b5) | ~ (0x456d3b53 | ~ 0x3909b874);  /* 0x100e84320 */
    /* 0x100e84338: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xca4) = ((v12_4320 * 0xcd8f215) >> 0x3b - 0xe5fcfc58 < 0xafffb598 ? 1 : 0);  /* 0x100e8435c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xbb0)) + ((v12_4320 * 0xcd8f215) >> 0x3b - 0xe5fcfc58 < 0xafffb598 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e8436c */
    *(uint64_t *)(frame + 0xc94) = 0x1;  /* 0x100e843ac */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xba0)) + 0x1));  /* unresolved indirect jump */  /* 0x100e843bc */
    *(uint64_t *)(frame + 0xc84) = 0x0;  /* 0x100e843e8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xb90)) + 0x0));  /* unresolved indirect jump */  /* 0x100e843fc */
    *(uint64_t *)(frame + 0xc74) = 0x1;  /* 0x100e84450 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xb80)) + 0x1));  /* unresolved indirect jump */  /* 0x100e84460 */
L_100e84464:;
    *(uint64_t *)(frame + 0xc64) = ((0xd1315560 | (0x2ec62892 & ~ 0xd5b15d60)) > 0x7b493754 ? 1 : 0);  /* 0x100e844c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xb70)) + ((0xd1315560 | (0x2ec62892 & ~ 0xd5b15d60)) > 0x7b493754 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e844d4 */
    goto L_100e84464;  /* 0x100e844d8 */
L_100e844dc:;
    *(uint64_t *)(frame + 0xc54) = (0x6c176c18aa0cf237 == (t_1c98 + 0x8) ? 1 : 0);  /* 0x100e844e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xb60)) + (0x6c176c18aa0cf237 == (t_1c98 + 0x8) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e844f4 */
    *(uint64_t *)(frame + 0xc44) = 0x0;  /* 0x100e84504 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xb50)) + 0x0));  /* unresolved indirect jump */  /* 0x100e84514 */
    uint64_t v14_4578 = (0x33f487ec & ~ (0x257daac4 / 0xf4697b36) ^ 0x4536abaa - 0x53747d85 - 0xf52c6d4c + 0x53747d85) | (0x257daac4 / 0xf4697b36) ^ 0x4536abaa - 0x53747d85 - 0xf52c6d4c + 0x53747d85 & ~ 0x33f487ec;  /* 0x100e84578 */
    uint64_t v14_45a4 = ((v14_4578 ^ 0x2bb7e684) | ~ (0x257daac4 / 0xf4697b36) ^ 0x4536abaa - 0x53747d85 - 0xf52c6d4c + 0x53747d85 | ~ 0x18436168 < 0x64d04549 ? 1 : 0);  /* 0x100e845a4 */
    *(uint64_t *)(frame + 0xc34) = v14_45a4;  /* 0x100e845a8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xb40)) + v14_45a4));  /* unresolved indirect jump */  /* 0x100e845b8 */
    *(uint64_t *)(frame + 0xf04) = 0x1;  /* 0x100e845c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xe10)) + 0x8));  /* unresolved indirect jump */  /* 0x100e845d4 */
    *(uint64_t *)(frame + 0x1524) = ((0x5214486b | ~ 0xaa511290fbd2) & ~ (0xaa511290fbd2 & ~ 0xadebb794) == 0xc08163f2 ? 1 : 0);  /* 0x100e84634 */
    uint64_t v9_463c = *(uint64_t *)((*(uint64_t *)(0x1 + 0x1430)) + ((0x5214486b | ~ 0xaa511290fbd2) & ~ (0xaa511290fbd2 & ~ 0xadebb794) == 0xc08163f2 ? 1 : 0));  /* 0x100e8463c */
    goto *(v9_463c);  /* unresolved indirect jump */  /* 0x100e84644 */
    goto L_100e83e94;  /* 0x100e84648 */
L_100e8464c:;
    *(uint64_t *)(frame + 0x714) = ((t_1c98 + 0x8) == 0x0 ? 1 : 0);  /* 0x100e84654 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x932aed35 + 0x620)) + ((t_1c98 + 0x8) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e84668 */
    /* 0x100e846d0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x704) = 0x0;  /* 0x100e846f4 */
    goto L_100e88aac;  /* dispatch[0] */  /* 0x100e84704 */
    *(uint64_t *)(frame + 0x7d4) = ((0x40fb2240 & ~ (0x90082068 | ~ 0xd67fffeb)) - 0x6d50a98c - 0x225 - 0xa35 + 0x106179100 > 0x4306436b ? 1 : 0);  /* 0x100e84774 */
    uint64_t v12_477c = *(uint64_t *)((*(uint64_t *)(0x1 + 0x6e0)) + ((0x40fb2240 & ~ (0x90082068 | ~ 0xd67fffeb)) - 0x6d50a98c - 0x225 - 0xa35 + 0x106179100 > 0x4306436b ? 1 : 0));  /* 0x100e8477c */
    goto *(v12_477c);  /* unresolved indirect jump */  /* 0x100e84788 */
    uint64_t v8_47a8 = (*(uint32_t *)(0x8cfac1de + 0x48)) | (*(uint32_t *)((t_1c98 + 0x8) + 0x4c)) + 0x76326674 - (*(uint32_t *)(0x8cfac1de + 0x48)) | (*(uint32_t *)((t_1c98 + 0x8) + 0x4c)) & 0x76326674;  /* 0x100e847a8 */
    *(uint64_t *)(frame + 0xf14) = ((v8_47a8 & 0x8cf6e058) == 0xb1a84ed1 ? 1 : 0);  /* 0x100e847c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0xe20)) + ((v8_47a8 & 0x8cf6e058) == 0xb1a84ed1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e847dc */
    *(uint64_t *)(frame + 0x934) = 0x0;  /* 0x100e84880 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x840)) + 0x0));  /* unresolved indirect jump */  /* 0x100e84890 */
    *(uint64_t *)(frame + 0x924) = 0x0;  /* 0x100e84900 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x830)) + 0x0));  /* unresolved indirect jump */  /* 0x100e84910 */
    goto L_100e83e94;  /* 0x100e84914 */
L_100e84918:;
    uint64_t t_4920 = sub_1016f91c0(t_4124, 0x100e97cc8, *(uint64_t *)(frame + 0x50) - 0xca318517, *(uint64_t *)(frame + 0x50), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e84920 */
    *(uint64_t *)(frame + 0x1824) = 0x0;  /* 0x100e84974 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1730)) + 0x0));  /* unresolved indirect jump */  /* 0x100e8498c */
    *(uint64_t *)(frame + 0x1814) = ((0x3918dbd2 & ~ 0xf385829a - 0x3918dbd2 + 0xca9d5948) * 0x81da087c ^ 0x130d0633 < 0x6784d49e ? 1 : 0);  /* 0x100e849d4 */
    uint64_t v11_49dc = *(uint64_t *)((*(uint64_t *)(0x1 + 0x1720)) + ((0x3918dbd2 & ~ 0xf385829a - 0x3918dbd2 + 0xca9d5948) * 0x81da087c ^ 0x130d0633 < 0x6784d49e ? 1 : 0));  /* 0x100e849dc */
    goto *(v11_49dc);  /* unresolved indirect jump */  /* 0x100e849e4 */
    *(uint64_t *)(frame + 0x1814) = ((0x3918dbd2 & ~ 0xf385829a - 0x3918dbd2 + 0xca9d5948) * 0x81da087c ^ 0x130d0633 < 0x6784d49e ? 1 : 0);  /* 0x100e84a2c */
    uint64_t v11_4a34 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x1720)) + ((0x3918dbd2 & ~ 0xf385829a - 0x3918dbd2 + 0xca9d5948) * 0x81da087c ^ 0x130d0633 < 0x6784d49e ? 1 : 0));  /* 0x100e84a34 */
    goto *(v11_4a34);  /* unresolved indirect jump */  /* 0x100e84a3c */
    *(uint64_t *)(frame + 0x1804) = (t_4920 == 0x0 ? 1 : 0);  /* 0x100e84a48 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1710)) + (t_4920 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e84a58 */
    *(uint64_t *)(frame + 0x17f4) = 0x1;  /* 0x100e84a70 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1700)) + 0x8));  /* unresolved indirect jump */  /* 0x100e84a80 */
    *(uint64_t *)(frame + 0x17e4) = ((0xbdbfb78c | ~ 0xc8269f86) > 0x10d651d2 ? 1 : 0);  /* 0x100e84acc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x16f0)) + ((0xbdbfb78c | ~ 0xc8269f86) > 0x10d651d2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e84adc */
    uint64_t t_4ae8 = sub_100e98b7c(*(uint64_t *)(t_1c98 + 0x8), (0xbdbfb78c | ~ 0xc8269f86) - (*(uint64_t *)(t_1c98 + 0x8)), *(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18), *(uint64_t *)(frame + 0x30), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e84ae8 */
    *(uint64_t *)(frame + 0x17d4) = ((0xdfeeddfb & ~ 0x4008d000) + 0xfba + 0xe60 ^ 0x9050e4 & 0x98b159e5 > 0x1e940401 ? 1 : 0);  /* 0x100e84b40 */
    /* 0x100e84b70: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x17c4) = ((0x0 & ~ 0x633e681d) | ~ 0x633e681d ^ 0x8cfec953 > 0x6b7bed49 ? 1 : 0);  /* 0x100e84b94 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x16d0)) + ((0x0 & ~ 0x633e681d) | ~ 0x633e681d ^ 0x8cfec953 > 0x6b7bed49 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e84ba4 */
    *(uint64_t *)(frame + 0x17b4) = t_4ae8;  /* 0x100e84ba8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x16c0)) + t_4ae8));  /* unresolved indirect jump */  /* 0x100e84bb8 */
    /* 0x100e84bf4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1784) = 0x0;  /* 0x100e84c0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1690)) + 0x0));  /* unresolved indirect jump */  /* 0x100e84c1c */
L_100e84c20:;
    /* 0x100e84c68: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1644) = ((0xe2e15cca & ~ 0x1c30743b - 0xe2e15cca + 0x1d25c7d36) >> 0x37 ^ 0x0 > 0x59d4c8e4 ? 1 : 0);  /* 0x100e84c90 */
    if (((0xe2e15cca & ~ 0x1c30743b - 0xe2e15cca + 0x1d25c7d36) >> 0x37 ^ 0x0 > 0x59d4c8e4 ) goto L_100e86a0c;  /* 0x100e84ca4 */
    goto L_100e86a0c;  /* 0x100e84ca4 */
    *(uint64_t *)(frame + 0x30) = *(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18);  /* 0x100e84ca8 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)((*(uint64_t *)(0x1 + 0x16d0)) + ((0x0 & ~ 0x633e681d) | ~ 0x633e681d ^ 0x8cfec953 > 0x6b7bed49 ? 1 : 0));  /* 0x100e84cac */
    *(uint64_t *)(frame + 0x18) = (0xbdbfb78c | ~ 0xc8269f86) - (*(uint64_t *)(t_1c98 + 0x8));  /* 0x100e84cac */
    *(uint64_t *)(frame + 0x0) = t_4ae8;  /* 0x100e84cb0 */
    *(uint64_t *)(frame + 0x8) = a1;  /* 0x100e84cb0 */
    *(uint64_t *)(frame + 0x50) = *(uint64_t *)(0x1 + 0x16d0);  /* 0x100e84cb4 */
    uint64_t v8_4cbc = ((dispatch_table_101e1c368[((0xe2e15cca & ~ 0x1c30743b - 0xe2e15cca + 0x1d25c7d36) >> 0x37 ^ 0x0 > 0x59d4c8e4 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100e84cbc */
    *(uint64_t *)(frame + 0xa04) = v8_4cbc;  /* 0x100e84cc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1 + 0x1910)) + v8_4cbc));  /* unresolved indirect jump */  /* 0x100e84cd0 */
    *(uint64_t *)(frame + 0x9f4) = 0;  /* 0x100e84ce8 */
    goto *(0x80086f3800e87a34);  /* unresolved indirect jump */  /* 0x100e84cfc */
    *(uint64_t *)(frame + 0xb24) = (t_4ae8 == 0x0 ? 1 : 0);  /* 0x100e84d08 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0xa30)) + (t_4ae8 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e84d18 */
    uint64_t v8_4d64 = (0x301be1d6 & ~ 0xed8ecfd7 - 0x301be1d6 + 0xdd952e01) ^ 0x20880551 + 0x5453b039 + 0xf9c361e7 - (0x301be1d6 & ~ 0xed8ecfd7 - 0x301be1d6 + 0xdd952e01) ^ 0x20880551 + 0x5453b039 & 0xf9c361e7;  /* 0x100e84d64 */
    *(uint64_t *)(frame + 0xb14) = (v8_4d64 > 0x30633650 ? 1 : 0);  /* 0x100e84d78 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0xa20)) + (v8_4d64 > 0x30633650 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e84d88 */
    *(uint64_t *)(frame + 0x1584) = 0x1;  /* 0x100e84dc8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0x1490)) + 0x1));  /* unresolved indirect jump */  /* 0x100e84dd8 */
    *(uint64_t *)(frame + 0x1554) = ((0xe5bf77ef & ~ 0xe749c624) | (0xe749c624 & ~ 0xe5bf77ef) ^ 0x57400d4d + 0x620a865b > 0x985bd0e2 ? 1 : 0);  /* 0x100e84e2c */
    uint64_t v8_4e34 = *(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0x1460)) + ((0xe5bf77ef & ~ 0xe749c624) | (0xe749c624 & ~ 0xe5bf77ef) ^ 0x57400d4d + 0x620a865b > 0x985bd0e2 ? 1 : 0));  /* 0x100e84e34 */
    goto *(v8_4e34);  /* unresolved indirect jump */  /* 0x100e84e3c */
    *(uint64_t *)(frame + 0xd04) = ((0xd460d30d / 0x6b98033d) - 0x6cbdb07 | 0xebce93ec ^ 0x7f2686e9 < 0x98f4c679 ? 1 : 0);  /* 0x100e84e90 */
    uint64_t v9_4e98 = *(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0xc10)) + ((0xd460d30d / 0x6b98033d) - 0x6cbdb07 | 0xebce93ec ^ 0x7f2686e9 < 0x98f4c679 ? 1 : 0));  /* 0x100e84e98 */
    goto *(v9_4e98);  /* unresolved indirect jump */  /* 0x100e84ea0 */
    /* 0x100e84ec0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xcf4) = ((0xcc67037c & ~ 0xd0ad14f) << 0x1 - 0xc16dd233 == 0x8d784dc9 ? 1 : 0);  /* 0x100e84ef8 */
    uint64_t v9_4f00 = *(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0xc00)) + ((0xcc67037c & ~ 0xd0ad14f) << 0x1 - 0xc16dd233 == 0x8d784dc9 ? 1 : 0));  /* 0x100e84f00 */
    goto *(v9_4f00);  /* unresolved indirect jump */  /* 0x100e84f08 */
    uint64_t t_4f10 = sub_1016fea54(0x101e06e80, t_1c98 + 0x8, *(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18), *(uint64_t *)(frame + 0x30), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e84f10 */
    *(uint64_t *)(frame + 0xce4) = 0x1;  /* 0x100e84f28 */
    /* 0x100e84f50: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xcd4) = 0x0;  /* 0x100e84f88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0xbe0)) + 0x0));  /* unresolved indirect jump */  /* 0x100e84f98 */
    *(uint64_t *)(frame + 0xcc4) = t_4f10;  /* 0x100e84f9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0xbd0)) + t_4f10));  /* unresolved indirect jump */  /* 0x100e84fac */
    uint64_t v22_4fcc = (*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0xbd0)) + t_4f10)) - 0x54d46c8903416cd9 - (*(uint64_t *)(0x8a9d5e2b)) + 0x54d46c8903416cd9;  /* 0x100e84fcc */
    *(uint64_t *)(frame + 0xcb4) = ((v22_4fcc >> 0x3) < 0x40 ? 1 : 0);  /* 0x100e84fdc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0xbc0)) + ((v22_4fcc >> 0x3) < 0x40 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e84fec */
    uint64_t t_4ff8 = sub_100e898cc(0x101e00b66, t_1c98 + 0x8, *(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18), *(uint64_t *)(frame + 0x30), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e84ff8 */
    *(uint64_t *)(frame + 0xa94) = (t_4ff8 == 0x0 ? 1 : 0);  /* 0x100e8500c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0x9a0)) + (t_4ff8 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e85028 */
    *(uint64_t *)(frame + 0xa84) = ((0xa4970032 & ~ 0xed9ecff6) | ~ 0xa49f5333 * 0x8bf48c7f == 0xa5032d25 ? 1 : 0);  /* 0x100e85080 */
    *(uint64_t *)(frame + 0xa74) = 0x0;  /* 0x100e850e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0x980)) + 0x0));  /* unresolved indirect jump */  /* 0x100e850f0 */
    uint64_t t_50f8 = sub_1016ff08c(t_4ff8, 0x4, *(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18), *(uint64_t *)(frame + 0x30), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e850f8 */
    *(uint64_t *)(frame + 0xa64) = (t_50f8 == 0x0 ? 1 : 0);  /* 0x100e85108 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0x970)) + (t_50f8 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e85118 */
    *(uint64_t *)(frame + 0xa54) = 0x0;  /* 0x100e85198 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0x960)) + 0x0));  /* unresolved indirect jump */  /* 0x100e851b8 */
    goto L_100e83e94;  /* 0x100e851bc */
L_100e851c0:;
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x100e851c0 */
    *(uint64_t *)(frame + 0x20) = 0x16a5626bf;  /* 0x100e851cc */
    *(uint64_t *)(frame + 0x1504) = 0x0;  /* 0x100e851d8 */
    *(uint64_t *)(frame + 0x68) = *(uint64_t *)(frame + 0x50);  /* 0x100e851f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0x1410)) + 0x0));  /* unresolved indirect jump */  /* 0x100e851f8 */
    *(uint64_t *)(frame + 0x14f4) = 0x1;  /* 0x100e85270 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0x1400)) + 0x1));  /* unresolved indirect jump */  /* 0x100e85288 */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x100e8528c */
    /* 0x100e852ac: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x14e4) = 0x0;  /* 0x100e852d4 */
    *(uint64_t *)(frame + 0x68) = *(uint64_t *)(frame + 0x50);  /* 0x100e852e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0x13f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100e852ec */
    *(uint64_t *)(frame + 0xf64) = ((0x462c87f5 & ~ 0x91e5dba5 - 0x462c87f5 + 0x1729e969f) ^ 0x24486a01 & 0x35697a09 > 0x77b33e09 ? 1 : 0);  /* 0x100e85358 */
    uint64_t v10_5360 = *(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0xe70)) + ((0x462c87f5 & ~ 0x91e5dba5 - 0x462c87f5 + 0x1729e969f) ^ 0x24486a01 & 0x35697a09 > 0x77b33e09 ? 1 : 0));  /* 0x100e85360 */
    goto *(v10_5360);  /* unresolved indirect jump */  /* 0x100e85368 */
    *(uint64_t *)(frame + 0x1694) = ((*(uint64_t *)(t_50f8)) == 0x0 ? 1 : 0);  /* 0x100e85378 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0x15a0)) + ((*(uint64_t *)(t_50f8)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e85388 */
    *(uint64_t *)(t_50f8 + 0x8) = *(uint64_t *)(t_50f8);  /* 0x100e8538c */
    uint64_t v1_53a0 = (*(uint64_t *)(t_50f8 + 0x10)) & ~ (*(uint64_t *)(t_50f8)) << 0x1 - (*(uint64_t *)(t_50f8 + 0x10)) ^ (*(uint64_t *)(t_50f8));  /* 0x100e853a0 */
    __ZdlPvm(*(uint64_t *)(t_50f8), v1_53a0, *(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18));  /* 0x100e853a4 */
    *(uint64_t *)(frame + 0x1674) = 0x1;  /* 0x100e85418 */
    /* 0x100e85458: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1664) = ((0xe812d38 / 0xe7112f5c) | ~ 0x2e8d9926 * 0xb3afea5d >> 0x3b != 0x2dc74187 ? 1 : 0);  /* 0x100e85468 */
    uint64_t v14_5470 = *(uint64_t *)((*(uint64_t *)(0x488b8a6 + 0x1570)) + ((0xe812d38 / 0xe7112f5c) | ~ 0x2e8d9926 * 0xb3afea5d >> 0x3b != 0x2dc74187 ? 1 : 0));  /* 0x100e85470 */
    goto *(v14_5470);  /* unresolved indirect jump */  /* 0x100e85478 */
    *(uint64_t *)(frame + 0x15e4) = ((0x70fc68db & ~ 0xfe7affff) | (0xfe7affff & ~ 0x70fc68db) ^ 0xf531489e < 0xb23eceeb ? 1 : 0);  /* 0x100e854e0 */
    uint64_t v14_5524 = ((0x3d7ea8a9 / 0xab118762) - 0x8d970502 + (0xc2a428f2 | ~ (0x3d7ea8a9 / 0xab118762) - 0x8d970502) + 0x1 | 0xc8594410 < 0x26ff24d4 ? 1 : 0);  /* 0x100e85524 */
    *(uint64_t *)(frame + 0x15d4) = v14_5524;  /* 0x100e85528 */
    goto *(dispatch_101e1c3c8[v14_5524]);  /* table 101e1c3c8, 64 entries; first: 0x100e84d8c, 0x100e85500, 0x100e8737c, 0x100e87394, 0x100e84ddc, 0x100e8737c ... */  /* 0x100e85538 */
    uint64_t v8_559c = ((0xb42effde & ~ 0x49511e59 - 0x1b1aee165) | 0xb7638097 madd (0xb42effde & ~ 0x49511e59 - 0x1b1aee165) & 0xb7638097 == 0xbb85fee ? 1 : 0);  /* 0x100e8559c */
    *(uint64_t *)(frame + 0x1864) = v8_559c;  /* 0x100e855a0 */
    *(uint64_t *)(frame + 0x1854) = 0x1;  /* 0x100e855a8 */
    goto *(0x80086f3800e855bc);  /* unresolved indirect jump */  /* 0x100e855b8 */
    uint64_t t_55c0 = sub_100e9b238(t_50f8, v1_53a0, *(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18), *(uint64_t *)(frame + 0x30), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e855c0 */
    uint64_t v8_5600 = (0x63d9fc3d & ~ 0x689e52c8) | (0x689e52c8 & ~ 0x63d9fc3d) ^ (0x63d9fc3d & ~ 0x794c7a67) | (0x794c7a67 & ~ 0x63d9fc3d) ^ 0x2a574;  /* 0x100e85600 */
    *(uint64_t *)(frame + 0x1844) = ((v8_5600 | ~ 0x18a2b576 - 0x5f95c00c) < 0x904fc610 ? 1 : 0);  /* 0x100e85630 */
    if (((v8_5600 | ~ 0x18a2b576 - 0x5f95c00c) < 0x904fc610 ) goto L_100e864f8;  /* 0x100e85640 */
    goto L_100e864f8;  /* 0x100e85640 */
    *(uint64_t *)(frame + 0x1614) = 0x0;  /* 0x100e856a4 */
    switch (0x0) {  /* table 0xc0080000000000c0 */  /* 0x100e856b4 */
    }
    __ZdlPvm(0xf11a8cce, (*(uint64_t *)(t_50f8 + 0x10)) & ~ 0xf11a8cce << 0x1 - (*(uint64_t *)(t_50f8 + 0x10)) ^ 0xf11a8cce, *(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18));  /* 0x100e856d4 */
    /* 0x100e85700: umull x8, w8, w9 */
    uint64_t v28_571c = ((0x1ab82d95 / 0x6f280ed) * 0x1fb822c2 >> 0x3e & ~ (0xa52188e8 ^ (0x1ab82d95 / 0x6f280ed) * 0x1fb822c2 >> 0x3e) == 0x6a21dd89 ? 1 : 0);  /* 0x100e8571c */
    __ZdlPvm(0xf11a8cce, (*(uint64_t *)(t_50f8 + 0x10)) - 0xf11a8cce, *(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18));  /* 0x100e85730 */
    *(uint64_t *)(frame + 0x1604) = v28_571c;  /* 0x100e85734 */
    switch (v28_571c) {  /* table 0xc00800000000016d */  /* 0x100e85744 */
    }
    goto L_100e83e94;  /* 0x100e85748 */
L_100e8574c:;
    *(uint64_t *)(frame + 0x1894) = 0x6a21dd89;  /* 0x100e8574c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x17a0)) + 0x6a21dd89));  /* unresolved indirect jump */  /* 0x100e8575c */
    *(uint64_t *)(*(uint64_t *)(frame + 0x30)) = 0x1;  /* 0x100e85764 */
    *(uint64_t *)(0x63d9fc3d & ~ 0x794c7a67) = 0;  /* 0x100e857c0 */
    *(uint64_t *)(0x26ff24d4) = 0;  /* 0x100e857c4 */
    /* 0x100e857e4: umull x8, w8, w10 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x30)) = 0x1;  /* 0x100e85810 */
    uint64_t v1_5834 = (sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 - 0x20 - 0x30 - 0x20 - 0x20;  /* 0x100e85834 */
    *(uint64_t *)(0x63d9fc3d & ~ 0x794c7a67) = 0;  /* 0x100e8586c */
    *(uint64_t *)(0x26ff24d4) = 0;  /* 0x100e85878 */
    *(uint64_t *)(frame + 0xa14) = 0x1;  /* 0x100e85880 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1920)) + 0x1));  /* unresolved indirect jump */  /* 0x100e85890 */
    uint64_t v8_58a0 = ((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1920)) + 0x1)) == (v1_5834 - 0x20) - 0x20 - 0x20 - 0x30 + 0x6a21dd89 ? 1 : 0);  /* 0x100e858a0 */
    *(uint64_t *)(frame + 0x1714) = v8_58a0;  /* 0x100e858a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1620)) + v8_58a0));  /* unresolved indirect jump */  /* 0x100e858b4 */
    uint64_t v8_590c = (0x3f85c314 & ~ 0x36c9906fac5dd535) | (0x36c9906fac5dd535 & ~ 0x3f85c314) + (0xd9e793b | ~ (0x3f85c314 & ~ 0x36c9906fac5dd535) | (0x36c9906fac5dd535 & ~ 0x3f85c314));  /* 0x100e8590c */
    *(uint64_t *)(frame + 0x1704) = ((v8_590c + 0x1) < 0x9f3b17ef ? 1 : 0);  /* 0x100e85924 */
    if (((v8_590c + 0x1) < 0x9f3b17ef ) goto L_100e86ac8;  /* 0x100e8593c */
    goto L_100e86ab8;  /* 0x100e8593c */
    uint64_t t_5940 = sub_100e9bf4c((v1_5834 - 0x20) - 0x20 - 0x20 - 0x30, v1_5834, v1_5834 - 0x20, *(uint64_t *)(frame + 0x30), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e85940 */
    /* 0x100e85968: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0xb84) = 0x0;  /* 0x100e8598c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xa90)) + 0x0));  /* unresolved indirect jump */  /* 0x100e8599c */
    /* 0x100e859c0: umull x8, w8, w10 */
    *(uint64_t *)(frame + 0xb74) = 0x0;  /* 0x100e85a0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xa80)) + 0x0));  /* unresolved indirect jump */  /* 0x100e85a1c */
    uint64_t v9_5a24 = (0xf4111792 == (*(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40)) ? 1 : 0);  /* 0x100e85a24 */
    *(uint64_t *)(frame + 0xb64) = v9_5a24;  /* 0x100e85a28 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xa70)) + v9_5a24));  /* unresolved indirect jump */  /* 0x100e85a38 */
    *(uint64_t *)((t_5940 + (v1_5834 - 0x20) - 0x20 - 0x20 - 0x30) + -0x8) = *(uint64_t *)(0xf4111792 + -0x8);  /* 0x100e85a40 */
    uint64_t v9_5a48 = (0xf4111792 == (*(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40)) ? 1 : 0);  /* 0x100e85a48 */
    *(uint64_t *)(frame + 0xb54) = v9_5a48;  /* 0x100e85a4c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xa60)) + v9_5a48));  /* unresolved indirect jump */  /* 0x100e85a5c */
    *(uint64_t *)(frame + 0xb44) = ((0xd01da89792f02c85 & ~ 0xa09dc074) ^ 0x85cc4a78 < 0xeb66598f ? 1 : 0);  /* 0x100e85ad0 */
    uint64_t v11_5ad8 = *(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xa50)) + ((0xd01da89792f02c85 & ~ 0xa09dc074) ^ 0x85cc4a78 < 0xeb66598f ? 1 : 0));  /* 0x100e85ad8 */
    goto *(v11_5ad8);  /* unresolved indirect jump */  /* 0x100e85ae0 */
    *(uint64_t *)(frame + 0x1514) = ((0xc7b3f9df & ~ (0xc533398c & ~ 0xc792e057)) ^ 0x120180 & 0x41924184 < 0x918ddfa7 ? 1 : 0);  /* 0x100e85b2c */
    uint64_t v9_5b34 = *(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1420)) + ((0xc7b3f9df & ~ (0xc533398c & ~ 0xc792e057)) ^ 0x120180 & 0x41924184 < 0x918ddfa7 ? 1 : 0));  /* 0x100e85b34 */
    goto *(v9_5b34);  /* unresolved indirect jump */  /* 0x100e85b3c */
    /* 0x100e85b5c: umull x10, w10, w11 */
    uint64_t v10_5b8c = (t_5940 + (v1_5834 - 0x20) - 0x20 - 0x20 - 0x30) & 0xfdd3566a | (0x22ca995 & ~ (t_5940 + (v1_5834 - 0x20) - 0x20 - 0x20 - 0x30));  /* 0x100e85b8c */
    uint64_t v11_5b90 = (t_5940 + (v1_5834 - 0x20) - 0x20 - 0x20 - 0x30) & ~ v9_5b34 | (v9_5b34 & ~ (t_5940 + (v1_5834 - 0x20) - 0x20 - 0x20 - 0x30));  /* 0x100e85b90 */
    *(uint64_t *)(frame + 0x1934) = ((v10_5b8c ^ v11_5b90) < 0x60ff8053 ? 1 : 0);  /* 0x100e85bc0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1840)) + ((v10_5b8c ^ v11_5b90) < 0x60ff8053 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e85bd0 */
    *(uint64_t *)(frame + 0x1924) = ((*(uint64_t *)((*(uint64_t *)((t_5940 + (v1_5834 - 0x20) - 0x20 - 0x20 - 0x30) + 0x8)) + 0x18)) == 0x0 ? 1 : 0);  /* 0x100e85bdc */
    uint64_t v8_5be4 = *(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1830)) + ((*(uint64_t *)((*(uint64_t *)((t_5940 + (v1_5834 - 0x20) - 0x20 - 0x20 - 0x30) + 0x8)) + 0x18)) == 0x0 ? 1 : 0));  /* 0x100e85be4 */
    goto *(v8_5be4);  /* unresolved indirect jump */  /* 0x100e85bec */
    uint64_t v8_5c54 = ((0x1307ea7f | ~ 0x1d037d7f) + (0x2aec690a & ~ (0x1307ea7f | ~ 0x1d037d7f) - 0x2aec690a) * 0xf88a4dcf > 0x38c668ab ? 1 : 0);  /* 0x100e85c54 */
    *(uint64_t *)(frame + 0x15b4) = v8_5c54;  /* 0x100e85c58 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54));  /* unresolved indirect jump */  /* 0x100e85c68 */
    uint64_t v10_5ca4 = (0xe3b5fdea & ~ 0x1ee47a2d - 0xe3b5fdea + 0xfd5187c7) ^ 0xe2c930c6 | (*(uint64_t *)(0xa52188e8 + 0x14c0)) & ~ (0xe3b5fdea & ~ 0x1ee47a2d - 0xe3b5fdea + 0xfd5187c7) ^ 0xe2c930c6 & (*(uint64_t *)(0xa52188e8 + 0x14c0));  /* 0x100e85ca4 */
    *(uint64_t *)(frame + 0xbc4) = ((v10_5ca4 & 0x7538fdfd) > 0xf1c4e720 ? 1 : 0);  /* 0x100e85ccc */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xad0)) + ((v10_5ca4 & 0x7538fdfd) > 0xf1c4e720 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e85cdc */
    *(uint64_t *)(frame + 0xef4) = (t_5940 == 0x0 ? 1 : 0);  /* 0x100e85ce8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xe00)) + (t_5940 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e85cf8 */
    *(uint64_t *)((v1_5834 - 0x20) - 0x20 - 0x20 - 0x30 + 0x8) = t_5940;  /* 0x100e85cfc */
    __ZdlPvm(t_5940, (*(uint64_t *)((v1_5834 - 0x20) - 0x20 - 0x20 - 0x30 + 0x10)) - t_5940, v1_5834 - 0x20);  /* 0x100e85d08 */
    *(uint64_t *)(frame + 0xdc4) = 0x56e0647b;  /* 0x100e85d0c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xcd0)) + 0x56e0647b));  /* unresolved indirect jump */  /* 0x100e85d1c */
    *(uint64_t *)(frame + 0xdb4) = 0x0;  /* 0x100e85d80 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xcc0)) + 0x0));  /* unresolved indirect jump */  /* 0x100e85d98 */
    *(uint64_t *)(frame + 0xdc4) = 0x56e0647b;  /* 0x100e85d9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xcd0)) + 0x56e0647b));  /* unresolved indirect jump */  /* 0x100e85dac */
    *(uint64_t *)(frame + 0xd84) = 0x0;  /* 0x100e85e10 */
    *(uint64_t *)(frame + 0xd74) = ((0x53d912cf & ~ 0xefbfeff1) | (0xefbfeff1 & ~ 0x53d912cf) * 0x7ab02d1 != 0x62c149f3 ? 1 : 0);  /* 0x100e85e50 */
    uint64_t v13_5e58 = *(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xc80)) + ((0x53d912cf & ~ 0xefbfeff1) | (0xefbfeff1 & ~ 0x53d912cf) * 0x7ab02d1 != 0x62c149f3 ? 1 : 0));  /* 0x100e85e58 */
    goto *(v13_5e58);  /* unresolved indirect jump */  /* 0x100e85e60 */
    *(uint64_t *)(frame + 0xd64) = 0x0;  /* 0x100e85e6c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xc70)) + 0x0));  /* unresolved indirect jump */  /* 0x100e85e80 */
    *(uint64_t *)(frame + 0xd54) = 0;  /* 0x100e85e94 */
    goto *(*(uint64_t *)(*(uint64_t *)(0xa52188e8 + 0xc60)));  /* unresolved indirect jump */  /* 0x100e85ea8 */
    *(uint64_t *)(frame + 0x38) = 0;  /* 0x100e85eac */
    *(uint64_t *)(frame + 0x28) = 0;  /* 0x100e85eb0 */
    *(uint64_t *)((v1_5834 - 0x20) - 0x20 - 0x20 - 0x30) = 0;  /* 0x100e85ec0 */
    *(uint64_t *)((v1_5834 - 0x20) - 0x20 - 0x20 - 0x30 + 0x8) = 0;  /* 0x100e85ec0 */
    *(uint64_t *)((v1_5834 - 0x20) - 0x20 - 0x20 - 0x30 + 0x10) = 0;  /* 0x100e85ec4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18)) + 0x8) = 0;  /* 0x100e85ecc */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18)) + 0x10) = 0;  /* 0x100e85ecc */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18)) = 0;  /* 0x100e85ed0 */
    uint64_t t_5ed4 = sub_100e4bdd0(*(uint64_t *)(frame + 0x60), (*(uint64_t *)((v1_5834 - 0x20) - 0x20 - 0x20 - 0x30 + 0x10)) - t_5940, v1_5834 - 0x20, *(uint64_t *)(frame + 0x30), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e85ed4 */
    *(uint64_t *)(frame + 0x1954) = (t_5ed4 == 0x0 ? 1 : 0);  /* 0x100e85ee0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1860)) + (t_5ed4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e85ef0 */
    *(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40) = 0;  /* 0x100e85ef8 */
    *(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x8) = (sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40;  /* 0x100e85ef8 */
    *(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x10) = 0x12000000;  /* 0x100e85f04 */
    *(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x18) = 0x112e98000;  /* 0x100e85f28 */
    *(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x20) = 0x112e98000;  /* 0x100e85f28 */
    *(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x30) = 0;  /* 0x100e85f34 */
    *(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x38) = 0;  /* 0x100e85f34 */
    *(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x28) = 0x113929000;  /* 0x100e85f38 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) = 0;  /* 0x100e85f3c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0x8) = *(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54);  /* 0x100e85f3c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0x10) = 0x20000000;  /* 0x100e85f48 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0x18) = 0;  /* 0x100e85f4c */
    /* 0x100e85f64: pacda x10, x9 */
    *(uint64_t *)(0x56e0647b) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e85f68 */
    *(uint64_t *)(0x56e0647b + 0x8) = 0xc2000000;  /* 0x100e85f74 */
    *(uint64_t *)(0x56e0647b + 0x10) = 0x1c2e98000;  /* 0x100e85f8c */
    *(uint64_t *)(0x56e0647b + 0x18) = 0x1c3933000;  /* 0x100e85f8c */
    uint64_t t_5f98 = sub_1016f98e0(t_5ed4, 0x56e0647b, v1_5834 - 0x20, *(uint64_t *)(frame + 0x30), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e85f98 */
    *(uint64_t *)(frame + 0x1944) = ((0xf8088055 & ~ 0xa98efd25) << 0xc2000000 - 0x51867d70 * 0x3ca50000 ^ 0xb4040000 | 0xaeb0000 == 0x2d6e0000 ? 1 : 0);  /* 0x100e86000 */
    uint64_t v10_6008 = *(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1850)) + ((0xf8088055 & ~ 0xa98efd25) << 0xc2000000 - 0x51867d70 * 0x3ca50000 ^ 0xb4040000 | 0xaeb0000 == 0x2d6e0000 ? 1 : 0));  /* 0x100e86008 */
    goto *(v10_6008);  /* unresolved indirect jump */  /* 0x100e86010 */
    *(uint64_t *)(frame + 0x1584) = 0x1;  /* 0x100e86054 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1490)) + 0x1));  /* unresolved indirect jump */  /* 0x100e86064 */
    *(uint64_t *)(frame + 0x1994) = ((0x83560000 | ~ (0x4f204e59 / 0x43447dd4) | ~ 0xf6960000) - 0xc2e0000 > 0xcf2e0000 ? 1 : 0);  /* 0x100e860bc */
    uint64_t v8_60c8 = *(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x18a0)) + ((0x83560000 | ~ (0x4f204e59 / 0x43447dd4) | ~ 0xf6960000) - 0xc2e0000 > 0xcf2e0000 ? 1 : 0));  /* 0x100e860c8 */
    goto *(v8_60c8);  /* unresolved indirect jump */  /* 0x100e860d4 */
    *(uint64_t *)(frame + 0xbe4) = (v8_60c8 < (*(uint64_t *)(0xa52188e8 + 0x1850)) ? 1 : 0);  /* 0x100e860e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xaf0)) + (v8_60c8 < (*(uint64_t *)(0xa52188e8 + 0x1850)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e860f0 */
    *(uint64_t *)(frame + 0xba4) = 0x0;  /* 0x100e86138 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xab0)) + 0x0));  /* unresolved indirect jump */  /* 0x100e86148 */
    uint64_t v1_61a8 = ((*(uint64_t *)(0xa52188e8 + 0x1850)) - (*(uint64_t *)(0xa52188e8 + 0x18a0)) < 0xc2000000 ? (*(uint64_t *)(0xa52188e8 + 0x1850)) - (*(uint64_t *)(0xa52188e8 + 0x18a0)) >> 0xc2000000 csinc v10_6008 : 0xc2000000);  /* 0x100e861a8 */
    *(uint64_t *)(frame + 0xb94) = 0x0;  /* 0x100e861ac */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xaa0)) + 0x0));  /* unresolved indirect jump */  /* 0x100e861bc */
    *(uint64_t *)(frame + 0xbd4) = ((0xffffffffebffe601 & ~ 0xffffffff6babe601) + 0x71a90000 > 0xe4fb0000 ? 1 : 0);  /* 0x100e86218 */
    uint64_t v10_6220 = *(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xae0)) + ((0xffffffffebffe601 & ~ 0xffffffff6babe601) + 0x71a90000 > 0xe4fb0000 ? 1 : 0));  /* 0x100e86220 */
    goto *(v10_6220);  /* unresolved indirect jump */  /* 0x100e86228 */
    goto L_100e833fc;  /* 0x100e8622c */
L_100e86230:;
    uint64_t v8_6254 = (*(uint64_t *)(0xa52188e8 + 0xae0) + 0x34395b35) - (*(uint64_t *)(0xa52188e8 + 0xae0)) & 0x34395b35 + (0x39f80000 | ~ (*(uint64_t *)(0xa52188e8 + 0xae0) + 0x34395b35) - (*(uint64_t *)(0xa52188e8 + 0xae0)) & 0x34395b35);  /* 0x100e86254 */
    *(uint64_t *)(frame + 0x1754) = ((v8_6254 + 0xc2000000) | v10_6220 & ~ (v8_6254 + 0xc2000000) ^ v10_6220 != 0x7b150000 ? 1 : 0);  /* 0x100e86280 */
    uint64_t v12_6288 = *(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1660)) + ((v8_6254 + 0xc2000000) | v10_6220 & ~ (v8_6254 + 0xc2000000) ^ v10_6220 != 0x7b150000 ? 1 : 0));  /* 0x100e86288 */
    goto *(v12_6288);  /* unresolved indirect jump */  /* 0x100e86290 */
    *(uint64_t *)(frame + 0x1744) = ((v8_6254 + 0xc2000000) | v10_6220 & ~ (v8_6254 + 0xc2000000) ^ v10_6220 == 0x7b150000 ? 1 : 0);  /* 0x100e8629c */
    uint64_t v10_62a4 = *(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1650)) + ((v8_6254 + 0xc2000000) | v10_6220 & ~ (v8_6254 + 0xc2000000) ^ v10_6220 == 0x7b150000 ? 1 : 0));  /* 0x100e862a4 */
    goto *(v10_62a4);  /* unresolved indirect jump */  /* 0x100e862ac */
    uint64_t v12_62f4 = (0xfe789994 / 0x48fe795a) + (0xe4140000 | ~ (0xfe789994 / 0x48fe795a)) + 0xc2000000 | 0xae9d0000 & ~ 0x49e70000 * (0x49e70000 & ~ (0xfe789994 / 0x48fe795a) + (0xe4140000 | ~ (0xfe789994 / 0x48fe795a)) + 0xc2000000 | 0xae9d0000);  /* 0x100e862f4 */
    uint64_t v10_6300 = (0xfe789994 / 0x48fe795a) + (0xe4140000 | ~ (0xfe789994 / 0x48fe795a)) + 0xc2000000 | 0xae9d0000 | 0x49e70000 madd (0xfe789994 / 0x48fe795a) + (0xe4140000 | ~ (0xfe789994 / 0x48fe795a)) + 0xc2000000 | 0xae9d0000 & 0x49e70000;  /* 0x100e86300 */
    *(uint64_t *)(frame + 0x1734) = (v10_6300 < 0xe3650000 ? 1 : 0);  /* 0x100e86314 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1640)) + (v10_6300 < 0xe3650000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e86324 */
    *(uint64_t *)(frame + 0x1724) = 0x1;  /* 0x100e86358 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x1630)) + 0x1));  /* unresolved indirect jump */  /* 0x100e86368 */
    __ZdlPvm(t_5f98, t_5f98 - 0xa3c96280, v1_5834 - 0x20);  /* 0x100e86374 */
    __ZdlPvm(t_5f98, t_5f98 - 0xa3c96280, v1_5834 - 0x20);  /* 0x100e863b4 */
    *(uint64_t *)(frame + 0xb04) = 0x0;  /* 0x100e863b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0xa10)) + 0x0));  /* unresolved indirect jump */  /* 0x100e863c8 */
    uint64_t v9_6438 = ((0xdd1b0000 | ~ (0xffffffff702d3c70 & ~ 0xade50000)) madd (0xdd1b0000 & ~ (0xffffffff702d3c70 & ~ 0xade50000)) < 0x7bfa0000 ? 1 : 0);  /* 0x100e86438 */
    *(uint64_t *)(frame + 0x16d4) = v9_6438;  /* 0x100e8643c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc20015d8)) + v9_6438));  /* unresolved indirect jump */  /* 0x100e86458 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18)) + 0x8) = 0 + t_5f98;  /* 0x100e86460 */
    /* 0x100e8648c: umull x9, w9, w10 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18)) + 0x8) = 0 + t_5f98;  /* 0x100e864b4 */
    *(uint64_t *)(frame + 0x16c4) = ((0x1020e7de3060000 >> 0xc2000000) + 0x73840000 - (0x1020e7de3060000 >> 0xc2000000) & 0x73840000 > 0xe3a90000 ? 1 : 0);  /* 0x100e864b8 */
    uint64_t v9_64c0 = *(uint64_t *)((*(uint64_t *)(frame + 0xc20015c8)) + ((0x1020e7de3060000 >> 0xc2000000) + 0x73840000 - (0x1020e7de3060000 >> 0xc2000000) & 0x73840000 > 0xe3a90000 ? 1 : 0));  /* 0x100e864c0 */
    goto *(v9_64c0);  /* unresolved indirect jump */  /* 0x100e864c8 */
    goto L_100e84c20;  /* 0x100e864cc */
L_100e864d0:;
    *(uint64_t *)(frame + 0x1534) = v9_64c0;  /* 0x100e864d4 */
    *(uint64_t *)(frame + 0x58) = 0;  /* 0x100e864e4 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x100e864e4 */
    *(uint64_t *)(frame + 0x68) = 0;  /* 0x100e864ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2001438)) + v9_64c0));  /* unresolved indirect jump */  /* 0x100e864f4 */
    /* 0x100e86520: umull x9, w8, w9 */
    uint64_t v1_6550 = *(uint32_t *)((*(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x8)) + 0x38);  /* 0x100e86550 */
    *(uint64_t *)(frame + 0x1834) = ((0xa23c0000 | (0xc330000 >> 0xc2000000) + (0xc330000 >> 0xc2000000 - 0x178549edf)) > 0x8f9c0000 ? 1 : 0);  /* 0x100e86558 */
    uint64_t v9_6560 = *(uint64_t *)((*(uint64_t *)(frame + 0xc2001738)) + ((0xa23c0000 | (0xc330000 >> 0xc2000000) + (0xc330000 >> 0xc2000000 - 0x178549edf)) > 0x8f9c0000 ? 1 : 0));  /* 0x100e86560 */
    goto *(v9_6560);  /* unresolved indirect jump */  /* 0x100e86568 */
    /* 0x100e86570: pacda x13, x11 */
    *(uint64_t *)((v1_5834 - 0x20) - 0x20) = 0x0;  /* 0x100e86574 */
    *(uint64_t *)((v1_5834 - 0x20) - 0x20 + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70);  /* 0x100e8657c */
    *(uint64_t *)((v1_5834 - 0x20) - 0x20 + 0x10) = 0xdd1b0000 & ~ (0xffffffff702d3c70 & ~ 0xade50000);  /* 0x100e8658c */
    *(uint64_t *)((v1_5834 - 0x20) - 0x20 + 0x18) = 0xc2000000;  /* 0x100e8658c */
    uint64_t v14_65b4 = (0xffffffff7540a03a | ~ (*(uint64_t *)(frame + 0xc2001738))) * (0xffffffff7540a03a & ~ (*(uint64_t *)(frame + 0xc2001738)));  /* 0x100e865b4 */
    uint64_t v13_65c0 = (0xffffffff7540a03a | (*(uint64_t *)(frame + 0xc2001738))) madd (0xffffffff7540a03a & (*(uint64_t *)(frame + 0xc2001738)));  /* 0x100e865c0 */
    uint64_t v14_65c4 = (*(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x8)) & ~ v13_65c0;  /* 0x100e865c4 */
    uint64_t v13_65c8 = v13_65c0 & ~ (*(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x8));  /* 0x100e865c8 */
    /* 0x100e86604: pacda x14, x11 */
    *(uint64_t *)((v1_5834 - 0x20) - 0x20) = 0x0;  /* 0x100e86608 */
    *(uint64_t *)((v1_5834 - 0x20) - 0x20 + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70);  /* 0x100e86610 */
    *(uint64_t *)((v1_5834 - 0x20) - 0x20 + 0x10) = 0xdd1b0000 & ~ (0xffffffff702d3c70 & ~ 0xade50000);  /* 0x100e86620 */
    *(uint64_t *)((v1_5834 - 0x20) - 0x20 + 0x18) = 0xc2000000;  /* 0x100e86620 */
    *(uint64_t *)(frame + 0xa44) = ((v14_65c4 | v13_65c8) | v9_6560 madd (v14_65c4 | v13_65c8) & v9_6560 == 0x588e0000 ? 1 : 0);  /* 0x100e86628 */
    uint64_t v13_6630 = *(uint64_t *)((*(uint64_t *)(frame + 0xc2000948)) + ((v14_65c4 | v13_65c8) | v9_6560 madd (v14_65c4 | v13_65c8) & v9_6560 == 0x588e0000 ? 1 : 0));  /* 0x100e86630 */
    goto *(v13_6630);  /* unresolved indirect jump */  /* 0x100e86638 */
    uint64_t t_6644 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), 0xa3c96280, (v1_5834 - 0x20) - 0x20, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e86644 */
    *(uint64_t *)(frame + 0xa34) = ((0xaff7e43a & ~ 0x2834b529) + 0x9a320000 > 0x65560000 ? 1 : 0);  /* 0x100e86688 */
    uint64_t v14_66d4 = (0x7f85ba97 | ~ 0xc9cff2bf) & ~ (0x7f85ba97 & ~ 0xc9cff2bf) + 0xa2c80000 + (0xe8e70000 & ~ (0x7f85ba97 | ~ 0xc9cff2bf) & ~ (0x7f85ba97 & ~ 0xc9cff2bf) + 0xa2c80000 ^ 0xe8e70000 - 0xe8e70000);  /* 0x100e866d4 */
    *(uint64_t *)(frame + 0xa24) = ((v14_66d4 * 0xbfd90000) > 0x54c20000 ? 1 : 0);  /* 0x100e866e4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000928)) + ((v14_66d4 * 0xbfd90000) > 0x54c20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e866f4 */
    uint64_t t_66fc = sub_1016ff120(0xa3c96280, 0xa3c96280, (v1_5834 - 0x20) - 0x20, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e866fc */
    *(uint64_t *)(frame + 0x9e4) = 0;  /* 0x100e86708 */
    *(uint64_t *)(frame + 0x9d4) = ((0x8be13cb5 / 0x12ebf549) & 0x9000000 ^ 0x2a420000 | 0xd49d0000 < 0xa48d0000 ? 1 : 0);  /* 0x100e8674c */
    uint64_t v14_6754 = *(uint64_t *)((*(uint64_t *)(frame + 0xc20008d8)) + ((0x8be13cb5 / 0x12ebf549) & 0x9000000 ^ 0x2a420000 | 0xd49d0000 < 0xa48d0000 ? 1 : 0));  /* 0x100e86754 */
    goto *(v14_6754);  /* unresolved indirect jump */  /* 0x100e8675c */
    uint64_t t_6768 = sub_100e898cc(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x101e00000, 0xa3c96280, (v1_5834 - 0x20) - 0x20, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e86768 */
    *(uint64_t *)(frame + 0x9c4) = (t_6768 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) ? 1 : 0);  /* 0x100e86774 */
    uint64_t v8_677c = *(uint64_t *)((*(uint64_t *)(frame + 0xc20008c8)) + (t_6768 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) ? 1 : 0));  /* 0x100e8677c */
    goto *(v8_677c);  /* unresolved indirect jump */  /* 0x100e86784 */
    uint64_t v10_67d8 = (0x97272654 & ~ 0xd2f28970) * 0x8b400000 | 0x9cd10000 madd (0x97272654 & ~ 0xd2f28970) * 0x8b400000 & 0x9cd10000 & 0xf1170000;  /* 0x100e867d8 */
    uint64_t v8_67dc = (0x97272654 & ~ 0xd2f28970) * 0x8b400000 | 0x9cd10000 madd (0x97272654 & ~ 0xd2f28970) * 0x8b400000 & 0x9cd10000 + 0xf1170000;  /* 0x100e867dc */
    *(uint64_t *)(frame + 0x9b4) = ((v8_67dc - v10_67d8) == 0x4fce0000 ? 1 : 0);  /* 0x100e867f4 */
    *(uint64_t *)(frame + 0x9a4) = ((0x25c9e9c / 0xe190cd10) | 0x5b8c0000 * 0x67c0000 & 0x42aa0000 < 0xb0210000 ? 1 : 0);  /* 0x100e86840 */
    uint64_t v14_6848 = *(uint64_t *)((*(uint64_t *)(frame + 0xc20008a8)) + ((0x25c9e9c / 0xe190cd10) | 0x5b8c0000 * 0x67c0000 & 0x42aa0000 < 0xb0210000 ? 1 : 0));  /* 0x100e86848 */
    goto *(v14_6848);  /* unresolved indirect jump */  /* 0x100e86850 */
    uint64_t t_6858 = sub_1016ff08c(t_6768, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), (v1_5834 - 0x20) - 0x20, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e86858 */
    *(uint64_t *)(frame + 0x994) = (t_6858 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) ? 1 : 0);  /* 0x100e86868 */
    uint64_t v8_6870 = *(uint64_t *)((*(uint64_t *)(frame + 0xc2000898)) + (t_6858 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) ? 1 : 0));  /* 0x100e86870 */
    goto *(v8_6870);  /* unresolved indirect jump */  /* 0x100e86878 */
    /* 0x100e8688c: pacda x22, x9 */
    *(uint64_t *)(0x64d00000 + 0x8) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70);  /* 0x100e86898 */
    *(uint64_t *)(0x64d00000 + 0x10) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x100e91000;  /* 0x100e868a8 */
    *(uint64_t *)(0x64d00000 + 0x18) = 0xc2000000;  /* 0x100e868a8 */
    uint64_t t_68b8 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t_6858, 0x64d00000, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e868b8 */
    uint64_t t_68c0 = sub_1016ff120(t_6858, t_6858, 0x64d00000, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e868c0 */
    *(uint64_t *)(frame + 0x964) = 0x1;  /* 0x100e8693c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc2000868)) + 0x1));  /* unresolved indirect jump */  /* 0x100e8694c */
    goto L_100e83e94;  /* 0x100e86950 */
L_100e86954:;
    uint64_t t_695c = sub_100e8a1ec(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x101e00000, t_6858, 0x64d00000, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e8695c */
    uint64_t t_696c = sub_100e8a1ec(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x101e00000, t_6858, 0x64d00000, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e8696c */
    uint64_t t_6974 = sub_100e8e6c4(t_695c, t_6858, 0x64d00000, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e86974 */
    uint64_t t_69bc = sub_100e8a1ec(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x101e00000, t_6858, 0x64d00000, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e869bc */
    uint64_t t_69cc = sub_100e8a1ec(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x101e00000, t_6858, 0x64d00000, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e869cc */
    uint64_t t_69d8 = sub_100e8e6c4(t_69bc, t_6858, 0x64d00000, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e869d8 */
    *(uint64_t *)(frame + 0x19b4) = ((0xfd58c275 / 0x830fec54) ^ 0x49850000 + 0xb6eb0000 < 0x3c0b0000 ? 1 : 0);  /* 0x100e869dc */
    uint64_t v8_69e4 = *(uint64_t *)((*(uint64_t *)(frame + 0xc20018b8)) + ((0xfd58c275 / 0x830fec54) ^ 0x49850000 + 0xb6eb0000 < 0x3c0b0000 ? 1 : 0));  /* 0x100e869e4 */
    goto *(v8_69e4);  /* unresolved indirect jump */  /* 0x100e869ec */
    *(uint64_t *)(frame + 0x19a4) = t_69d8;  /* 0x100e869f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc20018a8)) + t_69d8));  /* unresolved indirect jump */  /* 0x100e86a08 */
    uint64_t v11_6a3c = (0xd6ffae3a & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0xc20018a8)) + t_69d8))) * (*(uint64_t *)((*(uint64_t *)(frame + 0xc20018a8)) + t_69d8)) & ~ 0xd6ffae3a;  /* 0x100e86a3c */
    uint64_t v10_6a48 = (0xd6ffae3a | (*(uint64_t *)((*(uint64_t *)(frame + 0xc20018a8)) + t_69d8))) madd (0xd6ffae3a & (*(uint64_t *)((*(uint64_t *)(frame + 0xc20018a8)) + t_69d8)));  /* 0x100e86a48 */
    *(uint64_t *)(frame + 0x1634) = ((v10_6a48 + 0x3c0b0000) - (0x3c0b0000 & v10_6a48) == 0x13720000 ? 1 : 0);  /* 0x100e86a6c */
    uint64_t v10_6a74 = *(uint64_t *)((*(uint64_t *)(0xb0210000 + 0x1540)) + ((v10_6a48 + 0x3c0b0000) - (0x3c0b0000 & v10_6a48) == 0x13720000 ? 1 : 0));  /* 0x100e86a74 */
    goto *(v10_6a74);  /* unresolved indirect jump */  /* 0x100e86a7c */
    uint64_t v8_6a84 = (((0xfd58c275 / 0x830fec54) ^ 0x49850000 + 0xb6eb0000 < 0x3c0b0000 ? 1 : 0) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) ? 1 : 0);  /* 0x100e86a84 */
    *(uint64_t *)(frame + 0x1624) = v8_6a84;  /* 0x100e86a88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xb0210000 + 0x1530)) + v8_6a84));  /* unresolved indirect jump */  /* 0x100e86a9c */
    *(uint64_t *)(frame + 0x9d4) = t_69d8;  /* 0x100e86aa0 */
    uint64_t v8_6aac = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x18e0)) + t_69d8);  /* 0x100e86aac */
    goto *(v8_6aac);  /* unresolved indirect jump */  /* 0x100e86ab4 */
    _memmove(sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)), ((0xfd58c275 / 0x830fec54) ^ 0x49850000 + 0xb6eb0000 < 0x3c0b0000 ? 1 : 0), 0xc2000000);  /* 0x100e86ac4 */
    uint64_t t_6b2c = (uint64_t)_memmove(sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)), ((0xfd58c275 / 0x830fec54) ^ 0x49850000 + 0xb6eb0000 < 0x3c0b0000 ? 1 : 0), 0xc2000000);  /* 0x100e86b2c */
    *(uint64_t *)(frame + 0x16f4) = 0x0;  /* 0x100e86b34 */
    uint64_t v8_6b40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x1600)) + 0x0);  /* 0x100e86b40 */
    goto *(v8_6b40);  /* unresolved indirect jump */  /* 0x100e86b48 */
    *(uint64_t *)(t_6858) = sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e86b4c */
    *(uint64_t *)(0x7f85ba97 | ~ 0xc9cff2bf) = ((0xfd58c275 / 0x830fec54) ^ 0x49850000 + 0xb6eb0000 < 0x3c0b0000 ? 1 : 0);  /* 0x100e86b50 */
    uint64_t v11_6b98 = (0x3e5f0000 & ~ (0xfb0f255 & ~ 0x30050565) & ~ (0x30050565 & ~ 0xfb0f255) * 0xd89a0000) | (0xfb0f255 & ~ 0x30050565) & ~ (0x30050565 & ~ 0xfb0f255) * 0xd89a0000 & ~ 0x3e5f0000;  /* 0x100e86b98 */
    uint64_t v11_6ba8 = (v11_6b98 ^ (0x3e5f0000 & ~ 0x553d0000) | (0x553d0000 & ~ 0x3e5f0000)) | ~ (0xfb0f255 & ~ 0x30050565) & ~ (0x30050565 & ~ 0xfb0f255) * 0xd89a0000 | ~ 0x553d0000;  /* 0x100e86ba8 */
    *(uint64_t *)(t_6858) = sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e86bd4 */
    *(uint64_t *)(0x7f85ba97 | ~ 0xc9cff2bf) = ((0xfd58c275 / 0x830fec54) ^ 0x49850000 + 0xb6eb0000 < 0x3c0b0000 ? 1 : 0);  /* 0x100e86bd8 */
    *(uint64_t *)(frame + 0xda4) = ((v11_6ba8 | v8_6b40) madd (v11_6ba8 & v8_6b40) < 0xe7360000 ? 1 : 0);  /* 0x100e86bdc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0xcb0)) + ((v11_6ba8 | v8_6b40) madd (v11_6ba8 & v8_6b40) < 0xe7360000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e86bec */
    uint64_t v11_6c50 = (0x46ee0000 & ~ 0x8de7d5ec) | (0x8de7d5ec & ~ 0x46ee0000) ^ 0xc7fc0000 | ~ (0x8de7d5ec | ~ 0x81120000) >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e86c50 */
    /* 0x100e86c5c: umull x11, w11, w12 */
    uint64_t v11_6c78 = (v11_6c50 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0xf2690000 - 0x5c50000;  /* 0x100e86c78 */
    *(uint64_t *)(frame + 0xab4) = ((v11_6c78 - 0xf2690000) == 0x4c690000 ? 1 : 0);  /* 0x100e86c90 */
    uint64_t v15_6cd8 = (0x585f0000 & ~ 0xc2321f00) | (0xc2321f00 & ~ 0x585f0000) ^ (0x585f0000 & ~ 0x7cbaded0) | (0x7cbaded0 & ~ 0x585f0000) | ~ (0xc2321f00 | ~ 0x7cbaded0);  /* 0x100e86cd8 */
    /* 0x100e86ce0: umull x15, w15, w13 */
    uint64_t v15_6ce8 = (v15_6cd8 | 0xef470000) >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) | 0xb1a50000;  /* 0x100e86ce8 */
    *(uint64_t *)(frame + 0xaa4) = (v15_6ce8 < 0x4b060000 ? 1 : 0);  /* 0x100e86cf4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x9b0)) + (v15_6ce8 < 0x4b060000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e86d04 */
    __Unwind_Resume(0xc2000000, 0x585f0000 & ~ 0x7cbaded0, 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e86d0c */
    /* 0x100e86d30: umull x9, w9, w10 */
    uint64_t v9_6d34 = (0xffffffffc2cdc01d >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e86d34 */
    uint64_t v11_6d60 = *(uint32_t *)((*(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x8)) + 0x38);  /* 0x100e86d60 */
    /* 0x100e86d7c: ccmp x12, x11, #0, lo */
    uint64_t v9_6d80 = ((0x585f0000 & ~ 0x7cbaded0) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) >= 0 ? 1 : 0);  /* 0x100e86d80 */
    *(uint64_t *)(frame + 0x18a4) = ((0x972f0000 | ~ (v9_6d34 | ~ 0xef470000)) != 0x21fe0000 ? 1 : 0);  /* 0x100e86d84 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x17b0)) + ((0x972f0000 | ~ (v9_6d34 | ~ 0xef470000)) != 0x21fe0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e86d94 */
    return 0;  /* 0x100e86db4 */
    *(uint64_t *)(frame + 0x1974) = 0;  /* 0x100e86db8 */
    uint64_t v8_6dc4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x1880)) + 0);  /* 0x100e86dc4 */
    goto *(v8_6dc4);  /* unresolved indirect jump */  /* 0x100e86dcc */
    *(uint64_t *)(frame + 0x784) = (t_6858 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) ? 1 : 0);  /* 0x100e86dd8 */
    uint64_t v8_6de0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x690)) + (t_6858 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) ? 1 : 0));  /* 0x100e86de0 */
    goto *(v8_6de0);  /* unresolved indirect jump */  /* 0x100e86de8 */
    /* 0x100e86e24: umull x8, w8, w9 */
    uint64_t v8_6e28 = (0xd0f4164f & ~ 0xd92b2176 - 0xd0f4164f + 0x9df3739) >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e86e28 */
    *(uint64_t *)(frame + 0x774) = ((v8_6e28 + 0x8fa80000) < 0x20950000 ? 1 : 0);  /* 0x100e86e48 */
    uint64_t v8_6e50 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x680)) + ((v8_6e28 + 0x8fa80000) < 0x20950000 ? 1 : 0));  /* 0x100e86e50 */
    goto *(v8_6e50);  /* unresolved indirect jump */  /* 0x100e86e58 */
    uint64_t v1_6e64 = (*(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x10)) - t_6858;  /* 0x100e86e64 */
    __ZdlPvm(t_6858, v1_6e64, 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e86e6c */
    uint64_t v8_6e98 = (0x90c97179 / 0x44d3aed6) + 0x2f060000 + (0x3a410000 | ~ (0x90c97179 / 0x44d3aed6) + 0x2f060000) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e86e98 */
    uint64_t v1_6ed0 = (*(uint64_t *)((sp - 0x1) - 0x40 - 0x20 - 0x30 - 0x20 - 0x20 - 0x20 - 0x20 - 0x20 - 0x30 - 0x30 - 0x20 - 0x40 + 0x10)) - t_6858;  /* 0x100e86ed0 */
    __ZdlPvm(t_6858, v1_6ed0, 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e86ed8 */
    *(uint64_t *)(frame + 0x764) = ((v8_6e98 | 0xc9c50000) madd (v8_6e98 & 0xc9c50000) < 0x3d8b0000 ? 1 : 0);  /* 0x100e86edc */
    uint64_t v8_6ee4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x670)) + ((v8_6e98 | 0xc9c50000) madd (v8_6e98 & 0xc9c50000) < 0x3d8b0000 ? 1 : 0));  /* 0x100e86ee4 */
    goto *(v8_6ee4);  /* unresolved indirect jump */  /* 0x100e86eec */
    uint64_t v8_6f34 = (0xc6000425 & ~ 0x281f0000) | ~ (0xc6000425 | ~ 0x281f0000) | 0xac600000 & ~ (0xc6000425 & ~ 0x281f0000) | ~ (0xc6000425 | ~ 0x281f0000) & ~ 0x539f0000;  /* 0x100e86f34 */
    /* 0x100e86f40: umull x8, w8, w9 */
    uint64_t v8_6f54 = ((v8_6f34 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) > 0xe1530000 ? 1 : 0);  /* 0x100e86f54 */
    *(uint64_t *)(frame + 0x6c4) = v8_6f54;  /* 0x100e86f58 */
    *(uint64_t *)(frame + 0x6b4) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70);  /* 0x100e86f60 */
    uint64_t v9_6f68 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x5c0)) + 0x8);  /* 0x100e86f68 */
    goto *(v9_6f68);  /* unresolved indirect jump */  /* 0x100e86f70 */
    uint64_t v9_6fd0 = (*(uint64_t *)(t_69cc + 0x80)) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e86fd0 */
    /* 0x100e86fdc: ccmp x9, x11, #0, lo */
    *(uint64_t *)(frame + 0x1544) = ((0x8422694b & ~ 0xe97e6db3) + 0x844a0000 & 0x6bfc0000 ^ 0x22360000 < 0x717c0000 ? 1 : 0);  /* 0x100e86fe4 */
    uint64_t v10_6fec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x1450)) + ((0x8422694b & ~ 0xe97e6db3) + 0x844a0000 & 0x6bfc0000 ^ 0x22360000 < 0x717c0000 ? 1 : 0));  /* 0x100e86fec */
    goto *(v10_6fec);  /* unresolved indirect jump */  /* 0x100e86ff4 */
L_100e86ff8:;
    /* 0x100e87044: umull x10, w10, w11 */
    uint64_t v10_7048 = (0x42040000 | ~ (0x14b049fe6 | ~ 0xd2450000)) >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87048 */
    *(uint64_t *)(frame + 0xe14) = (v10_7048 < 0x93c00000 ? 1 : 0);  /* 0x100e8705c */
    uint64_t v15_70a0 = (0x40455b92 / 0xe75a1f5e) - 0xb2d80000 + 0x122370000 * 0xf57c0000 + (0x40455b92 / 0xe75a1f5e) - 0xb2d80000 + 0x122370000 * 0xf57c0000 ^ 0x7e90000;  /* 0x100e870a0 */
    *(uint64_t *)(frame + 0xe04) = ((v15_70a0 - (0x40455b92 / 0xe75a1f5e) - 0xb2d80000 + 0x122370000 * 0xf57c0000 & ~ 0x7e90000) > 0x347f0000 ? 1 : 0);  /* 0x100e870b0 */
    uint64_t v15_70b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0xd10)) + ((v15_70a0 - (0x40455b92 / 0xe75a1f5e) - 0xb2d80000 + 0x122370000 * 0xf57c0000 & ~ 0x7e90000) > 0x347f0000 ? 1 : 0));  /* 0x100e870b8 */
    goto *(v15_70b8);  /* unresolved indirect jump */  /* 0x100e870c0 */
    *(uint64_t *)(frame + 0x1774) = 0x0;  /* 0x100e87114 */
    uint64_t v10_711c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x1680)) + 0x0);  /* 0x100e8711c */
    goto *(v10_711c);  /* unresolved indirect jump */  /* 0x100e87124 */
    uint64_t t_7128 = sub_100e9a9ac(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18)), v1_6ed0, 0x7cbaded0 & ~ 0x585f0000, *(uint64_t *)(0xa3c96280), 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e87128 */
    *(uint64_t *)(frame + 0x1764) = 0x1;  /* 0x100e87180 */
    uint64_t v8_7188 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x1670)) + 0x1);  /* 0x100e87188 */
    goto *(v8_7188);  /* unresolved indirect jump */  /* 0x100e87190 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48)) = v8_7188;  /* 0x100e87194 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48)) + 0x8) = ((v8_6e98 | 0xc9c50000) madd (v8_6e98 & 0xc9c50000) < 0x3d8b0000 ? 1 : 0);  /* 0x100e87194 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48)) + 0x10) = 0xe5240000;  /* 0x100e87198 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48)) = v8_7188;  /* 0x100e871e4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48)) + 0x8) = ((v8_6e98 | 0xc9c50000) madd (v8_6e98 & 0xc9c50000) < 0x3d8b0000 ? 1 : 0);  /* 0x100e871e4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48)) + 0x10) = 0xe5240000;  /* 0x100e871ec */
    *(uint64_t *)(frame + 0xb34) = ((0x9f1a0000 & ~ 0x72f7e4d6) | (0x72f7e4d6 & ~ 0x9f1a0000) & 0x13a70000 + 0x7920000 < 0xd00000 ? 1 : 0);  /* 0x100e871f0 */
    uint64_t v11_71f8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0xa40)) + ((0x9f1a0000 & ~ 0x72f7e4d6) | (0x72f7e4d6 & ~ 0x9f1a0000) & 0x13a70000 + 0x7920000 < 0xd00000 ? 1 : 0));  /* 0x100e871f8 */
    goto *(v11_71f8);  /* unresolved indirect jump */  /* 0x100e87200 */
    /* 0x100e87248: umull x9, w9, w10 */
    uint64_t v9_7258 = (0x6ed986919cd0000 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) * 0x483e0000;  /* 0x100e87258 */
    *(uint64_t *)(frame + 0x7a4) = (v9_7258 > 0xcc830000 ? 1 : 0);  /* 0x100e8726c */
    uint64_t v9_7274 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x6b0)) + (v9_7258 > 0xcc830000 ? 1 : 0));  /* 0x100e87274 */
    goto *(v9_7274);  /* unresolved indirect jump */  /* 0x100e87280 */
    /* 0x100e872b0: umull x10, w9, w10 */
    uint64_t v9_72b8 = (0x22914801 & ~ (0x6a99c861 & ~ 0xb3b16811)) - (0x63ca0000 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)));  /* 0x100e872b8 */
    uint64_t v9_72c0 = (0x63ca0000 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + v9_72b8 + 0x91fe0000;  /* 0x100e872c0 */
    *(uint64_t *)(frame + 0x794) = ((v9_72c0 + 0xb3a10000) > 0x16d40000 ? 1 : 0);  /* 0x100e872e4 */
    uint64_t v9_72ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x6a0)) + ((v9_72c0 + 0xb3a10000) > 0x16d40000 ? 1 : 0));  /* 0x100e872ec */
    goto *(v9_72ec);  /* unresolved indirect jump */  /* 0x100e872f4 */
    *(uint64_t *)(t_7128) = v9_72ec;  /* 0x100e872f8 */
    *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0xd10)) = 0x91fe0000;  /* 0x100e872fc */
    /* 0x100e8733c: umull x12, w12, w13 */
    uint64_t v13_7344 = (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x6a0)) & ~ (0x31fb0f067bffb01 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)));  /* 0x100e87344 */
    uint64_t v12_7348 = (0x31fb0f067bffb01 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) & ~ (*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x6a0));  /* 0x100e87348 */
    *(uint64_t *)(t_7128) = v9_72ec;  /* 0x100e87360 */
    *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0xd10)) = 0x91fe0000;  /* 0x100e87364 */
    *(uint64_t *)(frame + 0x7c4) = ((v12_7348 - v13_7344) < 0xb3980000 ? 1 : 0);  /* 0x100e87368 */
    uint64_t v12_7370 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x6d0)) + ((v12_7348 - v13_7344) < 0xb3980000 ? 1 : 0));  /* 0x100e87370 */
    goto *(v12_7370);  /* unresolved indirect jump */  /* 0x100e87378 */
    uint64_t t_7384 = (uint64_t)__Block_object_dispose(((v8_6e98 | 0xc9c50000) madd (v8_6e98 & 0xc9c50000) < 0x3d8b0000 ? 1 : 0), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e87384 */
    __Block_object_dispose(*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e87390 */
    uint64_t v8_73c8 = (0x69c935206fcf76c | t_6858) & ~ (0x69c935206fcf76c ^ t_6858) * 0x28eb0000 & ~ 0xc9c50000 - (0xc9c50000 & ~ (0x69c935206fcf76c | t_6858) & ~ (0x69c935206fcf76c ^ t_6858) * 0x28eb0000);  /* 0x100e873c8 */
    uint64_t t_73e4 = (uint64_t)__Block_object_dispose(((v8_6e98 | 0xc9c50000) madd (v8_6e98 & 0xc9c50000) < 0x3d8b0000 ? 1 : 0), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e873e4 */
    __Block_object_dispose(*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e873f0 */
    *(uint64_t *)(frame + 0x15a4) = (v8_73c8 > 0x9dc20000 ? 1 : 0);  /* 0x100e873f4 */
    uint64_t v8_73fc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x14b0)) + (v8_73c8 > 0x9dc20000 ? 1 : 0));  /* 0x100e873fc */
    goto *(v8_73fc);  /* unresolved indirect jump */  /* 0x100e87404 */
    uint64_t t_7410 = (uint64_t)__Block_object_dispose(((v8_6e98 | 0xc9c50000) madd (v8_6e98 & 0xc9c50000) < 0x3d8b0000 ? 1 : 0), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e87410 */
    __Block_object_dispose(*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e8741c */
    uint64_t t_746c = (uint64_t)__Block_object_dispose(((v8_6e98 | 0xc9c50000) madd (v8_6e98 & 0xc9c50000) < 0x3d8b0000 ? 1 : 0), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e8746c */
    __Block_object_dispose(*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48), *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e87478 */
    *(uint64_t *)(frame + 0x1574) = ((0xff6f4ff7 & ~ 0x79250ce3) + 0x95140000 ^ 0xd1260000 < 0x46660000 ? 1 : 0);  /* 0x100e8747c */
    uint64_t v8_7484 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x1480)) + ((0xff6f4ff7 & ~ 0x79250ce3) + 0x95140000 ^ 0xd1260000 < 0x46660000 ? 1 : 0));  /* 0x100e87484 */
    goto *(v8_7484);  /* unresolved indirect jump */  /* 0x100e8748c */
    uint64_t v8_74b8 = (0xaa411f26 / 0x72670230) ^ 0xde8b0000 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e874b8 */
    /* 0x100e874c4: umull x8, w8, w10 */
    uint64_t v8_74e0 = (v8_74b8 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) | 0x29c60000 - 0x338c0000;  /* 0x100e874e0 */
    *(uint64_t *)(frame + 0xa24) = ((v8_74e0 - 0x29c60000) == 0xf93f0000 ? 1 : 0);  /* 0x100e874f8 */
    uint64_t v8_7500 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x1930)) + ((v8_74e0 - 0x29c60000) == 0xf93f0000 ? 1 : 0));  /* 0x100e87500 */
    goto *(v8_7500);  /* unresolved indirect jump */  /* 0x100e87514 */
    uint64_t v11_7564 = ((0xbf5c9e32 / 0x1ee9cd1a) | ~ 0xe1f20000 & (0xe1f20000 | ~ (0xbf5c9e32 / 0x1ee9cd1a)) + 0xd5000000 < 0xcf520000 ? 1 : 0);  /* 0x100e87564 */
    *(uint64_t *)(frame + 0xc04) = v11_7564;  /* 0x100e87568 */
    uint64_t v11_7570 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0xb10)) + v11_7564);  /* 0x100e87570 */
    goto *(v11_7570);  /* unresolved indirect jump */  /* 0x100e87578 */
    *(uint64_t *)(frame + 0xf04) = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70);  /* 0x100e87584 */
    uint64_t v8_758c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0xe10)) + 0x8);  /* 0x100e8758c */
    goto *(v8_758c);  /* unresolved indirect jump */  /* 0x100e87594 */
    /* 0x100e875b4: umull x9, w9, w10 */
    uint64_t v9_75c4 = (0xd9ff6f3f >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) & ~ v8_758c << (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e875c4 */
    uint64_t v9_75c8 = v9_75c4 - (0xd9ff6f3f >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) ^ v8_758c;  /* 0x100e875c8 */
    *(uint64_t *)(frame + 0x954) = ((v9_75c8 | 0x4b3c0000) > 0x5e410000 ? 1 : 0);  /* 0x100e875ec */
    uint64_t v9_75f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x860)) + ((v9_75c8 | 0x4b3c0000) > 0x5e410000 ? 1 : 0));  /* 0x100e875f4 */
    goto *(v9_75f4);  /* unresolved indirect jump */  /* 0x100e875fc */
    *(uint64_t *)(frame + 0x944) = (((0xff6f4ff7 & ~ 0x79250ce3) + 0x95140000 ^ 0xd1260000 < 0x46660000 ? 1 : 0) == 0xc9c50000 ? 1 : 0);  /* 0x100e87608 */
    uint64_t v10_7610 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x850)) + (((0xff6f4ff7 & ~ 0x79250ce3) + 0x95140000 ^ 0xd1260000 < 0x46660000 ? 1 : 0) == 0xc9c50000 ? 1 : 0));  /* 0x100e87610 */
    goto *(v10_7610);  /* unresolved indirect jump */  /* 0x100e87620 */
    uint64_t t_7628 = sub_100e8e6c4(t_69cc, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), 0x7cbaded0 & ~ 0x585f0000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x102082000, 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e87628 */
    uint64_t v8_7658 = (v8_73c8 > 0x9dc20000 ? 1 : 0) & ~ 0xdf66a95c | (0xdf66a95c & ~ (v8_73c8 > 0x9dc20000 ? 1 : 0)) ^ (v8_73c8 > 0x9dc20000 ? 1 : 0) & ~ 0xc2ee709 | (0xc2ee709 & ~ (v8_73c8 > 0x9dc20000 ? 1 : 0));  /* 0x100e87658 */
    uint64_t t_7698 = sub_100e8e6c4(t_69cc, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), 0x7cbaded0 & ~ 0x585f0000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x102082000, 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e87698 */
    *(uint64_t *)(frame + 0x1984) = ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0);  /* 0x100e8769c */
    uint64_t v8_76a4 = *(uint64_t *)((*(uint64_t *)(0x3a410000 + 0x1890)) + ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0));  /* 0x100e876a4 */
    goto *(v8_76a4);  /* unresolved indirect jump */  /* 0x100e876ac */
    uint64_t v8_76bc = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18))) == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) ? 1 : 0);  /* 0x100e876bc */
    *(uint64_t *)(frame + 0xf34) = v8_76bc;  /* 0x100e876c0 */
    uint64_t v8_76c8 = *(uint64_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe40)) + v8_76bc);  /* 0x100e876c8 */
    goto *(v8_76c8);  /* unresolved indirect jump */  /* 0x100e876d8 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18)) + 0x8) = *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18));  /* 0x100e876dc */
    uint64_t v1_76e4 = (*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18)) + 0x10)) - (*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18)));  /* 0x100e876e4 */
    __ZdlPvm(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(0xd17cb390 + 0x8)) + 0x18)), v1_76e4, 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e876e8 */
    *(uint64_t *)(frame + 0xf14) = 0x0;  /* 0x100e87728 */
    uint64_t v8_7730 = *(uint64_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe20)) + 0x0);  /* 0x100e87730 */
    goto *(v8_7730);  /* unresolved indirect jump */  /* 0x100e8773c */
    uint64_t v15_7770 = (0x4bba0000 | ~ (0xd6484152 & ~ (v8_73c8 > 0x9dc20000 ? 1 : 0) & ~ 0xc2ee709)) & (0xc2ee709 & ~ (v8_73c8 > 0x9dc20000 ? 1 : 0));  /* 0x100e87770 */
    uint64_t v14_7774 = (0x4bba0000 | ~ (0xd6484152 & ~ (v8_73c8 > 0x9dc20000 ? 1 : 0) & ~ 0xc2ee709)) | (0xc2ee709 & ~ (v8_73c8 > 0x9dc20000 ? 1 : 0));  /* 0x100e87774 */
    *(uint64_t *)(frame + 0xc24) = ((v15_7770 + v14_7774) < 0xf82f0000 ? 1 : 0);  /* 0x100e8778c */
    uint64_t v14_7794 = *(uint64_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + ((v15_7770 + v14_7774) < 0xf82f0000 ? 1 : 0));  /* 0x100e87794 */
    goto *(v14_7794);  /* unresolved indirect jump */  /* 0x100e8779c */
    *(uint64_t *)(frame + 0xc14) = ((v8_73c8 > 0x9dc20000 ? 1 : 0) & ~ 0xc2ee709 | (0xc2ee709 & ~ (v8_73c8 > 0x9dc20000 ? 1 : 0)) == v8_7730 ? 1 : 0);  /* 0x100e877a8 */
    uint64_t v11_77b0 = *(uint64_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb20)) + ((v8_73c8 > 0x9dc20000 ? 1 : 0) & ~ 0xc2ee709 | (0xc2ee709 & ~ (v8_73c8 > 0x9dc20000 ? 1 : 0)) == v8_7730 ? 1 : 0));  /* 0x100e877b0 */
    goto *(v11_77b0);  /* unresolved indirect jump */  /* 0x100e877b8 */
    uint64_t v11_77e8 = 0x2593fa0d237e8aba & (*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb20));  /* 0x100e877e8 */
    uint64_t v13_77ec = 0x2593fa0ddc818aba & ~ (*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb20));  /* 0x100e877ec */
    /* 0x100e877fc: umull x11, w11, w13 */
    uint64_t v13_7810 = ((v13_77ec - v11_77e8) >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) == 0xca3e0000 ? 1 : 0);  /* 0x100e87810 */
    *(uint64_t *)(frame + 0xbf4) = v13_7810;  /* 0x100e8781c */
    uint64_t v13_7824 = *(uint64_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb00)) + v13_7810);  /* 0x100e87824 */
    goto *(v13_7824);  /* unresolved indirect jump */  /* 0x100e8782c */
    *(uint64_t *)(frame + 0xd14) = (0x101e04000 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) ? 1 : 0);  /* 0x100e87838 */
    uint64_t v8_7840 = *(uint64_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xc20)) + (0x101e04000 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) ? 1 : 0));  /* 0x100e87840 */
    goto *(v8_7840);  /* unresolved indirect jump */  /* 0x100e87848 */
    uint64_t v9_7878 = (0x337e8ec0 / 0x82ba03a1) + 0x67580000 + (0x337e8ec0 / 0x82ba03a1) + 0x67580000 ^ v8_7840 - (0x337e8ec0 / 0x82ba03a1) + 0x67580000 & ~ v8_7840;  /* 0x100e87878 */
    /* 0x100e87884: umull x9, w9, w10 */
    uint64_t v9_7898 = ((v9_7878 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) < 0xdb9d0000 ? 1 : 0);  /* 0x100e87898 */
    *(uint64_t *)(frame + 0x724) = v9_7898;  /* 0x100e878a0 */
    uint64_t v10_78a4 = *(uint64_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb20)) + 0x630);  /* 0x100e878a4 */
    goto *(*(uint64_t *)(v10_78a4 + v9_7898));  /* unresolved indirect jump */  /* 0x100e878b0 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48)) = 0;  /* 0x100e878b4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48)) + 0x8) = 0;  /* 0x100e878b4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48)) + 0x10) = 0;  /* 0x100e878b8 */
    uint64_t v10_78e0 = (0x3323061f / 0x6a3ef84d) + (*(uint64_t *)(v10_78a4 + v9_7898)) | ~ v8_7840 & ~ (0x3323061f / 0x6a3ef84d) + (*(uint64_t *)(v10_78a4 + v9_7898)) & ~ v8_7840;  /* 0x100e878e0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48)) + 0x8) = 0;  /* 0x100e878f4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48)) + 0x10) = 0;  /* 0x100e878f4 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(t_69cc + 0x80)) + 0x48)) = 0;  /* 0x100e878f8 */
    *(uint64_t *)(frame + 0xd44) = (v10_78e0 == 0x56360000 ? 1 : 0);  /* 0x100e878fc */
    uint64_t v10_7904 = *(uint64_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xc50)) + (v10_78e0 == 0x56360000 ? 1 : 0));  /* 0x100e87904 */
    goto *(v10_7904);  /* unresolved indirect jump */  /* 0x100e8790c */
    uint64_t t_7918 = sub_100e8a1ec(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x101e00000, v1_76e4, 0x7cbaded0 & ~ 0x585f0000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x102082000, 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e87918 */
    *(uint64_t *)(frame + 0xd34) = 0x1;  /* 0x100e879a8 */
    uint64_t v11_79b0 = *(uint64_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xc40)) + 0x1);  /* 0x100e879b0 */
    goto *(v11_79b0);  /* unresolved indirect jump */  /* 0x100e879b8 */
    /* 0x100e879e0: umull x10, w10, w11 */
    uint64_t v11_79f4 = 0x99150000 & ~ (0xba6d7f7d >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) | 0x81ff0000;  /* 0x100e879f4 */
    uint64_t v10_79f8 = (0xba6d7f7d >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) | 0x81ff0000 & ~ 0x99150000;  /* 0x100e879f8 */
    /* 0x100e87a14: ccmp x11, #0, #4, ne */
    *(uint64_t *)(frame + 0xf54) = ((v11_79f4 | v10_79f8) > 0x64000000 ? 1 : 0);  /* 0x100e87a1c */
    uint64_t v10_7a24 = *(uint64_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + ((v11_79f4 | v10_79f8) > 0x64000000 ? 1 : 0));  /* 0x100e87a24 */
    goto *(v10_7a24);  /* unresolved indirect jump */  /* 0x100e87a2c */
    uint64_t t_7a30 = sub_100e7f4f8(t_7918, v1_76e4, 0x7cbaded0 & ~ 0x585f0000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x102082000, 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e87a30 */
    uint64_t v9_7a54 = (0x1402299f8 | ~ ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) * (0x1402299f8 & ~ ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0));  /* 0x100e87a54 */
    uint64_t v8_7a60 = (0x1402299f8 | ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) madd (0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0));  /* 0x100e87a60 */
    /* 0x100e87a6c: umull x8, w8, w9 */
    uint64_t v8_7a74 = (v8_7a60 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) & (v8_73c8 > 0x9dc20000 ? 1 : 0);  /* 0x100e87a74 */
    uint64_t t_7a8c = sub_100e7f4f8(t_7a30, v1_76e4, 0x7cbaded0 & ~ 0x585f0000, *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x102082000, 0x101e1c768 & ~ (0xa224c671 | ~ 0x8f177bbd) * (0xa224c671 & ~ 0x8f177bbd), a5);  /* 0x100e87a8c */
    *(uint64_t *)(frame + 0x9e4) = (v8_7a74 >= 0x22bd0000 ? 1 : 0);  /* 0x100e87a90 */
    uint64_t v8_7a94 = *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70) + 0x1020f8000) + 0x18f0);  /* 0x100e87a94 */
    goto *(*(uint64_t *)(v8_7a94 + (v8_7a74 >= 0x22bd0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e87aa0 */
    uint64_t v8_7aa4 = *(uint8_t *)(0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0));  /* 0x100e87aa4 */
    *(uint8_t *)(*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) = v8_7aa4 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ab0 */
    uint64_t v8_7ab4 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x1);  /* 0x100e87ab4 */
    uint64_t v8_7ac4 = (v8_7ab4 - (v8_7ab4 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)))) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ac4 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x1) = v8_7ac4;  /* 0x100e87ac8 */
    uint64_t v8_7acc = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x2);  /* 0x100e87acc */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x2) = v8_7acc ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ad4 */
    uint64_t v8_7ad8 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x3);  /* 0x100e87ad8 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x3) = v8_7ad8 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ae4 */
    uint64_t v8_7ae8 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x4);  /* 0x100e87ae8 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x4) = v8_7ae8 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87af4 */
    uint64_t v8_7af8 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x5);  /* 0x100e87af8 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x5) = v8_7af8 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87b00 */
    uint64_t v8_7b04 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x6);  /* 0x100e87b04 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x6) = v8_7b04 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87b0c */
    uint64_t v8_7b10 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x7);  /* 0x100e87b10 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x7) = v8_7b10 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87b18 */
    uint64_t v8_7b1c = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x8);  /* 0x100e87b1c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x8) = v8_7b1c ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87b24 */
    uint64_t v8_7b28 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x9);  /* 0x100e87b28 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x9) = v8_7b28 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87b34 */
    uint64_t v8_7b38 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0xa);  /* 0x100e87b38 */
    uint64_t v8_7b4c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ v8_7b38 | (v8_7b38 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)));  /* 0x100e87b4c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0xa) = v8_7b4c;  /* 0x100e87b50 */
    uint64_t v8_7b54 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0xb);  /* 0x100e87b54 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0xb) = v8_7b54 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87b5c */
    uint64_t v8_7b60 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0xc);  /* 0x100e87b60 */
    uint64_t v8_7b74 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ v8_7b60 | (v8_7b60 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)));  /* 0x100e87b74 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0xc) = v8_7b74 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87b80 */
    uint64_t v8_7b84 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0xd);  /* 0x100e87b84 */
    uint64_t v8_7b94 = (v8_7b84 - (v8_7b84 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)))) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87b94 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0xd) = v8_7b94;  /* 0x100e87b98 */
    uint64_t v8_7b9c = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0xe);  /* 0x100e87b9c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0xe) = v8_7b9c ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ba8 */
    *(uint8_t *)(0xd6490000) = (*(uint8_t *)(0x92080504)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87bb8 */
    uint64_t v21_7bc4 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0x1));  /* 0x100e87bc4 */
    uint64_t v8_7bcc = (*(uint8_t *)(0x92080504 + 0x1)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87bcc */
    *(uint8_t *)(0xd6490000 + 0x1) = (v21_7bc4 | v8_7bcc) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87bdc */
    uint64_t v21_7be8 = (*(uint8_t *)(0x92080504 + 0x2)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87be8 */
    *(uint8_t *)(0xd6490000 + 0x2) = v21_7be8;  /* 0x100e87bec */
    uint64_t v20_7bf4 = (*(uint8_t *)(0x92080504 + 0x3)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87bf4 */
    *(uint8_t *)(0xd6490000 + 0x3) = v20_7bf4;  /* 0x100e87bf8 */
    uint64_t v21_7c00 = (*(uint8_t *)(0x92080504 + 0x4)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87c00 */
    uint64_t v20_7c08 = (*(uint8_t *)(0x92080504 + 0x4)) - v21_7c00 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87c08 */
    *(uint8_t *)(0xd6490000 + 0x4) = v20_7c08;  /* 0x100e87c0c */
    uint64_t v21_7c18 = (*(uint8_t *)(0x92080504 + 0x5)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87c18 */
    uint64_t v20_7c20 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0x5));  /* 0x100e87c20 */
    *(uint8_t *)(0xd6490000 + 0x5) = v20_7c20 | v21_7c18;  /* 0x100e87c28 */
    uint64_t v20_7c34 = (*(uint8_t *)(0x92080504 + 0x6)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87c34 */
    *(uint8_t *)(0xd6490000 + 0x6) = v20_7c34;  /* 0x100e87c38 */
    uint64_t v20_7c40 = (*(uint8_t *)(0x92080504 + 0x7)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87c40 */
    *(uint8_t *)(0xd6490000 + 0x7) = v20_7c40;  /* 0x100e87c44 */
    uint64_t v21_7c50 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0x8));  /* 0x100e87c50 */
    uint64_t v20_7c58 = (*(uint8_t *)(0x92080504 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87c58 */
    *(uint8_t *)(0xd6490000 + 0x8) = v21_7c50 | v20_7c58;  /* 0x100e87c60 */
    uint64_t v21_7c6c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) | ~ (*(uint8_t *)(0x92080504 + 0x9));  /* 0x100e87c6c */
    uint64_t v9_7c70 = (*(uint8_t *)(0x92080504 + 0x9)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87c70 */
    *(uint8_t *)(0xd6490000 + 0x9) = v21_7c6c & v9_7c70;  /* 0x100e87c78 */
    uint64_t v20_7c80 = (*(uint8_t *)(0x92080504 + 0xa)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87c80 */
    uint64_t v9_7c88 = (*(uint8_t *)(0x92080504 + 0xa)) - v20_7c80 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87c88 */
    *(uint8_t *)(0xd6490000 + 0xa) = v9_7c88;  /* 0x100e87c8c */
    uint64_t v9_7c94 = (*(uint8_t *)(0x92080504 + 0xb)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87c94 */
    *(uint8_t *)(0xd6490000 + 0xb) = v9_7c94;  /* 0x100e87c98 */
    uint64_t v20_7ca4 = (*(uint8_t *)(0x92080504 + 0xc)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ca4 */
    uint64_t v9_7cac = (*(uint8_t *)(0x92080504 + 0xc)) - v20_7ca4 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87cac */
    *(uint8_t *)(0xd6490000 + 0xc) = v9_7cac;  /* 0x100e87cb0 */
    uint64_t v9_7cbc = (*(uint8_t *)(0x92080504 + 0xd)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87cbc */
    *(uint8_t *)(0xd6490000 + 0xd) = v9_7cbc;  /* 0x100e87cc0 */
    uint64_t v9_7ccc = (*(uint8_t *)(0x92080504 + 0xe)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ccc */
    *(uint8_t *)(0xd6490000 + 0xe) = v9_7ccc;  /* 0x100e87cd0 */
    uint64_t v9_7cd8 = (*(uint8_t *)(0x92080504 + 0xf)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87cd8 */
    *(uint8_t *)(0xd6490000 + 0xf) = v9_7cd8;  /* 0x100e87cdc */
    uint64_t v9_7ce8 = (*(uint8_t *)(0x92080504 + 0x10)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ce8 */
    *(uint8_t *)(0xd6490000 + 0x10) = v9_7ce8;  /* 0x100e87cec */
    uint64_t v9_7cf8 = (*(uint8_t *)(0x92080504 + 0x11)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87cf8 */
    *(uint8_t *)(0xd6490000 + 0x11) = v9_7cf8;  /* 0x100e87cfc */
    uint64_t v9_7d08 = (*(uint8_t *)(0x92080504 + 0x12)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87d08 */
    *(uint8_t *)(0xd6490000 + 0x12) = v9_7d08;  /* 0x100e87d0c */
    uint64_t v20_7d14 = (*(uint8_t *)(0x92080504 + 0x13)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87d14 */
    uint64_t v9_7d1c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0x13));  /* 0x100e87d1c */
    *(uint8_t *)(0xd6490000 + 0x13) = v20_7d14 | v9_7d1c;  /* 0x100e87d28 */
    uint64_t v8_7d30 = (*(uint8_t *)(0x92080504 + 0x14)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87d30 */
    *(uint8_t *)(0xd6490000 + 0x14) = v8_7d30;  /* 0x100e87d34 */
    uint64_t v9_7d40 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0x15));  /* 0x100e87d40 */
    /* 0x100e87d44: bfxil w9, w8, #0, #3 */
    *(uint8_t *)(0xd6490000 + 0x15) = v9_7d40 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87d50 */
    uint64_t v9_7d5c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0x16));  /* 0x100e87d5c */
    uint64_t v8_7d64 = (*(uint8_t *)(0x92080504 + 0x16)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87d64 */
    *(uint8_t *)(0xd6490000 + 0x16) = (v9_7d5c | v8_7d64) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87d74 */
    *(uint8_t *)(*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) = (*(uint8_t *)(0x3c9b0000)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87d84 */
    uint64_t v8_7d8c = (*(uint8_t *)(0x3c9b0000 + 0x1)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87d8c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x1) = v8_7d8c;  /* 0x100e87d90 */
    uint64_t v9_7d9c = (*(uint8_t *)(0x3c9b0000 + 0x2)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87d9c */
    uint64_t v8_7da4 = (*(uint8_t *)(0x3c9b0000 + 0x2)) - v9_7d9c - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87da4 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x2) = v8_7da4;  /* 0x100e87da8 */
    uint64_t v8_7db4 = (*(uint8_t *)(0x3c9b0000 + 0x3)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87db4 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x3) = v8_7db4;  /* 0x100e87db8 */
    uint64_t v8_7dc4 = (*(uint8_t *)(0x3c9b0000 + 0x4)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87dc4 */
    uint64_t v9_7dc8 = (*(uint8_t *)(0x3c9b0000 + 0x4)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87dc8 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x4) = v9_7dc8 | v8_7dc4;  /* 0x100e87dd0 */
    uint64_t v8_7dd8 = (*(uint8_t *)(0x3c9b0000 + 0x5)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87dd8 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x5) = v8_7dd8;  /* 0x100e87ddc */
    uint64_t v9_7de8 = (*(uint8_t *)(0x3c9b0000 + 0x6)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87de8 */
    uint64_t v8_7df0 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x3c9b0000 + 0x6));  /* 0x100e87df0 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x6) = v8_7df0 | v9_7de8;  /* 0x100e87df8 */
    uint64_t v8_7e04 = (*(uint8_t *)(0x3c9b0000 + 0x7)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87e04 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x7) = v8_7e04;  /* 0x100e87e08 */
    uint64_t v9_7e10 = (*(uint8_t *)(0x3c9b0000 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87e10 */
    uint64_t v8_7e18 = (*(uint8_t *)(0x3c9b0000 + 0x8)) - v9_7e10 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87e18 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x8) = v8_7e18;  /* 0x100e87e1c */
    uint64_t v9_7e24 = (*(uint8_t *)(0x3c9b0000 + 0x9)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87e24 */
    uint64_t v8_7e2c = (*(uint8_t *)(0x3c9b0000 + 0x9)) - v9_7e24 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87e2c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x9) = v8_7e2c;  /* 0x100e87e30 */
    uint64_t v9_7e3c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) ^ (*(uint8_t *)(0x3c9b0000 + 0xa));  /* 0x100e87e3c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0xa) = v9_7e3c + (*(uint8_t *)(0x3c9b0000 + 0xa));  /* 0x100e87e44 */
    uint64_t v9_7e50 = (*(uint8_t *)(0x3c9b0000 + 0xb)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87e50 */
    uint64_t v8_7e58 = (*(uint8_t *)(0x3c9b0000 + 0xb)) - v9_7e50 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87e58 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0xb) = v8_7e58;  /* 0x100e87e5c */
    uint64_t v8_7e64 = (*(uint8_t *)(0x3c9b0000 + 0xc)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87e64 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0xc) = v8_7e64;  /* 0x100e87e68 */
    uint64_t v8_7e74 = (*(uint8_t *)(0x3c9b0000 + 0xd)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87e74 */
    uint64_t v9_7e78 = (*(uint8_t *)(0x3c9b0000 + 0xd)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87e78 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0xd) = v8_7e74 & v9_7e78;  /* 0x100e87e84 */
    uint64_t v8_7e8c = (*(uint8_t *)(0x3c9b0000 + 0xe)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87e8c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0xe) = v8_7e8c;  /* 0x100e87e90 */
    uint64_t v8_7e9c = (*(uint8_t *)(0x3c9b0000 + 0xf)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87e9c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0xf) = v8_7e9c;  /* 0x100e87ea0 */
    uint64_t v9_7ea8 = (*(uint8_t *)(0x3c9b0000 + 0x10)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ea8 */
    uint64_t v8_7eb0 = (*(uint8_t *)(0x3c9b0000 + 0x10)) - v9_7ea8 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87eb0 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x10) = v8_7eb0;  /* 0x100e87eb4 */
    uint64_t v8_7ec0 = (*(uint8_t *)(0x3c9b0000 + 0x11)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ec0 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x11) = v8_7ec0;  /* 0x100e87ec4 */
    uint64_t v9_7ed0 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x3c9b0000 + 0x12));  /* 0x100e87ed0 */
    uint64_t v8_7ed8 = (*(uint8_t *)(0x3c9b0000 + 0x12)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ed8 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x12) = (v9_7ed0 | v8_7ed8) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ee8 */
    uint64_t v8_7ef4 = (*(uint8_t *)(0x3c9b0000 + 0x13)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ef4 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x13) = v8_7ef4;  /* 0x100e87ef8 */
    uint64_t v9_7f00 = (*(uint8_t *)(0x3c9b0000 + 0x14)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87f00 */
    uint64_t v8_7f08 = (*(uint8_t *)(0x3c9b0000 + 0x14)) - v9_7f00 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87f08 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x14) = v8_7f08;  /* 0x100e87f0c */
    *(uint8_t *)(t_7a8c) = (*(uint8_t *)(0x21088164)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87f1c */
    uint64_t v8_7f28 = (*(uint8_t *)(0x21088164 + 0x1)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87f28 */
    *(uint8_t *)(t_7a8c + 0x1) = v8_7f28;  /* 0x100e87f2c */
    uint64_t v8_7f38 = (*(uint8_t *)(0x21088164 + 0x2)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87f38 */
    *(uint8_t *)(t_7a8c + 0x2) = v8_7f38;  /* 0x100e87f3c */
    uint64_t v21_7f48 = (*(uint8_t *)(0x21088164 + 0x3)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87f48 */
    uint64_t v9_7f50 = (*(uint8_t *)(0x21088164 + 0x3)) - v21_7f48 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87f50 */
    *(uint8_t *)(t_7a8c + 0x3) = v9_7f50;  /* 0x100e87f54 */
    uint64_t v9_7f5c = (*(uint8_t *)(0x21088164 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87f5c */
    *(uint8_t *)(t_7a8c + 0x4) = v9_7f5c;  /* 0x100e87f60 */
    uint64_t v6_7f68 = (*(uint8_t *)(0x21088164 + 0x5)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87f68 */
    uint64_t v9_7f70 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x21088164 + 0x5));  /* 0x100e87f70 */
    *(uint8_t *)(t_7a8c + 0x5) = v6_7f68 | v9_7f70;  /* 0x100e87f7c */
    uint64_t v9_7f88 = (*(uint8_t *)(0x21088164 + 0x6)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87f88 */
    *(uint8_t *)(t_7a8c + 0x6) = v9_7f88;  /* 0x100e87f8c */
    uint64_t v9_7f94 = (*(uint8_t *)(0x21088164 + 0x7)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87f94 */
    *(uint8_t *)(t_7a8c + 0x7) = v9_7f94;  /* 0x100e87f98 */
    uint64_t v9_7fa4 = (*(uint8_t *)(0x21088164 + 0x8)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87fa4 */
    uint64_t v6_7fa8 = (*(uint8_t *)(0x21088164 + 0x8)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87fa8 */
    *(uint8_t *)(t_7a8c + 0x8) = v9_7fa4 & v6_7fa8;  /* 0x100e87fb4 */
    uint64_t v9_7fbc = (*(uint8_t *)(0x21088164 + 0x9)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87fbc */
    *(uint8_t *)(t_7a8c + 0x9) = v9_7fbc;  /* 0x100e87fc0 */
    uint64_t v6_7fc8 = (*(uint8_t *)(0x21088164 + 0xa)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87fc8 */
    uint64_t v9_7fd0 = (*(uint8_t *)(0x21088164 + 0xa)) - v6_7fc8 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87fd0 */
    *(uint8_t *)(t_7a8c + 0xa) = v9_7fd0;  /* 0x100e87fd4 */
    uint64_t v6_7fe0 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x21088164 + 0xb));  /* 0x100e87fe0 */
    uint64_t v9_7fe4 = (*(uint8_t *)(0x21088164 + 0xb)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87fe4 */
    *(uint8_t *)(t_7a8c + 0xb) = v6_7fe0 | v9_7fe4;  /* 0x100e87fec */
    uint64_t v6_7ff8 = (*(uint8_t *)(0x21088164 + 0xc)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ff8 */
    uint64_t v9_7ffc = (*(uint8_t *)(0x21088164 + 0xc)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e87ffc */
    *(uint8_t *)(t_7a8c + 0xc) = v6_7ff8 | v9_7ffc;  /* 0x100e88004 */
    uint64_t v9_8010 = (*(uint8_t *)(0x21088164 + 0xd)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88010 */
    *(uint8_t *)(t_7a8c + 0xd) = v9_8010;  /* 0x100e88014 */
    *(uint8_t *)(0x7cbaded0 & ~ 0x585f0000) = (*(uint8_t *)(v1_76e4)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88020 */
    uint64_t v9_8030 = (*(uint8_t *)(v1_76e4 + 0x1)) - (*(uint8_t *)(v1_76e4 + 0x1)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88030 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x1) = v9_8030 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88038 */
    uint64_t v9_8044 = (*(uint8_t *)(v1_76e4 + 0x2)) - (*(uint8_t *)(v1_76e4 + 0x2)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88044 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x2) = v9_8044 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8804c */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x3) = (*(uint8_t *)(v1_76e4 + 0x3)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8805c */
    uint64_t v9_8068 = (*(uint8_t *)(v1_76e4 + 0x4)) - (*(uint8_t *)(v1_76e4 + 0x4)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88068 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x4) = v9_8068 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88070 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x5) = (*(uint8_t *)(v1_76e4 + 0x5)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8807c */
    uint64_t v3_8088 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(v1_76e4 + 0x6));  /* 0x100e88088 */
    uint64_t v9_8094 = v3_8088 | (*(uint8_t *)(v1_76e4 + 0x6)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88094 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x6) = v9_8094 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e880a0 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x7) = (*(uint8_t *)(v1_76e4 + 0x7)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e880b0 */
    uint64_t v9_80c0 = (*(uint8_t *)(v1_76e4 + 0x8)) - (*(uint8_t *)(v1_76e4 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e880c0 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x8) = v9_80c0 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e880c8 */
    uint64_t v9_80d4 = (*(uint8_t *)(v1_76e4 + 0x9)) - (*(uint8_t *)(v1_76e4 + 0x9)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e880d4 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x9) = v9_80d4 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e880dc */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0xa) = (*(uint8_t *)(v1_76e4 + 0xa)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e880ec */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0xb) = (*(uint8_t *)(v1_76e4 + 0xb)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e880f8 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0xc) = (*(uint8_t *)(v1_76e4 + 0xc)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88104 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0xd) = (*(uint8_t *)(v1_76e4 + 0xd)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88110 */
    uint64_t v9_8124 = (*(uint8_t *)(v1_76e4 + 0xe)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & (*(uint8_t *)(v1_76e4 + 0xe)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88124 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0xe) = v9_8124;  /* 0x100e8812c */
    uint64_t v9_813c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(v1_76e4 + 0xf));  /* 0x100e8813c */
    uint64_t v9_8140 = v9_813c | (*(uint8_t *)(v1_76e4 + 0xf)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88140 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0xf) = v9_8140;  /* 0x100e88144 */
    uint64_t v3_814c = (*(uint8_t *)(v1_76e4 + 0x10)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8814c */
    uint64_t v9_8154 = (*(uint8_t *)(v1_76e4 + 0x10)) - v3_814c - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88154 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x10) = v9_8154;  /* 0x100e88158 */
    uint64_t v9_8160 = (*(uint8_t *)(v1_76e4 + 0x11)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88160 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x11) = v9_8160;  /* 0x100e88164 */
    uint64_t v9_8170 = (*(uint8_t *)(v1_76e4 + 0x12)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88170 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x12) = v9_8170;  /* 0x100e88174 */
    uint64_t v9_8180 = (*(uint8_t *)(v1_76e4 + 0x13)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88180 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x13) = v9_8180;  /* 0x100e88184 */
    uint64_t v8_818c = (*(uint8_t *)(v1_76e4 + 0x14)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8818c */
    uint64_t v8_8194 = (*(uint8_t *)(v1_76e4 + 0x14)) - v8_818c - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88194 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x14) = v8_8194;  /* 0x100e88198 */
    uint64_t v9_81a4 = (*(uint8_t *)(v1_76e4 + 0x15)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e881a4 */
    uint64_t v8_81ac = (*(uint8_t *)(v1_76e4 + 0x15)) - v9_81a4 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e881ac */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x15) = v8_81ac;  /* 0x100e881b0 */
    uint64_t v9_81bc = (*(uint8_t *)(v1_76e4 + 0x16)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e881bc */
    uint64_t v8_81c4 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) | ~ (*(uint8_t *)(v1_76e4 + 0x16));  /* 0x100e881c4 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x16) = v9_81bc & v8_81c4;  /* 0x100e881d0 */
    uint64_t v8_81d8 = (*(uint8_t *)(v1_76e4 + 0x17)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e881d8 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x17) = v8_81d8;  /* 0x100e881dc */
    uint64_t v9_81e4 = (*(uint8_t *)(v1_76e4 + 0x18)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e881e4 */
    uint64_t v8_81ec = (*(uint8_t *)(v1_76e4 + 0x18)) - v9_81e4 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e881ec */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x18) = v8_81ec;  /* 0x100e881f0 */
    uint64_t v8_81fc = (*(uint8_t *)(v1_76e4 + 0x19)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e881fc */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x19) = v8_81fc;  /* 0x100e88200 */
    uint64_t v8_8208 = (*(uint8_t *)(v1_76e4 + 0x1a)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88208 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x1a) = v8_8208;  /* 0x100e8820c */
    uint64_t v8_8214 = (*(uint8_t *)(v1_76e4 + 0x1b)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88214 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x1b) = v8_8214;  /* 0x100e88218 */
    uint64_t v17_822c = *(uint8_t *)(0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0));  /* 0x100e8822c */
    /* 0x100e88238: bfxil w3, w17, #0, #7 */
    uint64_t v17_8240 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ v17_822c ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88240 */
    *(uint8_t *)(*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) = v17_8240;  /* 0x100e88244 */
    uint64_t v17_8248 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x1);  /* 0x100e88248 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x1) = v17_8248 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88254 */
    uint64_t v17_8258 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x2);  /* 0x100e88258 */
    uint64_t v17_8268 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ v17_8258 | (v17_8258 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)));  /* 0x100e88268 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x2) = v17_8268;  /* 0x100e8826c */
    uint64_t v17_8270 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x3);  /* 0x100e88270 */
    uint64_t v17_8284 = (v17_8270 | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) | ~ v17_8270;  /* 0x100e88284 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x3) = v17_8284;  /* 0x100e8828c */
    uint64_t v17_8290 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x4);  /* 0x100e88290 */
    uint64_t v17_82a0 = (v17_8290 - (v17_8290 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)))) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e882a0 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x4) = v17_82a0;  /* 0x100e882a4 */
    uint64_t v17_82a8 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x5);  /* 0x100e882a8 */
    uint64_t v17_82bc = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ v17_82a8 | (v17_82a8 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)));  /* 0x100e882bc */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x5) = v17_82bc ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e882c8 */
    uint64_t v17_82cc = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x6);  /* 0x100e882cc */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x6) = v17_82cc ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e882d4 */
    uint64_t v17_82d8 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x7);  /* 0x100e882d8 */
    uint64_t v17_82e8 = (v17_82d8 | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) & (v17_82d8 | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)));  /* 0x100e882e8 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x7) = v17_82e8;  /* 0x100e882f0 */
    uint64_t v17_82f4 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x8);  /* 0x100e882f4 */
    uint64_t v17_8304 = (v17_82f4 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) | (v17_82f4 & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)));  /* 0x100e88304 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x8) = v17_8304;  /* 0x100e88308 */
    uint64_t v17_830c = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0x9);  /* 0x100e8830c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0x9) = v17_830c ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88318 */
    uint64_t v9_8320 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0xa);  /* 0x100e88320 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0xa) = v9_8320 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8832c */
    uint64_t v9_8330 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0xb);  /* 0x100e88330 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0xb) = v9_8330 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88338 */
    uint64_t v9_833c = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0xc);  /* 0x100e8833c */
    uint64_t v9_834c = (v9_833c & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) | (v9_833c & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)));  /* 0x100e8834c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0xc) = v9_834c ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88358 */
    uint64_t v9_835c = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0xd);  /* 0x100e8835c */
    uint64_t v9_836c = (v9_835c - (v9_835c & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)))) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8836c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0xd) = v9_836c;  /* 0x100e88370 */
    uint64_t v9_8384 = *(uint8_t *)((0x1402299f8 & ((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0)) + 0xe);  /* 0x100e88384 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xe60)) + 0xe) = v9_8384 ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88390 */
    *(uint8_t *)(0xd6490000) = (*(uint8_t *)(0x92080504)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e883a0 */
    uint64_t v9_83a8 = (*(uint8_t *)(0x92080504 + 0x1)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e883a8 */
    *(uint8_t *)(0xd6490000 + 0x1) = v9_83a8;  /* 0x100e883ac */
    uint64_t v20_83b8 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0x2));  /* 0x100e883b8 */
    uint64_t v9_83c0 = (*(uint8_t *)(0x92080504 + 0x2)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e883c0 */
    *(uint8_t *)(0xd6490000 + 0x2) = (v20_83b8 | v9_83c0) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e883cc */
    uint64_t v20_83d8 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) | ~ (*(uint8_t *)(0x92080504 + 0x3));  /* 0x100e883d8 */
    uint64_t v9_83e0 = (*(uint8_t *)(0x92080504 + 0x3)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e883e0 */
    *(uint8_t *)(0xd6490000 + 0x3) = v20_83d8 & v9_83e0;  /* 0x100e883e8 */
    uint64_t v20_83f4 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0x4));  /* 0x100e883f4 */
    uint64_t v9_83fc = (*(uint8_t *)(0x92080504 + 0x4)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e883fc */
    *(uint8_t *)(0xd6490000 + 0x4) = v20_83f4 | v9_83fc;  /* 0x100e88404 */
    uint64_t v20_8410 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0x5));  /* 0x100e88410 */
    uint64_t v9_8418 = (*(uint8_t *)(0x92080504 + 0x5)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88418 */
    *(uint8_t *)(0xd6490000 + 0x5) = v20_8410 | v9_8418;  /* 0x100e88420 */
    uint64_t v20_8438 = (*(uint8_t *)(0x92080504 + 0x6)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88438 */
    *(uint8_t *)(0xd6490000 + 0x6) = v20_8438;  /* 0x100e8843c */
    uint64_t v20_8444 = (0x2199a083 / 0xc70a842) | ~ 0xa0e0000 + 0x4e5c0000 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88444 */
    uint64_t v8_8454 = (*(uint8_t *)(0x92080504 + 0x7)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88454 */
    *(uint8_t *)(0xd6490000 + 0x7) = v8_8454;  /* 0x100e88458 */
    uint64_t v8_8464 = (*(uint8_t *)(0x92080504 + 0x8)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88464 */
    *(uint8_t *)(0xd6490000 + 0x8) = v8_8464;  /* 0x100e88468 */
    uint64_t v9_8474 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0x9));  /* 0x100e88474 */
    uint64_t v8_847c = (*(uint8_t *)(0x92080504 + 0x9)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8847c */
    *(uint8_t *)(0xd6490000 + 0x9) = (v9_8474 | v8_847c) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88488 */
    uint64_t v8_8490 = (*(uint8_t *)(0x92080504 + 0xa)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88490 */
    *(uint8_t *)(0xd6490000 + 0xa) = v8_8490;  /* 0x100e88494 */
    uint64_t v8_84a0 = (*(uint8_t *)(0x92080504 + 0xb)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e884a0 */
    uint64_t v9_84a4 = (*(uint8_t *)(0x92080504 + 0xb)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e884a4 */
    *(uint8_t *)(0xd6490000 + 0xb) = v8_84a0 | v9_84a4;  /* 0x100e884b0 */
    uint64_t v26_84bc = (*(uint8_t *)(0x92080504 + 0xc)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e884bc */
    uint64_t v23_84c4 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) | ~ (*(uint8_t *)(0x92080504 + 0xc));  /* 0x100e884c4 */
    *(uint8_t *)(0xd6490000 + 0xc) = v26_84bc & v23_84c4;  /* 0x100e884d0 */
    uint64_t v23_84dc = (*(uint8_t *)(0x92080504 + 0xd)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e884dc */
    *(uint8_t *)(0xd6490000 + 0xd) = v23_84dc;  /* 0x100e884e0 */
    uint64_t v26_84ec = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0xe));  /* 0x100e884ec */
    uint64_t v17_84f4 = (*(uint8_t *)(0x92080504 + 0xe)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e884f4 */
    *(uint8_t *)(0xd6490000 + 0xe) = v26_84ec | v17_84f4;  /* 0x100e884fc */
    uint64_t v23_8504 = (*(uint8_t *)(0x92080504 + 0xf)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88504 */
    uint64_t v17_850c = (*(uint8_t *)(0x92080504 + 0xf)) - v23_8504 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8850c */
    *(uint8_t *)(0xd6490000 + 0xf) = v17_850c;  /* 0x100e88510 */
    uint64_t v23_851c = (*(uint8_t *)(0x92080504 + 0x10)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8851c */
    uint64_t v17_8524 = (*(uint8_t *)(0x92080504 + 0x10)) - v23_851c - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88524 */
    *(uint8_t *)(0xd6490000 + 0x10) = v17_8524;  /* 0x100e88528 */
    /* 0x100e8852c: umull x17, w20, w24 */
    uint64_t v20_853c = (*(uint8_t *)(0x92080504 + 0x11)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8853c */
    *(uint8_t *)(0xd6490000 + 0x11) = v20_853c;  /* 0x100e88540 */
    uint64_t v23_854c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0x12));  /* 0x100e8854c */
    uint64_t v20_8550 = (*(uint8_t *)(0x92080504 + 0x12)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88550 */
    *(uint8_t *)(0xd6490000 + 0x12) = v23_854c | v20_8550;  /* 0x100e88558 */
    uint64_t v17_856c = (*(uint8_t *)(0x92080504 + 0x13)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8856c */
    *(uint8_t *)(0xd6490000 + 0x13) = v17_856c;  /* 0x100e88570 */
    uint64_t v20_857c = (*(uint8_t *)(0x92080504 + 0x14)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8857c */
    uint64_t v17_8584 = (*(uint8_t *)(0x92080504 + 0x14)) - v20_857c - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88584 */
    *(uint8_t *)(0xd6490000 + 0x14) = v17_8584;  /* 0x100e88588 */
    uint64_t v17_8594 = (*(uint8_t *)(0x92080504 + 0x15)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88594 */
    *(uint8_t *)(0xd6490000 + 0x15) = v17_8594;  /* 0x100e88598 */
    uint64_t v23_85a4 = (*(uint8_t *)(0x92080504 + 0x16)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e885a4 */
    uint64_t v17_85ac = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x92080504 + 0x16));  /* 0x100e885ac */
    *(uint8_t *)(0xd6490000 + 0x16) = v17_85ac | v23_85a4;  /* 0x100e885b4 */
    uint64_t v17_85c0 = (*(uint8_t *)(0x3c9b0000)) - (*(uint8_t *)(0x3c9b0000)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e885c0 */
    *(uint8_t *)(*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) = v17_85c0 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e885c8 */
    uint64_t v17_85d0 = (*(uint8_t *)(0x3c9b0000 + 0x1)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e885d0 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x1) = v17_85d0;  /* 0x100e885d4 */
    uint64_t v23_85e0 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x3c9b0000 + 0x2));  /* 0x100e885e0 */
    uint64_t v17_85e8 = (*(uint8_t *)(0x3c9b0000 + 0x2)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e885e8 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x2) = (v23_85e0 | v17_85e8) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e885f4 */
    uint64_t v17_8600 = (*(uint8_t *)(0x3c9b0000 + 0x3)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88600 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x3) = v17_8600;  /* 0x100e88604 */
    uint64_t v17_860c = (*(uint8_t *)(0x3c9b0000 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8860c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x4) = v17_860c;  /* 0x100e88610 */
    uint64_t v17_8618 = (*(uint8_t *)(0x3c9b0000 + 0x5)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88618 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x5) = v17_8618;  /* 0x100e8861c */
    uint64_t v4_8628 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x3c9b0000 + 0x6));  /* 0x100e88628 */
    uint64_t v17_8630 = (*(uint8_t *)(0x3c9b0000 + 0x6)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88630 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x6) = (v4_8628 | v17_8630) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8863c */
    uint64_t v17_8648 = (*(uint8_t *)(0x3c9b0000 + 0x7)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88648 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x7) = v17_8648;  /* 0x100e8864c */
    uint64_t v4_8654 = (*(uint8_t *)(0x3c9b0000 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88654 */
    uint64_t v17_865c = (*(uint8_t *)(0x3c9b0000 + 0x8)) - v4_8654 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8865c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x8) = v17_865c;  /* 0x100e88660 */
    uint64_t v17_8668 = (*(uint8_t *)(0x3c9b0000 + 0x9)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88668 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x9) = v17_8668;  /* 0x100e8866c */
    uint64_t v4_8678 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) ^ (*(uint8_t *)(0x3c9b0000 + 0xa));  /* 0x100e88678 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0xa) = v4_8678 + (*(uint8_t *)(0x3c9b0000 + 0xa));  /* 0x100e88680 */
    uint64_t v4_8688 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) | ~ (*(uint8_t *)(0x3c9b0000 + 0xb));  /* 0x100e88688 */
    uint64_t v17_868c = (*(uint8_t *)(0x3c9b0000 + 0xb)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8868c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0xb) = v4_8688 & v17_868c;  /* 0x100e88694 */
    uint64_t v4_86a0 = (*(uint8_t *)(0x3c9b0000 + 0xc)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e886a0 */
    uint64_t v17_86a4 = (*(uint8_t *)(0x3c9b0000 + 0xc)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e886a4 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0xc) = v4_86a0 | v17_86a4;  /* 0x100e886ac */
    uint64_t v17_86b4 = (*(uint8_t *)(0x3c9b0000 + 0xd)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e886b4 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0xd) = v17_86b4;  /* 0x100e886b8 */
    uint64_t v4_86c0 = (*(uint8_t *)(0x3c9b0000 + 0xe)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e886c0 */
    uint64_t v17_86c8 = (*(uint8_t *)(0x3c9b0000 + 0xe)) - v4_86c0 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e886c8 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0xe) = v17_86c8;  /* 0x100e886cc */
    uint64_t v4_86d4 = (*(uint8_t *)(0x3c9b0000 + 0xf)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e886d4 */
    uint64_t v17_86e0 = (*(uint8_t *)(0x3c9b0000 + 0xf)) - v4_86d4 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e886e0 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0xf) = v17_86e0;  /* 0x100e886e4 */
    uint64_t v4_86ec = (*(uint8_t *)(0x3c9b0000 + 0x10)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e886ec */
    uint64_t v17_86f4 = (*(uint8_t *)(0x3c9b0000 + 0x10)) - v4_86ec + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e886f4 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x10) = v17_86f4;  /* 0x100e886f8 */
    uint64_t v4_8700 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x3c9b0000 + 0x11));  /* 0x100e88700 */
    uint64_t v17_8708 = (*(uint8_t *)(0x3c9b0000 + 0x11)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88708 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x11) = v4_8700 | v17_8708;  /* 0x100e88710 */
    uint64_t v4_871c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x3c9b0000 + 0x12));  /* 0x100e8871c */
    uint64_t v17_8724 = (*(uint8_t *)(0x3c9b0000 + 0x12)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88724 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x12) = (v4_871c | v17_8724) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88734 */
    uint64_t v9_873c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x3c9b0000 + 0x13));  /* 0x100e8873c */
    uint64_t v8_8740 = (*(uint8_t *)(0x3c9b0000 + 0x13)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88740 */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x13) = (v9_873c | v8_8740) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8874c */
    uint64_t v9_8754 = (*(uint8_t *)(0x3c9b0000 + 0x14)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88754 */
    uint64_t v8_875c = (*(uint8_t *)(0x3c9b0000 + 0x14)) - v9_8754 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8875c */
    *(uint8_t *)((*(uint64_t *)(((v8_7658 | ~ (0xdf66a95c | ~ 0xc2ee709)) madd 0xe8fe0000 | 0x13570000 == 0xb6ef0000 ? 1 : 0) + 0xb30)) + 0x14) = v8_875c;  /* 0x100e88760 */
    *(uint8_t *)(t_7a8c) = (*(uint8_t *)(0x21088164)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88770 */
    uint64_t v9_877c = (*(uint8_t *)(0x21088164 + 0x1)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8877c */
    uint64_t v8_8784 = (*(uint8_t *)(0x21088164 + 0x1)) - v9_877c - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88784 */
    *(uint8_t *)(t_7a8c + 0x1) = v8_8784;  /* 0x100e88788 */
    uint64_t v9_8794 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x21088164 + 0x2));  /* 0x100e88794 */
    uint64_t v8_879c = (*(uint8_t *)(0x21088164 + 0x2)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8879c */
    *(uint8_t *)(t_7a8c + 0x2) = (v9_8794 | v8_879c) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e887a8 */
    uint64_t v8_87b4 = (*(uint8_t *)(0x21088164 + 0x3)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e887b4 */
    *(uint8_t *)(t_7a8c + 0x3) = v8_87b4;  /* 0x100e887b8 */
    uint64_t v8_87c0 = (*(uint8_t *)(0x21088164 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e887c0 */
    *(uint8_t *)(t_7a8c + 0x4) = v8_87c0;  /* 0x100e887c4 */
    uint64_t v8_87cc = (*(uint8_t *)(0x21088164 + 0x5)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e887cc */
    *(uint8_t *)(t_7a8c + 0x5) = v8_87cc;  /* 0x100e887d0 */
    uint64_t v4_87dc = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x21088164 + 0x6));  /* 0x100e887dc */
    uint64_t v17_87e0 = (*(uint8_t *)(0x21088164 + 0x6)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e887e0 */
    *(uint8_t *)(t_7a8c + 0x6) = (v4_87dc | v17_87e0) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e887f0 */
    uint64_t v4_87f8 = (*(uint8_t *)(0x21088164 + 0x7)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e887f8 */
    uint64_t v17_8800 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x21088164 + 0x7));  /* 0x100e88800 */
    *(uint8_t *)(t_7a8c + 0x7) = v4_87f8 | v17_8800;  /* 0x100e8880c */
    uint64_t v17_8814 = (*(uint8_t *)(0x21088164 + 0x8)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88814 */
    *(uint8_t *)(t_7a8c + 0x8) = v17_8814;  /* 0x100e88818 */
    uint64_t v4_8824 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x21088164 + 0x9));  /* 0x100e88824 */
    uint64_t v17_8828 = (*(uint8_t *)(0x21088164 + 0x9)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88828 */
    *(uint8_t *)(t_7a8c + 0x9) = v4_8824 | v17_8828;  /* 0x100e88830 */
    uint64_t v6_883c = (*(uint8_t *)(0x21088164 + 0xa)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8883c */
    uint64_t v17_8844 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(0x21088164 + 0xa));  /* 0x100e88844 */
    *(uint8_t *)(t_7a8c + 0xa) = v17_8844 | v6_883c;  /* 0x100e8884c */
    uint64_t v6_8854 = (*(uint8_t *)(0x21088164 + 0xb)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88854 */
    uint64_t v17_885c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) | ~ (*(uint8_t *)(0x21088164 + 0xb));  /* 0x100e8885c */
    *(uint8_t *)(t_7a8c + 0xb) = v6_8854 & v17_885c;  /* 0x100e88868 */
    uint64_t v17_8870 = (*(uint8_t *)(0x21088164 + 0xc)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88870 */
    *(uint8_t *)(t_7a8c + 0xc) = v17_8870;  /* 0x100e88874 */
    uint64_t v6_887c = (*(uint8_t *)(0x21088164 + 0xd)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8887c */
    uint64_t v17_8884 = (*(uint8_t *)(0x21088164 + 0xd)) - v6_887c - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88884 */
    *(uint8_t *)(t_7a8c + 0xd) = v17_8884;  /* 0x100e88888 */
    uint64_t v17_8894 = (*(uint8_t *)(v1_76e4)) - (*(uint8_t *)(v1_76e4)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88894 */
    *(uint8_t *)(0x7cbaded0 & ~ 0x585f0000) = v17_8894 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8889c */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x1) = (*(uint8_t *)(v1_76e4 + 0x1)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e888a8 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x2) = (*(uint8_t *)(v1_76e4 + 0x2)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e888b4 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x3) = (*(uint8_t *)(v1_76e4 + 0x3)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e888c4 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x4) = (*(uint8_t *)(v1_76e4 + 0x4)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e888d4 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x5) = (*(uint8_t *)(v1_76e4 + 0x5)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e888e4 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x6) = (*(uint8_t *)(v1_76e4 + 0x6)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e888f0 */
    uint64_t v17_8904 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) | ~ (*(uint8_t *)(v1_76e4 + 0x7));  /* 0x100e88904 */
    uint64_t v17_8908 = (*(uint8_t *)(v1_76e4 + 0x7)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & v17_8904;  /* 0x100e88908 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x7) = v17_8908;  /* 0x100e88910 */
    uint64_t v17_8920 = (*(uint8_t *)(v1_76e4 + 0x8)) - (*(uint8_t *)(v1_76e4 + 0x8)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88920 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x8) = v17_8920 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88928 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x9) = (*(uint8_t *)(v1_76e4 + 0x9)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88934 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0xa) = (*(uint8_t *)(v1_76e4 + 0xa)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88944 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0xb) = (*(uint8_t *)(v1_76e4 + 0xb)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88950 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0xc) = (*(uint8_t *)(v1_76e4 + 0xc)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88960 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0xd) = (*(uint8_t *)(v1_76e4 + 0xd)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8896c */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0xe) = (*(uint8_t *)(v1_76e4 + 0xe)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88978 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0xf) = (*(uint8_t *)(v1_76e4 + 0xf)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88988 */
    uint64_t v17_8990 = (*(uint8_t *)(v1_76e4 + 0x10)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88990 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x10) = v17_8990;  /* 0x100e88994 */
    uint64_t v17_899c = (*(uint8_t *)(v1_76e4 + 0x11)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e8899c */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x11) = v17_899c;  /* 0x100e889a0 */
    uint64_t v4_89ac = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(v1_76e4 + 0x12));  /* 0x100e889ac */
    uint64_t v17_89b0 = (*(uint8_t *)(v1_76e4 + 0x12)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e889b0 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x12) = v4_89ac | v17_89b0;  /* 0x100e889b8 */
    uint64_t v9_89c0 = (*(uint8_t *)(v1_76e4 + 0x13)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e889c0 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x13) = v9_89c0;  /* 0x100e889c4 */
    uint64_t v17_89d0 = (*(uint8_t *)(v1_76e4 + 0x14)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e889d0 */
    uint64_t v9_89d8 = (*(uint8_t *)(v1_76e4 + 0x14)) - v17_89d0 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e889d8 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x14) = v9_89d8;  /* 0x100e889dc */
    uint64_t v17_89e8 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(v1_76e4 + 0x15));  /* 0x100e889e8 */
    uint64_t v9_89ec = (*(uint8_t *)(v1_76e4 + 0x15)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e889ec */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x15) = v17_89e8 | v9_89ec;  /* 0x100e889f4 */
    uint64_t v9_8a00 = (*(uint8_t *)(v1_76e4 + 0x16)) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88a00 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x16) = v9_8a00;  /* 0x100e88a04 */
    uint64_t v17_8a0c = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint8_t *)(v1_76e4 + 0x17));  /* 0x100e88a0c */
    uint64_t v8_8a10 = (*(uint8_t *)(v1_76e4 + 0x17)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88a10 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x17) = (v17_8a0c | v8_8a10) ^ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88a20 */
    uint64_t v9_8a2c = (*(uint8_t *)(v1_76e4 + 0x18)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88a2c */
    uint64_t v8_8a30 = (*(uint8_t *)(v1_76e4 + 0x18)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88a30 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x18) = v9_8a2c | v8_8a30;  /* 0x100e88a38 */
    uint64_t v9_8a40 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) | ~ (*(uint8_t *)(v1_76e4 + 0x19));  /* 0x100e88a40 */
    uint64_t v8_8a48 = (*(uint8_t *)(v1_76e4 + 0x19)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88a48 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x19) = v9_8a40 & v8_8a48;  /* 0x100e88a50 */
    uint64_t v9_8a58 = (*(uint8_t *)(v1_76e4 + 0x1a)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88a58 */
    uint64_t v8_8a60 = (*(uint8_t *)(v1_76e4 + 0x1a)) - v9_8a58 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88a60 */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x1a) = v8_8a60;  /* 0x100e88a64 */
    uint64_t v9_8a70 = (*(uint8_t *)(v1_76e4 + 0x1b)) & (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88a70 */
    uint64_t v9_8a78 = ((v17_8524 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) == 0xaf9c0000 ? 1 : 0);  /* 0x100e88a78 */
    uint64_t v8_8a7c = (*(uint8_t *)(v1_76e4 + 0x1b)) - v9_8a70 + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88a7c */
    *(uint8_t *)((0x7cbaded0 & ~ 0x585f0000) + 0x1b) = v8_8a7c;  /* 0x100e88a80 */
    *(uint64_t *)(frame + 0xa44) = v9_8a78;  /* 0x100e88a84 */
    uint64_t v8_8a8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70))) + 0x1950)) + v9_8a78);  /* 0x100e88a8c */
    goto *(v8_8a8c);  /* unresolved indirect jump */  /* 0x100e88a94 */
    uint64_t v1_8aa0 = (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) + 0x10)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88aa0 */
    __ZdlPvm(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), v1_8aa0, 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e88aa8 */
    uint64_t v10_8ac8 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88ac8 */
    uint64_t v11_8acc = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88acc */
    uint64_t v8_8ad0 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ 0x1208883d3 | (0x1208883d3 & ~ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)));  /* 0x100e88ad0 */
    uint64_t v10_8aec = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (v8_8ad0 ^ (v10_8ac8 | v11_8acc)) + 0x5790000;  /* 0x100e88aec */
    uint64_t v8_8af0 = (v8_8ad0 ^ (v10_8ac8 | v11_8acc)) + 0x5790000 & ~ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88af0 */
    uint64_t v11_8af4 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88af4 */
    uint64_t v12_8af8 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) & ~ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88af8 */
    uint64_t v9_8b08 = (v8_8ad0 ^ (v10_8ac8 | v11_8acc)) + 0x5790000 | ~ (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88b08 */
    uint64_t v1_8b28 = (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) + 0x10)) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70));  /* 0x100e88b28 */
    __ZdlPvm(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70), v1_8b28, 0x7cbaded0 & ~ 0x585f0000);  /* 0x100e88b30 */
    *(uint64_t *)(frame + 0x6f4) = ((v10_8aec | v8_8af0) ^ (v11_8af4 | v12_8af8) | ~ v9_8b08 < 0xc9810000 ? 1 : 0);  /* 0x100e88b34 */
    uint64_t v8_8b3c = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0xa52188e8 + 0x14c0)) + v8_5c54)) + 0xe70)) + 0x600)) + ((v10_8aec | v8_8af0) ^ (v11_8af4 | v12_8af8) | ~ v9_8b08 < 0xc9810000 ? 1 : 0));  /* 0x100e88b3c */
    goto *(v8_8b3c);  /* unresolved indirect jump */  /* 0x100e88b44 */
    uint64_t v11_8b7c = (0xc9810000 & ~ 0xe8ceb6f4) | (0xe8ceb6f4 & ~ 0xc9810000) ^ (0xc9810000 & ~ 0x8fabbb75) | (0x8fabbb75 & ~ 0xc9810000) | ~ (0xe8ceb6f4 | ~ 0x8fabbb75);  /* 0x100e88b7c */
    *(uint64_t *)(frame + 0xd24) = ((v11_8af4 | v12_8af8) | ~ (v11_8b7c + 0xc3e70000) & v8_8b3c - (v11_8b7c + 0xc3e70000) & v8_8b3c < 0x5df10000 ? 1 : 0);  /* 0x100e88bac */
    uint64_t v11_8bb4 = *(uint64_t *)((*(uint64_t *)(((v10_8aec | v8_8af0) ^ (v11_8af4 | v12_8af8) | ~ v9_8b08 < 0xc9810000 ? 1 : 0) + 0xc30)) + ((v11_8af4 | v12_8af8) | ~ (v11_8b7c + 0xc3e70000) & v8_8b3c - (v11_8b7c + 0xc3e70000) & v8_8b3c < 0x5df10000 ? 1 : 0));  /* 0x100e88bb4 */
    goto *(v11_8bb4);  /* unresolved indirect jump */  /* 0x100e88bbc */
}

// ---- 0x100e88bc0..0x100e89050 (292 insns) ----
uint64_t sub_100e88bc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t t_8d04;
    uint64_t t_8ffc;
    uint64_t t_9004;
    uint64_t t_902c;
    uint64_t v11_8e94;
    uint64_t v11_8eec;
    uint64_t v12_8ee0;
    uint64_t v8_8d6c;
    uint64_t v8_8e00;
L_100e88bc0:;
    *(uint64_t *)(frame + 0xd4) = 0x101e1d0a8;  /* 0x100e88bf4 */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x100e88c4c */
    *(uint64_t *)(frame + 0xc4) = 0x101e1d0b8;  /* 0x100e88c58 */
    *(uint64_t *)(frame + 0xb4) = 0x101e1d0c8;  /* 0x100e88c64 */
    *(uint64_t *)(frame + 0xa4) = 0x101e1d0d8;  /* 0x100e88c70 */
    *(uint64_t *)(frame + 0x94) = 0x101e1d0e8;  /* 0x100e88c7c */
    *(uint64_t *)(frame + 0x84) = 0x101e1d0f8;  /* 0x100e88c88 */
    *(uint64_t *)(frame + 0x74) = 0x101e1d108;  /* 0x100e88c94 */
    *(uint64_t *)(frame + 0x64) = 0x101e1d118;  /* 0x100e88ca0 */
    *(uint64_t *)(frame + 0x54) = 0x101e1d128;  /* 0x100e88cac */
    *(uint64_t *)(frame + 0x44) = 0x101e1d138;  /* 0x100e88cb8 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e88cc4 */
    *(uint64_t *)(frame + 0x30) = 0xe4a;  /* 0x100e88ccc */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e88cd0 */
    *(uint64_t *)(frame + 0x20) = 0xe4e;  /* 0x100e88cd8 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e88cdc */
    *(uint64_t *)(frame + 0x10) = 0xe51;  /* 0x100e88ce4 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e88ce8 */
    *(uint64_t *)(frame + 0x0) = 0xe54;  /* 0x100e88cf0 */
    goto L_100e89028;  /* dispatch[0] */  /* 0x100e88cf8 */
    uint64_t t_8d04 = (uint64_t)_xpc_dictionary_get_uint64(a0, a1, a2);  /* 0x100e88d04 */
    uint64_t v8_8d6c = (0x1f85c25a | ~ (0xffffffff9582204a & ~ 0xa2c54999)) + 0x69690ebc - (0x1f85c25a | ~ (0xffffffff9582204a & ~ 0xa2c54999)) & 0x69690ebc;  /* 0x100e88d6c */
    *(uint64_t *)(frame + 0x50) = (v8_8d6c < 0xda2710ba ? 1 : 0);  /* 0x100e88d80 */
    if ((v8_8d6c < 0xda2710ba ) goto L_100e88d9c;  /* 0x100e88d90 */
    goto L_100e88d94;  /* 0x100e88d90 */
    _objc_release(a0);  /* 0x100e88d98 */
    /* 0x100e88dcc: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x100e88df4 */
    *(uint64_t *)(frame + 0x40) = ((0x1ac940db8 & ~ 0x9766c826) >> 0x3d - 0xc7e1d1bc - 0x6aa82606 + 0xc7e1d1bc < 0xc8562f66 ? 1 : 0);  /* 0x100e88df8 */
    uint64_t v8_8e00 = dispatch_table_101e1d138[((0x1ac940db8 & ~ 0x9766c826) >> 0x3d - 0xc7e1d1bc - 0x6aa82606 + 0xc7e1d1bc < 0xc8562f66 ? 1 : 0)];  /* 0x100e88e00 */
    goto *(v8_8e00);  /* unresolved indirect jump */  /* 0x100e88e08 */
    return t_8d04;  /* 0x100e88e28 */
    /* 0x100e88e74: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xa0) = ((0xd89060f2 & ~ 0x31d0dac4671c4676) | (0x31d0dac4671c4676 & ~ 0xd89060f2) >> 0x3b != 0xafbf0806 ? 1 : 0);  /* 0x100e88e8c */
    uint64_t v11_8e94 = *(uint64_t *)((*(uint64_t *)(0xc22fa266 + 0x20)) + ((0xd89060f2 & ~ 0x31d0dac4671c4676) | (0x31d0dac4671c4676 & ~ 0xd89060f2) >> 0x3b != 0xafbf0806 ? 1 : 0));  /* 0x100e88e94 */
    goto *(v11_8e94);  /* unresolved indirect jump */  /* 0x100e88e9c */
    uint64_t v12_8ee0 = (0xadf7b5f4 & ~ 0xaf032e7217ed1e54) | (0xaf032e7217ed1e54 & ~ 0xadf7b5f4) & ~ 0xcf721624 * (0xcf721624 & ~ (0xadf7b5f4 & ~ 0xaf032e7217ed1e54) | (0xaf032e7217ed1e54 & ~ 0xadf7b5f4));  /* 0x100e88ee0 */
    uint64_t v11_8eec = (0xadf7b5f4 & ~ 0xaf032e7217ed1e54) | (0xaf032e7217ed1e54 & ~ 0xadf7b5f4) | 0xcf721624 madd (0xadf7b5f4 & ~ 0xaf032e7217ed1e54) | (0xaf032e7217ed1e54 & ~ 0xadf7b5f4) & 0xcf721624;  /* 0x100e88eec */
    *(uint64_t *)(frame + 0x90) = (v11_8eec != 0x47317a35 ? 1 : 0);  /* 0x100e88f00 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc22fa266 + 0x10)) + (v11_8eec != 0x47317a35 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e88f10 */
    *(uint64_t *)(frame + 0x1b0) = (a0 == 0x0 ? 1 : 0);  /* 0x100e88f20 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc22fa266)) + (a0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e88f30 */
    *(uint64_t *)(frame + 0x1a0) = 0x0;  /* 0x100e88f8c */
    /* 0x100e88fb8: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x100e88fd8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x194)) + 0x1));  /* unresolved indirect jump */  /* 0x100e88fe8 */
    _objc_release(a0);  /* 0x100e88ff4 */
    uint64_t t_8ffc = (uint64_t)__Unwind_Resume(t_8d04, a1, a2);  /* 0x100e88ffc */
    uint64_t t_9004 = sub_1017126a4(t_8d04, a1, a2, a3, a4, a5);  /* 0x100e89004 */
    *(uint64_t *)(frame + 0xb0) = (t_9004 == 0x0 ? 1 : 0);  /* 0x100e89014 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc22fa266 + 0x30)) + (t_9004 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e89024 */
    uint64_t t_902c = (uint64_t)_objc_retain(a0);  /* 0x100e8902c */
    _objc_retain(a0);  /* 0x100e89034 */
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x100e8903c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc22fa266 + 0x40)) + 0x8));  /* unresolved indirect jump */  /* 0x100e8904c */
}

// ---- 0x100e89050..0x100e898cc (543 insns) ----
uint64_t sub_100e89050(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x280];
    uint64_t v10_957c;
    uint64_t v11_925c;
    uint64_t v11_9770;
    uint64_t v11_97e4;
    uint64_t v8_9268;
    uint64_t v8_9588;
    uint64_t v8_95fc;
    uint64_t v9_9894;
L_100e89050:;
    *(uint64_t *)(frame + 0x154) = 0x101e1d148;  /* 0x100e8908c */
    /* 0x100e890cc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x150) = 0x0;  /* 0x100e890e4 */
    *(uint64_t *)(frame + 0x144) = 0x101e1d158;  /* 0x100e890f4 */
    *(uint64_t *)(frame + 0x134) = 0x101e1d168;  /* 0x100e89100 */
    *(uint64_t *)(frame + 0x124) = 0x101e1d178;  /* 0x100e8910c */
    *(uint64_t *)(frame + 0x114) = 0x101e1d188;  /* 0x100e89118 */
    *(uint64_t *)(frame + 0x104) = 0x101e06e80;  /* 0x100e89124 */
    *(uint64_t *)(frame + 0x100) = 0xe60;  /* 0x100e8912c */
    *(uint64_t *)(frame + 0xf4) = 0x101e1d198;  /* 0x100e89140 */
    *(uint64_t *)(frame + 0xe4) = 0x101e1d1a8;  /* 0x100e89144 */
    *(uint64_t *)(frame + 0xd4) = 0x101e1d1b8;  /* 0x100e89158 */
    *(uint64_t *)(frame + 0xc4) = 0x101e1d1c8;  /* 0x100e8915c */
    *(uint64_t *)(frame + 0xb4) = 0x101e1d1d8;  /* 0x100e89170 */
    *(uint64_t *)(frame + 0xa4) = 0x101e1d1e8;  /* 0x100e89174 */
    *(uint64_t *)(frame + 0x94) = 0x101e1d1f8;  /* 0x100e89188 */
    *(uint64_t *)(frame + 0x84) = 0x101e1d208;  /* 0x100e8918c */
    *(uint64_t *)(frame + 0x74) = 0x101e1d218;  /* 0x100e891a0 */
    *(uint64_t *)(frame + 0x64) = 0x101e1d228;  /* 0x100e891a4 */
    *(uint64_t *)(frame + 0x54) = 0x101e06e80;  /* 0x100e891a8 */
    *(uint64_t *)(frame + 0x50) = 0xe6b;  /* 0x100e891b0 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e891b4 */
    *(uint64_t *)(frame + 0x40) = 0xe5b;  /* 0x100e891bc */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e891c0 */
    *(uint64_t *)(frame + 0x30) = 0xe5e;  /* 0x100e891c8 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e891cc */
    *(uint64_t *)(frame + 0x20) = 0xe61;  /* 0x100e891d4 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e891e8 */
    *(uint64_t *)(frame + 0x10) = 0xe64;  /* 0x100e891f0 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e891f4 */
    *(uint64_t *)(frame + 0x0) = 0xe68;  /* 0x100e891fc */
    goto L_100e89214;  /* dispatch[0] */  /* 0x100e8920c */
    uint64_t v11_925c = (0xe24f6cc50eec720 | ~ 0xf6bb06c0) & ~ (0xe24f6cc50eec720 & ~ 0xf6bb06c0) | ~ 0xaf909ad4 * (0xe24f6cc50eec720 | ~ 0xf6bb06c0) & ~ (0xe24f6cc50eec720 & ~ 0xf6bb06c0) & ~ 0xaf909ad4;  /* 0x100e8925c */
    uint64_t v8_9268 = (0xe24f6cc50eec720 | ~ 0xf6bb06c0) & ~ (0xe24f6cc50eec720 & ~ 0xf6bb06c0) | 0xaf909ad4 madd (0xe24f6cc50eec720 | ~ 0xf6bb06c0) & ~ (0xe24f6cc50eec720 & ~ 0xf6bb06c0) & 0xaf909ad4;  /* 0x100e89268 */
    *(uint64_t *)(frame + 0x140) = ((v8_9268 | 0x6819a586) > 0x38fd35d9 ? 1 : 0);  /* 0x100e8928c */
    if (((v8_9268 | 0x6819a586) > 0x38fd35d9 ) goto L_100e892a0;  /* 0x100e8929c */
    goto L_100e89214;  /* 0x100e8929c */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(0x1020822ac)) == 0x0 ? 1 : 0);  /* 0x100e892a8 */
    if (((*(uint32_t *)(0x1020822ac)) == 0x0 ) goto L_100e892bc;  /* 0x100e892b8 */
    goto L_100e89530;  /* 0x100e892b8 */
    *(uint64_t *)(frame + 0x120) = ((0x561e06e83fc10c99 & ~ 0x561e06e8acc78daa) < 0x47cb05da ? 1 : 0);  /* 0x100e8931c */
    if (((0x561e06e83fc10c99 & ~ 0x561e06e8acc78daa) < 0x47cb05da ) goto L_100e893ec;  /* 0x100e8933c */
    goto L_100e89340;  /* 0x100e8933c */
    *(uint8_t *)(0x101e00b7d) = 0x7f;  /* 0x100e89354 */
    *(uint8_t *)(0x101e00b7d + 0x1) = (0xd0 & ~ 0x8f) | 0xf;  /* 0x100e89370 */
    *(uint8_t *)(0x101e00b7d + 0x2) = 0x63;  /* 0x100e89380 */
    *(uint8_t *)(0x101e00b7d + 0x3) = 0x6f;  /* 0x100e89390 */
    *(uint8_t *)(0x101e00b7d + 0x4) = 0x6e;  /* 0x100e893a0 */
    *(uint8_t *)(0x101e00b7d + 0x5) = 0x73;  /* 0x100e893b0 */
    *(uint8_t *)(0x101e00b7d + 0x6) = (0x70 & ~ 0x4) | 0x4;  /* 0x100e893c8 */
    *(uint8_t *)(0x101e00b7d + 0x7) = 0xb4 | (0x4b & ~ 0xb4);  /* 0x100e893e8 */
    *(uint8_t *)(0x101e00b7d) = (0xa4 & ~ 0xfb) | 0x5b;  /* 0x100e89468 */
    /* 0x100e89478: bfxil w13, w12, #0, #3 */
    *(uint8_t *)(0x101e00b7d + 0x1) = (0xf8 & ~ 0x8f) ^ 0x28;  /* 0x100e89484 */
    *(uint8_t *)(0x101e00b7d + 0x2) = (0xd & ~ 0x6e) | 0x62;  /* 0x100e894a0 */
    *(uint8_t *)(0x101e00b7d + 0x3) = 0x7f;  /* 0x100e894b8 */
    *(uint8_t *)(0x101e00b7d + 0x4) = 0x6e;  /* 0x100e894c8 */
    *(uint8_t *)(0x101e00b7d + 0x5) = 0x7b;  /* 0x100e894e0 */
    *(uint8_t *)(0x101e00b7d + 0x6) = (0x70 & ~ 0x4) | 0x4;  /* 0x100e894f8 */
    *(uint8_t *)(0x101e00b7d + 0x7) = 0xb4 | (0x4b & ~ 0xb4);  /* 0x100e89518 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x100e8951c */
    goto L_100e89530;  /* dispatch[1] */  /* 0x100e8952c */
    uint64_t v10_957c = (0x41cae574 / 0xb4af09e7) & 0x181d6433 * 0x2f2b0c38 & ~ 0xc14e2cc1 * (0xc14e2cc1 & ~ (0x41cae574 / 0xb4af09e7) & 0x181d6433 * 0x2f2b0c38);  /* 0x100e8957c */
    uint64_t v8_9588 = (0x41cae574 / 0xb4af09e7) & 0x181d6433 * 0x2f2b0c38 | 0xc14e2cc1 madd (0x41cae574 / 0xb4af09e7) & 0x181d6433 * 0x2f2b0c38 & 0xc14e2cc1;  /* 0x100e89588 */
    *(uint64_t *)(frame + 0xf0) = (v8_9588 == 0xbe750637 ? 1 : 0);  /* 0x100e8959c */
    if ((v8_9588 == 0xbe750637 ) goto L_100e895b0;  /* 0x100e895ac */
    goto L_100e895cc;  /* 0x100e895ac */
    *(uint64_t *)(0x1020822ac) = 0x1;  /* 0x100e895b4 */
    _strncmp(a1, 0x101e00b7d, 0x10);  /* 0x100e895c8 */
    uint64_t v8_95fc = (0xcd801982 / 0x7c17b88) + 0xeb0fe21e | ~ 0x793ba3d6 | ~ 0x47dc35cf & ~ (0x47dc35cf & ~ (0xcd801982 / 0x7c17b88) + 0xeb0fe21e | ~ 0x793ba3d6);  /* 0x100e895fc */
    *(uint64_t *)(0x1020822ac) = 0x1;  /* 0x100e89614 */
    _strncmp(a1, 0x101e00b7d, 0x10);  /* 0x100e89628 */
    *(uint64_t *)(frame + 0xe0) = (v8_95fc == 0xde8890e8 ? 1 : 0);  /* 0x100e8962c */
    if ((v8_95fc == 0xde8890e8 ) goto L_100e895cc;  /* 0x100e8963c */
    goto L_100e89640;  /* 0x100e8963c */
    *(uint64_t *)(frame + 0xd0) = (0 == 0x0 ? 1 : 0);  /* 0x100e89648 */
    if ((0 == 0x0 ) goto L_100e8965c;  /* 0x100e89658 */
    goto L_100e89830;  /* 0x100e89658 */
    *(uint64_t *)(frame + 0xc0) = ((0xefce7a7f & ~ 0x7a08ee54) ^ 0xaed65ed - 0xbb500ed7 | 0xf17d631a == 0x74e0a09e ? 1 : 0);  /* 0x100e896b0 */
    if (((0xefce7a7f & ~ 0x7a08ee54) ^ 0xaed65ed - 0xbb500ed7 | 0xf17d631a == 0x74e0a09e ) goto L_100e89850;  /* 0x100e896c0 */
    goto L_100e89850;  /* 0x100e896c0 */
    *(uint64_t *)(frame + 0xa0) = ((0xefce7a7f & ~ 0x7a08ee54) ^ 0xaed65ed - 0xbb500ed7 | 0xf17d631a < 0x74e0a09e ? 1 : 0);  /* 0x100e896cc */
    if (((0xefce7a7f & ~ 0x7a08ee54) ^ 0xaed65ed - 0xbb500ed7 | 0xf17d631a < 0x74e0a09e ) goto L_100e89830;  /* 0x100e896dc */
    goto L_100e896e0;  /* 0x100e896dc */
    *(uint64_t *)(frame + 0x90) = ((*(uint64_t *)(a1 + 0x28)) == 0x0 ? 1 : 0);  /* 0x100e896ec */
    if (((*(uint64_t *)(a1 + 0x28)) == 0x0 ) goto L_100e89830;  /* 0x100e896fc */
    goto L_100e89700;  /* 0x100e896fc */
    *(uint64_t *)(frame + 0x80) = ((0x34b9850c / 0xe758fd64) ^ 0x2c49c79f + 0x10c9d566 ^ 0xe2f835fb < 0xf88a89fb ? 1 : 0);  /* 0x100e89750 */
    if (((0x34b9850c / 0xe758fd64) ^ 0x2c49c79f + 0x10c9d566 ^ 0xe2f835fb < 0xf88a89fb ) goto L_100e89790;  /* 0x100e89760 */
    goto L_100e89764;  /* 0x100e89760 */
    uint64_t v11_9770 = (0x41cae574 / 0xb4af09e7) & 0x181d6433 * 0x2f2b0c38 & 0xc14e2cc1 & ~ 0x101e1d188 << 0x1 - (0x41cae574 / 0xb4af09e7) & 0x181d6433 * 0x2f2b0c38 & 0xc14e2cc1 ^ 0x101e1d188;  /* 0x100e89770 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) + 0x1;  /* 0x100e89784 */
    *(uint64_t *)(*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) + 0x101e1d188) = v11_9770;  /* 0x100e8978c */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) + 0x101e1d188) + 0x8) = *(uint64_t *)(a1 + 0x28);  /* 0x100e8978c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) + 0x1;  /* 0x100e897e0 */
    uint64_t v11_97e4 = (0xf2859658 & ~ (0x30049050 & ~ 0xe9faa5b3) | ~ 0x86c9e3e1) + (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18));  /* 0x100e897e4 */
    *(uint64_t *)(v11_97e4) = (0x41cae574 / 0xb4af09e7) & 0x181d6433 * 0x2f2b0c38 & 0xc14e2cc1 subs 0x101e1d188;  /* 0x100e897e8 */
    *(uint64_t *)(v11_97e4 + 0x8) = *(uint64_t *)(a1 + 0x28);  /* 0x100e897e8 */
    *(uint64_t *)(frame + 0x70) = ((0xf2859658 & ~ (0x30049050 & ~ 0xe9faa5b3) | ~ 0x86c9e3e1) > 0x793731d4 ? 1 : 0);  /* 0x100e897f8 */
    if (((0xf2859658 & ~ (0x30049050 & ~ 0xe9faa5b3) | ~ 0x86c9e3e1) > 0x793731d4 ) goto L_100e8980c;  /* 0x100e89808 */
    goto L_100e89790;  /* 0x100e89808 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) == 0x10 ? 1 : 0);  /* 0x100e89814 */
    if (((*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18)) == 0x10 ) goto L_100e89828;  /* 0x100e89824 */
    goto L_100e89830;  /* 0x100e89824 */
    *(uint8_t *)(a3) = 0x1;  /* 0x100e8982c */
    return 0;  /* 0x100e8984c */
    /* 0x100e89884: umull x9, w9, w10 */
    uint64_t v9_9894 = (0xd0fe4de8 & ~ 0x30eb75dd) | ~ 0xf0ff7dfd | ~ 0x1 & (0x1 | ~ (0xd0fe4de8 & ~ 0x30eb75dd) | ~ 0xf0ff7dfd) >> 0x3d * 0xe028d3b0;  /* 0x100e89894 */
    *(uint64_t *)(frame + 0x270) = (v9_9894 > 0x8355448a ? 1 : 0);  /* 0x100e898b8 */
    if ((v9_9894 > 0x8355448a ) goto L_100e89850;  /* 0x100e898c8 */
    goto L_100e896c4;  /* 0x100e898c8 */
}

// ---- 0x100e898cc..0x100e8a1ec (584 insns) ----
uint64_t sub_100e898cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t t_9b4c;
    uint64_t t_9f3c;
    uint64_t t_a050;
    uint64_t t_a0dc;
    uint64_t v10_9cc0;
    uint64_t v10_9e50;
    uint64_t v10_a1b0;
    uint64_t v11_9fb4;
    uint64_t v11_a13c;
    uint64_t v11_a140;
    uint64_t v16_a000;
    uint64_t v16_a024;
    uint64_t v8_9c28;
    uint64_t v8_9c38;
    uint64_t v9_a0a4;
    uint64_t v9_a1bc;
L_100e898cc:;
    *(uint64_t *)(frame + 0x1fffffa8) = 0x101e1d238;  /* 0x100e89900 */
    *(uint64_t *)(frame + 0x1fffffa4) = 0x0;  /* 0x100e89964 */
    *(uint64_t *)(frame + 0x1fffff98) = 0x101e1d248;  /* 0x100e89974 */
    *(uint64_t *)(frame + 0x1fffff88) = 0x101e1d258;  /* 0x100e89980 */
    *(uint64_t *)(frame + 0x1fffff78) = 0x101e1d268;  /* 0x100e8998c */
    *(uint64_t *)(frame + 0x1fffff68) = 0x101e1d278;  /* 0x100e89998 */
    *(uint64_t *)(frame + 0x1fffff58) = 0x101e1d288;  /* 0x100e899a4 */
    *(uint64_t *)(frame + 0x1fffff48) = 0x101e1d298;  /* 0x100e899b0 */
    *(uint64_t *)(frame + 0x1fffff38) = 0x101e1d2a8;  /* 0x100e899bc */
    *(uint64_t *)(frame + 0x1fffff28) = 0x101e1d2b8;  /* 0x100e899c8 */
    *(uint64_t *)(frame + 0x1fffff18) = 0x101e1d2c8;  /* 0x100e899d4 */
    *(uint64_t *)(frame + 0x1fffff08) = 0x101e1d2d8;  /* 0x100e899e0 */
    *(uint64_t *)(frame + 0x1ffffef8) = 0x101e1d2e8;  /* 0x100e899ec */
    *(uint64_t *)(frame + 0x1ffffee8) = 0x101e06e80;  /* 0x100e899f8 */
    *(uint64_t *)(frame + 0x1ffffee4) = 0xe81;  /* 0x100e89a00 */
    *(uint64_t *)(frame + 0x1ffffed8) = 0x101e1d2f8;  /* 0x100e89a0c */
    *(uint64_t *)(frame + 0x1ffffec8) = 0x101e1d308;  /* 0x100e89a18 */
    *(uint64_t *)(frame + 0x1ffffeb8) = 0x101e06e80;  /* 0x100e89a1c */
    *(uint64_t *)(frame + 0x1ffffeb4) = 0xe84;  /* 0x100e89a24 */
    *(uint64_t *)(frame + 0x1ffffea8) = 0x101e1d318;  /* 0x100e89a30 */
    *(uint64_t *)(frame + 0x1ffffe98) = 0x101e1d328;  /* 0x100e89a3c */
    *(uint64_t *)(frame + 0x1ffffe88) = 0x101e06e80;  /* 0x100e89a40 */
    *(uint64_t *)(frame + 0x1ffffe84) = 0xe71;  /* 0x100e89a48 */
    *(uint64_t *)(frame + 0x1ffffe78) = 0x101e06e80;  /* 0x100e89a4c */
    *(uint64_t *)(frame + 0x1ffffe74) = 0xe75;  /* 0x100e89a54 */
    *(uint64_t *)(frame + 0x1ffffe68) = 0x101e06e80;  /* 0x100e89a58 */
    *(uint64_t *)(frame + 0x1ffffe64) = 0xe79;  /* 0x100e89a60 */
    *(uint64_t *)(frame + 0x1ffffe58) = 0x101e06e80;  /* 0x100e89a64 */
    *(uint64_t *)(frame + 0x1ffffe54) = 0xe7c;  /* 0x100e89a6c */
    *(uint64_t *)(frame + 0x1ffffe48) = 0x101e06e80;  /* 0x100e89a70 */
    *(uint64_t *)(frame + 0x1ffffe44) = 0xe7f;  /* 0x100e89a78 */
    *(uint64_t *)(frame + 0x1ffffe38) = 0x101e06e80;  /* 0x100e89a7c */
    *(uint64_t *)(frame + 0x1ffffe34) = 0xe82;  /* 0x100e89a84 */
    *(uint64_t *)(frame + 0x1ffffe28) = 0x101e06e80;  /* 0x100e89a88 */
    *(uint64_t *)(frame + 0x1ffffe24) = 0xe85;  /* 0x100e89a90 */
    goto L_100e89aac;  /* dispatch[0] */  /* 0x100e89a98 */
    *(uint64_t *)(frame + 0x1fffff94) = 0x1;  /* 0x100e89b04 */
    goto L_100e89b18;  /* dispatch[1] */  /* 0x100e89b14 */
    *(uint64_t *)(frame + 0x1fffff84) = ((*(uint64_t *)(0x1020f89f0 + 0x98)) == 0x0 ? 1 : 0);  /* 0x100e89b24 */
    if (((*(uint64_t *)(0x1020f89f0 + 0x98)) == 0x0 ) goto L_100e89c6c;  /* 0x100e89b34 */
    goto L_100e89b38;  /* 0x100e89b34 */
    *(uint64_t *)((frame + 0x1ffffe00) - 0x30 - 0x20) = 0;  /* 0x100e89b38 */
    *(uint64_t *)((frame + 0x1ffffe00) - 0x30 - 0x20 + 0x8) = (frame + 0x1ffffe00) - 0x30 - 0x20;  /* 0x100e89b38 */
    *(uint64_t *)((frame + 0x1ffffe00) - 0x30 - 0x20 + 0x10) = 0x20000000;  /* 0x100e89b44 */
    *(uint64_t *)((frame + 0x1ffffe00) - 0x30 - 0x20 + 0x18) = 0;  /* 0x100e89b48 */
    uint64_t t_9b4c = sub_1016fed30(a0, a1, a2, a3, a4, a5);  /* 0x100e89b4c */
    *(uint64_t *)(frame + 0x1fffff74) = 0x0;  /* 0x100e89bcc */
    goto L_100e8a108;  /* dispatch[0] */  /* 0x100e89bdc */
    __Block_object_dispose((frame + 0x1ffffe00) - 0x30 - 0x20, 0x20000000, a2);  /* 0x100e89be8 */
    uint64_t v8_9c28 = (w26 - 0x5636fef9) - 0x390b2111 + w26 | 0x1020f89f0 madd (w26 - 0x5636fef9) - 0x390b2111 + w26 & 0x1020f89f0 + t_9b4c - (w26 - 0x5636fef9) - 0x390b2111 + w26 | 0x1020f89f0 madd (w26 - 0x5636fef9) - 0x390b2111 + w26 & 0x1020f89f0 & t_9b4c;  /* 0x100e89c28 */
    uint64_t v8_9c38 = (v8_9c28 + (v8_9c28 ^ (frame + 0x1ffffe00) - 0x30 - 0x20 - 0x30)) - (v8_9c28 & ~ (frame + 0x1ffffe00) - 0x30 - 0x20 - 0x30);  /* 0x100e89c38 */
    __Block_object_dispose((frame + 0x1ffffe00) - 0x30 - 0x20, 0x20000000, a2);  /* 0x100e89c54 */
    *(uint64_t *)(frame + 0x1ffffec4) = (v8_9c38 > 0x7f810000 ? 1 : 0);  /* 0x100e89c58 */
    if ((v8_9c38 > 0x7f810000 ) goto L_100e89c6c;  /* 0x100e89c68 */
    goto L_100e89bec;  /* 0x100e89c68 */
    /* 0x100e89c98: umull x10, w10, w11 */
    uint64_t v10_9cc0 = (0x495d0000 & ~ (0x1483d9b4b3963050 >> 0x20000000)) | (0x1483d9b4b3963050 >> 0x20000000) & ~ 0x495d0000 ^ 0x20000000 & 0x76a00000;  /* 0x100e89cc0 */
    *(uint64_t *)(frame + 0x1ffffea4) = (v10_9cc0 > 0xbc0c0000 ? 1 : 0);  /* 0x100e89cd4 */
    *(uint64_t *)(frame + 0x1ffffe94) = 0x1;  /* 0x100e89d3c */
    goto L_100e89d50;  /* dispatch[1] */  /* 0x100e89d4c */
    return 0x0;  /* 0x100e89d70 */
    *(uint64_t *)(frame + 0x1ffffed4) = 0x1;  /* 0x100e89dd0 */
    goto L_100e89bec;  /* dispatch[1] */  /* 0x100e89de0 */
    /* 0x100e89e3c: umull x10, w10, w11 */
    uint64_t v10_9e50 = ((0x8600000 | ~ 0xb345d01ec1455cd4) & ~ (0xb345d01ec1455cd4 & ~ 0xf79f0000) - 0x93960000 >> 0x20000000 > 0x7a640000 ? 1 : 0);  /* 0x100e89e50 */
    *(uint64_t *)(frame + 0x1fffff44) = v10_9e50;  /* 0x100e89e54 */
    goto *(dispatch_101e1d298[v10_9e50]);  /* table 101e1d298, 64 entries; first: 0x100e89eb4, 0x100e89e8c, 0x100e89eb4, 0x100e89f34, 0x100e89fdc, 0x100e89fdc ... */  /* 0x100e89e88 */
    /* 0x100e89e90: pacda x15, x10 */
    *(uint64_t *)(0x97ff0000) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e89e94 */
    *(uint64_t *)(0x97ff0000 + 0x8) = 0xc2000000;  /* 0x100e89e9c */
    *(uint64_t *)(0x97ff0000 + 0x10) = 0x120e8c000;  /* 0x100e89eac */
    *(uint64_t *)(0x97ff0000 + 0x18) = 0x121933000;  /* 0x100e89eac */
    /* 0x100e89efc: pacda x16, x10 */
    *(uint64_t *)(0x97ff0000) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e89f00 */
    *(uint64_t *)(0x97ff0000 + 0x8) = 0xc2000000;  /* 0x100e89f08 */
    *(uint64_t *)(0x97ff0000 + 0x10) = 0x120e8c000;  /* 0x100e89f18 */
    *(uint64_t *)(0x97ff0000 + 0x18) = 0x121933000;  /* 0x100e89f18 */
    *(uint64_t *)(frame + 0x1fffff34) = ((0x36cb0000 & ~ 0x4f369f9b) | (0x4f369f9b & ~ 0x36cb0000) != 0x3010000 ? 1 : 0);  /* 0x100e89f20 */
    if (((0x36cb0000 & ~ 0x4f369f9b) | (0x4f369f9b & ~ 0x36cb0000) != 0x3010000 ) goto L_100e89f34;  /* 0x100e89f30 */
    goto L_100e89eb4;  /* 0x100e89f30 */
    uint64_t t_9f3c = sub_1016ff29c(*(uint64_t *)(0x6dd90000 + 0x98), 0xb0760000, 0x97ff0000, a3, a4, a5);  /* 0x100e89f3c */
    /* 0x100e89f74: umull x11, w11, w12 */
    uint64_t v11_9fb4 = ((0x99e46488 >> 0xc2000000) ^ 0xcd1a0000 + (0x99e46488 >> 0xc2000000) ^ 0xe40000 | 0xbb030000 + 0xc2000000 < 0xaf340000 ? 1 : 0);  /* 0x100e89fb4 */
    *(uint64_t *)(frame + 0x1fffff24) = v11_9fb4;  /* 0x100e89fb8 */
    uint64_t v16_a000 = (0x8aab0000 & ~ 0xd89edf77) | (0xd89edf77 & ~ 0x8aab0000) ^ (0x8aab0000 & ~ 0xc1c18476) | (0xc1c18476 & ~ 0x8aab0000) ^ 0xb8fc0000;  /* 0x100e8a000 */
    uint64_t v16_a024 = (0x4b940000 & ~ (v16_a000 + 0x5e480000)) | (v16_a000 + 0x5e480000) & ~ 0x4b940000 ^ (0x4b940000 & ~ 0x411e0000) | (0x411e0000 & ~ 0x4b940000);  /* 0x100e8a024 */
    *(uint64_t *)(frame + 0x1fffff14) = ((v16_a024 | ~ (v16_a000 + 0x5e480000) | ~ 0x411e0000) < 0x124c0000 ? 1 : 0);  /* 0x100e8a038 */
    if (((v16_a024 | ~ (v16_a000 + 0x5e480000) | ~ 0x411e0000) < 0x124c0000 ) goto L_100e89fdc;  /* 0x100e8a048 */
    goto L_100e8a04c;  /* 0x100e8a048 */
    uint64_t t_a050 = sub_1016ff120(0xb0760000, 0x4b940000 & ~ 0x411e0000, 0x411e0000 & ~ 0x4b940000, a3, a4, a5);  /* 0x100e8a050 */
    uint64_t v9_a0a4 = (0x9c980000 & ~ 0x23230257) | 0x23230000 - 0x2460000 + (0xc580000 | ~ (0x9c980000 & ~ 0x23230257) | 0x23230000 - 0x2460000);  /* 0x100e8a0a4 */
    *(uint64_t *)(frame + 0x1fffff04) = ((v9_a0a4 + 0xc2000000) > 0xcf1c0000 ? 1 : 0);  /* 0x100e8a0bc */
    if (((v9_a0a4 + 0xc2000000) > 0xcf1c0000 ) goto L_100e8a178;  /* 0x100e8a0cc */
    goto L_100e8a178;  /* 0x100e8a0cc */
    uint64_t t_a0dc = (uint64_t)__Block_object_dispose((frame + 0x1ffffe00) - 0x30 - 0x20, 0xc2000000, 0x411e0000 & ~ 0x4b940000);  /* 0x100e8a0dc */
    __Unwind_Resume(t_a050, 0xc2000000, 0x411e0000 & ~ 0x4b940000);  /* 0x100e8a0e4 */
    *(uint64_t *)(frame + 0x1fffff54) = (t_a050 == 0xc2000000 ? 1 : 0);  /* 0x100e8a0f4 */
    if ((t_a050 == 0xc2000000 ) goto L_100e89d74;  /* 0x100e8a104 */
    goto L_100e89de4;  /* 0x100e8a104 */
    uint64_t v11_a13c = (0xc7fabffb & ~ 0x101e1d288) << 0xc2000000 - 0x1c61b6d73 & ~ (dispatch_table_101e1d288[(t_a050 == 0xc2000000 ? 1 : 0)]) << 0xc2000000;  /* 0x100e8a13c */
    uint64_t v11_a140 = v11_a13c - (0xc7fabffb & ~ 0x101e1d288) << 0xc2000000 - 0x1c61b6d73 ^ (dispatch_table_101e1d288[(t_a050 == 0xc2000000 ? 1 : 0)]);  /* 0x100e8a140 */
    *(uint64_t *)(frame + 0x1fffff64) = ((v11_a140 | 0x101e1d2d8) & ~ (v11_a140 & ~ 0x101e1d2d8) < 0x456c0000 ? 1 : 0);  /* 0x100e8a164 */
    if (((v11_a140 | 0x101e1d2d8) & ~ (v11_a140 & ~ 0x101e1d2d8) < 0x456c0000 ) goto L_100e8a108;  /* 0x100e8a174 */
    goto L_100e8a0e8;  /* 0x100e8a174 */
    /* 0x100e8a1a0: umull x9, w9, w10 */
    uint64_t v10_a1b0 = (0xc190fbac / 0xe5652568) + 0x43b20000 >> 0xc2000000 & ~ (dispatch_table_101e1d288[(t_a050 == 0xc2000000 ? 1 : 0)]) * (dispatch_table_101e1d288[(t_a050 == 0xc2000000 ? 1 : 0)]) & ~ (0xc190fbac / 0xe5652568) + 0x43b20000 >> 0xc2000000;  /* 0x100e8a1b0 */
    uint64_t v9_a1bc = (0xc190fbac / 0xe5652568) + 0x43b20000 >> 0xc2000000 | (dispatch_table_101e1d288[(t_a050 == 0xc2000000 ? 1 : 0)]) madd (0xc190fbac / 0xe5652568) + 0x43b20000 >> 0xc2000000 & (dispatch_table_101e1d288[(t_a050 == 0xc2000000 ? 1 : 0)]);  /* 0x100e8a1bc */
    *(uint64_t *)(frame + 0x1ffffef4) = (v9_a1bc > 0x25e30000 ? 1 : 0);  /* 0x100e8a1d8 */
    if ((v9_a1bc > 0x25e30000 ) goto L_100e8a178;  /* 0x100e8a1e8 */
    goto L_100e89d74;  /* 0x100e8a1e8 */
}

// ---- 0x100e8a1ec..0x100e8c934 (2514 insns) ----
uint64_t sub_100e8a1ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x790];
    uint64_t t_a7cc;
    uint64_t t_a84c;
    uint64_t t_ab3c;
    uint64_t t_af14;
    uint64_t t_b154;
    uint64_t t_b158;
    uint64_t t_b4e0;
    uint64_t t_b510;
    uint64_t t_b888;
    uint64_t t_be88;
    uint64_t t_bf7c;
    uint64_t t_c124;
    uint64_t v0_b4d4;
    uint64_t v0_b50c;
    uint64_t v10_a9ec;
    uint64_t v10_aa08;
    uint64_t v10_b2c4;
    uint64_t v10_b850;
    uint64_t v10_b938;
    uint64_t v10_b958;
    uint64_t v10_baf0;
    uint64_t v10_bb40;
    uint64_t v10_be48;
    uint64_t v10_c180;
    uint64_t v10_c200;
    uint64_t v10_c300;
    uint64_t v10_c7c0;
    uint64_t v10_c7ec;
    uint64_t v11_a93c;
    uint64_t v11_b840;
    uint64_t v11_c000;
    uint64_t v11_c42c;
    uint64_t v12_b224;
    uint64_t v12_b844;
    uint64_t v12_b84c;
    uint64_t v12_bfd8;
    uint64_t v12_c374;
    uint64_t v12_c8d8;
    uint64_t v12_c914;
    uint64_t v14_c650;
    uint64_t v14_c928;
    uint64_t v17_c0a0;
    uint64_t v1_c220;
    uint64_t v25_c25c;
    uint64_t v8_ab8c;
    uint64_t v8_b12c;
    uint64_t v8_b194;
    uint64_t v8_b1a4;
    uint64_t v8_b3f0;
    uint64_t v8_b44c;
    uint64_t v8_b45c;
    uint64_t v8_b478;
    uint64_t v8_b4a8;
    uint64_t v8_b4c4;
    uint64_t v8_b550;
    uint64_t v8_b574;
    uint64_t v8_b5e0;
    uint64_t v8_b61c;
    uint64_t v8_b7b8;
    uint64_t v8_b7d0;
    uint64_t v8_b9c0;
    uint64_t v8_bcd4;
    uint64_t v8_bdd8;
    uint64_t v8_c75c;
    uint64_t v8_c76c;
    uint64_t v9_a264;
    uint64_t v9_ad08;
    uint64_t v9_ad5c;
    uint64_t v9_ae88;
    uint64_t v9_b2d0;
    uint64_t v9_b46c;
    uint64_t v9_b4c8;
    uint64_t v9_bf50;
    uint64_t v9_c4c8;
    uint64_t v9_c534;
L_100e8a1ec:;
    *(uint64_t *)(frame + 0xc1fff8c0) = a0;  /* 0x100e8a214 */
    *(uint64_t *)(frame + 0xc1ffffa0) = 0x101e1d338;  /* 0x100e8a224 */
    uint64_t v9_a264 = (0xf2d4bf48 / 0xde243595) | 0xb0ce86ba & ~ (0xf2d4bf48 / 0xde243595) & ~ 0xb0ce86ba | ~ 0x63e93b98 & ~ (0xf2d4bf48 / 0xde243595) | 0xb0ce86ba & ~ (0xf2d4bf48 / 0xde243595) & ~ 0xb0ce86ba & ~ 0x63e93b98;  /* 0x100e8a264 */
    *(uint64_t *)(frame + 0xc1ffff9c) = ((0xff1c2f7 & ~ v9_a264) > 0x65060dda ? 1 : 0);  /* 0x100e8a284 */
    *(uint64_t *)(frame + 0xc1ffff90) = 0x101e1d348;  /* 0x100e8a29c */
    *(uint64_t *)(frame + 0xc1ffff80) = 0x101e1d358;  /* 0x100e8a2a0 */
    *(uint64_t *)(frame + 0xc1ffff70) = 0x101e1d368;  /* 0x100e8a2b4 */
    *(uint64_t *)(frame + 0xc1ffff60) = 0x101e1d378;  /* 0x100e8a2b8 */
    *(uint64_t *)(frame + 0xc1ffff50) = 0x101e1d388;  /* 0x100e8a2cc */
    *(uint64_t *)(frame + 0xc1ffff40) = 0x101e1d398;  /* 0x100e8a2d0 */
    *(uint64_t *)(frame + 0xc1ffff30) = 0x101e1d3a8;  /* 0x100e8a2e4 */
    *(uint64_t *)(frame + 0xc1ffff20) = 0x101e1d3b8;  /* 0x100e8a2e8 */
    *(uint64_t *)(frame + 0xc1ffff10) = 0x101e1d3c8;  /* 0x100e8a2fc */
    *(uint64_t *)(frame + 0xc1ffff00) = 0x101e1d3d8;  /* 0x100e8a300 */
    *(uint64_t *)(frame + 0xc1fffef0) = 0x101e1d3e8;  /* 0x100e8a314 */
    *(uint64_t *)(frame + 0xc1fffee0) = 0x101e06e80;  /* 0x100e8a318 */
    *(uint64_t *)(frame + 0xc1fffedc) = 0xede;  /* 0x100e8a320 */
    *(uint64_t *)(frame + 0xc1fffed0) = 0x101e1d3f8;  /* 0x100e8a32c */
    *(uint64_t *)(frame + 0xc1fffec0) = 0x101e1d408;  /* 0x100e8a338 */
    *(uint64_t *)(frame + 0xc1fffeb0) = 0x101e1d418;  /* 0x100e8a344 */
    *(uint64_t *)(frame + 0xc1fffea0) = 0x101e1d428;  /* 0x100e8a350 */
    *(uint64_t *)(frame + 0xc1fffe90) = 0x101e1d438;  /* 0x100e8a35c */
    *(uint64_t *)(frame + 0xc1fffe80) = 0x101e1d448;  /* 0x100e8a368 */
    *(uint64_t *)(frame + 0xc1fffe70) = 0x101e06e80;  /* 0x100e8a36c */
    *(uint64_t *)(frame + 0xc1fffe6c) = 0xede;  /* 0x100e8a370 */
    *(uint64_t *)(frame + 0xc1fffe60) = 0x101e1d458;  /* 0x100e8a37c */
    *(uint64_t *)(frame + 0xc1fffe50) = 0x101e1d468;  /* 0x100e8a388 */
    *(uint64_t *)(frame + 0xc1fffe40) = 0x101e1d478;  /* 0x100e8a394 */
    *(uint64_t *)(frame + 0xc1fffe30) = 0x101e1d488;  /* 0x100e8a3a0 */
    *(uint64_t *)(frame + 0xc1fffe20) = 0x101e1d498;  /* 0x100e8a3ac */
    *(uint64_t *)(frame + 0xc1fffe10) = 0x101e1d4a8;  /* 0x100e8a3b8 */
    *(uint64_t *)(frame + 0xc1fffe00) = 0x101e1d4b8;  /* 0x100e8a3c4 */
    *(uint64_t *)(frame + 0xc1fffdf0) = 0x101e1d4c8;  /* 0x100e8a3d0 */
    *(uint64_t *)(frame + 0xc1fffde0) = 0x101e1d4d8;  /* 0x100e8a3dc */
    *(uint64_t *)(frame + 0xc1fffdd0) = 0x101e1d4e8;  /* 0x100e8a3e8 */
    *(uint64_t *)(frame + 0xc1fffdc0) = 0x101e06e80;  /* 0x100e8a3ec */
    *(uint64_t *)(frame + 0xc1fffdbc) = 0xec5;  /* 0x100e8a3f4 */
    *(uint64_t *)(frame + 0xc1fffdb0) = 0x101e06e80;  /* 0x100e8a3f8 */
    *(uint64_t *)(frame + 0xc1fffdac) = 0xed8;  /* 0x100e8a400 */
    *(uint64_t *)(frame + 0xc1fffda0) = 0x101e06e80;  /* 0x100e8a404 */
    *(uint64_t *)(frame + 0xc1fffd9c) = 0xed4;  /* 0x100e8a40c */
    *(uint64_t *)(frame + 0xc1fffd90) = 0x101e1d4f8;  /* 0x100e8a418 */
    *(uint64_t *)(frame + 0xc1fffd80) = 0x101e1d508;  /* 0x100e8a424 */
    *(uint64_t *)(frame + 0xc1fffd70) = 0x101e1d518;  /* 0x100e8a430 */
    *(uint64_t *)(frame + 0xc1fffd60) = 0x101e06e80;  /* 0x100e8a434 */
    *(uint64_t *)(frame + 0xc1fffd5c) = 0xed4;  /* 0x100e8a438 */
    *(uint64_t *)(frame + 0xc1fffd50) = 0x101e1d528;  /* 0x100e8a44c */
    *(uint64_t *)(frame + 0xc1fffd40) = 0x101e1d538;  /* 0x100e8a450 */
    *(uint64_t *)(frame + 0xc1fffd30) = 0x101e1d548;  /* 0x100e8a45c */
    *(uint64_t *)(frame + 0xc1fffd20) = 0x101e06e80;  /* 0x100e8a460 */
    *(uint64_t *)(frame + 0xc1fffd1c) = 0xebd;  /* 0x100e8a468 */
    *(uint64_t *)(frame + 0xc1fffd10) = 0x101e1d558;  /* 0x100e8a47c */
    *(uint64_t *)(frame + 0xc1fffd00) = 0x101e1d568;  /* 0x100e8a480 */
    *(uint64_t *)(frame + 0xc1fffcf0) = 0x101e1d578;  /* 0x100e8a494 */
    *(uint64_t *)(frame + 0xc1fffce0) = 0x101e1d588;  /* 0x100e8a498 */
    *(uint64_t *)(frame + 0xc1fffcd0) = 0x101e1d598;  /* 0x100e8a4ac */
    *(uint64_t *)(frame + 0xc1fffcc0) = 0x101e1d5a8;  /* 0x100e8a4b0 */
    *(uint64_t *)(frame + 0xc1fffcb0) = 0x101e06e80;  /* 0x100e8a4b4 */
    *(uint64_t *)(frame + 0xc1fffcac) = 0xec5;  /* 0x100e8a4b8 */
    *(uint64_t *)(frame + 0xc1fffca0) = 0x101e1d5b8;  /* 0x100e8a4c4 */
    *(uint64_t *)(frame + 0xc1fffc90) = 0x101e1d5c8;  /* 0x100e8a4d0 */
    *(uint64_t *)(frame + 0xc1fffc80) = 0x101e1d5d8;  /* 0x100e8a4dc */
    *(uint64_t *)(frame + 0xc1fffc70) = 0x101e1d5e8;  /* 0x100e8a4e8 */
    *(uint64_t *)(frame + 0xc1fffc60) = 0x101e1d5f8;  /* 0x100e8a4f4 */
    *(uint64_t *)(frame + 0xc1fffc50) = 0x101e1d608;  /* 0x100e8a500 */
    *(uint64_t *)(frame + 0xc1fffc40) = 0x101e06e80;  /* 0x100e8a504 */
    *(uint64_t *)(frame + 0xc1fffc3c) = 0xecb;  /* 0x100e8a50c */
    *(uint64_t *)(frame + 0xc1fffc30) = 0x101e1d618;  /* 0x100e8a518 */
    *(uint64_t *)(frame + 0xc1fffc20) = 0x101e1d628;  /* 0x100e8a524 */
    *(uint64_t *)(frame + 0xc1fffc10) = 0x101e1d638;  /* 0x100e8a530 */
    *(uint64_t *)(frame + 0xc1fffc00) = 0x101e1d648;  /* 0x100e8a53c */
    *(uint64_t *)(frame + 0xc1fffbf0) = 0x101e1d658;  /* 0x100e8a548 */
    *(uint64_t *)(frame + 0xc1fffbe0) = 0x101e06e80;  /* 0x100e8a54c */
    *(uint64_t *)(frame + 0xc1fffbdc) = 0xed1;  /* 0x100e8a554 */
    *(uint64_t *)(frame + 0xc1fffbd0) = 0x101e1d668;  /* 0x100e8a560 */
    *(uint64_t *)(frame + 0xc1fffbc0) = 0x101e1d678;  /* 0x100e8a56c */
    *(uint64_t *)(frame + 0xc1fffbb0) = 0x101e06e80;  /* 0x100e8a570 */
    *(uint64_t *)(frame + 0xc1fffbac) = 0xedb;  /* 0x100e8a578 */
    *(uint64_t *)(frame + 0xc1fffba0) = 0x101e1d688;  /* 0x100e8a584 */
    *(uint64_t *)(frame + 0xc1fffb90) = 0x101e1d698;  /* 0x100e8a590 */
    *(uint64_t *)(frame + 0xc1fffb80) = 0x101e1d6a8;  /* 0x100e8a59c */
    *(uint64_t *)(frame + 0xc1fffb70) = 0x101e06e80;  /* 0x100e8a5a0 */
    *(uint64_t *)(frame + 0xc1fffb6c) = 0xed8;  /* 0x100e8a5a4 */
    *(uint64_t *)(frame + 0xc1fffb60) = 0x101e1d6b8;  /* 0x100e8a5b0 */
    *(uint64_t *)(frame + 0xc1fffb50) = 0x101e1d6c8;  /* 0x100e8a5bc */
    *(uint64_t *)(frame + 0xc1fffb40) = 0x101e06e80;  /* 0x100e8a5c0 */
    *(uint64_t *)(frame + 0xc1fffb3c) = 0xede;  /* 0x100e8a5cc */
    *(uint64_t *)(frame + 0xc1fffb30) = 0x101e1d6d8;  /* 0x100e8a5d0 */
    *(uint64_t *)(frame + 0xc1fffb20) = 0x101e1d6e8;  /* 0x100e8a5dc */
    *(uint64_t *)(frame + 0xc1fffb10) = 0x101e06e80;  /* 0x100e8a5e0 */
    *(uint64_t *)(frame + 0xc1fffb0c) = 0xee8;  /* 0x100e8a5e8 */
    *(uint64_t *)(frame + 0xc1fffb00) = 0x101e1d6f8;  /* 0x100e8a5fc */
    *(uint64_t *)(frame + 0xc1fffaf0) = 0x101e1d708;  /* 0x100e8a600 */
    *(uint64_t *)(frame + 0xc1fffae0) = 0x101e06e80;  /* 0x100e8a604 */
    *(uint64_t *)(frame + 0xc1fffadc) = 0xeeb;  /* 0x100e8a614 */
    *(uint64_t *)(frame + 0xc1fffad0) = 0x101e1d718;  /* 0x100e8a618 */
    *(uint64_t *)(frame + 0xc1fffac0) = 0x101e1d728;  /* 0x100e8a62c */
    *(uint64_t *)(frame + 0xc1fffab0) = 0x101e1d738;  /* 0x100e8a630 */
    *(uint64_t *)(frame + 0xc1fffaa0) = 0x101e1d748;  /* 0x100e8a63c */
    *(uint64_t *)(frame + 0xc1fffa90) = 0x101e06e80;  /* 0x100e8a640 */
    *(uint64_t *)(frame + 0xc1fffa8c) = 0xee8;  /* 0x100e8a644 */
    *(uint64_t *)(frame + 0xc1fffa80) = 0x101e06e80;  /* 0x100e8a648 */
    *(uint64_t *)(frame + 0xc1fffa7c) = 0xeeb;  /* 0x100e8a64c */
    *(uint64_t *)(frame + 0xc1fffa70) = 0x101e1d758;  /* 0x100e8a658 */
    *(uint64_t *)(frame + 0xc1fffa60) = 0x101e1d768;  /* 0x100e8a664 */
    *(uint64_t *)(frame + 0xc1fffa50) = 0x101e06e80;  /* 0x100e8a668 */
    *(uint64_t *)(frame + 0xc1fffa4c) = 0xe8e;  /* 0x100e8a670 */
    *(uint64_t *)(frame + 0xc1fffa40) = 0x101e06e80;  /* 0x100e8a674 */
    *(uint64_t *)(frame + 0xc1fffa3c) = 0xe91;  /* 0x100e8a67c */
    *(uint64_t *)(frame + 0xc1fffa30) = 0x101e06e80;  /* 0x100e8a680 */
    *(uint64_t *)(frame + 0xc1fffa2c) = 0xe94;  /* 0x100e8a688 */
    *(uint64_t *)(frame + 0xc1fffa20) = 0x101e06e80;  /* 0x100e8a68c */
    *(uint64_t *)(frame + 0xc1fffa1c) = 0xe97;  /* 0x100e8a694 */
    *(uint64_t *)(frame + 0xc1fffa10) = 0x101e06e80;  /* 0x100e8a698 */
    *(uint64_t *)(frame + 0xc1fffa0c) = 0xe9e;  /* 0x100e8a6a0 */
    *(uint64_t *)(frame + 0xc1fffa00) = 0x101e06e80;  /* 0x100e8a6a4 */
    *(uint64_t *)(frame + 0xc1fff9fc) = 0xea1;  /* 0x100e8a6ac */
    *(uint64_t *)(frame + 0xc1fff9f0) = 0x101e06e80;  /* 0x100e8a6b0 */
    *(uint64_t *)(frame + 0xc1fff9ec) = 0xea6;  /* 0x100e8a6b8 */
    *(uint64_t *)(frame + 0xc1fff9e0) = 0x101e06e80;  /* 0x100e8a6bc */
    *(uint64_t *)(frame + 0xc1fff9dc) = 0xea9;  /* 0x100e8a6c4 */
    *(uint64_t *)(frame + 0xc1fff9d0) = 0x101e06e80;  /* 0x100e8a6c8 */
    *(uint64_t *)(frame + 0xc1fff9cc) = 0xeac;  /* 0x100e8a6d0 */
    *(uint64_t *)(frame + 0xc1fff9c0) = 0x101e06e80;  /* 0x100e8a6d4 */
    *(uint64_t *)(frame + 0xc1fff9bc) = 0xeaf;  /* 0x100e8a6dc */
    *(uint64_t *)(frame + 0xc1fff9b0) = 0x101e06e80;  /* 0x100e8a6e0 */
    *(uint64_t *)(frame + 0xc1fff9ac) = 0xeb7;  /* 0x100e8a6e8 */
    *(uint64_t *)(frame + 0xc1fff9a0) = 0x101e06e80;  /* 0x100e8a6ec */
    *(uint64_t *)(frame + 0xc1fff99c) = 0xeba;  /* 0x100e8a6f4 */
    *(uint64_t *)(frame + 0xc1fff990) = 0x101e06e80;  /* 0x100e8a6f8 */
    *(uint64_t *)(frame + 0xc1fff98c) = 0xebf;  /* 0x100e8a700 */
    *(uint64_t *)(frame + 0xc1fff980) = 0x101e06e80;  /* 0x100e8a704 */
    *(uint64_t *)(frame + 0xc1fff97c) = 0xec6;  /* 0x100e8a70c */
    *(uint64_t *)(frame + 0xc1fff970) = 0x101e06e80;  /* 0x100e8a710 */
    *(uint64_t *)(frame + 0xc1fff96c) = 0xec9;  /* 0x100e8a718 */
    *(uint64_t *)(frame + 0xc1fff960) = 0x101e06e80;  /* 0x100e8a71c */
    *(uint64_t *)(frame + 0xc1fff95c) = 0xecc;  /* 0x100e8a724 */
    *(uint64_t *)(frame + 0xc1fff950) = 0x101e06e80;  /* 0x100e8a728 */
    *(uint64_t *)(frame + 0xc1fff94c) = 0xecf;  /* 0x100e8a730 */
    *(uint64_t *)(frame + 0xc1fff940) = 0x101e06e80;  /* 0x100e8a734 */
    *(uint64_t *)(frame + 0xc1fff93c) = 0xed2;  /* 0x100e8a73c */
    *(uint64_t *)(frame + 0xc1fff930) = 0x101e06e80;  /* 0x100e8a740 */
    *(uint64_t *)(frame + 0xc1fff92c) = 0xed6;  /* 0x100e8a748 */
    *(uint64_t *)(frame + 0xc1fff920) = 0x101e06e80;  /* 0x100e8a74c */
    *(uint64_t *)(frame + 0xc1fff91c) = 0xed9;  /* 0x100e8a754 */
    *(uint64_t *)(frame + 0xc1fff910) = 0x101e06e80;  /* 0x100e8a758 */
    *(uint64_t *)(frame + 0xc1fff90c) = 0xedc;  /* 0x100e8a760 */
    *(uint64_t *)(frame + 0xc1fff900) = 0x101e06e80;  /* 0x100e8a764 */
    *(uint64_t *)(frame + 0xc1fff8fc) = 0xedf;  /* 0x100e8a76c */
    *(uint64_t *)(frame + 0xc1fff8f0) = 0x101e06e80;  /* 0x100e8a770 */
    *(uint64_t *)(frame + 0xc1fff8ec) = 0xee2;  /* 0x100e8a778 */
    *(uint64_t *)(frame + 0xc1fff8e0) = 0x101e06e80;  /* 0x100e8a77c */
    *(uint64_t *)(frame + 0xc1fff8dc) = 0xee5;  /* 0x100e8a784 */
    *(uint64_t *)(frame + 0xc1fff8d0) = 0x101e06e80;  /* 0x100e8a788 */
    *(uint64_t *)(frame + 0xc1fff8cc) = 0xee9;  /* 0x100e8a790 */
    if (((0xff1c2f7 & ~ v9_a264) > 0x65060dda ) goto L_100e8a79c;  /* 0x100e8a798 */
    goto L_100e8a7d0;  /* 0x100e8a798 */
    uint64_t t_a7cc = sub_100e4bdd0(a0, a1, a2, a3, a4, a5);  /* 0x100e8a7cc */
    /* 0x100e8a804: umull x8, w8, w9 */
    uint64_t t_a84c = sub_100e4bdd0(t_a7cc, a1, a2, a3, a4, a5);  /* 0x100e8a84c */
    *(uint64_t *)(frame + 0xc1ffff8c) = 0x0;  /* 0x100e8a850 */
    goto L_100e8a864;  /* dispatch[0] */  /* 0x100e8a860 */
    *(uint64_t *)(frame + 0xc1ffff7c) = (t_a84c == 0x0 ? 1 : 0);  /* 0x100e8a870 */
    if ((t_a84c == 0x0 ) goto L_100e8bbbc;  /* 0x100e8a880 */
    goto L_100e8a884;  /* 0x100e8a880 */
    *(uint64_t *)(frame + 0xc1ffff6c) = ((0xcfda7ec7 / 0xd2123f69) * 0x63aec994 & 0xca339f20 + 0x3565d487 < 0x442dfd7d ? 1 : 0);  /* 0x100e8a8e4 */
    if (((0xcfda7ec7 / 0xd2123f69) * 0x63aec994 & 0xca339f20 + 0x3565d487 < 0x442dfd7d ) goto L_100e8a8f8;  /* 0x100e8a8f4 */
    goto L_100e8a8f8;  /* 0x100e8a8f4 */
    uint64_t v11_a93c = (0x8dbf3cee & ~ 0x306643a79ee3980) | (0x306643a79ee3980 & ~ 0x8dbf3cee) ^ (0x8dbf3cee & ~ 0xc53db2aa) | (0xc53db2aa & ~ 0x8dbf3cee);  /* 0x100e8a93c */
    *(uint64_t *)(frame + 0xc1ffff5c) = ((v11_a93c ^ 0x18f42492) + (v11_a93c & 0x18f42492) != 0x57b1dabe ? 1 : 0);  /* 0x100e8a968 */
    if (((v11_a93c ^ 0x18f42492) + (v11_a93c & 0x18f42492) != 0x57b1dabe ) goto L_100e8a97c;  /* 0x100e8a978 */
    goto L_100e8a8f8;  /* 0x100e8a978 */
    *(uint64_t *)(frame + 0xc1ffff4c) = *(uint8_t *)(0x1020f89f0 + 0x38);  /* 0x100e8a97c */
    goto *(dispatch_101e1d388[*(uint8_t *)(0x1020f89f0 + 0x38)]);  /* table 101e1d388, 64 entries; first: 0x100e8a99c, 0x100e8ac28, 0x100e8c064, 0x100e8c00c, 0x100e8c00c, 0x100e8c120 ... */  /* 0x100e8a998 */
    uint64_t v10_a9ec = (0x5ed42577 & ~ (0xc5c1683c | ~ 0xabcade2b) & ~ (0xc5c1683c & ~ 0xabcade2b) - 0xd1ed4d62 + 0x164c66a26) | (0xc5c1683c | ~ 0xabcade2b) & ~ (0xc5c1683c & ~ 0xabcade2b) - 0xd1ed4d62 + 0x164c66a26 & ~ 0x5ed42577;  /* 0x100e8a9ec */
    uint64_t v10_aa08 = (v10_a9ec ^ 0x85370080) | ~ (0xc5c1683c | ~ 0xabcade2b) & ~ (0xc5c1683c & ~ 0xabcade2b) - 0xd1ed4d62 + 0x164c66a26 | ~ 0xdbebaff1;  /* 0x100e8aa08 */
    *(uint64_t *)(frame + 0xc1fffacc) = ((v10_aa08 | ~ 0xd7777091) >= 0xf8f1da31 ? 1 : 0);  /* 0x100e8aa2c */
    if (((v10_aa08 | ~ 0xd7777091) >= 0xf8f1da31 ) goto L_100e8aa98;  /* 0x100e8aa5c */
    goto L_100e8aa60;  /* 0x100e8aa5c */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20) = 0;  /* 0x100e8aa60 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 + 0x8) = (frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20;  /* 0x100e8aa60 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 + 0x10) = 0x20000000;  /* 0x100e8aa68 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 + 0x18) = 0;  /* 0x100e8aa6c */
    /* 0x100e8aa74: pacda x14, x11 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e8aa78 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 + 0x8) = 0xc2000000;  /* 0x100e8aa80 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 + 0x10) = 0x100e8c934;  /* 0x100e8aa90 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 + 0x18) = 0x101933318;  /* 0x100e8aa90 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 + 0x20) = (frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20;  /* 0x100e8aa94 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 + 0x28) = a0;  /* 0x100e8aa94 */
    /* 0x100e8aac8: umull x14, w14, w15 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20) = 0;  /* 0x100e8aaec */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 + 0x8) = (frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20;  /* 0x100e8aaec */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 + 0x10) = 0x20000000;  /* 0x100e8aaf4 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 + 0x18) = 0;  /* 0x100e8aaf8 */
    /* 0x100e8ab00: pacda x15, x11 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x100e8ab04 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 + 0x8) = 0xc2000000;  /* 0x100e8ab0c */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 + 0x10) = 0x100e8c934;  /* 0x100e8ab1c */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 + 0x18) = 0x101933318;  /* 0x100e8ab1c */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 + 0x20) = (frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20;  /* 0x100e8ab20 */
    *(uint64_t *)((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 + 0x28) = a0;  /* 0x100e8ab20 */
    *(uint64_t *)(frame + 0xc1fffabc) = ((0x591e0586 | ~ 0xc58f2a7c) + 0x8d3f0000 >> 0xc2000000 * 0x4ba40000 != 0xd50000 ? 1 : 0);  /* 0x100e8ab24 */
    if (((0x591e0586 | ~ 0xc58f2a7c) + 0x8d3f0000 >> 0xc2000000 * 0x4ba40000 != 0xd50000 ) goto L_100e8ab38;  /* 0x100e8ab34 */
    goto L_100e8aa98;  /* 0x100e8ab34 */
    uint64_t t_ab3c = sub_1016f9ee8(t_a84c, (frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20 - 0x30, a2, a3, a4, a5);  /* 0x100e8ab3c */
    uint64_t v8_ab8c = (0x78eccc47 / 0x1e06cddc) + 0xe66a0000 - 0xf8b80000 - 0xe66a0000 & ~ 0xdc690000 << 0xc2000000 - (0x78eccc47 / 0x1e06cddc) + 0xe66a0000 - 0xf8b80000 - 0xe66a0000 ^ 0xdc690000;  /* 0x100e8ab8c */
    *(uint64_t *)(frame + 0xc1fffaac) = ((v8_ab8c * 0x36370000) != 0xdc9c0000 ? 1 : 0);  /* 0x100e8abac */
    if (((v8_ab8c * 0x36370000) != 0xdc9c0000 ) goto L_100e8abcc;  /* 0x100e8abbc */
    goto L_100e8abc0;  /* 0x100e8abbc */
    __Block_object_dispose((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20, 0xc2000000, a2);  /* 0x100e8abc8 */
    __Block_object_dispose((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20, 0xc2000000, a2);  /* 0x100e8ac10 */
    *(uint64_t *)(frame + 0xc1fffa9c) = 0x1;  /* 0x100e8ac14 */
    goto L_100e8bbbc;  /* dispatch[1] */  /* 0x100e8ac24 */
    *(uint64_t *)(frame + 0xc1ffff3c) = 0;  /* 0x100e8ac30 */
    goto *(0x8008433200e8c064);  /* unresolved indirect jump */  /* 0x100e8ac74 */
    __Block_object_dispose((frame + 0xc1fff850) - 0x30 - 0x20 - 0x20 - 0x20 - 0x30 - 0x50 - 0x30 - 0x20 - 0x20 - 0x20, 0xc2000000, 0x8008433200e8c064);  /* 0x100e8ac84 */
    goto L_100e8b80c;  /* 0x100e8ac88 */
L_100e8ac8c:;
    /* 0x100e8acc4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc1fffc2c) = ((0x15f6efaa64c0be36 >> 0xc2000000) + 0x7a970000 - 0xb6740000 + 0x649e0000 > 0xf5620000 ? 1 : 0);  /* 0x100e8ad00 */
    uint64_t v9_ad08 = dispatch_table_101e1d618[((0x15f6efaa64c0be36 >> 0xc2000000) + 0x7a970000 - 0xb6740000 + 0x649e0000 > 0xf5620000 ? 1 : 0)];  /* 0x100e8ad08 */
    goto *(v9_ad08);  /* unresolved indirect jump */  /* 0x100e8ad10 */
    /* 0x100e8ad30: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc1fffc1c) = ((0x9fbf6b3b >> 0xc2000000) & ~ (0xa7460000 ^ (0x9fbf6b3b >> 0xc2000000)) != 0x370b0000 ? 1 : 0);  /* 0x100e8ad54 */
    uint64_t v9_ad5c = dispatch_table_101e1d628[((0x9fbf6b3b >> 0xc2000000) & ~ (0xa7460000 ^ (0x9fbf6b3b >> 0xc2000000)) != 0x370b0000 ? 1 : 0)];  /* 0x100e8ad5c */
    goto *(v9_ad5c);  /* unresolved indirect jump */  /* 0x100e8ad64 */
    *(uint64_t *)(frame + 0xc1fffc0c) = (0 == 0xc2000000 ? 1 : 0);  /* 0x100e8ad70 */
    if ((0 == 0xc2000000 ) goto L_100e8bce4;  /* 0x100e8ad80 */
    goto L_100e8ad84;  /* 0x100e8ad80 */
    *(uint64_t *)(frame + 0xc1fffbfc) = 0x0;  /* 0x100e8ade4 */
    goto L_100e8c22c;  /* dispatch[0] */  /* 0x100e8adf4 */
    *(uint64_t *)(frame + 0xc1fff8b8) = 0x31530002;  /* 0x100e8adf8 */
    *(uint64_t *)(frame + 0xc1fffdfc) = (0 == 0xc2000000 ? 1 : 0);  /* 0x100e8ae08 */
    if ((0 == 0xc2000000 ) goto L_100e8ae1c;  /* 0x100e8ae18 */
    goto L_100e8ba9c;  /* 0x100e8ae18 */
    uint64_t v9_ae88 = ((0xccb5564c80000000 & ~ 0xe34b0000) | ~ 0xd3030000 & ~ (0xccb5564c80000000 & ~ 0xe34b0000) & ~ 0xd3030000 > 0x4e060000 ? 1 : 0);  /* 0x100e8ae88 */
    *(uint64_t *)(frame + 0xc1fffdec) = v9_ae88;  /* 0x100e8ae8c */
    goto *(dispatch_101e1d4c8[v9_ae88]);  /* table 101e1d4c8, 64 entries; first: 0x100e8aea0, 0x100e8aea0, 0x100e8af04, 0x100e8aea0, 0x100e8af34, 0x100e8af44 ... */  /* 0x100e8ae9c */
    *(uint64_t *)(frame + 0xc1fffddc) = 0x0;  /* 0x100e8aef0 */
    goto L_100e8af04;  /* dispatch[0] */  /* 0x100e8af00 */
    uint64_t t_af14 = sub_1016f91c0(*(uint64_t *)(0 + 0x30), *(uint32_t *)((*(uint64_t *)(0x46c20000 + 0x8)) + 0x40), (*(uint64_t *)(0xad570000 + 0x8)) & ~ 0x31530002 - (0x31530002 & ~ (*(uint64_t *)(0xad570000 + 0x8))), 0x31530002, a4, a5);  /* 0x100e8af14 */
    *(uint64_t *)(frame + 0xc1fffdcc) = (t_af14 == 0xc2000000 ? 1 : 0);  /* 0x100e8af20 */
    if ((t_af14 == 0xc2000000 ) goto L_100e8af44;  /* 0x100e8af30 */
    goto L_100e8af34;  /* 0x100e8af30 */
    *(uint64_t *)(frame + 0xc1fff8b8) = *(uint64_t *)(0xad570000);  /* 0x100e8af3c */
    goto L_100e8ba9c;  /* 0x100e8af40 */
L_100e8af44:;
    *(uint64_t *)(frame + 0xc1fffd4c) = ((0xc6f9fdfb & ~ 0x68c2fdfb) != 0x40040000 ? 1 : 0);  /* 0x100e8afb0 */
    if (((0xc6f9fdfb & ~ 0x68c2fdfb) != 0x40040000 ) goto L_100e8be0c;  /* 0x100e8afc0 */
    goto L_100e8be0c;  /* 0x100e8afc0 */
    /* 0x100e8aff8: bics wzr, w9, w8 */
    *(uint64_t *)(frame + 0xc1fffd0c) = ((0xc6f9fdfb & ~ 0x68c2fdfb) == 0x40040000 ? 1 : 0);  /* 0x100e8b000 */
    *(uint64_t *)(frame + 0xc1fff8a0) = (*(uint64_t *)(0xad570000 + 0x8)) - (*(uint64_t *)(0xad570000));  /* 0x100e8b00c */
    if (((0xc6f9fdfb & ~ 0x68c2fdfb) == 0x40040000 ) goto L_100e8b390;  /* 0x100e8b014 */
    goto L_100e8b538;  /* 0x100e8b014 */
    __ZdlPvm(0xc2000000, (*(uint64_t *)(0xad570000 + 0x10)) & ~ 0xc2000000 - (0xc2000000 & ~ (*(uint64_t *)(0xad570000 + 0x10))), (*(uint64_t *)(0xad570000 + 0x8)) & ~ 0x31530002 - (0x31530002 & ~ (*(uint64_t *)(0xad570000 + 0x8))));  /* 0x100e8b030 */
    __ZdlPvm(0xc2000000, (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000, (*(uint64_t *)(0xad570000 + 0x8)) & ~ 0x31530002 - (0x31530002 & ~ (*(uint64_t *)(0xad570000 + 0x8))));  /* 0x100e8b044 */
    *(uint64_t *)(frame + 0xc1fffd6c) = 0;  /* 0x100e8b048 */
    goto *(0x8008433200e8b05c);  /* unresolved indirect jump */  /* 0x100e8b058 */
    *(uint64_t *)(frame + 0xc1fffb9c) = 0x0;  /* 0x100e8b068 */
    goto L_100e8b5ac;  /* dispatch[0] */  /* 0x100e8b078 */
L_100e8b07c:;
L_100e8b080:;
    *(uint64_t *)(frame + 0xc1fffafc) = ((0xde7000a2 & ~ 0xa7f200a2) + 0xf9770000 < 0x93a50000 ? 1 : 0);  /* 0x100e8b0e0 */
    if (((0xde7000a2 & ~ 0xa7f200a2) + 0xf9770000 < 0x93a50000 ) goto L_100e8b788;  /* 0x100e8b0f0 */
    goto L_100e8b77c;  /* 0x100e8b0f0 */
    *(uint64_t *)(frame + 0xc1fffefc) = 0x0;  /* 0x100e8b108 */
    goto L_100e8b11c;  /* dispatch[0] */  /* 0x100e8b118 */
    uint64_t v8_b12c = (*(uint32_t *)((dispatch_table_101e1d528[((0xc6f9fdfb & ~ 0x68c2fdfb) != 0x40040000 ? 1 : 0)]) + 0x44)) & 0xc2000000 + (*(uint32_t *)((dispatch_table_101e1d528[((0xc6f9fdfb & ~ 0x68c2fdfb) != 0x40040000 ? 1 : 0)]) + 0x44)) | 0xc2000000;  /* 0x100e8b12c */
    *(uint64_t *)(frame + 0xc1fffeec) = ((v8_b12c >> 0xc2000000) < 0xc2000000 ? 1 : 0);  /* 0x100e8b13c */
    if (((v8_b12c >> 0xc2000000) < 0xc2000000 ) goto L_100e8bd60;  /* 0x100e8b14c */
    goto L_100e8b150;  /* 0x100e8b14c */
    uint64_t t_b154 = sub_1016f9764(*(uint64_t *)(0 + 0x30), (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000, (*(uint64_t *)(0xad570000 + 0x8)) & ~ 0x31530002 - (0x31530002 & ~ (*(uint64_t *)(0xad570000 + 0x8))), 0x31530002, a4, a5);  /* 0x100e8b154 */
    uint64_t t_b158 = sub_1016fcf18(t_b154, (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000, (*(uint64_t *)(0xad570000 + 0x8)) & ~ 0x31530002 - (0x31530002 & ~ (*(uint64_t *)(0xad570000 + 0x8))), 0x31530002, a4, a5);  /* 0x100e8b158 */
    uint64_t v8_b194 = (0x63db4c5b / 0x535045e8) | 0x557a0000 & ~ (0x63db4c5b / 0x535045e8) ^ 0x557a0000 + (0x63db4c5b / 0x535045e8) | 0x557a0000 & ~ (0x63db4c5b / 0x535045e8) ^ 0x557a0000 ^ 0x25e80000;  /* 0x100e8b194 */
    uint64_t v8_b1a4 = (v8_b194 - (0x63db4c5b / 0x535045e8) | 0x557a0000 & ~ (0x63db4c5b / 0x535045e8) ^ 0x557a0000 & ~ 0x25e80000) ^ 0xa7720000;  /* 0x100e8b1a4 */
    *(uint64_t *)(frame + 0xc1fffecc) = (v8_b1a4 > 0x85920000 ? 1 : 0);  /* 0x100e8b1b8 */
    if ((v8_b1a4 > 0x85920000 ) goto L_100e8b1cc;  /* 0x100e8b1c8 */
    goto L_100e8b1cc;  /* 0x100e8b1c8 */
    uint64_t v12_b224 = (t_b158 & ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000) << 0xc2000000 - (t_b158 ^ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000);  /* 0x100e8b224 */
    /* 0x100e8b22c: ccmp x12, x9, #0, lo */
    *(uint64_t *)(frame + 0xc1fffebc) = 0x1;  /* 0x100e8b234 */
    goto L_100e8b248;  /* dispatch[1] */  /* 0x100e8b244 */
    *(uint64_t *)(frame + 0xc1fffeac) = ((*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000 << 0xc2000000 - 0xc2000000 >= t_b158 ? 1 : 0);  /* 0x100e8b24c */
    if (((*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000 << 0xc2000000 - 0xc2000000 >= t_b158 ) goto L_100e8b260;  /* 0x100e8b25c */
    goto L_100e8bd60;  /* 0x100e8b25c */
    uint64_t v10_b2c4 = (0x2cb470178e6f0000 & ~ 0x7eca0000) | ~ (0x2cb470178e6f0000 | ~ 0x7eca0000) | ~ 0x69d80000 * (0x2cb470178e6f0000 & ~ 0x7eca0000) | ~ (0x2cb470178e6f0000 | ~ 0x7eca0000) & ~ 0x69d80000;  /* 0x100e8b2c4 */
    uint64_t v9_b2d0 = (0x69d80000 | ~ (0x2cb470178e6f0000 & ~ 0x7eca0000) | ~ (0x2cb470178e6f0000 | ~ 0x7eca0000)) madd (0x69d80000 & ~ (0x2cb470178e6f0000 & ~ 0x7eca0000) | ~ (0x2cb470178e6f0000 | ~ 0x7eca0000));  /* 0x100e8b2d0 */
    *(uint64_t *)(frame + 0xc1fffe9c) = (v9_b2d0 != 0x3b560000 ? 1 : 0);  /* 0x100e8b2e4 */
    if ((v9_b2d0 != 0x3b560000 ) goto L_100e8c288;  /* 0x100e8b2f4 */
    goto L_100e8c288;  /* 0x100e8b2f4 */
    goto L_100e8b07c;  /* 0x100e8b2f8 */
L_100e8b2fc:;
    *(uint64_t *)(frame + 0xc1fffd8c) = 0x1;  /* 0x100e8b30c */
    goto L_100e8b05c;  /* dispatch[1] */  /* 0x100e8b31c */
    *(uint64_t *)(frame + 0xc1fffd7c) = 0x0;  /* 0x100e8b37c */
    goto L_100e8b034;  /* dispatch[0] */  /* 0x100e8b38c */
    /* 0x100e8b3dc: umull x8, w8, w9 */
    uint64_t v8_b3f0 = ((0x7e77fdfd | ~ 0x6c9a0000) | ~ (0x6c9a0000 | ~ 0x7e77fdfd) + 0x7730000 >> 0xc2000000 >> 0xc2000000 > 0x51ca0000 ? 1 : 0);  /* 0x100e8b3f0 */
    *(uint64_t *)(frame + 0xc1fffcfc) = v8_b3f0;  /* 0x100e8b3f4 */
    goto *(dispatch_101e1d568[v8_b3f0]);  /* table 101e1d568, 64 entries; first: 0x100e8b408, 0x100e8b408, 0x100e8b4a4, 0x100e8b408, 0x100e8b538, 0x100e8b4c0 ... */  /* 0x100e8b404 */
    uint64_t v8_b44c = (0x57610000 & ~ (0x42787978 / 0x27bc8f3b) | t_b158 madd (0x42787978 / 0x27bc8f3b) & t_b158) | (0x42787978 / 0x27bc8f3b) | t_b158 madd (0x42787978 / 0x27bc8f3b) & t_b158 & ~ 0x57610000;  /* 0x100e8b44c */
    uint64_t v8_b45c = (v8_b44c ^ (0x57610000 & ~ 0xcdb40000) | (0xcdb40000 & ~ 0x57610000)) | ~ (0x42787978 / 0x27bc8f3b) | t_b158 madd (0x42787978 / 0x27bc8f3b) & t_b158 | ~ 0xcdb40000;  /* 0x100e8b45c */
    uint64_t v9_b46c = (v8_b45c | ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000 << 0xc2000000) * (v8_b45c & ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000 << 0xc2000000);  /* 0x100e8b46c */
    uint64_t v8_b478 = (v8_b45c | (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000 << 0xc2000000) madd (v8_b45c & (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000 << 0xc2000000);  /* 0x100e8b478 */
    *(uint64_t *)(frame + 0xc1fffcec) = (v8_b478 > 0xfb5c0000 ? 1 : 0);  /* 0x100e8b490 */
    if ((v8_b478 > 0xfb5c0000 ) goto L_100e8b408;  /* 0x100e8b4a0 */
    goto L_100e8b4a4;  /* 0x100e8b4a0 */
    uint64_t v8_b4a8 = ((*(uint64_t *)(0xad570000 + 0x8)) - (*(uint64_t *)(0xad570000)) > (*(uint32_t *)((t_b158 & ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000) << 0xc2000000)) ? 1 : 0);  /* 0x100e8b4a8 */
    *(uint64_t *)(frame + 0xc1fffcdc) = v8_b4a8;  /* 0x100e8b4ac */
    goto *(dispatch_101e1d588[v8_b4a8]);  /* table 101e1d588, 64 entries; first: 0x100e8b538, 0x100e8b4c0, 0x100e8b508, 0x100e8b538, 0x100e8b538, 0x100e8b580 ... */  /* 0x100e8b4bc */
    uint64_t v8_b4c4 = (*(uint64_t *)(0xad570000 + 0x8)) - (*(uint64_t *)(0xad570000)) & (*(uint32_t *)((t_b158 & ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000) << 0xc2000000));  /* 0x100e8b4c4 */
    uint64_t v9_b4c8 = (*(uint64_t *)(0xad570000 + 0x8)) - (*(uint64_t *)(0xad570000)) & ~ (*(uint32_t *)((t_b158 & ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000) << 0xc2000000));  /* 0x100e8b4c8 */
    uint64_t v0_b4d4 = (*(uint64_t *)(0xad570000)) + (*(uint32_t *)((t_b158 & ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000) << 0xc2000000));  /* 0x100e8b4d4 */
    *(uint64_t *)(frame + 0xc1fff8b0) = (t_b158 & ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000) << 0xc2000000;  /* 0x100e8b4dc */
    uint64_t t_b4e0 = (uint64_t)_memchr(v0_b4d4, 0xc2000000, v9_b4c8 - v8_b4c4);  /* 0x100e8b4e0 */
    *(uint64_t *)(frame + 0xc1fffccc) = (t_b4e0 == 0xc2000000 ? 1 : 0);  /* 0x100e8b4f4 */
    if ((t_b4e0 == 0xc2000000 ) goto L_100e8b538;  /* 0x100e8b504 */
    goto L_100e8b508;  /* 0x100e8b504 */
    uint64_t v0_b50c = (*(uint64_t *)(0xad570000)) + (*(uint32_t *)((t_b158 & ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000) << 0xc2000000));  /* 0x100e8b50c */
    uint64_t t_b510 = (uint64_t)_strcmp(v0_b50c, 0xc2000000);  /* 0x100e8b510 */
    *(uint64_t *)(frame + 0xc1fffcbc) = (t_b510 == 0xc2000000 ? 1 : 0);  /* 0x100e8b524 */
    if ((t_b510 == 0xc2000000 ) goto L_100e8b580;  /* 0x100e8b534 */
    goto L_100e8b538;  /* 0x100e8b534 */
    *(uint64_t *)(frame + 0xc1fffc9c) = ((t_b158 & ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000) << 0xc2000000 + 0xc2000000 == 0x1c3929000 ? 1 : 0);  /* 0x100e8b548 */
    uint64_t v8_b550 = dispatch_table_101e1d5b8[((t_b158 & ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000) << 0xc2000000 + 0xc2000000 == 0x1c3929000 ? 1 : 0)];  /* 0x100e8b550 */
    goto *(v8_b550);  /* unresolved indirect jump */  /* 0x100e8b558 */
    /* 0x100e8b564: bics wzr, w9, w8 */
    *(uint64_t *)(frame + 0xc1fffd0c) = ((t_b158 & ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000) << 0xc2000000 + 0xc2000000 == 0x1c3929000 ? 1 : 0);  /* 0x100e8b56c */
    uint64_t v8_b574 = dispatch_table_101e1d558[((t_b158 & ~ (*(uint64_t *)(0xad570000 + 0x10)) - 0xc2000000) << 0xc2000000 + 0xc2000000 == 0x1c3929000 ? 1 : 0)];  /* 0x100e8b574 */
    goto *(v8_b574);  /* unresolved indirect jump */  /* 0x100e8b57c */
    goto L_100e8ba9c;  /* 0x100e8b584 */
L_100e8b588:;
    *(uint64_t *)(frame + 0xc1fffb9c) = 0x0;  /* 0x100e8b598 */
    goto L_100e8b5ac;  /* dispatch[0] */  /* 0x100e8b5a8 */
    uint64_t v8_b5e0 = (0x9d5dfc2c & ~ 0x24bf4e4c) | ~ (0x9d5dfc2c | ~ 0x24bf4e4c) + 0x9bfd0000 - (0x9d5dfc2c & ~ 0x24bf4e4c) | ~ (0x9d5dfc2c | ~ 0x24bf4e4c) & 0x9bfd0000;  /* 0x100e8b5e0 */
    *(uint64_t *)(frame + 0xc1fffb8c) = ((v8_b5e0 | 0x78920000) + (0x1a2a0000 | ~ (v8_b5e0 | 0x78920000)) + 0xc2000000 > 0xa2fe0000 ? 1 : 0);  /* 0x100e8b614 */
    uint64_t v8_b61c = dispatch_table_101e1d698[((v8_b5e0 | 0x78920000) + (0x1a2a0000 | ~ (v8_b5e0 | 0x78920000)) + 0xc2000000 > 0xa2fe0000 ? 1 : 0)];  /* 0x100e8b61c */
    goto *(v8_b61c);  /* unresolved indirect jump */  /* 0x100e8b624 */
    __ZdlPvm(0xb89a0000, (*(uint64_t *)(0xbc620000 + 0x10)) & ~ 0xb89a0000 << 0xc2000000 - (*(uint64_t *)(0xbc620000 + 0x10)) ^ 0xb89a0000, v9_b4c8 - v8_b4c4);  /* 0x100e8b644 */
    __ZdlPvm(0xb89a0000, (*(uint64_t *)(0xbc620000 + 0x10)) - 0xb89a0000, v9_b4c8 - v8_b4c4);  /* 0x100e8b6b0 */
    *(uint64_t *)(frame + 0xc1fffb7c) = 0x0;  /* 0x100e8b6b4 */
    goto L_100e8b6cc;  /* dispatch[0] */  /* 0x100e8b6c4 */
    /* 0x100e8b6f8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1fffb5c) = ((0x3132ec0fac478c5e >> 0xc2000000) | 0x4cae0000 < 0xfd30000 ? 1 : 0);  /* 0x100e8b71c */
    *(uint64_t *)(frame + 0xc1fffb4c) = 0x0;  /* 0x100e8b764 */
    goto L_100e8b778;  /* dispatch[0] */  /* 0x100e8b774 */
    goto L_100e8b080;  /* 0x100e8b778 */
L_100e8b77c:;
    __Block_object_dispose(0x46c20000, 0xc2000000, v9_b4c8 - v8_b4c4);  /* 0x100e8b784 */
    uint64_t v8_b7b8 = (0xbc620000 & ~ (0x71387083 / 0xc5c02dc0)) | (0x71387083 / 0xc5c02dc0) & ~ 0xbc620000 ^ (0xbc620000 & ~ 0x0) | (0x0 & ~ 0xbc620000);  /* 0x100e8b7b8 */
    uint64_t v8_b7d0 = (v8_b7b8 | ~ (0x71387083 / 0xc5c02dc0) | ~ 0x0) + (v8_b7b8 | ~ (0x71387083 / 0xc5c02dc0) | ~ 0x0) ^ 0x85a80000 - (v8_b7b8 | ~ (0x71387083 / 0xc5c02dc0) | ~ 0x0) & ~ 0x85a80000;  /* 0x100e8b7d0 */
    __Block_object_dispose(0x46c20000, 0xc2000000, v9_b4c8 - v8_b4c4);  /* 0x100e8b7f4 */
    *(uint64_t *)(frame + 0xc1fffaec) = ((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0);  /* 0x100e8b7f8 */
    if (((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ) goto L_100e8b80c;  /* 0x100e8b808 */
    goto L_100e8b77c;  /* 0x100e8b808 */
L_100e8b80c:;
    __Unwind_Resume(0, 0xc2000000, v9_b4c8 - v8_b4c4);  /* 0x100e8b810 */
    uint64_t v11_b840 = (dispatch_table_101e1d708[((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0)]) & ~ (0x4ba1f23a & ~ 0xc4290000) - (0xc4290000 & ~ 0x4ba1f23a);  /* 0x100e8b840 */
    uint64_t v12_b844 = (0x4ba1f23a & ~ 0xc4290000) - (0xc4290000 & ~ 0x4ba1f23a) & ~ (dispatch_table_101e1d708[((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0)]);  /* 0x100e8b844 */
    uint64_t v12_b84c = (0x4ba1f23a & ~ 0xc4290000) - (0xc4290000 & ~ 0x4ba1f23a) & (dispatch_table_101e1d708[((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0)]);  /* 0x100e8b84c */
    uint64_t v10_b850 = (0x4ba1f23a & ~ 0xc4290000) - (0xc4290000 & ~ 0x4ba1f23a) | (dispatch_table_101e1d708[((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0)]);  /* 0x100e8b850 */
    *(uint64_t *)(frame + 0xc1ffff0c) = ((v10_b850 madd v12_b84c) > 0x5d140000 ? 1 : 0);  /* 0x100e8b870 */
    if (((v10_b850 madd v12_b84c) > 0x5d140000 ) goto L_100e8b814;  /* 0x100e8b880 */
    goto L_100e8b0f4;  /* 0x100e8b880 */
    uint64_t t_b888 = sub_100e8ce14(0xbc620000, 0xc2000000, v9_b4c8 - v8_b4c4, 0x31530002, a4, a5);  /* 0x100e8b888 */
    /* 0x100e8b8cc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xc1fffe5c) = ((0xffffffff3f194020 >> 0xc2000000) * 0xfa310000 != 0xc92b0000 ? 1 : 0);  /* 0x100e8b8f0 */
    if (((0xffffffff3f194020 >> 0xc2000000) * 0xfa310000 != 0xc92b0000 ) goto L_100e8bfa8;  /* 0x100e8b900 */
    goto L_100e8bfa8;  /* 0x100e8b900 */
    uint64_t v10_b938 = (0xaea20000 | ~ 0x409ccdb5 + 0x409ccdb5) + 0xc2000000 & 0x9ae90000 + (0xaea20000 | ~ 0x409ccdb5 + 0x409ccdb5) + 0xc2000000 & 0x9ae90000 ^ 0xfb0a0000;  /* 0x100e8b938 */
    *(uint64_t *)(frame + 0xc1fffc7c) = ((v10_b938 - (0xaea20000 | ~ 0x409ccdb5 + 0x409ccdb5) + 0xc2000000 & 0x9ae90000 & ~ 0xfb0a0000) < 0x11970000 ? 1 : 0);  /* 0x100e8b950 */
    uint64_t v10_b958 = dispatch_table_101e1d5d8[((v10_b938 - (0xaea20000 | ~ 0x409ccdb5 + 0x409ccdb5) + 0xc2000000 & 0x9ae90000 & ~ 0xfb0a0000) < 0x11970000 ? 1 : 0)];  /* 0x100e8b958 */
    goto *(v10_b958);  /* unresolved indirect jump */  /* 0x100e8b960 */
    *(uint64_t *)(frame + 0xc1fffc6c) = (((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0) == 0xc2000000 ? 1 : 0);  /* 0x100e8b970 */
    if ((((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0) == 0xc2000000 ) goto L_100e8ac8c;  /* 0x100e8b980 */
    goto L_100e8b984;  /* 0x100e8b980 */
    uint64_t v8_b9c0 = (0x3b0b5d33 / 0x4bf89dc5) | 0x24890000 & ~ 0xa9940000 << 0xc2000000 - (0x3b0b5d33 / 0x4bf89dc5) | 0x24890000 ^ 0xa9940000;  /* 0x100e8b9c0 */
    *(uint64_t *)(frame + 0xc1fffc5c) = ((v8_b9c0 | 0x95290000) == 0xacdb0000 ? 1 : 0);  /* 0x100e8b9e0 */
    if (((v8_b9c0 | 0x95290000) == 0xacdb0000 ) goto L_100e8b9f4;  /* 0x100e8b9f0 */
    goto L_100e8ba08;  /* 0x100e8b9f0 */
    __ZdlPvm(((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0), (*(uint64_t *)(0xb89a0000 + 0x10)) - ((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0), v9_b4c8 - v8_b4c4);  /* 0x100e8ba04 */
    /* 0x100e8ba44: umull x8, w8, w9 */
    __ZdlPvm(((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0), (*(uint64_t *)(0xb89a0000 + 0x10)) - ((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0), v9_b4c8 - v8_b4c4);  /* 0x100e8ba6c */
    *(uint64_t *)(frame + 0xc1fffc4c) = ((0x23cdf7b6 >> 0xc2000000) != 0x20b20000 ? 1 : 0);  /* 0x100e8ba70 */
    if (((0x23cdf7b6 >> 0xc2000000) != 0x20b20000 ) goto L_100e8ac8c;  /* 0x100e8ba80 */
    goto L_100e8ba08;  /* 0x100e8ba80 */
    *(uint64_t *)(frame + 0xc1fffe7c) = 0x20b20000;  /* 0x100e8ba88 */
    goto *(dispatch_101e1d448[0x20b20000]);  /* table 101e1d448, 64 entries; first: 0x100e8bd60, 0x100e8b884, 0x100e8bfa8, 0x100e8bfa8, 0x100e8bfa8, 0x100e8be84 ... */  /* 0x100e8ba98 */
L_100e8ba9c:;
    uint64_t v10_baf0 = (0xc3d50000 & ~ 0xcfd6a7e9) | (0xcfd6a7e9 & ~ 0xc3d50000) ^ 0x7a4d0000 & 0x68d50000 + (0xc3d50000 & ~ 0xcfd6a7e9) | (0xcfd6a7e9 & ~ 0xc3d50000) ^ 0x7a4d0000 | 0x68d50000;  /* 0x100e8baf0 */
    *(uint64_t *)(frame + 0xc1fffc8c) = ((0x4d9a0000 & ~ v10_baf0) | (v10_baf0 & ~ 0x4d9a0000) ^ 0x98120000 | ~ (v10_baf0 | ~ 0xd5880000) > 0xabf40000 ? 1 : 0);  /* 0x100e8bb38 */
    uint64_t v10_bb40 = dispatch_table_101e1d5c8[((0x4d9a0000 & ~ v10_baf0) | (v10_baf0 & ~ 0x4d9a0000) ^ 0x98120000 | ~ (v10_baf0 | ~ 0xd5880000) > 0xabf40000 ? 1 : 0)];  /* 0x100e8bb40 */
    goto *(v10_bb40);  /* unresolved indirect jump */  /* 0x100e8bb48 */
    __Block_object_dispose(0x46c20000, 0xc2000000, v9_b4c8 - v8_b4c4);  /* 0x100e8bb54 */
    /* 0x100e8bb74: umull x8, w8, w9 */
    __Block_object_dispose(0x46c20000, 0xc2000000, v9_b4c8 - v8_b4c4);  /* 0x100e8bba4 */
    *(uint64_t *)(frame + 0xc1fffb1c) = ((0xfffffffffa227d15 >> 0xc2000000 + 0xc3950000) + 0xc2000000 < 0x41980000 ? 1 : 0);  /* 0x100e8bba8 */
    if (((0xfffffffffa227d15 >> 0xc2000000 + 0xc3950000) + 0xc2000000 < 0x41980000 ) goto L_100e8bbbc;  /* 0x100e8bbb8 */
    goto L_100e8bb58;  /* 0x100e8bbb8 */
    *(uint64_t *)(frame + 0xc1fffa6c) = ((0x116582d8cfe90000 & ~ 0x74d30000) << 0xc2000000 - 0x116582d8bb3a0000 != 0x97c50000 ? 1 : 0);  /* 0x100e8bc34 */
    /* 0x100e8bc74: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc1fffa5c) = ((0x84e25eaf >> 0xc2000000) < 0xccfc0000 ? 1 : 0);  /* 0x100e8bc84 */
    if (((0x84e25eaf >> 0xc2000000) < 0xccfc0000 ) goto L_100e8bc98;  /* 0x100e8bc94 */
    goto L_100e8bc60;  /* 0x100e8bc94 */
    return 0xc2000000;  /* 0x100e8bcb8 */
    *(uint64_t *)(frame + 0xc1fff8b8) = 0x1b330000;  /* 0x100e8bcbc */
    *(uint64_t *)(frame + 0xc1fffd2c) = (0xccfc0000 == (dispatch_table_101e1d768[((0x84e25eaf >> 0xc2000000) < 0xccfc0000 ? 1 : 0)]) ? 1 : 0);  /* 0x100e8bccc */
    uint64_t v8_bcd4 = dispatch_table_101e1d548[(0xccfc0000 == (dispatch_table_101e1d768[((0x84e25eaf >> 0xc2000000) < 0xccfc0000 ? 1 : 0)]) ? 1 : 0)];  /* 0x100e8bcd4 */
    *(uint64_t *)(frame + 0xc1fff8a8) = dispatch_table_101e1d768[((0x84e25eaf >> 0xc2000000) < 0xccfc0000 ? 1 : 0)];  /* 0x100e8bcd8 */
    goto *(v8_bcd4);  /* unresolved indirect jump */  /* 0x100e8bce0 */
    /* 0x100e8bd00: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc1fffbcc) = ((0x2232f5b2 >> 0xc2000000) | 0x2680000 < 0x7f650000 ? 1 : 0);  /* 0x100e8bd24 */
    *(uint64_t *)(frame + 0xc1fffbbc) = 0x1;  /* 0x100e8bd4c */
    goto L_100e8bd60;  /* dispatch[1] */  /* 0x100e8bd5c */
    uint64_t v8_bdd8 = (0xd260000 & ~ 0x10598ced7f000000) | (0x10598ced7f000000 & ~ 0xd260000) ^ 0x83120000 | ~ (0x10598ced7f000000 | ~ 0x8e340000);  /* 0x100e8bdd8 */
    *(uint64_t *)(frame + 0xc1fffb2c) = ((v8_bdd8 + 0x5bbe0000) < 0xa9150000 ? 1 : 0);  /* 0x100e8bdf8 */
    if (((v8_bdd8 + 0x5bbe0000) < 0xa9150000 ) goto L_100e8bb4c;  /* 0x100e8be08 */
    goto L_100e8bb58;  /* 0x100e8be08 */
    uint64_t v10_be48 = (dispatch_table_101e1d6d8[((v8_bdd8 + 0x5bbe0000) < 0xa9150000 ? 1 : 0)] + 0x4f08400fdd7be5f) - 0x101e1d6d8 - (dispatch_table_101e1d6d8[((v8_bdd8 + 0x5bbe0000) < 0xa9150000 ? 1 : 0)]);  /* 0x100e8be48 */
    *(uint64_t *)(frame + 0xc1fffd3c) = ((v10_be48 ^ 0x60d40000) > 0x301e0000 ? 1 : 0);  /* 0x100e8be70 */
    if (((v10_be48 ^ 0x60d40000) > 0x301e0000 ) goto L_100e8be0c;  /* 0x100e8be80 */
    goto L_100e8bcbc;  /* 0x100e8be80 */
    uint64_t t_be88 = sub_100e8dd38(((0xfffffffffa227d15 >> 0xc2000000 + 0xc3950000) + 0xc2000000 < 0x41980000 ? 1 : 0), 0xc2000000, v9_b4c8 - v8_b4c4, 0x31530002, a4, a5);  /* 0x100e8be88 */
    *(uint64_t *)(frame + 0xc1fffe3c) = ((0x6ff394a | ~ 0x429d74f1) & 0x11800000 | ~ 0xbba30000 * 0xc2e60000 < 0x989b0000 ? 1 : 0);  /* 0x100e8bee4 */
    if (((0x6ff394a | ~ 0x429d74f1) & 0x11800000 | ~ 0xbba30000 * 0xc2e60000 < 0x989b0000 ) goto L_100e8bef8;  /* 0x100e8bef4 */
    goto L_100e8bef8;  /* 0x100e8bef4 */
    /* 0x100e8bf14: umull x9, w9, w10 */
    uint64_t v9_bf50 = ((0x97ff773d >> 0xc2000000) | 0x83b40000 | 0x299b0000 madd (0x97ff773d >> 0xc2000000) | 0x83b40000 & 0x299b0000 < 0x7ad00000 ? 1 : 0);  /* 0x100e8bf50 */
    *(uint64_t *)(frame + 0xc1fffe2c) = v9_bf50;  /* 0x100e8bf64 */
    goto *(dispatch_101e1d488[v9_bf50]);  /* table 101e1d488, 64 entries; first: 0x100e8bf78, 0x100e8bef8, 0x100e8c1a8, 0x100e8c1a8, 0x100e8c1a8, 0x100e8adf8 ... */  /* 0x100e8bf74 */
    uint64_t t_bf7c = sub_1016f91c0(*(uint64_t *)(0xf49b0000 + 0x30), *(uint32_t *)((*(uint64_t *)(0x46c20000 + 0x8)) + 0x38), ((0x23cdf7b6 >> 0xc2000000) != 0x20b20000 ? 1 : 0), *(uint64_t *)(0xf4870000), a4, a5);  /* 0x100e8bf7c */
    *(uint64_t *)(frame + 0xc1fffe1c) = 0xc2000000;  /* 0x100e8bf94 */
    goto *(0x8008433200e8c1a8);  /* unresolved indirect jump */  /* 0x100e8bfa4 */
    uint64_t v12_bfd8 = 0x8008433200e8c1a8 & ~ (0x32fd3b7 & ~ 0x2ec7ef5f - 0x3118109f) | 0x15510000 + 0x30520000 ^ 0x8008433200e8c1a8 - 0x8008433200e8c1a8;  /* 0x100e8bfd8 */
    *(uint64_t *)(frame + 0xc1fffe4c) = ((0x32fd3b7 & ~ 0x2ec7ef5f - 0x3118109f) | 0x15510000 + 0x30520000 + v12_bfd8 > 0x6f2b0000 ? 1 : 0);  /* 0x100e8bff8 */
    uint64_t v11_c000 = dispatch_table_101e1d468[((0x32fd3b7 & ~ 0x2ec7ef5f - 0x3118109f) | 0x15510000 + 0x30520000 + v12_bfd8 > 0x6f2b0000 ? 1 : 0)];  /* 0x100e8c000 */
    goto *(v11_c000);  /* unresolved indirect jump */  /* 0x100e8c008 */
    *(uint64_t *)(0x46c20000) = 0;  /* 0x100e8c024 */
    *(uint64_t *)(0x46c20000 + 0x8) = 0x46c20000;  /* 0x100e8c024 */
    *(uint64_t *)(0x46c20000 + 0x10) = 0xe91e0c;  /* 0x100e8c02c */
    *(uint64_t *)(0x46c20000 + 0x18) = v11_c000;  /* 0x100e8c030 */
    *(uint64_t *)(0x46c20000 + 0x20) = 0x32fd3b7 & ~ 0x2ec7ef5f;  /* 0x100e8c030 */
    *(uint64_t *)(0x46c20000 + 0x28) = dispatch_table_101e1d768[((0x84e25eaf >> 0xc2000000) < 0xccfc0000 ? 1 : 0)];  /* 0x100e8c034 */
    *(uint64_t *)(0x46c20000 + 0x30) = 0;  /* 0x100e8c034 */
    *(uint64_t *)(0x46c20000 + 0x38) = 0;  /* 0x100e8c038 */
    *(uint64_t *)(0x46c20000 + 0x40) = 0;  /* 0x100e8c038 */
    /* 0x100e8c040: pacda x17, x15 */
    *(uint64_t *)(((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0)) = 0x30520000;  /* 0x100e8c044 */
    *(uint64_t *)(((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0) + 0x8) = *(uint32_t *)(0x15510000 + 0xd60);  /* 0x100e8c04c */
    *(uint64_t *)(((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0) + 0x10) = 0x101e1d6c8;  /* 0x100e8c05c */
    *(uint64_t *)(((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0) + 0x18) = *(uint32_t *)((*(uint64_t *)(0x46c20000 + 0x8)) + 0x44);  /* 0x100e8c05c */
    uint64_t v17_c0a0 = (0x4893fc88 & ~ 0x568a0d0b) | (0x568a0d0b & ~ 0x4893fc88) | 0xb1840000 * 0x61310000 + 0x8008433200e8c1a8 - (0x8008433200e8c1a8 & (0x4893fc88 & ~ 0x568a0d0b) | (0x568a0d0b & ~ 0x4893fc88) | 0xb1840000 * 0x61310000);  /* 0x100e8c0a0 */
    *(uint64_t *)(0x46c20000) = 0;  /* 0x100e8c0cc */
    *(uint64_t *)(0x46c20000 + 0x8) = 0x46c20000;  /* 0x100e8c0cc */
    *(uint64_t *)(0x46c20000 + 0x10) = 0xe91e0c;  /* 0x100e8c0d4 */
    *(uint64_t *)(0x46c20000 + 0x18) = v11_c000;  /* 0x100e8c0d8 */
    *(uint64_t *)(0x46c20000 + 0x20) = 0x32fd3b7 & ~ 0x2ec7ef5f;  /* 0x100e8c0d8 */
    *(uint64_t *)(0x46c20000 + 0x28) = dispatch_table_101e1d768[((0x84e25eaf >> 0xc2000000) < 0xccfc0000 ? 1 : 0)];  /* 0x100e8c0dc */
    *(uint64_t *)(0x46c20000 + 0x30) = 0;  /* 0x100e8c0dc */
    *(uint64_t *)(0x46c20000 + 0x38) = 0;  /* 0x100e8c0e0 */
    *(uint64_t *)(0x46c20000 + 0x40) = 0;  /* 0x100e8c0e0 */
    /* 0x100e8c0e8: pacda x2, x15 */
    *(uint64_t *)(((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0)) = 0x30520000;  /* 0x100e8c0ec */
    *(uint64_t *)(((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0) + 0x8) = *(uint32_t *)(0x15510000 + 0xd60);  /* 0x100e8c0f4 */
    *(uint64_t *)(((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0) + 0x10) = 0x101e1d6c8;  /* 0x100e8c104 */
    *(uint64_t *)(((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0) + 0x18) = *(uint32_t *)((*(uint64_t *)(0x46c20000 + 0x8)) + 0x44);  /* 0x100e8c104 */
    *(uint64_t *)(frame + 0xc1ffff2c) = (v17_c0a0 != 0xf0290000 ? 1 : 0);  /* 0x100e8c10c */
    if ((v17_c0a0 != 0xf0290000 ) goto L_100e8c120;  /* 0x100e8c11c */
    goto L_100e8c00c;  /* 0x100e8c11c */
    uint64_t t_c124 = sub_1016f98e0(t_bf7c, ((v8_b7d0 & ~ (0xb89a0000 ^ v8_b7d0)) < 0xc4290000 ? 1 : 0), dispatch_table_101e1d3a8[(v17_c0a0 != 0xf0290000 ? 1 : 0)], 0x101e1d6c8, a4, a5);  /* 0x100e8c124 */
    /* 0x100e8c15c: umull x10, w10, w11 */
    uint64_t v10_c180 = (0x54ffdc2d >> (*(uint32_t *)(0x15510000 + 0xd60))) * 0xa1600000 | 0x9cf00000 & ~ (0x54ffdc2d >> (*(uint32_t *)(0x15510000 + 0xd60))) * 0xa1600000 ^ 0x9cf00000;  /* 0x100e8c180 */
    *(uint64_t *)(frame + 0xc1ffff1c) = (v10_c180 > 0xebd30000 ? 1 : 0);  /* 0x100e8c194 */
    if ((v10_c180 > 0xebd30000 ) goto L_100e8b814;  /* 0x100e8c1a4 */
    goto L_100e8b814;  /* 0x100e8c1a4 */
    /* 0x100e8c1d8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1fffe0c) = ((0x80000 | (0x1222abda1 & ~ 0x59590000)) >> (*(uint32_t *)(0x15510000 + 0xd60)) + 0x98fc0000 != 0x23ab0000 ? 1 : 0);  /* 0x100e8c1f8 */
    uint64_t v10_c200 = dispatch_table_101e1d4a8[((0x80000 | (0x1222abda1 & ~ 0x59590000)) >> (*(uint32_t *)(0x15510000 + 0xd60)) + 0x98fc0000 != 0x23ab0000 ? 1 : 0)];  /* 0x100e8c200 */
    goto *(v10_c200);  /* unresolved indirect jump */  /* 0x100e8c208 */
    uint64_t v1_c220 = (*(uint64_t *)(0xf4870000 + 0x10)) & ~ 0xf49b0000 << (*(uint32_t *)(0x15510000 + 0xd60)) - (*(uint64_t *)(0xf4870000 + 0x10)) ^ 0xf49b0000;  /* 0x100e8c220 */
    __ZdlPvm(0xf49b0000, v1_c220, dispatch_table_101e1d3a8[(v17_c0a0 != 0xf0290000 ? 1 : 0)]);  /* 0x100e8c228 */
    uint64_t v25_c25c = ((0x1c4037dc0 | ((0xfffffffffa227d15 >> 0xc2000000 + 0xc3950000) + 0xc2000000 < 0x41980000 ? 1 : 0)) > 0x8c990000 ? 1 : 0);  /* 0x100e8c25c */
    __ZdlPvm(0xf49b0000, (*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000, dispatch_table_101e1d3a8[(v17_c0a0 != 0xf0290000 ? 1 : 0)]);  /* 0x100e8c270 */
    *(uint64_t *)(frame + 0xc1fffbec) = v25_c25c;  /* 0x100e8c274 */
    goto *(dispatch_101e1d658[v25_c25c]);  /* table 101e1d658, 64 entries; first: 0x100e8c20c, 0x100e8bce4, 0x100e8bd38, 0x100e8bd38, 0x100e8bd38, 0x100e8bd60 ... */  /* 0x100e8c284 */
    /* 0x100e8c2bc: umull x9, w9, w10 */
    /* 0x100e8c2f0: ccmp x11, x9, #0, lo */
    *(uint64_t *)(frame + 0xc1fffe8c) = ((0x967a877c / 0xeab280ee) ^ 0x7d380000 + 0x36e20000 >> (*(uint32_t *)(0x15510000 + 0xd60)) != 0x4d6c0000 ? 1 : 0);  /* 0x100e8c2f8 */
    uint64_t v10_c300 = dispatch_table_101e1d438[((0x967a877c / 0xeab280ee) ^ 0x7d380000 + 0x36e20000 >> (*(uint32_t *)(0x15510000 + 0xd60)) != 0x4d6c0000 ? 1 : 0)];  /* 0x100e8c300 */
    goto *(v10_c300);  /* unresolved indirect jump */  /* 0x100e8c308 */
    *(uint64_t *)((frame + 0x0) + 0x28) = *(uint32_t *)(0x15510000 + 0xd60) + 0x101e1d000;  /* 0x100e8c330 */
    /* 0x100e8c370: umull x12, w12, w13 */
    uint64_t v12_c374 = (0xe7f00000 | ~ 0xffffffffebfe7c48 + 0xffffffffebfe7c48) + (*(uint32_t *)(0x15510000 + 0xd60)) >> (*(uint32_t *)(0x15510000 + 0xd60));  /* 0x100e8c374 */
    *(uint64_t *)((frame + 0x0) + 0x24) = (v12_c374 == 0x36ec0000 ? 1 : 0);  /* 0x100e8c388 */
    *(uint64_t *)((frame + 0x0) + 0x18) = *(uint32_t *)(0x15510000 + 0xd60) + 0x101e1d000;  /* 0x100e8c398 */
    *(uint64_t *)((frame + 0x0) + 0x8) = *(uint32_t *)(0x15510000 + 0xd60) + 0x101e06000;  /* 0x100e8c3a4 */
    *(uint64_t *)((frame + 0x0) + 0x4) = *(uint32_t *)(0x15510000 + 0xd60);  /* 0x100e8c3ac */
    goto *(*(uint64_t *)((*(uint32_t *)(0x15510000 + 0xd60) + 0x101e1d000) + (v12_c374 == 0x36ec0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e8c3b4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = (*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000;  /* 0x100e8c3c0 */
    *(uint8_t *)(dispatch_table_101e1d3a8[(v17_c0a0 != 0xf0290000 ? 1 : 0)]) = *(uint32_t *)(0x15510000 + 0xd60);  /* 0x100e8c3c8 */
    /* 0x100e8c3dc: eon w11, w11, w12 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x18) = (*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000;  /* 0x100e8c418 */
    *(uint8_t *)(dispatch_table_101e1d3a8[(v17_c0a0 != 0xf0290000 ? 1 : 0)]) = *(uint32_t *)(0x15510000 + 0xd60);  /* 0x100e8c420 */
    *(uint64_t *)((frame + 0x0) + 0x14) = ((0x4431c828 | ~ 0xb91e0000) + 0x1c80000 - 0xdf20000 - 0x1c80000 | 0x882e0000 > 0xb6620000 ? 1 : 0);  /* 0x100e8c424 */
    uint64_t v11_c42c = *(uint64_t *)((*(uint64_t *)(frame + 0x18)) + ((0x4431c828 | ~ 0xb91e0000) + 0x1c80000 - 0xdf20000 - 0x1c80000 | 0x882e0000 > 0xb6620000 ? 1 : 0));  /* 0x100e8c42c */
    goto *(v11_c42c);  /* unresolved indirect jump */  /* 0x100e8c434 */
    return 0;  /* 0x100e8c43c */
L_100e8c440:;
    *(uint64_t *)((frame + 0x0) + 0x28) = *(uint32_t *)(0x15510000 + 0xd60) + 0x101e1d000;  /* 0x100e8c454 */
    *(uint64_t *)((frame + 0x0) + 0x24) = ((0x3b9571f5fbd70000 & ~ 0xfbc00000 - 0x772ae3eafbee0000) > 0x304b0000 ? 1 : 0);  /* 0x100e8c4c4 */
    uint64_t v9_c4c8 = *(uint64_t *)((*(uint32_t *)(0x15510000 + 0xd60) + 0x101e1d000) + ((0x3b9571f5fbd70000 & ~ 0xfbc00000 - 0x772ae3eafbee0000) > 0x304b0000 ? 1 : 0));  /* 0x100e8c4c8 */
    *(uint64_t *)((frame + 0x0) + 0x18) = *(uint32_t *)(0x15510000 + 0xd60) + 0x101e1d000;  /* 0x100e8c4d4 */
    *(uint64_t *)((frame + 0x0) + 0x8) = *(uint32_t *)(0x15510000 + 0xd60) + 0x101e06000;  /* 0x100e8c4e0 */
    *(uint64_t *)((frame + 0x0) + 0x4) = *(uint32_t *)(0x15510000 + 0xd60);  /* 0x100e8c4e8 */
    goto *(v9_c4c8);  /* unresolved indirect jump */  /* 0x100e8c4f0 */
    *(uint64_t *)(0 + 0x40) = *(uint64_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x40);  /* 0x100e8c4fc */
    *(uint64_t *)(0 + 0x30) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30);  /* 0x100e8c500 */
    /* 0x100e8c520: umull x9, w9, w10 */
    uint64_t v9_c534 = (0xb7e865e8 / 0x8d65ee11) >> (*(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30)) * 0x6e7a0000 | 0xb9a80000;  /* 0x100e8c534 */
    *(uint64_t *)(0 + 0x40) = *(uint64_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x40);  /* 0x100e8c550 */
    *(uint64_t *)(0 + 0x30) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30);  /* 0x100e8c554 */
    *(uint64_t *)((frame + 0x0) + 0x14) = (v9_c534 != 0xca970000 ? 1 : 0);  /* 0x100e8c558 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x18)) + (v9_c534 != 0xca970000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e8c568 */
    return 0;  /* 0x100e8c570 */
L_100e8c574:;
    *(uint64_t *)((frame + 0x0) + 0x28) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e1d000;  /* 0x100e8c588 */
    *(uint64_t *)((frame + 0x0) + 0x24) = 0x1;  /* 0x100e8c5e8 */
    *(uint64_t *)((frame + 0x0) + 0x18) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e1d000;  /* 0x100e8c5ec */
    *(uint64_t *)((frame + 0x0) + 0x8) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e06000;  /* 0x100e8c5f8 */
    *(uint64_t *)((frame + 0x0) + 0x4) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30);  /* 0x100e8c600 */
    *(uint64_t *)((frame + 0x0) + 0x14) = ((0x170000 | ~ (0xcb1dbd120423908c & ~ 0x4c6f0000)) & 0x3db70000 != 0xe9640000 ? 1 : 0);  /* 0x100e8c648 */
    uint64_t v14_c650 = *(uint64_t *)((*(uint64_t *)(frame + 0x18)) + ((0x170000 | ~ (0xcb1dbd120423908c & ~ 0x4c6f0000)) & 0x3db70000 != 0xe9640000 ? 1 : 0));  /* 0x100e8c650 */
    goto *(v14_c650);  /* unresolved indirect jump */  /* 0x100e8c658 */
    return 0;  /* 0x100e8c660 */
L_100e8c664:;
    *(uint64_t *)((frame + 0x0) + 0x78) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e1d000;  /* 0x100e8c670 */
    *(uint64_t *)((frame + 0x0) + 0x74) = 0x0;  /* 0x100e8c6d0 */
    *(uint64_t *)((frame + 0x0) + 0x68) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e1d000;  /* 0x100e8c6e0 */
    *(uint64_t *)((frame + 0x0) + 0x58) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e1d000;  /* 0x100e8c6ec */
    *(uint64_t *)((frame + 0x0) + 0x48) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e1d000;  /* 0x100e8c6f8 */
    *(uint64_t *)((frame + 0x0) + 0x38) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e1d000;  /* 0x100e8c704 */
    *(uint64_t *)((frame + 0x0) + 0x28) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e06000;  /* 0x100e8c710 */
    *(uint64_t *)((frame + 0x0) + 0x24) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30);  /* 0x100e8c718 */
    *(uint64_t *)((frame + 0x0) + 0x18) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e06000;  /* 0x100e8c73c */
    *(uint64_t *)((frame + 0x0) + 0x14) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30);  /* 0x100e8c744 */
    *(uint64_t *)((frame + 0x0) + 0x8) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e06000;  /* 0x100e8c748 */
    *(uint64_t *)((frame + 0x0) + 0x4) = *(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30);  /* 0x100e8c750 */
    goto *(*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e1d000) + 0x0));  /* unresolved indirect jump */  /* 0x100e8c758 */
    uint64_t v8_c75c = (*(uint64_t *)((*(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30) + 0x101e1d000) + 0x0)) ^ (*(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30));  /* 0x100e8c75c */
    *(uint64_t *)((frame + 0x0) + 0x54) = (*(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30)) & ~ v8_c75c;  /* 0x100e8c764 */
    uint64_t v8_c76c = *(uint64_t *)((*(uint64_t *)(frame + 0x58)) + (*(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30)) & ~ v8_c75c);  /* 0x100e8c76c */
    goto *(v8_c76c);  /* unresolved indirect jump */  /* 0x100e8c774 */
    /* 0x100e8c7b0: umull x10, w10, w11 */
    uint64_t v10_c7c0 = (0xce9c8a2e & ~ 0x9616defe - 0x12726defe) >> (*(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30)) * 0x24820000;  /* 0x100e8c7c0 */
    /* 0x100e8c7cc: umull x10, w10, w11 */
    *(uint64_t *)((frame + 0x0) + 0x44) = ((v10_c7c0 >> (*(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30))) == 0xc2990000 ? 1 : 0);  /* 0x100e8c7e4 */
    uint64_t v10_c7ec = *(uint64_t *)((*(uint64_t *)(frame + 0x48)) + ((v10_c7c0 >> (*(uint32_t *)((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 + 0x30))) == 0xc2990000 ? 1 : 0));  /* 0x100e8c7ec */
    goto *(v10_c7ec);  /* unresolved indirect jump */  /* 0x100e8c7f4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x40) = 0x8008433200e8bb58;  /* 0x100e8c808 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x30) = 0xe8b778;  /* 0x100e8c80c */
    *(uint8_t *)(a4) = 0xe8b778;  /* 0x100e8c814 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x30) = 0xe8b778;  /* 0x100e8c88c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + 0x8)) + 0x40) = 0x8008433200e8bb58;  /* 0x100e8c890 */
    *(uint8_t *)(a4) = 0xe8b778;  /* 0x100e8c898 */
    *(uint64_t *)((frame + 0x0) + 0x34) = 0x0;  /* 0x100e8c89c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x0));  /* unresolved indirect jump */  /* 0x100e8c8ac */
    return 0;  /* 0x100e8c8b4 */
L_100e8c8b8:;
    uint64_t v12_c8d8 = (0xffffffff7acd8753 & ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x0))) << 0xe8b778 - (0xffffffff7acd8753 ^ (*(uint64_t *)((*(uint64_t *)(frame + 0x38)) + 0x0)));  /* 0x100e8c8d8 */
    uint64_t v12_c914 = ((*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 | 0xe8b778 & (*(uint64_t *)(0xf4870000 + 0x10)) - 0xf49b0000 ^ 0xe8b778 == 0xe8b778 ? 1 : 0);  /* 0x100e8c914 */
    *(uint64_t *)((frame + 0x0) + 0x64) = ((v12_c8d8 - 0xc2ce0000) + (*(uint64_t *)(frame + 0x38)) + 0xc2ce0000 + 0xc21cb778 < 0xf666b778 ? 1 : 0);  /* 0x100e8c920 */
    uint64_t v14_c928 = *(uint64_t *)((*(uint64_t *)(frame + 0x68)) + ((v12_c8d8 - 0xc2ce0000) + (*(uint64_t *)(frame + 0x38)) + 0xc2ce0000 + 0xc21cb778 < 0xf666b778 ? 1 : 0));  /* 0x100e8c928 */
    goto *(v14_c928);  /* unresolved indirect jump */  /* 0x100e8c930 */
}

// ---- 0x100e8c934..0x100e8ce14 (312 insns) ----
uint64_t sub_100e8c934(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1d0];
    uint64_t v13_cae8;
    uint64_t v13_cdc4;
    uint64_t v13_ce08;
    uint64_t v15_cd6c;
    uint64_t v8_cc0c;
L_100e8c934:;
    *(uint64_t *)(frame + 0xe4) = 0x101e1d828;  /* 0x100e8c970 */
    *(uint64_t *)(frame + 0xe0) = ((0x832e200f & ~ 0xd843d474) << 0x1 - 0x5b6df47b + 0x14b1d6374 > 0x1a3a592 ? 1 : 0);  /* 0x100e8c9c8 */
    *(uint64_t *)(frame + 0xd4) = 0x101e1d838;  /* 0x100e8c9e0 */
    *(uint64_t *)(frame + 0xc4) = 0x101e1d848;  /* 0x100e8c9e4 */
    *(uint64_t *)(frame + 0xb4) = 0x101e1d858;  /* 0x100e8c9f8 */
    *(uint64_t *)(frame + 0xa4) = 0x101e1d868;  /* 0x100e8c9fc */
    *(uint64_t *)(frame + 0x94) = 0x101e1d878;  /* 0x100e8ca10 */
    *(uint64_t *)(frame + 0x84) = 0x101e1d888;  /* 0x100e8ca14 */
    *(uint64_t *)(frame + 0x74) = 0x101e1d898;  /* 0x100e8ca28 */
    *(uint64_t *)(frame + 0x64) = 0x101e06e80;  /* 0x100e8ca2c */
    *(uint64_t *)(frame + 0x60) = 0xf1e;  /* 0x100e8ca34 */
    *(uint64_t *)(frame + 0x54) = 0x101e1d8a8;  /* 0x100e8ca40 */
    *(uint64_t *)(frame + 0x44) = 0x101e1d8b8;  /* 0x100e8ca4c */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e8ca50 */
    *(uint64_t *)(frame + 0x30) = 0xf16;  /* 0x100e8ca58 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e8ca5c */
    *(uint64_t *)(frame + 0x20) = 0xf19;  /* 0x100e8ca64 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e8ca78 */
    *(uint64_t *)(frame + 0x10) = 0xf1c;  /* 0x100e8ca80 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e8ca84 */
    *(uint64_t *)(frame + 0x0) = 0xf1f;  /* 0x100e8ca8c */
    if (((0x832e200f & ~ 0xd843d474) << 0x1 - 0x5b6df47b + 0x14b1d6374 > 0x1a3a592 ) goto L_100e8ca98;  /* 0x100e8ca94 */
    goto L_100e8ca98;  /* 0x100e8ca94 */
    uint64_t v13_cae8 = ((0xfcf096c1 | ~ (0x16c0052ec | ~ 0x53edaca9)) madd (0xfcf096c1 & ~ (0x16c0052ec | ~ 0x53edaca9)) + 0x768116cd < 0xe45a0463 ? 1 : 0);  /* 0x100e8cae8 */
    /* 0x100e8caf8: bics wzr, w11, w2 */
    *(uint64_t *)(frame + 0xd0) = v13_cae8;  /* 0x100e8cb04 */
    goto *(dispatch_101e1d838[v13_cae8]);  /* table 101e1d838, 51 entries; first: 0x100e8ca98, 0x100e8cb18, 0x100e8ccfc, 0x100e8cb38, 0x100e8cba0, 0x100e8cbac ... */  /* 0x100e8cb14 */
    *(uint64_t *)(frame + 0xc0) = (a1 != 0x0 ? 1 : 0) csinc 0 & (a1 != 0x0 ? 1 : 0) ^ (a1 == 0x0 ? 1 : 0) ^ 0x1;  /* 0x100e8cb24 */
    goto *(dispatch_101e1d848[(a1 != 0x0 ? 1 : 0) csinc 0 & (a1 != 0x0 ? 1 : 0) ^ (a1 == 0x0 ? 1 : 0) ^ 0x1]);  /* table 101e1d848, 49 entries; first: 0x100e8ccfc, 0x100e8cb38, 0x100e8cba0, 0x100e8cbac, 0x100e8cc18, 0x100e8cbac ... */  /* 0x100e8cb34 */
    /* 0x100e8cb68: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x100e8cb8c */
    goto L_100e8cba0;  /* dispatch[0] */  /* 0x100e8cb9c */
    _strcmp(a1, *(uint64_t *)(a0 + 0x28));  /* 0x100e8cba8 */
    /* 0x100e8cbe0: umull x8, w8, w9 */
    _strcmp(a1, *(uint64_t *)(a0 + 0x28));  /* 0x100e8cc00 */
    *(uint64_t *)(frame + 0xa0) = ((0xe867ee28 | ~ (0x96b99b16 / 0x1c661d6a) & ~ 0xb7056c48) >> 0x2 >> 0x38 == 0x23bb0530 ? 1 : 0);  /* 0x100e8cc04 */
    uint64_t v8_cc0c = dispatch_table_101e1d868[((0xe867ee28 | ~ (0x96b99b16 / 0x1c661d6a) & ~ 0xb7056c48) >> 0x2 >> 0x38 == 0x23bb0530 ? 1 : 0)];  /* 0x100e8cc0c */
    goto *(v8_cc0c);  /* unresolved indirect jump */  /* 0x100e8cc14 */
    *(uint64_t *)(frame + 0x90) = (0 == 0x0 ? 1 : 0);  /* 0x100e8cc20 */
    if ((0 == 0x0 ) goto L_100e8cc34;  /* 0x100e8cc30 */
    goto L_100e8ccfc;  /* 0x100e8cc30 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x100e8cccc */
    goto L_100e8cd8c;  /* dispatch[1] */  /* 0x100e8ccdc */
    return 0;  /* 0x100e8ccf8 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x100e8cd10 */
    /* 0x100e8cd48: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x180) = ((0x34eb2680 & ~ 0x22eee510) >> 0x3b - 0x60e3bdf3 - 0x3d005507 + 0xfda1e146 > 0xece228ad ? 1 : 0);  /* 0x100e8cd64 */
    uint64_t v15_cd6c = *(uint64_t *)((*(uint64_t *)(frame + 0x184)) + ((0x34eb2680 & ~ 0x22eee510) >> 0x3b - 0x60e3bdf3 - 0x3d005507 + 0xfda1e146 > 0xece228ad ? 1 : 0));  /* 0x100e8cd6c */
    goto *(v15_cd6c);  /* unresolved indirect jump */  /* 0x100e8cd74 */
    *(uint8_t *)(a4) = 0x1;  /* 0x100e8cd88 */
    uint64_t v13_cdc4 = (0x8f6dbe4f & ~ 0x12c10611) | (0x12c10611 & ~ 0x8f6dbe4f) ^ (0x8f6dbe4f & ~ 0x60e3bdf3) | (0x60e3bdf3 & ~ 0x8f6dbe4f) | ~ (0x12c10611 | ~ 0x60e3bdf3);  /* 0x100e8cdc4 */
    *(uint8_t *)(a4) = 0x1;  /* 0x100e8cdfc */
    *(uint64_t *)(frame + 0x1b0) = ((v13_cdc4 + 0x203c08000) - 0x3d005507 - 0x101e04000 == 0x8c96c3d4 ? 1 : 0);  /* 0x100e8ce00 */
    uint64_t v13_ce08 = *(uint64_t *)((*(uint64_t *)(frame + 0x1b4)) + ((v13_cdc4 + 0x203c08000) - 0x3d005507 - 0x101e04000 == 0x8c96c3d4 ? 1 : 0));  /* 0x100e8ce08 */
    goto *(v13_ce08);  /* unresolved indirect jump */  /* 0x100e8ce10 */
}

// ---- 0x100e8ce14..0x100e8d3f4 (376 insns) ----
uint64_t sub_100e8ce14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x240];
    uint64_t t_cf54;
    uint64_t t_d0ec;
    uint64_t v14_d0c4;
    uint64_t v14_d3dc;
    uint64_t v8_d258;
    uint64_t v8_d290;
    uint64_t v8_d328;
L_100e8ce14:;
    *(uint64_t *)(frame + 0x124) = 0x101e1d8c8;  /* 0x100e8ce48 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x100e8ce50 */
    *(uint64_t *)(frame + 0x114) = 0x101e1d8d8;  /* 0x100e8ce68 */
    *(uint64_t *)(frame + 0x104) = 0x101e1d8e8;  /* 0x100e8ce6c */
    *(uint64_t *)(frame + 0xf4) = 0x101e1d8f8;  /* 0x100e8ce80 */
    *(uint64_t *)(frame + 0xe4) = 0x101e1d908;  /* 0x100e8ce84 */
    *(uint64_t *)(frame + 0xd4) = 0x101e06e80;  /* 0x100e8ce90 */
    *(uint64_t *)(frame + 0xd0) = 0xf32;  /* 0x100e8ce98 */
    *(uint64_t *)(frame + 0xc4) = 0x101e1d918;  /* 0x100e8cea4 */
    *(uint64_t *)(frame + 0xb4) = 0x101e1d928;  /* 0x100e8ceb0 */
    *(uint64_t *)(frame + 0xa4) = 0x101e1d938;  /* 0x100e8cebc */
    *(uint64_t *)(frame + 0x94) = 0x101e06e80;  /* 0x100e8ced0 */
    *(uint64_t *)(frame + 0x90) = 0xf2f;  /* 0x100e8ced8 */
    *(uint64_t *)(frame + 0x84) = 0x101e1d948;  /* 0x100e8cee4 */
    *(uint64_t *)(frame + 0x74) = 0x101e1d958;  /* 0x100e8cef0 */
    *(uint64_t *)(frame + 0x64) = 0x101e1d968;  /* 0x100e8cefc */
    *(uint64_t *)(frame + 0x54) = 0x101e1d978;  /* 0x100e8cf08 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e8cf0c */
    *(uint64_t *)(frame + 0x40) = 0xf25;  /* 0x100e8cf14 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e8cf18 */
    *(uint64_t *)(frame + 0x30) = 0xf28;  /* 0x100e8cf20 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e8cf24 */
    *(uint64_t *)(frame + 0x20) = 0xf2d;  /* 0x100e8cf2c */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e8cf30 */
    *(uint64_t *)(frame + 0x10) = 0xf30;  /* 0x100e8cf38 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e8cf3c */
    *(uint64_t *)(frame + 0x0) = 0xf33;  /* 0x100e8cf44 */
    goto *(0x80080c3e00e8cf80);  /* unresolved indirect jump */  /* 0x100e8cf4c */
    uint64_t t_cf54 = (uint64_t)__Unwind_Resume(a1, a1, a2);  /* 0x100e8cf54 */
    return a0;  /* 0x100e8cf74 */
    *(uint64_t *)(a0) = 0;  /* 0x100e8cf78 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100e8cf78 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100e8cf7c */
    /* 0x100e8cfb4: umull x10, w10, w11 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100e8cfe4 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100e8cfe4 */
    *(uint64_t *)(a0) = 0;  /* 0x100e8cfe8 */
    *(uint64_t *)(frame + 0x110) = ((0x324bfc5f & ~ 0xc0303318) - (0xc0303318 & ~ 0x324bfc5f) < 0x74bc755c ? 1 : 0);  /* 0x100e8cfec */
    if (((0x324bfc5f & ~ 0xc0303318) - (0xc0303318 & ~ 0x324bfc5f) < 0x74bc755c ) goto L_100e8d000;  /* 0x100e8cffc */
    goto L_100e8cf78;  /* 0x100e8cffc */
    *(uint64_t *)(frame + 0x100) = (a1 == 0x0 ? 1 : 0);  /* 0x100e8d008 */
    if ((a1 == 0x0 ) goto L_100e8d108;  /* 0x100e8d018 */
    goto L_100e8d01c;  /* 0x100e8d018 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x100e8d084 */
    uint64_t v14_d0c4 = (0xe8a83d7c / 0x1eb9a4bd) & 0x192efaf2 ^ 0xd48b7695 + (0xe8a83d7c / 0x1eb9a4bd) & 0x192efaf2 & 0xd48b7695 ^ 0xf39c45ca + (0xe8a83d7c / 0x1eb9a4bd) & 0x192efaf2 ^ 0xd48b7695 + (0xe8a83d7c / 0x1eb9a4bd) & 0x192efaf2 & 0xd48b7695 & 0xf39c45ca;  /* 0x100e8d0c4 */
    *(uint64_t *)(frame + 0xe0) = (v14_d0c4 > 0xe749ab08 ? 1 : 0);  /* 0x100e8d0d0 */
    if ((v14_d0c4 > 0xe749ab08 ) goto L_100e8d0a0;  /* 0x100e8d0e0 */
    goto L_100e8d0e4;  /* 0x100e8d0e0 */
    uint64_t t_d0ec = sub_100e8d3f4(a0, a1, a2, a3, a4, a5);  /* 0x100e8d0ec */
    _bzero(x21, a1 << 0x4);  /* 0x100e8d0fc */
    *(uint64_t *)(a0 + 0x8) = x21 + a1;  /* 0x100e8d104 */
    /* 0x100e8d150: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1e0) = 0x0;  /* 0x100e8d17c */
    /* 0x100e8d1a8: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x100e8d1b8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + 0x0));  /* unresolved indirect jump */  /* 0x100e8d1c8 */
    *(uint64_t *)(frame + 0xc0) = (x21 == 0x0 ? 1 : 0);  /* 0x100e8d1dc */
    if ((x21 == 0x0 ) goto L_100e8d334;  /* 0x100e8d1ec */
    goto L_100e8d1f0;  /* 0x100e8d1ec */
    /* 0x100e8d23c: umull x8, w8, w9 */
    uint64_t v8_d258 = (0xf268d9b9 & ~ (0xea4e359e & ~ 0x573c9d2) * 0x3b7df30c >> 0x1 >> 0x39) | (0xea4e359e & ~ 0x573c9d2) * 0x3b7df30c >> 0x1 >> 0x39 & ~ 0xf268d9b9;  /* 0x100e8d258 */
    *(uint64_t *)(frame + 0x230) = ((v8_d258 ^ 0x4a29c2ef) | ~ (0xea4e359e & ~ 0x573c9d2) * 0x3b7df30c >> 0x1 >> 0x39 | ~ 0xb8411b56 > 0x858e0a97 ? 1 : 0);  /* 0x100e8d288 */
    uint64_t v8_d290 = dispatch_table_101e1d928[((v8_d258 ^ 0x4a29c2ef) | ~ (0xea4e359e & ~ 0x573c9d2) * 0x3b7df30c >> 0x1 >> 0x39 | ~ 0xb8411b56 > 0x858e0a97 ? 1 : 0)];  /* 0x100e8d290 */
    goto *(v8_d290);  /* unresolved indirect jump */  /* 0x100e8d298 */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) - x21, a2);  /* 0x100e8d2ac */
    /* 0x100e8d2cc: umull x9, w8, w9 */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) - 0x2854bf08e644dbc9 - x21 + 0x2854bf08e644dbc9, a2);  /* 0x100e8d31c */
    *(uint64_t *)(frame + 0x220) = ((0xcb21de53 & ~ 0x20008241) | ~ (0xcb21de53 | ~ 0x20008241) & 0x7366ea77 < 0xf929043b ? 1 : 0);  /* 0x100e8d320 */
    uint64_t v8_d328 = dispatch_table_101e1d938[((0xcb21de53 & ~ 0x20008241) | ~ (0xcb21de53 | ~ 0x20008241) & 0x7366ea77 < 0xf929043b ? 1 : 0)];  /* 0x100e8d328 */
    goto *(v8_d328);  /* unresolved indirect jump */  /* 0x100e8d330 */
    /* 0x100e8d374: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x200) = ((0xd0eaeb0c & ~ 0xc062eb0c) >> 0x3e != 0x42603b0d ? 1 : 0);  /* 0x100e8d38c */
    uint64_t v14_d3dc = ((0x2070620a / 0x6e6ad855) + 0xe609bd50 | 0x1b30055 madd (0x2070620a / 0x6e6ad855) + 0xe609bd50 & 0x1b30055 ^ 0x25623fbb > 0x231bcd97 ? 1 : 0);  /* 0x100e8d3dc */
    *(uint64_t *)(frame + 0x1f0) = v14_d3dc;  /* 0x100e8d3e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + v14_d3dc));  /* unresolved indirect jump */  /* 0x100e8d3f0 */
}

// ---- 0x100e8d3f4..0x100e8d70c (198 insns) ----
uint64_t sub_100e8d3f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t t_d5f0;
    uint64_t t_d674;
    uint64_t t_d708;
    uint64_t v10_d470;
    uint64_t v8_d634;
    uint64_t v8_d68c;
L_100e8d3f4:;
    *(uint64_t *)(frame + 0x94) = 0x101e1d988;  /* 0x100e8d424 */
    /* 0x100e8d45c: umull x10, w10, w11 */
    uint64_t v10_d470 = ((0x1a146ac2 & ~ (0xdaa41aec | ~ 0xeda3fd29)) | ~ (0xdaa41aec | ~ 0xeda3fd29) | ~ 0x1a146ac2 >> 0x3e < 0x7e7e00e0 ? 1 : 0);  /* 0x100e8d470 */
    *(uint64_t *)(frame + 0x90) = v10_d470;  /* 0x100e8d474 */
    *(uint64_t *)(frame + 0x84) = 0x101e1d998;  /* 0x100e8d484 */
    *(uint64_t *)(frame + 0x74) = 0x101e1d9a8;  /* 0x100e8d490 */
    *(uint64_t *)(frame + 0x64) = 0x101e1d9b8;  /* 0x100e8d49c */
    *(uint64_t *)(frame + 0x54) = 0x101e1d9c8;  /* 0x100e8d4a8 */
    *(uint64_t *)(frame + 0x44) = 0x101e1d9d8;  /* 0x100e8d4b4 */
    *(uint64_t *)(frame + 0x34) = 0x101e1d9e8;  /* 0x100e8d4c0 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e8d4cc */
    *(uint64_t *)(frame + 0x20) = 0xf3a;  /* 0x100e8d4d4 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e8d4e0 */
    *(uint64_t *)(frame + 0x10) = 0xf3d;  /* 0x100e8d4e8 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e8d4ec */
    *(uint64_t *)(frame + 0x0) = 0xf40;  /* 0x100e8d4f4 */
    goto *(dispatch_101e1d988[v10_d470]);  /* table 101e1d988, 9 entries; first: 0x100e8d500, 0x100e8d500, 0x100e8d500, 0x100e8d560, 0x100e8d580, 0x100e8d6b0 ... */  /* 0x100e8d4fc */
    *(uint64_t *)(frame + 0x80) = ((0x17aa9fc9c & ~ 0x4d6921ea - 0x2b26ada12) * 0x15d03932 | 0xe97fabf1 > 0xc981d3ea ? 1 : 0);  /* 0x100e8d54c */
    if (((0x17aa9fc9c & ~ 0x4d6921ea - 0x2b26ada12) * 0x15d03932 | 0xe97fabf1 > 0xc981d3ea ) goto L_100e8d560;  /* 0x100e8d55c */
    goto L_100e8d500;  /* 0x100e8d55c */
    *(uint64_t *)(frame + 0x70) = ((a1 >> 0x3c) != 0x0 ? 1 : 0);  /* 0x100e8d56c */
    if (((a1 >> 0x3c) != 0x0 ) goto L_100e8d6b0;  /* 0x100e8d57c */
    goto L_100e8d580;  /* 0x100e8d57c */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x100e8d5d4 */
    goto L_100e8d5e8;  /* dispatch[1] */  /* 0x100e8d5e4 */
    uint64_t t_d5f0 = sub_100e8daa8(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x100e8d5f0 */
    *(uint64_t *)(a0) = t_d5f0;  /* 0x100e8d5f4 */
    *(uint64_t *)(a0 + 0x8) = t_d5f0;  /* 0x100e8d5f4 */
    *(uint64_t *)(a0 + 0x10) = t_d5f0 + a1;  /* 0x100e8d5fc */
    uint64_t v8_d634 = (0x71299843 & ~ 0x92792137) | (0x92792137 & ~ 0x71299843) ^ (0x71299843 & ~ 0xa70ba41c) | (0xa70ba41c & ~ 0x71299843) | ~ (0x92792137 | ~ 0xa70ba41c);  /* 0x100e8d634 */
    uint64_t t_d674 = sub_100e8daa8(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x100e8d674 */
    *(uint64_t *)(a0) = t_d674;  /* 0x100e8d678 */
    *(uint64_t *)(a0 + 0x8) = t_d674;  /* 0x100e8d678 */
    *(uint64_t *)(a0 + 0x10) = t_d674 + a1;  /* 0x100e8d680 */
    *(uint64_t *)(frame + 0x30) = ((v8_d634 + 0x35e79477) | 0xc1975a48 + (0xf610b7ce | ~ (v8_d634 + 0x35e79477) | 0xc1975a48) + 0x1 < 0xd247268f ? 1 : 0);  /* 0x100e8d684 */
    uint64_t v8_d68c = dispatch_table_101e1d9e8[((v8_d634 + 0x35e79477) | 0xc1975a48 + (0xf610b7ce | ~ (v8_d634 + 0x35e79477) | 0xc1975a48) + 0x1 < 0xd247268f ? 1 : 0)];  /* 0x100e8d68c */
    goto *(v8_d68c);  /* unresolved indirect jump */  /* 0x100e8d694 */
    return t_d674;  /* 0x100e8d6ac */
    /* 0x100e8d6cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x100e8d6f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x144)) + 0x0));  /* unresolved indirect jump */  /* 0x100e8d700 */
    uint64_t t_d708 = sub_100e8d70c(a0, a1, a2, a3, a4, a5);  /* 0x100e8d708 */
}

// ---- 0x100e8d70c..0x100e8daa8 (231 insns) ----
uint64_t sub_100e8d70c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_daa4;
    uint64_t v10_d8e8;
    uint64_t v12_d8dc;
    uint64_t v12_d9f8;
    uint64_t v9_d768;
L_100e8d70c:;
    *(uint64_t *)(frame + 0x74) = 0x101e1d9f8;  /* 0x100e8d724 */
    /* 0x100e8d764: umull x9, w9, w10 */
    uint64_t v9_d768 = (0x9e940d90 & ~ 0x1b240f43) | (0x1b240f43 & ~ 0x9e940d90) ^ (0x9e940d90 & ~ 0x5c9fed54) | (0x5c9fed54 & ~ 0x9e940d90) >> 0x3f;  /* 0x100e8d768 */
    /* 0x100e8d780: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x70) = ((v9_d768 * 0xa3ca71ea) >> 0x3b > 0xc511b2de ? 1 : 0);  /* 0x100e8d798 */
    *(uint64_t *)(frame + 0x64) = 0x101e1da08;  /* 0x100e8d7a8 */
    *(uint64_t *)(frame + 0x54) = 0x101e1da18;  /* 0x100e8d7b4 */
    *(uint64_t *)(frame + 0x44) = 0x101e1da28;  /* 0x100e8d7c0 */
    *(uint64_t *)(frame + 0x34) = 0x101e1da38;  /* 0x100e8d7cc */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e8d7d8 */
    *(uint64_t *)(frame + 0x20) = 0xf4a;  /* 0x100e8d7e0 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e8d7f4 */
    *(uint64_t *)(frame + 0x10) = 0xf45;  /* 0x100e8d7fc */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e8d800 */
    *(uint64_t *)(frame + 0x0) = 0xf48;  /* 0x100e8d808 */
    if (((v9_d768 * 0xa3ca71ea) >> 0x3b > 0xc511b2de ) goto L_100e8d81c;  /* 0x100e8d818 */
    goto L_100e8d820;  /* 0x100e8d818 */
    *(uint64_t *)(frame + 0x60) = ((0xbb4588f & ~ 0xffffffff6f90b98d) | ~ 0xdbd509c > 0x44f67a5b ? 1 : 0);  /* 0x100e8d85c */
    if (((0xbb4588f & ~ 0xffffffff6f90b98d) | ~ 0xdbd509c > 0x44f67a5b ) goto L_100e8d870;  /* 0x100e8d86c */
    goto L_100e8d820;  /* 0x100e8d86c */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x1020822b4)) == 0x0 ? 1 : 0);  /* 0x100e8d878 */
    if (((*(uint32_t *)(0x1020822b4)) == 0x0 ) goto L_100e8d88c;  /* 0x100e8d888 */
    goto L_100e8da94;  /* 0x100e8d888 */
    uint64_t v12_d8dc = (0x612a1c55 & ~ 0xd44a5b59) * 0xb9dd5c5f | 0xdc735f25 | ~ 0x45e2be6 * (0x612a1c55 & ~ 0xd44a5b59) * 0xb9dd5c5f | 0xdc735f25 & ~ 0x45e2be6;  /* 0x100e8d8dc */
    uint64_t v10_d8e8 = (0x612a1c55 & ~ 0xd44a5b59) * 0xb9dd5c5f | 0xdc735f25 | 0x45e2be6 madd (0x612a1c55 & ~ 0xd44a5b59) * 0xb9dd5c5f | 0xdc735f25 & 0x45e2be6;  /* 0x100e8d8e8 */
    *(uint64_t *)(frame + 0x40) = (v10_d8e8 == 0x5ad4c80 ? 1 : 0);  /* 0x100e8d8fc */
    if ((v10_d8e8 == 0x5ad4c80 ) goto L_100e8d920;  /* 0x100e8d91c */
    goto L_100e8d9bc;  /* 0x100e8d91c */
    *(uint8_t *)(0x101e00b8c) = 0x7e;  /* 0x100e8d930 */
    *(uint8_t *)(0x101e00b8c + 0x1) = 0xffffffffffffffe7;  /* 0x100e8d944 */
    *(uint8_t *)(0x101e00b8c + 0x2) = 0xffffff63;  /* 0x100e8d950 */
    *(uint8_t *)(0x101e00b8c + 0x3) = (0x71 & ~ 0x5) | 0x4;  /* 0x100e8d96c */
    *(uint8_t *)(0x101e00b8c + 0x4) = 0x10 | (0xe8 & ~ 0x78);  /* 0x100e8d98c */
    *(uint8_t *)(0x101e00b8c + 0x5) = (0xb6 & ~ 0xc4) | 0x40;  /* 0x100e8d9a8 */
    *(uint8_t *)(0x101e00b8c + 0x6) = 0x0;  /* 0x100e8d9b8 */
    uint64_t v12_d9f8 = (0x436f9b0d | ~ 0x6292596d) * 0xa54b378d + 0xdd0902ea - (0xdd0902ea & (0x436f9b0d | ~ 0x6292596d) * 0xa54b378d) * 0xeeaf0a48;  /* 0x100e8d9f8 */
    *(uint8_t *)(0x101e00b8c) = 0x76;  /* 0x100e8da14 */
    *(uint8_t *)(0x101e00b8c + 0x1) = 0xffffff65;  /* 0x100e8da20 */
    *(uint8_t *)(0x101e00b8c + 0x2) = 0xffffff63;  /* 0x100e8da2c */
    *(uint8_t *)(0x101e00b8c + 0x3) = 0x75;  /* 0x100e8da40 */
    *(uint8_t *)(0x101e00b8c + 0x4) = (0x17 & ~ 0x78) | 0x68;  /* 0x100e8da5c */
    *(uint8_t *)(0x101e00b8c + 0x5) = 0x72;  /* 0x100e8da6c */
    *(uint8_t *)(0x101e00b8c + 0x6) = 0x0;  /* 0x100e8da7c */
    *(uint64_t *)(frame + 0x30) = (v12_d9f8 > 0xc35630de ? 1 : 0);  /* 0x100e8da80 */
    if ((v12_d9f8 > 0xc35630de ) goto L_100e8d9bc;  /* 0x100e8da90 */
    goto L_100e8da94;  /* 0x100e8da90 */
    *(uint64_t *)(0x1020822b4) = 0x1;  /* 0x100e8da98 */
    uint64_t t_daa4 = sub_100e73e30(0x101e00b8c, a1, a2, a3, a4, a5);  /* 0x100e8daa4 */
}

// ---- 0x100e8daa8..0x100e8dd38 (164 insns) ----
uint64_t sub_100e8daa8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_dc80;
    uint64_t t_dd34;
    uint64_t v10_dd00;
    uint64_t v8_dc60;
    uint64_t v8_dd0c;
L_100e8daa8:;
    *(uint64_t *)(frame + 0x94) = 0x101e1da48;  /* 0x100e8dacc */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x100e8dad0 */
    *(uint64_t *)(frame + 0x84) = 0x101e1da58;  /* 0x100e8dae4 */
    *(uint64_t *)(frame + 0x74) = 0x101e1da68;  /* 0x100e8daf0 */
    *(uint64_t *)(frame + 0x64) = 0x101e1da78;  /* 0x100e8dafc */
    *(uint64_t *)(frame + 0x54) = 0x101e1da88;  /* 0x100e8db08 */
    *(uint64_t *)(frame + 0x44) = 0x101e1da98;  /* 0x100e8db14 */
    *(uint64_t *)(frame + 0x34) = 0x101e1daa8;  /* 0x100e8db20 */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e8db2c */
    *(uint64_t *)(frame + 0x20) = 0xf4d;  /* 0x100e8db3c */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e8db50 */
    *(uint64_t *)(frame + 0x10) = 0xf50;  /* 0x100e8db58 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e8db5c */
    *(uint64_t *)(frame + 0x0) = 0xf53;  /* 0x100e8db64 */
    goto *(0x8008ce2e00e8db70);  /* unresolved indirect jump */  /* 0x100e8db6c */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x100e8dbb8 */
    goto L_100e8dbcc;  /* dispatch[1] */  /* 0x100e8dbc8 */
    *(uint64_t *)(frame + 0x70) = ((a1 >> 0x3c) != 0x0 ? 1 : 0);  /* 0x100e8dbd8 */
    if (((a1 >> 0x3c) != 0x0 ) goto L_100e8dcb8;  /* 0x100e8dbe8 */
    goto L_100e8dbec;  /* 0x100e8dbe8 */
    uint64_t v8_dc60 = ((0xec2d9bec & ~ 0x17641fd54) | (0x17641fd54 & ~ 0xec2d9bec) ^ 0xca6ea31b | ~ (0x17641fd54 | ~ 0x264338f7) < 0xa694306 ? 1 : 0);  /* 0x100e8dc60 */
    *(uint64_t *)(frame + 0x40) = v8_dc60;  /* 0x100e8dc64 */
    goto *(dispatch_101e1da98[v8_dc60]);  /* table 101e1da98, 39 entries; first: 0x100e8dc84, 0x100e8dc7c, 0x100e8dc84, 0x100e8dca4, 0x100e8e074, 0x100e8e06c ... */  /* 0x100e8dc78 */
    uint64_t t_dc80 = (uint64_t)__Znwm(a1 << 0x4, a1, a2);  /* 0x100e8dc80 */
    __Znwm(a1 << 0x4, a1, a2);  /* 0x100e8dc88 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x100e8dc90 */
    goto *(0x8008ce2e00e8dca4);  /* unresolved indirect jump */  /* 0x100e8dca0 */
    return 0;  /* 0x100e8dcb4 */
    /* 0x100e8dce8: umull x8, w8, w9 */
    uint64_t v10_dd00 = (0xfce2007e / 0x6e50884d) ^ 0xaf70a4ce + (0xfce2007e / 0x6e50884d) & 0xaf70a4ce >> 0x3b & ~ 0x4fcba2c * (0x4fcba2c & ~ (0xfce2007e / 0x6e50884d) ^ 0xaf70a4ce + (0xfce2007e / 0x6e50884d) & 0xaf70a4ce >> 0x3b);  /* 0x100e8dd00 */
    uint64_t v8_dd0c = (0xfce2007e / 0x6e50884d) ^ 0xaf70a4ce + (0xfce2007e / 0x6e50884d) & 0xaf70a4ce >> 0x3b | 0x4fcba2c madd (0xfce2007e / 0x6e50884d) ^ 0xaf70a4ce + (0xfce2007e / 0x6e50884d) & 0xaf70a4ce >> 0x3b & 0xfffffffc;  /* 0x100e8dd0c */
    *(uint64_t *)(frame + 0x60) = (v8_dd0c > 0xd37031b4 ? 1 : 0);  /* 0x100e8dd20 */
    if ((v8_dd0c > 0xd37031b4 ) goto L_100e8dd34;  /* 0x100e8dd30 */
    goto L_100e8dd34;  /* 0x100e8dd30 */
    uint64_t t_dd34 = sub_100e744c0(0, a1, a2, a3, a4, a5);  /* 0x100e8dd34 */
}

// ---- 0x100e8dd38..0x100e8e164 (267 insns) ----
uint64_t sub_100e8dd38(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x180];
    uint64_t t_e034;
    uint64_t v10_dfc4;
    uint64_t v13_e0c4;
    uint64_t v15_e020;
    uint64_t v1_e144;
L_100e8dd38:;
    *(uint64_t *)(frame + 0xc4) = 0x101e1dab8;  /* 0x100e8dd6c */
    *(uint64_t *)(frame + 0xc0) = ((0x7a1fabd8 & ~ 0xf4dd6c40) | (0xf4dd6c40 & ~ 0x7a1fabd8) == 0xe0458e34 ? 1 : 0);  /* 0x100e8ddc4 */
    *(uint64_t *)(frame + 0xb4) = 0x101e1dac8;  /* 0x100e8ddd4 */
    *(uint64_t *)(frame + 0xa4) = 0x101e1dad8;  /* 0x100e8dde0 */
    *(uint64_t *)(frame + 0x94) = 0x101e1dae8;  /* 0x100e8ddec */
    *(uint64_t *)(frame + 0x84) = 0x101e1daf8;  /* 0x100e8ddf8 */
    *(uint64_t *)(frame + 0x74) = 0x101e06e80;  /* 0x100e8de04 */
    *(uint64_t *)(frame + 0x70) = 0xf63;  /* 0x100e8de14 */
    *(uint64_t *)(frame + 0x64) = 0x101e1db08;  /* 0x100e8de18 */
    *(uint64_t *)(frame + 0x54) = 0x101e1db18;  /* 0x100e8de2c */
    *(uint64_t *)(frame + 0x44) = 0x101e1db28;  /* 0x100e8de30 */
    *(uint64_t *)(frame + 0x34) = 0x101e06e80;  /* 0x100e8de34 */
    *(uint64_t *)(frame + 0x30) = 0xf62;  /* 0x100e8de3c */
    *(uint64_t *)(frame + 0x24) = 0x101e06e80;  /* 0x100e8de40 */
    *(uint64_t *)(frame + 0x20) = 0xf58;  /* 0x100e8de48 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e8de6c */
    *(uint64_t *)(frame + 0x10) = 0xf5b;  /* 0x100e8de74 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e8de78 */
    *(uint64_t *)(frame + 0x0) = 0xf60;  /* 0x100e8de80 */
    if (((0x7a1fabd8 & ~ 0xf4dd6c40) | (0xf4dd6c40 & ~ 0x7a1fabd8) == 0xe0458e34 ) goto L_100e8e06c;  /* 0x100e8de88 */
    goto L_100e8e074;  /* 0x100e8de88 */
    *(uint64_t *)(frame + 0x60) = (x21 == 0x0 ? 1 : 0);  /* 0x100e8de9c */
    if ((x21 == 0x0 ) goto L_100e8e0d0;  /* 0x100e8deac */
    goto L_100e8deb0;  /* 0x100e8deac */
    /* 0x100e8dee4: umull x8, w8, w9 */
    /* 0x100e8df00: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x100e8df20 */
    goto L_100e8e0ec;  /* dispatch[1] */  /* 0x100e8df30 */
    *(uint64_t *)(frame + 0xa0) = (a0 == 0x0 ? 1 : 0);  /* 0x100e8df3c */
    goto *(*(uint64_t *)((*(uint64_t *)(dispatch_table_101e1db18[0x1] + 0x20)) + (a0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e8df4c */
    uint64_t v10_dfc4 = ((0xf4dc595c & ~ 0xa4b54856) | (0xa4b54856 & ~ 0xf4dc595c) ^ 0x400248 | ~ (0xa4b54856 | ~ 0xa5865e93) & 0x26c1fa58 > 0x2662fa26 ? 1 : 0);  /* 0x100e8dfc4 */
    *(uint64_t *)(frame + 0x90) = v10_dfc4;  /* 0x100e8dfc8 */
    /* 0x100e8dff8: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x80) = ((0x17 & ~ 0x71f255b4) - (0x71f255b4 & ~ 0x17) * 0x4c54b712 != 0xb935091f ? 1 : 0);  /* 0x100e8e018 */
    uint64_t v15_e020 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101e1db18[0x1])) + ((0x17 & ~ 0x71f255b4) - (0x71f255b4 & ~ 0x17) * 0x4c54b712 != 0xb935091f ? 1 : 0));  /* 0x100e8e020 */
    goto *(v15_e020);  /* unresolved indirect jump */  /* 0x100e8e028 */
    uint64_t t_e034 = sub_100e8e164(a0, a0, a2, a3, a4, a5);  /* 0x100e8e034 */
    _bzero(*(uint64_t *)(a0 + 0x8), a0);  /* 0x100e8e044 */
    return a0;  /* 0x100e8e068 */
    *(uint64_t *)(a0) = 0;  /* 0x100e8e06c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100e8e06c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100e8e070 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100e8e0b4 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x100e8e0b4 */
    *(uint64_t *)(a0) = 0;  /* 0x100e8e0b8 */
    *(uint64_t *)(frame + 0xb0) = ((0x230ba6fd / 0x14b3c40f + 0x2feb3c63) - 0x71f255b4 - 0x101e04000 + 0x71f255b4 < 0xd147840e ? 1 : 0);  /* 0x100e8e0bc */
    uint64_t v13_e0c4 = *(uint64_t *)((*(uint64_t *)(dispatch_table_101e1db18[0x1] + 0x30)) + ((0x230ba6fd / 0x14b3c40f + 0x2feb3c63) - 0x71f255b4 - 0x101e04000 + 0x71f255b4 < 0xd147840e ? 1 : 0));  /* 0x100e8e0c4 */
    goto *(v13_e0c4);  /* unresolved indirect jump */  /* 0x100e8e0cc */
    __Unwind_Resume(a0, a0, a2);  /* 0x100e8e0d4 */
    __ZdlPvm((*(uint64_t *)(a0 + 0x8)) + a0, (*(uint64_t *)(a0 + 0x10)) - (*(uint64_t *)(a0 + 0x8)) + a0, a2);  /* 0x100e8e0e8 */
    uint64_t v1_e144 = (*(uint64_t *)(a0 + 0x10)) & ~ (*(uint64_t *)(a0 + 0x8)) + a0 - (*(uint64_t *)(a0 + 0x8)) + a0 & ~ (*(uint64_t *)(a0 + 0x10));  /* 0x100e8e144 */
    __ZdlPvm((*(uint64_t *)(a0 + 0x8)) + a0, v1_e144, a2);  /* 0x100e8e14c */
    *(uint64_t *)(frame + 0x160) = ((0xafd4aff & ~ 0xe281a60e) + 0xc97d4652 < 0x3245ddce ? 1 : 0);  /* 0x100e8e150 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x164)) + ((0xafd4aff & ~ 0xe281a60e) + 0xc97d4652 < 0x3245ddce ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100e8e160 */
}

// ---- 0x100e8e164..0x100e8e3f4 (164 insns) ----
uint64_t sub_100e8e164(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_e2e4;
    uint64_t t_e370;
    uint64_t t_e3d0;
    uint64_t v10_e338;
    uint64_t v8_e3e8;
    uint64_t v9_e344;
L_100e8e164:;
    *(uint64_t *)(frame + 0x64) = 0x101e1db38;  /* 0x100e8e18c */
    *(uint64_t *)(frame + 0x60) = ((0x18523ca9 | ~ (0xd15df521 | ~ 0x6149a490)) ^ 0xa3ede7aa + 0xa874c523 < 0x9d5404e ? 1 : 0);  /* 0x100e8e1dc */
    *(uint64_t *)(frame + 0x54) = 0x101e1db48;  /* 0x100e8e1ec */
    *(uint64_t *)(frame + 0x44) = 0x101e1db58;  /* 0x100e8e1f8 */
    *(uint64_t *)(frame + 0x34) = 0x101e1db68;  /* 0x100e8e20c */
    *(uint64_t *)(frame + 0x24) = 0x101e1db78;  /* 0x100e8e218 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e8e224 */
    *(uint64_t *)(frame + 0x10) = 0xf67;  /* 0x100e8e22c */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e8e230 */
    *(uint64_t *)(frame + 0x0) = 0xf6b;  /* 0x100e8e238 */
    if (((0x18523ca9 | ~ (0xd15df521 | ~ 0x6149a490)) ^ 0xa3ede7aa + 0xa874c523 < 0x9d5404e ) goto L_100e8e2fc;  /* 0x100e8e240 */
    goto L_100e8e2fc;  /* 0x100e8e240 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x100e8e2ac */
    goto L_100e8e36c;  /* dispatch[1] */  /* 0x100e8e2bc */
    *(uint64_t *)(frame + 0x40) = a1 >> 0x3f;  /* 0x100e8e2c4 */
    goto *(*(uint64_t *)(0x101e1db58 + (a1 >> 0x3c) & 0x8));  /* unresolved indirect jump */  /* 0x100e8e2dc */
    uint64_t t_e2e4 = sub_100e8e3f4(a0, a1, a2, a3, a4, a5);  /* 0x100e8e2e4 */
    return t_e2e4;  /* 0x100e8e2f8 */
    /* 0x100e8e328: umull x9, w9, w10 */
    uint64_t v10_e338 = (0xb8dcfbea & ~ 0x32ef6328) + 0x782b209c >> 0x3e & ~ (*(uint64_t *)(0x101e1db58 + (a1 >> 0x3c) & 0x8)) * (*(uint64_t *)(0x101e1db58 + (a1 >> 0x3c) & 0x8)) & ~ (0xb8dcfbea & ~ 0x32ef6328) + 0x782b209c >> 0x3e;  /* 0x100e8e338 */
    uint64_t v9_e344 = (0xb8dcfbea & ~ 0x32ef6328) + 0x782b209c >> 0x3e | (*(uint64_t *)(0x101e1db58 + (a1 >> 0x3c) & 0x8)) madd (0xb8dcfbea & ~ 0x32ef6328) + 0x782b209c >> 0x3e & (*(uint64_t *)(0x101e1db58 + (a1 >> 0x3c) & 0x8));  /* 0x100e8e344 */
    *(uint64_t *)(frame + 0x50) = (v9_e344 != 0xbb5c0b49 ? 1 : 0);  /* 0x100e8e358 */
    if ((v9_e344 != 0xbb5c0b49 ) goto L_100e8e2c0;  /* 0x100e8e368 */
    goto L_100e8e2fc;  /* 0x100e8e368 */
    uint64_t t_e370 = (uint64_t)__Znwm(a1, a1, a2);  /* 0x100e8e370 */
    *(uint64_t *)(a0) = t_e370;  /* 0x100e8e374 */
    *(uint64_t *)(a0 + 0x8) = t_e370;  /* 0x100e8e374 */
    *(uint64_t *)(a0 + 0x10) = t_e370 + a1;  /* 0x100e8e37c */
    uint64_t t_e3d0 = (uint64_t)__Znwm(a1, a1, a2);  /* 0x100e8e3d0 */
    *(uint64_t *)(a0) = t_e3d0;  /* 0x100e8e3d4 */
    *(uint64_t *)(a0 + 0x8) = t_e3d0;  /* 0x100e8e3d4 */
    *(uint64_t *)(a0 + 0x10) = t_e3d0 + a1;  /* 0x100e8e3dc */
    *(uint64_t *)(frame + 0xc0) = ((0x8c686768 | ~ 0x1b034ee45) & ~ (0x8c686768 & ~ 0x1b034ee45) + 0xdef00da2 | 0x242aee6d == 0x21dc990a ? 1 : 0);  /* 0x100e8e3e0 */
    uint64_t v8_e3e8 = *(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + ((0x8c686768 | ~ 0x1b034ee45) & ~ (0x8c686768 & ~ 0x1b034ee45) + 0xdef00da2 | 0x242aee6d == 0x21dc990a ? 1 : 0));  /* 0x100e8e3e8 */
    goto *(v8_e3e8);  /* unresolved indirect jump */  /* 0x100e8e3f0 */
}

// ---- 0x100e8e3f4..0x100e8e6c4 (180 insns) ----
uint64_t sub_100e8e3f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_e6c0;
    uint64_t v11_e568;
    uint64_t v12_e55c;
    uint64_t v9_e460;
    uint64_t v9_e688;
L_100e8e3f4:;
    *(uint64_t *)(frame + 0x74) = 0x101e1db88;  /* 0x100e8e40c */
    uint64_t v9_e460 = (0xa6acc44f & ~ 0x8088b00) | (0x8088b00 & ~ 0xa6acc44f) ^ 0x504078a8 & 0x70fe79bb | (0xa6acc44f & ~ 0x8088b00) | (0x8088b00 & ~ 0xa6acc44f) ^ 0xa000440 & ~ 0x70fe79bb;  /* 0x100e8e460 */
    *(uint64_t *)(frame + 0x70) = ((v9_e460 ^ 0x8898d8cc) + (v9_e460 ^ 0x23630303) | 0xd40474f0 == 0xbdc596f8 ? 1 : 0);  /* 0x100e8e49c */
    *(uint64_t *)(frame + 0x64) = 0x101e1db98;  /* 0x100e8e4ac */
    *(uint64_t *)(frame + 0x54) = 0x101e1dba8;  /* 0x100e8e4b8 */
    *(uint64_t *)(frame + 0x44) = 0x101e06e80;  /* 0x100e8e4c4 */
    *(uint64_t *)(frame + 0x40) = 0xf72;  /* 0x100e8e4cc */
    *(uint64_t *)(frame + 0x34) = 0x101e1dbb8;  /* 0x100e8e4e0 */
    *(uint64_t *)(frame + 0x24) = 0x101e1dbc8;  /* 0x100e8e4e4 */
    *(uint64_t *)(frame + 0x14) = 0x101e06e80;  /* 0x100e8e4f8 */
    *(uint64_t *)(frame + 0x10) = 0xf6f;  /* 0x100e8e500 */
    *(uint64_t *)(frame + 0x4) = 0x101e06e80;  /* 0x100e8e504 */
    *(uint64_t *)(frame + 0x0) = 0xf73;  /* 0x100e8e50c */
    if (((v9_e460 ^ 0x8898d8cc) + (v9_e460 ^ 0x23630303) | 0xd40474f0 == 0xbdc596f8 ) goto L_100e8e520;  /* 0x100e8e51c */
    goto L_100e8e524;  /* 0x100e8e51c */
    uint64_t v12_e55c = (0xc6729b5e & ~ 0x2df67514 - 0xc6729b5e + 0xeb84ee4a) & ~ 0x48a04da1 * (0x48a04da1 & ~ (0xc6729b5e & ~ 0x2df67514 - 0xc6729b5e + 0xeb84ee4a));  /* 0x100e8e55c */
    uint64_t v11_e568 = (0xc6729b5e & ~ 0x2df67514 - 0xc6729b5e + 0xeb84ee4a) | 0x48a04da1 madd (0xc6729b5e & ~ 0x2df67514 - 0xc6729b5e + 0xeb84ee4a) & 0x48a04da1;  /* 0x100e8e568 */
    *(uint64_t *)(frame + 0x60) = (v11_e568 < 0xb3bc47d3 ? 1 : 0);  /* 0x100e8e580 */
    if ((v11_e568 < 0xb3bc47d3 ) goto L_100e8e524;  /* 0x100e8e590 */
    goto L_100e8e594;  /* 0x100e8e590 */
    *(uint64_t *)(frame + 0x50) = ((*(uint32_t *)(0x1020822bc)) == 0x0 ? 1 : 0);  /* 0x100e8e59c */
    if (((*(uint32_t *)(0x1020822bc)) == 0x0 ) goto L_100e8e5b0;  /* 0x100e8e5ac */
    goto L_100e8e640;  /* 0x100e8e5ac */
    *(uint8_t *)(0x101e00b9a) = 0x76;  /* 0x100e8e5cc */
    *(uint8_t *)(0x101e00b9a + 0x1) = 0x65;  /* 0x100e8e5d8 */
    *(uint8_t *)(0x101e00b9a + 0x2) = 0x63;  /* 0x100e8e5e8 */
    *(uint8_t *)(0x101e00b9a + 0x3) = 0x74;  /* 0x100e8e5f8 */
    *(uint8_t *)(0x101e00b9a + 0x4) = (0x32 & ~ 0x5d) | 0x4d;  /* 0x100e8e614 */
    *(uint8_t *)(0x101e00b9a + 0x5) = 0x77;  /* 0x100e8e62c */
    *(uint8_t *)(0x101e00b9a + 0x6) = 0x0;  /* 0x100e8e63c */
    uint64_t v9_e688 = (0x248b2c5a & ~ 0xc2adb245) << 0x1 - 0xe6269e1f | 0xf93e49d5 + 0xd40e6621 ^ 0xb926f537 + (0x248b2c5a & ~ 0xc2adb245) << 0x1 - 0xe6269e1f | 0xf93e49d5 + 0xd40e6621 & 0xb926f537;  /* 0x100e8e688 */
    *(uint64_t *)(frame + 0x30) = (v9_e688 > 0x3c27f914 ? 1 : 0);  /* 0x100e8e69c */
    if ((v9_e688 > 0x3c27f914 ) goto L_100e8e6b0;  /* 0x100e8e6ac */
    goto L_100e8e6b0;  /* 0x100e8e6ac */
    *(uint64_t *)(0x1020822bc) = 0x1;  /* 0x100e8e6b4 */
    uint64_t t_e6c0 = sub_100e73e30(0x101e00b9a, a1, a2, a3, a4, a5);  /* 0x100e8e6c0 */
}

// ---- 0x100e8e6c4..0x100e8fd7c (1454 insns) ----
uint64_t sub_100e8e6c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x420];
    uint64_t t_ef60;
    uint64_t t_efb0;
    uint64_t t_f008;
    uint64_t v0_f598;
    uint64_t v0_f5c8;
    uint64_t v0_f5d8;
    uint64_t v0_f5f0;
    uint64_t v0_f608;
    uint64_t v0_f620;
    uint64_t v0_f640;
    uint64_t v0_f654;
    uint64_t v0_fc18;
    uint64_t v10_f098;
    uint64_t v10_f1dc;
    uint64_t v10_fd50;
    uint64_t v11_fd44;
    uint64_t v15_f3bc;
    uint64_t v17_f518;
    uint64_t v17_f588;
    uint64_t v17_f5a0;
    uint64_t v17_f5b0;
    uint64_t v17_f8d8;
    uint64_t v17_f8f0;
    uint64_t v17_f908;
    uint64_t v17_f920;
    uint64_t v17_fcd4;
    uint64_t v1_f5c0;
    uint64_t v1_f5e8;
    uint64_t v1_f618;
    uint64_t v1_f63c;
    uint64_t v1_f66c;
    uint64_t v1_f67c;
    uint64_t v1_f690;
    uint64_t v1_f98c;
    uint64_t v1_f9a8;
    uint64_t v1_f9bc;
    uint64_t v1_fca8;
    uint64_t v1_fcc0;
    uint64_t v2_f664;
    uint64_t v2_f68c;
    uint64_t v2_f8e8;
    uint64_t v2_f918;
    uint64_t v2_f934;
    uint64_t v2_f94c;
    uint64_t v2_f968;
    uint64_t v2_f9d4;
    uint64_t v2_f9ec;
    uint64_t v2_f9f8;
    uint64_t v3_f944;
    uint64_t v3_f960;
    uint64_t v3_f9cc;
    uint64_t v4_ede0;
    uint64_t v4_ee40;
    uint64_t v8_ed1c;
    uint64_t v8_ee54;
    uint64_t v8_f148;
    uint64_t v9_f0a4;
L_100e8e6c4:;
    *(uint64_t *)(frame + 0x408) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100e8e6f8 */
    *(uint64_t *)(frame + 0x400) = 0x101e1dbd8;  /* 0x100e8e708 */
    *(uint64_t *)(frame + 0x3fc) = 0x1;  /* 0x100e8e710 */
    *(uint64_t *)(frame + 0x3f0) = 0x101e1dbe8;  /* 0x100e8e720 */
    *(uint64_t *)(frame + 0x3e0) = 0x101e1dbf8;  /* 0x100e8e734 */
    *(uint64_t *)(frame + 0x3d0) = 0x101e1dc08;  /* 0x100e8e738 */
    *(uint64_t *)(frame + 0x3c0) = 0x101e1dc18;  /* 0x100e8e74c */
    *(uint64_t *)(frame + 0x3b0) = 0x101e06e80;  /* 0x100e8e750 */
    *(uint64_t *)(frame + 0x3ac) = 0xf7c;  /* 0x100e8e758 */
    *(uint64_t *)(frame + 0x3a0) = 0x101e1dc28;  /* 0x100e8e76c */
    *(uint64_t *)(frame + 0x390) = 0x101e1dc38;  /* 0x100e8e778 */
    *(uint64_t *)(frame + 0x380) = 0x101e06e80;  /* 0x100e8e77c */
    *(uint64_t *)(frame + 0x37c) = 0xf7f;  /* 0x100e8e784 */
    *(uint64_t *)(frame + 0x370) = 0x101e1dc48;  /* 0x100e8e798 */
    *(uint64_t *)(frame + 0x360) = 0x101e1dc58;  /* 0x100e8e79c */
    *(uint64_t *)(frame + 0x350) = 0x101e1dc68;  /* 0x100e8e7b0 */
    *(uint64_t *)(frame + 0x340) = 0x101e1dc78;  /* 0x100e8e7b4 */
    *(uint64_t *)(frame + 0x330) = 0x101e1dc88;  /* 0x100e8e7c8 */
    *(uint64_t *)(frame + 0x320) = 0x101e1dc98;  /* 0x100e8e7cc */
    *(uint64_t *)(frame + 0x310) = 0x101e1dca8;  /* 0x100e8e7e0 */
    *(uint64_t *)(frame + 0x300) = 0x101e1dcb8;  /* 0x100e8e7e4 */
    *(uint64_t *)(frame + 0x2f0) = 0x101e1dcc8;  /* 0x100e8e7f8 */
    *(uint64_t *)(frame + 0x2e0) = 0x101e1dcd8;  /* 0x100e8e7fc */
    *(uint64_t *)(frame + 0x2d0) = 0x101e1dce8;  /* 0x100e8e810 */
    *(uint64_t *)(frame + 0x2c0) = 0x101e1dcf8;  /* 0x100e8e814 */
    *(uint64_t *)(frame + 0x2b0) = 0x101e1dd08;  /* 0x100e8e828 */
    *(uint64_t *)(frame + 0x2a0) = 0x101e1dd18;  /* 0x100e8e82c */
    *(uint64_t *)(frame + 0x290) = 0x101e06e80;  /* 0x100e8e830 */
    *(uint64_t *)(frame + 0x280) = 0x101e1dd28;  /* 0x100e8e840 */
    *(uint64_t *)(frame + 0x270) = 0x101e1dd38;  /* 0x100e8e84c */
    *(uint64_t *)(frame + 0x260) = 0x101e1dd48;  /* 0x100e8e858 */
    *(uint64_t *)(frame + 0x250) = 0x101e1dd58;  /* 0x100e8e864 */
    *(uint64_t *)(frame + 0x240) = 0x101e1dd68;  /* 0x100e8e870 */
    *(uint64_t *)(frame + 0x230) = 0x101e1dd78;  /* 0x100e8e87c */
    *(uint64_t *)(frame + 0x220) = 0x101e1dd88;  /* 0x100e8e888 */
    *(uint64_t *)(frame + 0x210) = 0x101e1dd98;  /* 0x100e8e894 */
    *(uint64_t *)(frame + 0x200) = 0x101e1dda8;  /* 0x100e8e8a0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e1ddb8;  /* 0x100e8e8ac */
    *(uint64_t *)(frame + 0x1e0) = 0x101e1ddc8;  /* 0x100e8e8b8 */
    *(uint64_t *)(frame + 0x1d0) = 0x101e1ddd8;  /* 0x100e8e8c4 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e1dde8;  /* 0x100e8e8d0 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e1ddf8;  /* 0x100e8e8dc */
    *(uint64_t *)(frame + 0x1a0) = 0x101e1de08;  /* 0x100e8e8e8 */
    *(uint64_t *)(frame + 0x190) = 0x101e1de18;  /* 0x100e8e8f4 */
    *(uint64_t *)(frame + 0x28c) = 0xfa3;  /* 0x100e8e900 */
    *(uint64_t *)(frame + 0x180) = 0x101e1de28;  /* 0x100e8e904 */
    *(uint64_t *)(frame + 0x16c) = 0xfa0;  /* 0x100e8e90c */
    *(uint64_t *)(frame + 0x170) = 0x101e06e80;  /* 0x100e8e918 */
    *(uint64_t *)(frame + 0x160) = 0x101e1de38;  /* 0x100e8e91c */
    *(uint64_t *)(frame + 0x150) = 0x101e1de48;  /* 0x100e8e928 */
    *(uint64_t *)(frame + 0x140) = 0x101e06e80;  /* 0x100e8e92c */
    *(uint64_t *)(frame + 0x13c) = 0xfa3;  /* 0x100e8e930 */
    *(uint64_t *)(frame + 0x130) = 0x101e1de58;  /* 0x100e8e93c */
    *(uint64_t *)(frame + 0x120) = 0x101e1de68;  /* 0x100e8e948 */
    *(uint64_t *)(frame + 0x110) = 0x101e06e80;  /* 0x100e8e94c */
    *(uint64_t *)(frame + 0x10c) = 0xf77;  /* 0x100e8e954 */
    *(uint64_t *)(frame + 0x100) = 0x101e06e80;  /* 0x100e8e958 */
    *(uint64_t *)(frame + 0xfc) = 0xf7a;  /* 0x100e8e960 */
    *(uint64_t *)(frame + 0xf0) = 0x101e06e80;  /* 0x100e8e964 */
    *(uint64_t *)(frame + 0xec) = 0xf7d;  /* 0x100e8e96c */
    *(uint64_t *)(frame + 0xe0) = 0x101e06e80;  /* 0x100e8e970 */
    *(uint64_t *)(frame + 0xdc) = 0xf80;  /* 0x100e8e978 */
    *(uint64_t *)(frame + 0xd0) = 0x101e06e80;  /* 0x100e8e97c */
    *(uint64_t *)(frame + 0xcc) = 0xf83;  /* 0x100e8e984 */
    *(uint64_t *)(frame + 0xc0) = 0x101e06e80;  /* 0x100e8e988 */
    *(uint64_t *)(frame + 0xbc) = 0xf86;  /* 0x100e8e990 */
    *(uint64_t *)(frame + 0xb0) = 0x101e06e80;  /* 0x100e8e994 */
    *(uint64_t *)(frame + 0xac) = 0xf89;  /* 0x100e8e99c */
    *(uint64_t *)(frame + 0xa0) = 0x101e06e80;  /* 0x100e8e9a0 */
    *(uint64_t *)(frame + 0x9c) = 0xf8c;  /* 0x100e8e9a8 */
    *(uint64_t *)(frame + 0x90) = 0x101e06e80;  /* 0x100e8e9ac */
    *(uint64_t *)(frame + 0x8c) = 0xf90;  /* 0x100e8e9b4 */
    *(uint64_t *)(frame + 0x80) = 0x101e06e80;  /* 0x100e8e9b8 */
    *(uint64_t *)(frame + 0x7c) = 0xf93;  /* 0x100e8e9c0 */
    *(uint64_t *)(frame + 0x70) = 0x101e06e80;  /* 0x100e8e9c4 */
    *(uint64_t *)(frame + 0x6c) = 0xf97;  /* 0x100e8e9cc */
    *(uint64_t *)(frame + 0x60) = 0x101e06e80;  /* 0x100e8e9d0 */
    *(uint64_t *)(frame + 0x5c) = 0xf9a;  /* 0x100e8e9d8 */
    *(uint64_t *)(frame + 0x50) = 0x101e06e80;  /* 0x100e8e9dc */
    *(uint64_t *)(frame + 0x4c) = 0xf9e;  /* 0x100e8e9e4 */
    *(uint64_t *)(frame + 0x40) = 0x101e06e80;  /* 0x100e8e9e8 */
    *(uint64_t *)(frame + 0x3c) = 0xfa1;  /* 0x100e8e9f0 */
    *(uint64_t *)(frame + 0x30) = 0x101e06e80;  /* 0x100e8e9f4 */
    *(uint64_t *)(frame + 0x2c) = 0xfa4;  /* 0x100e8ea04 */
    goto *(0x8008038900e8fd08);  /* unresolved indirect jump */  /* 0x100e8ea0c */
    /* ldr x8, [x21 + 0x10] (untracked base) */
    /* ldur x11, [x21 + 0x15] (untracked base) */
    /* 0x100e8ea30: ccmp x11, x9, #0, eq */
    *(uint64_t *)(frame + 0x19c) = (x0 == 0xc067dab01e9b6216 ? 1 : 0);  /* 0x100e8ea38 */
    if ((x0 == 0xc067dab01e9b6216 ) goto L_100e8ea4c;  /* 0x100e8ea48 */
    goto L_100e8f1f4;  /* 0x100e8ea48 */
    /* 0x100e8ea68: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x18c) = 0x1;  /* 0x100e8ea9c */
    goto L_100e8eabc;  /* dispatch[1] */  /* 0x100e8eab8 */
    /* ldr x10, [x210] (untracked base) */
    /* ldur x12, [x21 + 0x5] (untracked base) */
    /* 0x100e8ead0: ccmp x12, x13, #0, eq */
    *(uint64_t *)(frame + 0x17c) = 0x1;  /* 0x100e8ead8 */
    goto *(0x8008038900e8f1f4);  /* unresolved indirect jump */  /* 0x100e8eae8 */
    /* ldr w10, [x21 + 0x10] (untracked base) */
    /* ldrh w12, [x21 + 0x14] (untracked base) */
    /* 0x100e8eb00: ccmp w12, w13, #0, eq */
    *(uint64_t *)(frame + 0x1ec) = 0x1;  /* 0x100e8eb08 */
    goto *(0x8008038900e8eb1c);  /* unresolved indirect jump */  /* 0x100e8eb18 */
    *(uint64_t *)(frame + 0x1dc) = ((x0 != 0xd993f31b ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x100e8eb24 */
    if (((x0 != 0xd993f31b ? 1 : 0) == 0x0 ) goto L_100e8f1f4;  /* 0x100e8eb38 */
    goto L_100e8eb3c;  /* 0x100e8eb38 */
    *(uint64_t *)(frame + 0x1cc) = 0;  /* 0x100e8eb3c */
    goto *(0x8008038900e8eb88);  /* unresolved indirect jump */  /* 0x100e8eb84 */
    /* 0x100e8eb94: umull x15, w15, w10 */
    /* ldr w15, [x21 + 0x10] (untracked base) */
    /* ldrh w0, [x21 + 0x14] (untracked base) */
    /* 0x100e8ebbc: ccmp w0, w1, #0, eq */
    /* ldr x15, [x210] (untracked base) */
    /* 0x100e8ebc4: ccmp x15, x14, #4, ne */
    *(uint64_t *)(frame + 0x1bc) = ((0x50b8f587 / 0xc7414c1f) >> 0x39 + 0x617c08c8 > 0x39a2407b ? 1 : 0);  /* 0x100e8ebcc */
    if (((0x50b8f587 / 0xc7414c1f) >> 0x39 + 0x617c08c8 > 0x39a2407b ) goto L_100e8ebe0;  /* 0x100e8ebdc */
    goto L_100e8eb88;  /* 0x100e8ebdc */
    *(uint64_t *)(frame + 0x1ac) = (x0 == 0x71c83f1d ? 1 : 0);  /* 0x100e8ebe0 */
    if ((x0 == 0x71c83f1d ) goto L_100e8f1f4;  /* 0x100e8ebf4 */
    goto L_100e8ea10;  /* 0x100e8ebf4 */
    *(uint64_t *)(frame + 0x36c) = 0x1;  /* 0x100e8ec30 */
    goto L_100e8ec44;  /* dispatch[1] */  /* 0x100e8ec40 */
    /* 0x100e8ec60: umull x8, w8, w17 */
    *(uint64_t *)(frame + 0x35c) = ((0x18d23c15 | ~ 0x0) & ~ (0x18d23c15 & ~ 0x0) < 0xd9b7eb13 ? 1 : 0);  /* 0x100e8ec94 */
    if (((0x18d23c15 | ~ 0x0) & ~ (0x18d23c15 & ~ 0x0) < 0xd9b7eb13 ) goto L_100e8eca8;  /* 0x100e8eca4 */
    goto L_100e8ec44;  /* 0x100e8eca4 */
    *(uint64_t *)(frame + 0x34c) = ((*(uint64_t *)(0xf4c6 + a2)) == 0x0 ? 1 : 0);  /* 0x100e8ecb0 */
    if (((*(uint64_t *)(0xf4c6 + a2)) == 0x0 ) goto L_100e8ee6c;  /* 0x100e8ecc0 */
    goto L_100e8ecc4;  /* 0x100e8ecc0 */
    *(uint64_t *)(frame + 0x33c) = 0;  /* 0x100e8ecc4 */
    goto *(0x8008038900e8ecd8);  /* unresolved indirect jump */  /* 0x100e8ecd4 */
    uint64_t v8_ed1c = (0xffdff5db | ((0x50b8f587 / 0xc7414c1f) >> 0x39 + 0x617c08c8 > 0x39a2407b ? 1 : 0)) madd (0xffdff5db & ((0x50b8f587 / 0xc7414c1f) >> 0x39 + 0x617c08c8 > 0x39a2407b ? 1 : 0));  /* 0x100e8ed1c */
    /* 0x100e8ed54: ccmp x8, #8, #0, hs */
    *(uint64_t *)(frame + 0x32c) = ((v8_ed1c | 0x74736e6f635f5f) madd (v8_ed1c & 0x74736e6f635f5f) < 0x533d9d2 ? 1 : 0);  /* 0x100e8ed5c */
    if (((v8_ed1c | 0x74736e6f635f5f) madd (v8_ed1c & 0x74736e6f635f5f) < 0x533d9d2 ) goto L_100e8ecd8;  /* 0x100e8ed6c */
    goto L_100e8ed70;  /* 0x100e8ed6c */
    *(uint64_t *)(frame + 0x31c) = ((v8_ed1c | 0x74736e6f635f5f) madd (v8_ed1c & 0x74736e6f635f5f) < 0x533d9d2 ? 1 : 0);  /* 0x100e8ed70 */
    if (((v8_ed1c | 0x74736e6f635f5f) madd (v8_ed1c & 0x74736e6f635f5f) < 0x533d9d2 ) goto L_100e8ee6c;  /* 0x100e8ed80 */
    goto L_100e8ed84;  /* 0x100e8ed80 */
    *(uint64_t *)(frame + 0x30c) = ((0xb47ea0f & ~ 0x23e372f9 - 0xb47ea0f + 0x28a498f6) ^ 0x7507003 & 0x751f083 * 0xa47e735a > 0x9b59b2f3 ? 1 : 0);  /* 0x100e8edd8 */
    uint64_t v4_ede0 = dispatch_table_101e1dca8[((0xb47ea0f & ~ 0x23e372f9 - 0xb47ea0f + 0x28a498f6) ^ 0x7507003 & 0x751f083 * 0xa47e735a > 0x9b59b2f3 ? 1 : 0)];  /* 0x100e8ede0 */
    goto *(v4_ede0);  /* unresolved indirect jump */  /* 0x100e8ede8 */
    *(uint64_t *)(frame + 0x2fc) = ((0xbd72125d / 0xa2f32e07) | 0x617c08c8 madd (0xbd72125d / 0xa2f32e07) & 0x617c08c8 * 0x1d5a0aab == 0xd47acb61 ? 1 : 0);  /* 0x100e8ee38 */
    uint64_t v4_ee40 = dispatch_table_101e1dcb8[((0xbd72125d / 0xa2f32e07) | 0x617c08c8 madd (0xbd72125d / 0xa2f32e07) & 0x617c08c8 * 0x1d5a0aab == 0xd47acb61 ? 1 : 0)];  /* 0x100e8ee40 */
    goto *(v4_ee40);  /* unresolved indirect jump */  /* 0x100e8ee48 */
    uint64_t v8_ee54 = ((a0 subs (*(uint64_t *)((*(uint64_t *)(0xf4c6 + a2)) + 0x48))) > (v8_ed1c | 0x74736e6f635f5f) madd (v8_ed1c & 0x74736e6f635f5f) - 0x8 ? 1 : 0);  /* 0x100e8ee54 */
    *(uint64_t *)(frame + 0x2ec) = v8_ee54;  /* 0x100e8ee58 */
    goto *(dispatch_101e1dcc8[v8_ee54]);  /* table 101e1dcc8, 64 entries; first: 0x100e8f2e0, 0x100e8ee6c, 0x100e8eec8, 0x100e8eec8, 0x100e8ef30, 0x100e8eec8 ... */  /* 0x100e8ee68 */
    *(uint64_t *)(frame + 0x2dc) = ((0x17de97bf6 & ~ 0x101400924) > 0xfa16c203 ? 1 : 0);  /* 0x100e8eeb4 */
    if (((0x17de97bf6 & ~ 0x101400924) > 0xfa16c203 ) goto L_100e8eec8;  /* 0x100e8eec4 */
    goto L_100e8eec8;  /* 0x100e8eec4 */
    *(uint64_t *)(frame + 0x2cc) = 0x0;  /* 0x100e8ef1c */
    goto L_100e8ef30;  /* dispatch[0] */  /* 0x100e8ef2c */
    *(uint64_t *)(frame + 0x2bc) = ((a2 + 0x8) == 0x18 ? 1 : 0);  /* 0x100e8ef3c */
    if (((a2 + 0x8) == 0x18 ) goto L_100e8ef50;  /* 0x100e8ef4c */
    goto L_100e8ebf8;  /* 0x100e8ef4c */
    /* 0x100e8ef50: movi v0.2d, #0000000000000000 */
    /* [x21 + 0x30] = q0; (untracked base) */  /* 0x100e8ef54 */
    /* [x21 + 0x38] = q0; (untracked base) */  /* 0x100e8ef54 */
    /* [x21 + 0x10] = q0; (untracked base) */  /* 0x100e8ef58 */
    /* [x21 + 0x18] = q0; (untracked base) */  /* 0x100e8ef58 */
    /* [x21 + 0x0] = q0; (untracked base) */  /* 0x100e8ef5c */
    uint64_t t_ef60 = sub_100e4bdd0(0x1, 0xf4c6, a2 + 0x8, 0x21a0404b, v4_ee40, (0xbd72125d / 0xa2f32e07) & 0x617c08c8);  /* 0x100e8ef60 */
    *(uint64_t *)(frame + 0x27c) = (t_ef60 == 0x0 ? 1 : 0);  /* 0x100e8ef74 */
    if ((t_ef60 == 0x0 ) goto L_100e8f1f4;  /* 0x100e8ef84 */
    goto L_100e8ef88;  /* 0x100e8ef84 */
    *(uint64_t *)(frame + 0x26c) = 0;  /* 0x100e8ef90 */
    goto *(0x8008038900e8efb4);  /* unresolved indirect jump */  /* 0x100e8efa0 */
    uint64_t t_efb0 = sub_1016fb300(t_ef60, a0, x21, 0x21a0404b, v4_ee40, (0xbd72125d / 0xa2f32e07) & 0x617c08c8);  /* 0x100e8efb0 */
    uint64_t t_f008 = sub_1016fb300(t_ef60, a0, x21, 0x21a0404b, v4_ee40, (0xbd72125d / 0xa2f32e07) & 0x617c08c8);  /* 0x100e8f008 */
    *(uint64_t *)(frame + 0x25c) = 0x1;  /* 0x100e8f00c */
    goto L_100e8efb4;  /* dispatch[1] */  /* 0x100e8f01c */
    *(uint64_t *)(frame + 0x24c) = (t_f008 == 0x0 ? 1 : 0);  /* 0x100e8f030 */
    if ((t_f008 == 0x0 ) goto L_100e8f044;  /* 0x100e8f040 */
    goto L_100e8f1f4;  /* 0x100e8f040 */
    *(uint64_t *)(frame + 0x23c) = 0;  /* 0x100e8f04c */
    goto *(0x8008038900e8f060);  /* unresolved indirect jump */  /* 0x100e8f05c */
    /* 0x100e8f08c: umull x9, w9, w10 */
    uint64_t v10_f098 = (0xf8a38231 / 0x377841ba) ^ 0x398bc5ba & (0xf8a38231 / 0x377841ba) >> 0x3e * (0x6e9b5dda & ~ (0xf8a38231 / 0x377841ba) ^ 0x398bc5ba & (0xf8a38231 / 0x377841ba) >> 0x3e);  /* 0x100e8f098 */
    uint64_t v9_f0a4 = (0xf8a38231 / 0x377841ba) ^ 0x398bc5ba & (0xf8a38231 / 0x377841ba) >> 0x3e | 0x6e9b5dda madd (0xf8a38231 / 0x377841ba) ^ 0x398bc5ba & (0xf8a38231 / 0x377841ba) >> 0x3e & 0x6e9b5dda;  /* 0x100e8f0a4 */
    /* ldp x10, [x21 + 0x20] (untracked base) */
    *(uint64_t *)(frame + 0x22c) = (v9_f0a4 == 0x6ceeb5bc ? 1 : 0);  /* 0x100e8f0d0 */
    if ((v9_f0a4 == 0x6ceeb5bc ) goto L_100e8f060;  /* 0x100e8f0e0 */
    goto L_100e8f0e4;  /* 0x100e8f0e0 */
    *(uint64_t *)(frame + 0x21c) = (x0 <= a0 ? 1 : 0) ^ (v9_f0a4 > 0x7 ? 1 : 0) | (x0 <= a0 ? 1 : 0) csinc 0 ^ 0x1;  /* 0x100e8f0f4 */
    goto *(dispatch_101e1dd88[(x0 <= a0 ? 1 : 0) ^ (v9_f0a4 > 0x7 ? 1 : 0) | (x0 <= a0 ? 1 : 0) csinc 0 ^ 0x1]);  /* table 101e1dd88, 64 entries; first: 0x100e8f108, 0x100e8f1f4, 0x100e8f154, 0x100e8f1f4, 0x100e8eaec, 0x100e8eaec ... */  /* 0x100e8f104 */
    *(uint64_t *)(frame + 0x20c) = ((a0 & ~ x0) << 0x1 - (a0 ^ x0) > (v9_f0a4 - 0xdf8b92b561d91951) - 0x8 + 0xdf8b92b561d91951 ? 1 : 0);  /* 0x100e8f140 */
    uint64_t v8_f148 = dispatch_table_101e1dd98[((a0 & ~ x0) << 0x1 - (a0 ^ x0) > (v9_f0a4 - 0xdf8b92b561d91951) - 0x8 + 0xdf8b92b561d91951 ? 1 : 0)];  /* 0x100e8f148 */
    goto *(v8_f148);  /* unresolved indirect jump */  /* 0x100e8f150 */
    *(uint64_t *)(frame + 0x1fc) = ((0x214add7 & ~ 0x7ec6cf8127166d50) | 0x25024000 ^ 0x2502a15a | 0x27160c00 * 0x1182f3c < 0xd3dbd284 ? 1 : 0);  /* 0x100e8f1d4 */
    uint64_t v10_f1dc = dispatch_table_101e1dda8[((0x214add7 & ~ 0x7ec6cf8127166d50) | 0x25024000 ^ 0x2502a15a | 0x27160c00 * 0x1182f3c < 0xd3dbd284 ? 1 : 0)];  /* 0x100e8f1dc */
    goto *(v10_f1dc);  /* unresolved indirect jump */  /* 0x100e8f1f0 */
    *(uint64_t *)(frame + 0x15c) = 0x1;  /* 0x100e8f25c */
    /* 0x100e8f284: umull x16, w16, w14 */
    *(uint64_t *)(frame + 0x14c) = 0x1;  /* 0x100e8f2cc */
    goto L_100e8f364;  /* dispatch[1] */  /* 0x100e8f2dc */
    *(uint64_t *)(frame + 0x2ac) = 0;  /* 0x100e8f2ec */
    *(uint64_t *)(frame + 0x29c) = 0x1;  /* 0x100e8f350 */
    goto L_100e8f318;  /* dispatch[1] */  /* 0x100e8f360 */
    *(uint64_t *)(frame + 0x12c) = 0;  /* 0x100e8f36c */
    uint64_t v15_f3bc = ((0x3be393bb & ~ (0x9bc4472e / 0xe8bd8dd0)) | (0x9bc4472e / 0xe8bd8dd0) & 0xc41c6c44 ^ 0x43b379b1 + 0xd2cc9d5b > 0x9251c04f ? 1 : 0);  /* 0x100e8f3bc */
    *(uint64_t *)(frame + 0x11c) = v15_f3bc;  /* 0x100e8f3c0 */
    goto *(dispatch_101e1de68[v15_f3bc]);  /* table 101e1de68, 64 entries; first: 0x100e8f3d4, 0x100e8f398, 0x100e8ff34, 0x100e8ff48, 0x100e8ff48, 0x100e8ffe8 ... */  /* 0x100e8f3d0 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100e8f408;  /* 0x100e8f3e8 */
L_100e8f3ec:;
    return 0x1;  /* 0x100e8f404 */
L_100e8f408:;
    ___stack_chk_fail(0x1, dispatch_table_101e1de48[0x1], x21);  /* 0x100e8f408 */
    *(uint64_t *)(frame + 0x3cc) = ((0xf77fdffb | ~ 0xeead6fff) >= 0x957c6667 ? 1 : 0);  /* 0x100e8f444 */
    if (((0xf77fdffb | ~ 0xeead6fff) >= 0x957c6667 ) goto L_100e8f8c0;  /* 0x100e8f48c */
    goto L_100e8f580;  /* 0x100e8f48c */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) = 0x1;  /* 0x100e8f494 */
    /* 0x100e8f4a8: ext v0.16b, v0.16b, v0.16b, #8 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(v4_ee40 + 0xa8);  /* 0x100e8f4ac */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(v4_ee40 + 0xa0);  /* 0x100e8f4b4 */
    uint64_t v17_f518 = ((0x8cb4b3332dfcea4b & ~ 0x8cb4b3332ddcaa4b) + 0x276f0000 + (0x2fd20000 | ~ (0x8cb4b3332dfcea4b & ~ 0x8cb4b3332ddcaa4b)) > 0xa9e20000 ? 1 : 0);  /* 0x100e8f518 */
    *(uint64_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) = *(uint32_t *)(v4_ee40 + 0xa8);  /* 0x100e8f520 */
    /* 0x100e8f540: ext v0.16b, v0.16b, v0.16b, #8 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(v4_ee40 + 0xa8);  /* 0x100e8f544 */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(v4_ee40 + 0xa0);  /* 0x100e8f54c */
    *(uint64_t *)(frame + 0x38c) = v17_f518;  /* 0x100e8f550 */
    goto *(dispatch_101e1dc38[v17_f518]);  /* table 101e1dc38, 64 entries; first: 0x100e8ebf8, 0x100e8f4b8, 0x100e8ec44, 0x100e8ec44, 0x100e8ec44, 0x100e8eca8 ... */  /* 0x100e8f560 */
    *(uint64_t *)(frame + 0x3dc) = (0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0);  /* 0x100e8f56c */
    if ((0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ) goto L_100e8f40c;  /* 0x100e8f57c */
    goto L_100e8fc24;  /* 0x100e8f57c */
    uint64_t v17_f588 = (*(uint8_t *)(dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)])) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f588 */
    *(uint8_t *)(0x101e1dbf8) = v17_f588;  /* 0x100e8f58c */
    uint64_t v0_f598 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x1)) & (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f598 */
    uint64_t v17_f5a0 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x1)) - v0_f598 - (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f5a0 */
    *(uint8_t *)(0x101e1dbf8 + 0x1) = v17_f5a0;  /* 0x100e8f5a4 */
    uint64_t v17_f5b0 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x2)) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f5b0 */
    *(uint8_t *)(0x101e1dbf8 + 0x2) = v17_f5b0;  /* 0x100e8f5b4 */
    uint64_t v1_f5c0 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x3)) & (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f5c0 */
    uint64_t v0_f5c8 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x3)) - v1_f5c0 - (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f5c8 */
    *(uint8_t *)(0x101e1dbf8 + 0x3) = v0_f5c8;  /* 0x100e8f5cc */
    uint64_t v0_f5d8 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x4)) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f5d8 */
    *(uint8_t *)(0x101e1dbf8 + 0x4) = v0_f5d8;  /* 0x100e8f5dc */
    uint64_t v1_f5e8 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x5)) | (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f5e8 */
    uint64_t v0_f5f0 = (*(uint32_t *)(v4_ee40 + 0xa8)) | ~ (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x5));  /* 0x100e8f5f0 */
    *(uint8_t *)(0x101e1dbf8 + 0x5) = v1_f5e8 & v0_f5f0;  /* 0x100e8f5fc */
    uint64_t v0_f608 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x6)) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f608 */
    *(uint8_t *)(0x101e1dbf8 + 0x6) = v0_f608;  /* 0x100e8f60c */
    uint64_t v1_f618 = (*(uint32_t *)(v4_ee40 + 0xa8)) & ~ (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x7));  /* 0x100e8f618 */
    uint64_t v0_f620 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x7)) & (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f620 */
    *(uint8_t *)(0x101e1dbf8 + 0x7) = (v1_f618 | v0_f620) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f630 */
    uint64_t v1_f63c = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x8)) & (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f63c */
    uint64_t v0_f640 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x8)) & (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f640 */
    *(uint8_t *)(0x101e1dbf8 + 0x8) = v1_f63c | v0_f640;  /* 0x100e8f648 */
    uint64_t v0_f654 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x9)) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f654 */
    *(uint8_t *)(0x101e1dbf8 + 0x9) = v0_f654;  /* 0x100e8f658 */
    uint64_t v2_f664 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0xa)) & (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f664 */
    uint64_t v1_f66c = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0xa)) - v2_f664 + (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f66c */
    *(uint8_t *)(0x101e1dbf8 + 0xa) = v1_f66c;  /* 0x100e8f670 */
    uint64_t v1_f67c = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0xb)) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f67c */
    *(uint8_t *)(0x101e1dbf8 + 0xb) = v1_f67c;  /* 0x100e8f680 */
    uint64_t v2_f68c = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0xc)) & (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f68c */
    uint64_t v1_f690 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0xc)) & (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f690 */
    *(uint8_t *)(0x101e1dbf8 + 0xc) = v2_f68c | v1_f690;  /* 0x100e8f698 */
    *(uint8_t *)(0x101e00bca) = 0x3a ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f6a8 */
    *(uint8_t *)(0x101e00bca + 0x1) = 0x9a ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f6b8 */
    *(uint8_t *)(0x101e00bca + 0x2) = (0xac | (*(uint32_t *)(v4_ee40 + 0xa8))) & (0xac | (*(uint32_t *)(v4_ee40 + 0xa8)));  /* 0x100e8f6d4 */
    *(uint8_t *)(0x101e00bca + 0x3) = (0xb1 | (*(uint32_t *)(v4_ee40 + 0xa8))) & (0xb1 | (*(uint32_t *)(v4_ee40 + 0xa8)));  /* 0x100e8f6ec */
    *(uint8_t *)(0x101e00bca + 0x4) = 0xae ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f6fc */
    *(uint8_t *)(0x101e00bca + 0x5) = 0x45;  /* 0x100e8f704 */
    *(uint8_t *)(0x101e00bca + 0x6) = 0xb1 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f710 */
    *(uint8_t *)(0x101e00bca + 0x7) = (0xb0 & (*(uint32_t *)(v4_ee40 + 0xa8))) | (0xb0 & (*(uint32_t *)(v4_ee40 + 0xa8)));  /* 0x100e8f728 */
    *(uint8_t *)(0x101e00bca + 0x8) = 0xf ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f734 */
    *(uint8_t *)(0x101e00bca + 0x9) = (0xa4 & (*(uint32_t *)(v4_ee40 + 0xa8)) - 0xa4) - (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f74c */
    *(uint8_t *)(0x101e00bca + 0xa) = (0xd2 & (*(uint32_t *)(v4_ee40 + 0xa8))) | (0xd2 & (*(uint32_t *)(v4_ee40 + 0xa8)));  /* 0x100e8f764 */
    *(uint8_t *)(0x101e00bca + 0xb) = 0xbd ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f774 */
    *(uint8_t *)(0x101e00bca + 0xc) = (0x7c | (*(uint32_t *)(v4_ee40 + 0xa8))) & (0x7c | (*(uint32_t *)(v4_ee40 + 0xa8)));  /* 0x100e8f790 */
    *(uint8_t *)(0x101e00bb6) = (*(uint32_t *)(v4_ee40 + 0xa8)) | ~ 0x5a & (0x5a | (*(uint32_t *)(v4_ee40 + 0xa8)));  /* 0x100e8f7a8 */
    *(uint8_t *)(0x101e00bb6 + 0x1) = (0x4c & (*(uint32_t *)(v4_ee40 + 0xa8)) - 0x4c) + (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f7c0 */
    *(uint8_t *)(0x101e00bb6 + 0x2) = (0x8 & (*(uint32_t *)(v4_ee40 + 0xa8)) - 0x8) + (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f7d4 */
    *(uint8_t *)(0x101e00bb6 + 0x3) = (*(uint32_t *)(v4_ee40 + 0xa8)) & ~ 0x26 | (0x26 & (*(uint32_t *)(v4_ee40 + 0xa8)));  /* 0x100e8f7f0 */
    *(uint8_t *)(0x101e00bb6 + 0x4) = 0xb8 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f800 */
    /* 0x100e8f80c: bfxil w0, w1, #0, #5 */
    *(uint8_t *)(0x101e00bb6 + 0x5) = 0x57;  /* 0x100e8f810 */
    *(uint8_t *)(0x101e00bb6 + 0x6) = (*(uint32_t *)(v4_ee40 + 0xa8)) & ~ 0x39 | (0x39 & (*(uint32_t *)(v4_ee40 + 0xa8)));  /* 0x100e8f828 */
    *(uint8_t *)(0x101e00ba8) = (*(uint32_t *)(v4_ee40 + 0xa8)) & ~ 0x69 | (0x69 & (*(uint32_t *)(v4_ee40 + 0xa8)));  /* 0x100e8f844 */
    *(uint8_t *)(0x101e00ba8 + 0x1) = (*(uint32_t *)(v4_ee40 + 0xa8)) & ~ 0xf1 | (0xf1 & (*(uint32_t *)(v4_ee40 + 0xa8))) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f868 */
    *(uint8_t *)(0x101e00ba8 + 0x2) = 0x77 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f874 */
    *(uint8_t *)(0x101e00ba8 + 0x3) = (0xa7 & (*(uint32_t *)(v4_ee40 + 0xa8)) - 0xa7) - (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f888 */
    *(uint8_t *)(0x101e00ba8 + 0x4) = (0x6b & (*(uint32_t *)(v4_ee40 + 0xa8)) - 0x6b) + (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f89c */
    *(uint8_t *)(0x101e00ba8 + 0x5) = 0xca ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f8ac */
    *(uint8_t *)(0x101e00ba8 + 0x6) = 0x28 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f8bc */
    uint64_t v17_f8d8 = (*(uint8_t *)(dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)])) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f8d8 */
    *(uint8_t *)(0x101e1dbf8) = v17_f8d8;  /* 0x100e8f8dc */
    uint64_t v2_f8e8 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x1)) | (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f8e8 */
    uint64_t v17_f8f0 = (*(uint32_t *)(v4_ee40 + 0xa8)) | ~ (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x1));  /* 0x100e8f8f0 */
    *(uint8_t *)(0x101e1dbf8 + 0x1) = v2_f8e8 & v17_f8f0;  /* 0x100e8f8fc */
    uint64_t v17_f908 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x2)) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f908 */
    *(uint8_t *)(0x101e1dbf8 + 0x2) = v17_f908;  /* 0x100e8f90c */
    uint64_t v2_f918 = (*(uint32_t *)(v4_ee40 + 0xa8)) & ~ (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x3));  /* 0x100e8f918 */
    uint64_t v17_f920 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x3)) & (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f920 */
    *(uint8_t *)(0x101e1dbf8 + 0x3) = v2_f918 | v17_f920;  /* 0x100e8f928 */
    uint64_t v2_f934 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x4)) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f934 */
    *(uint8_t *)(0x101e1dbf8 + 0x4) = v2_f934;  /* 0x100e8f938 */
    uint64_t v3_f944 = (*(uint32_t *)(v4_ee40 + 0xa8)) | ~ (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x5));  /* 0x100e8f944 */
    uint64_t v2_f94c = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x5)) | (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f94c */
    *(uint8_t *)(0x101e1dbf8 + 0x5) = v3_f944 & v2_f94c;  /* 0x100e8f954 */
    uint64_t v3_f960 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x6)) | (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f960 */
    uint64_t v2_f968 = (*(uint32_t *)(v4_ee40 + 0xa8)) | ~ (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x6));  /* 0x100e8f968 */
    *(uint8_t *)(0x101e1dbf8 + 0x6) = v3_f960 & v2_f968;  /* 0x100e8f978 */
    uint64_t v1_f98c = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x7)) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f98c */
    *(uint8_t *)(0x101e1dbf8 + 0x7) = v1_f98c;  /* 0x100e8f990 */
    uint64_t v1_f9a8 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x8)) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f9a8 */
    *(uint8_t *)(0x101e1dbf8 + 0x8) = v1_f9a8;  /* 0x100e8f9ac */
    /* 0x100e8f9b0: umull x0, w0, w2 */
    uint64_t v1_f9bc = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0x9)) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f9bc */
    *(uint8_t *)(0x101e1dbf8 + 0x9) = v1_f9bc;  /* 0x100e8f9c0 */
    uint64_t v3_f9cc = (*(uint32_t *)(v4_ee40 + 0xa8)) | ~ (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0xa));  /* 0x100e8f9cc */
    uint64_t v2_f9d4 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0xa)) | (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f9d4 */
    *(uint8_t *)(0x101e1dbf8 + 0xa) = v3_f9cc & v2_f9d4;  /* 0x100e8f9dc */
    uint64_t v2_f9ec = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0xb)) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f9ec */
    *(uint8_t *)(0x101e1dbf8 + 0xb) = v2_f9ec;  /* 0x100e8f9f0 */
    uint64_t v2_f9f8 = (*(uint8_t *)((dispatch_table_101e1dbf8[(0x101e00be4 == (*(uint32_t *)(v4_ee40 + 0xa8)) ? 1 : 0)]) + 0xc)) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8f9f8 */
    *(uint8_t *)(0x101e1dbf8 + 0xc) = v2_f9f8;  /* 0x100e8f9fc */
    *(uint8_t *)(0x101e00bca) = (0x3a | (*(uint32_t *)(v4_ee40 + 0xa8))) & (*(uint32_t *)(v4_ee40 + 0xa8)) | ~ 0x3a;  /* 0x100e8fa2c */
    *(uint8_t *)(0x101e00bca + 0x1) = 0x9a ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fa48 */
    /* 0x100e8fa5c: bfxil w3, w2, #0, #5 */
    *(uint8_t *)(0x101e00bca + 0x2) = 0xac;  /* 0x100e8fa60 */
    *(uint8_t *)(0x101e00bca + 0x3) = 0xb1 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fa6c */
    *(uint8_t *)(0x101e00bca + 0x4) = 0xae ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fa7c */
    *(uint8_t *)(0x101e00bca + 0x5) = 0x45;  /* 0x100e8fa84 */
    *(uint8_t *)(0x101e00bca + 0x6) = (0xb1 | (*(uint32_t *)(v4_ee40 + 0xa8))) & (0xb1 | (*(uint32_t *)(v4_ee40 + 0xa8)));  /* 0x100e8fa9c */
    *(uint8_t *)(0x101e00bca + 0x7) = 0xb0 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8faa8 */
    *(uint8_t *)(0x101e00bca + 0x8) = 0xf ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fab4 */
    *(uint8_t *)(0x101e00bca + 0x9) = 0xa4 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fac4 */
    *(uint8_t *)(0x101e00bca + 0xa) = (0xd2 & (*(uint32_t *)(v4_ee40 + 0xa8))) | (0xd2 & (*(uint32_t *)(v4_ee40 + 0xa8)));  /* 0x100e8fadc */
    *(uint8_t *)(0x101e00bca + 0xb) = 0xbd ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8faec */
    *(uint8_t *)(0x101e00bca + 0xc) = 0x7c ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8faf8 */
    *(uint8_t *)(0x101e00bb6) = 0x5a ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fb08 */
    *(uint8_t *)(0x101e00bb6 + 0x1) = 0x4c ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fb18 */
    *(uint8_t *)(0x101e00bb6 + 0x2) = 0x8 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fb24 */
    *(uint8_t *)(0x101e00bb6 + 0x3) = (*(uint32_t *)(v4_ee40 + 0xa8)) & ~ 0x26 | (0x26 & (*(uint32_t *)(v4_ee40 + 0xa8)));  /* 0x100e8fb40 */
    *(uint8_t *)(0x101e00bb6 + 0x4) = 0xb8 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fb50 */
    *(uint8_t *)(0x101e00bb6 + 0x5) = 0x57 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fb5c */
    *(uint8_t *)(0x101e00bb6 + 0x6) = 0x39 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fb6c */
    *(uint8_t *)(0x101e00ba8) = 0x69 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fb7c */
    *(uint8_t *)(0x101e00ba8 + 0x1) = 0xf1 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fb8c */
    *(uint8_t *)(0x101e00ba8 + 0x2) = 0x77 ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fb98 */
    *(uint8_t *)(0x101e00ba8 + 0x3) = (*(uint32_t *)(v4_ee40 + 0xa8)) & ~ 0xa7 | (0xa7 & (*(uint32_t *)(v4_ee40 + 0xa8))) ^ (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fbb8 */
    /* 0x100e8fbc8: bfxil w2, w1, #0, #6 */
    *(uint8_t *)(0x101e00ba8 + 0x4) = (*(uint32_t *)(v4_ee40 + 0xa8)) & ~ 0x6b;  /* 0x100e8fbd0 */
    *(uint8_t *)(0x101e00ba8 + 0x5) = (0xca & (*(uint32_t *)(v4_ee40 + 0xa8))) | (*(uint32_t *)(v4_ee40 + 0xa8)) & ~ 0xca;  /* 0x100e8fbf0 */
    *(uint8_t *)(0x101e00ba8 + 0x6) = (0x28 & (*(uint32_t *)(v4_ee40 + 0xa8))) | (*(uint32_t *)(v4_ee40 + 0xa8)) & ~ 0x28;  /* 0x100e8fc0c */
    *(uint64_t *)(frame + 0x3bc) = ((0x41549d | ~ 0x32691999) | ~ 0x32695d9d >> (*(uint32_t *)(v4_ee40 + 0xa8)) madd 0x5a380000 > 0x4e0c0000 ? 1 : 0);  /* 0x100e8fc10 */
    uint64_t v0_fc18 = dispatch_table_101e1dc18[((0x41549d | ~ 0x32691999) | ~ 0x32695d9d >> (*(uint32_t *)(v4_ee40 + 0xa8)) madd 0x5a380000 > 0x4e0c0000 ? 1 : 0)];  /* 0x100e8fc18 */
    goto *(v0_fc18);  /* unresolved indirect jump */  /* 0x100e8fc20 */
    /* 0x100e8fc94: umull x17, w17, w1 */
    uint64_t v1_fca8 = (0xffffffffa63cdf1d >> (*(uint32_t *)(v4_ee40 + 0xa8))) >> (*(uint32_t *)(v4_ee40 + 0xa8)) ^ 0x74b10000 - (*(uint32_t *)(v4_ee40 + 0xa8));  /* 0x100e8fca8 */
    uint64_t v1_fcc0 = (v1_fca8 & ~ 0x5abf0000) * (0xffffffffa63cdf1d >> (*(uint32_t *)(v4_ee40 + 0xa8))) >> (*(uint32_t *)(v4_ee40 + 0xa8)) ^ 0x74b10000 & 0x5abf0000;  /* 0x100e8fcc0 */
    uint64_t v17_fcd4 = (0xffffffffa63cdf1d >> (*(uint32_t *)(v4_ee40 + 0xa8))) >> (*(uint32_t *)(v4_ee40 + 0xa8)) ^ 0x74b10000 | 0xa5400000 madd (0xffffffffa63cdf1d >> (*(uint32_t *)(v4_ee40 + 0xa8))) >> (*(uint32_t *)(v4_ee40 + 0xa8)) ^ 0x74b10000 & 0xa5400000;  /* 0x100e8fcd4 */
    *(uint64_t *)(frame + 0x39c) = (v17_fcd4 > 0xc6d0000 ? 1 : 0);  /* 0x100e8fce8 */
    if ((v17_fcd4 > 0xc6d0000 ) goto L_100e8f4b8;  /* 0x100e8fd00 */
    goto L_100e8f490;  /* 0x100e8fd00 */
    uint64_t v11_fd44 = (0xae1fc530 / 0x28406b9e) * 0xcfd70000 | 0x95820000 & 0x2abf0000 * (0xf61a0000 & ~ (0xae1fc530 / 0x28406b9e) * 0xcfd70000 | 0x95820000);  /* 0x100e8fd44 */
    uint64_t v10_fd50 = (0xae1fc530 / 0x28406b9e) * 0xcfd70000 | 0x95820000 | 0xf61a0000 madd (0xae1fc530 / 0x28406b9e) * 0xcfd70000 | 0x95820000 & 0xf61a0000;  /* 0x100e8fd50 */
    *(uint64_t *)(frame + 0x3ec) = (v10_fd50 > 0x65d50000 ? 1 : 0);  /* 0x100e8fd68 */
    if ((v10_fd50 > 0x65d50000 ) goto L_100e8fd04;  /* 0x100e8fd78 */
    goto L_100e8f564;  /* 0x100e8fd78 */
}

// ---- 0x100e8fd7c..0x100e903cc (404 insns) ----
uint64_t sub_100e8fd7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x500];
    uint64_t t_110;
    uint64_t t_228;
    uint64_t t_230;
    uint64_t t_2bc;
    uint64_t t_2c4;
    uint64_t t_a0;
    uint64_t t_ff44;
    uint64_t t_ffd0;
    uint64_t v10_18c;
    uint64_t v14_388;
    uint64_t v8_11c;
    uint64_t v8_198;
    uint64_t v8_e0;
    uint64_t v8_fe30;
    uint64_t v8_ff80;
    uint64_t v8_ffa0;
    uint64_t v9_fde8;
    uint64_t v9_ff94;
L_100e8fd7c:;
    *(uint64_t *)(frame + 0xbffffeb0) = a0;  /* 0x100e8fda8 */
    *(uint64_t *)(frame + 0xbfffffa0) = 0x101e1de78;  /* 0x100e8fdb8 */
    uint64_t v9_fde8 = (0x9e859d04 | ~ 0xed6e8d01 + 0xed6e8d01) + 0x1 & ~ 0x76c505ba - (0x76c505ba & ~ (0x9e859d04 | ~ 0xed6e8d01 + 0xed6e8d01) + 0x1);  /* 0x100e8fde8 */
    *(uint64_t *)(frame + 0xbfffff9c) = ((v9_fde8 - 0x65697dcf) | 0x2dba1632 madd (v9_fde8 - 0x65697dcf) & 0x2dba1632 > 0x73a57715 ? 1 : 0);  /* 0x100e8fe2c */
    uint64_t v8_fe30 = dispatch_table_101e1de78[((v9_fde8 - 0x65697dcf) | 0x2dba1632 madd (v9_fde8 - 0x65697dcf) & 0x2dba1632 > 0x73a57715 ? 1 : 0)];  /* 0x100e8fe30 */
    *(uint64_t *)(frame + 0xbfffff90) = 0x101e1de88;  /* 0x100e8fe3c */
    *(uint64_t *)(frame + 0xbfffff80) = 0x101e1de98;  /* 0x100e8fe48 */
    *(uint64_t *)(frame + 0xbfffff70) = 0x101e1dea8;  /* 0x100e8fe54 */
    *(uint64_t *)(frame + 0xbfffff60) = 0x101e1deb8;  /* 0x100e8fe60 */
    *(uint64_t *)(frame + 0xbfffff50) = 0x101e1dec8;  /* 0x100e8fe6c */
    *(uint64_t *)(frame + 0xbfffff40) = 0x101e1ded8;  /* 0x100e8fe78 */
    *(uint64_t *)(frame + 0xbfffff30) = 0x101e1dee8;  /* 0x100e8fe84 */
    *(uint64_t *)(frame + 0xbfffff20) = 0x101e06e80;  /* 0x100e8fe90 */
    *(uint64_t *)(frame + 0xbfffff1c) = 0xfbd;  /* 0x100e8fe98 */
    *(uint64_t *)(frame + 0xbfffff10) = 0x101e1def8;  /* 0x100e8fea4 */
    *(uint64_t *)(frame + 0xbfffff00) = 0x101e1df08;  /* 0x100e8fed0 */
    *(uint64_t *)(frame + 0xbffffef0) = 0x101e06e80;  /* 0x100e8fed8 */
    *(uint64_t *)(frame + 0xbffffeec) = 0xfb5;  /* 0x100e8fee4 */
    *(uint64_t *)(frame + 0xbffffee0) = 0x101e06e80;  /* 0x100e8feec */
    *(uint64_t *)(frame + 0xbffffedc) = 0xfb8;  /* 0x100e8fef8 */
    *(uint64_t *)(frame + 0xbffffed0) = 0x101e06e80;  /* 0x100e8ff00 */
    *(uint64_t *)(frame + 0xbffffecc) = 0xfbb;  /* 0x100e8ff0c */
    *(uint64_t *)(frame + 0xbffffec0) = 0x101e06e80;  /* 0x100e8ff14 */
    *(uint64_t *)(frame + 0xbffffebc) = 0xfbe;  /* 0x100e8ff20 */
    goto *(v8_fe30);  /* unresolved indirect jump */  /* 0x100e8ff30 */
    uint64_t t_ff44 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x100e8ff44 */
    uint64_t v8_ff80 = (0x6eb0bd9e & ~ 0xffffffff9ba2d6fb) | (0xffffffff9ba2d6fb & ~ 0x6eb0bd9e) ^ (0x6eb0bd9e & ~ 0xb7428d80) | (0xb7428d80 & ~ 0x6eb0bd9e);  /* 0x100e8ff80 */
    uint64_t v9_ff94 = (v8_ff80 | ~ (0xffffffff9ba2d6fb | ~ 0xb7428d80)) & ~ 0x7a497ba3 * (0x7a497ba3 & ~ (v8_ff80 | ~ (0xffffffff9ba2d6fb | ~ 0xb7428d80)));  /* 0x100e8ff94 */
    uint64_t v8_ffa0 = (v8_ff80 | ~ (0xffffffff9ba2d6fb | ~ 0xb7428d80)) | 0x7a497ba3 madd (v8_ff80 | ~ (0xffffffff9ba2d6fb | ~ 0xb7428d80)) & 0x7a497ba3;  /* 0x100e8ffa0 */
    uint64_t t_ffd0 = sub_1016fe674(*(uint64_t *)(0x1020f89f0 + 0x80), a1, a2, a3, a4, a5);  /* 0x100e8ffd0 */
    *(uint64_t *)(frame + 0xbfffff8c) = ((v8_ffa0 | 0x5557ef33) != 0x75b6e6cd ? 1 : 0);  /* 0x100e8ffd4 */
    if (((v8_ffa0 | 0x5557ef33) != 0x75b6e6cd ) goto L_100e8ffe8;  /* 0x100e8ffe4 */
    goto L_100e8ff48;  /* 0x100e8ffe4 */
    *(uint64_t *)(frame + 0xbfffff7c) = (t_ffd0 == 0x0 ? 1 : 0);  /* 0x100e8fff4 */
    if ((t_ffd0 == 0x0 ) goto L_100e902dc;  /* 0x100e90004 */
    goto L_100e90008;  /* 0x100e90004 */
    /* 0x100e9005c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xbfffff6c) = ((0x2 | ~ 0x2f859d3d) < 0x1e38d6bf ? 1 : 0);  /* 0x100e90084 */
    if (((0x2 | ~ 0x2f859d3d) < 0x1e38d6bf ) goto L_100e90098;  /* 0x100e90094 */
    goto L_100e900a4;  /* 0x100e90094 */
    uint64_t t_a0 = sub_1016ff08c(t_ffd0, 0x1, a2, a3, a4, a5);  /* 0x100e900a0 */
    uint64_t v8_e0 = (0x1fc9f1e4 & ~ (0x109a2e2e & ~ 0x9f967bdb) << 0x1 - 0x8f0c55f5 | 0xa4d4c36e) | (0x109a2e2e & ~ 0x9f967bdb) << 0x1 - 0x8f0c55f5 | 0xa4d4c36e & ~ 0x1fc9f1e4;  /* 0x100e900e0 */
    uint64_t t_110 = sub_1016ff08c(t_ffd0, 0x1, a2, a3, a4, a5);  /* 0x100e90110 */
    *(uint64_t *)(frame + 0xbfffff5c) = ((v8_e0 ^ (0x1fc9f1e4 & ~ 0x18109a09) | (0x18109a09 & ~ 0x1fc9f1e4)) & 0x5c5c58a2 < 0xa4d6fe79 ? 1 : 0);  /* 0x100e90114 */
    uint64_t v8_11c = dispatch_table_101e1deb8[((v8_e0 ^ (0x1fc9f1e4 & ~ 0x18109a09) | (0x18109a09 & ~ 0x1fc9f1e4)) & 0x5c5c58a2 < 0xa4d6fe79 ? 1 : 0)];  /* 0x100e9011c */
    goto *(v8_11c);  /* unresolved indirect jump */  /* 0x100e90124 */
    *(uint64_t *)(frame + 0xbfffff4c) = (t_110 == 0x0 ? 1 : 0);  /* 0x100e90134 */
    if ((t_110 == 0x0 ) goto L_100e902dc;  /* 0x100e9014c */
    goto L_100e90150;  /* 0x100e9014c */
    uint64_t v10_18c = (0xca9d4914 & ~ (0x1259390e / 0x7be65ee3)) | (0x1259390e / 0x7be65ee3) & ~ 0xca9d4914 | ~ 0xf940e7b7 * (0xca9d4914 & ~ (0x1259390e / 0x7be65ee3)) | (0x1259390e / 0x7be65ee3) & ~ 0xca9d4914 & ~ 0xf940e7b7;  /* 0x100e9018c */
    uint64_t v8_198 = (0xca9d4914 & ~ (0x1259390e / 0x7be65ee3)) | (0x1259390e / 0x7be65ee3) & ~ 0xca9d4914 | 0xf940e7b7 madd (0xca9d4914 & ~ (0x1259390e / 0x7be65ee3)) | (0x1259390e / 0x7be65ee3) & ~ 0xca9d4914 & 0xf940e7b7;  /* 0x100e90198 */
    *(uint64_t *)(frame + 0xbfffff3c) = ((v8_198 - 0x54336ec9) > 0x2e2753c2 ? 1 : 0);  /* 0x100e901b8 */
    if (((v8_198 - 0x54336ec9) > 0x2e2753c2 ) goto L_100e901f0;  /* 0x100e901ec */
    goto L_100e90234;  /* 0x100e901ec */
    /* 0x100e901f8: pacda x8, x24 */
    *(uint64_t *)((frame + 0xbffffe80) - 0x30) = 0x101930000;  /* 0x100e901fc */
    *(uint64_t *)((frame + 0xbffffe80) - 0x30 + 0x8) = 0xc0000000;  /* 0x100e90204 */
    *(uint64_t *)((frame + 0xbffffe80) - 0x30 + 0x10) = 0x100e903cc;  /* 0x100e90214 */
    *(uint64_t *)((frame + 0xbffffe80) - 0x30 + 0x18) = 0x101933348;  /* 0x100e90214 */
    *(uint64_t *)((frame + 0xbffffe80) - 0x30 + 0x20) = *(uint64_t *)(a0 + 0x20);  /* 0x100e9021c */
    uint64_t t_228 = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t_110, (frame + 0xbffffe80) - 0x30, a3, a4, a5);  /* 0x100e90228 */
    uint64_t t_230 = sub_1016ff120(t_110, t_110, (frame + 0xbffffe80) - 0x30, a3, a4, a5);  /* 0x100e90230 */
    /* 0x100e9026c: umull x8, w8, w9 */
    /* 0x100e9028c: pacda x8, x24 */
    *(uint64_t *)((frame + 0xbffffe80) - 0x30) = 0x101930000;  /* 0x100e90290 */
    *(uint64_t *)((frame + 0xbffffe80) - 0x30 + 0x8) = 0xc0000000;  /* 0x100e90298 */
    *(uint64_t *)((frame + 0xbffffe80) - 0x30 + 0x10) = 0x100e903cc;  /* 0x100e902a8 */
    *(uint64_t *)((frame + 0xbffffe80) - 0x30 + 0x18) = 0x101933348;  /* 0x100e902a8 */
    *(uint64_t *)((frame + 0xbffffe80) - 0x30 + 0x20) = *(uint64_t *)(a0 + 0x20);  /* 0x100e902b0 */
    uint64_t t_2bc = sub_1016ff29c(*(uint64_t *)(0x1020f89f0 + 0x80), t_110, (frame + 0xbffffe80) - 0x30, a3, a4, a5);  /* 0x100e902bc */
    uint64_t t_2c4 = sub_1016ff120(t_110, t_110, (frame + 0xbffffe80) - 0x30, a3, a4, a5);  /* 0x100e902c4 */
    *(uint64_t *)(frame + 0xbfffff2c) = ((0xad3c0000 | ~ 0xbe785183 + 0x19e045183) >> 0xc0000000 > 0xa3d50000 ? 1 : 0);  /* 0x100e902c8 */
    if (((0xad3c0000 | ~ 0xbe785183 + 0x19e045183) >> 0xc0000000 > 0xa3d50000 ) goto L_100e901f0;  /* 0x100e902d8 */
    goto L_100e902dc;  /* 0x100e902d8 */
    *(uint64_t *)(frame + 0xbfffff0c) = 0x1;  /* 0x100e9034c */
    uint64_t v14_388 = (0xb2b9a1bc / 0x16b807b6) + (0x88dd0000 & ~ (0xb2b9a1bc / 0x16b807b6) ^ 0x88dd0000 - 0x88dd0000) | 0x629c0000 + 0xec630000;  /* 0x100e90388 */
    *(uint64_t *)((frame + 0x0) + -0x100) = (v14_388 > 0x296c0000 ? 1 : 0);  /* 0x100e90398 */
    if ((v14_388 > 0x296c0000 ) goto L_100e903ac;  /* 0x100e903a8 */
    goto L_100e90368;  /* 0x100e903a8 */
    return t_2c4;  /* 0x100e903c8 */
}
