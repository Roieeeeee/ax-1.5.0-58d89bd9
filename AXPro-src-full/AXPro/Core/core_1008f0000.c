// C / non-method helpers around 0x1008f0000 (9 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1008f0f90..0x1008f9ec0 (9164 insns) ----
uint64_t sub_1008f0f90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x460];
    uint64_t r_37d4;
    uint64_t r_38c4;
    uint64_t r_3ad0;
    uint64_t r_414c;
    uint64_t r_42b0;
    uint64_t r_4680;
    uint64_t r_4bf4;
    uint64_t r_4f58;
    uint64_t r_5138;
    uint64_t r_53bc;
    uint64_t r_571c;
    uint64_t r_57fc;
    uint64_t r_59e0;
    uint64_t r_60bc;
    uint64_t r_6f20;
    uint64_t r_71c8;
    uint64_t r_765c;
    uint64_t r_780c;
    uint64_t r_7ce4;
    uint64_t r_80b8;
    uint64_t r_8824;
    uint64_t r_94cc;
    uint64_t t_2ba0;
    uint64_t t_2d28;
    uint64_t t_2f00;
    uint64_t t_2f08;
    uint64_t t_3748;
    uint64_t t_3750;
    uint64_t t_37dc;
    uint64_t t_3948;
    uint64_t t_3950;
    uint64_t t_3ad8;
    uint64_t t_3ff4;
    uint64_t t_3ffc;
    uint64_t t_4154;
    uint64_t t_4688;
    uint64_t t_4bd0;
    uint64_t t_4bd8;
    uint64_t t_4bfc;
    uint64_t t_4da8;
    uint64_t t_4db0;
    uint64_t t_4f60;
    uint64_t t_5220;
    uint64_t t_5228;
    uint64_t t_53c4;
    uint64_t t_5590;
    uint64_t t_5598;
    uint64_t t_5724;
    uint64_t t_590c;
    uint64_t t_5914;
    uint64_t t_59e8;
    uint64_t t_6f28;
    uint64_t t_7584;
    uint64_t t_758c;
    uint64_t t_7664;
    uint64_t t_7b34;
    uint64_t t_7b3c;
    uint64_t t_7cec;
    uint64_t t_7cf4;
    uint64_t t_80c0;
    uint64_t t_81e8;
    uint64_t t_81f0;
    uint64_t t_8808;
    uint64_t t_8810;
    uint64_t t_882c;
    uint64_t t_8da8;
    uint64_t t_8db0;
    uint64_t t_94b0;
    uint64_t t_94b8;
    uint64_t t_94d4;
    uint64_t t_fe4;
    uint64_t v0_5fc8;
    uint64_t v0_8da0;
    uint64_t v10_2be0;
    uint64_t v10_3200;
    uint64_t v10_3cd0;
    uint64_t v10_3e88;
    uint64_t v10_3ea8;
    uint64_t v10_40dc;
    uint64_t v10_4828;
    uint64_t v10_4fd4;
    uint64_t v10_50bc;
    uint64_t v10_56c0;
    uint64_t v10_58c0;
    uint64_t v10_5b44;
    uint64_t v10_5c0c;
    uint64_t v10_8978;
    uint64_t v10_898c;
    uint64_t v10_8e9c;
    uint64_t v10_90ec;
    uint64_t v11_2e6c;
    uint64_t v11_3594;
    uint64_t v11_35d0;
    uint64_t v11_3834;
    uint64_t v11_43b4;
    uint64_t v11_4404;
    uint64_t v11_4438;
    uint64_t v11_4ec0;
    uint64_t v11_54e8;
    uint64_t v11_5b30;
    uint64_t v11_5c00;
    uint64_t v11_5d00;
    uint64_t v11_723c;
    uint64_t v11_7c5c;
    uint64_t v11_825c;
    uint64_t v11_8418;
    uint64_t v11_9c94;
    uint64_t v12_366c;
    uint64_t v12_36b0;
    uint64_t v12_3710;
    uint64_t v12_43ec;
    uint64_t v12_4b0c;
    uint64_t v12_4fc8;
    uint64_t v12_50b0;
    uint64_t v12_8138;
    uint64_t v12_8198;
    uint64_t v12_81c4;
    uint64_t v12_8988;
    uint64_t v13_2e60;
    uint64_t v13_3640;
    uint64_t v13_39e8;
    uint64_t v13_3d40;
    uint64_t v13_4284;
    uint64_t v13_47cc;
    uint64_t v13_5aa8;
    uint64_t v13_5ef4;
    uint64_t v13_6e3c;
    uint64_t v13_7230;
    uint64_t v13_809c;
    uint64_t v14_2c74;
    uint64_t v14_2fbc;
    uint64_t v14_3104;
    uint64_t v14_38a0;
    uint64_t v14_3d2c;
    uint64_t v14_4060;
    uint64_t v14_4134;
    uint64_t v14_44e8;
    uint64_t v14_4ca4;
    uint64_t v14_4e50;
    uint64_t v14_5124;
    uint64_t v14_546c;
    uint64_t v14_59c8;
    uint64_t v14_5d78;
    uint64_t v14_5e48;
    uint64_t v14_608c;
    uint64_t v14_6f08;
    uint64_t v14_71b0;
    uint64_t v14_72b0;
    uint64_t v14_72c0;
    uint64_t v14_7bf0;
    uint64_t v14_7db4;
    uint64_t v14_87d4;
    uint64_t v14_89f8;
    uint64_t v14_964c;
    uint64_t v15_2ee0;
    uint64_t v15_363c;
    uint64_t v15_3bf4;
    uint64_t v15_3d30;
    uint64_t v15_3d3c;
    uint64_t v15_3fc4;
    uint64_t v15_4b84;
    uint64_t v15_4bb4;
    uint64_t v15_4f1c;
    uint64_t v15_4f3c;
    uint64_t v15_503c;
    uint64_t v15_5e34;
    uint64_t v15_6cc8;
    uint64_t v15_6ce4;
    uint64_t v15_70c0;
    uint64_t v15_7570;
    uint64_t v15_82b8;
    uint64_t v15_82c8;
    uint64_t v15_9d08;
    uint64_t v15_9d2c;
    uint64_t v16_5e38;
    uint64_t v16_5e44;
    uint64_t v16_5fe0;
    uint64_t v16_9b88;
    uint64_t v16_9bb0;
    uint64_t v21_2abc;
    uint64_t v21_73e8;
    uint64_t v21_79a0;
    uint64_t v21_9d8c;
    uint64_t v8_31c0;
    uint64_t v8_320c;
    uint64_t v8_32b8;
    uint64_t v8_3320;
    uint64_t v8_338c;
    uint64_t v8_3530;
    uint64_t v8_392c;
    uint64_t v8_4300;
    uint64_t v8_430c;
    uint64_t v8_454c;
    uint64_t v8_4834;
    uint64_t v8_48d0;
    uint64_t v8_4908;
    uint64_t v8_497c;
    uint64_t v8_49dc;
    uint64_t v8_56cc;
    uint64_t v8_5780;
    uint64_t v8_6124;
    uint64_t v8_61cc;
    uint64_t v8_62dc;
    uint64_t v8_63c8;
    uint64_t v8_6424;
    uint64_t v8_646c;
    uint64_t v8_66c8;
    uint64_t v8_6728;
    uint64_t v8_6804;
    uint64_t v8_6878;
    uint64_t v8_68cc;
    uint64_t v8_68fc;
    uint64_t v8_6968;
    uint64_t v8_69bc;
    uint64_t v8_6a60;
    uint64_t v8_6b44;
    uint64_t v8_6ba0;
    uint64_t v8_6d68;
    uint64_t v8_7380;
    uint64_t v8_7878;
    uint64_t v8_78d8;
    uint64_t v8_794c;
    uint64_t v8_7a40;
    uint64_t v8_7ff0;
    uint64_t v8_86e4;
    uint64_t v8_8a60;
    uint64_t v8_8c58;
    uint64_t v8_8d60;
    uint64_t v8_8ea8;
    uint64_t v8_8ee8;
    uint64_t v8_8f60;
    uint64_t v8_8fc8;
    uint64_t v8_909c;
    uint64_t v8_9174;
    uint64_t v8_92c8;
    uint64_t v8_9330;
    uint64_t v8_93a4;
    uint64_t v8_9438;
    uint64_t v8_96a8;
    uint64_t v8_9788;
    uint64_t v8_9888;
    uint64_t v8_98bc;
    uint64_t v8_9914;
    uint64_t v8_99e8;
    uint64_t v8_9a48;
    uint64_t v8_9a90;
    uint64_t v9_2aa0;
    uint64_t v9_2f5c;
    uint64_t v9_3840;
    uint64_t v9_4cf4;
    uint64_t v9_4d6c;
    uint64_t v9_585c;
    uint64_t v9_58cc;
    uint64_t v9_69b0;
    uint64_t v9_6f74;
    uint64_t v9_710c;
    uint64_t v9_7150;
    uint64_t v9_7b8c;
    uint64_t v9_7c68;
    uint64_t v9_7e54;
    uint64_t v9_90f8;
    uint64_t v9_9908;
    uint64_t v9_9a8c;
    uint64_t v9_9ddc;
    uint64_t v9_9e54;
L_1008f0f90:;
    *(uint64_t *)(frame + 0x90) = 0x21616;  /* 0x1008f0fdc */
    *(uint64_t *)((sp - 0x2) + 0xe0) = a0;  /* 0x1008f0fe0 */
    uint64_t t_fe4 = (uint64_t)_objc_retain(a0);  /* 0x1008f0fe4 */
    _objc_retain(a1);  /* 0x1008f0fec */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x22d0) = 0x101c3de98;  /* 0x1008f0ff8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x22c0) = 0x101c3dea8;  /* 0x1008f1004 */
    *(uint64_t *)(frame + 0x60) = 0x21619;  /* 0x1008f1010 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x22a0) = 0x101c3deb8;  /* 0x1008f1024 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2290) = 0x101c3dec8;  /* 0x1008f1028 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2280) = 0x101c3ded8;  /* 0x1008f103c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2270) = 0x101c3dee8;  /* 0x1008f1040 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2260) = 0x101c3def8;  /* 0x1008f1054 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2250) = 0x101c3df08;  /* 0x1008f1058 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2240) = 0x101c3df18;  /* 0x1008f106c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2230) = 0x101c3df28;  /* 0x1008f1070 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2220) = 0x101c3df38;  /* 0x1008f1084 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2210) = 0x101c3df48;  /* 0x1008f1088 */
    *(uint64_t *)((sp - 0x2) + 0x236c) = 0x21626;  /* 0x1008f109c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x21f0) = 0x101c3df58;  /* 0x1008f10a0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x21e0) = 0x101c3df68;  /* 0x1008f10b4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x21d0) = 0x101c3df78;  /* 0x1008f10b8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x21c0) = 0x101c3df88;  /* 0x1008f10c4 */
    *(uint64_t *)((sp - 0x2) + 0x231c) = 0x2162c;  /* 0x1008f10d0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x21a0) = 0x101c3df98;  /* 0x1008f10e4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2190) = 0x101c3dfa8;  /* 0x1008f10e8 */
    *(uint64_t *)((sp - 0x2) + 0x22ec) = 0x2162f;  /* 0x1008f10fc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2170) = 0x101c3dfb8;  /* 0x1008f1100 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2160) = 0x101c3dfc8;  /* 0x1008f110c */
    *(uint64_t *)((sp - 0x2) + 0x22bc) = 0x21633;  /* 0x1008f1118 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2140) = 0x101c3dfd8;  /* 0x1008f112c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2130) = 0x101c3dfe8;  /* 0x1008f1130 */
    *(uint64_t *)((sp - 0x2) + 0x228c) = 0x21636;  /* 0x1008f1144 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2110) = 0x101c3dff8;  /* 0x1008f1148 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2100) = 0x101c3e008;  /* 0x1008f1154 */
    *(uint64_t *)((sp - 0x2) + 0x225c) = 0x2163a;  /* 0x1008f1160 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x20e0) = 0x101c3e018;  /* 0x1008f1174 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x20d0) = 0x101c3e028;  /* 0x1008f1178 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x20c0) = 0x101c3e038;  /* 0x1008f118c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x20b0) = 0x101c3e048;  /* 0x1008f1190 */
    *(uint64_t *)((sp - 0x2) + 0x220c) = 0x21640;  /* 0x1008f11a4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2090) = 0x101c3e058;  /* 0x1008f11a8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2080) = 0x101c3e068;  /* 0x1008f11b4 */
    *(uint64_t *)((sp - 0x2) + 0x21dc) = 0x21643;  /* 0x1008f11c0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2060) = 0x101c3e078;  /* 0x1008f11d4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2050) = 0x101c3e088;  /* 0x1008f11d8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2040) = 0x101c3e098;  /* 0x1008f11e4 */
    *(uint64_t *)((sp - 0x2) + 0x219c) = 0x21648;  /* 0x1008f11f0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2020) = 0x101c3e0a8;  /* 0x1008f1204 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2010) = 0x101c3e0b8;  /* 0x1008f1208 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x2000) = 0x101c3e0c8;  /* 0x1008f121c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1ff0) = 0x101c3e0d8;  /* 0x1008f1220 */
    *(uint64_t *)((sp - 0x2) + 0x214c) = 0x2164e;  /* 0x1008f1234 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1fd0) = 0x101c3e0e8;  /* 0x1008f1238 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1fc0) = 0x101c3e0f8;  /* 0x1008f1244 */
    *(uint64_t *)((sp - 0x2) + 0x211c) = 0x21652;  /* 0x1008f1250 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1fa0) = 0x101c3e108;  /* 0x1008f1264 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1f90) = 0x101c3e118;  /* 0x1008f1268 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1f80) = 0x101c3e128;  /* 0x1008f127c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1f70) = 0x101c3e138;  /* 0x1008f1280 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1f60) = 0x101c3e148;  /* 0x1008f128c */
    *(uint64_t *)((sp - 0x2) + 0x20bc) = 0x21659;  /* 0x1008f1298 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1f40) = 0x101c3e158;  /* 0x1008f12ac */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1f30) = 0x101c3e168;  /* 0x1008f12b0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1f20) = 0x101c3e178;  /* 0x1008f12c4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1f10) = 0x101c3e188;  /* 0x1008f12c8 */
    *(uint64_t *)((sp - 0x2) + 0x206c) = 0x2165f;  /* 0x1008f12dc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1ef0) = 0x101c3e198;  /* 0x1008f12e0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1ee0) = 0x101c3e1a8;  /* 0x1008f12ec */
    *(uint64_t *)((sp - 0x2) + 0x203c) = 0x21663;  /* 0x1008f12f8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1ec0) = 0x101c3e1b8;  /* 0x1008f130c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1eb0) = 0x101c3e1c8;  /* 0x1008f1310 */
    *(uint64_t *)((sp - 0x2) + 0x200c) = 0x21666;  /* 0x1008f1324 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1e90) = 0x101c3e1d8;  /* 0x1008f1328 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1e80) = 0x101c3e1e8;  /* 0x1008f1334 */
    *(uint64_t *)((sp - 0x2) + 0x1fdc) = 0x2166a;  /* 0x1008f1340 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1e60) = 0x101c3e1f8;  /* 0x1008f1354 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1e50) = 0x101c3e208;  /* 0x1008f1358 */
    *(uint64_t *)((sp - 0x2) + 0x1fac) = 0x2166e;  /* 0x1008f136c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1e30) = 0x101c3e218;  /* 0x1008f1370 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1e20) = 0x101c3e228;  /* 0x1008f1384 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1e10) = 0x101c3e238;  /* 0x1008f1388 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1e00) = 0x101c3e248;  /* 0x1008f139c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1df0) = 0x101c3e258;  /* 0x1008f13a0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1de0) = 0x101c3e268;  /* 0x1008f13b4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1dd0) = 0x101c3e278;  /* 0x1008f13b8 */
    *(uint64_t *)((sp - 0x2) + 0x1f2c) = 0x21677;  /* 0x1008f13cc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1db0) = 0x101c3e288;  /* 0x1008f13d0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1da0) = 0x101c3e298;  /* 0x1008f13dc */
    *(uint64_t *)((sp - 0x2) + 0x1efc) = 0x2167b;  /* 0x1008f13e8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1d80) = 0x101c3e2a8;  /* 0x1008f13fc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1d70) = 0x101c3e2b8;  /* 0x1008f1400 */
    *(uint64_t *)((sp - 0x2) + 0x1ecc) = 0x2167f;  /* 0x1008f1414 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1d50) = 0x101c3e2c8;  /* 0x1008f1418 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1d40) = 0x101c3e2d8;  /* 0x1008f1424 */
    *(uint64_t *)((sp - 0x2) + 0x1e9c) = 0x21682;  /* 0x1008f1430 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1d20) = 0x101c3e2e8;  /* 0x1008f1444 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1d10) = 0x101c3e2f8;  /* 0x1008f1448 */
    *(uint64_t *)((sp - 0x2) + 0x1e6c) = 0x21686;  /* 0x1008f145c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1cf0) = 0x101c3e308;  /* 0x1008f1460 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1ce0) = 0x101c3e318;  /* 0x1008f1474 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1cd0) = 0x101c3e328;  /* 0x1008f1478 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1cc0) = 0x101c3e338;  /* 0x1008f1484 */
    *(uint64_t *)((sp - 0x2) + 0x1e1c) = 0x2168c;  /* 0x1008f1490 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1ca0) = 0x101c3e348;  /* 0x1008f14a4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1c90) = 0x101c3e358;  /* 0x1008f14a8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1c80) = 0x101c3e368;  /* 0x1008f14bc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1c70) = 0x101c3e378;  /* 0x1008f14c0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1c60) = 0x101c3e388;  /* 0x1008f14cc */
    *(uint64_t *)((sp - 0x2) + 0x1dbc) = 0x21693;  /* 0x1008f14d8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1c40) = 0x101c3e398;  /* 0x1008f14ec */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1c30) = 0x101c3e3a8;  /* 0x1008f14f0 */
    *(uint64_t *)((sp - 0x2) + 0x1d8c) = 0x21697;  /* 0x1008f1504 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1c10) = 0x101c3e3b8;  /* 0x1008f1508 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1c00) = 0x101c3e3c8;  /* 0x1008f151c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1bf0) = 0x101c3e3d8;  /* 0x1008f1520 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1be0) = 0x101c3e3e8;  /* 0x1008f152c */
    *(uint64_t *)((sp - 0x2) + 0x1d3c) = 0x2169d;  /* 0x1008f1538 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1bc0) = 0x101c3e3f8;  /* 0x1008f154c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1bb0) = 0x101c3e408;  /* 0x1008f1550 */
    *(uint64_t *)((sp - 0x2) + 0x1d0c) = 0x216a0;  /* 0x1008f1564 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1b90) = 0x101c3e418;  /* 0x1008f1568 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1b80) = 0x101c3e428;  /* 0x1008f1574 */
    *(uint64_t *)((sp - 0x2) + 0x1cdc) = 0x216a4;  /* 0x1008f1580 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1b60) = 0x101c3e438;  /* 0x1008f1594 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1b50) = 0x101c3e448;  /* 0x1008f1598 */
    *(uint64_t *)((sp - 0x2) + 0x1cac) = 0x216a8;  /* 0x1008f15ac */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1b30) = 0x101c3e458;  /* 0x1008f15b0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1b20) = 0x101c3e468;  /* 0x1008f15c4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1b10) = 0x101c3e478;  /* 0x1008f15c8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1b00) = 0x101c3e488;  /* 0x1008f15dc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1af0) = 0x101c3e498;  /* 0x1008f15e0 */
    *(uint64_t *)((sp - 0x2) + 0x1c4c) = 0x216af;  /* 0x1008f15ec */
    *(uint64_t *)((sp - 0x2) + 0x1c3c) = 0x216b1;  /* 0x1008f15f8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1ac0) = 0x101c3e4a8;  /* 0x1008f160c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1ab0) = 0x101c3e4b8;  /* 0x1008f1610 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1aa0) = 0x101c3e4c8;  /* 0x1008f1624 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1a90) = 0x101c3e4d8;  /* 0x1008f1628 */
    *(uint64_t *)((sp - 0x2) + 0x1bec) = 0x216b7;  /* 0x1008f163c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1a70) = 0x101c3e4e8;  /* 0x1008f1640 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1a60) = 0x101c3e4f8;  /* 0x1008f164c */
    *(uint64_t *)((sp - 0x2) + 0x1bbc) = 0x216ba;  /* 0x1008f1658 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1a40) = 0x101c3e508;  /* 0x1008f166c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1a30) = 0x101c3e518;  /* 0x1008f1670 */
    *(uint64_t *)((sp - 0x2) + 0x1b8c) = 0x216be;  /* 0x1008f167c */
    *(uint64_t *)((sp - 0x2) + 0x1b7c) = 0x216c0;  /* 0x1008f1688 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1a00) = 0x101c3e528;  /* 0x1008f169c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x19f0) = 0x101c3e538;  /* 0x1008f16a0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x19e0) = 0x101c3e548;  /* 0x1008f16ac */
    *(uint64_t *)((sp - 0x2) + 0x1b3c) = 0x216c5;  /* 0x1008f16b8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x19c0) = 0x101c3e558;  /* 0x1008f16cc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x19b0) = 0x101c3e568;  /* 0x1008f16d0 */
    *(uint64_t *)((sp - 0x2) + 0x1b0c) = 0x216c9;  /* 0x1008f16e4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1990) = 0x101c3e578;  /* 0x1008f16e8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1980) = 0x101c3e588;  /* 0x1008f16f4 */
    *(uint64_t *)((sp - 0x2) + 0x1adc) = 0x216cd;  /* 0x1008f1700 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1960) = 0x101c3e598;  /* 0x1008f1714 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1950) = 0x101c3e5a8;  /* 0x1008f1718 */
    *(uint64_t *)((sp - 0x2) + 0x1aac) = 0x216d0;  /* 0x1008f1724 */
    *(uint64_t *)((sp - 0x2) + 0x1a9c) = 0x216d2;  /* 0x1008f1730 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1920) = 0x101c3e5b8;  /* 0x1008f1744 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1910) = 0x101c3e5c8;  /* 0x1008f1748 */
    *(uint64_t *)((sp - 0x2) + 0x1a6c) = 0x216d6;  /* 0x1008f175c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x18f0) = 0x101c3e5d8;  /* 0x1008f1760 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x18e0) = 0x101c3e5e8;  /* 0x1008f1774 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x18d0) = 0x101c3e5f8;  /* 0x1008f1778 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x18c0) = 0x101c3e608;  /* 0x1008f1784 */
    *(uint64_t *)((sp - 0x2) + 0x1a1c) = 0x216dc;  /* 0x1008f1790 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x18a0) = 0x101c3e618;  /* 0x1008f17a4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1890) = 0x101c3e628;  /* 0x1008f17a8 */
    *(uint64_t *)((sp - 0x2) + 0x19ec) = 0x216df;  /* 0x1008f17b4 */
    *(uint64_t *)((sp - 0x2) + 0x19dc) = 0x216e0;  /* 0x1008f17c0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1860) = 0x101c3e638;  /* 0x1008f17d4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1850) = 0x101c3e648;  /* 0x1008f17d8 */
    *(uint64_t *)((sp - 0x2) + 0x19ac) = 0x216e3;  /* 0x1008f17ec */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1830) = 0x101c3e658;  /* 0x1008f17f0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1820) = 0x101c3e668;  /* 0x1008f17fc */
    *(uint64_t *)((sp - 0x2) + 0x197c) = 0x216e6;  /* 0x1008f1808 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1800) = 0x101c3e678;  /* 0x1008f1814 */
    *(uint64_t *)((sp - 0x2) + 0x195c) = 0x216e8;  /* 0x1008f1820 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x17e0) = 0x101c3e688;  /* 0x1008f1834 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x17d0) = 0x101c3e698;  /* 0x1008f1838 */
    *(uint64_t *)((sp - 0x2) + 0x192c) = 0x217f1;  /* 0x1008f1840 */
    *(uint64_t *)((sp - 0x2) + 0x191c) = 0x216ec;  /* 0x1008f184c */
    *(uint64_t *)((sp - 0x2) + 0x190c) = 0x21788;  /* 0x1008f1858 */
    *(uint64_t *)((sp - 0x2) + 0x18fc) = 0x216ee;  /* 0x1008f1864 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1780) = 0x101c3e6a8;  /* 0x1008f1870 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1770) = 0x101c3e6b8;  /* 0x1008f187c */
    *(uint64_t *)((sp - 0x2) + 0x18cc) = 0x21785;  /* 0x1008f1888 */
    *(uint64_t *)((sp - 0x2) + 0x18bc) = 0x216f2;  /* 0x1008f18ec */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1740) = 0x101c3e6c8;  /* 0x1008f1904 */
    *(uint64_t *)((sp - 0x2) + 0x90c) = 0x21617;  /* 0x1008f190c */
    *(uint64_t *)((sp - 0x2) + 0x8fc) = 0x2161a;  /* 0x1008f1918 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x7e0) = 0x101c3ef58;  /* 0x1008f1920 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x7b0) = 0x101c3ef88;  /* 0x1008f192c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x7d0) = 0x101c3ef68;  /* 0x1008f193c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x7c0) = 0x101c3ef78;  /* 0x1008f1948 */
    *(uint64_t *)((sp - 0x2) + 0x96c) = 0x217ed;  /* 0x1008f1954 */
    *(uint64_t *)((sp - 0x2) + 0x95c) = 0x217ee;  /* 0x1008f1960 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x810) = 0x101c3ef48;  /* 0x1008f1974 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1730) = 0x101c3e6d8;  /* 0x1008f197c */
    *(uint64_t *)((sp - 0x2) + 0x99c) = 0x217ea;  /* 0x1008f1984 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x820) = 0x101c3ef38;  /* 0x1008f1990 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x880) = 0x101c3eef8;  /* 0x1008f1994 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x850) = 0x101c3ef18;  /* 0x1008f1998 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x840) = 0x101c3ef28;  /* 0x1008f19a4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x870) = 0x101c3ef08;  /* 0x1008f19b4 */
    *(uint64_t *)((sp - 0x2) + 0x9cc) = 0x217e7;  /* 0x1008f19c0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x8a0) = 0x101c3eee8;  /* 0x1008f19d0 */
    *(uint64_t *)((sp - 0x2) + 0x9fc) = 0x217ed;  /* 0x1008f19d8 */
    *(uint64_t *)((sp - 0x2) + 0xa2c) = 0x217e1;  /* 0x1008f19e4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x8b0) = 0x101c3eed8;  /* 0x1008f19f0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x8e0) = 0x101c3eec8;  /* 0x1008f19fc */
    *(uint64_t *)((sp - 0x2) + 0xa3c) = 0x217e0;  /* 0x1008f1a08 */
    *(uint64_t *)((sp - 0x2) + 0xa6c) = 0x217ed;  /* 0x1008f1a14 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x8f0) = 0x101c3eeb8;  /* 0x1008f1a20 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x950) = 0x101c3ee78;  /* 0x1008f1a24 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x920) = 0x101c3ee98;  /* 0x1008f1a28 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x910) = 0x101c3eea8;  /* 0x1008f1a34 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x940) = 0x101c3ee88;  /* 0x1008f1a44 */
    *(uint64_t *)((sp - 0x2) + 0xa9c) = 0x217da;  /* 0x1008f1a50 */
    *(uint64_t *)((sp - 0x2) + 0xadc) = 0x217f1;  /* 0x1008f1a5c */
    *(uint64_t *)((sp - 0x2) + 0xacc) = 0x217d7;  /* 0x1008f1a68 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x990) = 0x101c3ee58;  /* 0x1008f1a70 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x980) = 0x101c3ee68;  /* 0x1008f1a7c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x9b0) = 0x101c3ee48;  /* 0x1008f1a90 */
    *(uint64_t *)((sp - 0x2) + 0xb0c) = 0x217d3;  /* 0x1008f1a98 */
    *(uint64_t *)((sp - 0x2) + 0xb3c) = 0x217d0;  /* 0x1008f1aa4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x9c0) = 0x101c3ee38;  /* 0x1008f1ab0 */
    *(uint64_t *)((sp - 0x2) + 0xb6c) = 0x217cd;  /* 0x1008f1ab4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x9f0) = 0x101c3ee18;  /* 0x1008f1ab8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x9e0) = 0x101c3ee28;  /* 0x1008f1ac4 */
    *(uint64_t *)((sp - 0x2) + 0xbac) = 0x217c9;  /* 0x1008f1ad8 */
    *(uint64_t *)((sp - 0x2) + 0xb7c) = 0x217d3;  /* 0x1008f1ae0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xa30) = 0x101c3edf8;  /* 0x1008f1aec */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xa20) = 0x101c3ee08;  /* 0x1008f1af8 */
    *(uint64_t *)((sp - 0x2) + 0xc1c) = 0x217c2;  /* 0x1008f1b00 */
    *(uint64_t *)((sp - 0x2) + 0xbbc) = 0x217f1;  /* 0x1008f1b10 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xa70) = 0x101c3edd8;  /* 0x1008f1b1c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xa60) = 0x101c3ede8;  /* 0x1008f1b28 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xaa0) = 0x101c3edb8;  /* 0x1008f1b2c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xa90) = 0x101c3edc8;  /* 0x1008f1b38 */
    *(uint64_t *)((sp - 0x2) + 0xbec) = 0x217c5;  /* 0x1008f1b40 */
    *(uint64_t *)((sp - 0x2) + 0xc3c) = 0x217c5;  /* 0x1008f1b48 */
    *(uint64_t *)((sp - 0x2) + 0xc2c) = 0x217c1;  /* 0x1008f1b54 */
    *(uint64_t *)((sp - 0x2) + 0x188c) = 0x21782;  /* 0x1008f1b5c */
    *(uint64_t *)((sp - 0x2) + 0xc5c) = 0x217f1;  /* 0x1008f1b60 */
    *(uint64_t *)((sp - 0x2) + 0xc4c) = 0x217bf;  /* 0x1008f1b6c */
    *(uint64_t *)((sp - 0x2) + 0xc6c) = 0x217bd;  /* 0x1008f1b84 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xb30) = 0x101c3ed98;  /* 0x1008f1b8c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xb20) = 0x101c3eda8;  /* 0x1008f1b98 */
    *(uint64_t *)((sp - 0x2) + 0xc7c) = 0x217ed;  /* 0x1008f1ba0 */
    *(uint64_t *)((sp - 0x2) + 0xcdc) = 0x217b6;  /* 0x1008f1bac */
    *(uint64_t *)((sp - 0x2) + 0xcac) = 0x217b9;  /* 0x1008f1bb8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xb60) = 0x101c3ed78;  /* 0x1008f1bc4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xb50) = 0x101c3ed88;  /* 0x1008f1bd0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xbb0) = 0x101c3ed38;  /* 0x1008f1bd8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xb80) = 0x101c3ed68;  /* 0x1008f1be4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xba0) = 0x101c3ed48;  /* 0x1008f1bf4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xb90) = 0x101c3ed58;  /* 0x1008f1c00 */
    *(uint64_t *)((sp - 0x2) + 0x187c) = 0x216f6;  /* 0x1008f1c04 */
    *(uint64_t *)((sp - 0x2) + 0xd5c) = 0x217ac;  /* 0x1008f1c0c */
    *(uint64_t *)((sp - 0x2) + 0xd2c) = 0x217b0;  /* 0x1008f1c18 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xbe0) = 0x101c3ed18;  /* 0x1008f1c24 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xbd0) = 0x101c3ed28;  /* 0x1008f1c30 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xc00) = 0x101c3ed08;  /* 0x1008f1c44 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xc20) = 0x101c3ece8;  /* 0x1008f1c54 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xc10) = 0x101c3ecf8;  /* 0x1008f1c60 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1700) = 0x101c3e6e8;  /* 0x1008f1c64 */
    *(uint64_t *)((sp - 0x2) + 0xdac) = 0x217a6;  /* 0x1008f1c6c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xc30) = 0x101c3ecd8;  /* 0x1008f1c78 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x16f0) = 0x101c3e6f8;  /* 0x1008f1c7c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xc60) = 0x101c3ecb8;  /* 0x1008f1c80 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xc50) = 0x101c3ecc8;  /* 0x1008f1c8c */
    *(uint64_t *)((sp - 0x2) + 0xdec) = 0x217a2;  /* 0x1008f1c9c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xc70) = 0x101c3eca8;  /* 0x1008f1ca8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xcf0) = 0x101c3ec48;  /* 0x1008f1cac */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xca0) = 0x101c3ec88;  /* 0x1008f1cb0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xc90) = 0x101c3ec98;  /* 0x1008f1cbc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xce0) = 0x101c3ec58;  /* 0x1008f1ccc */
    *(uint64_t *)((sp - 0x2) + 0xe1c) = 0x2179f;  /* 0x1008f1cd8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xcd0) = 0x101c3ec68;  /* 0x1008f1ce4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xcc0) = 0x101c3ec78;  /* 0x1008f1cf0 */
    *(uint64_t *)((sp - 0x2) + 0xe9c) = 0x21796;  /* 0x1008f1cfc */
    *(uint64_t *)((sp - 0x2) + 0xe6c) = 0x21799;  /* 0x1008f1d08 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xd20) = 0x101c3ec28;  /* 0x1008f1d14 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xd10) = 0x101c3ec38;  /* 0x1008f1d20 */
    *(uint64_t *)((sp - 0x2) + 0xefc) = 0x2178e;  /* 0x1008f1d2c */
    *(uint64_t *)((sp - 0x2) + 0xeac) = 0x21794;  /* 0x1008f1d38 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xd60) = 0x101c3ec08;  /* 0x1008f1d44 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xd50) = 0x101c3ec18;  /* 0x1008f1d50 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xd80) = 0x101c3ebe8;  /* 0x1008f1d5c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xd70) = 0x101c3ebf8;  /* 0x1008f1d68 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xdb0) = 0x101c3ebc8;  /* 0x1008f1d70 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xda0) = 0x101c3ebd8;  /* 0x1008f1d7c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xe10) = 0x101c3eb88;  /* 0x1008f1d84 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xdd0) = 0x101c3ebb8;  /* 0x1008f1d90 */
    *(uint64_t *)((sp - 0x2) + 0xf2c) = 0x217f1;  /* 0x1008f1d98 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xe00) = 0x101c3eb98;  /* 0x1008f1d9c */
    *(uint64_t *)((sp - 0x2) + 0xf5c) = 0x21788;  /* 0x1008f1da4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xde0) = 0x101c3eba8;  /* 0x1008f1db0 */
    *(uint64_t *)((sp - 0x2) + 0xfbc) = 0x21782;  /* 0x1008f1dc0 */
    *(uint64_t *)((sp - 0x2) + 0xf8c) = 0x21785;  /* 0x1008f1dc8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xe40) = 0x101c3eb68;  /* 0x1008f1dd4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xe30) = 0x101c3eb78;  /* 0x1008f1de0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xe70) = 0x101c3eb48;  /* 0x1008f1de8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xe60) = 0x101c3eb58;  /* 0x1008f1df4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xe90) = 0x101c3eb38;  /* 0x1008f1e08 */
    *(uint64_t *)((sp - 0x2) + 0xfec) = 0x2177f;  /* 0x1008f1e10 */
    *(uint64_t *)((sp - 0x2) + 0x101c) = 0x2177c;  /* 0x1008f1e1c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xea0) = 0x101c3eb28;  /* 0x1008f1e28 */
    *(uint64_t *)((sp - 0x2) + 0x102c) = 0x2177b;  /* 0x1008f1e38 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xee0) = 0x101c3eb08;  /* 0x1008f1e44 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xed0) = 0x101c3eb18;  /* 0x1008f1e50 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xf10) = 0x101c3eae8;  /* 0x1008f1e54 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xf00) = 0x101c3eaf8;  /* 0x1008f1e60 */
    *(uint64_t *)((sp - 0x2) + 0x105c) = 0x21778;  /* 0x1008f1e68 */
    *(uint64_t *)((sp - 0x2) + 0x10bc) = 0x21772;  /* 0x1008f1e78 */
    *(uint64_t *)((sp - 0x2) + 0x108c) = 0x21775;  /* 0x1008f1e80 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xf40) = 0x101c3eac8;  /* 0x1008f1e8c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xf30) = 0x101c3ead8;  /* 0x1008f1e98 */
    *(uint64_t *)((sp - 0x2) + 0x10cc) = 0x21771;  /* 0x1008f1eb0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xf90) = 0x101c3eaa8;  /* 0x1008f1eb4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xf80) = 0x101c3eab8;  /* 0x1008f1ec0 */
    *(uint64_t *)((sp - 0x2) + 0x10dc) = 0x21770;  /* 0x1008f1ec8 */
    *(uint64_t *)((sp - 0x2) + 0x110c) = 0x2176d;  /* 0x1008f1ee0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xfc0) = 0x101c3ea88;  /* 0x1008f1eec */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xfb0) = 0x101c3ea98;  /* 0x1008f1ef8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xff0) = 0x101c3ea68;  /* 0x1008f1efc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0xfe0) = 0x101c3ea78;  /* 0x1008f1f08 */
    *(uint64_t *)((sp - 0x2) + 0x113c) = 0x2176a;  /* 0x1008f1f10 */
    *(uint64_t *)((sp - 0x2) + 0x116c) = 0x21767;  /* 0x1008f1f28 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1020) = 0x101c3ea48;  /* 0x1008f1f34 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1010) = 0x101c3ea58;  /* 0x1008f1f40 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1050) = 0x101c3ea28;  /* 0x1008f1f44 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1040) = 0x101c3ea38;  /* 0x1008f1f50 */
    *(uint64_t *)((sp - 0x2) + 0x119c) = 0x21764;  /* 0x1008f1f58 */
    *(uint64_t *)((sp - 0x2) + 0x11cc) = 0x21761;  /* 0x1008f1f70 */
    *(uint64_t *)((sp - 0x2) + 0x11fc) = 0x2175e;  /* 0x1008f1fa0 */
    *(uint64_t *)((sp - 0x2) + 0x122c) = 0x2175b;  /* 0x1008f1fb8 */
    *(uint64_t *)((sp - 0x2) + 0x128c) = 0x21755;  /* 0x1008f1fe0 */
    *(uint64_t *)((sp - 0x2) + 0x125c) = 0x21758;  /* 0x1008f1fe8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1130) = 0x101c3e998;  /* 0x1008f2014 */
    *(uint64_t *)((sp - 0x2) + 0x12bc) = 0x21752;  /* 0x1008f2024 */
    *(uint64_t *)((sp - 0x2) + 0x12ec) = 0x2174f;  /* 0x1008f2048 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x11a0) = 0x101c3e948;  /* 0x1008f2054 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1190) = 0x101c3e958;  /* 0x1008f2060 */
    *(uint64_t *)((sp - 0x2) + 0x13bc) = 0x21742;  /* 0x1008f2064 */
    *(uint64_t *)((sp - 0x2) + 0x132c) = 0x2174b;  /* 0x1008f2070 */
    *(uint64_t *)((sp - 0x2) + 0x131c) = 0x2174c;  /* 0x1008f2078 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x11e0) = 0x101c3e928;  /* 0x1008f2080 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x11d0) = 0x101c3e938;  /* 0x1008f208c */
    *(uint64_t *)((sp - 0x2) + 0x138c) = 0x21745;  /* 0x1008f2098 */
    *(uint64_t *)((sp - 0x2) + 0x135c) = 0x21748;  /* 0x1008f20a8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1210) = 0x101c3e908;  /* 0x1008f20ac */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1200) = 0x101c3e918;  /* 0x1008f20b8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1240) = 0x101c3e8e8;  /* 0x1008f20c8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1230) = 0x101c3e8f8;  /* 0x1008f20d4 */
    *(uint64_t *)((sp - 0x2) + 0x184c) = 0x2177f;  /* 0x1008f20dc */
    *(uint64_t *)((sp - 0x2) + 0x13fc) = 0x2173e;  /* 0x1008f20e8 */
    *(uint64_t *)((sp - 0x2) + 0x13cc) = 0x21748;  /* 0x1008f20f0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1280) = 0x101c3e8c8;  /* 0x1008f20fc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1270) = 0x101c3e8d8;  /* 0x1008f2108 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x12b0) = 0x101c3e8b8;  /* 0x1008f2118 */
    *(uint64_t *)((sp - 0x2) + 0x140c) = 0x2174b;  /* 0x1008f2120 */
    *(uint64_t *)((sp - 0x2) + 0x143c) = 0x2173a;  /* 0x1008f212c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x12c0) = 0x101c3e8a8;  /* 0x1008f2138 */
    *(uint64_t *)((sp - 0x2) + 0x14bc) = 0x21732;  /* 0x1008f213c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x12f0) = 0x101c3e898;  /* 0x1008f2148 */
    *(uint64_t *)((sp - 0x2) + 0x144c) = 0x2174c;  /* 0x1008f2150 */
    *(uint64_t *)((sp - 0x2) + 0x147c) = 0x21736;  /* 0x1008f215c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1300) = 0x101c3e888;  /* 0x1008f2168 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1330) = 0x101c3e878;  /* 0x1008f2178 */
    *(uint64_t *)((sp - 0x2) + 0x148c) = 0x2174f;  /* 0x1008f2180 */
    *(uint64_t *)((sp - 0x2) + 0x14dc) = 0x21730;  /* 0x1008f218c */
    *(uint64_t *)((sp - 0x2) + 0x14cc) = 0x21752;  /* 0x1008f2194 */
    *(uint64_t *)((sp - 0x2) + 0x152c) = 0x21758;  /* 0x1008f219c */
    *(uint64_t *)((sp - 0x2) + 0x151c) = 0x2172c;  /* 0x1008f21a8 */
    *(uint64_t *)((sp - 0x2) + 0x14ec) = 0x21755;  /* 0x1008f21b0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x13a0) = 0x101c3e848;  /* 0x1008f21bc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1390) = 0x101c3e858;  /* 0x1008f21c8 */
    *(uint64_t *)((sp - 0x2) + 0x154c) = 0x2175b;  /* 0x1008f21d0 */
    *(uint64_t *)((sp - 0x2) + 0x153c) = 0x2172a;  /* 0x1008f21dc */
    *(uint64_t *)((sp - 0x2) + 0x15bc) = 0x21722;  /* 0x1008f21e4 */
    *(uint64_t *)((sp - 0x2) + 0x156c) = 0x2175e;  /* 0x1008f21e8 */
    *(uint64_t *)((sp - 0x2) + 0x155c) = 0x21728;  /* 0x1008f21f4 */
    *(uint64_t *)((sp - 0x2) + 0x157c) = 0x21726;  /* 0x1008f220c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1440) = 0x101c3e828;  /* 0x1008f2214 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1430) = 0x101c3e838;  /* 0x1008f2220 */
    *(uint64_t *)((sp - 0x2) + 0x158c) = 0x21761;  /* 0x1008f2228 */
    *(uint64_t *)((sp - 0x2) + 0x15cc) = 0x21764;  /* 0x1008f223c */
    *(uint64_t *)((sp - 0x2) + 0x15fc) = 0x2171e;  /* 0x1008f2244 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1480) = 0x101c3e808;  /* 0x1008f2248 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1470) = 0x101c3e818;  /* 0x1008f2254 */
    *(uint64_t *)((sp - 0x2) + 0x163c) = 0x2171a;  /* 0x1008f2268 */
    *(uint64_t *)((sp - 0x2) + 0x160c) = 0x21767;  /* 0x1008f2270 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x14c0) = 0x101c3e7e8;  /* 0x1008f227c */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x14b0) = 0x101c3e7f8;  /* 0x1008f2288 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x14f0) = 0x101c3e7d8;  /* 0x1008f2298 */
    *(uint64_t *)((sp - 0x2) + 0x164c) = 0x2176a;  /* 0x1008f22a0 */
    *(uint64_t *)((sp - 0x2) + 0x167c) = 0x21716;  /* 0x1008f22ac */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1500) = 0x101c3e7c8;  /* 0x1008f22b8 */
    *(uint64_t *)((sp - 0x2) + 0x16fc) = 0x2170e;  /* 0x1008f22bc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1530) = 0x101c3e7b8;  /* 0x1008f22c8 */
    *(uint64_t *)((sp - 0x2) + 0x168c) = 0x2176d;  /* 0x1008f22d0 */
    *(uint64_t *)((sp - 0x2) + 0x16bc) = 0x21712;  /* 0x1008f22dc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1540) = 0x101c3e7a8;  /* 0x1008f22e8 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1580) = 0x101c3e788;  /* 0x1008f22f4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1570) = 0x101c3e798;  /* 0x1008f2300 */
    *(uint64_t *)((sp - 0x2) + 0x16cc) = 0x21770;  /* 0x1008f2308 */
    *(uint64_t *)((sp - 0x2) + 0x170c) = 0x21771;  /* 0x1008f231c */
    *(uint64_t *)((sp - 0x2) + 0x173c) = 0x2170a;  /* 0x1008f2324 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x15c0) = 0x101c3e768;  /* 0x1008f2328 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x15b0) = 0x101c3e778;  /* 0x1008f2334 */
    *(uint64_t *)((sp - 0x2) + 0x175c) = 0x21708;  /* 0x1008f2348 */
    *(uint64_t *)((sp - 0x2) + 0x174c) = 0x21772;  /* 0x1008f2350 */
    *(uint64_t *)((sp - 0x2) + 0x183c) = 0x216fa;  /* 0x1008f2354 */
    *(uint64_t *)((sp - 0x2) + 0x179c) = 0x21704;  /* 0x1008f2360 */
    *(uint64_t *)((sp - 0x2) + 0x176c) = 0x21775;  /* 0x1008f2368 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1620) = 0x101c3e748;  /* 0x1008f2374 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1610) = 0x101c3e758;  /* 0x1008f2380 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1650) = 0x101c3e738;  /* 0x1008f2390 */
    *(uint64_t *)((sp - 0x2) + 0x17ac) = 0x21778;  /* 0x1008f2398 */
    *(uint64_t *)((sp - 0x2) + 0x17dc) = 0x21700;  /* 0x1008f23a4 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1660) = 0x101c3e728;  /* 0x1008f23b0 */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x16a0) = 0x101c3e708;  /* 0x1008f23bc */
    *(uint64_t *)((sp - 0x2) + 0x170 + 0x1690) = 0x101c3e718;  /* 0x1008f23c8 */
    *(uint64_t *)((sp - 0x2) + 0x17ec) = 0x2177b;  /* 0x1008f23d0 */
    *(uint64_t *)((sp - 0x2) + 0x182c) = 0x2177c;  /* 0x1008f23d4 */
    *(uint64_t *)((sp - 0x2) + 0x181c) = 0x216fc;  /* 0x1008f23e0 */
    *(uint64_t *)((sp - 0x2) + 0x8ec) = 0x2161d;  /* 0x1008f23e8 */
    *(uint64_t *)((sp - 0x2) + 0x8dc) = 0x21620;  /* 0x1008f23f4 */
    *(uint64_t *)((sp - 0x2) + 0x8cc) = 0x21623;  /* 0x1008f2400 */
    *(uint64_t *)((sp - 0x2) + 0x8bc) = 0x21627;  /* 0x1008f240c */
    *(uint64_t *)((sp - 0x2) + 0x8ac) = 0x2162a;  /* 0x1008f2418 */
    *(uint64_t *)((sp - 0x2) + 0x89c) = 0x2162d;  /* 0x1008f2424 */
    *(uint64_t *)((sp - 0x2) + 0x88c) = 0x21630;  /* 0x1008f2430 */
    *(uint64_t *)((sp - 0x2) + 0x87c) = 0x21634;  /* 0x1008f243c */
    *(uint64_t *)((sp - 0x2) + 0x86c) = 0x21638;  /* 0x1008f2448 */
    *(uint64_t *)((sp - 0x2) + 0x85c) = 0x2163b;  /* 0x1008f2454 */
    *(uint64_t *)((sp - 0x2) + 0x84c) = 0x2163e;  /* 0x1008f2460 */
    *(uint64_t *)((sp - 0x2) + 0x83c) = 0x21641;  /* 0x1008f246c */
    *(uint64_t *)((sp - 0x2) + 0x82c) = 0x21645;  /* 0x1008f2478 */
    *(uint64_t *)((sp - 0x2) + 0x81c) = 0x21649;  /* 0x1008f2484 */
    *(uint64_t *)((sp - 0x2) + 0x80c) = 0x2164c;  /* 0x1008f2490 */
    *(uint64_t *)((sp - 0x2) + 0x7fc) = 0x2164f;  /* 0x1008f249c */
    *(uint64_t *)((sp - 0x2) + 0x7ec) = 0x21654;  /* 0x1008f24a8 */
    *(uint64_t *)((sp - 0x2) + 0x7dc) = 0x21657;  /* 0x1008f24b4 */
    *(uint64_t *)((sp - 0x2) + 0x7cc) = 0x2165a;  /* 0x1008f24c0 */
    *(uint64_t *)((sp - 0x2) + 0x7bc) = 0x2165d;  /* 0x1008f24cc */
    *(uint64_t *)((sp - 0x2) + 0x7ac) = 0x21660;  /* 0x1008f24d8 */
    *(uint64_t *)((sp - 0x2) + 0x79c) = 0x21664;  /* 0x1008f24e4 */
    *(uint64_t *)((sp - 0x2) + 0x78c) = 0x21667;  /* 0x1008f24f0 */
    *(uint64_t *)((sp - 0x2) + 0x77c) = 0x2166c;  /* 0x1008f24fc */
    *(uint64_t *)((sp - 0x2) + 0x76c) = 0x2166f;  /* 0x1008f2508 */
    *(uint64_t *)((sp - 0x2) + 0x75c) = 0x21672;  /* 0x1008f2514 */
    *(uint64_t *)((sp - 0x2) + 0x74c) = 0x21675;  /* 0x1008f2520 */
    *(uint64_t *)((sp - 0x2) + 0x73c) = 0x21678;  /* 0x1008f252c */
    *(uint64_t *)((sp - 0x2) + 0x72c) = 0x2167d;  /* 0x1008f2538 */
    *(uint64_t *)((sp - 0x2) + 0x71c) = 0x21680;  /* 0x1008f2544 */
    *(uint64_t *)((sp - 0x2) + 0x70c) = 0x21684;  /* 0x1008f2550 */
    *(uint64_t *)((sp - 0x2) + 0x6fc) = 0x21687;  /* 0x1008f255c */
    *(uint64_t *)((sp - 0x2) + 0x6ec) = 0x2168a;  /* 0x1008f2568 */
    *(uint64_t *)((sp - 0x2) + 0x6dc) = 0x2168d;  /* 0x1008f2574 */
    *(uint64_t *)((sp - 0x2) + 0x6cc) = 0x21690;  /* 0x1008f2580 */
    *(uint64_t *)((sp - 0x2) + 0x6bc) = 0x21695;  /* 0x1008f258c */
    *(uint64_t *)((sp - 0x2) + 0x6ac) = 0x21698;  /* 0x1008f2598 */
    *(uint64_t *)((sp - 0x2) + 0x69c) = 0x2169b;  /* 0x1008f25a4 */
    *(uint64_t *)((sp - 0x2) + 0x68c) = 0x2169e;  /* 0x1008f25b0 */
    *(uint64_t *)((sp - 0x2) + 0x67c) = 0x216a2;  /* 0x1008f25bc */
    *(uint64_t *)((sp - 0x2) + 0x66c) = 0x216a5;  /* 0x1008f25c8 */
    *(uint64_t *)((sp - 0x2) + 0x65c) = 0x216a9;  /* 0x1008f25d4 */
    *(uint64_t *)((sp - 0x2) + 0x64c) = 0x216ad;  /* 0x1008f25e0 */
    *(uint64_t *)((sp - 0x2) + 0x63c) = 0x216b2;  /* 0x1008f25ec */
    *(uint64_t *)((sp - 0x2) + 0x62c) = 0x216b5;  /* 0x1008f25f8 */
    *(uint64_t *)((sp - 0x2) + 0x61c) = 0x216b8;  /* 0x1008f2604 */
    *(uint64_t *)((sp - 0x2) + 0x60c) = 0x216bc;  /* 0x1008f2610 */
    *(uint64_t *)((sp - 0x2) + 0x5fc) = 0x216c1;  /* 0x1008f261c */
    *(uint64_t *)((sp - 0x2) + 0x5ec) = 0x216c7;  /* 0x1008f2628 */
    *(uint64_t *)((sp - 0x2) + 0x5dc) = 0x216ca;  /* 0x1008f2634 */
    *(uint64_t *)((sp - 0x2) + 0x5cc) = 0x216ce;  /* 0x1008f2640 */
    *(uint64_t *)((sp - 0x2) + 0x5bc) = 0x216d4;  /* 0x1008f264c */
    *(uint64_t *)((sp - 0x2) + 0x5ac) = 0x216d7;  /* 0x1008f2658 */
    *(uint64_t *)((sp - 0x2) + 0x59c) = 0x216da;  /* 0x1008f2664 */
    *(uint64_t *)((sp - 0x2) + 0x58c) = 0x216dd;  /* 0x1008f2670 */
    *(uint64_t *)((sp - 0x2) + 0x57c) = 0x216e1;  /* 0x1008f267c */
    *(uint64_t *)((sp - 0x2) + 0x56c) = 0x216e4;  /* 0x1008f2688 */
    *(uint64_t *)((sp - 0x2) + 0x55c) = 0x216e9;  /* 0x1008f2694 */
    *(uint64_t *)((sp - 0x2) + 0x54c) = 0x216ef;  /* 0x1008f26a0 */
    *(uint64_t *)((sp - 0x2) + 0x53c) = 0x216f3;  /* 0x1008f26ac */
    *(uint64_t *)((sp - 0x2) + 0x52c) = 0x216f7;  /* 0x1008f26b8 */
    *(uint64_t *)((sp - 0x2) + 0x51c) = 0x216fd;  /* 0x1008f26c4 */
    *(uint64_t *)((sp - 0x2) + 0x50c) = 0x21701;  /* 0x1008f26d0 */
    *(uint64_t *)((sp - 0x2) + 0x4fc) = 0x21705;  /* 0x1008f26dc */
    *(uint64_t *)((sp - 0x2) + 0x4ec) = 0x2170b;  /* 0x1008f26e8 */
    *(uint64_t *)((sp - 0x2) + 0x4dc) = 0x2170f;  /* 0x1008f26f4 */
    *(uint64_t *)((sp - 0x2) + 0x4cc) = 0x21713;  /* 0x1008f2700 */
    *(uint64_t *)((sp - 0x2) + 0x4bc) = 0x21717;  /* 0x1008f270c */
    *(uint64_t *)((sp - 0x2) + 0x4ac) = 0x2171b;  /* 0x1008f2718 */
    *(uint64_t *)((sp - 0x2) + 0x49c) = 0x2171f;  /* 0x1008f2724 */
    *(uint64_t *)((sp - 0x2) + 0x48c) = 0x21723;  /* 0x1008f2730 */
    *(uint64_t *)((sp - 0x2) + 0x47c) = 0x2172d;  /* 0x1008f273c */
    *(uint64_t *)((sp - 0x2) + 0x46c) = 0x21733;  /* 0x1008f2748 */
    *(uint64_t *)((sp - 0x2) + 0x45c) = 0x21737;  /* 0x1008f2754 */
    *(uint64_t *)((sp - 0x2) + 0x44c) = 0x2173b;  /* 0x1008f2760 */
    *(uint64_t *)((sp - 0x2) + 0x43c) = 0x2173f;  /* 0x1008f276c */
    *(uint64_t *)((sp - 0x2) + 0x42c) = 0x21743;  /* 0x1008f2778 */
    *(uint64_t *)((sp - 0x2) + 0x41c) = 0x21746;  /* 0x1008f2784 */
    *(uint64_t *)((sp - 0x2) + 0x40c) = 0x21749;  /* 0x1008f2790 */
    *(uint64_t *)((sp - 0x2) + 0x3fc) = 0x2174d;  /* 0x1008f279c */
    *(uint64_t *)((sp - 0x2) + 0x3ec) = 0x21750;  /* 0x1008f27a8 */
    *(uint64_t *)((sp - 0x2) + 0x3dc) = 0x21753;  /* 0x1008f27b4 */
    *(uint64_t *)((sp - 0x2) + 0x3cc) = 0x21756;  /* 0x1008f27c0 */
    *(uint64_t *)((sp - 0x2) + 0x3bc) = 0x21759;  /* 0x1008f27cc */
    *(uint64_t *)((sp - 0x2) + 0x3ac) = 0x2175c;  /* 0x1008f27d8 */
    *(uint64_t *)((sp - 0x2) + 0x39c) = 0x2175f;  /* 0x1008f27e4 */
    *(uint64_t *)((sp - 0x2) + 0x38c) = 0x21762;  /* 0x1008f27f0 */
    *(uint64_t *)((sp - 0x2) + 0x37c) = 0x21765;  /* 0x1008f27fc */
    *(uint64_t *)((sp - 0x2) + 0x36c) = 0x21768;  /* 0x1008f2808 */
    *(uint64_t *)((sp - 0x2) + 0x35c) = 0x2176b;  /* 0x1008f2814 */
    *(uint64_t *)((sp - 0x2) + 0x34c) = 0x2176e;  /* 0x1008f2820 */
    *(uint64_t *)((sp - 0x2) + 0x33c) = 0x21773;  /* 0x1008f282c */
    *(uint64_t *)((sp - 0x2) + 0x32c) = 0x21776;  /* 0x1008f2838 */
    *(uint64_t *)((sp - 0x2) + 0x31c) = 0x21779;  /* 0x1008f2844 */
    *(uint64_t *)((sp - 0x2) + 0x30c) = 0x2177d;  /* 0x1008f2850 */
    *(uint64_t *)((sp - 0x2) + 0x2fc) = 0x21780;  /* 0x1008f285c */
    *(uint64_t *)((sp - 0x2) + 0x2ec) = 0x21783;  /* 0x1008f2868 */
    *(uint64_t *)((sp - 0x2) + 0x2dc) = 0x21786;  /* 0x1008f2874 */
    *(uint64_t *)((sp - 0x2) + 0x2cc) = 0x21789;  /* 0x1008f2880 */
    *(uint64_t *)((sp - 0x2) + 0x2bc) = 0x2178c;  /* 0x1008f288c */
    *(uint64_t *)((sp - 0x2) + 0x2ac) = 0x2178f;  /* 0x1008f2898 */
    *(uint64_t *)((sp - 0x2) + 0x29c) = 0x21792;  /* 0x1008f28a4 */
    *(uint64_t *)((sp - 0x2) + 0x28c) = 0x21797;  /* 0x1008f28b0 */
    *(uint64_t *)((sp - 0x2) + 0x27c) = 0x2179a;  /* 0x1008f28bc */
    *(uint64_t *)((sp - 0x2) + 0x26c) = 0x2179d;  /* 0x1008f28c8 */
    *(uint64_t *)((sp - 0x2) + 0x25c) = 0x217a0;  /* 0x1008f28d4 */
    *(uint64_t *)((sp - 0x2) + 0x24c) = 0x217a4;  /* 0x1008f28e0 */
    *(uint64_t *)((sp - 0x2) + 0x23c) = 0x217a7;  /* 0x1008f28ec */
    *(uint64_t *)((sp - 0x2) + 0x22c) = 0x217aa;  /* 0x1008f28f8 */
    *(uint64_t *)((sp - 0x2) + 0x21c) = 0x217ad;  /* 0x1008f2904 */
    *(uint64_t *)((sp - 0x2) + 0x20c) = 0x217b1;  /* 0x1008f2910 */
    *(uint64_t *)((sp - 0x2) + 0x1fc) = 0x217b4;  /* 0x1008f291c */
    *(uint64_t *)((sp - 0x2) + 0x1ec) = 0x217b7;  /* 0x1008f2928 */
    *(uint64_t *)((sp - 0x2) + 0x1dc) = 0x217ba;  /* 0x1008f2934 */
    *(uint64_t *)((sp - 0x2) + 0x1cc) = 0x217c3;  /* 0x1008f2940 */
    *(uint64_t *)((sp - 0x2) + 0x1bc) = 0x217c6;  /* 0x1008f294c */
    *(uint64_t *)((sp - 0x2) + 0x1ac) = 0x217ca;  /* 0x1008f2958 */
    *(uint64_t *)((sp - 0x2) + 0x19c) = 0x217ce;  /* 0x1008f2964 */
    *(uint64_t *)((sp - 0x2) + 0x18c) = 0x217d1;  /* 0x1008f2970 */
    *(uint64_t *)((sp - 0x2) + 0x17c) = 0x217d4;  /* 0x1008f297c */
    *(uint64_t *)((sp - 0x2) + 0x16c) = 0x217d8;  /* 0x1008f2988 */
    *(uint64_t *)((sp - 0x2) + 0x15c) = 0x217db;  /* 0x1008f2994 */
    *(uint64_t *)((sp - 0x2) + 0x14c) = 0x217de;  /* 0x1008f29a0 */
    *(uint64_t *)((sp - 0x2) + 0x13c) = 0x217e2;  /* 0x1008f29ac */
    *(uint64_t *)((sp - 0x2) + 0x12c) = 0x217e5;  /* 0x1008f29b8 */
    *(uint64_t *)((sp - 0x2) + 0x11c) = 0x217e8;  /* 0x1008f29c4 */
    *(uint64_t *)((sp - 0x2) + 0x10c) = 0x217eb;  /* 0x1008f29d0 */
    *(uint64_t *)((sp - 0x2) + 0xfc) = 0x217ef;  /* 0x1008f29dc */
    *(uint64_t *)((sp - 0x2) + 0xec) = 0x217f2;  /* 0x1008f29e8 */
    /* 0x1008f2a2c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x1008f2a4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x22d0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f2a5c */
    _objc_retain(a2);  /* 0x1008f2a64 */
    uint64_t v9_2aa0 = 0x965796f0 & ~ (0xd22d07c1 / 0xb5f9c2e9) | 0x16cb9194 madd (0xd22d07c1 / 0xb5f9c2e9) & 0x16cb9194 ^ 0x965796f0 - 0x965796f0;  /* 0x1008f2aa0 */
    uint64_t v21_2abc = ((0xd22d07c1 / 0xb5f9c2e9) | 0x16cb9194 madd (0xd22d07c1 / 0xb5f9c2e9) & 0x16cb9194 + 0x3a05b45 + v9_2aa0 != 0x64f4df39 ? 1 : 0);  /* 0x1008f2abc */
    _objc_retain(a2);  /* 0x1008f2ac4 */
    *(uint64_t *)(frame + 0x70) = v21_2abc;  /* 0x1008f2ac8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x22c0)) + v21_2abc));  /* unresolved indirect jump */  /* 0x1008f2ad8 */
    /* 0x1008f2b0c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x50) = ((0x2b029184 / 0xd1ad4156) | 0x19bf11a1 >> 0x3e == 0x58c76c86 ? 1 : 0);  /* 0x1008f2b28 */
    /* 0x1008f2b58: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x1008f2b84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2290)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f2b94 */
    uint64_t t_2ba0 = sub_1008d9de4(a1, a2, 0x101c3e8b8, 0x21764, 0x21761, 0x2175e);  /* 0x1008f2ba0 */
    uint64_t v10_2be0 = (0x76994815 & ~ 0xef0262c6) - (0xef0262c6 & ~ 0x76994815) + 0x745c54f0 - (0x76994815 & ~ 0xef0262c6) - (0xef0262c6 & ~ 0x76994815) & 0x745c54f0;  /* 0x1008f2be0 */
    *(uint64_t *)(frame + 0x30) = ((v10_2be0 | 0xc56d9e7d) > 0x795e09fb ? 1 : 0);  /* 0x1008f2c00 */
    /* 0x1008f2c3c: umull x14, w14, w12 */
    uint64_t v14_2c74 = ((0x4 & ~ 0xef403779) << 0x1 - 0xef40377d | 0x23bf2644 madd (0x4 & ~ 0xef403779) << 0x1 - 0xef40377d & 0x23bf2644 < 0x50482946 ? 1 : 0);  /* 0x1008f2c74 */
    *(uint64_t *)(frame + 0x20) = v14_2c74;  /* 0x1008f2c78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2270)) + v14_2c74));  /* unresolved indirect jump */  /* 0x1008f2c88 */
    *(uint64_t *)(frame + 0x10) = t_2ba0;  /* 0x1008f2c90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2260)) + t_2ba0));  /* unresolved indirect jump */  /* 0x1008f2ca0 */
    /* 0x1008f2cdc: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x1008f2cf4 */
    *(uint64_t *)((sp - 0x2) + 0x23ac) = 0x1;  /* 0x1008f2d10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2240)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f2d20 */
    uint64_t t_2d28 = sub_100875dd8(0x101c3e868, a2, 0x101c3e8b8, 0x21764, 0x21761, 0x2175e);  /* 0x1008f2d28 */
    /* 0x1008f2d54: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x239c) = 0x0;  /* 0x1008f2d94 */
    *(uint64_t *)((sp - 0x2) + 0x238c) = 0x0;  /* 0x1008f2db4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2220)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f2dc4 */
    *(uint64_t *)((sp - 0x2) + 0x237c) = t_2d28;  /* 0x1008f2dcc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2210)) + t_2d28));  /* unresolved indirect jump */  /* 0x1008f2ddc */
    *(uint64_t *)((sp - 0x2) + 0x94c) = 0x1;  /* 0x1008f2df4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x7e0)) + 0x8));  /* unresolved indirect jump */  /* 0x1008f2e04 */
    uint64_t v13_2e60 = (0x7d54d422 / 0xc4bbefbc) ^ 0x5301ce7b + (0x7d54d422 / 0xc4bbefbc) & 0x5301ce7b | ~ 0xa0e34cc0 * (0x7d54d422 / 0xc4bbefbc) ^ 0x5301ce7b + (0x7d54d422 / 0xc4bbefbc) & 0x5301ce7b & ~ 0xa0e34cc0;  /* 0x1008f2e60 */
    uint64_t v11_2e6c = (0x7d54d422 / 0xc4bbefbc) ^ 0x5301ce7b + (0x7d54d422 / 0xc4bbefbc) & 0x5301ce7b | 0xa0e34cc0 madd (0x7d54d422 / 0xc4bbefbc) ^ 0x5301ce7b + (0x7d54d422 / 0xc4bbefbc) & 0x5301ce7b & 0xa0e34cc0;  /* 0x1008f2e6c */
    *(uint64_t *)((sp - 0x2) + 0x235c) = ((v11_2e6c | 0x951426cb) & ~ (v11_2e6c ^ 0x951426cb) != 0x81e97b1a ? 1 : 0);  /* 0x1008f2e94 */
    uint64_t v15_2ee0 = ((0xc61ed684 | ~ (0xefff57d6 | ~ 0xecd62329)) | 0x9457eb11 & ~ (0xc61ed684 | ~ (0xefff57d6 | ~ 0xecd62329)) ^ 0x9457eb11 == 0x28392b55 ? 1 : 0);  /* 0x1008f2ee0 */
    *(uint64_t *)((sp - 0x2) + 0x234c) = v15_2ee0;  /* 0x1008f2ee4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x21e0)) + v15_2ee0));  /* unresolved indirect jump */  /* 0x1008f2ef4 */
    uint64_t t_2f00 = sub_1001b04a0(0x1018e0048, 0x81, 0x101c3e8b8, 0x21764, 0x21761, 0x2175e);  /* 0x1008f2f00 */
    uint64_t t_2f08 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2f00);  /* 0x1008f2f08 */
    /* 0x1008f2f40: umull x9, w9, w10 */
    uint64_t v9_2f5c = (0x5b0fde82 / 0x2883488e) * 0x645f3cd2 >> 0x3b | 0xfffffffd & ~ (0x5b0fde82 / 0x2883488e) * 0x645f3cd2 >> 0x3b & ~ 0x3fe81fdd;  /* 0x1008f2f5c */
    *(uint64_t *)((sp - 0x2) + 0x233c) = (v9_2f5c > 0x9cc0574d ? 1 : 0);  /* 0x1008f2f74 */
    *(uint64_t *)((sp - 0x2) + 0x232c) = ((0x4440f3391700f48 & ~ 0x4440f336970039b) | 0x45641398 > 0xe1625f4e ? 1 : 0);  /* 0x1008f2fb4 */
    uint64_t v14_2fbc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x21c0)) + ((0x4440f3391700f48 & ~ 0x4440f336970039b) | 0x45641398 > 0xe1625f4e ? 1 : 0));  /* 0x1008f2fbc */
    goto *(v14_2fbc);  /* unresolved indirect jump */  /* 0x1008f2fc4 */
    /* 0x1008f3010: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x230c) = 0x0;  /* 0x1008f302c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x21a0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f3040 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_2f08;  /* 0x1008f3044 */
    *(uint64_t *)((sp - 0x2) + 0xc0) = a1;  /* 0x1008f3044 */
    *(uint64_t *)((sp - 0x2) + 0x194c) = 0x0;  /* 0x1008f30b0 */
    /* 0x1008f30e8: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x193c) = ((0x8987eaea & ~ 0xd1985f3c) << 0x1 - 0x581fb5d6 >> 0x3d | 0x971d3ec5 != 0x3d8b0646 ? 1 : 0);  /* 0x1008f30fc */
    uint64_t v14_3104 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x17d0)) + ((0x8987eaea & ~ 0xd1985f3c) << 0x1 - 0x581fb5d6 >> 0x3d | 0x971d3ec5 != 0x3d8b0646 ? 1 : 0));  /* 0x1008f3104 */
    goto *(v14_3104);  /* unresolved indirect jump */  /* 0x1008f310c */
    *(uint64_t *)((sp - 0x2) + 0x127c) = 0x0;  /* 0x1008f3150 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1110)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f3160 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x10));  /* 0x1008f3168 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x10));  /* 0x1008f31b4 */
    *(uint64_t *)((sp - 0x2) + 0x126c) = ((0x179d00eb & ~ 0x228008d3) | (0x228008d3 & ~ 0x179d00eb) * 0xddae751b | ~ 0x56bd6861 != 0x78639ae9 ? 1 : 0);  /* 0x1008f31b8 */
    uint64_t v8_31c0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1100)) + ((0x179d00eb & ~ 0x228008d3) | (0x228008d3 & ~ 0x179d00eb) * 0xddae751b | ~ 0x56bd6861 != 0x78639ae9 ? 1 : 0));  /* 0x1008f31c0 */
    goto *(v8_31c0);  /* unresolved indirect jump */  /* 0x1008f31c8 */
L_1008f31cc:;
    uint64_t v10_3200 = (0x56db7ed7 & ~ 0x71fd782f) | (0x71fd782f & ~ 0x56db7ed7) & ~ 0x982dba46 * (0x982dba46 & ~ (0x56db7ed7 & ~ 0x71fd782f) | (0x71fd782f & ~ 0x56db7ed7));  /* 0x1008f3200 */
    uint64_t v8_320c = (0x56db7ed7 & ~ 0x71fd782f) | (0x71fd782f & ~ 0x56db7ed7) | 0x982dba46 madd (0x56db7ed7 & ~ 0x71fd782f) | (0x71fd782f & ~ 0x56db7ed7) & 0x982dba46;  /* 0x1008f320c */
    *(uint64_t *)((sp - 0x2) + 0x124c) = ((v8_320c + 0x211c652c) | 0xe6521f87 < 0x11c8441c ? 1 : 0);  /* 0x1008f3238 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x10e0)) + ((v8_320c + 0x211c652c) | 0xe6521f87 < 0x11c8441c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f3248 */
    *(uint64_t *)((sp - 0x2) + 0x199c) = ((0x53b2c910 & ~ 0x4c0ad72) << 0x1 - 0x57726462 - 0x6a2b51c2 + 0xc2f7c2f0 < 0xf27d442b ? 1 : 0);  /* 0x1008f32b0 */
    uint64_t v8_32b8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1830)) + ((0x53b2c910 & ~ 0x4c0ad72) << 0x1 - 0x57726462 - 0x6a2b51c2 + 0xc2f7c2f0 < 0xf27d442b ? 1 : 0));  /* 0x1008f32b8 */
    goto *(v8_32b8);  /* unresolved indirect jump */  /* 0x1008f32c8 */
    _objc_release(0x2174f);  /* 0x1008f32d0 */
    _objc_release(0x179d00eb);  /* 0x1008f32d8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xd0));  /* 0x1008f32e0 */
    _objc_release(0xdb2241a4);  /* 0x1008f32e8 */
    uint64_t v8_3320 = (0xa6fb03a0 & ~ 0x7a5a934a) | (0x7a5a934a & ~ 0xa6fb03a0) ^ (0xa6fb03a0 & ~ 0x5baa3c36) | (0x5baa3c36 & ~ 0xa6fb03a0) | ~ (0x7a5a934a | ~ 0x5baa3c36);  /* 0x1008f3320 */
    /* 0x1008f3348: umull x8, w8, w9 */
    _objc_release(0x2174f);  /* 0x1008f3368 */
    _objc_release(0x179d00eb);  /* 0x1008f3370 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xd0));  /* 0x1008f3378 */
    _objc_release(0xdb2241a4);  /* 0x1008f3380 */
    *(uint64_t *)((sp - 0x2) + 0x198c) = ((v8_3320 | 0xa8e5a424) madd (v8_3320 & 0xa8e5a424) >> 0x3b + 0xc1dbb9a7 == 0xb99419c5 ? 1 : 0);  /* 0x1008f3384 */
    uint64_t v8_338c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1820)) + ((v8_3320 | 0xa8e5a424) madd (v8_3320 & 0xa8e5a424) >> 0x3b + 0xc1dbb9a7 == 0xb99419c5 ? 1 : 0));  /* 0x1008f338c */
    goto *(v8_338c);  /* unresolved indirect jump */  /* 0x1008f339c */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x50));  /* 0x1008f33a4 */
    goto L_1008f6cf0;  /* 0x1008f33a8 */
L_1008f33ac:;
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x78));  /* 0x1008f33b0 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x58));  /* 0x1008f33b8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x80));  /* 0x1008f33c0 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x50));  /* 0x1008f33c8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x88));  /* 0x1008f33d0 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x98));  /* 0x1008f33d8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xa0));  /* 0x1008f33e0 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xa8));  /* 0x1008f33e8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xb0));  /* 0x1008f33f0 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x48));  /* 0x1008f33f8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x60));  /* 0x1008f3400 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x90));  /* 0x1008f3408 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xd8));  /* 0x1008f3410 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xc8));  /* 0x1008f3418 */
    *(uint64_t *)((sp - 0x2) + 0x196c) = *(uint32_t *)((sp - 0x2) + 0x74);  /* 0x1008f3424 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1800)) + *(uint32_t *)((sp - 0x2) + 0x74)));  /* unresolved indirect jump */  /* 0x1008f3434 */
    *(uint64_t *)((sp - 0x2) + 0xf1c) = 0x0;  /* 0x1008f34b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xdb0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f34c8 */
    *(uint64_t *)((sp - 0x2) + 0xa5c) = ((0x90130ece & ~ 0x22ff2ad6) + 0xc0906a87 - (0x90130ece & ~ 0x22ff2ad6) & 0xc0906a87 | 0x8df49ea1 != 0x790c8f7d ? 1 : 0);  /* 0x1008f3528 */
    uint64_t v8_3530 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x8f0)) + ((0x90130ece & ~ 0x22ff2ad6) + 0xc0906a87 - (0x90130ece & ~ 0x22ff2ad6) & 0xc0906a87 | 0x8df49ea1 != 0x790c8f7d ? 1 : 0));  /* 0x1008f3530 */
    goto *(v8_3530);  /* unresolved indirect jump */  /* 0x1008f353c */
    uint64_t v11_3594 = (0xb0f4f450 & ~ 0xd8e27832) | (0xd8e27832 & ~ 0xb0f4f450) ^ (0xb0f4f450 & ~ 0xb699adcc) | (0xb699adcc & ~ 0xb0f4f450) | ~ (0xd8e27832 | ~ 0xb699adcc);  /* 0x1008f3594 */
    /* 0x1008f35b0: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0x21fc) = ((v11_3594 + 0x3a8a15cd) >> 0x3 >> 0x36 < 0xb6c63790 ? 1 : 0);  /* 0x1008f35c8 */
    uint64_t v11_35d0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2090)) + ((v11_3594 + 0x3a8a15cd) >> 0x3 >> 0x36 < 0xb6c63790 ? 1 : 0));  /* 0x1008f35d0 */
    goto *(v11_35d0);  /* unresolved indirect jump */  /* 0x1008f35d8 */
    /* 0x1008f3630: eon w12, w12, w13 */
    uint64_t v15_363c = 0x220b86cc & ~ (0xa4f1ee58 & ~ 0x42687be2) | (0x42687be2 & ~ 0xa4f1ee58) ^ (0xa4f1ee58 & ~ 0xf16c9aeb) | (0xf16c9aeb & ~ 0xa4f1ee58);  /* 0x1008f363c */
    uint64_t v13_3640 = (0xa4f1ee58 & ~ 0x42687be2) | (0x42687be2 & ~ 0xa4f1ee58) ^ (0xa4f1ee58 & ~ 0xf16c9aeb) | (0xf16c9aeb & ~ 0xa4f1ee58) & ~ 0x220b86cc;  /* 0x1008f3640 */
    uint64_t v12_366c = (v15_363c | v13_3640) ^ 0xb48278e7 | ~ (0xa4f1ee58 & ~ 0x42687be2) | (0x42687be2 & ~ 0xa4f1ee58) | ~ 0x9689fe2b + 0x5aa19db0;  /* 0x1008f366c */
    uint64_t v12_36b0 = (0xa90b937 & ~ (v12_366c - 0xeae40643) - 0x5aa19db0) | (v12_366c - 0xeae40643) - 0x5aa19db0 & ~ 0xa90b937 ^ 0xbccabedf | ~ (v12_366c - 0xeae40643) - 0x5aa19db0 | ~ 0xb65a07e8;  /* 0x1008f36b0 */
    *(uint64_t *)((sp - 0x2) + 0x1bdc) = (v12_36b0 < 0xe213cc86 ? 1 : 0);  /* 0x1008f36c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1a70)) + (v12_36b0 < 0xe213cc86 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f36d4 */
    uint64_t v12_3710 = (0xe1c815e4 & ~ 0xffffffffe7361db3) | (0xffffffffe7361db3 & ~ 0xe1c815e4) ^ (0xe1c815e4 & ~ 0xceec84c9) | (0xceec84c9 & ~ 0xe1c815e4);  /* 0x1008f3710 */
    *(uint64_t *)((sp - 0x2) + 0x1bcc) = ((v12_3710 - 0xbf1127a8) != 0x27844f7c ? 1 : 0);  /* 0x1008f3728 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1a60)) + ((v12_3710 - 0xbf1127a8) != 0x27844f7c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f3738 */
    uint64_t t_3748 = sub_1001b04a0(0xc1dbdddc, 0x91, 0x101c3e8b8, 0x21764, 0x21761, 0x2175e);  /* 0x1008f3748 */
    uint64_t t_3750 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3748);  /* 0x1008f3750 */
    *(uint64_t *)((sp - 0x2) + 0x28) = t_3750;  /* 0x1008f3754 */
    *(uint64_t *)((sp - 0x2) + 0x1bac) = ((0x6875aef3 & ~ 0xce83bd91) << 0x1 - 0xa6f61362 & 0x38263ef2 > 0x409d1c51 ? 1 : 0);  /* 0x1008f37ac */
    *(uint64_t *)((sp - 0x2) + 0x1b9c) = 0x1;  /* 0x1008f37b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1a30)) + 0x8));  /* unresolved indirect jump */  /* 0x1008f37c4 */
    id r_37d4 = objc_msgSend(a2, 0xaf76698c);  /* 0x1008f37d4 */
    uint64_t t_37dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_37d4);  /* 0x1008f37dc */
    *(uint64_t *)((sp - 0x2) + 0x20) = t_37dc;  /* 0x1008f37e0 */
    uint64_t v11_3834 = (0x103e19116 & ~ 0x786f6d27) - (0x786f6d27 & ~ 0x103e19116) + 0xd24c9aa6 | ~ 0xd64c5dbc * (0x103e19116 & ~ 0x786f6d27) - (0x786f6d27 & ~ 0x103e19116) + 0xd24c9aa6 & ~ 0xd64c5dbc;  /* 0x1008f3834 */
    uint64_t v9_3840 = (0x103e19116 & ~ 0x786f6d27) - (0x786f6d27 & ~ 0x103e19116) + 0xd24c9aa6 | 0xd64c5dbc madd (0x103e19116 & ~ 0x786f6d27) - (0x786f6d27 & ~ 0x103e19116) + 0xd24c9aa6 & 0xd64c5dbc;  /* 0x1008f3840 */
    *(uint64_t *)((sp - 0x2) + 0x1b6c) = (v9_3840 > 0xb2cfbe1b ? 1 : 0);  /* 0x1008f3854 */
    /* 0x1008f3894: umull x14, w14, w12 */
    uint64_t v14_38a0 = ((0x2e8c34c7 / 0xebd93038) + 0x1097618 - (0x2e8c34c7 / 0xebd93038) & 0x1097618 | 0x5a63f1cf >> 0x3f > 0x9b9fc75c ? 1 : 0);  /* 0x1008f38a0 */
    *(uint64_t *)((sp - 0x2) + 0x1b5c) = v14_38a0;  /* 0x1008f38a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x19f0)) + v14_38a0));  /* unresolved indirect jump */  /* 0x1008f38b4 */
    id r_38c4 = objc_msgSend(0xa6fb03a0, *(uint64_t *)((sp - 0x2) + 0xb8));  /* 0x1008f38c4 */
    *(uint64_t *)((sp - 0x2) + 0x1b4c) = r_38c4;  /* 0x1008f38c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x19e0)) + r_38c4));  /* unresolved indirect jump */  /* 0x1008f38d8 */
    *(uint64_t *)((sp - 0x2) + 0x74) = 0x1;  /* 0x1008f38e0 */
    *(uint64_t *)((sp - 0x2) + 0x19cc) = ((0x51eceefb & ~ 0x6ab29be8) madd 0xa7041248 < 0xa18dad0d ? 1 : 0);  /* 0x1008f3924 */
    uint64_t v8_392c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1860)) + ((0x51eceefb & ~ 0x6ab29be8) madd 0xa7041248 < 0xa18dad0d ? 1 : 0));  /* 0x1008f392c */
    goto *(v8_392c);  /* unresolved indirect jump */  /* 0x1008f3938 */
    uint64_t t_3948 = sub_1001b04a0(0xc1dbdefe, 0x81, *(uint64_t *)((sp - 0x2) + 0x20), 0x21764, 0x21761, 0x2175e);  /* 0x1008f3948 */
    uint64_t t_3950 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3948);  /* 0x1008f3950 */
    *(uint64_t *)((sp - 0x2) + 0x1b2c) = ((0x159ccba6 & ~ 0xabffbd3f) | (0xabffbd3f & ~ 0x159ccba6) == 0x5919812d ? 1 : 0);  /* 0x1008f3998 */
    /* 0x1008f39cc: umull x13, w13, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1b1c) = ((0xe34ff08 / 0xedf03215) >> 0x3e | 0xfddfbed6 < 0x8a89f391 ? 1 : 0);  /* 0x1008f39e0 */
    uint64_t v13_39e8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x19b0)) + ((0xe34ff08 / 0xedf03215) >> 0x3e | 0xfddfbed6 < 0x8a89f391 ? 1 : 0));  /* 0x1008f39e8 */
    goto *(v13_39e8);  /* unresolved indirect jump */  /* 0x1008f39f0 */
    /* 0x1008f3a34: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1afc) = 0x1;  /* 0x1008f3a58 */
    *(uint64_t *)((sp - 0x2) + 0x1aec) = 0x1;  /* 0x1008f3ab0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1980)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f3ac0 */
    *(uint64_t *)((sp - 0x2) + 0x8) = t_3950;  /* 0x1008f3acc */
    id r_3ad0 = objc_msgSend(0xa8e5a424, 0xaf76698c);  /* 0x1008f3ad0 */
    uint64_t t_3ad8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3ad0);  /* 0x1008f3ad8 */
    *(uint64_t *)((sp - 0x2) + 0x18) = t_3ad8;  /* 0x1008f3adc */
    *(uint64_t *)((sp - 0x2) + 0x1acc) = 0x1;  /* 0x1008f3b30 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1960)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f3b40 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_3ad8;  /* 0x1008f3b4c */
    *(uint64_t *)((sp - 0x2) + 0x146c) = 0x0;  /* 0x1008f3ba4 */
    uint64_t v15_3bf4 = (0x1569e548 & ~ 0x16a28493e31d94f) | (0x16a28493e31d94f & ~ 0x1569e548) ^ (0x1569e548 & ~ 0x2ab5d93e) | (0x2ab5d93e & ~ 0x1569e548);  /* 0x1008f3bf4 */
    *(uint64_t *)((sp - 0x2) + 0x145c) = (v15_3bf4 < 0x1d03625e ? 1 : 0);  /* 0x1008f3c00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x12f0)) + (v15_3bf4 < 0x1d03625e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f3c10 */
    goto L_1008f8d20;  /* 0x1008f3c14 */
L_1008f3c18:;
    *(uint64_t *)((sp - 0x2) + 0xb8) = 0x2ab5d93e & ~ 0x1569e548;  /* 0x1008f3c20 */
    *(uint64_t *)((sp - 0x2) + 0x12ac) = 0x1;  /* 0x1008f3c68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1140)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f3c78 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = 0x2ab5d93e & ~ 0x1569e548;  /* 0x1008f3c84 */
    uint64_t v10_3cd0 = (0x4955c253 & ~ 0x773b1f4c) | (0x773b1f4c & ~ 0x4955c253) & 0x27dca5ff | 0xed5d4afb & ~ (0x4955c253 & ~ 0x773b1f4c) | (0x773b1f4c & ~ 0x4955c253) & 0x27dca5ff ^ 0xed5d4afb;  /* 0x1008f3cd0 */
    *(uint64_t *)((sp - 0x2) + 0x150c) = ((v10_3cd0 & ~ 0x6f03bf99) != 0xfb7c3acc ? 1 : 0);  /* 0x1008f3cf4 */
    uint64_t v14_3d2c = (0x705b3cc9 & ~ (0x518f802 | ~ (0xc7ddf8eb | ~ 0x51afb16))) | (0x518f802 | ~ (0xc7ddf8eb | ~ 0x51afb16)) & ~ 0x705b3cc9 & ~ 0xc7c60153;  /* 0x1008f3d2c */
    uint64_t v15_3d30 = (0x705b3cc9 & ~ (0x518f802 | ~ (0xc7ddf8eb | ~ 0x51afb16))) | (0x518f802 | ~ (0xc7ddf8eb | ~ 0x51afb16)) & ~ 0x705b3cc9 | ~ 0xc7c60153;  /* 0x1008f3d30 */
    uint64_t v15_3d3c = (0x705b3cc9 & ~ (0x518f802 | ~ (0xc7ddf8eb | ~ 0x51afb16))) | (0x518f802 | ~ (0xc7ddf8eb | ~ 0x51afb16)) & ~ 0x705b3cc9 & 0xc7c60153;  /* 0x1008f3d3c */
    uint64_t v13_3d40 = (0x705b3cc9 & ~ (0x518f802 | ~ (0xc7ddf8eb | ~ 0x51afb16))) | (0x518f802 | ~ (0xc7ddf8eb | ~ 0x51afb16)) & ~ 0x705b3cc9 | 0xc7c60153;  /* 0x1008f3d40 */
    *(uint64_t *)((sp - 0x2) + 0x14fc) = ((v13_3d40 madd v15_3d3c) != 0xd2871eae ? 1 : 0);  /* 0x1008f3d50 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1390)) + ((v13_3d40 madd v15_3d3c) != 0xd2871eae ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f3d60 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = 0x2ab5d93e & ~ 0x1569e548;  /* 0x1008f3d6c */
    /* 0x1008f3d98: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x14ac) = ((0x0 & ~ 0x3f0504e1) << 0x1 - 0x3f0504e1 < 0x6bf4ee75 ? 1 : 0);  /* 0x1008f3dc8 */
    *(uint64_t *)((sp - 0x2) + 0x149c) = 0x0;  /* 0x1008f3e10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1330)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f3e20 */
    uint64_t v10_3e88 = (0x33c2f768 | ~ 0x47743891185282f4 + 0x477438914b260d7b) + (0x33c2f768 | ~ 0x47743891185282f4 + 0x477438914b260d7b) ^ 0x5a3e57c2;  /* 0x1008f3e88 */
    *(uint64_t *)((sp - 0x2) + 0x20dc) = ((v10_3e88 - (0x33c2f768 | ~ 0x47743891185282f4 + 0x477438914b260d7b) & ~ 0x5a3e57c2) != 0xfba7d52c ? 1 : 0);  /* 0x1008f3ea0 */
    uint64_t v10_3ea8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1f70)) + ((v10_3e88 - (0x33c2f768 | ~ 0x47743891185282f4 + 0x477438914b260d7b) & ~ 0x5a3e57c2) != 0xfba7d52c ? 1 : 0));  /* 0x1008f3ea8 */
    goto *(v10_3ea8);  /* unresolved indirect jump */  /* 0x1008f3eb0 */
    *(uint64_t *)((sp - 0x2) + 0x20cc) = ((0x3eda19c707b999d8 & ~ 0xb5d01cd5) < 0x76e732bc ? 1 : 0);  /* 0x1008f3f04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1f60)) + ((0x3eda19c707b999d8 & ~ 0xb5d01cd5) < 0x76e732bc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f3f14 */
    /* 0x1008f3f5c: umull x12, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0x20ac) = 0x0;  /* 0x1008f3f88 */
    uint64_t v15_3fc4 = (0x57454519 | ~ (0xeadebfed & ~ 0xf7e5ce4e)) & ~ 0xb33fcc87 | ~ (0x57454519 | ~ (0xeadebfed & ~ 0xf7e5ce4e)) | ~ 0xb33fcc87;  /* 0x1008f3fc4 */
    *(uint64_t *)((sp - 0x2) + 0x209c) = (v15_3fc4 > 0xac3fdfe ? 1 : 0);  /* 0x1008f3fd0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1f30)) + (v15_3fc4 > 0xac3fdfe ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f3fe0 */
    uint64_t t_3ff4 = sub_1001b04a0(0x1018e00c9, 0x91, t_3950, 0x21764, 0x21761, 0x2175e);  /* 0x1008f3ff4 */
    uint64_t t_3ffc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3ff4);  /* 0x1008f3ffc */
    *(uint64_t *)((sp - 0x2) + 0xa8) = t_3ffc;  /* 0x1008f4000 */
    *(uint64_t *)((sp - 0x2) + 0x208c) = 0;  /* 0x1008f4014 */
    *(uint64_t *)((sp - 0x2) + 0x207c) = ((0x1ce38e4c & ~ 0xf576ffd1) | (0xf576ffd1 & ~ 0x1ce38e4c) < 0xc07d32b6 ? 1 : 0);  /* 0x1008f4058 */
    uint64_t v14_4060 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1f10)) + ((0x1ce38e4c & ~ 0xf576ffd1) | (0xf576ffd1 & ~ 0x1ce38e4c) < 0xc07d32b6 ? 1 : 0));  /* 0x1008f4060 */
    goto *(v14_4060);  /* unresolved indirect jump */  /* 0x1008f4068 */
    /* 0x1008f40c8: umull x9, w9, w10 */
    uint64_t v10_40dc = ((0x3bf4311d / 0xaf36ef86) | 0xeb7cf525 madd (0x3bf4311d / 0xaf36ef86) & 0xeb7cf525 + 0xf9f99e04 >> 0x3d == 0xe5bc24cb ? 1 : 0);  /* 0x1008f40dc */
    *(uint64_t *)((sp - 0x2) + 0x205c) = v10_40dc;  /* 0x1008f40e4 */
    *(uint64_t *)((sp - 0x2) + 0x204c) = ((0xb2ced543 & ~ 0x5d915271 - 0xa79867cb) < 0xaff640d3 ? 1 : 0);  /* 0x1008f412c */
    uint64_t v14_4134 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1ee0)) + ((0xb2ced543 & ~ 0x5d915271 - 0xa79867cb) < 0xaff640d3 ? 1 : 0));  /* 0x1008f4134 */
    goto *(v14_4134);  /* unresolved indirect jump */  /* 0x1008f413c */
    id r_414c = objc_msgSend(0xa8e5a424, 0x6db6e11b);  /* 0x1008f414c */
    uint64_t t_4154 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_414c);  /* 0x1008f4154 */
    *(uint64_t *)((sp - 0x2) + 0xa0) = t_4154;  /* 0x1008f4158 */
    *(uint64_t *)((sp - 0x2) + 0x202c) = 0x0;  /* 0x1008f41d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1ec0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f41e8 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_4154;  /* 0x1008f41f4 */
    *(uint64_t *)((sp - 0x2) + 0x17cc) = 0x0;  /* 0x1008f424c */
    uint64_t v13_4284 = (0xeaca653e | ~ 0x6f7a2903 + 0x6f7a2903) + 0x1 | 0x84901653 & ~ (0xeaca653e | ~ 0x6f7a2903 + 0x6f7a2903) + 0x1 ^ 0x84901653;  /* 0x1008f4284 */
    *(uint64_t *)((sp - 0x2) + 0x17bc) = ((v13_4284 | 0x697377af) < 0xe7860c78 ? 1 : 0);  /* 0x1008f4294 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1650)) + ((v13_4284 | 0x697377af) < 0xe7860c78 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f42a4 */
    id r_42b0 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xd8), 0xdb2241a4);  /* 0x1008f42b0 */
    uint64_t v8_4300 = (0x78c3eebd | ~ 0x8b79a06b) & 0xfbfbeeff ^ 0x9fc95ae1 & ~ 0xf0665b95 * (0x78c3eebd | ~ 0x8b79a06b) & 0xfbfbeeff ^ 0x60260114 & 0xf0665b95;  /* 0x1008f4300 */
    uint64_t v8_430c = (0x78c3eebd | ~ 0x8b79a06b) & 0xfbfbeeff ^ 0x9fc95ae1 | 0xf0665b95 madd (0x78c3eebd | ~ 0x8b79a06b) & 0xfbfbeeff ^ 0x9fc95ae1 & 0xf0665b95;  /* 0x1008f430c */
    *(uint64_t *)((sp - 0x2) + 0xcfc) = ((v8_430c - 0xa7192793) > 0xfd8f359f ? 1 : 0);  /* 0x1008f432c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xb90)) + ((v8_430c - 0xa7192793) > 0xfd8f359f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f433c */
    *(uint64_t *)((sp - 0x2) + 0xcec) = 0;  /* 0x1008f4340 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x170 + 0xb80)));  /* unresolved indirect jump */  /* 0x1008f4350 */
    *(uint64_t *)((sp - 0x2) + 0xccc) = ((0x3a06e468 | ~ 0x1402a040 + 0x1402a040) + 0x1 > 0x24819465 ? 1 : 0);  /* 0x1008f43ac */
    uint64_t v11_43b4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xb60)) + ((0x3a06e468 | ~ 0x1402a040 + 0x1402a040) + 0x1 > 0x24819465 ? 1 : 0));  /* 0x1008f43b4 */
    goto *(v11_43b4);  /* unresolved indirect jump */  /* 0x1008f43bc */
    uint64_t v12_43ec = (0x69382106 | ~ (0x7d392126 | ~ 0xe93c211e)) | ~ 0xac9d9754 * (0x69382106 | ~ (0x7d392126 | ~ 0xe93c211e)) & ~ 0xac9d9754;  /* 0x1008f43ec */
    uint64_t v11_4404 = (0x69382106 | ~ (0x7d392126 | ~ 0xe93c211e)) | 0xac9d9754 madd (0x69382106 | ~ (0x7d392126 | ~ 0xe93c211e)) & 0xac9d9754 & 0xbffbea2f;  /* 0x1008f4404 */
    *(uint64_t *)((sp - 0x2) + 0xcbc) = ((v11_4404 & ~ 0x86d3f51a) | ~ (v11_4404 | 0x86d3f51a) < 0xcdde8bb1 ? 1 : 0);  /* 0x1008f4430 */
    uint64_t v11_4438 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xb50)) + ((v11_4404 & ~ 0x86d3f51a) | ~ (v11_4404 | 0x86d3f51a) < 0xcdde8bb1 ? 1 : 0));  /* 0x1008f4438 */
    goto *(v11_4438);  /* unresolved indirect jump */  /* 0x1008f4440 */
    /* 0x1008f446c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xc9c) = ((0xb64554dd & ~ 0x0) > 0xee9be062 ? 1 : 0);  /* 0x1008f4490 */
    /* 0x1008f44cc: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0xc8c) = ((0x337afe0c / 0x45294313) + 0xb558d5fb >> 0x3c | 0xc72afb0c == 0x1f2c2dc2 ? 1 : 0);  /* 0x1008f44e0 */
    uint64_t v14_44e8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xb20)) + ((0x337afe0c / 0x45294313) + 0xb558d5fb >> 0x3c | 0xc72afb0c == 0x1f2c2dc2 ? 1 : 0));  /* 0x1008f44e8 */
    goto *(v14_44e8);  /* unresolved indirect jump */  /* 0x1008f44f0 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = r_42b0;  /* 0x1008f44f4 */
    uint64_t v8_454c = (0xf3cb392a / 0xbbf9241c) + 0xed43fd03 & ~ 0x1f1dd8b4 | ~ (0xf3cb392a / 0xbbf9241c) + 0xed43fd03 | ~ 0x1f1dd8b4 | ~ 0x1bd5d6aa;  /* 0x1008f454c */
    *(uint64_t *)((sp - 0x2) + 0xb5c) = (v8_454c < 0x519d85b1 ? 1 : 0);  /* 0x1008f4560 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x9f0)) + (v8_454c < 0x519d85b1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f4570 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xd8));  /* 0x1008f4578 */
    /* 0x1008f45b8: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xd8));  /* 0x1008f45d4 */
    *(uint64_t *)((sp - 0x2) + 0xb4c) = 0x1;  /* 0x1008f45d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x9e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f45e8 */
    *(uint64_t *)((sp - 0x2) + 0xb2c) = 0;  /* 0x1008f45f8 */
    /* 0x1008f4638: umull x15, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0xb1c) = ((0x8f1430e1b2598ab | ~ 0xadde736c) > 0x75486e50 ? 1 : 0);  /* 0x1008f4660 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x9b0)) + ((0x8f1430e1b2598ab | ~ 0xadde736c) > 0x75486e50 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f4670 */
    id r_4680 = objc_msgSend(0xa8e5a424, 0xb2fb12b1);  /* 0x1008f4680 */
    uint64_t t_4688 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4680);  /* 0x1008f4688 */
    *(uint64_t *)((sp - 0x2) + 0xd8) = t_4688;  /* 0x1008f468c */
    /* 0x1008f46ac: umull x8, w8, w9 */
    /* 0x1008f46d0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xd1c) = 0x0;  /* 0x1008f46e8 */
    *(uint64_t *)((sp - 0x2) + 0xd0c) = 0x1;  /* 0x1008f46f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xba0)) + 0x8));  /* unresolved indirect jump */  /* 0x1008f4700 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_4688;  /* 0x1008f4704 */
    *(uint64_t *)((sp - 0x2) + 0xb9c) = 0x0;  /* 0x1008f4788 */
    *(uint64_t *)((sp - 0x2) + 0xb8c) = ((0xd6fcc1ae & ~ 0xecaf4395 + 0xe78b5443) > 0xd498c5b ? 1 : 0);  /* 0x1008f47c4 */
    uint64_t v13_47cc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xa20)) + ((0xd6fcc1ae & ~ 0xecaf4395 + 0xe78b5443) > 0xd498c5b ? 1 : 0));  /* 0x1008f47cc */
    goto *(v13_47cc);  /* unresolved indirect jump */  /* 0x1008f47d4 */
    uint64_t v10_4828 = (0x30352656 & ~ 0xc75689e - 0x6c75751e) * 0xdfc8e00b & ~ 0xf29f6e3d * (0xf29f6e3d & ~ (0x30352656 & ~ 0xc75689e - 0x6c75751e) * 0xdfc8e00b);  /* 0x1008f4828 */
    uint64_t v8_4834 = (0x30352656 & ~ 0xc75689e - 0x6c75751e) * 0xdfc8e00b | 0xf29f6e3d madd (0x30352656 & ~ 0xc75689e - 0x6c75751e) * 0xdfc8e00b & 0xf29f6e3d;  /* 0x1008f4834 */
    *(uint64_t *)((sp - 0x2) + 0xafc) = (v8_4834 > 0x858341ee ? 1 : 0);  /* 0x1008f4848 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x990)) + (v8_4834 > 0x858341ee ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f485c */
    *(uint64_t *)((sp - 0x2) + 0x20ec) = t_4688;  /* 0x1008f4860 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1f80)) + t_4688));  /* unresolved indirect jump */  /* 0x1008f4870 */
    uint64_t v8_48d0 = (0x4bba5a0f & ~ (0x3fdd5795 & ~ (0xc562ba6a & ~ 0xf591711))) | (0x3fdd5795 & ~ (0xc562ba6a & ~ 0xf591711)) & ~ 0x4bba5a0f;  /* 0x1008f48d0 */
    *(uint64_t *)((sp - 0x2) + 0xfdc) = ((v8_48d0 ^ 0x3652481d) | ~ (0x3fdd5795 & ~ (0xc562ba6a & ~ 0xf591711)) | ~ 0x7de81212 < 0x325c9ff6 ? 1 : 0);  /* 0x1008f4900 */
    uint64_t v8_4908 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xe70)) + ((v8_48d0 ^ 0x3652481d) | ~ (0x3fdd5795 & ~ (0xc562ba6a & ~ 0xf591711)) | ~ 0x7de81212 < 0x325c9ff6 ? 1 : 0));  /* 0x1008f4908 */
    goto *(v8_4908);  /* unresolved indirect jump */  /* 0x1008f4910 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x60));  /* 0x1008f4918 */
    /* 0x1008f4944: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x60));  /* 0x1008f4970 */
    *(uint64_t *)((sp - 0x2) + 0xfcc) = ((0x4d777e8e | ~ 0x8d233016) & (0x8d233016 | ~ 0x4d777e8e) >> 0x3f + 0x4497844a < 0x91e628b0 ? 1 : 0);  /* 0x1008f4974 */
    uint64_t v8_497c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xe60)) + ((0x4d777e8e | ~ 0x8d233016) & (0x8d233016 | ~ 0x4d777e8e) >> 0x3f + 0x4497844a < 0x91e628b0 ? 1 : 0));  /* 0x1008f497c */
    goto *(v8_497c);  /* unresolved indirect jump */  /* 0x1008f4984 */
    uint64_t v8_49dc = (0x20200531 & ~ 0xbd45bea - 0x4c14640c) | 0x5084a01c madd (0x20200531 & ~ 0xbd45bea - 0x4c14640c) & 0x5084a01c | 0x1f45ecca;  /* 0x1008f49dc */
    *(uint64_t *)((sp - 0x2) + 0xfac) = (v8_49dc < 0x75559e17 ? 1 : 0);  /* 0x1008f49f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xe40)) + (v8_49dc < 0x75559e17 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f4a04 */
    /* 0x1008f4a24: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1f4c) = 0x0;  /* 0x1008f4a4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1de0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f4a5c */
    *(uint64_t *)((sp - 0x2) + 0x1f3c) = 0x1;  /* 0x1008f4aa8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1dd0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f4ab8 */
    uint64_t v12_4b0c = (0x308e056b & ~ 0x7d5d9383) << 0x1 - 0x4dd396e8 + (0x308e056b & ~ 0x7d5d9383) << 0x1 - 0x4dd396e8 ^ 0x6a179597 - (0x308e056b & ~ 0x7d5d9383) << 0x1 - 0x4dd396e8 & ~ 0x6a179597;  /* 0x1008f4b0c */
    *(uint64_t *)((sp - 0x2) + 0x1f1c) = ((v12_4b0c + 0x2bd23ad6) | 0x4d0b08db > 0x91ffa4db ? 1 : 0);  /* 0x1008f4b38 */
    uint64_t v15_4b84 = (0x847ea9e9 | ~ 0x27d6385134a56e34 + 0x27d6385134a56e34) + 0x1 + 0xc8509e36 - (0xc8509e36 & (0x847ea9e9 | ~ 0x27d6385134a56e34 + 0x27d6385134a56e34) + 0x1);  /* 0x1008f4b84 */
    *(uint64_t *)((sp - 0x2) + 0x1f0c) = ((v15_4b84 | 0x482c9407) madd (v15_4b84 & 0x482c9407) != 0x2c8d72a7 ? 1 : 0);  /* 0x1008f4bac */
    uint64_t v15_4bb4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1da0)) + ((v15_4b84 | 0x482c9407) madd (v15_4b84 & 0x482c9407) != 0x2c8d72a7 ? 1 : 0));  /* 0x1008f4bb4 */
    goto *(v15_4bb4);  /* unresolved indirect jump */  /* 0x1008f4bbc */
    uint64_t t_4bd0 = sub_1001b04a0(0x1018e015a, 0x91, 0x1, 0x21764, 0x21761, 0x2175e);  /* 0x1008f4bd0 */
    uint64_t t_4bd8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4bd0);  /* 0x1008f4bd8 */
    *(uint64_t *)((sp - 0x2) + 0x50) = t_4bd8;  /* 0x1008f4be8 */
    id r_4bf4 = objc_msgSend(0xa8e5a424, 0x1);  /* 0x1008f4bf4 */
    uint64_t t_4bfc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4bf4);  /* 0x1008f4bfc */
    *(uint64_t *)((sp - 0x2) + 0x80) = t_4bfc;  /* 0x1008f4c00 */
    *(uint64_t *)((sp - 0x2) + 0x1eec) = ((0xea7714190e28b60 | ~ 0xfeb87aa1) - 0xb4a7e37d == 0x1b6efaa1 ? 1 : 0);  /* 0x1008f4c50 */
    /* 0x1008f4c8c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1edc) = ((0x1bdf75caf & ~ 0x100e76699) >> 0x3b == 0x9e124dbf ? 1 : 0);  /* 0x1008f4c9c */
    uint64_t v14_4ca4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1d70)) + ((0x1bdf75caf & ~ 0x100e76699) >> 0x3b == 0x9e124dbf ? 1 : 0));  /* 0x1008f4ca4 */
    goto *(v14_4ca4);  /* unresolved indirect jump */  /* 0x1008f4cac */
    uint64_t v9_4cf4 = (0xc04ef808 & ~ 0x24f6c506) | (0x24f6c506 & ~ 0xc04ef808) ^ (0xc04ef808 & ~ 0xa58410b0) | (0xa58410b0 & ~ 0xc04ef808) * 0xe924a44d;  /* 0x1008f4cf4 */
    *(uint64_t *)((sp - 0x2) + 0x1ebc) = ((v9_4cf4 & 0xa2700225) == 0x39e12f1c ? 1 : 0);  /* 0x1008f4d14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1d50)) + ((v9_4cf4 & 0xa2700225) == 0x39e12f1c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f4d24 */
    uint64_t v9_4d6c = (0x24776e38 / 0xb05a5412) & 0xdce6ad04 | 0x5c4d650b madd (0x24776e38 / 0xb05a5412) & 0xdce6ad04 & 0x5c4d650b * 0xef2c2f77;  /* 0x1008f4d6c */
    *(uint64_t *)((sp - 0x2) + 0x1eac) = (v9_4d6c > 0xd60d9234 ? 1 : 0);  /* 0x1008f4d80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1d40)) + (v9_4d6c > 0xd60d9234 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f4d90 */
    uint64_t t_4da8 = sub_1001b04a0(0x1018e015a, 0x91, t_4bd8, 0x21764, 0x21761, 0x2175e);  /* 0x1008f4da8 */
    uint64_t t_4db0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4da8);  /* 0x1008f4db0 */
    *(uint64_t *)((sp - 0x2) + 0x1e8c) = 0x1;  /* 0x1008f4e04 */
    *(uint64_t *)((sp - 0x2) + 0x1e7c) = ((0x448e4ed0 & ~ 0xb8943482) - (0xb8943482 & ~ 0x448e4ed0) > 0x96fb55a0 ? 1 : 0);  /* 0x1008f4e48 */
    uint64_t v14_4e50 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1d10)) + ((0x448e4ed0 & ~ 0xb8943482) - (0xb8943482 & ~ 0x448e4ed0) > 0x96fb55a0 ? 1 : 0));  /* 0x1008f4e50 */
    goto *(v14_4e50);  /* unresolved indirect jump */  /* 0x1008f4e58 */
    uint64_t v11_4ec0 = (0x8c224fb6 & ~ 0xbd25d00e) | ~ (0x8c224fb6 | ~ 0xbd25d00e) - 0xb9767c7a & 0xb796549 + 0x8eb5707 - 0xc38b3137 - 0x8eb5707;  /* 0x1008f4ec0 */
    *(uint64_t *)((sp - 0x2) + 0x1e5c) = (v11_4ec0 != 0x6170bb2e ? 1 : 0);  /* 0x1008f4ed4 */
    uint64_t v15_4f1c = (0x3417ba66 & ~ 0xea06d5af) | (0xea06d5af & ~ 0x3417ba66) ^ (0x3417ba66 & ~ 0x289540aa) | (0x289540aa & ~ 0x3417ba66) | ~ (0xea06d5af | ~ 0x289540aa);  /* 0x1008f4f1c */
    *(uint64_t *)((sp - 0x2) + 0x1e4c) = ((v15_4f1c + 0xe2411a35) ^ 0x7150fc7 - 0x969a4480 < 0xad00b5c9 ? 1 : 0);  /* 0x1008f4f34 */
    uint64_t v15_4f3c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1ce0)) + ((v15_4f1c + 0xe2411a35) ^ 0x7150fc7 - 0x969a4480 < 0xad00b5c9 ? 1 : 0));  /* 0x1008f4f3c */
    goto *(v15_4f3c);  /* unresolved indirect jump */  /* 0x1008f4f44 */
    *(uint64_t *)((sp - 0x2) + 0x58) = t_4db0;  /* 0x1008f4f50 */
    id r_4f58 = objc_msgSend(0x2174f, 0x1);  /* 0x1008f4f58 */
    uint64_t t_4f60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_4f58);  /* 0x1008f4f60 */
    *(uint64_t *)((sp - 0x2) + 0x78) = t_4f60;  /* 0x1008f4f64 */
    /* 0x1008f4f88: eon w10, w10, w11 */
    uint64_t v12_4fc8 = (0xa173b9a4 | ~ 0x2a4955f7) - 0xf5b6eb36 + 0x1d4a807c2 & ~ 0xfeb84954 * (0xfeb84954 & ~ (0xa173b9a4 | ~ 0x2a4955f7) - 0xf5b6eb36 + 0x1d4a807c2);  /* 0x1008f4fc8 */
    uint64_t v10_4fd4 = (0xa173b9a4 | ~ 0x2a4955f7) - 0xf5b6eb36 + 0x1d4a807c2 | 0xfeb84954 madd (0xa173b9a4 | ~ 0x2a4955f7) - 0xf5b6eb36 + 0x1d4a807c2 & 0xfeb84954;  /* 0x1008f4fd4 */
    *(uint64_t *)((sp - 0x2) + 0x1e3c) = (v10_4fd4 < 0x522f0ccb ? 1 : 0);  /* 0x1008f4fe8 */
    /* 0x1008f5018: eon w15, w15, w16 */
    uint64_t v15_503c = (0x8c8edd71 & ~ 0x45103919) | (0x45103919 & ~ 0x8c8edd71) ^ (0x8c8edd71 & ~ 0x80f3a8b3) | (0x80f3a8b3 & ~ 0x8c8edd71) | ~ (0x3b3fe20e | ~ 0x80f3a8b3);  /* 0x1008f503c */
    *(uint64_t *)((sp - 0x2) + 0x1e2c) = ((v15_503c madd 0xbc188ba1) > 0x3b13273f ? 1 : 0);  /* 0x1008f504c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1cc0)) + ((v15_503c madd 0xbc188ba1) > 0x3b13273f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f505c */
    uint64_t v12_50b0 = (0x517c415c / 0xf5b7e8cd) + 0xb88f9996 | 0x1554f3d & ~ 0xa639731a * (0xa639731a & ~ (0x517c415c / 0xf5b7e8cd) + 0xb88f9996 | 0x1554f3d);  /* 0x1008f50b0 */
    uint64_t v10_50bc = (0x517c415c / 0xf5b7e8cd) + 0xb88f9996 | 0x1554f3d | 0xa639731a madd (0x517c415c / 0xf5b7e8cd) + 0xb88f9996 | 0x1554f3d & 0xa639731a;  /* 0x1008f50bc */
    *(uint64_t *)((sp - 0x2) + 0x1e0c) = (v10_50bc > 0xcb4f939 ? 1 : 0);  /* 0x1008f50d0 */
    *(uint64_t *)((sp - 0x2) + 0x1dfc) = ((0x22e883e9 & ~ 0x243a3dfd93f70c70) | (0x243a3dfd93f70c70 & ~ 0x22e883e9) < 0x93776c4 ? 1 : 0);  /* 0x1008f511c */
    uint64_t v14_5124 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1c90)) + ((0x22e883e9 & ~ 0x243a3dfd93f70c70) | (0x243a3dfd93f70c70 & ~ 0x22e883e9) < 0x93776c4 ? 1 : 0));  /* 0x1008f5124 */
    goto *(v14_5124);  /* unresolved indirect jump */  /* 0x1008f512c */
    id r_5138 = objc_msgSend(0x8c8edd71 & ~ 0x80f3a8b3, *(uint64_t *)((sp - 0x2) + 0xb8));  /* 0x1008f5138 */
    *(uint64_t *)((sp - 0x2) + 0x1dec) = 0x1;  /* 0x1008f518c */
    /* 0x1008f51c4: umull x14, w14, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1ddc) = 0x0;  /* 0x1008f51dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1c70)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f51ec */
    *(uint64_t *)((sp - 0x2) + 0x1dcc) = r_5138;  /* 0x1008f51f0 */
    *(uint64_t *)((sp - 0x2) + 0x74) = 0x1;  /* 0x1008f5200 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1c60)) + r_5138));  /* unresolved indirect jump */  /* 0x1008f5208 */
    uint64_t t_5220 = sub_1001b04a0(0x1018dfda3, 0x81, *(uint64_t *)((sp - 0x2) + 0x78), t_4db0, 0x21761, 0x2175e);  /* 0x1008f5220 */
    uint64_t t_5228 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5220);  /* 0x1008f5228 */
    *(uint64_t *)((sp - 0x2) + 0x1dac) = 0x0;  /* 0x1008f5294 */
    *(uint64_t *)((sp - 0x2) + 0x1d9c) = 0x0;  /* 0x1008f52d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1c30)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f52e0 */
    /* 0x1008f5338: umull x13, w12, w13 */
    *(uint64_t *)((sp - 0x2) + 0x1d7c) = 0x0;  /* 0x1008f5358 */
    *(uint64_t *)((sp - 0x2) + 0x1d6c) = 0x1;  /* 0x1008f539c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1c00)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f53ac */
    *(uint64_t *)((sp - 0x2) + 0x38) = t_5228;  /* 0x1008f53b8 */
    id r_53bc = objc_msgSend(0xa8e5a424, 0x1f7e2dc0);  /* 0x1008f53bc */
    uint64_t t_53c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_53bc);  /* 0x1008f53c4 */
    /* 0x1008f5408: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1d5c) = 0x1;  /* 0x1008f5420 */
    /* 0x1008f544c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1d4c) = ((0x5cb640fd / 0x83f2f8d2) >> 0x38 & 0xdb + 0x18ac302c == 0xacc02b ? 1 : 0);  /* 0x1008f5464 */
    uint64_t v14_546c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1be0)) + ((0x5cb640fd / 0x83f2f8d2) >> 0x38 & 0xdb + 0x18ac302c == 0xacc02b ? 1 : 0));  /* 0x1008f546c */
    goto *(v14_546c);  /* unresolved indirect jump */  /* 0x1008f5474 */
    /* 0x1008f54ac: eon w11, w9, w10 */
    /* 0x1008f54c0: umull x10, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1d2c) = (0xd8c660f < (0xc6b73beb | ~ (0x1460f12b | ~ 0x603edb38) & ~ 0xecd92e5b) & ~ 0xcf51ede3 - 0x0 + 0x0 ? 1 : 0);  /* 0x1008f54e0 */
    uint64_t v11_54e8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1bc0)) + (0xd8c660f < (0xc6b73beb | ~ (0x1460f12b | ~ 0x603edb38) & ~ 0xecd92e5b) & ~ 0xcf51ede3 - 0x0 + 0x0 ? 1 : 0));  /* 0x1008f54e8 */
    goto *(v11_54e8);  /* unresolved indirect jump */  /* 0x1008f54f8 */
    *(uint64_t *)((sp - 0x2) + 0x1d1c) = 0x1;  /* 0x1008f5530 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1bb0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f5540 */
    *(uint64_t *)((sp - 0x2) + 0x1d1c) = 0x1;  /* 0x1008f5578 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1bb0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f5588 */
    uint64_t t_5590 = sub_1001b04a0(0x1018dfda3, 0x81, t_5228, t_4db0, 0x21761, 0x2175e);  /* 0x1008f5590 */
    uint64_t t_5598 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5590);  /* 0x1008f5598 */
    *(uint64_t *)((sp - 0x2) + 0x1cfc) = 0x1;  /* 0x1008f5608 */
    /* 0x1008f565c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1cec) = 0x1;  /* 0x1008f5670 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1b80)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f5680 */
    uint64_t v10_56c0 = (0xbe62ceb8 & ~ 0xc6c5911f) | (0xc6c5911f & ~ 0xbe62ceb8) & 0xc83860c1 | ~ 0x930781a * (0xbe62ceb8 & ~ 0xc6c5911f) | (0xc6c5911f & ~ 0xbe62ceb8) & 0xc83860c1 & ~ 0x930781a;  /* 0x1008f56c0 */
    uint64_t v8_56cc = (0xbe62ceb8 & ~ 0xc6c5911f) | (0xc6c5911f & ~ 0xbe62ceb8) & 0xc83860c1 | 0x930781a madd (0xbe62ceb8 & ~ 0xc6c5911f) | (0xc6c5911f & ~ 0xbe62ceb8) & 0xc83860c1 & 0x930781a;  /* 0x1008f56cc */
    /* 0x1008f56dc: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1ccc) = ((v8_56cc >> 0x1) >> 0x3e < 0xeda59cd5 ? 1 : 0);  /* 0x1008f56f4 */
    *(uint64_t *)((sp - 0x2) + 0x1cbc) = 0x1;  /* 0x1008f56fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1b50)) + 0x8));  /* unresolved indirect jump */  /* 0x1008f570c */
    *(uint64_t *)((sp - 0x2) + 0x30) = t_5598;  /* 0x1008f5718 */
    id r_571c = objc_msgSend(a2, 0x1f7e2dc0);  /* 0x1008f571c */
    uint64_t t_5724 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_571c);  /* 0x1008f5724 */
    /* 0x1008f576c: umull x8, w8, w9 */
    uint64_t v8_5780 = ((0xa7e04505 & ~ 0xa5c3c7a4) - (0xa5c3c7a4 & ~ 0xa7e04505) ^ 0xc5e3bd1b + 0xdc10b1ff >> 0x1 >> 0x3e == 0x92f3be66 ? 1 : 0);  /* 0x1008f5780 */
    *(uint64_t *)((sp - 0x2) + 0x1c9c) = v8_5780;  /* 0x1008f5784 */
    /* 0x1008f57c8: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1c8c) = 0x0;  /* 0x1008f57dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1b20)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f57ec */
    *(uint64_t *)((sp - 0x2) + 0x40) = t_5724;  /* 0x1008f57f8 */
    id r_57fc = objc_msgSend(t_53c4, *(uint64_t *)((sp - 0x2) + 0xb8));  /* 0x1008f57fc */
    *(uint64_t *)((sp - 0x2) + 0x1c7c) = r_57fc;  /* 0x1008f5800 */
    *(uint64_t *)((sp - 0x2) + 0x74) = 0x1;  /* 0x1008f5810 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1b10)) + r_57fc));  /* unresolved indirect jump */  /* 0x1008f5818 */
    uint64_t v9_585c = (0x19a62208 | ~ (0xb9a6374a | ~ 0x5dffa23c)) + 0x113d3bd8 + (0xa8757817 | ~ (0x19a62208 | ~ (0xb9a6374a | ~ 0x5dffa23c)) + 0x113d3bd8);  /* 0x1008f585c */
    *(uint64_t *)((sp - 0x2) + 0x1c6c) = (v9_585c != 0xc4ee4520 ? 1 : 0);  /* 0x1008f5870 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1b00)) + (v9_585c != 0xc4ee4520 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f5880 */
    /* 0x1008f58b0: umull x9, w9, w10 */
    uint64_t v10_58c0 = (0x1a10f6d9 & ~ 0xb07093b3) & ~ (0xb07093b3 & ~ 0x1a10f6d9) >> 0x3c & ~ 0xa7daf4e4 * (0xa7daf4e4 & ~ (0x1a10f6d9 & ~ 0xb07093b3) & ~ (0xb07093b3 & ~ 0x1a10f6d9) >> 0x3c);  /* 0x1008f58c0 */
    uint64_t v9_58cc = (0x1a10f6d9 & ~ 0xb07093b3) & ~ (0xb07093b3 & ~ 0x1a10f6d9) >> 0x3c | 0xa7daf4e4 madd (0x1a10f6d9 & ~ 0xb07093b3) & ~ (0xb07093b3 & ~ 0x1a10f6d9) >> 0x3c & 0xa7daf4e4;  /* 0x1008f58cc */
    *(uint64_t *)((sp - 0x2) + 0x1c5c) = ((v9_58cc * 0xe26d1c23) < 0xe09d815e ? 1 : 0);  /* 0x1008f58ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1af0)) + ((v9_58cc * 0xe26d1c23) < 0xe09d815e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f58fc */
    uint64_t t_590c = sub_1001b04a0(0x1018dfea5, 0x91, t_5724, t_4db0, 0x21761, 0x2175e);  /* 0x1008f590c */
    uint64_t t_5914 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_590c);  /* 0x1008f5914 */
    *(uint64_t *)((sp - 0x2) + 0x1c2c) = 0x0;  /* 0x1008f597c */
    *(uint64_t *)((sp - 0x2) + 0x1c1c) = ((0x5a574120a31e8f6 & ~ 0x5a57412a3783abc) < 0xa17916d3 ? 1 : 0);  /* 0x1008f59c0 */
    uint64_t v14_59c8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1ab0)) + ((0x5a574120a31e8f6 & ~ 0x5a57412a3783abc) < 0xa17916d3 ? 1 : 0));  /* 0x1008f59c8 */
    goto *(v14_59c8);  /* unresolved indirect jump */  /* 0x1008f59d0 */
    id r_59e0 = objc_msgSend(0xa8e5a424, 0x1f7e2dc0);  /* 0x1008f59e0 */
    uint64_t t_59e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_59e0);  /* 0x1008f59e8 */
    /* 0x1008f5a50: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1c0c) = ((0xa7e487f3 & ~ 0xc82a91bb) << 0x1 - 0x6fce1648 - 0xc13027fe - 0x5cc1720a + 0xc1404495 >> 0x3e == 0xa0e39fe5 ? 1 : 0);  /* 0x1008f5a68 */
    *(uint64_t *)((sp - 0x2) + 0x1bfc) = ((0x6591e603 | ~ (0x846408ac | ~ 0xf7ff9ffd)) == 0xd44d07fb ? 1 : 0);  /* 0x1008f5aa0 */
    uint64_t v13_5aa8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1a90)) + ((0x6591e603 | ~ (0x846408ac | ~ 0xf7ff9ffd)) == 0xd44d07fb ? 1 : 0));  /* 0x1008f5aa8 */
    goto *(v13_5aa8);  /* unresolved indirect jump */  /* 0x1008f5ab0 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_59e8;  /* 0x1008f5ab8 */
    goto L_1008f31cc;  /* 0x1008f5abc */
L_1008f5ac0:;
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_59e8;  /* 0x1008f5ac4 */
    goto L_1008f93b0;  /* 0x1008f5ac8 */
L_1008f5acc:;
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_59e8;  /* 0x1008f5ad0 */
    uint64_t v11_5b30 = (0x52f65da6 & ~ 0x3f2685808cd83fe0) | (0x3f2685808cd83fe0 & ~ 0x52f65da6) ^ 0x40152204 | 0x9b48c171 & 0x97b4344b - 0x97b4344b;  /* 0x1008f5b30 */
    uint64_t v10_5b44 = ((0x52f65da6 & ~ 0x3f2685808cd83fe0) | (0x3f2685808cd83fe0 & ~ 0x52f65da6) ^ 0x40152204 | 0x9b48c171 + v11_5b30 < 0x5f257309 ? 1 : 0);  /* 0x1008f5b44 */
    *(uint64_t *)((sp - 0x2) + 0x15ac) = v10_5b44;  /* 0x1008f5b48 */
    /* 0x1008f5b70: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x159c) = 0x1;  /* 0x1008f5b88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1430)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f5b98 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_59e8;  /* 0x1008f5ba0 */
    /* 0x1008f5bdc: eon w10, w10, w12 */
    uint64_t v11_5c00 = (0x4ae32972 | ~ 0x28277217) + (0x4ae32972 | ~ 0x28277217) - (0x4ae32972 | ~ 0x28277217) & ~ 0xa0257a78 + 0xf82fbece & ~ 0x554e5828;  /* 0x1008f5c00 */
    uint64_t v10_5c0c = 0xaab1a7d7 | ~ (0x4ae32972 | ~ 0x28277217) + (0x4ae32972 | ~ 0x28277217) - (0x4ae32972 | ~ 0x28277217) & ~ 0xa0257a78 + 0xf82fbece;  /* 0x1008f5c0c */
    *(uint64_t *)((sp - 0x2) + 0x15ec) = ((v10_5c0c & ~ v11_5c00) != 0x4f11fa57 ? 1 : 0);  /* 0x1008f5c24 */
    *(uint64_t *)((sp - 0x2) + 0x15dc) = 0x0;  /* 0x1008f5c78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1470)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f5c88 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_59e8;  /* 0x1008f5c90 */
    goto L_1008f8be0;  /* 0x1008f5c94 */
L_1008f5c98:;
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_59e8;  /* 0x1008f5c98 */
    uint64_t v11_5d00 = (0xadfaa7f5 & ~ 0x14a14109) | (0x14a14109 & ~ 0xadfaa7f5) ^ 0x97b67d4a & ~ 0x4ecfe6b8 << 0x1 - (0xadfaa7f5 & ~ 0x14a14109) | (0x14a14109 & ~ 0xadfaa7f5) ^ 0x97b67d4a ^ 0x4ecfe6b8;  /* 0x1008f5d00 */
    *(uint64_t *)((sp - 0x2) + 0x166c) = ((v11_5d00 & 0xfe007535) == 0x8bc85117 ? 1 : 0);  /* 0x1008f5d20 */
    uint64_t v14_5d78 = ((0x4913eefdebbfe9 & ~ 0x4913eefd4a1ec1) + (0x7cad137f | ~ (0x4913eefdebbfe9 & ~ 0x4913eefd4a1ec1)) + 0x1 < 0xb2db210 ? 1 : 0);  /* 0x1008f5d78 */
    *(uint64_t *)((sp - 0x2) + 0x165c) = v14_5d78;  /* 0x1008f5d7c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x14f0)) + v14_5d78));  /* unresolved indirect jump */  /* 0x1008f5d8c */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_59e8;  /* 0x1008f5d90 */
    *(uint64_t *)((sp - 0x2) + 0x16ac) = 0x0;  /* 0x1008f5df0 */
    uint64_t v15_5e34 = (0x5a0707c3 / 0x74d5e806) | 0xe0a44f3c | 0x4c3ebd4e madd (0x5a0707c3 / 0x74d5e806) | 0xe0a44f3c & 0x4c3ebd4e & ~ 0x81f90efa;  /* 0x1008f5e34 */
    uint64_t v16_5e38 = (0x5a0707c3 / 0x74d5e806) | 0xe0a44f3c | 0x4c3ebd4e madd (0x5a0707c3 / 0x74d5e806) | 0xe0a44f3c & 0x4c3ebd4e | ~ 0x81f90efa;  /* 0x1008f5e38 */
    uint64_t v16_5e44 = (0x5a0707c3 / 0x74d5e806) | 0xe0a44f3c | 0x4c3ebd4e madd (0x5a0707c3 / 0x74d5e806) | 0xe0a44f3c & 0x4c3ebd4e & 0x81f90efa;  /* 0x1008f5e44 */
    uint64_t v14_5e48 = (0x5a0707c3 / 0x74d5e806) | 0xe0a44f3c | 0x4c3ebd4e madd (0x5a0707c3 / 0x74d5e806) | 0xe0a44f3c & 0x4c3ebd4e | 0x81f90efa;  /* 0x1008f5e48 */
    *(uint64_t *)((sp - 0x2) + 0x169c) = ((v14_5e48 madd v16_5e44) != 0x1e658a06 ? 1 : 0);  /* 0x1008f5e58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1530)) + ((v14_5e48 madd v16_5e44) != 0x1e658a06 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f5e68 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_59e8;  /* 0x1008f5e6c */
    *(uint64_t *)((sp - 0x2) + 0x16ec) = 0x0;  /* 0x1008f5eb0 */
    *(uint64_t *)((sp - 0x2) + 0x16dc) = ((0xd6e0bf96 / 0x82944943) madd 0xa9328c77 > 0x4201dc39 ? 1 : 0);  /* 0x1008f5eec */
    uint64_t v13_5ef4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1570)) + ((0xd6e0bf96 / 0x82944943) madd 0xa9328c77 > 0x4201dc39 ? 1 : 0));  /* 0x1008f5ef4 */
    goto *(v13_5ef4);  /* unresolved indirect jump */  /* 0x1008f5efc */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_59e8;  /* 0x1008f5f04 */
    /* 0x1008f5f64: umull x12, w12, w13 */
    *(uint64_t *)((sp - 0x2) + 0x162c) = ((0xefdfc7a1 & ~ 0xee5f4280) * 0xe44d1a6a >> 0x3e != 0xbc1974ec ? 1 : 0);  /* 0x1008f5f7c */
    uint64_t v0_5fc8 = (0xa407469 & ~ 0xa484effa) | (0xa484effa & ~ 0xa407469) ^ (0xa407469 & ~ 0x9e1c7b3e) | (0x9e1c7b3e & ~ 0xa407469) | 0x9fdb4a94;  /* 0x1008f5fc8 */
    /* 0x1008f5fcc: eon w16, w16, w17 */
    uint64_t v16_5fe0 = ((v0_5fc8 & ~ (0xa407469 & ~ 0xa484effa) | (0xa484effa & ~ 0xa407469) & ~ 0x9fdb4a94) | 0x97791fa6 == 0xf217cf9b ? 1 : 0);  /* 0x1008f5fe0 */
    *(uint64_t *)((sp - 0x2) + 0x161c) = v16_5fe0;  /* 0x1008f5fe4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x14b0)) + v16_5fe0));  /* unresolved indirect jump */  /* 0x1008f5ff4 */
    *(uint64_t *)((sp - 0x2) + 0x1a5c) = ((0x7149f90f12de64d & ~ 0xb28bde7b) < 0x4e56ad47 ? 1 : 0);  /* 0x1008f6054 */
    uint64_t v14_608c = (0x18f93d37 / 0xd474b2cc) | 0x7b411c43 + 0x98ea42ef ^ 0x839a9eec + (0x18f93d37 / 0xd474b2cc) | 0x7b411c43 + 0x98ea42ef & 0x839a9eec;  /* 0x1008f608c */
    *(uint64_t *)((sp - 0x2) + 0x1a4c) = (v14_608c > 0x54592287 ? 1 : 0);  /* 0x1008f6098 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x18e0)) + (v14_608c > 0x54592287 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f60a8 */
    id r_60bc = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x18), *(uint64_t *)((sp - 0x2) + 0xb8));  /* 0x1008f60bc */
    *(uint64_t *)((sp - 0x2) + 0x74) = r_60bc;  /* 0x1008f60c0 */
    uint64_t v8_6124 = (0xdeac13c0 & ~ (0xf402ae89 & ~ 0x74e10900) | (0x74e10900 & ~ 0xf402ae89) ^ 0x288f2a8 + 0x2011f8fb) | (0xf402ae89 & ~ 0x74e10900) | (0x74e10900 & ~ 0xf402ae89) ^ 0x288f2a8 + 0x2011f8fb & ~ 0xdeac13c0;  /* 0x1008f6124 */
    *(uint64_t *)((sp - 0x2) + 0x1a3c) = ((v8_6124 ^ 0xa3007aec) > 0xa47e6789 ? 1 : 0);  /* 0x1008f6144 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x18d0)) + ((v8_6124 ^ 0xa3007aec) > 0xa47e6789 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f6154 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = r_60bc;  /* 0x1008f615c */
    *(uint64_t *)((sp - 0x2) + 0x13ac) = ((0xfd9e91d2 / 0xbf67ecc3) & ~ (0xfd9e91d2 / 0xbf67ecc3) ^ 0x61f57c75 & 0x291c3a1e * 0xcd7e64de < 0xe08a3e1f ? 1 : 0);  /* 0x1008f61c4 */
    uint64_t v8_61cc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1240)) + ((0xfd9e91d2 / 0xbf67ecc3) & ~ (0xfd9e91d2 / 0xbf67ecc3) ^ 0x61f57c75 & 0x291c3a1e * 0xcd7e64de < 0xe08a3e1f ? 1 : 0));  /* 0x1008f61cc */
    goto *(v8_61cc);  /* unresolved indirect jump */  /* 0x1008f61d4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xb0));  /* 0x1008f61dc */
L_1008f61e0:;
    /* 0x1008f623c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x100c) = 0x1;  /* 0x1008f626c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xea0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f627c */
    *(uint64_t *)((sp - 0x2) + 0x107c) = ((0xfa790d2c | ~ 0x4ff28e1a + 0x4ff28e1a) + 0x1 + 0x1ac2adb51 > 0xc7eb115f ? 1 : 0);  /* 0x1008f62d4 */
    uint64_t v8_62dc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xf10)) + ((0xfa790d2c | ~ 0x4ff28e1a + 0x4ff28e1a) + 0x1 + 0x1ac2adb51 > 0xc7eb115f ? 1 : 0));  /* 0x1008f62dc */
    goto *(v8_62dc);  /* unresolved indirect jump */  /* 0x1008f62e4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xa0));  /* 0x1008f62ec */
    /* 0x1008f6334: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xa0));  /* 0x1008f6350 */
    *(uint64_t *)((sp - 0x2) + 0x106c) = 0x0;  /* 0x1008f6354 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xf00)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f6364 */
    uint64_t v8_63c8 = ((0x4a014402 & ~ 0xde7c6035) | 0x4b7f9d92 & 0xdce547b | ~ (0x4a014402 & ~ 0xde7c6035) | 0x4b7f9d92 | ~ 0xf231ab84 > 0x5b549890 ? 1 : 0);  /* 0x1008f63c8 */
    *(uint64_t *)((sp - 0x2) + 0x104c) = v8_63c8;  /* 0x1008f63cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xee0)) + v8_63c8));  /* unresolved indirect jump */  /* 0x1008f63dc */
    _objc_release(0x472d541);  /* 0x1008f63e4 */
    _objc_release(0xb7a9ad88);  /* 0x1008f63ec */
    uint64_t v8_6424 = (0x22a746a4 & ~ 0x3e328f75) | (0x3e328f75 & ~ 0x22a746a4) ^ (0x22a746a4 & ~ 0xcd11d909) | (0xcd11d909 & ~ 0x22a746a4) | ~ (0x3e328f75 | ~ 0xcd11d909);  /* 0x1008f6424 */
    _objc_release(0x472d541);  /* 0x1008f6458 */
    _objc_release(0xb7a9ad88);  /* 0x1008f6460 */
    *(uint64_t *)((sp - 0x2) + 0x9ac) = ((v8_6424 + (v8_6424 ^ 0x2b23913e)) - (v8_6424 & ~ 0x2b23913e) * 0x74aaa6ae == 0xb7d32aee ? 1 : 0);  /* 0x1008f6464 */
    uint64_t v8_646c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x840)) + ((v8_6424 + (v8_6424 ^ 0x2b23913e)) - (v8_6424 & ~ 0x2b23913e) * 0x74aaa6ae == 0xb7d32aee ? 1 : 0));  /* 0x1008f646c */
    goto *(v8_646c);  /* unresolved indirect jump */  /* 0x1008f6474 */
    /* 0x1008f64bc: umull x9, w8, w9 */
    /* 0x1008f64d4: bfxil w9, w8, #0x1e, #2 */
    *(uint64_t *)((sp - 0x2) + 0x98c) = 0x0;  /* 0x1008f64e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x820)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f6500 */
    _objc_release(0xb7a9ad88);  /* 0x1008f6508 */
    _objc_release(t_53c4);  /* 0x1008f6510 */
    _objc_release(t_5914);  /* 0x1008f6518 */
    _objc_release(t_5914);  /* 0x1008f6520 */
    /* 0x1008f6554: umull x8, w8, w9 */
    _objc_release(0xb7a9ad88);  /* 0x1008f6570 */
    _objc_release(t_53c4);  /* 0x1008f6578 */
    _objc_release(t_5914);  /* 0x1008f6580 */
    _objc_release(t_5914);  /* 0x1008f6588 */
    *(uint64_t *)((sp - 0x2) + 0x97c) = 0x0;  /* 0x1008f6590 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x810)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f65a8 */
    *(uint64_t *)((sp - 0x2) + 0xddc) = 0x1;  /* 0x1008f65bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xc70)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f65d0 */
    /* 0x1008f660c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0xdcc) = 0x1;  /* 0x1008f663c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xc60)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f664c */
    *(uint64_t *)((sp - 0x2) + 0x12dc) = ((0x3be3c4f71a3a813 & ~ 0xeba6b97a) * 0xad895b81 & 0x79d93763 < 0x7c0f2e27 ? 1 : 0);  /* 0x1008f66c0 */
    uint64_t v8_66c8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1170)) + ((0x3be3c4f71a3a813 & ~ 0xeba6b97a) * 0xad895b81 & 0x79d93763 < 0x7c0f2e27 ? 1 : 0));  /* 0x1008f66c8 */
    goto *(v8_66c8);  /* unresolved indirect jump */  /* 0x1008f66d0 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x20));  /* 0x1008f66d8 */
    /* 0x1008f6700: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x20));  /* 0x1008f671c */
    *(uint64_t *)((sp - 0x2) + 0x12cc) = ((0x301100c0 & ~ 0xc253b06f) >> 0x3f == 0x49655643 ? 1 : 0);  /* 0x1008f6720 */
    uint64_t v8_6728 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1160)) + ((0x301100c0 & ~ 0xc253b06f) >> 0x3f == 0x49655643 ? 1 : 0));  /* 0x1008f6728 */
    goto *(v8_6728);  /* unresolved indirect jump */  /* 0x1008f6730 */
    *(uint64_t *)((sp - 0x2) + 0x12ac) = 0x1;  /* 0x1008f6778 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1140)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f6788 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x28));  /* 0x1008f6790 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x28));  /* 0x1008f67f8 */
    *(uint64_t *)((sp - 0x2) + 0x129c) = ((0x73e9cf7c & ~ 0x35946f3f4a276080) | (0x35946f3f4a276080 & ~ 0x73e9cf7c) != 0xbe4d80f4 ? 1 : 0);  /* 0x1008f67fc */
    uint64_t v8_6804 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1130)) + ((0x73e9cf7c & ~ 0x35946f3f4a276080) | (0x35946f3f4a276080 & ~ 0x73e9cf7c) != 0xbe4d80f4 ? 1 : 0));  /* 0x1008f6804 */
    goto *(v8_6804);  /* unresolved indirect jump */  /* 0x1008f680c */
    _objc_release(0xb7a9ad88);  /* 0x1008f6814 */
    _objc_release(t_5914);  /* 0x1008f681c */
    _objc_release(0xb7a9ad88);  /* 0x1008f6864 */
    _objc_release(t_5914);  /* 0x1008f686c */
    *(uint64_t *)((sp - 0x2) + 0xa4c) = ((0xfbc9cf2a & ~ 0xe63ff150) & 0x73e9cf7c | ~ (0xfbc9cf2a & ~ 0xe63ff150) | 0x73e9cf7c | 0x0 == 0x44c01c51 ? 1 : 0);  /* 0x1008f6870 */
    uint64_t v8_6878 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x8e0)) + ((0xfbc9cf2a & ~ 0xe63ff150) & 0x73e9cf7c | ~ (0xfbc9cf2a & ~ 0xe63ff150) | 0x73e9cf7c | 0x0 == 0x44c01c51 ? 1 : 0));  /* 0x1008f6878 */
    goto *(v8_6878);  /* unresolved indirect jump */  /* 0x1008f6880 */
    _objc_release(0x22d998c1);  /* 0x1008f688c */
    uint64_t v8_68cc = (0xa73470b7 / 0x2d44b33) & 0x33737729 + (0xa73470b7 / 0x2d44b33) | 0x33737729 & ~ 0x652ed8b4 << 0x1 - (0xa73470b7 / 0x2d44b33) & 0x33737729 + (0xa73470b7 / 0x2d44b33) | 0x33737729 ^ 0x652ed8b4;  /* 0x1008f68cc */
    *(uint64_t *)((sp - 0x2) + 0xa1c) = ((v8_68cc | 0x176b3e4f) & ~ (v8_68cc ^ 0x176b3e4f) != 0xc607b5cf ? 1 : 0);  /* 0x1008f68f4 */
    uint64_t v8_68fc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x8b0)) + ((v8_68cc | 0x176b3e4f) & ~ (v8_68cc ^ 0x176b3e4f) != 0xc607b5cf ? 1 : 0));  /* 0x1008f68fc */
    goto *(v8_68fc);  /* unresolved indirect jump */  /* 0x1008f6904 */
    _objc_release(t_53c4);  /* 0x1008f690c */
    _objc_release(t_53c4);  /* 0x1008f6958 */
    *(uint64_t *)((sp - 0x2) + 0xa0c) = ((0xb713d18e / 0x5732fc92) madd 0x3f5065eb & 0x1252417d < 0xa84991f6 ? 1 : 0);  /* 0x1008f6960 */
    uint64_t v8_6968 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x8a0)) + ((0xb713d18e / 0x5732fc92) madd 0x3f5065eb & 0x1252417d < 0xa84991f6 ? 1 : 0));  /* 0x1008f6968 */
    goto *(v8_6968);  /* unresolved indirect jump */  /* 0x1008f6970 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x78));  /* 0x1008f6978 */
    uint64_t v9_69b0 = (0x73e9cf7c & ~ 0x11cba60b6) | (0x11cba60b6 & ~ 0x73e9cf7c) & ~ 0x0 * (0x0 & ~ (0x73e9cf7c & ~ 0x11cba60b6) | (0x11cba60b6 & ~ 0x73e9cf7c));  /* 0x1008f69b0 */
    uint64_t v8_69bc = (0x73e9cf7c & ~ 0x11cba60b6) | (0x11cba60b6 & ~ 0x73e9cf7c) | 0x0 madd (0x73e9cf7c & ~ 0x11cba60b6) | (0x11cba60b6 & ~ 0x73e9cf7c) & 0x0;  /* 0x1008f69bc */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x78));  /* 0x1008f69d4 */
    *(uint64_t *)((sp - 0x2) + 0x114c) = (v8_69bc < 0xbf7c3079 ? 1 : 0);  /* 0x1008f69d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xfe0)) + (v8_69bc < 0xbf7c3079 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f69e8 */
    *(uint64_t *)((sp - 0x2) + 0x112c) = ((0x37516d6311f3ae0e & ~ 0x37516d63dab0cfeb) ^ 0x45d9cfab > 0x694e0e65 ? 1 : 0);  /* 0x1008f6a58 */
    uint64_t v8_6a60 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xfc0)) + ((0x37516d6311f3ae0e & ~ 0x37516d63dab0cfeb) ^ 0x45d9cfab > 0x694e0e65 ? 1 : 0));  /* 0x1008f6a60 */
    goto *(v8_6a60);  /* unresolved indirect jump */  /* 0x1008f6a68 */
    *(uint64_t *)((sp - 0x2) + 0x1a0c) = 0x0;  /* 0x1008f6acc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x18a0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f6ae4 */
    _objc_release(0xab20658);  /* 0x1008f6aec */
    _objc_release(0xfe4607a6);  /* 0x1008f6af4 */
    _objc_release(0xab20658);  /* 0x1008f6b30 */
    _objc_release(0xfe4607a6);  /* 0x1008f6b38 */
    *(uint64_t *)((sp - 0x2) + 0x19fc) = ((0xbd67b6da | ~ (0x213fb80 | ~ 0x289ad528)) == 0x5bcfcdbc ? 1 : 0);  /* 0x1008f6b3c */
    uint64_t v8_6b44 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1890)) + ((0xbd67b6da | ~ (0x213fb80 | ~ 0x289ad528)) == 0x5bcfcdbc ? 1 : 0));  /* 0x1008f6b44 */
    goto *(v8_6b44);  /* unresolved indirect jump */  /* 0x1008f6b4c */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x8));  /* 0x1008f6b54 */
    *(uint64_t *)((sp - 0x2) + 0x19cc) = ((0x51eceefb & ~ 0x6ab29be8) madd 0xa7041248 < 0xa18dad0d ? 1 : 0);  /* 0x1008f6b98 */
    uint64_t v8_6ba0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1860)) + ((0x51eceefb & ~ 0x6ab29be8) madd 0xa7041248 < 0xa18dad0d ? 1 : 0));  /* 0x1008f6ba0 */
    goto *(v8_6ba0);  /* unresolved indirect jump */  /* 0x1008f6bb0 */
    _objc_release(0xfe4607a6);  /* 0x1008f6bb8 */
    _objc_release(((0xbd67b6da | ~ (0x213fb80 | ~ 0x289ad528)) == 0x5bcfcdbc ? 1 : 0));  /* 0x1008f6bc0 */
    _objc_release(0xb7a9ad88);  /* 0x1008f6bc8 */
    _objc_release(t_5914);  /* 0x1008f6bd0 */
    _objc_release(0xfe4607a6);  /* 0x1008f6bd8 */
    _objc_release(((0xbd67b6da | ~ (0x213fb80 | ~ 0x289ad528)) == 0x5bcfcdbc ? 1 : 0));  /* 0x1008f6be0 */
    _objc_release(0xb7a9ad88);  /* 0x1008f6be8 */
    _objc_release(t_5914);  /* 0x1008f6bf0 */
    *(uint64_t *)((sp - 0x2) + 0x19bc) = 0;  /* 0x1008f6bf4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x170 + 0x1850)));  /* unresolved indirect jump */  /* 0x1008f6c04 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = 0;  /* 0x1008f6c0c */
    /* 0x1008f6c54: umull x11, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x172c) = 0x1;  /* 0x1008f6c74 */
    uint64_t v15_6cc8 = (0xe7565912 & ~ 0x103121971741f7b8) | (0x103121971741f7b8 & ~ 0xe7565912) ^ (0xe7565912 & ~ 0xd081fdcf) | (0xd081fdcf & ~ 0xe7565912);  /* 0x1008f6cc8 */
    *(uint64_t *)((sp - 0x2) + 0x171c) = ((v15_6cc8 | ~ (0x103121971741f7b8 | ~ 0xd081fdcf)) != 0xa91ac581 ? 1 : 0);  /* 0x1008f6cdc */
    uint64_t v15_6ce4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x15b0)) + ((v15_6cc8 | ~ (0x103121971741f7b8 | ~ 0xd081fdcf)) != 0xa91ac581 ? 1 : 0));  /* 0x1008f6ce4 */
    goto *(v15_6ce4);  /* unresolved indirect jump */  /* 0x1008f6cec */
L_1008f6cf0:;
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x88));  /* 0x1008f6cf4 */
L_1008f6cf8:;
    *(uint64_t *)((sp - 0x2) + 0x10ac) = ((0xdcca97de & ~ 0x9cca878c) ^ 0x38f3b71a > 0x7780f78 ? 1 : 0);  /* 0x1008f6d60 */
    uint64_t v8_6d68 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xf40)) + ((0xdcca97de & ~ 0x9cca878c) ^ 0x38f3b71a > 0x7780f78 ? 1 : 0));  /* 0x1008f6d68 */
    goto *(v8_6d68);  /* unresolved indirect jump */  /* 0x1008f6d70 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = 0;  /* 0x1008f6d74 */
    _objc_release(0x20bc351a);  /* 0x1008f6d7c */
    /* 0x1008f6dac: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0xc0c) = 0x1;  /* 0x1008f6df8 */
    *(uint64_t *)((sp - 0x2) + 0xbfc) = ((0x4fae4773 | ~ 0xcb3f704d) + (0x4fae4773 | ~ 0xcb3f704d) | 0x46534800 - 0xdf00ec5 != 0xae6a74c2 ? 1 : 0);  /* 0x1008f6e34 */
    uint64_t v13_6e3c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xa90)) + ((0x4fae4773 | ~ 0xcb3f704d) + (0x4fae4773 | ~ 0xcb3f704d) | 0x46534800 - 0xdf00ec5 != 0xae6a74c2 ? 1 : 0));  /* 0x1008f6e3c */
    goto *(v13_6e3c);  /* unresolved indirect jump */  /* 0x1008f6e44 */
    goto L_1008f79c4;  /* 0x1008f6e48 */
L_1008f6e4c:;
    /* 0x1008f6e88: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x224c) = 0x1;  /* 0x1008f6eb8 */
    *(uint64_t *)((sp - 0x2) + 0x223c) = ((0x449f5c74580e6078 & ~ 0x449f5c7408276513) | 0xa0883155 != 0x63829ce ? 1 : 0);  /* 0x1008f6f00 */
    uint64_t v14_6f08 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x20d0)) + ((0x449f5c74580e6078 & ~ 0x449f5c7408276513) | 0xa0883155 != 0x63829ce ? 1 : 0));  /* 0x1008f6f08 */
    goto *(v14_6f08);  /* unresolved indirect jump */  /* 0x1008f6f10 */
    id r_6f20 = objc_msgSend(t_5914, 0x20bc351a);  /* 0x1008f6f20 */
    uint64_t t_6f28 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6f20);  /* 0x1008f6f28 */
    uint64_t v9_6f74 = (0x3ccad4e6 / 0x7cd2ae7a) | 0xd40c5abe * 0x40ddff29 + 0xc918e3e2 - (0x3ccad4e6 / 0x7cd2ae7a) | 0xd40c5abe * 0x40ddff29 & 0xc918e3e2;  /* 0x1008f6f74 */
    *(uint64_t *)((sp - 0x2) + 0x222c) = (v9_6f74 == 0x97749615 ? 1 : 0);  /* 0x1008f6f90 */
    *(uint64_t *)((sp - 0x2) + 0x221c) = 0x1;  /* 0x1008f6fec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x20b0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f6ffc */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_6f28;  /* 0x1008f7004 */
    *(uint64_t *)((sp - 0x2) + 0x18ac) = ((0x2a07d04f | ~ 0xb6ec60f5) & ~ (0x2a07d04f & ~ 0xb6ec60f5) + 0x7a9cf5e3 == 0xf9c7e31d ? 1 : 0);  /* 0x1008f7064 */
    /* 0x1008f7094: umull x15, w15, w12 */
    uint64_t v15_70c0 = ((0x5242c176 & ~ 0xb68d6f61) | (0xb68d6f61 & ~ 0x5242c176) ^ (0x5242c176 & ~ 0xbdb50f02) | (0xbdb50f02 & ~ 0x5242c176) != 0x9c18206b ? 1 : 0);  /* 0x1008f70c0 */
    *(uint64_t *)((sp - 0x2) + 0x189c) = v15_70c0;  /* 0x1008f70c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1730)) + v15_70c0));  /* unresolved indirect jump */  /* 0x1008f70d4 */
    uint64_t v9_710c = (0x7f51fd74 | ~ 0x8d9526bf + 0x8d9526bf) + 0x1 & 0x74275444 + (0x7f51fd74 | ~ 0x8d9526bf + 0x8d9526bf) + 0x1 | 0x74275444;  /* 0x1008f710c */
    uint64_t v9_7150 = (0x26eb6b1f | ~ (v9_710c | 0x873a7852) madd (v9_710c & 0x873a7852)) & ~ (v9_710c | 0x873a7852) madd (v9_710c & 0x873a7852) & ~ 0xd91494e0;  /* 0x1008f7150 */
    *(uint64_t *)((sp - 0x2) + 0x1f9c) = (v9_7150 < 0x29028670 ? 1 : 0);  /* 0x1008f7164 */
    *(uint64_t *)((sp - 0x2) + 0x1f8c) = ((0x305de0ee / 0xb52a33b0) | 0x6b3ef4bf + 0xc40c49bd ^ 0x98738edb < 0x5e780af ? 1 : 0);  /* 0x1008f71a8 */
    uint64_t v14_71b0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1e20)) + ((0x305de0ee / 0xb52a33b0) | 0x6b3ef4bf + 0xc40c49bd ^ 0x98738edb < 0x5e780af ? 1 : 0));  /* 0x1008f71b0 */
    goto *(v14_71b0);  /* unresolved indirect jump */  /* 0x1008f71b8 */
    *(uint64_t *)((sp - 0x2) + 0x88) = t_53c4;  /* 0x1008f71c4 */
    id r_71c8 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xa0), *(uint64_t *)((sp - 0x2) + 0xb8));  /* 0x1008f71c8 */
    uint64_t v13_7230 = (0xcc7468cb | ~ 0x3ab59489 + 0x3ab59489) - 0xc4354065 + 0x1 + 0x1493482de | ~ 0xb79308ce * (0xcc7468cb | ~ 0x3ab59489 + 0x3ab59489) - 0xc4354065 + 0x1 + 0x1493482de & ~ 0xb79308ce;  /* 0x1008f7230 */
    uint64_t v11_723c = (0xcc7468cb | ~ 0x3ab59489 + 0x3ab59489) - 0xc4354065 + 0x1 + 0x1493482de | 0xb79308ce madd (0xcc7468cb | ~ 0x3ab59489 + 0x3ab59489) - 0xc4354065 + 0x1 + 0x1493482de & 0xb79308ce;  /* 0x1008f723c */
    *(uint64_t *)((sp - 0x2) + 0x1f7c) = ((v11_723c | 0x1a8e486e) madd (v11_723c & 0x1a8e486e) > 0x51c27e14 ? 1 : 0);  /* 0x1008f7270 */
    uint64_t v14_72b0 = (0xb752389 & ~ (0x7bff27e9 & ~ 0xe3cc5292) | ~ (0x7bff27e9 | ~ 0xe3cc5292)) | (0x7bff27e9 & ~ 0xe3cc5292) | ~ (0x7bff27e9 | ~ 0xe3cc5292) & ~ 0xb752389;  /* 0x1008f72b0 */
    uint64_t v14_72c0 = (v14_72b0 ^ (0xb752389 & ~ 0xeaa44abf) | (0xeaa44abf & ~ 0xb752389)) | ~ (0x7bff27e9 & ~ 0xe3cc5292) | ~ (0x7bff27e9 | ~ 0xe3cc5292) | ~ 0xeaa44abf;  /* 0x1008f72c0 */
    *(uint64_t *)((sp - 0x2) + 0x1f6c) = (v14_72c0 == 0x905d4e7e ? 1 : 0);  /* 0x1008f72cc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1e00)) + (v14_72c0 == 0x905d4e7e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f72dc */
    *(uint64_t *)((sp - 0x2) + 0x1f5c) = r_71c8;  /* 0x1008f72e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1df0)) + r_71c8));  /* unresolved indirect jump */  /* 0x1008f72f0 */
    /* 0x1008f733c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x9ec) = ((0x29cba303 & ~ 0x556921a0) << 0x1 - 0x7ca282a3 < 0xa1d26a70 ? 1 : 0);  /* 0x1008f7378 */
    uint64_t v8_7380 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x880)) + ((0x29cba303 & ~ 0x556921a0) << 0x1 - 0x7ca282a3 < 0xa1d26a70 ? 1 : 0));  /* 0x1008f7380 */
    goto *(v8_7380);  /* unresolved indirect jump */  /* 0x1008f7390 */
    _objc_release(t_5914);  /* 0x1008f7398 */
    _objc_release(0x22d998c1);  /* 0x1008f73a0 */
    uint64_t v21_73e8 = ((0x48f4c9f2 / 0xff6053bb) | 0xc77c60cf madd (0x48f4c9f2 / 0xff6053bb) & 0xc77c60cf madd 0xc5760bef != 0xd1e81fe6 ? 1 : 0);  /* 0x1008f73e8 */
    _objc_release(t_5914);  /* 0x1008f73f0 */
    _objc_release(0x22d998c1);  /* 0x1008f73f8 */
    *(uint64_t *)((sp - 0x2) + 0x9dc) = v21_73e8;  /* 0x1008f73fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x870)) + v21_73e8));  /* unresolved indirect jump */  /* 0x1008f740c */
    *(uint64_t *)((sp - 0x2) + 0x9bc) = 0x1;  /* 0x1008f747c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x850)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f7490 */
    *(uint64_t *)((sp - 0x2) + 0xeec) = 0x1;  /* 0x1008f7500 */
    /* 0x1008f7534: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x2) + 0xedc) = ((0x5a61233f | ~ (0x0 & ~ 0x35c55699)) madd (0x5a61233f & ~ (0x0 & ~ 0x35c55699)) != 0x94bdd1ba ? 1 : 0);  /* 0x1008f7568 */
    uint64_t v15_7570 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xd70)) + ((0x5a61233f | ~ (0x0 & ~ 0x35c55699)) madd (0x5a61233f & ~ (0x0 & ~ 0x35c55699)) != 0x94bdd1ba ? 1 : 0));  /* 0x1008f7570 */
    goto *(v15_7570);  /* unresolved indirect jump */  /* 0x1008f7578 */
    uint64_t t_7584 = sub_1001b04a0(0x1018dfe24, 0x81, t_53c4, t_4db0, 0x21761, 0x2175e);  /* 0x1008f7584 */
    uint64_t t_758c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7584);  /* 0x1008f758c */
    *(uint64_t *)((sp - 0x2) + 0xecc) = 0x0;  /* 0x1008f75e4 */
    *(uint64_t *)((sp - 0x2) + 0xebc) = 0x1;  /* 0x1008f763c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xd50)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f764c */
    id r_765c = objc_msgSend(a2, v21_73e8);  /* 0x1008f765c */
    uint64_t t_7664 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_765c);  /* 0x1008f7664 */
    /* 0x1008f76a0: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0xe8c) = 0x1;  /* 0x1008f76c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xd20)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f76d4 */
    *(uint64_t *)((sp - 0x2) + 0xe7c) = 0x0;  /* 0x1008f7720 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xd10)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f7730 */
    /* 0x1008f7768: umull x9, w9, w10 */
    /* 0x1008f7784: umull x10, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0xe5c) = (0x12a78ab8 != (0x8a348987 | ~ 0xafb59017) >> 0x3d ^ 0x9b14c9df - 0x0 + 0x0 ? 1 : 0);  /* 0x1008f77a4 */
    *(uint64_t *)((sp - 0x2) + 0xe4c) = 0x1;  /* 0x1008f77f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xce0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f7800 */
    id r_780c = objc_msgSend(t_7664, t_5914);  /* 0x1008f780c */
    /* 0x1008f7858: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xe3c) = ((0xb42eadf7 & ~ 0x42e0d61) + 0x7092cf6d >> 0x1 >> 0x3d > 0xbff7c3a6 ? 1 : 0);  /* 0x1008f7870 */
    uint64_t v8_7878 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xcd0)) + ((0xb42eadf7 & ~ 0x42e0d61) + 0x7092cf6d >> 0x1 >> 0x3d > 0xbff7c3a6 ? 1 : 0));  /* 0x1008f7878 */
    goto *(v8_7878);  /* unresolved indirect jump */  /* 0x1008f7880 */
    _objc_release(t_7664);  /* 0x1008f7888 */
    _objc_release(t_7664);  /* 0x1008f78cc */
    *(uint64_t *)((sp - 0x2) + 0xe2c) = ((0xd22027d6 | ~ 0xffffb7ff + 0xffffb7ff) != 0xdd9be202 ? 1 : 0);  /* 0x1008f78d0 */
    uint64_t v8_78d8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xcc0)) + ((0xd22027d6 | ~ 0xffffb7ff + 0xffffb7ff) != 0xdd9be202 ? 1 : 0));  /* 0x1008f78d8 */
    goto *(v8_78d8);  /* unresolved indirect jump */  /* 0x1008f78e0 */
    *(uint64_t *)((sp - 0x2) + 0xe0c) = ((0xb78ea8cd / 0xc4d2a874) + 0x1463cb83 | 0x84041000 & 0xa6841c1c != 0x4d541e42 ? 1 : 0);  /* 0x1008f7944 */
    uint64_t v8_794c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xca0)) + ((0xb78ea8cd / 0xc4d2a874) + 0x1463cb83 | 0x84041000 & 0xa6841c1c != 0x4d541e42 ? 1 : 0));  /* 0x1008f794c */
    goto *(v8_794c);  /* unresolved indirect jump */  /* 0x1008f7954 */
    _objc_release(t_758c);  /* 0x1008f795c */
    uint64_t v21_79a0 = ((0xeefbe9b7 & ~ 0xeadbc9a3) & ~ 0x6259e923 << 0x1 - (0xeefbe9b7 & ~ 0xeadbc9a3) ^ 0x6259e923 | 0xabe732d8 + 0x15629da5 > 0x7f52f2a1 ? 1 : 0);  /* 0x1008f79a0 */
    _objc_release(t_758c);  /* 0x1008f79a8 */
    *(uint64_t *)((sp - 0x2) + 0xdfc) = v21_79a0;  /* 0x1008f79ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xc90)) + v21_79a0));  /* unresolved indirect jump */  /* 0x1008f79bc */
    *(uint64_t *)((sp - 0x2) + 0xb8) = 0;  /* 0x1008f79c0 */
L_1008f79c4:;
    uint64_t v8_7a40 = ((0xcfa36c59426a5c0 & ~ 0x9bd65713) | ~ (0xcfa36c59426a5c0 | ~ 0x9bd65713) ^ 0x8ca96bf3 + 0xd98a0b07 > 0x90c9f007 ? 1 : 0);  /* 0x1008f7a40 */
    *(uint64_t *)((sp - 0x2) + 0xbdc) = v8_7a40;  /* 0x1008f7a44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xa70)) + v8_7a40));  /* unresolved indirect jump */  /* 0x1008f7a54 */
    *(uint64_t *)((sp - 0x2) + 0x218c) = ((0x204412c | ~ (0xe864d3c | ~ 0x227dd16f)) != 0xe458e1c4 ? 1 : 0);  /* 0x1008f7ac0 */
    *(uint64_t *)((sp - 0x2) + 0x217c) = 0x0;  /* 0x1008f7b10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2010)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f7b20 */
    uint64_t t_7b34 = sub_1001b04a0(0x1018e00c9, 0x91, t_758c, t_4db0, 0x21761, 0x2175e);  /* 0x1008f7b34 */
    uint64_t t_7b3c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7b34);  /* 0x1008f7b3c */
    uint64_t v9_7b8c = (0x3fbdaf8 / 0x80407196) - 0xdc0288ae * 0x571724d7 + (0x3fbdaf8 / 0x80407196) - 0xdc0288ae * 0x571724d7 ^ 0x301e1d8f - (0x3fbdaf8 / 0x80407196) - 0xdc0288ae * 0x571724d7 & ~ 0x301e1d8f;  /* 0x1008f7b8c */
    *(uint64_t *)((sp - 0x2) + 0x216c) = (v9_7b8c > 0x73f044ea ? 1 : 0);  /* 0x1008f7ba4 */
    /* 0x1008f7bdc: umull x14, w14, w11 */
    uint64_t v14_7bf0 = (0xd520cb6 | ~ (0x59e5497d | ~ 0xbeebf176) & 0xffeff97f >> 0x3e * 0x8d108d84) & ~ (0xd520cb6 & ~ (0x59e5497d | ~ 0xbeebf176) & 0xffeff97f >> 0x3e * 0x8d108d84);  /* 0x1008f7bf0 */
    *(uint64_t *)((sp - 0x2) + 0x215c) = (v14_7bf0 != 0x20fd2f6c ? 1 : 0);  /* 0x1008f7bfc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1ff0)) + (v14_7bf0 != 0x20fd2f6c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f7c0c */
    uint64_t v11_7c5c = (0xbe7bf0d3 & ~ 0x63ad5b5b) - (0x63ad5b5b & ~ 0xbe7bf0d3) & ~ 0xcdb7608d * (0xcdb7608d & ~ (0xbe7bf0d3 & ~ 0x63ad5b5b) - (0x63ad5b5b & ~ 0xbe7bf0d3));  /* 0x1008f7c5c */
    uint64_t v9_7c68 = (0xbe7bf0d3 & ~ 0x63ad5b5b) - (0x63ad5b5b & ~ 0xbe7bf0d3) | 0xcdb7608d madd (0xbe7bf0d3 & ~ 0x63ad5b5b) - (0x63ad5b5b & ~ 0xbe7bf0d3) & 0xcdb7608d;  /* 0x1008f7c68 */
    *(uint64_t *)((sp - 0x2) + 0x213c) = (v9_7c68 > 0x60e3c8dc ? 1 : 0);  /* 0x1008f7c7c */
    *(uint64_t *)((sp - 0x2) + 0x212c) = ((0x1e2acdd27ad9f30 | ~ 0xe41aa1f8) > 0xc452a3a3 ? 1 : 0);  /* 0x1008f7cc4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1fc0)) + ((0x1e2acdd27ad9f30 | ~ 0xe41aa1f8) > 0xc452a3a3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f7cd4 */
    id r_7ce4 = objc_msgSend(0x6259e923, 0xfecd6c08);  /* 0x1008f7ce4 */
    uint64_t t_7cec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7ce4);  /* 0x1008f7cec */
    *(uint64_t *)((sp - 0x2) + 0xb0) = t_7cec;  /* 0x1008f7cf0 */
    uint64_t t_7cf4 = sub_10089b8f0(t_7cec, 0xfecd6c08, t_7b3c, t_4db0, 0x21761, 0x2175e);  /* 0x1008f7cf4 */
    /* 0x1008f7d54: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x210c) = 0x0;  /* 0x1008f7d6c */
    uint64_t v14_7db4 = (0xa41924b1 / 0xa53aa8fb) | 0x4fea8749 madd (0xa41924b1 / 0xa53aa8fb) & 0x4fea8749 ^ 0xfbca4574 & ~ (0xc7b5b2c2 ^ (0xa41924b1 / 0xa53aa8fb) | 0x4fea8749 madd (0xa41924b1 / 0xa53aa8fb) & 0x4fea8749 ^ 0xfbca4574);  /* 0x1008f7db4 */
    *(uint64_t *)((sp - 0x2) + 0x20fc) = (v14_7db4 > 0x813b48b1 ? 1 : 0);  /* 0x1008f7dc0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1f90)) + (v14_7db4 > 0x813b48b1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f7dd0 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_7cf4;  /* 0x1008f7de0 */
    goto L_1008f61e0;  /* 0x1008f7de4 */
L_1008f7de8:;
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_7cf4;  /* 0x1008f7df0 */
    uint64_t v9_7e54 = ((0xfdf0cf77 & ~ 0x3160c563) | 0xcfbaf942 & ~ 0xf1d80a5e - (0xf1d80a5e & ~ (0xfdf0cf77 & ~ 0x3160c563) | 0xcfbaf942) < 0x6ea320d5 ? 1 : 0);  /* 0x1008f7e54 */
    *(uint64_t *)((sp - 0x2) + 0x180c) = v9_7e54;  /* 0x1008f7e58 */
    /* 0x1008f7e94: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x17fc) = 0x1;  /* 0x1008f7ea4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1690)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f7eb4 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = t_7cf4;  /* 0x1008f7ec0 */
    *(uint64_t *)((sp - 0x2) + 0x13ec) = ((0xa2af75fc22cedca0 | ~ 0xcde1f2d8) & ~ (0xa2af75fc22cedca0 & ~ 0xcde1f2d8) ^ 0x258690a8 < 0x558aaade ? 1 : 0);  /* 0x1008f7f24 */
    *(uint64_t *)((sp - 0x2) + 0x13dc) = 0x0;  /* 0x1008f7f78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1270)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f7f88 */
    __Unwind_Resume(*(uint64_t *)((sp - 0x2) + 0xb8), 0xfecd6c08, t_7b3c);  /* 0x1008f7f90 */
    *(uint64_t *)((sp - 0x2) + 0x10fc) = ((0xf623f3bc & ~ 0xe7cf5d88 - 0x10810a1f0) < 0x41358f3e ? 1 : 0);  /* 0x1008f7fe8 */
    uint64_t v8_7ff0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xf90)) + ((0xf623f3bc & ~ 0xe7cf5d88 - 0x10810a1f0) < 0x41358f3e ? 1 : 0));  /* 0x1008f7ff0 */
    goto *(v8_7ff0);  /* unresolved indirect jump */  /* 0x1008f7ff8 */
    /* 0x1008f8024: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x22dc) = 0x0;  /* 0x1008f8048 */
    *(uint64_t *)((sp - 0x2) + 0x22cc) = ((0x5347c93b & ~ 0x6d266a7c) << 0x1 - 0x3e61a347 ^ 0xd41ea7ba + 0xfb6c21ef > 0x1ac4cfc3 ? 1 : 0);  /* 0x1008f8094 */
    uint64_t v13_809c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2160)) + ((0x5347c93b & ~ 0x6d266a7c) << 0x1 - 0x3e61a347 ^ 0xd41ea7ba + 0xfb6c21ef > 0x1ac4cfc3 ? 1 : 0));  /* 0x1008f809c */
    goto *(v13_809c);  /* unresolved indirect jump */  /* 0x1008f80a4 */
    id r_80b8 = objc_msgSend(0x6259e923, 0xfecd6c08);  /* 0x1008f80b8 */
    uint64_t t_80c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_80b8);  /* 0x1008f80c0 */
    /* 0x1008f8134: umull x12, w12, w13 */
    uint64_t v12_8138 = (0x21418e1f | ~ (0x928 | (0xb0670d7d & ~ 0x48087928))) madd (0x21418e1f & ~ (0x928 | (0xb0670d7d & ~ 0x48087928))) >> 0x3e;  /* 0x1008f8138 */
    *(uint64_t *)((sp - 0x2) + 0x22ac) = (v12_8138 > 0x39fb08ab ? 1 : 0);  /* 0x1008f814c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2140)) + (v12_8138 > 0x39fb08ab ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f815c */
    uint64_t v12_8198 = (0xffffffff7e3c272e | ~ 0x86c2d53) & 0xffffffff7e7c2f7f & ~ 0xed1b246e << 0x1 - (0xffffffff7e3c272e | ~ 0x86c2d53) & 0xffffffff7e7c2f7f ^ 0xed1b246e;  /* 0x1008f8198 */
    *(uint64_t *)((sp - 0x2) + 0x229c) = ((v12_8198 & ~ 0x10e69eb9) << 0x1 - (v12_8198 ^ 0x10e69eb9) == 0xd62d5da2 ? 1 : 0);  /* 0x1008f81bc */
    uint64_t v12_81c4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2130)) + ((v12_8198 & ~ 0x10e69eb9) << 0x1 - (v12_8198 ^ 0x10e69eb9) == 0xd62d5da2 ? 1 : 0));  /* 0x1008f81c4 */
    goto *(v12_81c4);  /* unresolved indirect jump */  /* 0x1008f81cc */
    uint64_t t_81e8 = sub_1001b04a0(0x1018e0048, 0x81, v21_79a0, t_4db0, 0x21761, 0x2175e);  /* 0x1008f81e8 */
    uint64_t t_81f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_81e8);  /* 0x1008f81f0 */
    /* 0x1008f8240: umull x11, w10, w11 */
    uint64_t v11_825c = (0xb9d7805c == (0xb59dffc0 / 0xaf5575c7) + 0x242b3261 & ~ (0xb59dffc0 / 0xaf5575c7) + 0x242b3261 ^ 0x6b636d1c - 0x0 + 0x0 ? 1 : 0);  /* 0x1008f825c */
    *(uint64_t *)((sp - 0x2) + 0x227c) = v11_825c;  /* 0x1008f8264 */
    uint64_t v15_82b8 = (0xb2203e3 & ~ (0xe70cb57f | ~ 0xd69f8881) & ~ 0xc60c8001 + 0x7ff3219c) | (0xe70cb57f | ~ 0xd69f8881) & ~ 0xc60c8001 + 0x7ff3219c & ~ 0xb2203e3;  /* 0x1008f82b8 */
    uint64_t v15_82c8 = (v15_82b8 ^ (0xb2203e3 & ~ 0x63f259fe) | (0x63f259fe & ~ 0xb2203e3)) | ~ (0xe70cb57f | ~ 0xd69f8881) & ~ 0xc60c8001 + 0x7ff3219c | ~ 0x63f259fe;  /* 0x1008f82c8 */
    /* 0x1008f82cc: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x2) + 0x226c) = ((v15_82c8 >> 0x3c) < 0x532ccea5 ? 1 : 0);  /* 0x1008f82dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2100)) + ((v15_82c8 >> 0x3c) < 0x532ccea5 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f82ec */
    *(uint64_t *)((sp - 0x2) + 0xb8) = 0xb2203e3 & ~ 0x63f259fe;  /* 0x1008f82f0 */
    *(uint64_t *)((sp - 0x2) + 0x18ec) = 0x1;  /* 0x1008f8360 */
    *(uint64_t *)((sp - 0x2) + 0x18dc) = 0x1;  /* 0x1008f83a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1770)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f83b0 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = 0xb2203e3 & ~ 0x63f259fe;  /* 0x1008f83b4 */
    goto L_1008f8e60;  /* 0x1008f83b8 */
L_1008f83bc:;
    *(uint64_t *)((sp - 0x2) + 0x21ec) = ((0xbcfef6ff & ~ 0x1bd5c66ff) | 0x101a29000 madd (0xbcfef6ff & ~ 0x1bd5c66ff) & 0x101a29000 < 0x9fa6013b ? 1 : 0);  /* 0x1008f8410 */
    uint64_t v11_8418 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2080)) + ((0xbcfef6ff & ~ 0x1bd5c66ff) | 0x101a29000 madd (0xbcfef6ff & ~ 0x1bd5c66ff) & 0x101a29000 < 0x9fa6013b ? 1 : 0));  /* 0x1008f8418 */
    goto *(v11_8418);  /* unresolved indirect jump */  /* 0x1008f8420 */
    *(uint64_t *)((sp - 0x2) + 0xb8) = @selector(isEqual:);  /* 0x1008f8430 */
    [t_80c0 isEqual:t_758c];  /* 0x1008f8438 */
    *(uint64_t *)((sp - 0x2) + 0x21cc) = ((0x83600580 | ~ (0x5453b3f28be93799 | ~ 0x7c9b325d)) + 0xb497fe5c - 0x455aef1f - 0xb497fe5c == 0xbc95c699 ? 1 : 0);  /* 0x1008f84b4 */
    *(uint64_t *)((sp - 0x2) + 0x21bc) = 0x1;  /* 0x1008f8504 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2050)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f8514 */
    *(uint64_t *)((sp - 0x2) + 0x21ac) = 0;  /* 0x1008f8518 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2040)) + 0));  /* unresolved indirect jump */  /* 0x1008f8528 */
    _objc_release(t_758c);  /* 0x1008f8530 */
    /* 0x1008f855c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xabc) = 0x0;  /* 0x1008f8574 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x950)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f8584 */
    _objc_release(t_81f0);  /* 0x1008f858c */
    _objc_release(t_81f0);  /* 0x1008f8594 */
    *(uint64_t *)((sp - 0x2) + 0xaac) = 0;  /* 0x1008f8598 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x170 + 0x940)));  /* unresolved indirect jump */  /* 0x1008f85a8 */
    *(uint64_t *)((sp - 0x2) + 0xa8c) = 0x1;  /* 0x1008f85b8 */
    /* 0x1008f85f0: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0xa7c) = 0x0;  /* 0x1008f8604 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x910)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f8614 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xd8));  /* 0x1008f861c */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xc8));  /* 0x1008f8624 */
    *(uint64_t *)((sp - 0x2) + 0x94c) = 0x1;  /* 0x1008f863c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x7e0)) + 0x8));  /* unresolved indirect jump */  /* 0x1008f8654 */
    _objc_release(a2);  /* 0x1008f865c */
    _objc_release(t_7b3c);  /* 0x1008f8664 */
    _objc_release(0x6259e923);  /* 0x1008f866c */
    _objc_release(a2);  /* 0x1008f86c8 */
    _objc_release(t_7b3c);  /* 0x1008f86d0 */
    _objc_release(0x6259e923);  /* 0x1008f86d8 */
    *(uint64_t *)((sp - 0x2) + 0x93c) = ((0xdb2241a4 & ~ 0xeabdcb87af76b800) | (0xeabdcb87af76b800 & ~ 0xdb2241a4) & 0x88ec4d33 == 0x240214bb ? 1 : 0);  /* 0x1008f86dc */
    uint64_t v8_86e4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x7d0)) + ((0xdb2241a4 & ~ 0xeabdcb87af76b800) | (0xeabdcb87af76b800 & ~ 0xdb2241a4) & 0x88ec4d33 == 0x240214bb ? 1 : 0));  /* 0x1008f86e4 */
    goto *(v8_86e4);  /* unresolved indirect jump */  /* 0x1008f86ec */
    return 0x0;  /* 0x1008f8714 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xb8) = 0x0;  /* 0x1008f8720 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x186c) = 0x1;  /* 0x1008f8794 */
    uint64_t v14_87d4 = (0xcebef73c & ~ 0xc8ae6324) + 0x12b1f32c - (0x12b1f32c & (0xcebef73c & ~ 0xc8ae6324)) | 0xf2f4986c | 0xb1810f5d & ~ (0xcebef73c & ~ 0xc8ae6324) + 0x12b1f32c - (0x12b1f32c & (0xcebef73c & ~ 0xc8ae6324)) | 0xf2f4986c ^ 0xb1810f5d;  /* 0x1008f87d4 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x185c) = (v14_87d4 < 0x2e5441e4 ? 1 : 0);  /* 0x1008f87e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x16f0)) + (v14_87d4 < 0x2e5441e4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f87f0 */
    uint64_t t_8808 = sub_1001b04a0(0x1f48272dc, 0x91, t_758c, t_4db0, 0x21761, 0x2175e);  /* 0x1008f8808 */
    uint64_t t_8810 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8808);  /* 0x1008f8810 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x98) = t_8810;  /* 0x1008f8820 */
    id r_8824 = objc_msgSend(t_7b3c, 0x0);  /* 0x1008f8824 */
    uint64_t t_882c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8824);  /* 0x1008f882c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1fcc) = 0x0;  /* 0x1008f88a4 */
    /* 0x1008f88d8: umull x15, w15, w11 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1fbc) = 0x1;  /* 0x1008f88f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1e50)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f8904 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xb8) = t_882c;  /* 0x1008f8910 */
    goto L_1008f6cf8;  /* 0x1008f8914 */
L_1008f8918:;
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xb8) = t_882c;  /* 0x1008f891c */
    uint64_t v10_8978 = (0x42ee9289 & ~ 0xc06d43dbd5acfe12) | (0xc06d43dbd5acfe12 & ~ 0x42ee9289) ^ 0x9aa64fce + (0x42ee9289 & ~ 0xc06d43dbd5acfe12) | (0xc06d43dbd5acfe12 & ~ 0x42ee9289) ^ 0x9aa64fce ^ 0x1b7880cd;  /* 0x1008f8978 */
    uint64_t v12_8988 = 0x37f867d9 & ~ (v10_8978 - (0x42ee9289 & ~ 0xc06d43dbd5acfe12) | (0xc06d43dbd5acfe12 & ~ 0x42ee9289) ^ 0x9aa64fce & ~ 0x1b7880cd);  /* 0x1008f8988 */
    uint64_t v10_898c = (v10_8978 - (0x42ee9289 & ~ 0xc06d43dbd5acfe12) | (0xc06d43dbd5acfe12 & ~ 0x42ee9289) ^ 0x9aa64fce & ~ 0x1b7880cd) & ~ 0x37f867d9;  /* 0x1008f898c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x178c) = ((v12_8988 | v10_898c) == 0x5fdc63d1 ? 1 : 0);  /* 0x1008f89a4 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x177c) = ((0x233f3d37c87920df & ~ 0x56f165b1) | ~ (0x233f3d37c87920df | ~ 0x56f165b1) + 0x7e63aa6 < 0xccc2966b ? 1 : 0);  /* 0x1008f89f0 */
    uint64_t v14_89f8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1610)) + ((0x233f3d37c87920df & ~ 0x56f165b1) | ~ (0x233f3d37c87920df | ~ 0x56f165b1) + 0x7e63aa6 < 0xccc2966b ? 1 : 0));  /* 0x1008f89f8 */
    goto *(v14_89f8);  /* unresolved indirect jump */  /* 0x1008f8a00 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x8));  /* 0x1008f8a08 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x8));  /* 0x1008f8a54 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x12fc) = ((0x1ec3c4767164b2a6 | ~ 0xf8a94987) == 0x3498beaa ? 1 : 0);  /* 0x1008f8a58 */
    uint64_t v8_8a60 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1190)) + ((0x1ec3c4767164b2a6 | ~ 0xf8a94987) == 0x3498beaa ? 1 : 0));  /* 0x1008f8a60 */
    goto *(v8_8a60);  /* unresolved indirect jump */  /* 0x1008f8a68 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x118c) = 0x0;  /* 0x1008f8ab4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1020)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f8ac4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x38));  /* 0x1008f8acc */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x38));  /* 0x1008f8ad4 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x117c) = 0x1;  /* 0x1008f8adc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1010)) + 0x8));  /* unresolved indirect jump */  /* 0x1008f8aec */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x115c) = 0x0;  /* 0x1008f8b58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xff0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f8b68 */
    _objc_release(t_7b3c);  /* 0x1008f8b70 */
    _objc_release(t_7b3c);  /* 0x1008f8bc8 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x123c) = 0x0;  /* 0x1008f8bcc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x10d0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f8bdc */
L_1008f8be0:;
    uint64_t v8_8c58 = ((0x1e11197a & ~ 0xc47ac51 - 0x3067cea5) + (0xa39522bf | ~ (0x1e11197a & ~ 0xc47ac51 - 0x3067cea5)) + 0x1 ^ 0x309a53a0 > 0x5c3899d4 ? 1 : 0);  /* 0x1008f8c58 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x121c) = v8_8c58;  /* 0x1008f8c5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x10b0)) + v8_8c58));  /* unresolved indirect jump */  /* 0x1008f8c6c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xd4c) = ((0x73faba84c6de3fee & ~ 0x73faba8486ca22ce) == 0x79e620e0 ? 1 : 0);  /* 0x1008f8ce8 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xd3c) = 0x0;  /* 0x1008f8d04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xbd0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f8d14 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x18));  /* 0x1008f8d1c */
L_1008f8d20:;
    uint64_t v8_8d60 = (0xd275ef03 & ~ (0x59401a40 & ~ 0x33bf8602) - (0x33bf8602 & ~ 0x59401a40)) | (0x59401a40 & ~ 0x33bf8602) - (0x33bf8602 & ~ 0x59401a40) & ~ 0xd275ef03;  /* 0x1008f8d60 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x130c) = ((v8_8d60 ^ 0xdf604943) + 0xe29ff7e2 < 0xdb4cd9b4 ? 1 : 0);  /* 0x1008f8d8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x11a0)) + ((v8_8d60 ^ 0xdf604943) + 0xe29ff7e2 < 0xdb4cd9b4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f8d9c */
    uint64_t v0_8da0 = t_4db0 + (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x11a0)) + ((v8_8d60 ^ 0xdf604943) + 0xe29ff7e2 < 0xdb4cd9b4 ? 1 : 0)));  /* 0x1008f8da0 */
    uint64_t t_8da8 = sub_1001b04a0(v0_8da0, 0x81, t_882c, t_4db0, 0x21761, 0x2175e);  /* 0x1008f8da8 */
    uint64_t t_8db0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8da8);  /* 0x1008f8db0 */
    /* 0x1008f8dec: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xd7c) = ((0xf584adb1567852 ubfx 0x2d) == 0x89bb3881 ? 1 : 0);  /* 0x1008f8e04 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xd6c) = 0x0;  /* 0x1008f8e44 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xc00)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f8e54 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xb8) = t_8db0;  /* 0x1008f8e58 */
    goto L_1008f8f6c;  /* 0x1008f8e5c */
L_1008f8e60:;
    uint64_t v10_8e9c = (0xb688c518 & ~ 0x8891026a - 0xb688c518 + 0x3e19c772) | ~ 0x8e04f148 * (0xb688c518 & ~ 0x8891026a - 0xb688c518 + 0x3e19c772) & ~ 0x8e04f148;  /* 0x1008f8e9c */
    uint64_t v8_8ea8 = (0xb688c518 & ~ 0x8891026a - 0xb688c518 + 0x3e19c772) | 0x8e04f148 madd (0xb688c518 & ~ 0x8891026a - 0xb688c518 + 0x3e19c772) & 0x8e04f148;  /* 0x1008f8ea8 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xf4c) = ((v8_8ea8 & ~ 0x8851d3e1) << 0x1 - (v8_8ea8 ^ 0x8851d3e1) | 0xa86c36f2 > 0x1c6309d1 ? 1 : 0);  /* 0x1008f8ee0 */
    uint64_t v8_8ee8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xde0)) + ((v8_8ea8 & ~ 0x8851d3e1) << 0x1 - (v8_8ea8 ^ 0x8851d3e1) | 0xa86c36f2 > 0x1c6309d1 ? 1 : 0));  /* 0x1008f8ee8 */
    goto *(v8_8ee8);  /* unresolved indirect jump */  /* 0x1008f8ef4 */
    _objc_release(0x6d7eb65a);  /* 0x1008f8efc */
    /* 0x1008f8f28: umull x8, w8, w9 */
    _objc_release(0x6d7eb65a);  /* 0x1008f8f54 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xf3c) = ((0xcbbc19e5 & ~ 0x2d2ea3d7) << 0x1 - 0xe692ba32 >> 0x3d + 0x7cdc0bd9 * 0x53560ccd < 0x46f042ef ? 1 : 0);  /* 0x1008f8f58 */
    uint64_t v8_8f60 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xdd0)) + ((0xcbbc19e5 & ~ 0x2d2ea3d7) << 0x1 - 0xe692ba32 >> 0x3d + 0x7cdc0bd9 * 0x53560ccd < 0x46f042ef ? 1 : 0));  /* 0x1008f8f60 */
    goto *(v8_8f60);  /* unresolved indirect jump */  /* 0x1008f8f68 */
L_1008f8f6c:;
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x92c) = ((0xe97586fa / 0x7224a93c) & 0xb7e16808 madd 0x483018a7 < 0xb9c02968 ? 1 : 0);  /* 0x1008f8fc0 */
    uint64_t v8_8fc8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x7c0)) + ((0xe97586fa / 0x7224a93c) & 0xb7e16808 madd 0x483018a7 < 0xb9c02968 ? 1 : 0));  /* 0x1008f8fc8 */
    goto *(v8_8fc8);  /* unresolved indirect jump */  /* 0x1008f8fd8 */
    /* 0x1008f9008: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xf7c) = 0x0;  /* 0x1008f902c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xe10)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f9040 */
    _objc_release(0xdb2241a4);  /* 0x1008f9048 */
    _objc_release(0xdb2241a4);  /* 0x1008f9090 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xf6c) = ((0x4c73fbdb | ~ 0xcffb5339f3b6c6b5 + 0xcffb5339f3b6c6b5) + 0x1 < 0xf7ad39f4 ? 1 : 0);  /* 0x1008f9094 */
    uint64_t v8_909c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xe00)) + ((0x4c73fbdb | ~ 0xcffb5339f3b6c6b5 + 0xcffb5339f3b6c6b5) + 0x1 < 0xf7ad39f4 ? 1 : 0));  /* 0x1008f909c */
    goto *(v8_909c);  /* unresolved indirect jump */  /* 0x1008f90a4 */
    uint64_t v10_90ec = (0x8201000 | ~ (0x9a9bbf62 & ~ 0xc027fb8a) & ~ (0xc027fb8a & ~ 0x9a9bbf62)) & 0x38a09e18 | ~ v8_909c * (0x8201000 | ~ (0x9a9bbf62 & ~ 0xc027fb8a) & ~ (0xc027fb8a & ~ 0x9a9bbf62)) & 0x38a09e18 & ~ v8_909c;  /* 0x1008f90ec */
    uint64_t v9_90f8 = (0x8201000 | ~ (0x9a9bbf62 & ~ 0xc027fb8a) & ~ (0xc027fb8a & ~ 0x9a9bbf62)) & 0x38a09e18 | v8_909c madd (0x8201000 | ~ (0x9a9bbf62 & ~ 0xc027fb8a) & ~ (0xc027fb8a & ~ 0x9a9bbf62)) & 0x38a09e18 & v8_909c;  /* 0x1008f90f8 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x22fc) = (v9_90f8 < 0x52552e9c ? 1 : 0);  /* 0x1008f910c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x2190)) + (v9_90f8 < 0x52552e9c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f911c */
    _objc_release(t_7b3c);  /* 0x1008f9124 */
    _objc_release(t_7b3c);  /* 0x1008f9168 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xffc) = ((0xac3e77e656235e7e & ~ 0x4c73fbdb) - (0x4c73fbdb & ~ 0xac3e77e656235e7e) < 0xa81f0e ? 1 : 0);  /* 0x1008f916c */
    uint64_t v8_9174 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xe90)) + ((0xac3e77e656235e7e & ~ 0x4c73fbdb) - (0x4c73fbdb & ~ 0xac3e77e656235e7e) < 0xa81f0e ? 1 : 0));  /* 0x1008f9174 */
    goto *(v8_9174);  /* unresolved indirect jump */  /* 0x1008f917c */
    _objc_release(0x4c73fbdb);  /* 0x1008f9184 */
    _objc_release(0x4c73fbdb);  /* 0x1008f91ec */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1a2c) = 0x0;  /* 0x1008f91f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x18c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f9200 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x58));  /* 0x1008f9208 */
    /* 0x1008f9234: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x58));  /* 0x1008f9254 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x111c) = 0x0;  /* 0x1008f9258 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xfb0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f9268 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x30));  /* 0x1008f9270 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x30));  /* 0x1008f92bc */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x11dc) = ((0x9f9f6ef & ~ 0x567a54b5) - (0x567a54b5 & ~ 0x9f9f6ef) madd 0xb1ee7bde < 0xbef8d9df ? 1 : 0);  /* 0x1008f92c0 */
    uint64_t v8_92c8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1070)) + ((0x9f9f6ef & ~ 0x567a54b5) - (0x567a54b5 & ~ 0x9f9f6ef) madd 0xb1ee7bde < 0xbef8d9df ? 1 : 0));  /* 0x1008f92c8 */
    goto *(v8_92c8);  /* unresolved indirect jump */  /* 0x1008f92d0 */
    uint64_t v8_9330 = ((0x394a1031 / 0xa7699e33) madd 0x7987000d | 0x8db0f55e madd (0x394a1031 / 0xa7699e33) madd 0x7987000d & 0x8db0f55e > 0x22692800 ? 1 : 0);  /* 0x1008f9330 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x11bc) = v8_9330;  /* 0x1008f9334 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1050)) + v8_9330));  /* unresolved indirect jump */  /* 0x1008f9344 */
    _objc_release(0xdb2241a4);  /* 0x1008f934c */
    _objc_release(0xdb2241a4);  /* 0x1008f9398 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x11ac) = ((0x13cfea9f4 | ~ 0xc5af16ad) madd 0xfa362ccb > 0x9032867a ? 1 : 0);  /* 0x1008f939c */
    uint64_t v8_93a4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1040)) + ((0x13cfea9f4 | ~ 0xc5af16ad) madd 0xfa362ccb > 0x9032867a ? 1 : 0));  /* 0x1008f93a4 */
    goto *(v8_93a4);  /* unresolved indirect jump */  /* 0x1008f93ac */
L_1008f93b0:;
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x11ec) = ((0x2cf0a020 | (0x99814ec1 & ~ 0xbef2a42a)) ^ 0x4ea2b3e8 | ~ (0x6cfcb120 | ~ 0xf05017d6) == 0x3c090276 ? 1 : 0);  /* 0x1008f9430 */
    uint64_t v8_9438 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1080)) + ((0x2cf0a020 | (0x99814ec1 & ~ 0xbef2a42a)) ^ 0x4ea2b3e8 | ~ (0x6cfcb120 | ~ 0xf05017d6) == 0x3c090276 ? 1 : 0));  /* 0x1008f9438 */
    goto *(v8_9438);  /* unresolved indirect jump */  /* 0x1008f9440 */
    /* 0x1008f9460: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1abc) = 0x0;  /* 0x1008f9490 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1950)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f94a0 */
    uint64_t t_94b0 = sub_1001b04a0(((0x13cfea9f4 | ~ 0xc5af16ad) madd 0xfa362ccb > 0x9032867a ? 1 : 0) + 0x2557, 0x81, t_882c, t_4db0, 0x21761, 0x2175e);  /* 0x1008f94b0 */
    uint64_t t_94b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_94b0);  /* 0x1008f94b8 */
    *(uint64_t *)((sp - 0x2) + 0x2) = t_94b8;  /* 0x1008f94c8 */
    id r_94cc = objc_msgSend(a2, 0x6f90b86d);  /* 0x1008f94cc */
    uint64_t t_94d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_94cc);  /* 0x1008f94d4 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1a8c) = 0x0;  /* 0x1008f952c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1a7c) = 0x0;  /* 0x1008f9590 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1910)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f95a0 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xb8) = 0x30121422;  /* 0x1008f95ac */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x142c) = 0x1;  /* 0x1008f95f4 */
    /* 0x1008f9630: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x141c) = ((0x5c0a3b10 | ~ 0xebbdd2a + 0xebbdd2a) + 0x1 >> 0x3d + 0x8676b75e < 0x1222cf6d ? 1 : 0);  /* 0x1008f9644 */
    uint64_t v14_964c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x12b0)) + ((0x5c0a3b10 | ~ 0xebbdd2a + 0xebbdd2a) + 0x1 >> 0x3d + 0x8676b75e < 0x1222cf6d ? 1 : 0));  /* 0x1008f964c */
    goto *(v14_964c);  /* unresolved indirect jump */  /* 0x1008f9654 */
    uint64_t v8_96a8 = (0xb4cabd9b | ~ 0xc7f961f2) + 0x32065569 | 0x771e0a5d madd (0xb4cabd9b | ~ 0xc7f961f2) + 0x32065569 & 0x771e0a5d | 0x6fb616d6;  /* 0x1008f96a8 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x134c) = (v8_96a8 > 0x2c1635e7 ? 1 : 0);  /* 0x1008f96bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x11e0)) + (v8_96a8 > 0x2c1635e7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f96cc */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0xa8));  /* 0x1008f96d4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0xa8));  /* 0x1008f96ec */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x103c) = 0x1;  /* 0x1008f96f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xed0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f9700 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2));  /* 0x1008f9708 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2));  /* 0x1008f9710 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x133c) = 0;  /* 0x1008f9714 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x170 + 0x11d0)));  /* unresolved indirect jump */  /* 0x1008f9724 */
    _objc_release(t_94d4);  /* 0x1008f972c */
    _objc_release(t_94d4);  /* 0x1008f977c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xaec) = ((0xefb4bcef & ~ 0xc0b4aca7) ^ 0xa5ee2e1a > 0xaab9c418 ? 1 : 0);  /* 0x1008f9780 */
    uint64_t v8_9788 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x980)) + ((0xefb4bcef & ~ 0xc0b4aca7) ^ 0xa5ee2e1a > 0xaab9c418 ? 1 : 0));  /* 0x1008f9788 */
    goto *(v8_9788);  /* unresolved indirect jump */  /* 0x1008f9790 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1ffc) = 0x0;  /* 0x1008f97ec */
    /* 0x1008f982c: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x1fec) = 0x0;  /* 0x1008f983c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1e80)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f984c */
    _objc_release(0x6f90b86d);  /* 0x1008f9854 */
    uint64_t v8_9888 = (0xa00104c | ~ (0x5ba15c4f | ~ 0x2e08334c)) | t_94d4 + (0x3496a842 & ~ (0xa00104c | ~ (0x5ba15c4f | ~ 0x2e08334c)) | t_94d4 ^ 0x3496a842 - 0x3496a842);  /* 0x1008f9888 */
    _objc_release(0x6f90b86d);  /* 0x1008f98b0 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xbcc) = ((v8_9888 | 0xdb2241a4) & ~ (v8_9888 & ~ 0xdb2241a4) == 0xbc2e2ce1 ? 1 : 0);  /* 0x1008f98b4 */
    uint64_t v8_98bc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xa60)) + ((v8_9888 | 0xdb2241a4) & ~ (v8_9888 & ~ 0xdb2241a4) == 0xbc2e2ce1 ? 1 : 0));  /* 0x1008f98bc */
    goto *(v8_98bc);  /* unresolved indirect jump */  /* 0x1008f98c4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x98));  /* 0x1008f98cc */
    uint64_t v9_9908 = (0xb114efa8 & ~ 0x523d92cc) | ~ 0xf33dffec - 0x6f90b86d - t_94d4 | ~ 0x3496a842 * (0xb114efa8 & ~ 0x523d92cc) | ~ 0xf33dffec - 0x6f90b86d - t_94d4 & ~ 0x3496a842;  /* 0x1008f9908 */
    uint64_t v8_9914 = (0xb114efa8 & ~ 0x523d92cc) | ~ 0xf33dffec - 0x6f90b86d - t_94d4 | 0x3496a842 madd (0xb114efa8 & ~ 0x523d92cc) | ~ 0xf33dffec - 0x6f90b86d - t_94d4 & 0x3496a842;  /* 0x1008f9914 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x98));  /* 0x1008f992c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x109c) = (v8_9914 < 0x8531475 ? 1 : 0);  /* 0x1008f9930 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xf30)) + (v8_9914 < 0x8531475 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f9940 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x80));  /* 0x1008f9948 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x80));  /* 0x1008f9994 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x10ec) = 0x1;  /* 0x1008f9998 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xf80)) + 0x1));  /* unresolved indirect jump */  /* 0x1008f99a8 */
    _objc_release(a2);  /* 0x1008f99b0 */
    _objc_release(t_7b3c);  /* 0x1008f99b8 */
    _objc_release(0xdb2241a4);  /* 0x1008f99c0 */
    uint64_t v8_99e8 = (0x3be42034 & ~ 0x3b30c9bd) | (0x3b30c9bd & ~ 0x3be42034) & 0x6f90b86d + (0x3be42034 & ~ 0x3b30c9bd) | (0x3b30c9bd & ~ 0x3be42034) | 0x6f90b86d;  /* 0x1008f99e8 */
    /* 0x1008f9a10: umull x8, w8, w9 */
    _objc_release(a2);  /* 0x1008f9a2c */
    _objc_release(t_7b3c);  /* 0x1008f9a34 */
    _objc_release(0xdb2241a4);  /* 0x1008f9a3c */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x91c) = ((v8_99e8 | t_94d4) madd (v8_99e8 & t_94d4) >> 0x3e == 0x36b86287 ? 1 : 0);  /* 0x1008f9a40 */
    uint64_t v8_9a48 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x7b0)) + ((v8_99e8 | t_94d4) madd (v8_99e8 & t_94d4) >> 0x3e == 0x36b86287 ? 1 : 0));  /* 0x1008f9a48 */
    goto *(v8_9a48);  /* unresolved indirect jump */  /* 0x1008f9a50 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x40));  /* 0x1008f9a58 */
    uint64_t v9_9a8c = (t_94d4 - 0x9c06df33) + 0xa3d70d1 + (0x6f90b86d & ~ (t_94d4 - 0x9c06df33) + 0xa3d70d1 ^ 0x6f90b86d - 0x6f90b86d) | ~ 0x3496a842;  /* 0x1008f9a8c */
    uint64_t v8_9a90 = (t_94d4 - 0x9c06df33) + 0xa3d70d1 + (0x6f90b86d & ~ (t_94d4 - 0x9c06df33) + 0xa3d70d1 ^ 0x6f90b86d - 0x6f90b86d) & ~ 0x3496a842;  /* 0x1008f9a90 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x2 + 0x40));  /* 0x1008f9aac */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x120c) = ((v9_9a8c & ~ v8_9a90) < 0x8da5d4b8 ? 1 : 0);  /* 0x1008f9ab0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x10a0)) + ((v9_9a8c & ~ v8_9a90) < 0x8da5d4b8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f9ac0 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xd9c) = ((0x1f6ef6afa & ~ 0x80bcaf44 - 0x36d4330b8) + 0x2571881b > 0x72d0c3c2 ? 1 : 0);  /* 0x1008f9b3c */
    uint64_t v16_9b88 = (0x9c916ab7 & ~ (0x6bd2cf82 & ~ 0x6096614f - 0x77177e4f)) | (0x6bd2cf82 & ~ 0x6096614f - 0x77177e4f) & ~ 0x9c916ab7 * 0x6ce1fb4d;  /* 0x1008f9b88 */
    uint64_t v16_9bb0 = (0x4284122c & ~ v16_9b88) | (v16_9b88 & ~ 0x4284122c) ^ (0x4284122c & ~ 0xb5c66b0c) | (0xb5c66b0c & ~ 0x4284122c) | ~ (v16_9b88 | ~ 0xb5c66b0c);  /* 0x1008f9bb0 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xd8c) = (v16_9bb0 > 0xe3e441ad ? 1 : 0);  /* 0x1008f9bbc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xc20)) + (v16_9bb0 > 0xe3e441ad ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f9bcc */
    _objc_release(t_7b3c);  /* 0x1008f9bd4 */
    _objc_release(t_7b3c);  /* 0x1008f9c28 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xf9c) = 0x0;  /* 0x1008f9c2c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xe30)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f9c3c */
    uint64_t v11_9c94 = (0xdae477f7 & ~ 0x723cb4b5) << 0x1 - 0xa8d8c342 | 0x73d92c13 & ~ (0xdae477f7 & ~ 0x723cb4b5) << 0x1 - 0xa8d8c342 ^ 0x73d92c13;  /* 0x1008f9c94 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x137c) = ((v11_9c94 + (v11_9c94 ^ 0xf05330ef)) - (v11_9c94 & ~ 0xf05330ef) < 0xf3d80d79 ? 1 : 0);  /* 0x1008f9cc0 */
    uint64_t v15_9d08 = (0xe7ce10ab & (0x17f8392f & ~ 0x4bcdafad)) | (0x17f8392f & ~ 0x4bcdafad) & ~ 0xe7ce10ab ^ (0xe7ce10ab & ~ 0x236f1d28) | (0x236f1d28 & ~ 0xe7ce10ab);  /* 0x1008f9d08 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x136c) = ((0xe8ce6277 & ~ v15_9d08) | 0xc0406f01 & ~ (0xe8ce6277 & ~ v15_9d08) & 0xc0406f01 < 0x7556ddc3 ? 1 : 0);  /* 0x1008f9d24 */
    uint64_t v15_9d2c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1200)) + ((0xe8ce6277 & ~ v15_9d08) | 0xc0406f01 & ~ (0xe8ce6277 & ~ v15_9d08) & 0xc0406f01 < 0x7556ddc3 ? 1 : 0));  /* 0x1008f9d2c */
    goto *(v15_9d2c);  /* unresolved indirect jump */  /* 0x1008f9d34 */
    _objc_release(t_94d4);  /* 0x1008f9d3c */
    uint64_t v21_9d8c = ((0xc6a2d6d2 & ~ 0x6b46788b) | ~ 0xefe6fedb + 0xa3d70d1 - 0x3496a842 - 0x6f90b86d + 0x3496a842 ^ 0x28824b72 > 0xa38c5a71 ? 1 : 0);  /* 0x1008f9d8c */
    _objc_release(t_94d4);  /* 0x1008f9d94 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x139c) = v21_9d8c;  /* 0x1008f9d98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1230)) + v21_9d8c));  /* unresolved indirect jump */  /* 0x1008f9da8 */
    uint64_t v9_9ddc = (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1230)) + v21_9d8c)) & ~ (0x7855c84f & ~ 0x5be86933) * 0xfaa82bc | (0x7855c84f & ~ 0x5be86933) * 0xfaa82bc & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1230)) + v21_9d8c));  /* 0x1008f9ddc */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xf0c) = (v9_9ddc < 0x4c22971e ? 1 : 0);  /* 0x1008f9df0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xda0)) + (v9_9ddc < 0x4c22971e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008f9e00 */
    /* 0x1008f9e2c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0xdbc) = ((*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1230)) + v21_9d8c)) | ~ 0x0 + 0x0 != 0x311180c1 ? 1 : 0);  /* 0x1008f9e4c */
    uint64_t v9_9e54 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0xc50)) + ((*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1230)) + v21_9d8c)) | ~ 0x0 + 0x0 != 0x311180c1 ? 1 : 0));  /* 0x1008f9e54 */
    goto *(v9_9e54);  /* unresolved indirect jump */  /* 0x1008f9e5c */
    /* 0x1008f9e7c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x2 + 0x201c) = 0x0;  /* 0x1008f9eac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x170 + 0x1eb0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008f9ebc */
}

// ---- 0x1008f9ec0..0x1008fa14c (163 insns) ----
uint64_t sub_1008f9ec0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t v9_9f48;
L_1008f9ec0:;
    *(uint64_t *)(frame + 0x74) = 0x101c3ef98;  /* 0x1008f9ee8 */
    uint64_t v9_9f48 = (0x31aec334 & ~ 0xffffffffaa44a4ad) | (0xffffffffaa44a4ad & ~ 0x31aec334) ^ 0x7570e9a6 | ~ (0xffffffffaa44a4ad | ~ 0x44de2a92);  /* 0x1008f9f48 */
    *(uint64_t *)(frame + 0x70) = (v9_9f48 < 0x729af93d ? 1 : 0);  /* 0x1008f9f5c */
    *(uint64_t *)(frame + 0x64) = 0x101c3efa8;  /* 0x1008f9f6c */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008f9f78 */
    *(uint64_t *)(frame + 0x50) = 0x21879;  /* 0x1008f9f88 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008f9f8c */
    *(uint64_t *)(frame + 0x40) = 0x2187a;  /* 0x1008f9f94 */
    *(uint64_t *)(frame + 0x34) = 0x101c3efb8;  /* 0x1008f9fa0 */
    *(uint64_t *)(frame + 0x24) = 0x101c3efc8;  /* 0x1008f9fac */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008f9fb8 */
    *(uint64_t *)(frame + 0x10) = 0x21877;  /* 0x1008f9fbc */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008f9fc0 */
    *(uint64_t *)(frame + 0x0) = 0x2187b;  /* 0x1008f9fc8 */
    if ((v9_9f48 < 0x729af93d ) goto L_1008f9fd4;  /* 0x1008f9fd0 */
    goto L_1008f9fd4;  /* 0x1008f9fd0 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1008fa02c */
    goto L_1008f9fd4;  /* dispatch[1] */  /* 0x1008fa03c */
    _objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x1008fa044 */
    /* 0x1008fa0a4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x30) = ((0x2942fb14 | ~ 0xffeddf76) & 0xfffddfff ^ 0xc88d1faa >> 0x3e < 0xa5ee138d ? 1 : 0);  /* 0x1008fa0bc */
    if (((0x2942fb14 | ~ 0xffeddf76) & 0xfffddfff ^ 0xc88d1faa >> 0x3e < 0xa5ee138d ) goto L_1008fa0f0;  /* 0x1008fa0cc */
    goto L_1008fa0e8;  /* 0x1008fa0cc */
    return 0;  /* 0x1008fa0e4 */
    _objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x1008fa0ec */
    _objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x1008fa134 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x1008fa138 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fa148 */
}

// ---- 0x1008fa14c..0x1008fa2a0 (85 insns) ----
uint64_t sub_1008fa14c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
L_1008fa14c:;
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008fa170 */
    *(uint64_t *)(frame + 0x40) = 0x2187f;  /* 0x1008fa17c */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008fa184 */
    *(uint64_t *)(frame + 0x30) = 0x21880;  /* 0x1008fa18c */
    *(uint64_t *)(frame + 0x24) = 0x101c3efd8;  /* 0x1008fa198 */
    *(uint64_t *)(frame + 0x14) = 0x101c3efe8;  /* 0x1008fa1a4 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008fa1a8 */
    *(uint64_t *)(frame + 0x0) = 0x21881;  /* 0x1008fa1b0 */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x1008fa1b4 */
    /* 0x1008fa1dc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x1008fa208 */
    goto L_1008fa224;  /* dispatch[0] */  /* 0x1008fa218 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x1008fa220 */
    _objc_release(*(uint64_t *)(a0 + 0x20));  /* 0x1008fa274 */
    *(uint64_t *)(frame + 0x10) = ((0x4a71db5b & ~ 0x8539886d) & ~ 0x73038f6f + 0x7c4641d0 & 0xb5d17c4 < 0x95a62222 ? 1 : 0);  /* 0x1008fa278 */
    if (((0x4a71db5b & ~ 0x8539886d) & ~ 0x73038f6f + 0x7c4641d0 & 0xb5d17c4 < 0x95a62222 ) goto L_1008fa28c;  /* 0x1008fa288 */
    goto L_1008fa21c;  /* 0x1008fa288 */
    return 0;  /* 0x1008fa29c */
}

// ---- 0x1008fa2a0..0x1008faba0 (576 insns) ----
uint64_t sub_1008fa2a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x260];
    uint64_t v10_a540;
    uint64_t v11_a724;
    uint64_t v12_a5c0;
    uint64_t v12_a610;
    uint64_t v8_a4b4;
    uint64_t v8_a4d4;
    uint64_t v8_a98c;
    uint64_t v8_aa54;
    uint64_t v9_a64c;
    uint64_t v9_a67c;
    uint64_t v9_a888;
    uint64_t v9_aa60;
L_1008fa2a0:;
    *(uint64_t *)(frame + 0x174) = 0x101c3eff8;  /* 0x1008fa2cc */
    *(uint64_t *)(frame + 0x170) = ((0x9e1a8308 & ~ 0x585476d0 - 0x1646978e0) - 0xb3b231d9 != 0x6de39910 ? 1 : 0);  /* 0x1008fa30c */
    *(uint64_t *)(frame + 0x164) = 0x101c3f008;  /* 0x1008fa31c */
    *(uint64_t *)(frame + 0x154) = 0x101a2a2e0;  /* 0x1008fa328 */
    *(uint64_t *)(frame + 0x150) = 0x21886;  /* 0x1008fa338 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x1008fa33c */
    *(uint64_t *)(frame + 0x140) = 0x21887;  /* 0x1008fa344 */
    *(uint64_t *)(frame + 0x134) = 0x101c3f018;  /* 0x1008fa350 */
    *(uint64_t *)(frame + 0x124) = 0x101c3f028;  /* 0x1008fa35c */
    *(uint64_t *)(frame + 0x114) = 0x101c3f038;  /* 0x1008fa368 */
    *(uint64_t *)(frame + 0x104) = 0x101c3f048;  /* 0x1008fa374 */
    *(uint64_t *)(frame + 0xf4) = 0x101c3f058;  /* 0x1008fa380 */
    *(uint64_t *)(frame + 0xe4) = 0x101a2a2e0;  /* 0x1008fa384 */
    *(uint64_t *)(frame + 0xe0) = 0x2188d;  /* 0x1008fa390 */
    *(uint64_t *)(frame + 0xd4) = 0x101c3f068;  /* 0x1008fa39c */
    *(uint64_t *)(frame + 0xc4) = 0x101c3f078;  /* 0x1008fa3a8 */
    *(uint64_t *)(frame + 0xb4) = 0x101a2a2e0;  /* 0x1008fa3ac */
    *(uint64_t *)(frame + 0xb0) = 0x21890;  /* 0x1008fa3b4 */
    *(uint64_t *)(frame + 0xa4) = 0x101c3f088;  /* 0x1008fa3c0 */
    *(uint64_t *)(frame + 0x94) = 0x101c3f098;  /* 0x1008fa3d4 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1008fa3e0 */
    *(uint64_t *)(frame + 0x80) = 0x21893;  /* 0x1008fa3e8 */
    *(uint64_t *)(frame + 0x74) = 0x101c3f0a8;  /* 0x1008fa3f4 */
    *(uint64_t *)(frame + 0x64) = 0x101c3f0b8;  /* 0x1008fa400 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008fa404 */
    *(uint64_t *)(frame + 0x50) = 0x21884;  /* 0x1008fa408 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008fa40c */
    *(uint64_t *)(frame + 0x40) = 0x21888;  /* 0x1008fa414 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1008fa418 */
    *(uint64_t *)(frame + 0x30) = 0x2188b;  /* 0x1008fa420 */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1008fa424 */
    *(uint64_t *)(frame + 0x20) = 0x2188e;  /* 0x1008fa430 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008fa434 */
    *(uint64_t *)(frame + 0x10) = 0x21891;  /* 0x1008fa43c */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008fa440 */
    *(uint64_t *)(frame + 0x0) = 0x21894;  /* 0x1008fa448 */
    if (((0x9e1a8308 & ~ 0x585476d0 - 0x1646978e0) - 0xb3b231d9 != 0x6de39910 ) goto L_1008fa844;  /* 0x1008fa450 */
    goto L_1008fa844;  /* 0x1008fa450 */
    uint64_t v8_a4b4 = (0x6afa36ced4524b50 & ~ 0x6afa36ce2770d117) & 0x510122af + (0x6afa36ced4524b50 & ~ 0x6afa36ce2770d117) & 0x510122af ^ 0xc7f15464;  /* 0x1008fa4b4 */
    *(uint64_t *)(frame + 0x70) = ((v8_a4b4 - (0x6afa36ced4524b50 & ~ 0x6afa36ce2770d117) & 0x510122af & ~ 0xc7f15464) < 0x7d7cc6ee ? 1 : 0);  /* 0x1008fa4cc */
    uint64_t v8_a4d4 = dispatch_table_101c3f0a8[((v8_a4b4 - (0x6afa36ced4524b50 & ~ 0x6afa36ce2770d117) & 0x510122af & ~ 0xc7f15464) < 0x7d7cc6ee ? 1 : 0)];  /* 0x1008fa4d4 */
    goto *(v8_a4d4);  /* unresolved indirect jump */  /* 0x1008fa4dc */
    *(uint64_t *)(frame + 0x110) = (x20 == 0x0 ? 1 : 0);  /* 0x1008fa4ec */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_a4d4 + 0x90)) + (x20 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008fa4fc */
    uint64_t v10_a540 = (0xd45a7d7d & ~ (0x7e3e397e | ~ 0x50a31e35)) + (0xd45a7d7d | ~ (0x7e3e397e | ~ 0x50a31e35)) & ~ (0xd45a7d7d & ~ (0x7e3e397e | ~ 0x50a31e35)) + (0xd45a7d7d | ~ (0x7e3e397e | ~ 0x50a31e35)) ^ 0x951d629;  /* 0x1008fa540 */
    *(uint64_t *)(frame + 0x100) = ((v10_a540 | 0x3da6836a) > 0xd94d29f0 ? 1 : 0);  /* 0x1008fa560 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_a4d4 + 0x80)) + ((v10_a540 | 0x3da6836a) > 0xd94d29f0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008fa578 */
    *(uint64_t *)(frame + 0xf0) = ((0xff6bba47 & ~ (0x898268bdecbb504c & ~ 0x1abd212a)) + 0x9a68fd9e > 0x5be3ee47 ? 1 : 0);  /* 0x1008fa5b8 */
    uint64_t v12_a5c0 = *(uint64_t *)((*(uint64_t *)(v8_a4d4 + 0x70)) + ((0xff6bba47 & ~ (0x898268bdecbb504c & ~ 0x1abd212a)) + 0x9a68fd9e > 0x5be3ee47 ? 1 : 0));  /* 0x1008fa5c0 */
    goto *(v12_a5c0);  /* unresolved indirect jump */  /* 0x1008fa5c8 */
    *(uint64_t *)(frame + 0xf0) = ((0xff6bba47 & ~ (0x898268bdecbb504c & ~ 0x1abd212a)) + 0x9a68fd9e > 0x5be3ee47 ? 1 : 0);  /* 0x1008fa608 */
    uint64_t v12_a610 = *(uint64_t *)((*(uint64_t *)(v8_a4d4 + 0x70)) + ((0xff6bba47 & ~ (0x898268bdecbb504c & ~ 0x1abd212a)) + 0x9a68fd9e > 0x5be3ee47 ? 1 : 0));  /* 0x1008fa610 */
    goto *(v12_a610);  /* unresolved indirect jump */  /* 0x1008fa618 */
    uint64_t v9_a64c = (0xdbf4da15 & ~ 0x5c6fb908) & ~ (0x5c6fb908 & ~ 0xdbf4da15) & ~ 0x9814dc65 | ~ (0xdbf4da15 & ~ 0x5c6fb908) & ~ (0x5c6fb908 & ~ 0xdbf4da15) | ~ 0x9814dc65;  /* 0x1008fa64c */
    /* 0x1008fa660: eon w9, w9, w11 */
    uint64_t v9_a67c = (0xc56376e4 & ~ (v9_a64c + v9_a64c) - (v9_a64c & ~ 0x43848dbb)) | (v9_a64c + v9_a64c) - (v9_a64c & ~ 0x43848dbb) & ~ 0xc56376e4;  /* 0x1008fa67c */
    *(uint64_t *)(frame + 0xd0) = (v9_a67c != 0xbb31a2c8 ? 1 : 0);  /* 0x1008fa690 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_a4d4 + 0x50)) + (v9_a67c != 0xbb31a2c8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008fa6a0 */
    *(uint64_t *)(frame + 0xc0) = 0;  /* 0x1008fa6a8 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_a4d4 + 0x40)));  /* unresolved indirect jump */  /* 0x1008fa6b8 */
    *(uint64_t *)(frame + 0xc0) = 0;  /* 0x1008fa6c0 */
    goto *(*(uint64_t *)(*(uint64_t *)(v8_a4d4 + 0x40)));  /* unresolved indirect jump */  /* 0x1008fa6d0 */
    uint64_t v11_a724 = (0xfc3298dc & ~ (0x8c7b7778 / 0xfd3d77c3)) | (0x8c7b7778 / 0xfd3d77c3) & ~ 0xfc3298dc ^ 0xa210000 | ~ (0x8c7b7778 / 0xfd3d77c3) | ~ 0x96519ad3;  /* 0x1008fa724 */
    *(uint64_t *)(frame + 0xa0) = ((v11_a724 | 0x75c2bb1f) | 0xced4b03b & ~ (v11_a724 | 0x75c2bb1f) ^ 0xced4b03b > 0x19cc162f ? 1 : 0);  /* 0x1008fa75c */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x1008fa7a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_a4d4 + 0x10)) + 0x0));  /* unresolved indirect jump */  /* 0x1008fa7b4 */
    *(uint64_t *)(frame + 0x130) = 0;  /* 0x1008fa7cc */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x1008fa830 */
    goto *(*(uint64_t *)((*(uint64_t *)(v8_a4d4 + 0xa0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008fa840 */
    *(uint64_t *)(frame + 0x160) = ((0x720d681e / 0xbd8264bd) + (0x101a29000 | ~ (0x720d681e / 0xbd8264bd)) + 0x1 | ~ 0x18f27dc != 0x7596f63f ? 1 : 0);  /* 0x1008fa880 */
    uint64_t v9_a888 = *(uint64_t *)((*(uint64_t *)(v8_a4d4 + 0xe0)) + ((0x720d681e / 0xbd8264bd) + (0x101a29000 | ~ (0x720d681e / 0xbd8264bd)) + 0x1 | ~ 0x18f27dc != 0x7596f63f ? 1 : 0));  /* 0x1008fa888 */
    goto *(v9_a888);  /* unresolved indirect jump */  /* 0x1008fa890 */
    return *(uint64_t *)((*(uint64_t *)(v8_a4d4 + 0x10)) + 0x0);  /* 0x1008fa8ac */
    /* indirect call through *(uint64_t *)(x19 + 0x10) */  /* 0x1008fa8c8 */
    /* indirect call through *(uint64_t *)(x19 + 0x10) */  /* 0x1008fa91c */
    *(uint64_t *)(frame + 0x230) = ((0x14a98a26b6de3a & ~ 0x14a98a3191dc70) < 0x4a823838 ? 1 : 0);  /* 0x1008fa920 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x234)) + ((0x14a98a26b6de3a & ~ 0x14a98a3191dc70) < 0x4a823838 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008fa930 */
    *(uint64_t *)(frame + 0x1f0) = 0x18f27dc;  /* 0x1008fa934 */
    *(uint64_t *)(frame + 0x1e4) = *(uint64_t *)((*(uint64_t *)(frame + 0x234)) + ((0x14a98a26b6de3a & ~ 0x14a98a3191dc70) < 0x4a823838 ? 1 : 0));  /* 0x1008fa938 */
    *(uint64_t *)(frame + 0x1e0) = (*(uint64_t *)(x19 + 0x10)) + 0x4;  /* 0x1008fa940 */
    *(uint64_t *)(frame + 0x1d4) = *(uint64_t *)((*(uint64_t *)(frame + 0x234)) + ((0x14a98a26b6de3a & ~ 0x14a98a3191dc70) < 0x4a823838 ? 1 : 0));  /* 0x1008fa944 */
    *(uint64_t *)(frame + 0x1d0) = (*(uint64_t *)(x19 + 0x10)) + 0x7;  /* 0x1008fa94c */
    return x19;  /* 0x1008fa950 */
L_1008fa954:;
    *(uint64_t *)(frame + 0x204) = (*(uint64_t *)(x19 + 0x10)) + 0x4;  /* 0x1008fa954 */
    *(uint64_t *)(frame + 0x1f4) = (*(uint64_t *)(x19 + 0x10)) + 0x7;  /* 0x1008fa958 */
    *(uint64_t *)(frame + 0x1f0) = (*(uint64_t *)(x19 + 0x10)) | 0x1;  /* 0x1008fa960 */
    *(uint64_t *)(frame + 0x1e4) = (*(uint64_t *)(x19 + 0x10)) + 0x7;  /* 0x1008fa964 */
    return x19;  /* 0x1008fa968 */
L_1008fa96c:;
    *(uint64_t *)(frame + 0x234) = (*(uint64_t *)(x19 + 0x10)) | 0x1;  /* 0x1008fa96c */
    *(uint64_t *)(frame + 0x224) = (*(uint64_t *)(x19 + 0x10)) + 0x7;  /* 0x1008fa970 */
    *(uint64_t *)(frame + 0x220) = (*(uint64_t *)(x19 + 0x10)) + 0x6;  /* 0x1008fa978 */
    return x19;  /* 0x1008fa97c */
L_1008fa980:;
    uint64_t v8_a98c = (*(uint64_t *)(x19 + 0x10)) + 0x7 | (*(uint64_t *)(x19 + 0x10)) madd (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10));  /* 0x1008fa98c */
    return x19;  /* 0x1008fa990 */
L_1008fa994:;
    *(uint64_t *)(frame + 0x1d4) = (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10));  /* 0x1008fa994 */
    *(uint64_t *)(frame + 0x1d0) = *(uint64_t *)(v8_a4d4 + 0xe0);  /* 0x1008fa998 */
    return x19;  /* 0x1008fa99c */
L_1008fa9a0:;
    *(uint64_t *)(frame + 0x1e0) = 0x101a29000 * (*(uint64_t *)(x19 + 0x10)) + 0x6;  /* 0x1008fa9a0 */
    *(uint64_t *)(frame + 0x1d4) = v8_a98c;  /* 0x1008fa9a4 */
    return x19;  /* 0x1008fa9a8 */
L_1008fa9ac:;
    *(uint64_t *)(frame + 0x244) = v8_a98c;  /* 0x1008fa9ac */
    *(uint64_t *)(frame + 0x234) = 0x101a29000 * (*(uint64_t *)(x19 + 0x10)) + 0x6;  /* 0x1008fa9b0 */
    *(uint64_t *)(frame + 0x230) = (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10)) | 0x8;  /* 0x1008fa9b8 */
    return x19;  /* 0x1008fa9bc */
L_1008fa9c0:;
    *(uint64_t *)(frame + 0x244) = (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10)) | 0x8;  /* 0x1008fa9c0 */
    *(uint64_t *)(frame + 0x234) = 0x101a29000 * (*(uint64_t *)(x19 + 0x10)) + 0x6;  /* 0x1008fa9c4 */
    *(uint64_t *)(frame + 0x230) = (*(uint64_t *)(x19 + 0x10)) | 0x8;  /* 0x1008fa9cc */
    return x19;  /* 0x1008fa9d0 */
L_1008fa9d4:;
    /* [x19 + 0x10] = 0x101a29000 * (*(uint64_t *)(x19 + 0x10)) + 0x6; (untracked base) */  /* 0x1008fa9d4 */
    /* [x19 + 0x0] = (*(uint64_t *)(x19 + 0x10)) | 0x8; (untracked base) */  /* 0x1008fa9d8 */
    return x19;  /* 0x1008fa9e0 */
L_1008fa9e4:;
    /* [x19 + 0x20] = (*(uint64_t *)(x19 + 0x10)) | 0x8; (untracked base) */  /* 0x1008fa9e4 */
    /* [x19 + 0x10] = (*(uint64_t *)(x19 + 0x10)) | 0x3; (untracked base) */  /* 0x1008fa9e8 */
    *(uint64_t *)(frame + 0x140) = (*(uint64_t *)(x19 + 0x10)) + 0x5;  /* 0x1008fa9f0 */
    return x19;  /* 0x1008fa9f4 */
L_1008fa9f8:;
    *(uint64_t *)(frame + 0x1e4) = (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10));  /* 0x1008fa9f8 */
    *(uint64_t *)(frame + 0x1e0) = (*(uint64_t *)(v8_a4d4 + 0xe0)) + 0x3;  /* 0x1008faa00 */
    return x19;  /* 0x1008faa04 */
L_1008faa08:;
    *(uint64_t *)(frame + 0x234) = (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10));  /* 0x1008faa08 */
    *(uint64_t *)(frame + 0x230) = (*(uint64_t *)(v8_a4d4 + 0xe0)) | 0x5;  /* 0x1008faa14 */
    return x19;  /* 0x1008faa18 */
L_1008faa1c:;
    *(uint64_t *)(frame + 0x1b0) = ((*(uint64_t *)(v8_a4d4 + 0xe0)) | 0x5 > (*(uint64_t *)(x19 + 0x10)) | 0x3 ? 1 : 0);  /* 0x1008faa24 */
    return x19;  /* 0x1008faa28 */
L_1008faa2c:;
    *(uint64_t *)(frame + 0x170) = 0x20002;  /* 0x1008faa34 */
    return x19;  /* 0x1008faa38 */
L_1008faa3c:;
    return x19;  /* 0x1008faa4c */
L_1008faa50:;
    uint64_t v8_aa54 = ((*(uint64_t *)(x19 + 0x10)) + 0x5 < (0x20002 | (*(uint64_t *)(x19 + 0x10)) | 0x3) madd (0x20002 & (*(uint64_t *)(x19 + 0x10)) | 0x3) ? 1 : 0);  /* 0x1008faa54 */
    return x19;  /* 0x1008faa58 */
L_1008faa5c:;
    uint64_t v9_aa60 = ((0x20002 | (*(uint64_t *)(x19 + 0x10)) | 0x3) madd (0x20002 & (*(uint64_t *)(x19 + 0x10)) | 0x3) > (*(uint64_t *)(x19 + 0x10)) | 0x3 ? 1 : 0);  /* 0x1008faa60 */
    return x19;  /* 0x1008faa64 */
L_1008faa68:;
    *(uint64_t *)(frame + 0x214) = v8_aa54;  /* 0x1008faa68 */
    *(uint64_t *)(frame + 0x204) = (*(uint64_t *)(x19 + 0x10)) | 0x3;  /* 0x1008faa6c */
    return x19;  /* 0x1008faa70 */
L_1008faa74:;
    *(uint64_t *)(frame + 0x164) = v9_aa60;  /* 0x1008faa74 */
    *(uint64_t *)(frame + 0x234) = 0x20000 * (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10));  /* 0x1008faa78 */
    *(uint64_t *)(frame + 0x230) = (*(uint64_t *)(x19 + 0x10)) | 0x3 + 0x5;  /* 0x1008faa80 */
    *(uint64_t *)(frame + 0x224) = 0x20000 * (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10));  /* 0x1008faa84 */
    *(uint64_t *)(frame + 0x220) = (*(uint64_t *)(x19 + 0x10)) | 0x3 + 0x6;  /* 0x1008faa8c */
    return x19;  /* 0x1008faa90 */
L_1008faa94:;
    *(uint64_t *)(frame + 0x204) = (*(uint64_t *)(x19 + 0x10)) | 0x3;  /* 0x1008faa94 */
    *(uint64_t *)(frame + 0x1f4) = v8_aa54;  /* 0x1008faa98 */
    return x19;  /* 0x1008faa9c */
L_1008faaa0:;
    *(uint64_t *)(frame + 0x1f4) = 0x20000 * (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10));  /* 0x1008faaa0 */
    *(uint64_t *)(frame + 0x1f0) = (*(uint64_t *)(x19 + 0x10)) | 0x3 + 0x3;  /* 0x1008faaa8 */
    *(uint64_t *)(frame + 0x1e4) = 0x20000 * (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10));  /* 0x1008faaac */
    *(uint64_t *)(frame + 0x1e0) = (*(uint64_t *)(x19 + 0x10)) | 0x3 + 0x6;  /* 0x1008faab4 */
    return x19;  /* 0x1008faab8 */
L_1008faabc:;
    *(uint64_t *)(frame + 0x1d4) = (*(uint64_t *)(x19 + 0x10)) | 0x3;  /* 0x1008faabc */
    *(uint64_t *)(frame + 0x1d0) = 0x20000 * (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10));  /* 0x1008faac0 */
    return x19;  /* 0x1008faac4 */
L_1008faac8:;
    *(uint64_t *)(frame + 0x1f4) = (*(uint64_t *)(x19 + 0x10)) | 0x3;  /* 0x1008faac8 */
    *(uint64_t *)(frame + 0x1f0) = (0x20000 * (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10))) + 0x3;  /* 0x1008faad0 */
    *(uint64_t *)(frame + 0x1e4) = (*(uint64_t *)(x19 + 0x10)) | 0x3;  /* 0x1008faad4 */
    *(uint64_t *)(frame + 0x1e0) = (0x20000 * (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10))) + 0x6;  /* 0x1008faadc */
    return x19;  /* 0x1008faae0 */
L_1008faae4:;
    *(uint64_t *)(frame + 0x190) = (v8_aa54 > (*(uint64_t *)(x19 + 0x10)) | 0x3 + 0x6 ? 1 : 0);  /* 0x1008faaec */
    return x19;  /* 0x1008faaf0 */
L_1008faaf4:;
    *(uint64_t *)(frame + 0x170) = 0x20002;  /* 0x1008faafc */
    return x19;  /* 0x1008fab00 */
L_1008fab04:;
    *(uint64_t *)(frame + 0x1f4) = 0x20000 * (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10));  /* 0x1008fab04 */
    *(uint64_t *)(frame + 0x1f0) = 0x20000;  /* 0x1008fab08 */
    *(uint64_t *)(frame + 0x1e4) = 0x20000 * (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10));  /* 0x1008fab0c */
    return x19;  /* 0x1008fab10 */
L_1008fab14:;
    *(uint64_t *)(frame + 0x1e4) = (*(uint64_t *)(x19 + 0x10)) | 0x3;  /* 0x1008fab14 */
    *(uint64_t *)(frame + 0x1e0) = 0x20006;  /* 0x1008fab1c */
    return x19;  /* 0x1008fab20 */
L_1008fab24:;
    *(uint64_t *)(frame + 0x190) = 0x20000;  /* 0x1008fab28 */
    return x19;  /* 0x1008fab2c */
L_1008fab30:;
    *(uint64_t *)(frame + 0x1f4) = 0x20006;  /* 0x1008fab30 */
    *(uint64_t *)(frame + 0x1f0) = (0x20000 * (*(uint64_t *)(x19 + 0x10)) + 0x7 & (*(uint64_t *)(x19 + 0x10))) + 0x6;  /* 0x1008fab34 */
    return x19;  /* 0x1008fab38 */
L_1008fab3c:;
    *(uint64_t *)(frame + 0x164) = (*(uint64_t *)(x19 + 0x10)) | 0x3;  /* 0x1008fab3c */
    *(uint64_t *)(frame + 0x224) = 0x20006;  /* 0x1008fab40 */
    *(uint64_t *)(frame + 0x220) = 0x20006;  /* 0x1008fab48 */
    return x19;  /* 0x1008fab4c */
L_1008fab50:;
    *(uint64_t *)(frame + 0x190) = 0x20006;  /* 0x1008fab50 */
    *(uint64_t *)(0x20002) = 0x20006;  /* 0x1008fab54 */
    *(uint64_t *)(frame + 0x180) = 0x20003;  /* 0x1008fab5c */
    return x19;  /* 0x1008fab60 */
L_1008fab64:;
    *(uint64_t *)(frame + 0x1e4) = 0x20006;  /* 0x1008fab64 */
    *(uint64_t *)(frame + 0x1e0) = 0x20003;  /* 0x1008fab6c */
    return x19;  /* 0x1008fab74 */
L_1008fab78:;
    return x19;  /* 0x1008fab88 */
L_1008fab8c:;
    *(uint64_t *)(frame + 0x234) = 0x3;  /* 0x1008fab8c */
    *(uint64_t *)(frame + 0x224) = 0x20002;  /* 0x1008fab90 */
    *(uint64_t *)(frame + 0x220) = (0x20000 & ~ 0x20003 - 0x20003) | 0x6;  /* 0x1008fab98 */
    return x19;  /* 0x1008fab9c */
}

// ---- 0x1008faba0..0x1008fb168 (370 insns) ----
uint64_t sub_1008faba0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_aca4;
    uint64_t t_acb0;
    uint64_t t_acb8;
    uint64_t t_ad1c;
    uint64_t t_ad2c;
    uint64_t t_ad34;
    uint64_t t_ad58;
    uint64_t t_ad60;
    uint64_t t_ad74;
    uint64_t t_ad7c;
    uint64_t t_ad90;
    uint64_t t_ad98;
    uint64_t t_adac;
    uint64_t t_adb4;
    uint64_t t_ae64;
    uint64_t t_ae6c;
    uint64_t t_ae80;
    uint64_t t_ae88;
    uint64_t t_ae9c;
    uint64_t t_aea4;
    uint64_t t_aeb8;
    uint64_t t_aec0;
    uint64_t t_aed4;
    uint64_t t_aedc;
    uint64_t t_aef0;
    uint64_t t_aef8;
    uint64_t t_af0c;
    uint64_t t_af14;
    uint64_t t_af24;
    uint64_t t_af2c;
    uint64_t t_af3c;
    uint64_t t_af44;
    uint64_t t_af54;
    uint64_t t_af5c;
    uint64_t t_af6c;
    uint64_t t_af74;
    uint64_t t_af84;
    uint64_t t_af8c;
    uint64_t t_aff8;
    uint64_t t_b000;
    uint64_t t_b014;
    uint64_t t_b01c;
    uint64_t t_b030;
    uint64_t t_b038;
    uint64_t t_b04c;
    uint64_t t_b054;
    uint64_t t_b068;
    uint64_t t_b070;
    uint64_t t_b084;
    uint64_t t_b08c;
    uint64_t t_b0a0;
    uint64_t t_b0a8;
    uint64_t t_b0b8;
    uint64_t t_b0c0;
    uint64_t t_b0d0;
    uint64_t t_b0d8;
    uint64_t t_b0e8;
    uint64_t t_b0f0;
    uint64_t t_b100;
    uint64_t t_b108;
    uint64_t t_b118;
    uint64_t t_b120;
L_1008faba0:;
    *(uint64_t *)(frame + 0x74) = 0x101c3f0c8;  /* 0x1008fabcc */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x1008fac18 */
    *(uint64_t *)(frame + 0x64) = 0x101c3f0d8;  /* 0x1008fac30 */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1008fac34 */
    *(uint64_t *)(frame + 0x50) = 0x2189e;  /* 0x1008fac44 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1008fac48 */
    *(uint64_t *)(frame + 0x40) = 0x2189f;  /* 0x1008fac50 */
    *(uint64_t *)(frame + 0x34) = 0x101c3f0e8;  /* 0x1008fac64 */
    *(uint64_t *)(frame + 0x24) = 0x101c3f0f8;  /* 0x1008fac68 */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1008fac7c */
    *(uint64_t *)(frame + 0x10) = 0x2189c;  /* 0x1008fac80 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1008fac84 */
    *(uint64_t *)(frame + 0x0) = 0x218a0;  /* 0x1008fac8c */
    goto L_1008faca4;  /* dispatch[0] */  /* 0x1008faca0 */
    uint64_t t_aca4 = (uint64_t)_objc_autoreleasePoolPush(a0, a1, a2);  /* 0x1008faca4 */
    uint64_t t_acb0 = sub_1001b04a0(0x1018ddc13, 0xa1, a2, a3, a4, a5);  /* 0x1008facb0 */
    uint64_t t_acb8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_acb0);  /* 0x1008facb8 */
    *(uint64_t *)(0x1020f8000 + 0x680) = t_acb8;  /* 0x1008facbc */
    /* 0x1008facdc: umull x8, w8, w9 */
    uint64_t t_ad1c = (uint64_t)_objc_autoreleasePoolPush(t_acb8, 0xa1, a2);  /* 0x1008fad1c */
    uint64_t t_ad2c = sub_1001b04a0(0x1018ddc13, 0xa1, a2, a3, a4, a5);  /* 0x1008fad2c */
    uint64_t t_ad34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ad2c);  /* 0x1008fad34 */
    *(uint64_t *)(0x1020f8000 + 0x680) = t_ad34;  /* 0x1008fad38 */
    *(uint64_t *)(frame + 0x60) = ((0xdca68df7 & ~ 0x0) | (0x0 & ~ 0xdca68df7) > 0x7a2f3b1f ? 1 : 0);  /* 0x1008fad3c */
    if (((0xdca68df7 & ~ 0x0) | (0x0 & ~ 0xdca68df7) > 0x7a2f3b1f ) goto L_1008facc0;  /* 0x1008fad4c */
    goto L_1008fad50;  /* 0x1008fad4c */
    uint64_t t_ad58 = sub_1001b04a0(0x1018ddcb4, 0xa1, a2, a3, a4, a5);  /* 0x1008fad58 */
    uint64_t t_ad60 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ad58);  /* 0x1008fad60 */
    *(uint64_t *)(0x1020f8000 + 0x688) = t_ad60;  /* 0x1008fad68 */
    uint64_t t_ad74 = sub_1001b04a0(0x1018ddd55, 0x81, a2, a3, a4, a5);  /* 0x1008fad74 */
    uint64_t t_ad7c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ad74);  /* 0x1008fad7c */
    *(uint64_t *)(0x1020f8000 + 0x690) = t_ad7c;  /* 0x1008fad84 */
    uint64_t t_ad90 = sub_1001b04a0(0x1018dddd6, 0x81, a2, a3, a4, a5);  /* 0x1008fad90 */
    uint64_t t_ad98 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ad90);  /* 0x1008fad98 */
    *(uint64_t *)(0x1020f8000 + 0x698) = t_ad98;  /* 0x1008fada0 */
    uint64_t t_adac = sub_1001b04a0(0x1018dde57, 0x91, a2, a3, a4, a5);  /* 0x1008fadac */
    uint64_t t_adb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_adac);  /* 0x1008fadb4 */
    *(uint64_t *)(0x10207b000 + 0x100) = t_adb4;  /* 0x1008fadbc */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1008fae30 */
    goto L_1008fafa0;  /* dispatch[0] */  /* 0x1008fae58 */
    uint64_t t_ae64 = sub_1001b04a0(0x1018eb799, 0x91, a2, a3, a4, a5);  /* 0x1008fae64 */
    uint64_t t_ae6c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ae64);  /* 0x1008fae6c */
    *(uint64_t *)(0x10207b000 + 0x108) = t_ae6c;  /* 0x1008fae74 */
    uint64_t t_ae80 = sub_1001b04a0(0x1018ddee8, 0x81, a2, a3, a4, a5);  /* 0x1008fae80 */
    uint64_t t_ae88 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ae80);  /* 0x1008fae88 */
    *(uint64_t *)(0x10207b000 + 0x110) = t_ae88;  /* 0x1008fae90 */
    uint64_t t_ae9c = sub_1001b04a0(0x1018ddf69, 0x81, a2, a3, a4, a5);  /* 0x1008fae9c */
    uint64_t t_aea4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ae9c);  /* 0x1008faea4 */
    *(uint64_t *)(0x10207b000 + 0x118) = t_aea4;  /* 0x1008faeac */
    uint64_t t_aeb8 = sub_1001b04a0(0x1018ddfea, 0xa1, a2, a3, a4, a5);  /* 0x1008faeb8 */
    uint64_t t_aec0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_aeb8);  /* 0x1008faec0 */
    *(uint64_t *)(0x10207b000 + 0x138) = t_aec0;  /* 0x1008faec8 */
    uint64_t t_aed4 = sub_1001b04a0(0x1018de08b, 0x81, a2, a3, a4, a5);  /* 0x1008faed4 */
    uint64_t t_aedc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_aed4);  /* 0x1008faedc */
    *(uint64_t *)(0x10207b000 + 0x140) = t_aedc;  /* 0x1008faee4 */
    uint64_t t_aef0 = sub_1001b04a0(0x1018de10c, 0x91, a2, a3, a4, a5);  /* 0x1008faef0 */
    uint64_t t_aef8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_aef0);  /* 0x1008faef8 */
    *(uint64_t *)(0x10207b000 + 0x148) = t_aef8;  /* 0x1008faf00 */
    uint64_t t_af0c = sub_1001b04a0(0x1018de19d, 0x81, a2, a3, a4, a5);  /* 0x1008faf0c */
    uint64_t t_af14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_af0c);  /* 0x1008faf14 */
    *(uint64_t *)(0x10207b000 + 0x150) = t_af14;  /* 0x1008faf18 */
    uint64_t t_af24 = sub_1001b04a0(0x1018de21e, 0x81, a2, a3, a4, a5);  /* 0x1008faf24 */
    uint64_t t_af2c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_af24);  /* 0x1008faf2c */
    *(uint64_t *)(0x10207b000 + 0x158) = t_af2c;  /* 0x1008faf30 */
    uint64_t t_af3c = sub_1001b04a0(0x1018de29f, 0x81, a2, a3, a4, a5);  /* 0x1008faf3c */
    uint64_t t_af44 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_af3c);  /* 0x1008faf44 */
    *(uint64_t *)(0x10207b000 + 0x160) = t_af44;  /* 0x1008faf48 */
    uint64_t t_af54 = sub_1001b04a0(0x1018de320, 0x81, a2, a3, a4, a5);  /* 0x1008faf54 */
    uint64_t t_af5c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_af54);  /* 0x1008faf5c */
    *(uint64_t *)(0x10207b000 + 0x168) = t_af5c;  /* 0x1008faf60 */
    uint64_t t_af6c = sub_1001b04a0(0x1018de3a1, 0x81, a2, a3, a4, a5);  /* 0x1008faf6c */
    uint64_t t_af74 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_af6c);  /* 0x1008faf74 */
    *(uint64_t *)(0x10207b000 + 0x170) = t_af74;  /* 0x1008faf78 */
    uint64_t t_af84 = sub_1001b04a0(0x1018de422, 0x81, a2, a3, a4, a5);  /* 0x1008faf84 */
    uint64_t t_af8c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_af84);  /* 0x1008faf8c */
    *(uint64_t *)(0x10207b000 + 0x178) = t_af8c;  /* 0x1008faf90 */
    _objc_autoreleasePoolPop(t_ad1c, 0x81, a2);  /* 0x1008faf98 */
    /* 0x1008fafd8: umull x8, w8, w9 */
    uint64_t t_aff8 = sub_1001b04a0(0x1018eb799, 0x91, a2, a3, a4, a5);  /* 0x1008faff8 */
    uint64_t t_b000 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_aff8);  /* 0x1008fb000 */
    *(uint64_t *)(0x10207b000 + 0x108) = t_b000;  /* 0x1008fb008 */
    uint64_t t_b014 = sub_1001b04a0(0x1018ddee8, 0x81, a2, a3, a4, a5);  /* 0x1008fb014 */
    uint64_t t_b01c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b014);  /* 0x1008fb01c */
    *(uint64_t *)(0x10207b000 + 0x110) = t_b01c;  /* 0x1008fb024 */
    uint64_t t_b030 = sub_1001b04a0(0x1018ddf69, 0x81, a2, a3, a4, a5);  /* 0x1008fb030 */
    uint64_t t_b038 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b030);  /* 0x1008fb038 */
    *(uint64_t *)(0x10207b000 + 0x118) = t_b038;  /* 0x1008fb040 */
    uint64_t t_b04c = sub_1001b04a0(0x1018ddfea, 0xa1, a2, a3, a4, a5);  /* 0x1008fb04c */
    uint64_t t_b054 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b04c);  /* 0x1008fb054 */
    *(uint64_t *)(0x10207b000 + 0x138) = t_b054;  /* 0x1008fb05c */
    uint64_t t_b068 = sub_1001b04a0(0x1018de08b, 0x81, a2, a3, a4, a5);  /* 0x1008fb068 */
    uint64_t t_b070 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b068);  /* 0x1008fb070 */
    *(uint64_t *)(0x10207b000 + 0x140) = t_b070;  /* 0x1008fb078 */
    uint64_t t_b084 = sub_1001b04a0(0x1018de10c, 0x91, a2, a3, a4, a5);  /* 0x1008fb084 */
    uint64_t t_b08c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b084);  /* 0x1008fb08c */
    *(uint64_t *)(0x10207b000 + 0x148) = t_b08c;  /* 0x1008fb094 */
    uint64_t t_b0a0 = sub_1001b04a0(0x1018de19d, 0x81, a2, a3, a4, a5);  /* 0x1008fb0a0 */
    uint64_t t_b0a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b0a0);  /* 0x1008fb0a8 */
    *(uint64_t *)(0x10207b000 + 0x150) = t_b0a8;  /* 0x1008fb0ac */
    uint64_t t_b0b8 = sub_1001b04a0(0x1018de21e, 0x81, a2, a3, a4, a5);  /* 0x1008fb0b8 */
    uint64_t t_b0c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b0b8);  /* 0x1008fb0c0 */
    *(uint64_t *)(0x10207b000 + 0x158) = t_b0c0;  /* 0x1008fb0c4 */
    uint64_t t_b0d0 = sub_1001b04a0(0x1018de29f, 0x81, a2, a3, a4, a5);  /* 0x1008fb0d0 */
    uint64_t t_b0d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b0d0);  /* 0x1008fb0d8 */
    *(uint64_t *)(0x10207b000 + 0x160) = t_b0d8;  /* 0x1008fb0dc */
    uint64_t t_b0e8 = sub_1001b04a0(0x1018de320, 0x81, a2, a3, a4, a5);  /* 0x1008fb0e8 */
    uint64_t t_b0f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b0e8);  /* 0x1008fb0f0 */
    *(uint64_t *)(0x10207b000 + 0x168) = t_b0f0;  /* 0x1008fb0f4 */
    uint64_t t_b100 = sub_1001b04a0(0x1018de3a1, 0x81, a2, a3, a4, a5);  /* 0x1008fb100 */
    uint64_t t_b108 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b100);  /* 0x1008fb108 */
    *(uint64_t *)(0x10207b000 + 0x170) = t_b108;  /* 0x1008fb10c */
    uint64_t t_b118 = sub_1001b04a0(0x1018de422, 0x81, a2, a3, a4, a5);  /* 0x1008fb118 */
    uint64_t t_b120 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b118);  /* 0x1008fb120 */
    *(uint64_t *)(0x10207b000 + 0x178) = t_b120;  /* 0x1008fb124 */
    _objc_autoreleasePoolPop(t_ad1c, 0x81, a2);  /* 0x1008fb12c */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1008fb134 */
    goto L_1008fb148;  /* dispatch[1] */  /* 0x1008fb144 */
    return 0;  /* 0x1008fb164 */
}

// ---- 0x1008fb168..0x1008fb660 (318 insns) ----
uint64_t sub_1008fb168(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x230];
    uint64_t r_b468;
    uint64_t t_b57c;
    uint64_t v14_b44c;
    uint64_t v8_b620;
L_1008fb168:;
    *(uint64_t *)(frame + 0x144) = 0x101c45068;  /* 0x1008fb198 */
    *(uint64_t *)(frame + 0x140) = 0x1;  /* 0x1008fb1a0 */
    *(uint64_t *)(frame + 0x134) = 0x101c45078;  /* 0x1008fb1b0 */
    *(uint64_t *)(frame + 0x124) = 0x101c41720;  /* 0x1008fb1bc */
    *(uint64_t *)(frame + 0x120) = 0x2;  /* 0x1008fb1cc */
    *(uint64_t *)(frame + 0x114) = 0x101c45088;  /* 0x1008fb1d8 */
    *(uint64_t *)(frame + 0x104) = 0x101c45098;  /* 0x1008fb1e4 */
    *(uint64_t *)(frame + 0xf4) = 0x101c41720;  /* 0x1008fb1e8 */
    *(uint64_t *)(frame + 0xf0) = 0x5;  /* 0x1008fb1f0 */
    *(uint64_t *)(frame + 0xe4) = 0x101c450a8;  /* 0x1008fb1fc */
    *(uint64_t *)(frame + 0xd4) = 0x101c450b8;  /* 0x1008fb208 */
    *(uint64_t *)(frame + 0xc4) = 0x101c41720;  /* 0x1008fb20c */
    *(uint64_t *)(frame + 0xc0) = 0x9;  /* 0x1008fb214 */
    *(uint64_t *)(frame + 0xb4) = 0x101c450c8;  /* 0x1008fb220 */
    *(uint64_t *)(frame + 0xa4) = 0x101c450d8;  /* 0x1008fb22c */
    *(uint64_t *)(frame + 0x94) = 0x101c41720;  /* 0x1008fb230 */
    *(uint64_t *)(frame + 0x90) = 0xc;  /* 0x1008fb238 */
    *(uint64_t *)(frame + 0x84) = 0x101c41720;  /* 0x1008fb23c */
    *(uint64_t *)(frame + 0x80) = 0xe;  /* 0x1008fb244 */
    *(uint64_t *)(frame + 0x74) = 0x101c450e8;  /* 0x1008fb250 */
    *(uint64_t *)(frame + 0x64) = 0x101c450f8;  /* 0x1008fb25c */
    *(uint64_t *)(frame + 0x54) = 0x101c41720;  /* 0x1008fb260 */
    *(uint64_t *)(frame + 0x50) = 0x11;  /* 0x1008fb268 */
    *(uint64_t *)(frame + 0x44) = 0x101c41720;  /* 0x1008fb26c */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x1008fb270 */
    *(uint64_t *)(frame + 0x34) = 0x101c41720;  /* 0x1008fb274 */
    *(uint64_t *)(frame + 0x30) = 0x3;  /* 0x1008fb27c */
    *(uint64_t *)(frame + 0x24) = 0x101c41720;  /* 0x1008fb280 */
    *(uint64_t *)(frame + 0x20) = 0x6;  /* 0x1008fb288 */
    *(uint64_t *)(frame + 0x14) = 0x101c41720;  /* 0x1008fb28c */
    *(uint64_t *)(frame + 0x10) = 0xa;  /* 0x1008fb294 */
    *(uint64_t *)(frame + 0x4) = 0x101c41720;  /* 0x1008fb298 */
    *(uint64_t *)(frame + 0x0) = 0xf;  /* 0x1008fb2a0 */
    goto *(0x8008df73008fb2b4);  /* unresolved indirect jump */  /* 0x1008fb2a8 */
    _objc_retain(a0);  /* 0x1008fb2b0 */
    _objc_retain(a0);  /* 0x1008fb2fc */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x1008fb300 */
    goto L_1008fb314;  /* dispatch[0] */  /* 0x1008fb310 */
    /* 0x1008fb35c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x1008fb37c */
    goto L_1008fb398;  /* dispatch[0] */  /* 0x1008fb38c */
    __Unwind_Resume(0xe62de0f7, a1, a2);  /* 0x1008fb394 */
    /* 0x1008fb3c0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x100) = 0x0;  /* 0x1008fb3d8 */
    goto L_1008fb3ec;  /* dispatch[0] */  /* 0x1008fb3e8 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x1008fb404 */
    uint64_t v14_b44c = ((0xf6196e1c / 0x210fa4f) + 0x1340694 | ~ 0xca2790bb & (0xca2790bb | ~ (0xf6196e1c / 0x210fa4f) + 0x1340694) + 0x547c00e7 < 0x53d05926 ? 1 : 0);  /* 0x1008fb44c */
    *(uint64_t *)(frame + 0xd0) = v14_b44c;  /* 0x1008fb450 */
    goto *(dispatch_101c450b8[v14_b44c]);  /* table 101c450b8, 64 entries; first: 0x1008fb424, 0x1008fb464, 0x1008fb508, 0x1008fb510, 0x1008fb574, 0x1008fb510 ... */  /* 0x1008fb460 */
    id r_b468 = [a0 copy:a2];  /* 0x1008fb468 */
    _os_unfair_lock_lock(0x10207b308, @selector(copy), a2);  /* 0x1008fb478 */
    /* 0x1008fb4dc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x1008fb4f4 */
    goto L_1008fb510;  /* dispatch[1] */  /* 0x1008fb504 */
    _objc_release(0xe62de0f7);  /* 0x1008fb50c */
    /* 0x1008fb530: umull x8, w8, w9 */
    _objc_release(0xe62de0f7);  /* 0x1008fb55c */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x1008fb560 */
    goto L_1008fb510;  /* dispatch[1] */  /* 0x1008fb570 */
    uint64_t t_b57c = (uint64_t)_os_unfair_lock_unlock(0x10207b308, @selector(copy), a2);  /* 0x1008fb57c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1008fb5ac;  /* 0x1008fb5a4 */
L_1008fb5a8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1008fb5a8 */
L_1008fb5ac:;
    goto L_1018dae94;  /* 0x1008fb5ac */
L_1008fb5b0:;
    uint64_t v8_b620 = ((0x123a13e8 & ~ 0x14b9a1d39) | (0x14b9a1d39 & ~ 0x123a13e8) ^ 0x3083ed6b | ~ (0x14b9a1d39 | ~ 0xa2b9fe83) * 0x7bf2a134 == 0xa44523fb ? 1 : 0);  /* 0x1008fb620 */
    *(uint64_t *)(frame + 0x210) = v8_b620;  /* 0x1008fb624 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x214)) + v8_b620));  /* unresolved indirect jump */  /* 0x1008fb634 */
    _objc_release(a0);  /* 0x1008fb63c */
    _objc_release(a0);  /* 0x1008fb644 */
    *(uint64_t *)(frame + 0x200) = 0x1;  /* 0x1008fb64c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x204)) + 0x8));  /* unresolved indirect jump */  /* 0x1008fb65c */
}

// ---- 0x1008fb660..0x1008fb940 (184 insns) ----
uint64_t sub_1008fb660(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_b754;
    uint64_t t_b75c;
    uint64_t t_b7d4;
    uint64_t t_b7e0;
    uint64_t v8_b7b4;
    uint64_t v8_b84c;
    uint64_t v9_b7a8;
L_1008fb660:;
    *(uint64_t *)(frame + 0x74) = 0x101c45108;  /* 0x1008fb684 */
    *(uint64_t *)(frame + 0x70) = ((0xca40a52c / 0x6a461dd6) - 0x5f523b27 + 0xd59bf3a8 | 0xc66ddd2d < 0xb58ec8dc ? 1 : 0);  /* 0x1008fb6dc */
    *(uint64_t *)(frame + 0x64) = 0x101c45118;  /* 0x1008fb6e0 */
    *(uint64_t *)(frame + 0x54) = 0x101c41720;  /* 0x1008fb6ec */
    *(uint64_t *)(frame + 0x50) = 0x19;  /* 0x1008fb6f4 */
    *(uint64_t *)(frame + 0x44) = 0x101c45128;  /* 0x1008fb700 */
    *(uint64_t *)(frame + 0x34) = 0x101c45138;  /* 0x1008fb70c */
    *(uint64_t *)(frame + 0x24) = 0x101c41720;  /* 0x1008fb710 */
    *(uint64_t *)(frame + 0x20) = 0x1c;  /* 0x1008fb718 */
    *(uint64_t *)(frame + 0x14) = 0x101c41720;  /* 0x1008fb724 */
    *(uint64_t *)(frame + 0x10) = 0x17;  /* 0x1008fb72c */
    *(uint64_t *)(frame + 0x4) = 0x101c41720;  /* 0x1008fb730 */
    *(uint64_t *)(frame + 0x0) = 0x1a;  /* 0x1008fb738 */
    if (((0xca40a52c / 0x6a461dd6) - 0x5f523b27 + 0xd59bf3a8 | 0xc66ddd2d < 0xb58ec8dc ) goto L_1008fb748;  /* 0x1008fb744 */
    goto L_1008fb768;  /* 0x1008fb744 */
    uint64_t t_b754 = (uint64_t)_os_unfair_lock_lock(0x10207b308, a1, a2);  /* 0x1008fb754 */
    uint64_t t_b75c = (uint64_t)_objc_retain(*(uint64_t *)(0x10207b000 + 0x2f8));  /* 0x1008fb75c */
    _os_unfair_lock_unlock(0x10207b308, a1, a2);  /* 0x1008fb764 */
    uint64_t v9_b7a8 = (0xe24817a8 | (0xea4a9fbf & ~ 0xf7cd17e8)) madd 0xef2eda97 & ~ 0xb175bfe1 * (0xb175bfe1 & ~ (0xe24817a8 | (0xea4a9fbf & ~ 0xf7cd17e8)) madd 0xef2eda97);  /* 0x1008fb7a8 */
    uint64_t v8_b7b4 = (0xe24817a8 | (0xea4a9fbf & ~ 0xf7cd17e8)) madd 0xef2eda97 | 0xb175bfe1 madd (0xe24817a8 | (0xea4a9fbf & ~ 0xf7cd17e8)) madd 0xef2eda97 & 0xb175bfe1;  /* 0x1008fb7b4 */
    uint64_t t_b7d4 = (uint64_t)_os_unfair_lock_lock(0x10207b308, a1, a2);  /* 0x1008fb7d4 */
    uint64_t t_b7e0 = (uint64_t)_objc_retain(0x10207b308);  /* 0x1008fb7e0 */
    _os_unfair_lock_unlock(0x10207b308, a1, a2);  /* 0x1008fb7e8 */
    *(uint64_t *)(frame + 0x60) = (v8_b7b4 < 0x772c8bbd ? 1 : 0);  /* 0x1008fb7ec */
    if ((v8_b7b4 < 0x772c8bbd ) goto L_1008fb768;  /* 0x1008fb7fc */
    goto L_1008fb800;  /* 0x1008fb7fc */
    uint64_t v8_b84c = (0x44fc7f2 & ~ 0x60b12085) | (0x60b12085 & ~ 0x44fc7f2) ^ (0x44fc7f2 & ~ 0x388bed72) | (0x388bed72 & ~ 0x44fc7f2) | 0x3f2b24e4;  /* 0x1008fb84c */
    *(uint64_t *)(frame + 0x40) = ((v8_b84c - 0xc43a7ebb) + 0x106101c41 & 0xfd39caf5 > 0xa3625ab1 ? 1 : 0);  /* 0x1008fb888 */
    if (((v8_b84c - 0xc43a7ebb) + 0x106101c41 & 0xfd39caf5 > 0xa3625ab1 ) goto L_1008fb8a4;  /* 0x1008fb898 */
    goto L_1008fb89c;  /* 0x1008fb898 */
    _objc_autoreleaseReturnValue(0x10207b308);  /* 0x1008fb8a0 */
    /* 0x1008fb8d4: umull x8, w8, w9 */
    _objc_autoreleaseReturnValue(0x10207b308);  /* 0x1008fb90c */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x1008fb910 */
    goto L_1008fb8a4;  /* dispatch[0] */  /* 0x1008fb920 */
    return 0x10207b308;  /* 0x1008fb93c */
}

// ---- 0x1008fb940..0x1008fc0a0 (472 insns) ----
uint64_t sub_1008fb940(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1b0];
    uint64_t r_bd94;
    uint64_t t_bd8c;
    uint64_t t_c06c;
    uint64_t v11_c028;
    uint64_t v11_c030;
    uint64_t v14_bf14;
    uint64_t v8_bf94;
L_1008fb940:;
    *(uint64_t *)(frame + 0x1a4) = 0x101c45148;  /* 0x1008fb970 */
    *(uint64_t *)(frame + 0x1a0) = 0;  /* 0x1008fb974 */
    *(uint64_t *)(frame + 0x194) = 0x101c45158;  /* 0x1008fb990 */
    *(uint64_t *)(frame + 0x184) = 0x101c41720;  /* 0x1008fb994 */
    *(uint64_t *)(frame + 0x180) = 0x21;  /* 0x1008fb99c */
    *(uint64_t *)(frame + 0x174) = 0x101c45168;  /* 0x1008fb9b0 */
    *(uint64_t *)(frame + 0x164) = 0x101c45178;  /* 0x1008fb9bc */
    *(uint64_t *)(frame + 0x154) = 0x101c41720;  /* 0x1008fb9c8 */
    *(uint64_t *)(frame + 0x150) = 0x24;  /* 0x1008fb9d0 */
    *(uint64_t *)(frame + 0x144) = 0x101c45188;  /* 0x1008fb9dc */
    *(uint64_t *)(frame + 0x134) = 0x101c45198;  /* 0x1008fb9e8 */
    *(uint64_t *)(frame + 0x124) = 0x101c451a8;  /* 0x1008fb9f4 */
    *(uint64_t *)(frame + 0x114) = 0x101c451b8;  /* 0x1008fba00 */
    *(uint64_t *)(frame + 0x104) = 0x101c41720;  /* 0x1008fba04 */
    *(uint64_t *)(frame + 0x100) = 0x2a;  /* 0x1008fba0c */
    *(uint64_t *)(frame + 0xf4) = 0x101c451c8;  /* 0x1008fba18 */
    *(uint64_t *)(frame + 0xe4) = 0x101c451d8;  /* 0x1008fba24 */
    *(uint64_t *)(frame + 0xd4) = 0x101c41720;  /* 0x1008fba28 */
    *(uint64_t *)(frame + 0xd0) = 0x2d;  /* 0x1008fba30 */
    *(uint64_t *)(frame + 0xc4) = 0x101c41720;  /* 0x1008fba34 */
    *(uint64_t *)(frame + 0xc0) = 0x2f;  /* 0x1008fba3c */
    *(uint64_t *)(frame + 0xb4) = 0x101c451e8;  /* 0x1008fba48 */
    *(uint64_t *)(frame + 0xa4) = 0x101c451f8;  /* 0x1008fba54 */
    *(uint64_t *)(frame + 0x94) = 0x101c41720;  /* 0x1008fba58 */
    *(uint64_t *)(frame + 0x90) = 0x32;  /* 0x1008fba60 */
    *(uint64_t *)(frame + 0x84) = 0x101c45208;  /* 0x1008fba6c */
    *(uint64_t *)(frame + 0x74) = 0x101c45218;  /* 0x1008fba78 */
    *(uint64_t *)(frame + 0x64) = 0x101c41720;  /* 0x1008fba7c */
    *(uint64_t *)(frame + 0x60) = 0x1f;  /* 0x1008fba84 */
    *(uint64_t *)(frame + 0x54) = 0x101c41720;  /* 0x1008fba88 */
    *(uint64_t *)(frame + 0x50) = 0x22;  /* 0x1008fba90 */
    *(uint64_t *)(frame + 0x44) = 0x101c41720;  /* 0x1008fba94 */
    *(uint64_t *)(frame + 0x40) = 0x25;  /* 0x1008fba9c */
    *(uint64_t *)(frame + 0x34) = 0x101c41720;  /* 0x1008fbaa0 */
    *(uint64_t *)(frame + 0x30) = 0x28;  /* 0x1008fbaa8 */
    *(uint64_t *)(frame + 0x24) = 0x101c41720;  /* 0x1008fbaac */
    *(uint64_t *)(frame + 0x20) = 0x2b;  /* 0x1008fbab4 */
    *(uint64_t *)(frame + 0x14) = 0x101c41720;  /* 0x1008fbab8 */
    *(uint64_t *)(frame + 0x10) = 0x30;  /* 0x1008fbac0 */
    *(uint64_t *)(frame + 0x4) = 0x101c41720;  /* 0x1008fbac4 */
    *(uint64_t *)(frame + 0x0) = 0x33;  /* 0x1008fbacc */
    goto *(0x8008dac1008fbf3c);  /* unresolved indirect jump */  /* 0x1008fbad4 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x1008fbb48 */
    goto L_1008fc000;  /* dispatch[0] */  /* 0x1008fbb5c */
    _os_unfair_lock_lock(0x10207b308, a1, a2);  /* 0x1008fbb68 */
    _os_unfair_lock_lock(0x10207b308, a1, a2);  /* 0x1008fbbb4 */
    *(uint64_t *)(frame + 0x110) = ((w23 + 0xf9728d3fab84388) - (0xf9728d3fab84388 & w23) + 0x50839520 < 0x39d69153 ? 1 : 0);  /* 0x1008fbbb8 */
    if (((w23 + 0xf9728d3fab84388) - (0xf9728d3fab84388 & w23) + 0x50839520 < 0x39d69153 ) goto L_1008fbb6c;  /* 0x1008fbbc8 */
    goto L_1008fbad8;  /* 0x1008fbbc8 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x1008fbc1c */
    goto L_1008fbc38;  /* dispatch[0] */  /* 0x1008fbc2c */
    _objc_release(a0);  /* 0x1008fbc34 */
    /* 0x1008fbc68: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x1008fbc88 */
    *(uint64_t *)(frame + 0xa0) = ((0xd1579656 & ~ (0xf7ffb7fe & ~ 0xd1579e56)) >> 0x3e + 0xb627789a > 0x6f437ae4 ? 1 : 0);  /* 0x1008fbc8c */
    if (((0xd1579656 & ~ (0xf7ffb7fe & ~ 0xd1579e56)) >> 0x3e + 0xb627789a > 0x6f437ae4 ) goto L_1008fbca0;  /* 0x1008fbc9c */
    goto L_1008fbc38;  /* 0x1008fbc9c */
    /* 0x1008fbd0c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x1008fbd24 */
    /* 0x1008fbd64: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x1008fbd74 */
    goto L_1008fbd88;  /* dispatch[1] */  /* 0x1008fbd84 */
    uint64_t t_bd8c = (uint64_t)__Unwind_Resume(0, a1, a2);  /* 0x1008fbd8c */
    id r_bd94 = objc_msgSend(a0, a1);  /* 0x1008fbd94 */
    *(uint64_t *)(frame + 0x120) = ((0x9e15af9e & ~ 0xaffb7b47) | 0x6d7b6df7 ^ 0xc490ae48 > 0xe3b81925 ? 1 : 0);  /* 0x1008fbdf8 */
    if (((0x9e15af9e & ~ 0xaffb7b47) | 0x6d7b6df7 ^ 0xc490ae48 > 0xe3b81925 ) goto L_1008fbb60;  /* 0x1008fbe08 */
    goto L_1008fbb6c;  /* 0x1008fbe08 */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x1008fbe5c */
    goto L_1008fbfa0;  /* dispatch[0] */  /* 0x1008fbe6c */
    *(uint64_t *)(frame + 0x140) = ((0x7cd5aacf | ~ (0x31ba3319 | ~ 0x5cc4e4d4)) & 0x7cd5aeff != 0xc0831822 ? 1 : 0);  /* 0x1008fbec8 */
    /* 0x1008fbf00: umull x14, w14, w12 */
    uint64_t v14_bf14 = (0xb05ca36 & ~ 0x2d93374b - 0x319cc7b3) >> 0x3c & ~ 0x96dd737a | ~ (0xb05ca36 & ~ 0x2d93374b - 0x319cc7b3) >> 0x3c | 0x96dd737a;  /* 0x1008fbf14 */
    *(uint64_t *)(frame + 0x130) = (v14_bf14 == 0xa9f3f93d ? 1 : 0);  /* 0x1008fbf20 */
    if ((v14_bf14 == 0xa9f3f93d ) goto L_1008fbee4;  /* 0x1008fbf30 */
    goto L_1008fbd90;  /* 0x1008fbf30 */
    _objc_retain(a0);  /* 0x1008fbf38 */
    _objc_retain(a0);  /* 0x1008fbf88 */
    *(uint64_t *)(frame + 0x190) = ((0x1e9e1dc9 & r_bd94) & ~ (0x1e9e1dc9 & ~ r_bd94) & 0x4bab78ad + 0x691f5220 < 0xf2cd632c ? 1 : 0);  /* 0x1008fbf8c */
    uint64_t v8_bf94 = dispatch_table_101c45158[((0x1e9e1dc9 & r_bd94) & ~ (0x1e9e1dc9 & ~ r_bd94) & 0x4bab78ad + 0x691f5220 < 0xf2cd632c ? 1 : 0)];  /* 0x1008fbf94 */
    goto *(v8_bf94);  /* unresolved indirect jump */  /* 0x1008fbf9c */
    *(uint64_t *)(frame + 0x160) = ((0x6e5d1af8 | v8_bf94) & ~ (0x6e5d1af8 ^ v8_bf94) & 0x5f3e581d == 0x2a6a2f63 ? 1 : 0);  /* 0x1008fbfe8 */
    if (((0x6e5d1af8 | v8_bf94) & ~ (0x6e5d1af8 ^ v8_bf94) & 0x5f3e581d == 0x2a6a2f63 ) goto L_1008fbfa0;  /* 0x1008fbff8 */
    goto L_1008fbe70;  /* 0x1008fbff8 */
    uint64_t v11_c028 = dispatch_table_101c45178[((0x6e5d1af8 | v8_bf94) & ~ (0x6e5d1af8 ^ v8_bf94) & 0x5f3e581d == 0x2a6a2f63 ? 1 : 0)] + 0x10823;  /* 0x1008fc028 */
    uint64_t v11_c030 = (v11_c028 - v8_bf94) - (dispatch_table_101c45178[((0x6e5d1af8 | v8_bf94) & ~ (0x6e5d1af8 ^ v8_bf94) & 0x5f3e581d == 0x2a6a2f63 ? 1 : 0)]);  /* 0x1008fc030 */
    *(uint64_t *)(frame + 0xe0) = (v11_c030 > 0xb6337c4d ? 1 : 0);  /* 0x1008fc04c */
    if ((v11_c030 > 0xb6337c4d ) goto L_1008fbffc;  /* 0x1008fc05c */
    goto L_1008fc060;  /* 0x1008fc05c */
    _objc_release(0x80082547008ff3a4);  /* 0x1008fc060 */
    uint64_t t_c06c = (uint64_t)_os_unfair_lock_unlock(0x10207b308, @selector(copy), a2);  /* 0x1008fc06c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1008fc09c;  /* 0x1008fc094 */
L_1008fc098:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1008fc098 */
L_1008fc09c:;
    goto L_1018dae94;  /* 0x1008fc09c */
}

// ---- 0x1008fc0a0..0x1009009a4 (4673 insns) ----
uint64_t sub_1008fc0a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x270];
    uint64_t r_4;
    uint64_t r_d640;
    uint64_t r_d900;
    uint64_t r_dc30;
    uint64_t r_e5a8;
    uint64_t r_e840;
    uint64_t r_f0a0;
    uint64_t r_f3b4;
    uint64_t r_f95c;
    uint64_t r_fb18;
    uint64_t r_fc84;
    uint64_t t_c108;
    uint64_t t_cffc;
    uint64_t t_d48c;
    uint64_t t_d494;
    uint64_t t_d738;
    uint64_t t_d740;
    uint64_t t_d748;
    uint64_t t_d7a8;
    uint64_t t_d7b0;
    uint64_t t_d7b8;
    uint64_t t_d844;
    uint64_t t_d84c;
    uint64_t t_d8c4;
    uint64_t t_d8cc;
    uint64_t t_d8d4;
    uint64_t t_d908;
    uint64_t t_db34;
    uint64_t t_db3c;
    uint64_t t_de48;
    uint64_t t_de50;
    uint64_t t_df3c;
    uint64_t t_ebb4;
    uint64_t t_ebbc;
    uint64_t t_ef98;
    uint64_t t_efa0;
    uint64_t t_f2ec;
    uint64_t t_f2f4;
    uint64_t t_f72c;
    uint64_t t_f734;
    uint64_t t_f964;
    uint64_t t_faf8;
    uint64_t t_fb00;
    uint64_t t_fc64;
    uint64_t t_fc6c;
    uint64_t t_fd94;
    uint64_t t_fd9c;
    uint64_t t_ff10;
    uint64_t t_ff18;
    uint64_t v0_448;
    uint64_t v10_21c;
    uint64_t v10_80;
    uint64_t v10_98c;
    uint64_t v10_d344;
    uint64_t v10_e1ac;
    uint64_t v10_e1d0;
    uint64_t v10_e24c;
    uint64_t v10_e42c;
    uint64_t v10_e8cc;
    uint64_t v10_fad8;
    uint64_t v11_1a0;
    uint64_t v11_cfa4;
    uint64_t v11_d958;
    uint64_t v11_e338;
    uint64_t v11_f018;
    uint64_t v11_f5a8;
    uint64_t v13_ed48;
    uint64_t v14_d3b0;
    uint64_t v14_de38;
    uint64_t v14_e484;
    uint64_t v14_e578;
    uint64_t v14_e728;
    uint64_t v14_ea38;
    uint64_t v14_ea68;
    uint64_t v14_ee2c;
    uint64_t v14_f398;
    uint64_t v14_f94c;
    uint64_t v14_fc48;
    uint64_t v14_fe54;
    uint64_t v15_378;
    uint64_t v15_dd60;
    uint64_t v15_dd74;
    uint64_t v15_df14;
    uint64_t v15_e3a8;
    uint64_t v15_ea2c;
    uint64_t v15_f080;
    uint64_t v15_f2bc;
    uint64_t v15_f710;
    uint64_t v15_f7e4;
    uint64_t v15_ffdc;
    uint64_t v16_428;
    uint64_t v16_634;
    uint64_t v16_644;
    uint64_t v16_66c;
    uint64_t v16_fa64;
    uint64_t v25_280;
    uint64_t v26_d2d8;
    uint64_t v8_26c;
    uint64_t v8_4b8;
    uint64_t v8_530;
    uint64_t v8_560;
    uint64_t v8_828;
    uint64_t v8_944;
    uint64_t v8_d280;
    uint64_t v8_d57c;
    uint64_t v8_d5bc;
    uint64_t v8_d6ac;
    uint64_t v8_d728;
    uint64_t v8_d7cc;
    uint64_t v8_d830;
    uint64_t v8_d8a0;
    uint64_t v8_d8e8;
    uint64_t v8_da78;
    uint64_t v8_da7c;
    uint64_t v8_daac;
    uint64_t v8_dfb8;
    uint64_t v8_e898;
    uint64_t v8_e8d8;
    uint64_t v8_e95c;
    uint64_t v8_ead0;
    uint64_t v8_ee6c;
    uint64_t v8_f138;
    uint64_t v8_f49c;
    uint64_t v9_14c;
    uint64_t v9_6d0;
    uint64_t v9_774;
    uint64_t v9_874;
    uint64_t v9_ceb0;
    uint64_t v9_d964;
    uint64_t v9_dbb8;
    uint64_t v9_e6b8;
    uint64_t v9_ec1c;
    uint64_t v9_f1e4;
    uint64_t v9_f428;
    uint64_t v9_f644;
    uint64_t v9_f664;
    uint64_t v9_fec0;
    uint64_t v9_fecc;
L_1008fc0a0:;
    *(uint64_t *)((sp - 0x1) + 0x38) = a7;  /* 0x1008fc0c8 */
    *(uint64_t *)((sp - 0x1) + 0x30) = *(uint64_t *)(frame + 0x104);  /* 0x1008fc0ec */
    *(uint64_t *)(frame + 0x90) = 0x3c;  /* 0x1008fc100 */
    *(uint64_t *)((sp - 0x1) + 0x20) = a0;  /* 0x1008fc104 */
    uint64_t t_c108 = (uint64_t)_objc_retain(a0);  /* 0x1008fc108 */
    _objc_retain(a1);  /* 0x1008fc114 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1180) = 0x101c45228;  /* 0x1008fc128 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1170) = 0x101c45238;  /* 0x1008fc12c */
    *(uint64_t *)(frame + 0x60) = 0x3f;  /* 0x1008fc140 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1150) = 0x101c45248;  /* 0x1008fc144 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1140) = 0x101c45258;  /* 0x1008fc158 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1130) = 0x101c45268;  /* 0x1008fc15c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1120) = 0x101c45278;  /* 0x1008fc168 */
    *(uint64_t *)(frame + 0x10) = 0x45;  /* 0x1008fc174 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1100) = 0x101c45288;  /* 0x1008fc188 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x10f0) = 0x101c45298;  /* 0x1008fc18c */
    *(uint64_t *)((sp - 0x1) + 0x11ac) = 0x48;  /* 0x1008fc1a0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x10d0) = 0x101c452a8;  /* 0x1008fc1a4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x10c0) = 0x101c452b8;  /* 0x1008fc1b8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x10b0) = 0x101c452c8;  /* 0x1008fc1bc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x10a0) = 0x101c452d8;  /* 0x1008fc1c8 */
    *(uint64_t *)((sp - 0x1) + 0x115c) = 0x4e;  /* 0x1008fc1d4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1080) = 0x101c452e8;  /* 0x1008fc1e8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1070) = 0x101c452f8;  /* 0x1008fc1ec */
    *(uint64_t *)((sp - 0x1) + 0x112c) = 0x51;  /* 0x1008fc200 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1050) = 0x101c45308;  /* 0x1008fc204 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1040) = 0x101c45318;  /* 0x1008fc218 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1030) = 0x101c45328;  /* 0x1008fc21c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1020) = 0x101c45338;  /* 0x1008fc228 */
    *(uint64_t *)((sp - 0x1) + 0x10dc) = 0x57;  /* 0x1008fc234 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x1000) = 0x101c45348;  /* 0x1008fc248 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xff0) = 0x101c45358;  /* 0x1008fc24c */
    *(uint64_t *)((sp - 0x1) + 0x10ac) = 0x5a;  /* 0x1008fc260 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xfd0) = 0x101c45368;  /* 0x1008fc264 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xfc0) = 0x101c45378;  /* 0x1008fc278 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xfb0) = 0x101c45388;  /* 0x1008fc27c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xfa0) = 0x101c45398;  /* 0x1008fc288 */
    *(uint64_t *)((sp - 0x1) + 0x105c) = 0x60;  /* 0x1008fc294 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf80) = 0x101c453a8;  /* 0x1008fc2a8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf70) = 0x101c453b8;  /* 0x1008fc2ac */
    *(uint64_t *)((sp - 0x1) + 0x102c) = 0x63;  /* 0x1008fc2c0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf50) = 0x101c453c8;  /* 0x1008fc2c4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf40) = 0x101c453d8;  /* 0x1008fc2d0 */
    *(uint64_t *)((sp - 0x1) + 0xffc) = 0x67;  /* 0x1008fc2dc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf20) = 0x101c453e8;  /* 0x1008fc2f0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf10) = 0x101c453f8;  /* 0x1008fc2f4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xf00) = 0x101c45408;  /* 0x1008fc308 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xef0) = 0x101c45418;  /* 0x1008fc30c */
    *(uint64_t *)((sp - 0x1) + 0xfac) = 0x6d;  /* 0x1008fc320 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xed0) = 0x101c45428;  /* 0x1008fc324 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xec0) = 0x101c45438;  /* 0x1008fc330 */
    *(uint64_t *)((sp - 0x1) + 0xf7c) = 0x70;  /* 0x1008fc33c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xea0) = 0x101c45448;  /* 0x1008fc350 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe90) = 0x101c45458;  /* 0x1008fc354 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe80) = 0x101c45468;  /* 0x1008fc368 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe70) = 0x101c45478;  /* 0x1008fc36c */
    *(uint64_t *)((sp - 0x1) + 0xf2c) = 0x76;  /* 0x1008fc378 */
    *(uint64_t *)((sp - 0x1) + 0xf1c) = 0x78;  /* 0x1008fc384 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe40) = 0x101c45488;  /* 0x1008fc398 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe30) = 0x101c45498;  /* 0x1008fc39c */
    *(uint64_t *)((sp - 0x1) + 0xeec) = 0x7b;  /* 0x1008fc3b0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe10) = 0x101c454a8;  /* 0x1008fc3b4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xe00) = 0x101c454b8;  /* 0x1008fc3c0 */
    *(uint64_t *)((sp - 0x1) + 0xebc) = 0x7f;  /* 0x1008fc3cc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xde0) = 0x101c454c8;  /* 0x1008fc3e0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xdd0) = 0x101c454d8;  /* 0x1008fc3e4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xdc0) = 0x101c454e8;  /* 0x1008fc3f8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xdb0) = 0x101c454f8;  /* 0x1008fc3fc */
    *(uint64_t *)((sp - 0x1) + 0xe6c) = 0x85;  /* 0x1008fc410 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd90) = 0x101c45508;  /* 0x1008fc414 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd80) = 0x101c45518;  /* 0x1008fc420 */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = 0x88;  /* 0x1008fc42c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd60) = 0x101c45528;  /* 0x1008fc440 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd50) = 0x101c45538;  /* 0x1008fc444 */
    *(uint64_t *)((sp - 0x1) + 0xe0c) = 0x8c;  /* 0x1008fc458 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd30) = 0x101c45548;  /* 0x1008fc45c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd20) = 0x101c45558;  /* 0x1008fc468 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0x90;  /* 0x1008fc474 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xd00) = 0x101c45568;  /* 0x1008fc488 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xcf0) = 0x101c45578;  /* 0x1008fc48c */
    *(uint64_t *)((sp - 0x1) + 0xdac) = 0x93;  /* 0x1008fc498 */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = 0x95;  /* 0x1008fc4a4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xcc0) = 0x101c45588;  /* 0x1008fc4b8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xcb0) = 0x101c45598;  /* 0x1008fc4bc */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = 0x99;  /* 0x1008fc4d0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc90) = 0x101c455a8;  /* 0x1008fc4d4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc80) = 0x101c455b8;  /* 0x1008fc4e0 */
    *(uint64_t *)((sp - 0x1) + 0xd3c) = 0x9c;  /* 0x1008fc4ec */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc60) = 0x101c455c8;  /* 0x1008fc500 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc50) = 0x101c455d8;  /* 0x1008fc504 */
    *(uint64_t *)((sp - 0x1) + 0xd0c) = 0xa0;  /* 0x1008fc518 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc30) = 0x101c455e8;  /* 0x1008fc51c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc20) = 0x101c455f8;  /* 0x1008fc530 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc10) = 0x101c45608;  /* 0x1008fc534 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xc00) = 0x101c45618;  /* 0x1008fc540 */
    *(uint64_t *)((sp - 0x1) + 0xcbc) = 0xa6;  /* 0x1008fc54c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xbe0) = 0x101c45628;  /* 0x1008fc560 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xbd0) = 0x101c45638;  /* 0x1008fc564 */
    *(uint64_t *)((sp - 0x1) + 0xc8c) = 0xa9;  /* 0x1008fc570 */
    *(uint64_t *)((sp - 0x1) + 0xc7c) = 0xab;  /* 0x1008fc57c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xba0) = 0x101c45648;  /* 0x1008fc590 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb90) = 0x101c45658;  /* 0x1008fc594 */
    *(uint64_t *)((sp - 0x1) + 0xc4c) = 0xaf;  /* 0x1008fc5a8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb70) = 0x101c45668;  /* 0x1008fc5ac */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb60) = 0x101c45678;  /* 0x1008fc5b8 */
    *(uint64_t *)((sp - 0x1) + 0xc1c) = 0xb2;  /* 0x1008fc5c4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb40) = 0x101c45688;  /* 0x1008fc5d8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb30) = 0x101c45698;  /* 0x1008fc5dc */
    *(uint64_t *)((sp - 0x1) + 0xbec) = 0xb6;  /* 0x1008fc5f0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb10) = 0x101c456a8;  /* 0x1008fc5f4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xb00) = 0x101c456b8;  /* 0x1008fc608 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xaf0) = 0x101c456c8;  /* 0x1008fc60c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xae0) = 0x101c456d8;  /* 0x1008fc620 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xad0) = 0x101c456e8;  /* 0x1008fc624 */
    *(uint64_t *)((sp - 0x1) + 0xb8c) = 0xbc;  /* 0x1008fc638 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xab0) = 0x101c456f8;  /* 0x1008fc63c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xaa0) = 0x101c45708;  /* 0x1008fc648 */
    *(uint64_t *)((sp - 0x1) + 0xb5c) = 0xc0;  /* 0x1008fc654 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa80) = 0x101c45718;  /* 0x1008fc668 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa70) = 0x101c45728;  /* 0x1008fc66c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa60) = 0x101c45738;  /* 0x1008fc680 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa50) = 0x101c45748;  /* 0x1008fc684 */
    *(uint64_t *)((sp - 0x1) + 0xb0c) = 0xc6;  /* 0x1008fc698 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa30) = 0x101c45758;  /* 0x1008fc69c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0xa20) = 0x101c45768;  /* 0x1008fc6a8 */
    *(uint64_t *)((sp - 0x1) + 0xadc) = 0x10d;  /* 0x1008fc6b4 */
    *(uint64_t *)((sp - 0x1) + 0xacc) = 0xca;  /* 0x1008fc6c8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x9f0) = 0x101c45778;  /* 0x1008fc6cc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x9e0) = 0x101c45788;  /* 0x1008fc6d8 */
    *(uint64_t *)((sp - 0x1) + 0xa9c) = 0x131;  /* 0x1008fc6e4 */
    *(uint64_t *)((sp - 0x1) + 0xa8c) = 0xce;  /* 0x1008fc6f0 */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = 0x12e;  /* 0x1008fc6fc */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0xd0;  /* 0x1008fc708 */
    *(uint64_t *)((sp - 0x1) + 0xa5c) = 0xd8;  /* 0x1008fc714 */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = 0xd2;  /* 0x1008fc71c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x970) = 0x101c45798;  /* 0x1008fc72c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x960) = 0x101c457a8;  /* 0x1008fc738 */
    *(uint64_t *)((sp - 0x1) + 0xa1c) = 0xd5;  /* 0x1008fc740 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x940) = 0x101c457b8;  /* 0x1008fc74c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x930) = 0x101c457c8;  /* 0x1008fc75c */
    *(uint64_t *)((sp - 0x1) + 0x9ec) = 0xd8;  /* 0x1008fc764 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x910) = 0x101c457d8;  /* 0x1008fc770 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x900) = 0x101c457e8;  /* 0x1008fc77c */
    *(uint64_t *)((sp - 0x1) + 0x9bc) = 0x12e;  /* 0x1008fc784 */
    *(uint64_t *)((sp - 0x1) + 0x9ac) = 0xdc;  /* 0x1008fc790 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8d0) = 0x101c457f8;  /* 0x1008fc79c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8c0) = 0x101c45808;  /* 0x1008fc7a8 */
    *(uint64_t *)((sp - 0x1) + 0x97c) = 0xdf;  /* 0x1008fc7b4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x8a0) = 0x101c45818;  /* 0x1008fc7c0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x890) = 0x101c45828;  /* 0x1008fc7cc */
    *(uint64_t *)((sp - 0x1) + 0x94c) = 0x12e;  /* 0x1008fc7d4 */
    *(uint64_t *)((sp - 0x1) + 0x93c) = 0xe3;  /* 0x1008fc7e0 */
    *(uint64_t *)((sp - 0x1) + 0x92c) = 0xe4;  /* 0x1008fc7ec */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x850) = 0x101c45838;  /* 0x1008fc800 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x840) = 0x101c45848;  /* 0x1008fc804 */
    *(uint64_t *)((sp - 0x1) + 0x8fc) = 0x12e;  /* 0x1008fc80c */
    *(uint64_t *)((sp - 0x1) + 0x8ec) = 0xe8;  /* 0x1008fc818 */
    *(uint64_t *)((sp - 0x1) + 0x8dc) = 0xe9;  /* 0x1008fc824 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x800) = 0x101c45858;  /* 0x1008fc830 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7f0) = 0x101c45868;  /* 0x1008fc83c */
    *(uint64_t *)((sp - 0x1) + 0x8ac) = 0x12e;  /* 0x1008fc844 */
    *(uint64_t *)((sp - 0x1) + 0x89c) = 0xed;  /* 0x1008fc850 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7c0) = 0x101c45878;  /* 0x1008fc85c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x7b0) = 0x101c45888;  /* 0x1008fc868 */
    *(uint64_t *)((sp - 0x1) + 0x86c) = 0xf0;  /* 0x1008fc874 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x790) = 0x101c45898;  /* 0x1008fc880 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x780) = 0x101c458a8;  /* 0x1008fc88c */
    *(uint64_t *)((sp - 0x1) + 0x83c) = 0x12e;  /* 0x1008fc894 */
    *(uint64_t *)((sp - 0x1) + 0x82c) = 0xf4;  /* 0x1008fc8a8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x750) = 0x101c458b8;  /* 0x1008fc8ac */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x740) = 0x101c458c8;  /* 0x1008fc8b8 */
    *(uint64_t *)((sp - 0x1) + 0x7fc) = 0xf7;  /* 0x1008fc8c4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x720) = 0x101c458d8;  /* 0x1008fc8d8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x710) = 0x101c458e8;  /* 0x1008fc8dc */
    *(uint64_t *)((sp - 0x1) + 0x7cc) = 0x12e;  /* 0x1008fc8e4 */
    *(uint64_t *)((sp - 0x1) + 0x7bc) = 0xfb;  /* 0x1008fc8f0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6e0) = 0x101c458f8;  /* 0x1008fc8fc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6d0) = 0x101c45908;  /* 0x1008fc908 */
    *(uint64_t *)((sp - 0x1) + 0x78c) = 0xfe;  /* 0x1008fc914 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6b0) = 0x101c45918;  /* 0x1008fc920 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x6a0) = 0x101c45928;  /* 0x1008fc92c */
    *(uint64_t *)((sp - 0x1) + 0x75c) = 0x12e;  /* 0x1008fc934 */
    *(uint64_t *)((sp - 0x1) + 0x74c) = 0x102;  /* 0x1008fc940 */
    *(uint64_t *)((sp - 0x1) + 0x73c) = 0x103;  /* 0x1008fc94c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x660) = 0x101c45938;  /* 0x1008fc958 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x650) = 0x101c45948;  /* 0x1008fc964 */
    *(uint64_t *)((sp - 0x1) + 0x70c) = 0x12e;  /* 0x1008fc96c */
    *(uint64_t *)((sp - 0x1) + 0x6fc) = 0x107;  /* 0x1008fc980 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x620) = 0x101c45958;  /* 0x1008fc984 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x610) = 0x101c45968;  /* 0x1008fc990 */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0x10a;  /* 0x1008fc99c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5f0) = 0x101c45978;  /* 0x1008fc9b0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5e0) = 0x101c45988;  /* 0x1008fc9b4 */
    *(uint64_t *)((sp - 0x1) + 0x69c) = 0x12e;  /* 0x1008fc9bc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5c0) = 0x101c45998;  /* 0x1008fc9c8 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x5b0) = 0x101c459a8;  /* 0x1008fc9d4 */
    *(uint64_t *)((sp - 0x1) + 0x66c) = 0x110;  /* 0x1008fc9e0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x590) = 0x101c459b8;  /* 0x1008fc9ec */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x580) = 0x101c459c8;  /* 0x1008fc9f8 */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0x114;  /* 0x1008fca04 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x560) = 0x101c459d8;  /* 0x1008fca10 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x550) = 0x101c459e8;  /* 0x1008fca1c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x540) = 0x101c459f8;  /* 0x1008fca28 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x530) = 0x101c45a08;  /* 0x1008fca34 */
    *(uint64_t *)((sp - 0x1) + 0x5ec) = 0x11a;  /* 0x1008fca40 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x510) = 0x101c45a18;  /* 0x1008fca4c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x500) = 0x101c45a28;  /* 0x1008fca58 */
    *(uint64_t *)((sp - 0x1) + 0x5bc) = 0x11e;  /* 0x1008fca64 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4e0) = 0x101c45a38;  /* 0x1008fca70 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4d0) = 0x101c45a48;  /* 0x1008fca7c */
    *(uint64_t *)((sp - 0x1) + 0x58c) = 0x121;  /* 0x1008fca88 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x123;  /* 0x1008fca94 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x4a0) = 0x101c45a58;  /* 0x1008fcaa0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x490) = 0x101c45a68;  /* 0x1008fcaac */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0x12b;  /* 0x1008fcab8 */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0x127;  /* 0x1008fcac4 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x460) = 0x101c45a78;  /* 0x1008fcad0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x450) = 0x101c45a88;  /* 0x1008fcadc */
    *(uint64_t *)((sp - 0x1) + 0x50c) = 0x12a;  /* 0x1008fcae8 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0x12b;  /* 0x1008fcaf0 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x420) = 0x101c45a98;  /* 0x1008fcafc */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x410) = 0x101c45aa8;  /* 0x1008fcb08 */
    *(uint64_t *)((sp - 0x1) + 0x4cc) = 0x12e;  /* 0x1008fcb18 */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x3f0) = 0x101c45ab8;  /* 0x1008fcb1c */
    *(uint64_t *)((sp - 0x1) + 0xd0 + 0x3e0) = 0x101c45ac8;  /* 0x1008fcb28 */
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0x131;  /* 0x1008fcb30 */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0x3d;  /* 0x1008fcb3c */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x40;  /* 0x1008fcb48 */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x43;  /* 0x1008fcb54 */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0x46;  /* 0x1008fcb60 */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x49;  /* 0x1008fcb6c */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x4c;  /* 0x1008fcb78 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x4f;  /* 0x1008fcb84 */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0x52;  /* 0x1008fcb90 */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0x55;  /* 0x1008fcb9c */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x58;  /* 0x1008fcba8 */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0x5b;  /* 0x1008fcbb4 */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0x5e;  /* 0x1008fcbc0 */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x61;  /* 0x1008fcbcc */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x64;  /* 0x1008fcbd8 */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x68;  /* 0x1008fcbe4 */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x6b;  /* 0x1008fcbf0 */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x6e;  /* 0x1008fcbfc */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x71;  /* 0x1008fcc08 */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x74;  /* 0x1008fcc14 */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x79;  /* 0x1008fcc20 */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x7c;  /* 0x1008fcc2c */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x80;  /* 0x1008fcc38 */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x83;  /* 0x1008fcc44 */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x86;  /* 0x1008fcc50 */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x89;  /* 0x1008fcc5c */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x8e;  /* 0x1008fcc68 */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x91;  /* 0x1008fcc74 */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x97;  /* 0x1008fcc80 */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x9a;  /* 0x1008fcc8c */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x9e;  /* 0x1008fcc98 */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0xa1;  /* 0x1008fcca4 */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0xa4;  /* 0x1008fccb0 */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0xa7;  /* 0x1008fccbc */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0xac;  /* 0x1008fccc8 */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0xb0;  /* 0x1008fccd4 */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0xb4;  /* 0x1008fcce0 */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0xb7;  /* 0x1008fccec */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0xba;  /* 0x1008fccf8 */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0xbe;  /* 0x1008fcd04 */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0xc1;  /* 0x1008fcd10 */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0xc4;  /* 0x1008fcd1c */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0xc7;  /* 0x1008fcd28 */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0xcb;  /* 0x1008fcd34 */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0xd3;  /* 0x1008fcd40 */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0xd6;  /* 0x1008fcd4c */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0xd9;  /* 0x1008fcd58 */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0xdd;  /* 0x1008fcd64 */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0xe0;  /* 0x1008fcd70 */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0xe5;  /* 0x1008fcd7c */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0xea;  /* 0x1008fcd88 */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0xee;  /* 0x1008fcd94 */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0xf1;  /* 0x1008fcda0 */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0xf5;  /* 0x1008fcdac */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0xf8;  /* 0x1008fcdb8 */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0xfc;  /* 0x1008fcdc4 */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0xff;  /* 0x1008fcdd0 */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x104;  /* 0x1008fcddc */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x108;  /* 0x1008fcde8 */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x10b;  /* 0x1008fcdf4 */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0x10e;  /* 0x1008fce00 */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0x112;  /* 0x1008fce0c */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0x115;  /* 0x1008fce14 */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0x118;  /* 0x1008fce1c */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0x11c;  /* 0x1008fce24 */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0x11f;  /* 0x1008fce2c */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0x124;  /* 0x1008fce34 */
    *(uint64_t *)((sp - 0x1) + 0x6c) = 0x128;  /* 0x1008fce3c */
    uint64_t v9_ceb0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1180)) + ((0x6bf39b2a & ~ 0xffffffff4e299e24) | (0xffffffff4e299e24 & ~ 0x6bf39b2a) | 0x8b351164 & 0xbf7739ec < 0xe32d99 ? 1 : 0));  /* 0x1008fceb0 */
    *(uint64_t *)((sp - 0x1) + 0x5c) = 0x12c;  /* 0x1008fceb8 */
    *(uint64_t *)((sp - 0x1) + 0x4c) = 0x12f;  /* 0x1008fcec4 */
    *(uint64_t *)(frame + 0x80) = ((0x6bf39b2a & ~ 0xffffffff4e299e24) | (0xffffffff4e299e24 & ~ 0x6bf39b2a) | 0x8b351164 & 0xbf7739ec < 0xe32d99 ? 1 : 0);  /* 0x1008fcec8 */
    goto *(v9_ceb0);  /* unresolved indirect jump */  /* 0x1008fced0 */
    /* 0x1008fcefc: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x9dc) = 0x1;  /* 0x1008fcf20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x910)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fcf30 */
    *(uint64_t *)((sp - 0x1) + 0x104c) = ((0xc7ddbd50 | ~ 0x13c0523ab + 0x13c0523ab) + 0x1 & 0x218da251 != 0x828cb96 ? 1 : 0);  /* 0x1008fcf9c */
    uint64_t v11_cfa4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xf80)) + ((0xc7ddbd50 | ~ 0x13c0523ab + 0x13c0523ab) + 0x1 & 0x218da251 != 0x828cb96 ? 1 : 0));  /* 0x1008fcfa4 */
    goto *(v11_cfa4);  /* unresolved indirect jump */  /* 0x1008fcfac */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x30));  /* 0x1008fcfb4 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x38));  /* 0x1008fcfbc */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x8));  /* 0x1008fcfc4 */
    _objc_release(a5);  /* 0x1008fcfcc */
    _objc_release(a4);  /* 0x1008fcfd4 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x10));  /* 0x1008fcfdc */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x28));  /* 0x1008fcfe4 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x18));  /* 0x1008fcfec */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x20));  /* 0x1008fcff4 */
    uint64_t t_cffc = (uint64_t)__Unwind_Resume(a1, a1, a2);  /* 0x1008fcffc */
    _objc_release(a2);  /* 0x1008fd004 */
    _objc_release(a2);  /* 0x1008fd00c */
    *(uint64_t *)((sp - 0x1) + 0x51c) = 0x1;  /* 0x1008fd014 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x450)) + 0x8));  /* unresolved indirect jump */  /* 0x1008fd024 */
    /* 0x1008fd06c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x56c) = ((0x81a1aa13 & ~ (0xb5a9bb1b & ~ 0x81f1aeb7)) & 0xd99af839 >> 0x3e != 0x86c751c5 ? 1 : 0);  /* 0x1008fd084 */
    *(uint64_t *)((sp - 0x1) + 0x55c) = 0x1;  /* 0x1008fd0dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x490)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fd0ec */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x1;  /* 0x1008fd0fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x420)) + 0x8));  /* unresolved indirect jump */  /* 0x1008fd10c */
    _objc_release(0x101c41720);  /* 0x1008fd114 */
    /* 0x1008fd134: umull x8, w8, w9 */
    _objc_release(0x101c41720);  /* 0x1008fd178 */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x1;  /* 0x1008fd17c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x410)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fd18c */
    *(uint64_t *)((sp - 0x1) + 0x81c) = 0x0;  /* 0x1008fd21c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x750)) + 0x0));  /* unresolved indirect jump */  /* 0x1008fd22c */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = ((0xa9c9e0f8 / 0x318b0d04) + (0xa9c9e0f8 / 0x318b0d04) & 0x5f364abc - 0x5f364abc != 0x6d708948 ? 1 : 0);  /* 0x1008fd278 */
    uint64_t v8_d280 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x970)) + ((0xa9c9e0f8 / 0x318b0d04) + (0xa9c9e0f8 / 0x318b0d04) & 0x5f364abc - 0x5f364abc != 0x6d708948 ? 1 : 0));  /* 0x1008fd280 */
    goto *(v8_d280);  /* unresolved indirect jump */  /* 0x1008fd288 */
    _objc_release(0x2374106);  /* 0x1008fd290 */
    uint64_t v26_d2d8 = ((0x59aeb6ad / 0xf0e118b5) + 0x41aedcaf | 0xd384ae54 madd (0x59aeb6ad / 0xf0e118b5) + 0x41aedcaf & 0xd384ae54 < 0x249aad20 ? 1 : 0);  /* 0x1008fd2d8 */
    _objc_release(0x2374106);  /* 0x1008fd2e0 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = v26_d2d8;  /* 0x1008fd2e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x960)) + v26_d2d8));  /* unresolved indirect jump */  /* 0x1008fd2f4 */
    uint64_t v10_d344 = (0xffffffffdb1b21b4 | ~ 0xc4ab5) & ~ (0xffffffffdb1b21b4 & ~ 0xc4ab5) | 0x66d96dd4 & ~ (0xffffffffdb1b21b4 | ~ 0xc4ab5) & ~ (0xffffffffdb1b21b4 & ~ 0xc4ab5) ^ 0x66d96dd4;  /* 0x1008fd344 */
    *(uint64_t *)((sp - 0x1) + 0xa0c) = ((v10_d344 + 0xdd9f0c35) < 0xfe990db1 ? 1 : 0);  /* 0x1008fd364 */
    /* 0x1008fd390: eon w15, w14, w8 */
    /* 0x1008fd39c: umull x14, w14, w12 */
    uint64_t v14_d3b0 = (0x7e850d33 | ~ (0xc3e45e06 | ~ 0x3288753f)) & ~ 0x3288753f >> 0x3a | ~ 0x40b4c61f & ~ (0x7e850d33 | ~ (0xc3e45e06 | ~ 0x3288753f)) & ~ 0x3288753f >> 0x3a & ~ 0x40b4c61f;  /* 0x1008fd3b0 */
    *(uint64_t *)((sp - 0x1) + 0x9fc) = (v14_d3b0 == 0x5a64bab7 ? 1 : 0);  /* 0x1008fd3bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x930)) + (v14_d3b0 == 0x5a64bab7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008fd3cc */
    *(uint64_t *)((sp - 0x1) + 0x99c) = 0;  /* 0x1008fd3d4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xd0 + 0x8d0)));  /* unresolved indirect jump */  /* 0x1008fd3e4 */
    *(uint64_t *)((sp - 0x1) + 0xbbc) = (0 == 0x0 ? 1 : 0);  /* 0x1008fd3f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xaf0)) + (0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008fd400 */
    *(uint64_t *)((sp - 0x1) + 0xbac) = 0x1;  /* 0x1008fd408 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xae0)) + 0x8));  /* unresolved indirect jump */  /* 0x1008fd418 */
    *(uint64_t *)((sp - 0x1) + 0xb9c) = 0x0;  /* 0x1008fd464 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xad0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008fd474 */
    uint64_t t_d48c = sub_1009009a4(0x1018e3ad2, 0x81, a2, a3, a4, a5);  /* 0x1008fd48c */
    uint64_t t_d494 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d48c);  /* 0x1008fd494 */
    *(uint64_t *)((sp - 0x1) + 0xb7c) = 0x1;  /* 0x1008fd4f4 */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = 0x0;  /* 0x1008fd538 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xaa0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008fd548 */
    /* 0x1008fd578: eon w8, w8, w9 */
    uint64_t v8_d57c = (0x68b64fd & ~ 0xc7f6088d) & ~ (0xc7f6088d & ~ 0x68b64fd) + (0x9a74e3f3 & ~ (0x68b64fd & ~ 0xc7f6088d) & ~ (0xc7f6088d & ~ 0x68b64fd));  /* 0x1008fd57c */
    uint64_t v8_d5bc = (0xcd2cb10a & ~ (v8_d57c & 0x29c70ce5)) | (v8_d57c & 0x29c70ce5) & ~ 0xcd2cb10a ^ 0xddc667bf | ~ (v8_d57c & 0x29c70ce5) | ~ 0x10ead6b5;  /* 0x1008fd5bc */
    *(uint64_t *)((sp - 0x1) + 0xb4c) = (v8_d5bc != 0x8b273a55 ? 1 : 0);  /* 0x1008fd5d0 */
    /* 0x1008fd60c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0x1;  /* 0x1008fd620 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa70)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fd630 */
    id r_d640 = objc_msgSend(0x1e8faf3d, 0x81);  /* 0x1008fd640 */
    *(uint64_t *)((sp - 0x1) + 0xb2c) = ((0xb20fb1fa | ~ 0xf7fffff3 + 0xf7fffff3) + 0x1 & 0x8fb68fd3 == 0x33c72489 ? 1 : 0);  /* 0x1008fd6a4 */
    uint64_t v8_d6ac = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa60)) + ((0xb20fb1fa | ~ 0xf7fffff3 + 0xf7fffff3) + 0x1 & 0x8fb68fd3 == 0x33c72489 ? 1 : 0));  /* 0x1008fd6ac */
    goto *(v8_d6ac);  /* unresolved indirect jump */  /* 0x1008fd6b4 */
    /* 0x1008fd6fc: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x6ec) = ((0x781db3c9 / 0x4a21698d) + 0xa8d338e - 0x6f56ab32 - 0xa8d338e >> 0x3a * 0x7bedb028 < 0x5f5e42b4 ? 1 : 0);  /* 0x1008fd720 */
    uint64_t v8_d728 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x620)) + ((0x781db3c9 / 0x4a21698d) + 0xa8d338e - 0x6f56ab32 - 0xa8d338e >> 0x3a * 0x7bedb028 < 0x5f5e42b4 ? 1 : 0));  /* 0x1008fd728 */
    goto *(v8_d728);  /* unresolved indirect jump */  /* 0x1008fd730 */
    uint64_t t_d738 = (uint64_t)_objc_retain(0xeb57d1da);  /* 0x1008fd738 */
    uint64_t t_d740 = (uint64_t)_objc_retain(0x1e8faf3d);  /* 0x1008fd740 */
    uint64_t t_d748 = (uint64_t)_objc_retain(a4);  /* 0x1008fd748 */
    _objc_retain(a5);  /* 0x1008fd750 */
    /* 0x1008fd770: umull x8, w8, w9 */
    /* 0x1008fd78c: umull x8, w8, w9 */
    uint64_t t_d7a8 = (uint64_t)_objc_retain(0xeb57d1da);  /* 0x1008fd7a8 */
    uint64_t t_d7b0 = (uint64_t)_objc_retain(0x1e8faf3d);  /* 0x1008fd7b0 */
    uint64_t t_d7b8 = (uint64_t)_objc_retain(a4);  /* 0x1008fd7b8 */
    _objc_retain(a5);  /* 0x1008fd7c0 */
    *(uint64_t *)(frame + 0x70) = ((0x9025e634 / 0xb00a0240) >> 0x3e + 0xa8cde2a3 >> 0x3d < 0xf4e38f14 ? 1 : 0);  /* 0x1008fd7c4 */
    uint64_t v8_d7cc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1170)) + ((0x9025e634 / 0xb00a0240) >> 0x3e + 0xa8cde2a3 >> 0x3d < 0xf4e38f14 ? 1 : 0));  /* 0x1008fd7cc */
    goto *(v8_d7cc);  /* unresolved indirect jump */  /* 0x1008fd7d4 */
    *(uint64_t *)(frame + 0x50) = ((0x94b94040 | ~ (0x94b94344 | ~ 0xf7b95c6a)) + 0x60f45eb3 < 0x5a029158 ? 1 : 0);  /* 0x1008fd828 */
    uint64_t v8_d830 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1150)) + ((0x94b94040 | ~ (0x94b94344 | ~ 0xf7b95c6a)) + 0x60f45eb3 < 0x5a029158 ? 1 : 0));  /* 0x1008fd830 */
    goto *(v8_d830);  /* unresolved indirect jump */  /* 0x1008fd83c */
    uint64_t t_d844 = (uint64_t)_objc_retain(0x1e8faf3d);  /* 0x1008fd844 */
    uint64_t t_d84c = (uint64_t)_objc_retain(v26_d2d8);  /* 0x1008fd84c */
    _objc_retain(r_d640);  /* 0x1008fd854 */
    /* 0x1008fd880: umull x9, w8, w9 */
    uint64_t v8_d8a0 = (0xdfbdfbb7 & ~ (0x963cf287 & ~ 0x5d89e9b2)) - 0x0 + 0x0 >> 0x1e & ~ 0x84c94db7 << 0x1 - (0x84c94db7 ^ (0xdfbdfbb7 & ~ (0x963cf287 & ~ 0x5d89e9b2)) - 0x0 + 0x0);  /* 0x1008fd8a0 */
    uint64_t t_d8c4 = (uint64_t)_objc_retain(0x1e8faf3d);  /* 0x1008fd8c4 */
    uint64_t t_d8cc = (uint64_t)_objc_retain(v26_d2d8);  /* 0x1008fd8cc */
    uint64_t t_d8d4 = (uint64_t)_objc_retain(r_d640);  /* 0x1008fd8d4 */
    *(uint64_t *)(frame + 0x40) = ((v8_d8a0 | 0x76d2c4e5) & ~ (v8_d8a0 ^ 0x76d2c4e5) != 0x5a712d2 ? 1 : 0);  /* 0x1008fd8e0 */
    uint64_t v8_d8e8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1140)) + ((v8_d8a0 | 0x76d2c4e5) & ~ (v8_d8a0 ^ 0x76d2c4e5) != 0x5a712d2 ? 1 : 0));  /* 0x1008fd8e8 */
    goto *(v8_d8e8);  /* unresolved indirect jump */  /* 0x1008fd8f0 */
    id r_d900 = [0x4008000000000224 dictionary:*(uint64_t *)((sp - 0x1) + 0x38)];  /* 0x1008fd900 */
    uint64_t t_d908 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d900);  /* 0x1008fd908 */
    uint64_t v11_d958 = (0xebc6cdbe / 0x964ceccc) & 0x3caa97e5 + 0x460c6acd | ~ 0x2f4378dd * (0xebc6cdbe / 0x964ceccc) & 0x3caa97e5 + 0x460c6acd & ~ 0x2f4378dd;  /* 0x1008fd958 */
    uint64_t v9_d964 = (0xebc6cdbe / 0x964ceccc) & 0x3caa97e5 + 0x460c6acd | 0x2f4378dd madd (0xebc6cdbe / 0x964ceccc) & 0x3caa97e5 + 0x460c6acd & 0x2f4378dd;  /* 0x1008fd964 */
    *(uint64_t *)(frame + 0x30) = (v9_d964 > 0x4bc7f902 ? 1 : 0);  /* 0x1008fd978 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1130)) + (v9_d964 > 0x4bc7f902 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008fd98c */
    *(uint64_t *)((sp - 0x1) + 0xabc) = ((0xfd70d42 | ~ 0x880c0801) & 0xb82cfabd + 0xd4a470e9 - 0x12b6678c - 0xd4a470e9 * 0x2bd3e30 < 0xcf8a2307 ? 1 : 0);  /* 0x1008fd9fc */
    *(uint64_t *)((sp - 0x1) + 0xaac) = 0x1;  /* 0x1008fda3c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x9e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fda4c */
    _objc_release(0x84c94db7);  /* 0x1008fda54 */
    uint64_t v8_da78 = (t_d908 + (0xe0b3f9a6 / 0x8005a259)) + (t_d908 + (0xe0b3f9a6 / 0x8005a259)) ^ ((v8_d8a0 | 0x76d2c4e5) & ~ (v8_d8a0 ^ 0x76d2c4e5) != 0x5a712d2 ? 1 : 0);  /* 0x1008fda78 */
    uint64_t v8_da7c = v8_da78 - (t_d908 + (0xe0b3f9a6 / 0x8005a259)) & ~ ((v8_d8a0 | 0x76d2c4e5) & ~ (v8_d8a0 ^ 0x76d2c4e5) != 0x5a712d2 ? 1 : 0);  /* 0x1008fda7c */
    _objc_release(0x84c94db7);  /* 0x1008fdaa0 */
    *(uint64_t *)((sp - 0x1) + 0xe7c) = ((0x76d2c4e5 & ~ v8_da7c) | (v8_da7c & ~ 0x76d2c4e5) < 0xaaab76d2 ? 1 : 0);  /* 0x1008fdaa4 */
    uint64_t v8_daac = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xdb0)) + ((0x76d2c4e5 & ~ v8_da7c) | (v8_da7c & ~ 0x76d2c4e5) < 0xaaab76d2 ? 1 : 0));  /* 0x1008fdaac */
    goto *(v8_daac);  /* unresolved indirect jump */  /* 0x1008fdab4 */
    *(uint64_t *)((sp - 0x1) + 0xe5c) = 0x1;  /* 0x1008fdb10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd90)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fdb20 */
    uint64_t t_db34 = sub_1009009a4(0x187fc7513, 0x91, *(uint64_t *)((sp - 0x1) + 0x38), t_d494, a4, a5);  /* 0x1008fdb34 */
    uint64_t t_db3c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_db34);  /* 0x1008fdb3c */
    /* 0x1008fdb68: umull x9, w9, w10 */
    uint64_t v9_dbb8 = ((0x0 & ~ 0x622435ad - 0x622435ad) | 0xf1057600 madd (0x0 & ~ 0x622435ad - 0x622435ad) & 0xf1057600 > 0x8cd977db ? 1 : 0);  /* 0x1008fdbb8 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = v9_dbb8;  /* 0x1008fdbbc */
    /* 0x1008fdbec: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0x1;  /* 0x1008fdc0c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xdd0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fdc1c */
    id r_dc30 = objc_msgSend(t_d908, *(uint64_t *)((sp - 0x1) + 0x40));  /* 0x1008fdc30 */
    /* 0x1008fdc68: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = ((0x0 | ~ 0x1d640ea7) == 0xd49ab6f ? 1 : 0);  /* 0x1008fdc8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xdc0)) + ((0x0 | ~ 0x1d640ea7) == 0xd49ab6f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008fdc9c */
    _objc_release(t_db3c);  /* 0x1008fdca8 */
    /* 0x1008fdcec: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0x0;  /* 0x1008fdd20 */
    uint64_t v15_dd60 = (0xd1279ded & ~ (0x43ca0acc & ~ 0x24e5f451) - (0x24e5f451 & ~ 0x43ca0acc)) | (0x43ca0acc & ~ 0x24e5f451) - (0x24e5f451 & ~ 0x43ca0acc) & ~ 0xd1279ded;  /* 0x1008fdd60 */
    uint64_t v15_dd74 = (v15_dd60 ^ (0xd1279ded & ~ 0x9fe369bd) | (0x9fe369bd & ~ 0xd1279ded)) + 0xceb6656f + (0xc5976e | ~ (v15_dd60 ^ (0xd1279ded & ~ 0x9fe369bd) | (0x9fe369bd & ~ 0xd1279ded)) + 0xceb6656f);  /* 0x1008fdd74 */
    *(uint64_t *)((sp - 0x1) + 0x8bc) = ((v15_dd74 + 0x1) > 0xe180e6d0 ? 1 : 0);  /* 0x1008fdd84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x7f0)) + ((v15_dd74 + 0x1) > 0xe180e6d0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008fdd94 */
    /* 0x1008fddc4: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x62c) = ((0xbda0a4d7 / 0x49e4aa92) >> 0x3e * 0x5fbe6574 == 0x156c6610 ? 1 : 0);  /* 0x1008fdde8 */
    *(uint64_t *)((sp - 0x1) + 0x61c) = ((0x2d01e35d & ~ 0x3db1e888) | 0x79667196 & ~ (0x2d01e35d & ~ 0x3db1e888) ^ 0x79667196 == 0x2d14b8a ? 1 : 0);  /* 0x1008fde30 */
    uint64_t v14_de38 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x550)) + ((0x2d01e35d & ~ 0x3db1e888) | 0x79667196 & ~ (0x2d01e35d & ~ 0x3db1e888) ^ 0x79667196 == 0x2d14b8a ? 1 : 0));  /* 0x1008fde38 */
    goto *(v14_de38);  /* unresolved indirect jump */  /* 0x1008fde40 */
    uint64_t t_de48 = sub_100900dec(0x0, *(uint64_t *)((sp - 0x1) + 0x40), t_d908, t_db3c, a4, a5);  /* 0x1008fde48 */
    uint64_t t_de50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_de48);  /* 0x1008fde50 */
    *(uint64_t *)((sp - 0x1) + 0x60c) = ((0x746face9 / 0x1de4682e) | 0x1eda761e madd (0x746face9 / 0x1de4682e) & 0x1eda761e - 0x715caca1 == 0x45481e84 ? 1 : 0);  /* 0x1008fdecc */
    /* 0x1008fdf04: eon w16, w15, w8 */
    uint64_t v15_df14 = ((0x758b028b | ~ (0xc025ac88 | ~ 0x2f035327) & (0x2f035327 | ~ 0xc025ac88)) & ~ (0xc025ac88 | ~ 0x2f035327) != 0x9c7e2778 ? 1 : 0);  /* 0x1008fdf14 */
    *(uint64_t *)((sp - 0x1) + 0x5fc) = v15_df14;  /* 0x1008fdf18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x530)) + v15_df14));  /* unresolved indirect jump */  /* 0x1008fdf28 */
    uint64_t t_df3c = sub_100a38a58(t_db3c, t_de50, 0x302e9f96, ((0x76d2c4e5 & ~ v8_da7c) | (v8_da7c & ~ 0x76d2c4e5) < 0xaaab76d2 ? 1 : 0), a4, a5);  /* 0x1008fdf3c */
    /* 0x1008fdf84: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x5dc) = ((0x4014c4b1 & ~ (0xfee79586 | ~ 0x309ca065) & ~ (0xfee79586 & ~ 0x309ca065) - 0x0 + 0x0) == 0xdb40ea95 ? 1 : 0);  /* 0x1008fdfb0 */
    uint64_t v8_dfb8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x510)) + ((0x4014c4b1 & ~ (0xfee79586 | ~ 0x309ca065) & ~ (0xfee79586 & ~ 0x309ca065) - 0x0 + 0x0) == 0xdb40ea95 ? 1 : 0));  /* 0x1008fdfb8 */
    goto *(v8_dfb8);  /* unresolved indirect jump */  /* 0x1008fdfc4 */
    _objc_release(t_de50);  /* 0x1008fdfcc */
    _objc_release(t_db3c);  /* 0x1008fdfd4 */
    _objc_release(0x1e8faf3d);  /* 0x1008fdfdc */
    _objc_release(r_dc30);  /* 0x1008fdfe4 */
    /* 0x1008fe004: umull x8, w8, w9 */
    _objc_release(t_de50);  /* 0x1008fe02c */
    _objc_release(t_db3c);  /* 0x1008fe034 */
    _objc_release(0x1e8faf3d);  /* 0x1008fe03c */
    _objc_release(r_dc30);  /* 0x1008fe044 */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0x1;  /* 0x1008fe048 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x500)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fe058 */
    *(uint64_t *)((sp - 0x1) + 0x5ac) = 0;  /* 0x1008fe064 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xd0 + 0x4e0)));  /* unresolved indirect jump */  /* 0x1008fe084 */
    *(uint64_t *)((sp - 0x1) + 0x52c) = 0;  /* 0x1008fe08c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xd0 + 0x460)));  /* unresolved indirect jump */  /* 0x1008fe09c */
    /* 0x1008fe0d0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x9dc) = 0x1;  /* 0x1008fe0f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x910)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fe104 */
    _objc_release(0x2c86dfb4);  /* 0x1008fe10c */
    _objc_release(0x2c86dfb4);  /* 0x1008fe15c */
    *(uint64_t *)((sp - 0x1) + 0x9cc) = 0x0;  /* 0x1008fe160 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x900)) + 0x0));  /* unresolved indirect jump */  /* 0x1008fe170 */
    /* 0x1008fe1a0: umull x10, w10, w11 */
    uint64_t v10_e1ac = (0x15d1bc71 & ~ 0xc817f84d - 0x15d1bc71 + 0xddc6443c) >> 0x5 >> 0x34 + (0xa1554acb | ~ (0x15d1bc71 & ~ 0xc817f84d - 0x15d1bc71 + 0xddc6443c) >> 0x5 >> 0x34);  /* 0x1008fe1ac */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = ((v10_e1ac + 0x1) | (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x900)) + 0x0)) < 0xeb4e79b4 ? 1 : 0);  /* 0x1008fe1c8 */
    uint64_t v10_e1d0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb60)) + ((v10_e1ac + 0x1) | (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x900)) + 0x0)) < 0xeb4e79b4 ? 1 : 0));  /* 0x1008fe1d0 */
    goto *(v10_e1d0);  /* unresolved indirect jump */  /* 0x1008fe1d8 */
    [0 length:0x302e9f96];  /* 0x1008fe1e4 */
    *(uint64_t *)((sp - 0x1) + 0xc0c) = ((0x200d0204 & ~ (0x1030029c & ~ (0x57b00e9e & ~ 0x1871e29d)) + 0xef43014d) < 0xbcbbf60b ? 1 : 0);  /* 0x1008fe244 */
    uint64_t v10_e24c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb40)) + ((0x200d0204 & ~ (0x1030029c & ~ (0x57b00e9e & ~ 0x1871e29d)) + 0xef43014d) < 0xbcbbf60b ? 1 : 0));  /* 0x1008fe24c */
    goto *(v10_e24c);  /* unresolved indirect jump */  /* 0x1008fe254 */
    *(uint64_t *)((sp - 0x1) + 0xbfc) = 0x1;  /* 0x1008fe2bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb30)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fe2cc */
    uint64_t v11_e338 = (0xb3f6642b & ~ 0xfffffffff5fdfa7f) | (0xfffffffff5fdfa7f & ~ 0xb3f6642b) ^ 0x17364702 | ~ (0xfffffffff5fdfa7f | ~ 0xa4c02b29);  /* 0x1008fe338 */
    /* 0x1008fe344: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0xbdc) = ((v11_e338 >> 0x3e) > 0xc1446575 ? 1 : 0);  /* 0x1008fe35c */
    uint64_t v15_e3a8 = (0x100a9310c & ~ 0xfcd9d2eb) - (0xfcd9d2eb & ~ 0x100a9310c) | 0xc092bc97 & ~ 0xe365f4d2 << 0x1 - (0x100a9310c & ~ 0xfcd9d2eb) - (0xfcd9d2eb & ~ 0x100a9310c) | 0xc092bc97 ^ 0xe365f4d2;  /* 0x1008fe3a8 */
    *(uint64_t *)((sp - 0x1) + 0xbcc) = (v15_e3a8 < 0x99978f82 ? 1 : 0);  /* 0x1008fe3b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb00)) + (v15_e3a8 < 0x99978f82 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008fe3c4 */
    _objc_release(0x2c86dfb4);  /* 0x1008fe3d0 */
    uint64_t v10_e42c = ((0x5d580880 / 0xebfb6302) + (0x5d580880 / 0xebfb6302) & 0x7a2b93f1 - 0x7a2b93f1 * 0x2a995848 & ~ 0x1bbbc42c > 0x4f007bcc ? 1 : 0);  /* 0x1008fe42c */
    *(uint64_t *)((sp - 0x1) + 0x72c) = v10_e42c;  /* 0x1008fe434 */
    /* 0x1008fe46c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x71c) = ((0x5863f98c | ~ 0xcc10e38f) | ~ 0x5da04a0d ^ 0xfa214f47 >> 0x3f > 0x30cf6fe1 ? 1 : 0);  /* 0x1008fe47c */
    uint64_t v14_e484 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x650)) + ((0x5863f98c | ~ 0xcc10e38f) | ~ 0x5da04a0d ^ 0xfa214f47 >> 0x3f > 0x30cf6fe1 ? 1 : 0));  /* 0x1008fe484 */
    goto *(v14_e484);  /* unresolved indirect jump */  /* 0x1008fe48c */
    *(uint64_t *)((sp - 0x1) + 0x40) = @selector(setObject:forKeyedSubscript:);  /* 0x1008fe498 */
    *(uint64_t *)((sp - 0x1) + 0x109c) = 0x1;  /* 0x1008fe524 */
    uint64_t v14_e578 = (0xdeb58ae0 & ~ 0xe695e5dd) ^ 0x3251a900 | 0x2c86bffa madd (0xdeb58ae0 & ~ 0xe695e5dd) ^ 0x3251a900 & 0x2c86bffa + 0xab220fde;  /* 0x1008fe578 */
    *(uint64_t *)((sp - 0x1) + 0x108c) = (v14_e578 > 0x4fc64a6 ? 1 : 0);  /* 0x1008fe584 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xfc0)) + (v14_e578 > 0x4fc64a6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008fe594 */
    id r_e5a8 = objc_msgSend(0x6bb52c9b, *(uint64_t *)((sp - 0x1) + 0x40));  /* 0x1008fe5a8 */
    *(uint64_t *)((sp - 0x1) + 0x107c) = 0;  /* 0x1008fe5b4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xd0 + 0xfb0)));  /* unresolved indirect jump */  /* 0x1008fe5c4 */
    _objc_release(0x6bb52c9b);  /* 0x1008fe5cc */
    /* 0x1008fe608: umull x8, w8, w9 */
    _objc_release(0x6bb52c9b);  /* 0x1008fe63c */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x1;  /* 0x1008fe640 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x3e0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fe650 */
    uint64_t v9_e6b8 = (0xbbfe8da8 & ~ 0x7fdfcf69) | (0x7fdfcf69 & ~ 0xbbfe8da8) ^ 0x83343448 | ~ (0x7fdfcf69 | ~ 0x38cab9e0) & 0x6494dcc7 | ~ (0xbbfe8da8 & ~ 0x7fdfcf69) | (0x7fdfcf69 & ~ 0xbbfe8da8) ^ 0x83343448 | ~ (0x7fdfcf69 | ~ 0x38cab9e0) | ~ 0x6494dcc7;  /* 0x1008fe6b8 */
    /* 0x1008fe6c4: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xafc) = ((v9_e6b8 >> 0x3b) != 0x44ad65df ? 1 : 0);  /* 0x1008fe6dc */
    /* 0x1008fe71c: umull x14, w14, w12 */
    uint64_t v14_e728 = ((0xd31f514a / 0xeee6c55) & ~ 0x64c7b810 - (0x64c7b810 & ~ (0xd31f514a / 0xeee6c55)) + 0x11e67df9 >> 0x3c < 0x19badd16 ? 1 : 0);  /* 0x1008fe728 */
    *(uint64_t *)((sp - 0x1) + 0xaec) = v14_e728;  /* 0x1008fe72c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa20)) + v14_e728));  /* unresolved indirect jump */  /* 0x1008fe73c */
    *(uint64_t *)((sp - 0x1) + 0x68c) = 0x0;  /* 0x1008fe7a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008fe7b0 */
    *(uint64_t *)((sp - 0x1) + 0xcfc) = 0x1;  /* 0x1008fe814 */
    *(uint64_t *)((sp - 0x1) + 0xcec) = 0x1;  /* 0x1008fe81c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xc20)) + 0x8));  /* unresolved indirect jump */  /* 0x1008fe82c */
    id r_e840 = objc_msgSend(0x6bb52c9b, *(uint64_t *)((sp - 0x1) + 0x40));  /* 0x1008fe840 */
    uint64_t v8_e898 = (0x80c66edd & ~ 0xffffffff5a78448a) | (0xffffffff5a78448a & ~ 0x80c66edd) ^ 0x3fc7037e | ~ (0xffffffff5a78448a | ~ 0xbf016da3);  /* 0x1008fe898 */
    uint64_t v10_e8cc = (v8_e898 - 0xa321e015) - 0x1407e8c0 + 0xa321e015 | ~ 0xfd1a43c1 * (v8_e898 - 0xa321e015) - 0x1407e8c0 + 0xa321e015 & ~ 0xfd1a43c1;  /* 0x1008fe8cc */
    uint64_t v8_e8d8 = (v8_e898 - 0xa321e015) - 0x1407e8c0 + 0xa321e015 | 0xfd1a43c1 madd (v8_e898 - 0xa321e015) - 0x1407e8c0 + 0xa321e015 & 0xfd1a43c1;  /* 0x1008fe8d8 */
    *(uint64_t *)((sp - 0x1) + 0xcdc) = (v8_e8d8 > 0x60b16f71 ? 1 : 0);  /* 0x1008fe8ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xc10)) + (v8_e8d8 > 0x60b16f71 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008fe8fc */
    *(uint64_t *)((sp - 0x1) + 0x7ac) = ((0x66c4ea0e & ~ 0x1bdc7fffe) | (0x1bdc7fffe & ~ 0x66c4ea0e) > 0x92ee9e9b ? 1 : 0);  /* 0x1008fe954 */
    uint64_t v8_e95c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x6e0)) + ((0x66c4ea0e & ~ 0x1bdc7fffe) | (0x1bdc7fffe & ~ 0x66c4ea0e) > 0x92ee9e9b ? 1 : 0));  /* 0x1008fe95c */
    goto *(v8_e95c);  /* unresolved indirect jump */  /* 0x1008fe964 */
    _objc_release(0x1);  /* 0x1008fe96c */
    _objc_release(0x1);  /* 0x1008fe974 */
    *(uint64_t *)((sp - 0x1) + 0x79c) = 0;  /* 0x1008fe978 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xd0 + 0x6d0)));  /* unresolved indirect jump */  /* 0x1008fe988 */
    *(uint64_t *)((sp - 0x1) + 0x77c) = ((0x185a74cf7 | ~ 0x3e9b3389) + 0xd041b1c3 < 0xa578e58f ? 1 : 0);  /* 0x1008fe9f4 */
    uint64_t v15_ea2c = (0xa005baff | ~ 0x7e777869 + 0x7e777869) + 0x1 | 0x5160ee5e | ~ 0xce977109 * (0xa005baff | ~ 0x7e777869 + 0x7e777869) + 0x1 | 0x5160ee5e & ~ 0xce977109;  /* 0x1008fea2c */
    uint64_t v14_ea38 = (0xa005baff | ~ 0x7e777869 + 0x7e777869) + 0x1 | 0x5160ee5e | 0xce977109 madd (0xa005baff | ~ 0x7e777869 + 0x7e777869) + 0x1 | 0x5160ee5e & 0xce977109;  /* 0x1008fea38 */
    *(uint64_t *)((sp - 0x1) + 0x76c) = ((v14_ea38 | 0x9a259005) madd (v14_ea38 & 0x9a259005) < 0xb8c662f2 ? 1 : 0);  /* 0x1008fea60 */
    uint64_t v14_ea68 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x6a0)) + ((v14_ea38 | 0x9a259005) madd (v14_ea38 & 0x9a259005) < 0xb8c662f2 ? 1 : 0));  /* 0x1008fea68 */
    goto *(v14_ea68);  /* unresolved indirect jump */  /* 0x1008fea70 */
    _objc_release(0x1);  /* 0x1008fea78 */
    _objc_release(0x1);  /* 0x1008feac4 */
    *(uint64_t *)((sp - 0x1) + 0xd7c) = ((0x5bb66c7959d365c | ~ 0x7300f6b0) & ~ (0x5bb66c7959d365c & ~ 0x7300f6b0) ^ 0x1e6e6943 > 0x4015870 ? 1 : 0);  /* 0x1008feac8 */
    uint64_t v8_ead0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xcb0)) + ((0x5bb66c7959d365c | ~ 0x7300f6b0) & ~ (0x5bb66c7959d365c & ~ 0x7300f6b0) ^ 0x1e6e6943 > 0x4015870 ? 1 : 0));  /* 0x1008fead0 */
    goto *(v8_ead0);  /* unresolved indirect jump */  /* 0x1008fead8 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = 0x1;  /* 0x1008feb34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xc90)) + 0x1));  /* unresolved indirect jump */  /* 0x1008feb44 */
    *(uint64_t *)((sp - 0x1) + 0xd4c) = 0x0;  /* 0x1008feb88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xc80)) + 0x0));  /* unresolved indirect jump */  /* 0x1008feb98 */
    uint64_t t_ebb4 = sub_1009009a4(0x1018e39d0, 0x81, a5, 0x1, a4, a5);  /* 0x1008febb4 */
    uint64_t t_ebbc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ebb4);  /* 0x1008febbc */
    uint64_t v9_ec1c = (0xad0e756 & ~ (0xb5092e3be3a48e00 & ~ 0x32fed30) << 0x1 - 0xb5092e3be08b6330) | (0xb5092e3be3a48e00 & ~ 0x32fed30) << 0x1 - 0xb5092e3be08b6330 & ~ 0xad0e756;  /* 0x1008fec1c */
    *(uint64_t *)((sp - 0x1) + 0xd2c) = ((v9_ec1c | 0x54d48acf) > 0xffc46f94 ? 1 : 0);  /* 0x1008fec3c */
    /* 0x1008fec64: umull x14, w13, w11 */
    *(uint64_t *)((sp - 0x1) + 0xd1c) = 0x0;  /* 0x1008fec80 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xc50)) + 0x0));  /* unresolved indirect jump */  /* 0x1008fec90 */
    _objc_release(t_ebbc);  /* 0x1008fec98 */
    _objc_release(t_ebbc);  /* 0x1008feca0 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0;  /* 0x1008feca4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xd0 + 0x7b0)));  /* unresolved indirect jump */  /* 0x1008fecb4 */
    *(uint64_t *)((sp - 0x1) + 0x85c) = 0x0;  /* 0x1008fecfc */
    *(uint64_t *)((sp - 0x1) + 0x84c) = ((0xedebff39 & ~ 0x374b3edb) << 0x1 - 0xdaa0c1e2 & 0xaf9b6be3 == 0x51d96316 ? 1 : 0);  /* 0x1008fed40 */
    uint64_t v13_ed48 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x780)) + ((0xedebff39 & ~ 0x374b3edb) << 0x1 - 0xdaa0c1e2 & 0xaf9b6be3 == 0x51d96316 ? 1 : 0));  /* 0x1008fed48 */
    goto *(v13_ed48);  /* unresolved indirect jump */  /* 0x1008fed50 */
    _objc_release(t_ebbc);  /* 0x1008fed5c */
    /* 0x1008fed9c: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x91c) = ((0xac96ccfd | ~ 0x0 + 0x0) + 0x1 > 0x6dbd5b07 ? 1 : 0);  /* 0x1008fedc8 */
    *(uint64_t *)((sp - 0x1) + 0x90c) = ((0x3a281e46c861aa50 & ~ 0x9cfefc2a) - (0x9cfefc2a & ~ 0x3a281e46c861aa50) == 0x2c81bd82 ? 1 : 0);  /* 0x1008fee24 */
    uint64_t v14_ee2c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x840)) + ((0x3a281e46c861aa50 & ~ 0x9cfefc2a) - (0x9cfefc2a & ~ 0x3a281e46c861aa50) == 0x2c81bd82 ? 1 : 0));  /* 0x1008fee2c */
    goto *(v14_ee2c);  /* unresolved indirect jump */  /* 0x1008fee34 */
    _objc_release(t_ebbc);  /* 0x1008fee3c */
    uint64_t v8_ee6c = (0x8b3994fc | ~ 0xe940f842 + 0xe940f842) madd 0x4d71aeb3 + 0xd8a4fc4d - (0xd8a4fc4d & (0x8b3994fc | ~ 0xe940f842 + 0xe940f842) madd 0x4d71aeb3);  /* 0x1008fee6c */
    _objc_release(t_ebbc);  /* 0x1008fee90 */
    *(uint64_t *)((sp - 0x1) + 0xb1c) = ((v8_ee6c * 0xc1b63cee) != 0x65aa5e53 ? 1 : 0);  /* 0x1008fee94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xa50)) + ((v8_ee6c * 0xc1b63cee) != 0x65aa5e53 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008feea4 */
    *(uint64_t *)((sp - 0x1) + 0x101c) = 0x1;  /* 0x1008fef24 */
    /* 0x1008fef58: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0x100c) = 0x1;  /* 0x1008fef74 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xf40)) + 0x1));  /* unresolved indirect jump */  /* 0x1008fef84 */
    uint64_t t_ef98 = sub_1009009a4(0x1018e37cc, 0x81, a5, 0x1, a4, a5);  /* 0x1008fef98 */
    uint64_t t_efa0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ef98);  /* 0x1008fefa0 */
    uint64_t v11_f018 = ((0xafffefbd & ~ 0x26dbe62c) + (0xafffefbd & ~ 0x26dbe62c) ^ 0xcde9c40a - (0xafffefbd & ~ 0x26dbe62c) & ~ 0xcde9c40a > 0x77154c71 ? 1 : 0);  /* 0x1008ff018 */
    *(uint64_t *)((sp - 0x1) + 0xfec) = v11_f018;  /* 0x1008ff01c */
    /* 0x1008ff04c: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0xfdc) = ((0xb199df18 & ~ 0xb199df18 - 0xb199df18 + 0x0) - 0x1dc39110 - 0xfa2a3fa1 + 0x1dc39110 != 0xb53d3037 ? 1 : 0);  /* 0x1008ff078 */
    uint64_t v15_f080 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xf10)) + ((0xb199df18 & ~ 0xb199df18 - 0xb199df18 + 0x0) - 0x1dc39110 - 0xfa2a3fa1 + 0x1dc39110 != 0xb53d3037 ? 1 : 0));  /* 0x1008ff080 */
    goto *(v15_f080);  /* unresolved indirect jump */  /* 0x1008ff088 */
    id r_f0a0 = objc_msgSend(0x6bb52c9b, *(uint64_t *)((sp - 0x1) + 0x40));  /* 0x1008ff0a0 */
    *(uint64_t *)((sp - 0x1) + 0xfcc) = 0;  /* 0x1008ff0b4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xd0 + 0xf00)));  /* unresolved indirect jump */  /* 0x1008ff0c4 */
    _objc_release(t_efa0);  /* 0x1008ff0cc */
    /* 0x1008ff0f4: umull x8, w8, w9 */
    _objc_release(t_efa0);  /* 0x1008ff12c */
    *(uint64_t *)((sp - 0x1) + 0xfbc) = ((0x0 & ~ 0xe0686f8e) << 0x1 - 0xe0686f8e == 0xe77c8b ? 1 : 0);  /* 0x1008ff130 */
    uint64_t v8_f138 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xef0)) + ((0x0 & ~ 0xe0686f8e) << 0x1 - 0xe0686f8e == 0xe77c8b ? 1 : 0));  /* 0x1008ff138 */
    goto *(v8_f138);  /* unresolved indirect jump */  /* 0x1008ff140 */
    *(uint64_t *)((sp - 0x1) + 0xf9c) = 0x1;  /* 0x1008ff188 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xed0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008ff198 */
    /* 0x1008ff1c4: umull x9, w9, w10 */
    uint64_t v9_f1e4 = ((0xc0a8c465 / 0xe09de40d) + 0x4a77279 >> 0x38 ^ 0xe3b74524 + (0xc0a8c465 / 0xe09de40d) + 0x4a77279 >> 0x38 & 0xe3b74524 > 0x9d512ca7 ? 1 : 0);  /* 0x1008ff1e4 */
    *(uint64_t *)((sp - 0x1) + 0xf8c) = v9_f1e4;  /* 0x1008ff1e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xec0)) + v9_f1e4));  /* unresolved indirect jump */  /* 0x1008ff1f8 */
    /* 0x1008ff254: umull x12, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0xf6c) = 0x0;  /* 0x1008ff274 */
    /* 0x1008ff2b0: umull x15, w15, w13 */
    uint64_t v15_f2bc = (0x6d0339a9 / 0xfd61c413) ^ 0x40fd6508 + (0x6d0339a9 / 0xfd61c413) & 0x40fd6508 >> 0x3e & ~ (0xc38c7df9 ^ (0x6d0339a9 / 0xfd61c413) ^ 0x40fd6508 + (0x6d0339a9 / 0xfd61c413) & 0x40fd6508 >> 0x3e);  /* 0x1008ff2bc */
    *(uint64_t *)((sp - 0x1) + 0xf5c) = (v15_f2bc > 0x5e15835c ? 1 : 0);  /* 0x1008ff2c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xe90)) + (v15_f2bc > 0x5e15835c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ff2d8 */
    uint64_t t_f2ec = sub_1009009a4(0x1018e384d, 0x81, *(uint64_t *)((sp - 0x1) + 0x20), t_efa0, a4, a5);  /* 0x1008ff2ec */
    uint64_t t_f2f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f2ec);  /* 0x1008ff2f4 */
    *(uint64_t *)((sp - 0x1) + 0xf4c) = 0x0;  /* 0x1008ff340 */
    /* 0x1008ff37c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0xf3c) = ((0xd842d71f / 0x2dd4a074) * 0x936ef85e >> 0x3a | 0x145961ae == 0xbcd89c1d ? 1 : 0);  /* 0x1008ff390 */
    uint64_t v14_f398 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xe70)) + ((0xd842d71f / 0x2dd4a074) * 0x936ef85e >> 0x3a | 0x145961ae == 0xbcd89c1d ? 1 : 0));  /* 0x1008ff398 */
    goto *(v14_f398);  /* unresolved indirect jump */  /* 0x1008ff3a0 */
    id r_f3b4 = objc_msgSend(0x6bb52c9b, *(uint64_t *)((sp - 0x1) + 0x40));  /* 0x1008ff3b4 */
    _objc_release(t_f2f4);  /* 0x1008ff3bc */
    /* 0x1008ff3fc: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xf0c) = ((0xfbf6de6f & ~ (0xdb76da0d & ~ 0x29f20463)) - 0xa7a8caf >> 0x3d + 0xb17cb3f3 > 0xfcb132a3 ? 1 : 0);  /* 0x1008ff420 */
    uint64_t v9_f428 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xe40)) + ((0xfbf6de6f & ~ (0xdb76da0d & ~ 0x29f20463)) - 0xa7a8caf >> 0x3d + 0xb17cb3f3 > 0xfcb132a3 ? 1 : 0));  /* 0x1008ff428 */
    goto *(v9_f428);  /* unresolved indirect jump */  /* 0x1008ff430 */
    _objc_release(t_f2f4);  /* 0x1008ff438 */
    _objc_release(t_f2f4);  /* 0x1008ff490 */
    *(uint64_t *)((sp - 0x1) + 0x98c) = ((0xee0db7bf & ~ 0x60082388) + 0x355db47c | 0x862a72a8 * 0xb8d7d045 < 0x3a3e80b6 ? 1 : 0);  /* 0x1008ff494 */
    uint64_t v8_f49c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x8c0)) + ((0xee0db7bf & ~ 0x60082388) + 0x355db47c | 0x862a72a8 * 0xb8d7d045 < 0x3a3e80b6 ? 1 : 0));  /* 0x1008ff49c */
    goto *(v8_f49c);  /* unresolved indirect jump */  /* 0x1008ff4a4 */
    /* 0x1008ff4e0: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x96c) = ((0x0 | ~ 0x87ffb8f7) == 0xc5ab4e7a ? 1 : 0);  /* 0x1008ff504 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = 0x1;  /* 0x1008ff550 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x890)) + 0x1));  /* unresolved indirect jump */  /* 0x1008ff560 */
    *(uint64_t *)((sp - 0x1) + 0x10bc) = ((0x20c04500 | ~ 0x62a4d7ed) - 0x101c40000 + 0xc5d23c1b == 0xa01d4fe6 ? 1 : 0);  /* 0x1008ff5a0 */
    uint64_t v11_f5a8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xff0)) + ((0x20c04500 | ~ 0x62a4d7ed) - 0x101c40000 + 0xc5d23c1b == 0xa01d4fe6 ? 1 : 0));  /* 0x1008ff5a8 */
    goto *(v11_f5a8);  /* unresolved indirect jump */  /* 0x1008ff5b0 */
    /* 0x1008ff5e8: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x114c) = 0x1;  /* 0x1008ff60c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1080)) + 0x1));  /* unresolved indirect jump */  /* 0x1008ff61c */
    uint64_t v9_f644 = (0x55aa1eac & ~ 0x66f07695) - (0x66f07695 & ~ 0x55aa1eac) + (0x55aa1eac & ~ 0x66f07695) - (0x66f07695 & ~ 0x55aa1eac) ^ 0x880d46de;  /* 0x1008ff644 */
    *(uint64_t *)((sp - 0x1) + 0x113c) = ((v9_f644 - (0x55aa1eac & ~ 0x66f07695) - (0x66f07695 & ~ 0x55aa1eac) & ~ 0x880d46de) != 0x2d284e76 ? 1 : 0);  /* 0x1008ff65c */
    uint64_t v9_f664 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1070)) + ((v9_f644 - (0x55aa1eac & ~ 0x66f07695) - (0x66f07695 & ~ 0x55aa1eac) & ~ 0x880d46de) != 0x2d284e76 ? 1 : 0));  /* 0x1008ff664 */
    goto *(v9_f664);  /* unresolved indirect jump */  /* 0x1008ff66c */
    *(uint64_t *)((sp - 0x1) + 0x111c) = 0x0;  /* 0x1008ff6c0 */
    /* 0x1008ff6f0: umull x15, w15, w12 */
    *(uint64_t *)((sp - 0x1) + 0x110c) = ((0xab7a4734 / 0xb8471433) >> 0x3d | 0x1da1992b + 0x197ca388 > 0xfc09eb3c ? 1 : 0);  /* 0x1008ff708 */
    uint64_t v15_f710 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1040)) + ((0xab7a4734 / 0xb8471433) >> 0x3d | 0x1da1992b + 0x197ca388 > 0xfc09eb3c ? 1 : 0));  /* 0x1008ff710 */
    goto *(v15_f710);  /* unresolved indirect jump */  /* 0x1008ff718 */
    uint64_t t_f72c = sub_1009009a4(0x1018e374b, 0x81, 0xe0686f8e, t_f2f4, a4, a5);  /* 0x1008ff72c */
    uint64_t t_f734 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f72c);  /* 0x1008ff734 */
    /* 0x1008ff77c: umull x11, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x10fc) = 0x0;  /* 0x1008ff79c */
    uint64_t v15_f7e4 = (0x4426ac2 & ~ 0xf453735c) | (0xf453735c & ~ 0x4426ac2) ^ (0x4426ac2 & ~ 0x2b31f5d8) | (0x2b31f5d8 & ~ 0x4426ac2) + 0x6652a219;  /* 0x1008ff7e4 */
    /* 0x1008ff7e8: umull x15, w15, w12 */
    *(uint64_t *)((sp - 0x1) + 0x10ec) = ((v15_f7e4 >> 0x3e) | 0xc58ef4fe > 0x86f0cafd ? 1 : 0);  /* 0x1008ff7fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1020)) + ((v15_f7e4 >> 0x3e) | 0xc58ef4fe > 0x86f0cafd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ff80c */
    *(uint64_t *)((sp - 0x1) + 0x10cc) = 0x1;  /* 0x1008ff864 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1000)) + 0x1));  /* unresolved indirect jump */  /* 0x1008ff874 */
    /* 0x1008ff8ec: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x119c) = 0x0;  /* 0x1008ff904 */
    *(uint64_t *)((sp - 0x1) + 0x118c) = ((0x5a40b6d813cc96be & ~ 0x9121c55b) | ~ 0xc186e030 < 0xd50dde89 ? 1 : 0);  /* 0x1008ff944 */
    uint64_t v14_f94c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x10c0)) + ((0x5a40b6d813cc96be & ~ 0x9121c55b) | ~ 0xc186e030 < 0xd50dde89 ? 1 : 0));  /* 0x1008ff94c */
    goto *(v14_f94c);  /* unresolved indirect jump */  /* 0x1008ff954 */
    id r_f95c = [0x4426ac2 & ~ 0x2b31f5d8 numberWithInt:0x0];  /* 0x1008ff95c */
    uint64_t t_f964 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f95c);  /* 0x1008ff964 */
    /* 0x1008ff9f4: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x117c) = 0x0;  /* 0x1008ffa0c */
    uint64_t v16_fa64 = (0xffffffff1ea7313c & ~ 0xb17c1e26 - 0xfffffffece826056) ^ 0x69d275ba & ~ 0x9c3968ea - (0xffffffff1ea7313c & ~ 0xb17c1e26 - 0xfffffffece826056) ^ 0x962d8a45 & 0x9c3968ea;  /* 0x1008ffa64 */
    *(uint64_t *)((sp - 0x1) + 0x116c) = (v16_fa64 < 0x61993635 ? 1 : 0);  /* 0x1008ffa70 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x10a0)) + (v16_fa64 < 0x61993635 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ffa80 */
    /* 0x1008ffab8: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0xdbc) = ((0x204f521a / 0x30322ed5) | 0xa0965b3b - 0x9c3968ea - 0xb17c1e26 + 0x9c3968ea >> 0x3f < 0x31724e73 ? 1 : 0);  /* 0x1008ffad0 */
    uint64_t v10_fad8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xcf0)) + ((0x204f521a / 0x30322ed5) | 0xa0965b3b - 0x9c3968ea - 0xb17c1e26 + 0x9c3968ea >> 0x3f < 0x31724e73 ? 1 : 0));  /* 0x1008ffad8 */
    goto *(v10_fad8);  /* unresolved indirect jump */  /* 0x1008ffae0 */
    uint64_t t_faf8 = sub_1009009a4(0x1018e394f, 0x81, 0x0, t_f2f4, a4, a5);  /* 0x1008ffaf8 */
    uint64_t t_fb00 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_faf8);  /* 0x1008ffb00 */
    id r_fb18 = objc_msgSend(0x6bb52c9b, *(uint64_t *)((sp - 0x1) + 0x40));  /* 0x1008ffb18 */
    /* 0x1008ffb74: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = 0x1;  /* 0x1008ffb8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xcc0)) + 0x1));  /* unresolved indirect jump */  /* 0x1008ffb9c */
    /* 0x1008ffbe0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xe2c) = 0x1;  /* 0x1008ffbf8 */
    *(uint64_t *)((sp - 0x1) + 0xe1c) = ((0xba76d52c | ~ 0x2b046190 + 0xe8fa5fb2) ^ 0xaf91cde6 > 0xc3a14604 ? 1 : 0);  /* 0x1008ffc40 */
    uint64_t v14_fc48 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd50)) + ((0xba76d52c | ~ 0x2b046190 + 0xe8fa5fb2) ^ 0xaf91cde6 > 0xc3a14604 ? 1 : 0));  /* 0x1008ffc48 */
    goto *(v14_fc48);  /* unresolved indirect jump */  /* 0x1008ffc50 */
    uint64_t t_fc64 = sub_1009009a4(0x1018e38ce, 0x81, a4, t_fb00, a4, a5);  /* 0x1008ffc64 */
    uint64_t t_fc6c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fc64);  /* 0x1008ffc6c */
    id r_fc84 = objc_msgSend(0x6bb52c9b, *(uint64_t *)((sp - 0x1) + 0x40));  /* 0x1008ffc84 */
    *(uint64_t *)((sp - 0x1) + 0xdfc) = 0x1;  /* 0x1008ffc94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd30)) + 0x8));  /* unresolved indirect jump */  /* 0x1008ffca4 */
    /* 0x1008ffcd4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x88c) = 0x0;  /* 0x1008ffcf8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x7c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008ffd08 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0x0;  /* 0x1008ffd6c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x3f0)) + 0x0));  /* unresolved indirect jump */  /* 0x1008ffd7c */
    uint64_t t_fd94 = sub_1009009a4(0x1018e3b53, 0x81, *(uint64_t *)((sp - 0x1) + 0x10), t_fc6c, a4, a5);  /* 0x1008ffd94 */
    uint64_t t_fd9c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fd94);  /* 0x1008ffd9c */
    *(uint64_t *)((sp - 0x1) + 0x65c) = ((0x608d3599 & ~ 0x8b3f1865) - 0xb1e1021 == 0x29f75e9 ? 1 : 0);  /* 0x1008ffe08 */
    uint64_t v14_fe54 = (0x4c4d2dbf & ~ 0x4e198020 - 0x4ea1db5e) * 0x16ee42e & 0x3065232a & 0x99955166 + (0x4c4d2dbf & ~ 0x4e198020 - 0x4ea1db5e) * 0x16ee42e & 0x3065232a | 0x99955166;  /* 0x1008ffe54 */
    *(uint64_t *)((sp - 0x1) + 0x64c) = (v14_fe54 > 0x641246ac ? 1 : 0);  /* 0x1008ffe60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x580)) + (v14_fe54 > 0x641246ac ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ffe70 */
    uint64_t v9_fec0 = (0xac5f4527 & ~ 0x6c05f27f) << 0x1 - 0xc05ab758 | 0xd24cc3a2 ^ 0x4fece1da & ~ 0x99955166 * (0x99955166 & (0xac5f4527 & ~ 0x6c05f27f) << 0x1 - 0xc05ab758 | 0xd24cc3a2 ^ 0xb0131e25);  /* 0x1008ffec0 */
    uint64_t v9_fecc = (0xac5f4527 & ~ 0x6c05f27f) << 0x1 - 0xc05ab758 | 0xd24cc3a2 ^ 0x4fece1da | 0x99955166 madd (0xac5f4527 & ~ 0x6c05f27f) << 0x1 - 0xc05ab758 | 0xd24cc3a2 ^ 0x4fece1da & 0x99955166;  /* 0x1008ffecc */
    *(uint64_t *)((sp - 0x1) + 0xc9c) = (v9_fecc != 0x4ec2c28e ? 1 : 0);  /* 0x1008ffee0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xbd0)) + (v9_fecc != 0x4ec2c28e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008ffef0 */
    uint64_t t_ff10 = sub_1009009a4(0x1018e3a51, 0x81, *(uint64_t *)((sp - 0x1) + 0x10), t_fc6c, a4, a5);  /* 0x1008fff10 */
    uint64_t t_ff18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ff10);  /* 0x1008fff18 */
    *(uint64_t *)((sp - 0x1) + 0xc6c) = ((0x5f6fc180 & ~ 0xcefdbebf) | (0xcefdbebf & ~ 0x5f6fc180) > 0x79257486 ? 1 : 0);  /* 0x1008fff80 */
    /* 0x1008fffb0: umull x15, w15, w12 */
    uint64_t v15_ffdc = ((0x10992df6 ^ (0x10992df6 & ~ 0x2477c20a) | (0x2477c20a & ~ 0x10992df6)) | ~ (0x0 | ~ 0x2477c20a) & 0x1097d6a2 == 0xfad05e25 ? 1 : 0);  /* 0x1008fffdc */
    *(uint64_t *)((sp - 0x1) + 0xc5c) = v15_ffdc;  /* 0x1008fffe0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb90)) + v15_ffdc));  /* unresolved indirect jump */  /* 0x1008ffff0 */
    id r_4 = objc_msgSend(0x6bb52c9b, *(uint64_t *)((sp - 0x1) + 0x40));  /* 0x100900004 */
    _objc_release(t_ff18);  /* 0x10090000c */
    *(uint64_t *)((sp - 0x1) + 0xc3c) = ((0xc80df88c & ~ 0x25e4e625) - (0x25e4e625 & ~ 0xc80df88c) ^ 0xb63eb545 < 0x9719b645 ? 1 : 0);  /* 0x100900078 */
    uint64_t v10_80 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xb70)) + ((0xc80df88c & ~ 0x25e4e625) - (0x25e4e625 & ~ 0xc80df88c) ^ 0xb63eb545 < 0x9719b645 ? 1 : 0));  /* 0x100900080 */
    goto *(v10_80);  /* unresolved indirect jump */  /* 0x10090008c */
    _objc_release(t_ff18);  /* 0x100900094 */
    _objc_release(t_ff18);  /* 0x1009000d4 */
    *(uint64_t *)((sp - 0x1) + 0xccc) = 0x1;  /* 0x1009000d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xc00)) + 0x1));  /* unresolved indirect jump */  /* 0x1009000e8 */
    *(uint64_t *)((sp - 0x1) + 0xcac) = ((0xb33023df / 0x4220e320) | ~ 0x67a071c2 + 0x810e8c0f ^ 0x16ccc5e1 < 0xc66a1473 ? 1 : 0);  /* 0x100900144 */
    uint64_t v9_14c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xbe0)) + ((0xb33023df / 0x4220e320) | ~ 0x67a071c2 + 0x810e8c0f ^ 0x16ccc5e1 < 0xc66a1473 ? 1 : 0));  /* 0x10090014c */
    goto *(v9_14c);  /* unresolved indirect jump */  /* 0x100900154 */
    uint64_t v11_1a0 = (v9_14c - 0x6a3d7f8dc5a4976) + (*(uint64_t *)((sp - 0x1) + 0xd0 + 0xbe0)) + v9_14c + 0x555c184 | 0x3a85b473 & ~ (v9_14c - 0x6a3d7f8dc5a4976) + (*(uint64_t *)((sp - 0x1) + 0xd0 + 0xbe0)) + v9_14c + 0x555c184 ^ 0x3a85b473;  /* 0x1009001a0 */
    *(uint64_t *)((sp - 0x1) + 0x103c) = (v11_1a0 == 0x46199b88 ? 1 : 0);  /* 0x1009001b4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xf70)) + (v11_1a0 == 0x46199b88 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1009001c4 */
    *(uint64_t *)((sp - 0x1) + 0x11bc) = ((0x23c03cf2a | v9_14c) madd (0x23c03cf2a & v9_14c) != 0x94ebc487 ? 1 : 0);  /* 0x100900214 */
    uint64_t v10_21c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x10f0)) + ((0x23c03cf2a | v9_14c) madd (0x23c03cf2a & v9_14c) != 0x94ebc487 ? 1 : 0));  /* 0x10090021c */
    goto *(v10_21c);  /* unresolved indirect jump */  /* 0x100900224 */
    _objc_release(t_ff18);  /* 0x10090022c */
    uint64_t v8_26c = (0xf9c2b1a8 & ~ 0xb8ab0ed4) | (0xb8ab0ed4 & ~ 0xf9c2b1a8) & 0x148cdf10 ^ 0xe6d7fcfd + (0xf9c2b1a8 & ~ 0xb8ab0ed4) | (0xb8ab0ed4 & ~ 0xf9c2b1a8) & 0x148cdf10 ^ 0xe6d7fcfd ^ 0x82ef2e3e;  /* 0x10090026c */
    uint64_t v25_280 = ((v8_26c - (0xf9c2b1a8 & ~ 0xb8ab0ed4) | (0xb8ab0ed4 & ~ 0xf9c2b1a8) & 0x148cdf10 ^ 0xe6d7fcfd & ~ 0x82ef2e3e) > 0xc3866274 ? 1 : 0);  /* 0x100900280 */
    _objc_release(t_ff18);  /* 0x100900288 */
    *(uint64_t *)((sp - 0x1) + 0x6dc) = v25_280;  /* 0x10090028c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x610)) + v25_280));  /* unresolved indirect jump */  /* 0x10090029c */
    *(uint64_t *)((sp - 0x1) + 0x6bc) = ((0x5f4fe15e & ~ 0x9c960893) < 0xafbcd84a ? 1 : 0);  /* 0x10090030c */
    /* 0x10090034c: umull x15, w15, w12 */
    *(uint64_t *)((sp - 0x1) + 0x6ac) = ((0xc48c0a5d & ~ 0x5279c524) | (0x5279c524 & ~ 0xc48c0a5d) < 0x2f58617a ? 1 : 0);  /* 0x100900370 */
    uint64_t v15_378 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5e0)) + ((0xc48c0a5d & ~ 0x5279c524) | (0x5279c524 & ~ 0xc48c0a5d) < 0x2f58617a ? 1 : 0));  /* 0x100900378 */
    goto *(v15_378);  /* unresolved indirect jump */  /* 0x100900380 */
    *(uint64_t *)((sp - 0x1) + 0xedc) = ((0xdf7dfb55 | ~ 0x279469f5f3d1ff50) >= 0xe16307c1 ? 1 : 0);  /* 0x1009003e4 */
    uint64_t v16_428 = (0x4772f606 & ~ 0x143bb9495) | (0x143bb9495 & ~ 0x4772f606) ^ (0x4772f606 & ~ 0x32b55707) | (0x32b55707 & ~ 0x4772f606) & 0xdb190d6f;  /* 0x100900428 */
    *(uint64_t *)((sp - 0x1) + 0xecc) = ((v16_428 | 0x2bfc2a02) & ~ (v16_428 ^ 0x2bfc2a02) > 0xf17deb49 ? 1 : 0);  /* 0x100900440 */
    uint64_t v0_448 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xe00)) + ((v16_428 | 0x2bfc2a02) & ~ (v16_428 ^ 0x2bfc2a02) > 0xf17deb49 ? 1 : 0));  /* 0x100900448 */
    goto *(v0_448);  /* unresolved indirect jump */  /* 0x100900450 */
    _objc_release(0x82ef2e3e);  /* 0x100900458 */
    _objc_release(t_ff18);  /* 0x100900460 */
    _objc_release(0x82ef2e3e);  /* 0x1009004a4 */
    _objc_release(t_ff18);  /* 0x1009004ac */
    *(uint64_t *)((sp - 0x1) + 0x106c) = ((v25_280 | ~ 0xa1e9b345 + 0xa1e9b345) + 0x1 > 0x740d07c ? 1 : 0);  /* 0x1009004b0 */
    uint64_t v8_4b8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xfa0)) + ((v25_280 | ~ 0xa1e9b345 + 0xa1e9b345) + 0x1 > 0x740d07c ? 1 : 0));  /* 0x1009004b8 */
    goto *(v8_4b8);  /* unresolved indirect jump */  /* 0x1009004c0 */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = 0x1;  /* 0x1009004d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd00)) + 0x8));  /* unresolved indirect jump */  /* 0x1009004e8 */
    _objc_release(t_ff18);  /* 0x1009004f0 */
    uint64_t v8_530 = (0x1 & ~ (0x19e7e1ebe & ~ 0x17befd6c9)) | (0x19e7e1ebe & ~ 0x17befd6c9) & ~ 0x1 ^ (0x1 & ~ 0x82ef2e3e) | (0x82ef2e3e & ~ 0x1);  /* 0x100900530 */
    _objc_release(t_ff18);  /* 0x100900554 */
    *(uint64_t *)((sp - 0x1) + 0x80c) = ((v8_530 + v25_280) - (v8_530 & v25_280) > 0x9a7e9cc7 ? 1 : 0);  /* 0x100900558 */
    uint64_t v8_560 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x740)) + ((v8_530 + v25_280) - (v8_530 & v25_280) > 0x9a7e9cc7 ? 1 : 0));  /* 0x100900560 */
    goto *(v8_560);  /* unresolved indirect jump */  /* 0x100900568 */
    *(uint64_t *)((sp - 0x1) + 0x7ec) = 0x0;  /* 0x1009005f4 */
    uint64_t v16_634 = (0x1a4fd2e & ~ (0x4b2bfda / 0xe657e420) + 0xb1ae0b23 - (0xb1ae0b23 & (0x4b2bfda / 0xe657e420))) | (0x4b2bfda / 0xe657e420) + 0xb1ae0b23 - (0xb1ae0b23 & (0x4b2bfda / 0xe657e420)) & ~ 0x1a4fd2e;  /* 0x100900634 */
    uint64_t v16_644 = (v16_634 ^ (0x1a4fd2e & ~ 0xe1d0938c) | (0xe1d0938c & ~ 0x1a4fd2e)) | ~ (0x4b2bfda / 0xe657e420) + 0xb1ae0b23 - (0xb1ae0b23 & (0x4b2bfda / 0xe657e420)) | ~ 0xe1d0938c;  /* 0x100900644 */
    uint64_t v16_66c = (0x2b6cc946 & ~ v16_644) | (v16_644 & ~ 0x2b6cc946) ^ (0x2b6cc946 & ~ 0x59ac7307) | (0x59ac7307 & ~ 0x2b6cc946) | ~ (v16_644 | ~ 0x59ac7307);  /* 0x10090066c */
    *(uint64_t *)((sp - 0x1) + 0x7dc) = (v16_66c > 0xf222a89 ? 1 : 0);  /* 0x100900678 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x710)) + (v16_66c > 0xf222a89 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100900688 */
    /* 0x1009006a8: umull x10, w9, w10 */
    uint64_t v9_6d0 = (0x93decc65 / 0x4a745696) - 0x0 + 0x0 + 0xe79c8376 & ~ 0xe1d0938c | ~ (0x93decc65 / 0x4a745696) - 0x0 + 0x0 + 0xe79c8376 | 0xe1d0938c;  /* 0x1009006d0 */
    *(uint64_t *)(frame + 0x20) = (v9_6d0 < 0x8823db75 ? 1 : 0);  /* 0x1009006ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1120)) + (v9_6d0 < 0x8823db75 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1009006fc */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x100900714 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x1100)) + 0x8));  /* unresolved indirect jump */  /* 0x100900724 */
    /* 0x100900744: umull x9, w9, w10 */
    /* 0x100900760: umull x9, w9, w10 */
    uint64_t v9_774 = ((0x4e14bbfc / 0x43c7b620) >> 0x3f + (0xcb1f8d40 | ~ (0x4e14bbfc / 0x43c7b620) >> 0x3f) + 0x1 >> 0x3f < 0x9b0370de ? 1 : 0);  /* 0x100900774 */
    *(uint64_t *)((sp - 0x1) + 0x67c) = v9_774;  /* 0x100900778 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x5b0)) + v9_774));  /* unresolved indirect jump */  /* 0x100900788 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1009007c0;  /* 0x1009007b8 */
L_1009007bc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1009007bc */
L_1009007c0:;
    goto L_1018dae94;  /* 0x1009007c0 */
L_1009007c4:;
    _objc_release(t_ff18);  /* 0x1009007c8 */
    /* 0x100900800: umull x8, w8, w9 */
    _objc_release(t_ff18);  /* 0x10090081c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xdec) = ((0x5a12e38a & ~ 0xb147c232) - (0xb147c232 & ~ 0x5a12e38a) ^ 0x17948df - 0x82ef2e3e >> 0x3e > 0x142872a9 ? 1 : 0);  /* 0x100900820 */
    uint64_t v8_828 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd20)) + ((0x5a12e38a & ~ 0xb147c232) - (0xb147c232 & ~ 0x5a12e38a) ^ 0x17948df - 0x82ef2e3e >> 0x3e > 0x142872a9 ? 1 : 0));  /* 0x100900828 */
    goto *(v8_828);  /* unresolved indirect jump */  /* 0x100900830 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xefc) = ((0xf5e95f9f | ~ (0xcffbfebd & ~ v8_828)) > 0x605ae9ba ? 1 : 0);  /* 0x10090086c */
    uint64_t v9_874 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xe30)) + ((0xf5e95f9f | ~ (0xcffbfebd & ~ v8_828)) > 0x605ae9ba ? 1 : 0));  /* 0x100900874 */
    goto *(v9_874);  /* unresolved indirect jump */  /* 0x10090087c */
    _objc_release(0x1);  /* 0x100900884 */
    _objc_release(((v8_530 + v25_280) - (v8_530 & v25_280) > 0x9a7e9cc7 ? 1 : 0));  /* 0x10090088c */
    _objc_release(a5);  /* 0x100900894 */
    _objc_release(a4);  /* 0x10090089c */
    _objc_release(0x6bb52c9b);  /* 0x1009008a4 */
    _objc_release(r_fc84);  /* 0x1009008ac */
    _objc_release(((0x5a12e38a & ~ 0xb147c232) - (0xb147c232 & ~ 0x5a12e38a) ^ 0x17948df - 0x82ef2e3e >> 0x3e > 0x142872a9 ? 1 : 0));  /* 0x1009008b4 */
    /* 0x1009008d4: umull x8, w8, w9 */
    _objc_release(0x1);  /* 0x100900908 */
    _objc_release(((v8_530 + v25_280) - (v8_530 & v25_280) > 0x9a7e9cc7 ? 1 : 0));  /* 0x100900910 */
    _objc_release(a5);  /* 0x100900918 */
    _objc_release(a4);  /* 0x100900920 */
    _objc_release(0x6bb52c9b);  /* 0x100900928 */
    _objc_release(r_fc84);  /* 0x100900930 */
    _objc_release(((0x5a12e38a & ~ 0xb147c232) - (0xb147c232 & ~ 0x5a12e38a) ^ 0x17948df - 0x82ef2e3e >> 0x3e > 0x142872a9 ? 1 : 0));  /* 0x100900938 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x59c) = ((t_ff18 + 0x7806cbfb) - (0x7806cbfb & t_ff18) > 0x58ec90a0 ? 1 : 0);  /* 0x10090093c */
    uint64_t v8_944 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0x4d0)) + ((t_ff18 + 0x7806cbfb) - (0x7806cbfb & t_ff18) > 0x58ec90a0 ? 1 : 0));  /* 0x100900944 */
    goto *(v8_944);  /* unresolved indirect jump */  /* 0x10090094c */
    uint64_t v10_98c = ((0x98100022 | v8_944) * 0x13f2b547 & ~ 0x58ec90a0 | ~ (0x98100022 | v8_944) * 0x13f2b547 | ~ 0x58ec90a0 > 0x6542be1b ? 1 : 0);  /* 0x10090098c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xe4c) = v10_98c;  /* 0x100900990 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xd0 + 0xd80)) + v10_98c));  /* unresolved indirect jump */  /* 0x1009009a0 */
}
